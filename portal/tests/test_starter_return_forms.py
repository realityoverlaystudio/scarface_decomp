"""Issue #435. Alternative readings of return values and conditional branches."""
import pytest

from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants
import disasm_synth as DS
import starter_synth as S


def test_shared_returns_reverse_branch_without_repeating_call():
    before = ("    if (!call(arg())) goto L_12;\n"
              "L_0F:\n    return false;\nL_12:\n    return true;\n")
    after = S.branch_return_reading(before)
    assert after == ("    if (!(!call(arg()))) goto L_0F;\n    goto L_12;\n"
                     "L_0F:\n    return false;\nL_12:\n    return true;\n")
    assert S.branch_return_reading(before.replace("true", "false")) is None
    assert S.branch_return_reading(before.replace("goto L_12", "goto L_FE")) is None


@pytest.mark.parametrize("cmp, expected", [
    ("66 83 38 FF", "*(unsigned short*)a1 == 65535"),
    ("83 38 FF", None),
])
def test_negative_compare_keeps_operand_width(cmp, expected):
    # Load pointer, compare its contents to -1, branch to false.
    code = bytes.fromhex("8B 44 24 04 " + cmp + " 75 03 B0 01 C3 32 C0 C3")
    variants = DS.synthesize_all("sub_00011000", "PC 0x00011000", code, DS.disassemble(code))
    assert "*(int*)a1 == -1" in variants[0]
    if expected:
        assert any(expected in cpp for cpp in variants[1:])
    else:
        assert all("65535" not in cpp for cpp in variants)


@needs_pc
@needs_compiler
@pytest.mark.parametrize("va", [0x0049C3D0, 0x005A41E0])
def test_factory_and_shared_bool_exits_match(va, monkeypatch):
    results, _variants = check_pc_variants(va, monkeypatch)
    assert all(result.get("ok") for _, result, _, _ in results)
    assert any(ok for ok, _, _, _ in results)
