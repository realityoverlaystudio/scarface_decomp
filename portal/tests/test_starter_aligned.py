"""Issue #435 3.2. Aligned ESP locals and EBP arguments have separate origins."""
import pytest

from conftest import FLAGS, needs_compiler
import disasm_synth as DS
import msvc_verify as MV
from test_starter_synth import FN, image_with


PROLOGUE = "55 8B EC 83 E4 F8 83 EC 08 "
BODY = "8B 45 08 89 04 24 53 8B 44 24 04 5B "
EPILOGUE = "8B E5 5D C3"


def readings(code):
    return DS.synthesize_all("sub_00011000", f"0x{FN:08X}", code, DS.disassemble(code))


def test_push_preserves_esp_local_and_ebp_argument():
    variants = readings(bytes.fromhex(PROLOGUE + BODY + EPILOGUE))
    assert "stack is realigned" in variants[0]
    assert any("local_C = a1;" in cpp and "return local_C;" in cpp and "TODO" not in cpp
               for cpp in variants[1:])


@pytest.mark.parametrize("code", [
    PROLOGUE.replace("F8", "F0") + BODY,  # unhandled alignment
    PROLOGUE + "8B 45 FC 89 04 24 ",       # EBP-relative local may alias ESP
    PROLOGUE + "8B 44 24 08 ",             # unknown alignment gap
    PROLOGUE + "8B 44 24 10 ",             # cannot deduce argument via ESP
    PROLOGUE + "8B 44 8C 08 ",             # indexed base at gap
])
def test_unknown_alignment_or_alias_stays_unresolved(code):
    assert all("TODO:" in cpp for cpp in readings(bytes.fromhex(code + EPILOGUE)))


@needs_compiler
def test_aligned_frame_compiles(tmp_path):
    code = bytes.fromhex(PROLOGUE + BODY + EPILOGUE)
    cpp = next(v for v in readings(code) if "return local_C;" in v)
    result = MV.verify_submission(cpp, code, FLAGS, "", fn_va=FN, image=image_with(tmp_path, code))
    assert result.get("ok"), result.get("compiler_error") or result.get("error")


def test_equal_size_cleanup_keeps_frame_for_second_call():
    # sub esp,8 / two pushes / call / add esp,8 / load a1 / push / call / release argument and frame
    code = bytes.fromhex("83 EC 08 6A 01 6A 02 E8 F4 00 00 00 83 C4 08 8B 44 24 0C "
                         "50 E8 E7 01 00 00 83 C4 04 83 C4 08 C3")
    variants = readings(code)
    assert "sub_00011200(a3);" in variants[0]
    assert any("__cdecl sub_00011100(int, int);" in cpp and "sub_00011200(a1);" in cpp
               and "a3" not in cpp for cpp in variants[1:])


def test_equal_size_epilogue_keeps_callee_cleanup():
    code = bytes.fromhex("83 EC 08 6A 01 6A 02 E8 F4 00 00 00 83 C4 08 C3")
    assert all("__cdecl sub_00011100(" not in cpp for cpp in readings(code))
