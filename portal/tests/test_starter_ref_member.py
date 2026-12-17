"""A temporary reference and a base's copy have distinct cleanup states."""
import pytest

import starter_synth as S
from conftest import needs_compiler, needs_pc
from starter_checks import check_pc_variants


_CPP = """
class Class_00123450
{
public:
    Class_00123450* sub_00123450(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_00123450* Class_00123450::sub_00123450(int a1)
{
    int local_10, t1;

    local_10 = (int)this;
    t1 = sub_00111110(a1);
    a1 = t1;
    ((Object*)t1)->vfunc_00();
    m_Field0C = t1;
    ((Object*)t1)->vfunc_00();
    m_Field00 = 0;
    m_Field04 = 0;
    m_Field08 = 0;
    ((Object*)t1)->vfunc_01();
    return this;
}
"""


def test_retain_requires_both_copies_and_their_unwind_edges():
    member = dict(kind="pointer", at="-0x10", state=1, back_to=0, member=12, calls="0x00345670")
    base = dict(kind="pointer", at="-0x10", state=2, back_to=0, calls="0x00234560")
    objects = [dict(kind="local", at="+4", state=0, back_to=-1, calls=member["calls"]),
               member, base, dict(base, state=3, back_to=-1)]
    frame = dict(states=4, objects=objects)
    code = S.ref_member_ctor_reading(_CPP, frame)
    assert "struct Class_00123450 : Class_00234560" in code
    assert "Class_00234560(Class_00345670((Object*)sub_00111110(a1)))" in code
    for i, update in [(0, dict(at="-0x18")), (1, dict(calls=base["calls"])),
                      (2, dict(at="-0x20")), (3, dict(back_to=0))]:
        bad = list(objects)
        bad[i] = dict(bad[i], **update)
        assert S.ref_member_ctor_reading(_CPP, dict(frame, objects=bad)) is None
    for before, after in [("vfunc_01", "vfunc_00"), ("return this;", "other();\n    return this;"),
                          ("m_Field08 = 0", "m_Field08 = 1")]:
        assert S.ref_member_ctor_reading(_CPP.replace(before, after), frame) is None


@needs_pc
@needs_compiler
@pytest.mark.parametrize("va", [0x004BDFE0, 0x0052C040])
def test_reference_member_matches_all_four_states(va, monkeypatch):
    results, variants = check_pc_variants(va, monkeypatch)
    assert "reserve(" not in variants[0]
    assert all(r.get("ok") for _, r, _, _ in results)
    assert any(ok and "reserve(" in v for v, (ok, _, _, _) in zip(variants, results))
