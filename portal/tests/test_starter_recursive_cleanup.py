"""Recover shared stack cleanup when a direct recursive call exposes drift."""
import starter_synth as S
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


def test_only_short_direct_forwarding_calls_need_depth_recovery():
    cpp = ("void __cdecl sub_00123450(int a1, int a2, int a3)\n"
           "{\n    sub_00123450(a1, a2);\n}\n")
    assert S._short_self_call(cpp)
    for other in (cpp.replace("a1, a2);", "a1, a2, a3);"),
                  cpp.replace("a1, a2);", "a2, a1);"),
                  cpp.replace("    sub_00123450", "    sub_00123460"),
                  cpp.replace("__cdecl", "__stdcall")):
        assert not S._short_self_call(other)


@needs_pc
@needs_compiler
def test_recursive_argument_count_after_shared_cleanup(monkeypatch):
    results, variants = check_pc_variants(0x006D9530, monkeypatch)
    signature = "__cdecl sub_006D9530(int a1, int a2, int a3, int a4)"
    assert any(signature in code and result.get("ok") and result["matched_bytes"] >= 193
               for code, (_, result, _, _) in zip(variants, results))
