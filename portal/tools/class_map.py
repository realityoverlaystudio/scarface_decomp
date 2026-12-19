#!/usr/bin/env python3
"""The PC game's own map of which class each function belongs to, from the game alone.

scarface-p3d's coverage table (re/coverage_funcs.txt) does this for the PC game too, but it was made with leaked
source at hand. This rebuilds the same kind of table from nothing but the game's own program file:

  1. the run-time type information (RTTI) MSVC put in the program: every class with a virtual table, its name,
     and its base classes (the class hierarchy descriptor);
  2. the virtual tables themselves: a function in slot N of class C's table is C's virtual method N. Where the same
     function sits in the tables of a class and of the classes derived from it, it belongs to the most basic one
     (the derived classes inherit it unchanged);
  3. constructors and destructors: a function that stores C's virtual table at offset 0 of `this` is C's
     constructor or destructor. A scalar deleting destructor (a small virtual method that calls one function, then
     frees `this` when its argument's lowest bit is set) says which of them is the destructor;
  4. the call graph: a function every caller of which is a method of one class (and that is called from at least
     two places, or from one place that is itself certain) is used by that class: a helper or a member that is
     not virtual. This is a lead, not a fact; the table says how each class was found.

    python portal/tools/class_map.py                write reports/class_map_pc.json
    python portal/tools/class_map.py --compare      also say how it agrees with scarface-p3d's table, if
                                                    a copy of it is given with --p3d DIR (re/coverage_funcs.txt)

Needs binaries/Scarface.exe (and, for the encrypted nine tenths, the protection-removed copy beside it, as the
portal uses it). Nothing is read but the game's own file.
"""

from __future__ import annotations

import argparse
import json
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path
from typing import Dict, List, Optional, Set, Tuple

TOOLS = Path(__file__).resolve().parent
ROOT = TOOLS.parents[1]
sys.path.insert(0, str(TOOLS))

OUT = ROOT / "reports" / "class_map_pc.json"


def load_image():
    from sf_binaries import BinaryImage
    return BinaryImage(ROOT / "binaries" / "Scarface.exe")


class Rtti:
    """Classes, their virtual tables and their bases, read from the program's RTTI."""

    def __init__(self, img):
        import queue_builder as QB
        self.img = img
        self.u32 = lambda va: (struct.unpack("<I", img.read(va, 4)) [0] if img.read(va, 4) and len(img.read(va, 4)) == 4 else None)
        self.vt_class: Dict[int, str] = {}           # vtable start -> class
        self.vt_slots: Dict[int, List[int]] = {}     # vtable start -> functions, by slot
        self.raw_of: Dict[str, str] = {}             # class -> RTTI name
        self.bases: Dict[str, List[str]] = {}        # class -> every base class (not itself), from the RTTI
        d = img.data
        code = img.code_sections()

        def in_code(va: int) -> bool:
            return any(c.va <= va < c.va + c.raw_size for c in code)

        import re
        td_name: Dict[int, str] = {}
        for m in re.finditer(rb"\.\?A[VU][A-Za-z0-9_@?$<>]+@@\x00", d):
            name = m.group(0)[:-1].decode("ascii", "ignore")
            off = m.start() - 8
            sec = next((s for s in img.sections if s.raw <= off < s.raw + s.raw_size), None)
            if sec:
                td_name[sec.va + (off - sec.raw)] = name
        data_secs = [s for s in img.sections if not s.is_code and s.raw_size]
        cols: Dict[int, Tuple[str, int]] = {}         # complete-object locator -> (RTTI name, hierarchy descriptor)
        for s in data_secs:
            blob = d[s.raw:s.raw + s.raw_size]
            for off in range(0, len(blob) - 20, 4):
                sig, voff, cdoff, p_td, p_chd = struct.unpack_from("<IIIII", blob, off)
                if p_td in td_name and sig == 0:
                    cols[s.va + off] = (td_name[p_td], p_chd, voff)
        for s in data_secs:
            blob = d[s.raw:s.raw + s.raw_size]
            for off in range(0, len(blob) - 8, 4):
                ptr = struct.unpack_from("<I", blob, off)[0]
                if ptr not in cols:
                    continue
                raw, chd, voff = cols[ptr]
                cls = QB.demangle_rtti(raw)
                vt = s.va + off + 4
                slots = []
                for slot in range(512):
                    o = off + 4 + slot * 4
                    if o + 4 > len(blob):
                        break
                    f = struct.unpack_from("<I", blob, o)[0]
                    if not in_code(f) or (slot and struct.unpack_from("<I", blob, o)[0] in cols):
                        break
                    if slot and (s.va + o) in self._starts_cache(cols, s, blob):
                        break
                    slots.append(f)
                if not slots:
                    continue
                self.vt_class[vt] = cls
                self.vt_slots[vt] = slots
                self.raw_of.setdefault(cls, raw)
                if voff == 0 and cls not in self.bases:
                    self.bases[cls] = self._bases(chd, td_name, QB)

    _cache = None

    def _starts_cache(self, cols, s, blob):
        """Addresses in this section right after a locator pointer (the start of the next vtable)."""
        if self._cache is None:
            self._cache = set()
            for sec in [x for x in self.img.sections if not x.is_code and x.raw_size]:
                b = self.img.data[sec.raw:sec.raw + sec.raw_size]
                for off in range(0, len(b) - 4, 4):
                    if struct.unpack_from("<I", b, off)[0] in cols:
                        self._cache.add(sec.va + off)
        return self._cache

    def _bases(self, chd: int, td_name, QB) -> List[str]:
        out = []
        try:
            n = self.u32(chd + 8)
            arr = self.u32(chd + 12)
            for i in range(1, min(n or 0, 64)):        # entry 0 is the class itself
                bcd = self.u32(arr + 4 * i)
                td = self.u32(bcd) if bcd else None
                if td in td_name:
                    out.append(QB.demangle_rtti(td_name[td]))
        except (TypeError, struct.error):
            pass
        return out


def _late_this_copy(code: bytes, va: int, ins, end: int, reg: str, tables) -> bool:
    """VC7.1 exception frames can delay saving ECX beyond the usual 12 instructions."""
    aliases = {"ebx": {"ebx", "bx", "bl", "bh"}, "esi": {"esi", "si"},
               "edi": {"edi", "di"}, "ebp": {"ebp", "bp"}}
    if reg not in aliases:
        return False
    copy = next((i for i in ins[12:20] if i.mnemonic == "mov" and i.op_str == reg + ", ecx"), None)
    if not copy or copy.address >= end:
        return False
    # The final table used by build() must be installed on this same object.
    stores = [i for i in ins if i.mnemonic == "mov" and i.op_str.startswith("dword ptr [")
              and "], 0x" in i.op_str and not any(c in i.op_str for c in "+-")
              and int(i.op_str.split(", ")[1], 16) in tables]
    if not stores or not (copy.address < stores[-1].address < end):
        return False
    if not stores[-1].op_str.startswith(f"dword ptr [{reg}], "):
        return False

    # Decode register writes only for these rare candidates. ECX must reach
    # the copy intact, then the nonvolatile register must reach the return.
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    for i in md.disasm(code, va):
        if i.address == end:
            return True
        if i.address == copy.address:
            continue
        if i.group(capstone.CS_GRP_JUMP):
            if not i.op_str.startswith("0x"):
                return False
            target = int(i.op_str, 16)
            if i.address < stores[-1].address or not copy.address < target <= end:
                return False
        writes = {i.reg_name(r) for r in i.regs_access()[1]}
        if i.address < copy.address:
            if i.mnemonic == "call" or writes & {"ecx", "cx", "cl", "ch"}:
                return False
        elif writes & aliases[reg]:
            return False
    return False


def decode(img, va: int, size: int, tables=None):
    """The instructions of a function: (calls, vtable stores at offset 0 of a register, tests of bit 0,
    whether it returns `this`: eax set from ecx or a register copied from it right before a ret)."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = False
    code = img.read(va, size) or b""
    calls, stores, test1 = [], [], False
    ins_all = list(md.disasm(code, va))
    this = {"ecx"} | {i.op_str.split(",")[0] for i in ins_all[:12] if i.mnemonic == "mov" and i.op_str.endswith(", ecx")}
    returns_this = False
    for k, i in enumerate(ins_all):
        if i.mnemonic != "ret":
            continue
        for p in reversed(ins_all[max(0, k - 6):k]):
            if p.mnemonic == "mov" and p.op_str.startswith("eax, "):
                reg = p.op_str[5:]
                returns_this = reg in this
                if not returns_this and tables is not None and all(
                        (z.mnemonic == "pop" and z.op_str in ("esi", "edi", "ebx", "ebp"))
                        or (z.mnemonic == "add" and z.op_str.startswith("esp, "))
                        or (z.mnemonic == "mov" and z.op_str == "dword ptr fs:[0], ecx")
                        for z in ins_all[max(0, k - 6):k] if z.address > p.address):
                    returns_this = _late_this_copy(code, va, ins_all, p.address, reg, tables)
                break
        break
    for ins in ins_all:
        m, ops = ins.mnemonic, ins.op_str
        if m == "call" and ops.startswith("0x"):
            calls.append(int(ops, 16))
        elif m == "mov" and ops.startswith("dword ptr [") and "+" not in ops.split(",")[0] and "-" not in ops.split(",")[0]:
            imm = ops.split(", ")[-1]
            if imm.startswith("0x"):
                stores.append(int(imm, 16))
        elif m == "test" and ops.endswith(", 1"):
            test1 = True
    return calls, stores, test1, returns_this


def build(img, functions: Dict[int, int]) -> Tuple[Dict[int, list], Dict[str, int]]:
    rt = Rtti(img)
    holders: Dict[int, List[Tuple[str, int]]] = defaultdict(list)
    for vt, slots in rt.vt_slots.items():
        for i, f in enumerate(slots):
            holders[f].append((rt.vt_class[vt], i))
    row: Dict[int, list] = {}
    # 2. virtual methods: the most basic class among the tables that hold it
    for f, hs in holders.items():
        classes = {c for c, _ in hs}
        best = None
        for c, slot in hs:
            if not any(b in classes for b in rt.bases.get(c, [])):
                best = (c, slot)
                break
        best = best or hs[0]
        shared = len(classes) > 1 and not all(any(b == best[0] for b in rt.bases.get(c, []) + [c]) for c in classes)
        row[f] = [best[0], "virtual", f"slot {best[1]}" + (" (also in unrelated tables: shared code)" if shared else "")]
    # 3. constructors and destructors
    decoded = {}
    for f, size in functions.items():
        decoded[f] = decode(img, f, min(size, 0x4000), rt.vt_class)
    dtors: Dict[int, str] = {}
    for f, hs in holders.items():
        if f not in decoded:
            continue
        calls, _stores, test1, _rt = decoded[f]
        if test1 and 1 <= len(calls) <= 3 and functions.get(f, 999) <= 96:
            c = row[f][0]
            row[f] = [c, "virtual", row[f][2] + "; scalar deleting destructor"]
            if calls[0] in functions and calls[0] not in holders:
                dtors[calls[0]] = c
    for f, (calls, stores, _t, ret_this) in decoded.items():
        if f in holders:
            continue
        own = [rt.vt_class[s] for s in stores if s in rt.vt_class]
        after = f" (after {', '.join(dict.fromkeys(own[:-1]))})" if len(own) > 1 else ""
        if f in dtors:
            row[f] = [dtors[f], "destructor", "called by its class's scalar deleting destructor"]
        elif own and ret_this:
            row[f] = [own[-1], "constructor", "stores the class's virtual table at offset 0 of this and returns this" + after]
        elif own:
            row[f] = [own[-1], "vtable store", "stores the class's virtual table at offset 0 of this but does not return "
                      "it: a destructor no scalar deleting destructor calls, or code that builds the object inline" + after]
    # 4. the call graph
    callers: Dict[int, Set[int]] = defaultdict(set)
    for f, (calls, _s, _t, _r) in decoded.items():
        for t in calls:
            if t in functions and t != f:
                callers[t].add(f)
    for _round in range(4):
        added = 0
        for f in functions:
            if f in row or not callers.get(f):
                continue
            cls = {row[c][0] for c in callers[f] if c in row}
            if len(cls) != 1 or any(c not in row for c in callers[f]):
                continue
            solid = any(row[c][1] in ("virtual", "constructor", "destructor", "vtable store") for c in callers[f])
            if len(callers[f]) >= 2 or solid:
                row[f] = [next(iter(cls)), "callers", f"every caller ({len(callers[f])}) is a method of the class"]
                added += 1
        if not added:
            break
    stats = Counter(r[1] for r in row.values())
    stats["functions"] = len(functions)
    stats["classes"] = len(rt.vt_class and set(rt.vt_class.values()))
    return row, dict(stats)


def compare(row: Dict[int, list], p3d: Path) -> Dict[str, dict]:
    import re
    theirs = {}
    for line in (p3d / "re" / "coverage_funcs.txt").read_text(encoding="utf-8").splitlines():
        if line.startswith("#"):
            continue
        p = line.split()
        if len(p) >= 6 and not p[4].startswith("("):
            theirs[int(p[0], 16)] = (p[4], p[5])
    norm = lambda c: re.sub(r"^.*::", "", c.split("<")[0])  # noqa: E731
    out: Dict[str, Counter] = defaultdict(Counter)
    for f, (c, how, _d) in row.items():
        t = theirs.get(f)
        if not t:
            out[how]["only ours"] += 1
        elif norm(t[0]) == norm(c):
            out[how]["agree"] += 1
        else:
            out[how]["differ"] += 1
    only_theirs = sum(1 for f in theirs if f not in row)
    res = {k: dict(v) for k, v in out.items()}
    res["only theirs"] = {"functions": only_theirs}
    return res


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("--p3d", type=Path, help="a copy of scarface-p3d, to compare with its coverage table")
    ap.add_argument("--out", type=Path, default=OUT)
    args = ap.parse_args(argv)
    import pairing
    functions = {va: size for va, (size, _v) in
                 pairing.listed(ROOT / "reconstructed_src" / pairing.LISTS["pc"]).items()}
    img = load_image()
    row, stats = build(img, functions)
    doc = {"what": "Which class each PC 1.00.2 function belongs to, worked out from the game's own program file only "
                   "(portal/tools/class_map.py): its run-time type information, virtual tables, constructors, "
                   "destructors and call graph.",
           "how": {"virtual": "in the class's virtual table (the most basic class holding it)",
                   "constructor": "stores the class's virtual table at offset 0 of this and returns this",
                   "vtable store": "stores the class's virtual table at offset 0 of this without returning it: a "
                                   "destructor, or code that builds the object inline",
                   "destructor": "called by the class's scalar deleting destructor",
                   "callers": "every caller is a method of the class: used by it, a helper or a member that is not "
                              "virtual. A lead, not a fact"},
           "stats": stats,
           "columns": ["pc", "class", "how", "detail"],
           "functions": [[f"0x{f:08X}", *row[f]] for f in sorted(row)]}
    if args.p3d:
        doc["compared_with_scarface_p3d"] = compare(row, args.p3d)
    args.out.write_text(json.dumps(doc, indent=1, ensure_ascii=False) + "\n", encoding="utf-8")
    print(json.dumps(stats))
    if args.p3d:
        print(json.dumps(doc["compared_with_scarface_p3d"], indent=1))
    return 0


if __name__ == "__main__":
    sys.exit(main())
