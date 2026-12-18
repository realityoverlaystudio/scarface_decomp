"""The branch pass is optional and only offers better generated PC starters."""
import sys
from pathlib import Path

import pytest

PORTAL = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(PORTAL), str(PORTAL / "tools")]
import agent
import branch_starter
import decomp_portal_server as server
import disasm_synth
import msvc_verify

CODE = """int f(int a) {
    if (a < 0) return 1;
    a++;
    if (a == 3) goto L_abc;
    a++;
L_abc:
    return a;
}
"""


def test_alternate():
    draft = branch_starter.alternate(CODE.replace("\n", "\r\n"))
    assert draft.count("? false : true") == 2
    assert "else goto L_abc;\r\n" in draft
    assert draft.count("\r\n") == CODE.count("\n")
    assert not branch_starter.alternate(draft)


@pytest.mark.parametrize("code", [
    "#if FLAG\n" + CODE, "/* comment */\n" + CODE, CODE.replace("a < 0", "a = next()"),
    CODE.replace("a < 0", "a) if (a"), CODE.replace("a++", "return a"),
    CODE.replace("return 1;", "return 1;\n    else a++;"),
])
def test_unsafe_or_single_exit(code):
    assert not branch_starter.alternate(code)


@pytest.mark.parametrize("score,offered", [(2, False), (3, False), (4, True)])
def test_portal_preview(monkeypatch, score, offered):
    t = dict(bin="pc", status="OPEN")
    calls = []

    def verify(task, code):
        calls.append(code)
        return dict(ok=True, matched_bytes=3 if code == CODE else score)
    monkeypatch.setattr(server, "run_verify", verify)
    for task, starter in [(t, CODE + " "), (dict(t, status="VERIFIED"), CODE), (dict(t, bin="xb"), CODE)]:
        assert "cpp_code" not in server.branch_preview(task, CODE, starter)
    assert not calls
    result = server.branch_preview(t, CODE, CODE)
    assert ("cpp_code" in result) == offered
    assert calls == [CODE, branch_starter.alternate(CODE)]


@pytest.mark.parametrize("enabled,score,expected", [
    (False, 6, False), (True, 3, False), (True, 4, True), (True, None, False)])
def test_cli_compares_only_best(tmp_path, monkeypatch, enabled, score, expected):
    monkeypatch.setattr(disasm_synth, "synthesize_all", lambda *a, **kw: ["first", CODE])
    monkeypatch.setattr(msvc_verify, "find_msvc71_bin", lambda: tmp_path)
    calls = []

    def check(items, jobs):
        calls.append(len(items))
        if len(calls) == 2 and score is None:
            raise OSError("no compiler")
        return [(False, dict(ok=True, matched_bytes=n), None, None)
                for n in ([1, 3] if len(calls) == 1 else [score])]
    monkeypatch.setattr(agent, "check_many", check)
    result = agent.best_starter(tmp_path / "f.cpp", "pc", 1, "f", "a", b"", [], [], branch_pass=enabled)
    assert result == (branch_starter.alternate(CODE) if expected else CODE)
    assert calls == ([2, 1] if enabled else [2])
