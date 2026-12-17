"""A call result used as a nested first argument (#435)."""
import pytest

import starter_synth as S
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


def test_nested_member_keeps_prior_result_and_receiver():
    code = ("    t5 = r_eax;\n"
            "    r_eax = m_Field08;\n"
            "    r_eax = sub_00012340(r_eax);\n"
            "    r_eax = ((Object*)r_esi)->vfunc_04(r_eax, t5);")
    assert S.nested_argument_reading(code) == (
        "    t5 = r_eax;\n"
        "    r_eax = ((Object*)r_esi)->vfunc_04(sub_00012340(m_Field08), t5);")
    for other in (code.replace("r_esi", "r_eax"), code.replace(", t5", ", t7"),
                  code.replace("r_eax = ((", "(("), code.replace("m_Field08", "side_effect()")):
        assert S.nested_argument_reading(other) == other


def test_nested_lookup_requires_constant_cast_arguments():
    tail = "0, (int)DAT_00012340, (int)DAT_00012350, 0"
    code = ("    r_eax = sub_00011110(r_eax, 0);\n"
            f"    r_eax = sub_00011120(r_eax, {tail});")
    assert S.nested_argument_reading(code) == f"    r_eax = sub_00011120(sub_00011110(r_eax, 0), {tail});"
    side_effect = code.replace("(int)DAT_00012340", "next_value()")
    assert S.nested_argument_reading(side_effect) == side_effect


def test_nested_argument_requires_a_pushed_result():
    parts = ["| call 0x40", "| add esp, 4", "| push eax", "| call 0x60"]
    assert S._nested_argument_sites(parts)
    assert S._nested_argument_sites(parts[:3] + ["| mov ecx, esi"] + parts[3:])
    assert not S._nested_argument_sites(parts[:2] + ["| push edi"] + parts[3:])
    assert not S._nested_argument_sites(parts[:3] + ["| mov ecx, esi"])


@needs_pc
@needs_compiler
@pytest.mark.parametrize("va,minimum", [(0x00501FE0, 259), (0x005E0360, 440)])
def test_nested_call_compiles(va, minimum, monkeypatch):
    results, variants = check_pc_variants(va, monkeypatch)
    assert all(r.get("ok") for _, r, _, _ in results)
    assert max(r.get("matched_bytes", 0) for _, r, _, _ in results) >= minimum
    if va == 0x00501FE0:
        assert any(ok for ok, _, _, _ in results[1:])
