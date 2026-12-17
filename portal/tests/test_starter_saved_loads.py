"""Issue #435. Keep loads ahead of overwritten pointers and split mixed spills."""
import disasm_synth as DS
import starter_synth as S
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


def test_final_record_load_keeps_the_original_base():
    # Select a source across a join, load two words, then store both.
    code = bytes.fromhex("8B 4C 24 04 85 C9 75 04 8B 4C 24 0C "
                         "8B 41 0C 8B 49 10 8B 54 24 08 89 02 89 4A 04 C3")
    args = "sub_00011000", "PC 0x00011000", code, DS.disassemble(code)
    choices = S.synthesize_variants(*args)
    assert choices[0] == S.synthesize(*args)
    saved = S.synthesize(*args, snapshot_loads=True)
    assert saved in choices[1:]
    assert "t1 = *(int*)(r_ecx + 12);\n    r_ecx = *(int*)(r_ecx + 16);" in saved
    assert "*(int*)a2 = t1;" in saved


def test_consumed_word_does_not_trigger_another_reading():
    # Store the first word before advancing the pointer.
    code = bytes.fromhex("8B 4C 24 04 85 C9 75 04 8B 4C 24 0C "
                         "8B 41 0C 8B 54 24 08 89 02 8B 49 10 89 4A 04 33 C0 C3")
    args = "sub_00011000", "PC 0x00011000", code, DS.disassemble(code)
    hints = set()
    assert S.synthesize(*args, _eh_hints=hints) == S.synthesize(*args, snapshot_loads=True)
    assert "snapshot_loads" not in hints


def test_mixed_spills_only_qualify_selected_scalars():
    code = ("    int local_20[2], local_18, local_14, r_ecx;\n"
            "    float local_10, local_C;\n"
            "    take(&local_14);\n")
    ints = S.scalar_spill_reading(code, mixed=True, skip_type="float")
    assert "    int local_20[2], local_14, r_ecx;" in ints
    assert "    volatile int local_18;" in ints
    assert "    float local_10, local_C;" in ints
    floats = S.scalar_spill_reading(code, mixed=True, skip_type="int")
    assert "    volatile float local_10, local_C;" in floats
    assert floats.startswith(code.splitlines()[0])


@needs_pc
@needs_compiler
def test_conditional_record_copy_matches(monkeypatch):
    results, variants = check_pc_variants(0x0050C430, monkeypatch)
    assert any(ok and "dynamic_cast<" in code and "} frame;" in code
               for (ok, _, _, _), code in zip(results, variants))


@needs_pc
@needs_compiler
def test_math_spill_recovers_frame_size(monkeypatch):
    results, variants = check_pc_variants(0x00549E00, monkeypatch)
    assert any(r.get("matched_bytes", 0) >= 52 and "volatile int " in code
               and "volatile float " not in code for (_, r, _, _), code in zip(results, variants))
