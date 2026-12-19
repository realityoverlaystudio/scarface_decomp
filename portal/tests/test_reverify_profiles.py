"""Bulk checks reuse the same compile settings as a verified portal entry."""
from types import SimpleNamespace

import pytest

import reverify_all as bulk


def entry(**options):
    original = dict(bin="pc", va="0x00401000", symbol="sub_00401000", size=1,
                    code="// verify: python portal/verify.py pc --match ??1Example@@UAE@XZ\n",
                    verified_by="alice", what="Release the object.", what_by="bob",
                    what_how="read", imported_by="charlie", ref="unprotected")
    return bulk.portal_claim({**original, **options})


def test_placeholder_uses_explicit_selector_and_preserves_credit():
    c = entry(match="sub_00401000")
    assert c.match == "??1Example@@UAE@XZ"
    assert c.key == "pc:0x00401000" and c.attributed_to == "alice"
    assert c.extra == {"what": "Release the object.", "what_by": "bob", "what_how": "read",
                       "imported_by": "charlie", "ref": "unprotected"}
    assert entry(match="named@Example@").match == "named@Example@"


@pytest.mark.parametrize("flags", ["/TC /O2 /Ot /Oy /G6 /Gd /Zp4", "/O2 /Ot /Oy /G7 /Gd /GR /Zp4",
                                   bulk.FLAGS["pc"][1]])
def test_prefer_recorded_flags_then_try_defaults_once(monkeypatch, flags):
    seen = []

    def fail_compile(code, profile, include_dirs):
        seen.append(profile)
        return SimpleNamespace(ok=False, policy_violation=False, error="failed")

    monkeypatch.setattr(bulk, "compile_cpp", fail_compile)
    targets = SimpleNamespace(target=lambda c: (b"\xc3", ""))
    result = bulk.verify_one(entry(flags=flags), targets)
    assert result.status == "COMPILE_ERROR"
    assert seen == list(dict.fromkeys([flags] + bulk.flags_to_try("pc", [b"\xc3"])))


@pytest.mark.parametrize("flags", [None, [], "/G7 /G6", "/TC /TC", "/O2 @options", "/GL", "/Fofile"])
def test_invalid_or_non_coff_profile_is_never_used(flags):
    assert entry(flags=flags).flags == ""
