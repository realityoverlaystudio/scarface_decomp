"""Issue #435 section 3.2. An escaped address can refer to adjacent slots."""
import pytest

from conftest import FLAGS, needs_compiler
import disasm_synth as DS
import msvc_verify as MV
import starter_synth as S
from test_starter_synth import FN, OTHER, call, image_with


def test_frame_keeps_buffers_registers_and_byte_offsets():
    cpp = ("int f()\n{\n    int local_4, r_eax;\n    unsigned char local_9;\n"
           "    char local_14[8];\n    take(&local_14, local_9);\n    return local_4;\n}\n")
    body = S.ordered_frame_reading(cpp)
    assert ("        char local_14[8];\n        char gap_C[3];\n"
            "        unsigned char local_9;\n        char gap_8[4];\n"
            "        int local_4;\n    } frame;\n    int r_eax;") in body
    assert "take(&frame.local_14, frame.local_9);" in body
    assert "return frame.local_4;" in body


@pytest.mark.parametrize("decl", [
    "int local_8[2], local_4;",    # overlapping
    "int local_8, local_5;",       # unaligned
    "int local_8, r_ebx;",         # only one real slot
    "int local_8, local_4, frame;",  # existing identifier
    "int local_8, local_4; // exception frame",
])
def test_avoid_ambiguous_layouts(decl):
    cpp = "void f()\n{\n    " + decl + "\n    take(&local_8);\n}\n"
    assert S.ordered_frame_reading(cpp) == cpp


@needs_compiler
def test_frame_variant_compiles(tmp_path):
    # A twelve-byte frame with a local passed by address and a separate integer.
    code = (bytes.fromhex("83 EC 0C 8B 44 24 10 89 44 24 08 8D 4C 24 00 51") + call(0x10, OTHER)
            + bytes.fromhex("83 C4 04 8B 44 24 08 83 C4 0C C3"))
    img = image_with(tmp_path, code)
    variants = DS.synthesize_all("sub_00011000", f"PC 0x{FN:08X}", code, DS.disassemble(code))
    assert "frame.local_" not in variants[0]
    cpp = next(v for v in variants[1:] if "&frame.local_C" in v)
    result = MV.verify_submission(cpp, code, FLAGS, "", fn_va=FN, image=img)
    assert result.get("ok"), result.get("compiler_error") or result.get("error")
