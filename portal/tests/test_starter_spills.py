"""#435 section 3.2. Preserve scalar spills as one optional reading."""
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants
from starter_synth import scalar_spill_reading


def test_scalar_spill_respects_aliases_and_registers():
    code = ("    int local_4, local_8, r_ebx, t1;\n"
            "    float local_C[3];\n"
            "    unsigned char local_11;\n"
            "    foo(&local_4);\n")
    assert scalar_spill_reading(code) == (
        "    int local_4, r_ebx, t1;\n"
        "    volatile int local_8;\n"
        "    float local_C[3];\n"
        "    volatile unsigned char local_11;\n"
        "    foo(&local_4);\n")
    eh = "// exception frame\n" + code
    assert scalar_spill_reading(eh) == eh


@needs_pc
@needs_compiler
def test_scalar_spill_0x005c9f20(monkeypatch):
    results, variants = check_pc_variants(0x005C9F20, monkeypatch)
    assert "volatile " not in variants[0]
    scores = [result.get("matched_bytes", 0) for variant, (_, result, _, _) in zip(variants, results)
              if "volatile " in variant and result.get("ok")]
    assert max(scores) >= 188
