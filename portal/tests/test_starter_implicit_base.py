"""Issue #435, constructor unwind records and secondary polymorphic bases."""
from types import SimpleNamespace

import pytest

import starter_synth as S
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


def test_early_base_call_must_be_independent_of_register_copies():
    setup = SimpleNamespace(implicit_base=True, eh_base={"state": 0}, eh_state=-1,
                            stmts=[S.SAssign(S.Var("r_eax"), S.Arg(1))])
    ready = S.Lifter._base_register_setup
    assert ready(setup, [S.Arg(1), S.Num(0)])
    assert not ready(setup, [S.Var("r_eax")])
    setup.eh_state = 0
    assert not ready(setup, [])
    setup.eh_state = -1
    setup.stmts = [S.SAssign(S.Var("local_4"), S.Num(0))]
    assert not ready(setup, [])


def test_secondary_base_requires_two_distinct_pointer_stores_and_an_address_use():
    cpp = ("class Derived : public Class_12345678\n{\npublic:\n"
           "    int m_Field04; // +0x04\n};\n"
           "Derived::Derived()\n{\n"
           "    m_Field04 = (int)DAT_00011110;\n"
           "    m_Field04 = (int)DAT_00022220;\n"
           "    save((int)(&m_Field04));\n}\n")
    option = S.secondary_base_reading(cpp)
    assert "public Class_12345678, public SecondaryBase" in option
    assert "static_cast<SecondaryBase*>(this)" in option and "m_Field04" not in option
    assert not S.secondary_base_reading(cpp.replace("DAT_00022220", "DAT_00011110"))
    assert not S.secondary_base_reading(cpp.replace("(&m_Field04)", "m_Field04"))
    assert not S.secondary_base_reading(cpp + "    x = m_Field04;\n")


@needs_pc
@needs_compiler
@pytest.mark.parametrize("va", [0x004F7780, 0x0055F100])
def test_constructor_base_readings_are_exact(va, monkeypatch):
    results, variants = check_pc_variants(va, monkeypatch)
    assert all(r.get("ok") for _, r, _, _ in results)
    assert any(ok and " : public Class_" in code
               for code, (ok, _, _, _) in zip(variants[1:], results[1:]))
