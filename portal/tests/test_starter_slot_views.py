"""Issue #435. Preserve bits when an x87 slot is copied through an integer."""
import pytest

import disasm_synth as DS
import msvc_verify as MV
from conftest import FLAGS, needs_compiler
from test_starter_synth import FN, image_with


def variants(source):
    code = bytes.fromhex(source)
    return DS.synthesize_all("sub_00011000", f"PC 0x{FN:08X}", code, DS.disassemble(code))


@pytest.mark.parametrize("source, view", [
    ("83 EC 04 8B 44 24 08 89 04 24 D9 04 24 83 C4 04 C3", "(*(float*)&local_4)"),
    ("83 EC 04 D9 44 24 08 D9 1C 24 8B 04 24 83 C4 04 C3", "(*(int*)&local_4)"),
])
@needs_compiler
def test_slot_view_is_optional_and_compiles(tmp_path, source, view):
    code = bytes.fromhex(source)
    choices = variants(source)
    assert view not in choices[0]
    cpp = next(v for v in choices[1:] if view in v)
    result = MV.verify_submission(cpp, code, FLAGS, "", fn_va=FN, image=image_with(tmp_path, code))
    assert result.get("ok"), result.get("compiler_error") or result.get("error")


@pytest.mark.parametrize("access", [
    "8B 04 24",  # integer from integer
    "DD 04 24",  # double has a different width
    "DB 04 24",  # fild converts the integer numerically
    "8D 04 24",  # taking the address
])
def test_mixed_view_requires_two_32_bit_types(access):
    choices = variants("83 EC 08 8B 44 24 0C 89 04 24 " + access + " 83 C4 08 C3")
    assert all("*)&local_" not in v for v in choices)
