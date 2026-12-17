"""Read the floating-point inputs before the same space becomes a pointer array."""
import re

from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


@needs_pc
@needs_compiler
def test_reused_float_words_compile_on_vc71(monkeypatch):
    results, variants = check_pc_variants(0x004FB810, monkeypatch)
    # The original spelling lets VC7.1 see integer-to-float conversions of
    # overwritten pointer words. The optimizer can fail with C1001.
    def captured(code):
        load = re.search(r"(t\d+) = \(\*\(float\*\)&local_1C\[2\]\);", code)
        return (load and load.start() < code.index("local_1C[2] = 0;")
                and "a1 * " + load[1] in code)

    assert not captured(variants[0])
    assert any(result.get("ok") and result.get("matched_bytes", 0) >= 102 and captured(code)
               for (_, result, _, _), code in zip(results, variants))
