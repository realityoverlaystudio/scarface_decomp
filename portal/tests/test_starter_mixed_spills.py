"""Spills next to fixed-size stack arrays in #435."""
import starter_synth as S


def test_mixed_spills_keep_array_bounds_and_escaped_scalars():
    cpp = ("    int local_18[3], local_C, local_8, r_edi;\n"
           "    use(&local_18[0], &local_C);\n")
    assert S.scalar_spill_reading(cpp) == cpp
    expected = ("    int local_18[3], local_C, r_edi;\n"
                "    volatile int local_8;\n"
                "    use(&local_18[0], &local_C);\n")
    assert list(S.mixed_spill_readings([cpp])) == [expected]
    assert S.scalar_spill_reading(expected, mixed=True) == expected


def test_mixed_spills_skip_eh_and_bound_the_search():
    cpp = "    float local_14, local_10[4];\n    use(&local_10[0]);\n"
    assert not list(S.mixed_spill_readings(["// exception frame\n" + cpp]))
    assert not list(S.mixed_spill_readings([cpp.replace("&", "")]))
    cases = [cpp + f"    f({i});\n" for i in range(4)]
    assert len(list(S.mixed_spill_readings(cases))) == 2


def test_trailing_space_only_for_an_escaped_array_with_known_bounds():
    cpp = "    int local_10, local_C[2];\n    use(&local_C[0]);\n"
    assert "gap_4" not in S.ordered_frame_reading(cpp)
    assert "gap_4" not in S.ordered_frame_reading(cpp, allocation=20)
    assert "char gap_4[4];" in S.ordered_frame_reading(cpp, allocation=16)
    assert "gap_4" not in S.ordered_frame_reading(cpp.replace("&local_C[0]", "&local_10"), allocation=16)
