"""A choice between +1 and -1 passed to a function (#435)."""
import starter_synth as S
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


def test_sign_argument_needs_the_same_plain_value():
    code = "    use(p, (!m_Field15) + (!m_Field15) + -1, q);"
    assert S.sign_argument_reading(code) == "    use(p, (m_Field15 ? -1 : 1), q);"
    for other in (code.replace("m_Field15", "next()", 2),
                  code.replace("m_Field15", "m_Field16", 1),
                  code.replace("p, ", "p * "),
                  code.replace("-1,", "-1 + 3,")):
        assert S.sign_argument_reading(other) == other


@needs_pc
@needs_compiler
def test_signed_direction_compiles(monkeypatch):
    results, variants = check_pc_variants(0x0053CC70, monkeypatch)
    assert " ? -1 : 1" not in variants[0]
    assert any(ok and " ? -1 : 1" in code
               for (ok, _, _, _), code in zip(results, variants))
