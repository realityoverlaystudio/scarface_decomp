"""Issue #435. Keep mixed stack records and unused space in an optional reading."""
from types import SimpleNamespace

from conftest import FLAGS, needs_compiler
import msvc_verify as MV
import starter_synth as S
from test_starter_stack import _readings
from test_starter_synth import FN, OTHER, call, image_with


def test_mixed_record_stops_at_indexed_storage():
    lf = SimpleNamespace(locals={"local_20": "int", "local_18": "float", "local_8": "int"},
                         local_addr={"local_20"}, local_direct={"local_18", "local_8"},
                         eh_local={}, frame_layout=True, frame_top=4, indexed_slots={-16},
                         frame_records=False, local_records={})
    assert S.local_groups(lf) == {}
    lf.frame_records = True
    assert S.local_groups(lf) == {"local_20": ("local_20.field_0", 4),
                                  "local_18": ("local_20.field_8", 4)}
    assert lf.local_records["local_20"] == (
        "struct { int field_0; char gap_4[4]; float field_8; char gap_C[4]; }")


@needs_compiler
def test_mixed_record_is_an_extra_compilable_reading(tmp_path):
    # Allocate 16 bytes, store an integer and a float at 0 and 8, then pass the address.
    code = (bytes.fromhex("83 EC 10 8B 44 24 14 89 04 24 D9 44 24 18 D9 5C 24 08 8D 0C 24 51")
            + call(0x16, OTHER) + bytes.fromhex("83 C4 04 83 C4 10 C3"))
    img = image_with(tmp_path, code)
    variants = _readings(img, code)
    assert "field_8" not in variants[0]
    cpp = next(v for v in variants[1:] if "float field_8;" in v and "&local_10.field_0" in v)
    result = MV.verify_submission(cpp, code, FLAGS, "", fn_va=FN, image=img)
    assert result.get("ok"), result.get("compiler_error") or result.get("error")


def test_partial_array_stops_at_next_address_and_keeps_plain_buffers():
    lf = SimpleNamespace(locals={"local_28": "int", "local_24": "int", "local_C": "int"},
                         local_addr={"local_28", "local_C"}, local_direct={"local_24"},
                         eh_local={}, frame_layout=True, frame_top=4, indexed_slots=set(),
                         frame_hints=set(), frame_records=False, local_records={})
    assert S.local_groups(lf)["local_24"] == ("local_28[1]", 2)
    assert lf.frame_hints == {"records"}
    lf.frame_records = True
    assert S.local_groups(lf) == {"local_28": ("local_28[0]", 7),
                                  "local_24": ("local_28[1]", 7)}
    assert S.local_arrays(lf)["local_C"] == 8
    lf.frame_top = None
    assert S.local_groups(lf)["local_24"] == ("local_28[1]", 2)
