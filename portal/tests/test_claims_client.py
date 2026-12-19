"""The portal's side of the shared claim list, against a stand-in for services/claims."""
import importlib
import json
import sys
import threading
import time
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
import claims_client as CC  # noqa: E402


class FakeService:
    """Claim / release / list like the Worker: a name belongs to the first secret it came with."""

    def __init__(self):
        self.claims, self.names, self.down = {}, {}, False
        svc = self

        class H(BaseHTTPRequestHandler):
            def log_message(self, *a):
                pass

            def _send(self, code, body):
                data = json.dumps(body).encode()
                self.send_response(code)
                self.send_header("Content-Type", "application/json")
                self.send_header("Content-Length", str(len(data)))
                self.end_headers()
                self.wfile.write(data)

            def do_GET(self):
                if svc.down:
                    return self._send(503, {})
                now = int(time.time())
                self._send(200, {"now": now, "claims": [{"id": k, "name": v[0], "expires_at": v[1]}
                                                        for k, v in svc.claims.items() if v[1] > now]})

            def do_POST(self):
                b = json.loads(self.rfile.read(int(self.headers["Content-Length"])))
                if svc.names.setdefault(b["name"], b["secret"]) != b["secret"]:
                    return self._send(403, {"ok": False, "error": "That name is used by someone else."})
                now = int(time.time())
                held = svc.claims.get(b["id"])
                if self.path == "/v1/claim":
                    if held and held[1] > now and held[0] != b["name"]:
                        return self._send(409, {"ok": False, "holder": held[0], "expires_at": held[1], "now": now})
                    svc.claims[b["id"]] = (b["name"], now + 60 * int(b.get("minutes", 30)))
                    return self._send(200, {"ok": True, "expires_at": svc.claims[b["id"]][1], "now": now})
                if held and held[0] == b["name"]:
                    del svc.claims[b["id"]]
                return self._send(200, {"ok": True})

        self.httpd = ThreadingHTTPServer(("127.0.0.1", 0), H)
        self.url = f"http://127.0.0.1:{self.httpd.server_address[1]}"
        threading.Thread(target=self.httpd.serve_forever, daemon=True).start()


@pytest.fixture(autouse=True)
def own_address(monkeypatch):
    """These tests give each client its stand-in's address in its own file (conftest turns the list off)."""
    monkeypatch.delenv("SCARFACE_CLAIMS_URL", raising=False)


@pytest.fixture
def svc():
    s = FakeService()
    yield s
    s.httpd.shutdown()


def client(tmp_path, url):
    tmp_path.mkdir(parents=True, exist_ok=True)
    (tmp_path / "claims_service.json").write_text(json.dumps({"url": url}), encoding="utf-8")
    return CC.Claims(tmp_path / "claims_service.json", tmp_path / "private" / "claims_secret.json")


def test_no_address_means_the_portal_works_on_its_own(tmp_path):
    c = client(tmp_path, "")
    assert not c.enabled() and c.claim("pc_00436E80", "Alice", 30) == ("off", {})


def test_claims_are_shared_and_each_name_keeps_its_own_secret(tmp_path, svc):
    alice = client(tmp_path / "a", svc.url)
    bob = client(tmp_path / "b", svc.url)
    assert alice.claim("pc_00436E80", "Alice", 30)[0] == "ok"
    got, info = bob.claim("pc_00436E80", "Bob", 30)
    assert got == "taken" and info["holder"] == "Alice"
    assert bob.holder("pc_00436E80")[0] == "Alice"            # remembered from the answer, before any poll
    assert bob.claim("pc_00436E80", "Alice", 30)[0] == "refused"   # Bob's computer can't claim as Alice
    secret = json.loads((tmp_path / "a" / "private" / "claims_secret.json").read_text())["Alice"]
    assert len(secret) >= 24
    alice.release("pc_00436E80", "Alice")
    for _ in range(50):
        if "pc_00436E80" not in svc.claims:
            break
        time.sleep(0.05)
    assert bob.poll() and bob.holder("pc_00436E80") is None
    assert bob.claim("pc_00436E80", "Bob", 30)[0] == "ok"


def test_an_unreachable_list_never_stops_a_claim(tmp_path, svc):
    c = client(tmp_path, "http://127.0.0.1:9")                # nothing listens there
    assert c.claim("pc_00436E80", "Alice", 30)[0] == "offline"
    svc.down = True
    c2 = client(tmp_path / "x", svc.url)
    assert not c2.poll() and c2.status()["error"]


def test_the_queue_shows_a_function_held_elsewhere_as_claimed_by_them(tmp_path, svc, monkeypatch):
    server = importlib.import_module("decomp_portal_server")
    c = client(tmp_path, svc.url)
    monkeypatch.setattr(server, "CLAIMS", c)
    client(tmp_path / "b", svc.url).claim("pc_00436E80", "Bob", 30)
    c.poll()
    t = {"id": "pc_00436E80", "status": "UNCLAIMED", "claim_expires_at": 0}
    out = server.show_elsewhere(dict(t), t, int(time.time()))
    assert out["status"] == "CLAIMED" and out["claimed_by"] == "Bob (elsewhere)" and out["claim_remaining_sec"] > 0
    mine = {"id": "pc_00436E80", "status": "CLAIMED", "claimed_by": "Alice", "claim_expires_at": int(time.time()) + 600}
    assert server.show_elsewhere(dict(mine), mine, int(time.time()))["claimed_by"] == "Alice"   # a claim here wins


def test_the_same_person_claims_from_any_computer_with_their_pin(tmp_path, svc):
    home = client(tmp_path / "home", svc.url)
    laptop = client(tmp_path / "laptop", svc.url)
    assert home.claim("pc_00436E80", "Alice", 30, "1234")[0] == "ok"
    home.release("pc_00436E80", "Alice", "1234")
    for _ in range(50):
        if "pc_00436E80" not in svc.claims:
            break
        time.sleep(0.05)
    assert laptop.claim("pc_00436E80", "Alice", 30, "1234")[0] == "ok"      # same name and PIN, another computer
    assert client(tmp_path / "other", svc.url).claim("pc_00436F00", "Alice", 30, "9999")[0] == "refused"
    assert "1234" not in (tmp_path / "laptop" / "private" / "claims_secret.json").read_text()


def test_a_name_first_used_with_a_computer_secret_keeps_working_there(tmp_path, svc):
    old = client(tmp_path / "old", svc.url)
    assert old.claim("pc_00436E80", "Bob", 30)[0] == "ok"                   # before secrets came from the PIN
    assert old.claim("pc_00436F00", "Bob", 30, "1234")[0] == "ok"           # PIN secret turned down, the kept one works


def test_off_turns_the_list_off(tmp_path, monkeypatch):
    c = client(tmp_path, "https://example.invalid")
    monkeypatch.setenv("SCARFACE_CLAIMS_URL", "off")
    assert not c.enabled()


def test_batch_client_only_sends_the_approved_fields(tmp_path, monkeypatch):
    monkeypatch.setenv("SCARFACE_CLAIMS_URL", "https://example.invalid")
    c = client(tmp_path, "https://example.invalid")
    calls = []
    def remote(method, path, body):
        calls.append((method, path, body))
        return 200, {"ok": True}
    monkeypatch.setattr(c, "_call", remote)
    monkeypatch.setattr(c, "poll", lambda: True)
    pin = "test-local-pin"
    assert c.batches({"action": "send"}, "Alice", pin)[0] == 400
    assert not calls
    code, _ = c.batches({"action": "claim", "level": "easy", "pin": pin, "name": "Bob",
                          "secret": "bad", "source": "private"}, "Alice", pin)
    assert code == 200
    assert calls == [("POST", "/v1/batches", {"name": "Alice", "action": "claim", "level": "easy",
                                             "secret": c.secret_from_pin("Alice", pin), "exclude": []})]
    calls.clear()
    assert c.batches({"action": "claim", "level": "medium", "count": 3}, "Alice", pin)[0] == 200
    assert calls[0][2]["count"] == 3
