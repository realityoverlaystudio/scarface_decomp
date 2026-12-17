"""A unary math instruction replaces ST(0), preserving a second operand."""
import pytest

import disasm_synth as DS
import msvc_verify as MV
from conftest import FLAGS, needs_compiler
from test_starter_synth import FN, image_with


def readings(body):
    return DS.synthesize_all("sub_00011000", f"PC 0x{FN:08X}", body, DS.disassemble(body))


@needs_compiler
@pytest.mark.parametrize("op,expr", [
    ("FA", "sqrtf"), ("FE", "sinf"), ("FF", "cosf"), ("E1", "fabsf"),
])
def test_math_intrinsic_matches_vc71(tmp_path, op, expr):
    body = bytes.fromhex("D9 44 24 04 D9 " + op + " C3")
    options = readings(body)
    assert "#include <math.h>" not in options[0]
    cpp = next(v for v in options[1:] if f"return {expr}(a1);" in v)
    result = MV.verify_submission(cpp, body, FLAGS, "sub_00011000", fn_va=FN, image=image_with(tmp_path, body))
    assert result.get("is_exact"), result.get("error") or result.get("compiler_error")


def test_math_intrinsic_needs_an_operand():
    assert all("#include <math.h>" not in v for v in readings(bytes.fromhex("D9 FA C3")))


def test_math_preserves_lower_x87_value():
    options = readings(bytes.fromhex("D9 E8 D9 44 24 04 D9 FA DE C1 C3"))
    assert any("sqrtf(a1)" in cpp and " + " in cpp for cpp in options)
