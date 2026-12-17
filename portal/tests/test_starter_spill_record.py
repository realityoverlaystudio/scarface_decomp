"""Issue #435. Preserve relative offsets of independent scalar spills."""
import starter_synth as S
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


def test_spill_record_preserves_slots_and_registers():
    code = ("    int local_4, local_10, r_esi;\n"
            "    float local_C;\n"
            "    local_10 = local_4 + r_esi;\n")
    assert S.ordered_frame_reading(code) == code
    assert S.ordered_frame_reading(code, spills=True) == (
        "    struct {\n"
        "        int local_10;\n"
        "        float local_C;\n"
        "        char gap_8[4];\n"
        "        int local_4;\n"
        "    } volatile frame;\n"
        "    int r_esi;\n"
        "    frame.local_10 = frame.local_4 + r_esi;\n")


def test_spill_record_leaves_unsupported_layouts_alone():
    decl = "    int local_4, local_8;\n"
    for code in (decl + "    use(& local_4);\n", decl + "    // exception frame\n",
                 decl + "    short local_6;\n", "    int local_4, local_C[2];\n",
                 decl + "    switch (a8) {}\n", "    int local_4;\n", decl + "    int frame;\n"):
        assert S.ordered_frame_reading(code, spills=True) == code


@needs_pc
@needs_compiler
def test_spill_record_improves_pc_stack(monkeypatch):
    results, variants = check_pc_variants(0x004C0880, monkeypatch)
    grouped = [r for (_, r, _, _), v in zip(results, variants) if "} volatile frame;" in v]
    # The global can have either external or file-local linkage.
    assert 1 <= len(grouped) <= 2
    assert all(r["ok"] for r in grouped)
    assert max(r["matched_bytes"] for r in grouped) >= 59
    assert "} volatile frame;" not in variants[0]
