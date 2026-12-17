"""Issue #435. The C0 bit includes unordered x87 results."""
from types import SimpleNamespace

from conftest import needs_compiler, needs_pc
import starter_synth as S
from starter_checks import check_pc_variants


def test_x87_c0_negation_needs_a_local_right_operand():
    cx = SimpleNamespace(stack_hints=set(), x87_unordered=True)
    cmp = S.Lifter.fpu_cond
    other = S.FSW(S.Arg(1), S.Arg(2))
    assert cmp(cx, "!=", 1, other).op == "<"
    assert not cx.stack_hints
    slot = S.FSW(S.Arg(1), S.Local("local_4"))
    cond = cmp(cx, "!=", 1, slot)
    assert cond.op == ">=" and cond.fnot and cond.fpu
    assert "x87_unordered" in cx.stack_hints
    assert not cmp(cx, "==", 1, slot).fnot
    cx.x87_unordered = False
    assert cmp(cx, "!=", 1, slot).op == "<"


@needs_pc
@needs_compiler
def test_unordered_tie_prefers_mixed_record(monkeypatch):
    # The mixed record retains all four words. Keeping three loose integers
    # in registers instead gives the same score but loses 8 bytes of frame.
    results, variants = check_pc_variants(0x0058EF70, monkeypatch)
    scores = [r.get("matched_bytes", 0) for _, r, _, _ in results]
    winner = variants[scores.index(max(scores))]
    assert max(scores) >= 79 and "field_C" in winner and " >= " in winner
