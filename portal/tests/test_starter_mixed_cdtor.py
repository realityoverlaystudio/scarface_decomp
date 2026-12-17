"""#435. Local lifetimes or extra pointer slots can share a constructor frame."""
import disasm_synth as DS

import pytest

from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants
import starter_synth as S


def _analyse(objects):
    lf = S.Lifter("Widget::create", 0x11000, b"\xc3", S.parse_disasm(DS.disassemble(b"\xc3")))
    lf.eh = {"objects": objects}
    lf.eh_hints = set()
    lf.mixed_cdtor = True
    lf.analyse()
    return lf


def test_primary_slot_distinct_from_argument_and_nested_pointer(monkeypatch):
    monkeypatch.setattr(S, "mark_eh", lambda _: 0)
    ptr = {"kind": "pointer", "at": "-0x14", "calls": "0x00011200"}
    other = dict(ptr, at="-0x10")
    local = {"kind": "local", "at": "-0x18"}
    assert _analyse([local, ptr, other]).cdtor_slot == "-0x14"
    assert _analyse([dict(ptr, at="+4"), local]).cdtor_slot is None
    assert _analyse([ptr, dict(ptr, member=8)]).cdtor_slot is None


@needs_pc
@needs_compiler
@pytest.mark.parametrize("va", [0x004A3300, 0x0052C9B0])
def test_mixed_frame_constructor_exact(va, monkeypatch):
    results, variants = check_pc_variants(va, monkeypatch)
    assert all(r.get("ok") for _, r, _, _ in results)
    assert any(ok and " : public " in text for text, (ok, _, _, _) in zip(variants[1:], results[1:]))
