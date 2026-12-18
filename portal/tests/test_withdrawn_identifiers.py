from pathlib import Path
import sys
import hashlib
import re

import pytest

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "portal" / "tools"))
import cpp_policy as policy  # noqa: E402


@pytest.fixture
def screen(monkeypatch):
    names = ["ExampleRemovedClass", "SampleScope::ExampleMethod", "SampleCtor::SampleCtor"]
    monkeypatch.setattr(policy, "_WITHDRAWN", {hashlib.sha256(s.encode()).hexdigest() for s in names})


def test_manifest_is_nonempty_and_unique():
    path = ROOT / "portal/tools/withdrawn_identifiers.sha256"
    entries = path.read_text(encoding="ascii").splitlines()
    assert entries and entries == sorted(set(entries))
    assert all(re.fullmatch(r"[0-9a-f]{64}", line) for line in entries)


@pytest.mark.parametrize("src", [
    "struct ExampleRemovedClass {};",
    "ExampleRemovedClass::ExampleRemovedClass() {}",
    "void f() { SampleScope /* note */ :: ExampleMethod(); }",
    "void f() { other::SampleScope::ExampleMethod(); }",
    "SampleCtor ::\n SampleCtor() {}",
    "void ExampleRemoved\\\nClass();",
])
def test_identifier_without_origin_marker(screen, src):
    problems = policy.check_genuine_cpp("\n" + src)
    assert len(problems) == 1
    assert problems[0].rule == "withdrawn-name" and problems[0].line == 2
    message = policy.format_violations(problems)
    assert "Clean-room" in message and "ExampleRemoved" not in message


def test_no_match_on_comments_strings_or_shared_components(screen):
    assert not policy.check_genuine_cpp('''// ExampleRemovedClass
const char *p = "SampleScope::ExampleMethod";
struct NotExampleRemovedClass {};
int ExampleMethod();
struct SampleScope {};
struct ExampleRemovedClassSuffix {};
''')


def test_preprocessed_user_code_only(screen):
    sdk = '#line 1 "c:/sdk/a.h"\nstruct ExampleRemovedClass {};\n'
    local = '#line 1 "c:/work/sub/test.cpp"\nstruct ExampleRemovedClass {};\n'
    assert not policy.check_preprocessed(sdk, user_paths=["c:/work/sub"])
    found = policy.check_preprocessed(sdk + local, user_paths=["c:/work/sub"])
    assert len(found) == 1 and found[0].line == 4 and found[0].rule == "withdrawn-name"
