"""Indexed float-pair copies feeding comparisons against bounds (#435)."""
import starter_synth as S
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


def test_one_index_for_the_copy_and_the_bounds_checks():
    code = """class Box {
    float m_Field08;
    float m_Field0C;
    int m_Field10;
};
void Box::update(int a1, int a2)
{
    int r_edx, t1;

    r_edx = a2;
    t1 = m_Field10;
    *(int*)(m_Field10 + (a1 * 8)) = *(int*)r_edx;
    r_edx = *(int*)(r_edx + 4);
    *(int*)(t1 + (a1 * 8) + 4) = r_edx;
    r_edx = m_Field10;
    r_edx = r_edx + (a1 * 8);
    if (*(float*)(r_edx + (a1 * 8)) < m_Field08) {
        *(int*)((char*)this + 0x8) = *(int*)r_edx;
    }
    if (*(float*)(r_edx + 4) > m_Field0C) {
        *(int*)((char*)this + 0xC) = *(int*)(r_edx + 4);
    }
}
"""
    ops = ["| fld dword ptr [edx+eax*8]", "| lea edx, [edx+eax*8]"]
    result = S.vector_bounds_reading(code, ops)
    assert "((Vector2*)m_Field10)[a1] = *(const Vector2*)a2;" in result
    assert "m_Field0C = ((Vector2*)m_Field10)[a1].y;" in result
    assert S.vector_bounds_reading(code, ops[::-1]) is None
    assert S.vector_bounds_reading(code.replace("+ 0xC", "+ 0x4"), ops) is None
    assert S.vector_bounds_reading(code.replace("    if", "    work();\n    if"), ops) is None


@needs_pc
@needs_compiler
def test_indexed_vector_compiles(monkeypatch):
    results, variants = check_pc_variants(0x0055A7B0, monkeypatch)
    assert any(ok and "struct Vector2" in code
               for (ok, _, _, _), code in zip(results, variants))
