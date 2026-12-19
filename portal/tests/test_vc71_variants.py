"""VC7.1 steering and the portal's bounded fallback, without any game files."""
import importlib

import pytest

import autosteer
import conftest
import vc71_variants as vc


@pytest.fixture
def server(monkeypatch):
    monkeypatch.syspath_prepend(str(conftest.PORTAL))
    module = importlib.import_module("decomp_portal_server")
    monkeypatch.setitem(module.EASY, "stop", False)
    return module


HANDLE = """struct Node { int value; };
class List {
public:
    void sub_00123456(Node* node, const Notify& cb, int flags);
};
void f(Node* node) {
    list.sub_00123456(node, Notify(&list, node), 0);
}
"""
SIZE = "if (index >= items.size()) return 0;"


def test_registration_changes_declaration_and_single_call_together():
    [(label, src)] = vc.variants(HANDLE)
    assert "handle" in label
    assert "struct NodeRef { Node* value; };" in src
    assert "(NodeRef node, const Notify& cb, int flags);" in src
    assert "NodeRef linkArg = { node };" in src
    assert "list.sub_00123456(linkArg, Notify(&list, node), 0);" in src
    assert not list(vc.variants(HANDLE + "void sub_00123456();"))
    assert not list(vc.variants(HANDLE.replace("(node, Notify", "(get(), Notify")))
    assert not list(vc.variants(HANDLE.replace("list.sub", "if (flag)\n    list.sub")))


def test_cli_and_portal_share_moves_and_preserve_source():
    source = "// " + SIZE + "\n" + SIZE
    [(label, src)] = vc.variants(source)
    assert src == "// " + SIZE + "\nif (items.size() <= index) return 0;"
    assert autosteer.variants(source, only="vc71") == [(label, src)]
    assert not autosteer.variants(source, only="vc71", pc=False)
    assert not autosteer.variants(source, only="ref")
    assert len(list(vc.variants((SIZE + "\n") * 20))) == vc.LIMIT


@pytest.mark.parametrize("src", [
    f'const char* msg = "{SIZE}";', f"/*\n{HANDLE}\n*/", "#define FOO " + SIZE,
    "if (index++ >= items.size()) return 0;", "if (index /*note*/ >= items.size()) return 0;",
    "for (int i = n; i >= 0; --i) {\n    set(i, 0); a[i] = i++;\n}",
    "    bool Active(int i) const { return a[i]; }", pytest.param("a" * 65536 + SIZE, id="large"),
])
def test_inapplicable(src):
    assert not list(vc.variants(src))


def test_read_only_index_aliases():
    src = """    bool Active(int i) const { return a[i]; }
    for (int i = count - 1; i >= 0; --i) {
        if (Active(i)) a[i] = 0;
    }"""
    [(_, pred), (_, loop)] = vc.variants(src)
    assert "Active(const int& i)" in pred and "slotIndex" not in pred
    assert "const int& slotIndex = i;" in loop and "Active(slotIndex)) a[slotIndex]" in loop
    assert "Active(int i)" in loop


def test_copies_and_independent_integer_stores():
    src = """struct Record {
    int m_a;
    int m_b;
    Record(const Record& o) : m_a(o.m_a), m_b(o.m_b) {}
    void set(int a, int b) {
        m_a = a;
        m_b = b;
    }
    void assign(const Record& o) {
        m_b = o.m_b;
    }
};"""
    moves = list(vc.variants(src))
    assert len(moves) == 4
    assert "int& copyTo = m_b;\n        copyTo = o.m_b;" in moves[0][1]
    assert "copyTo = o.m_a;" in moves[1][1]
    assert "copyTo = o.m_b;" in moves[2][1]
    assert "m_b = b;\n        m_a = a;" in moves[3][1]


def test_three_distinct_float_products_only():
    src = "float x; float y; float z;\n    return x * v.x + z * v.z + y * v.y;"
    [(_, candidate)] = vc.variants(src)
    assert "float pz = z * v.z;" in candidate and "return px + py + pz;" in candidate
    assert not list(vc.variants(src.replace("z * v.z", "x * v.x")))
    assert not list(vc.variants(src.replace("v.y", "other.y")))


TASK = {"bin": "pc", "size": 40}


def result(gap=0, **changes):
    row = dict(ok=True, verified=gap == 0, is_exact=gap == 0, matched_bytes=40-gap,
               total_bytes=40, compiled_size=40, hardcoded_addresses=[], reloc_unverified=0,
               reloc_mismatch=[])
    return {**row, **changes}


def test_closest_only_after_originals(server, monkeypatch):
    calls = []
    def verify(t, code):
        calls.append(code)
        return result({SIZE: 8, "closer " + SIZE: 1}.get(code, 0))
    monkeypatch.setattr(server, "run_verify", verify)
    hit, missing = server._easy_attempt(TASK, [SIZE, "original"])
    assert hit[0] == "original" and not missing and calls == [SIZE, "original"]
    calls.clear()
    hit, missing = server._easy_attempt(TASK, [SIZE, "closer " + SIZE])
    assert not missing and hit[0] == "closer if (items.size() <= index) return 0;"
    assert calls == [SIZE, "closer " + SIZE, hit[0]]


@pytest.mark.parametrize("platform, row", [
    ("xb", result(1)), ("pc", result(9)), ("pc", result(1, compiled_size=39)),
    ("pc", result(1, hardcoded_addresses=["address"])), ("pc", result(1, ok=False)),
])
def test_no_unnecessary_compiles(server, monkeypatch, platform, row):
    calls = []
    monkeypatch.setattr(server, "run_verify", lambda t, code: calls.append(code) or row)
    assert server._easy_attempt(dict(TASK, bin=platform), [SIZE]) == (None, False)
    assert calls == [SIZE]


@pytest.mark.parametrize("row", [
    result(1), result(reloc_unverified=1), result(reloc_mismatch=["bad"]),
    result(hardcoded_addresses=["address"]), result(compiled_size=41), result(is_exact=False),
    result(verification_error="bad"), dict(compiler_unavailable=True),
])
def test_retry_requires_full_verifier_evidence(server, monkeypatch, row):
    rows = iter([result(8), row])
    monkeypatch.setattr(server, "run_verify", lambda t, code: next(rows))
    assert server._easy_attempt(TASK, [SIZE]) == (None, bool(row.get("compiler_unavailable")))
    assert list(rows) == []


def test_stop_during_search_keeps_target_eligible(server, monkeypatch, tmp_path):
    cache = tmp_path / "tried.json"
    monkeypatch.setattr(server, "EASY_JSON", cache)
    monkeypatch.setattr(server, "EASY", dict(server.EASY))
    monkeypatch.setattr(server, "easy_targets", lambda *a: [TASK])
    monkeypatch.setattr(server, "easy_codes", lambda t: [SIZE])
    def stop(t, code):
        server.EASY["stop"] = True
        return result(1)
    monkeypatch.setattr(server, "run_verify", stop)
    assert server.easy_pass("Alice")["tried"] == 0
    assert not cache.exists() or cache.read_text(encoding="utf-8").strip() == "{}"
