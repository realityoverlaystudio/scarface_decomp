"""Relocations to initialized data must be possible in one link of the function."""
import struct
from types import SimpleNamespace

import pytest

import msvc_verify as mv


def compare(destinations, addends=(0, 0), symbols=(4, 4), types=(mv.REL_DIR32, mv.REL_DIR32)):
    va = 0x401000
    # Two equal float constants at different addresses. In the object, each
    # relocation names a symbol plus a signed addend, never its final address.
    image = SimpleNamespace(sections=[], image_base=0x400000,
                            read=lambda a, n: bytes(n) if a in (0x402000, 0x402100) else None)
    coff = SimpleNamespace(
        symbols={i: mv.CoffSymbol(i, "__real@00000000", 0, i - 2, 0, 2) for i in set(symbols)},
        sections=[mv.CoffSection(i, ".rdata", 0x40, bytes(4), []) for i in range(1, 4)])
    relocs = [(1, symbols[0], types[0]), (6, symbols[1], types[1])]
    def body(a, b):
        return struct.pack("<BIBIB", 0x68, a & 0xffffffff, 0x68, b & 0xffffffff, 0xc3)
    fn = mv.ObjFunction("_example", 1, 0, 11, body(*addends), relocs)
    target = body(*(dest - (va + off + 4 if typ == mv.REL_REL32 else 0)
                    for dest, (off, _, typ) in zip(destinations, relocs)))
    r = mv.compare_function(target, fn, coff, fn_va=va, image=image)
    out = {"ok": True, **r.as_dict()}
    mv.apply_pc_verdict(out, len(target))
    return out


@pytest.mark.parametrize("changed", [0, 1])
def test_one_float_symbol_cannot_relocate_to_two_equal_constants(changed):
    addresses = [0x402000, 0x402000]
    assert compare(addresses)["verified"]
    addresses[changed] ^= 0x100
    bad = compare(addresses)
    assert not bad["verified"]
    assert "two different data bases" in bad["reloc_mismatch"][0]
    assert all(d["status"] == "diff" for d in bad["diff_details"][6:10])


def test_binding_normalizes_signed_addends_and_relative_references():
    kinds = (mv.REL_DIR32, mv.REL_REL32)
    assert compare((0x402004, 0x401ffc), (4, -4), types=kinds)["verified"]
    assert not compare((0x402004, 0x4020fc), (4, -4), types=kinds)["verified"]


def test_separate_symbols_and_independent_functions_can_use_distinct_addresses():
    assert compare((0x402000, 0x402100), symbols=(4, 5))["verified"]
    assert compare((0x402100, 0x402100))["verified"]
