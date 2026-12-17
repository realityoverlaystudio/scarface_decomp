"""Issue #435. Recognize only full-width division with a proven high word."""
import pytest

import disasm_synth as DS
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


def readings(body):
    code = bytes.fromhex("8B 44 24 04 8B 4C 24 08 " + body + " 8B C2 C3")
    return DS.synthesize_all("sub_00011000", "PC 0x00011000", code, DS.disassemble(code))


def test_integer_division_uses_signedness_and_remainder():
    unsigned = readings("31 D2 F7 F1")
    signed = readings("99 F7 F9")
    assert "TODO: div" in unsigned[0] and "TODO: idiv" in signed[0]
    assert any("unsigned int" in s and "% a2" in s and "TODO" not in s for s in unsigned)
    assert any("unsigned int" not in s and "% a2" in s and "TODO" not in s for s in signed)


@pytest.mark.parametrize("body", [
    "F7 F1",              # high word unknown
    "99 F7 F1",           # wrong extension for unsigned divisor
    "31 D2 66 F7 F1",     # 16-bit division
    "31 D2 F7 F2",        # divisor is EDX
    "31 D2 F7 32",        # divisor addressed through EDX
    "74 02 31 D2 F7 F1",  # another incoming edge at the division
])
def test_leave_ambiguous_divisions_alone(body):
    assert all("TODO: div" in s for s in readings(body))


@needs_pc
@needs_compiler
def test_signed_remainder_0x005c54f0(monkeypatch):
    results, variants = check_pc_variants(0x005C54F0, monkeypatch)
    assert any(r.get("ok") and r.get("matched_bytes", 0) >= 122 and " % " in code
               for code, (_, r, _, _) in zip(variants, results))
