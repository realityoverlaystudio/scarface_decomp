"""Small VC++ 7.1 experiments for PC near misses. Never edit the input file.

These are hypotheses about the source, including inferred types and floating
point evaluation order. Only the ordinary compiler and verifier can accept one.
Each variant starts from the same source. No combinations or address tables.
"""
from __future__ import annotations

import re
from itertools import islice

MAX_GAP = 8
LIMIT = 10
_ID = r"[A-Za-z_]\w*"
_SKIP = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//[^\n]*|/\*.*?\*/', re.S)


def _handle(code, text):
    # One opaque member declaration and one standalone registration call.
    # The first argument may have been a one-word value passed by copy.
    decl = re.compile(rf"^[ \t]+void (sub_[\da-fA-F]{{8}})\(({_ID}\*) {_ID}, "
                      rf"(?:const )?{_ID}[*&] {_ID}, int {_ID}\);", re.M)
    for m in decl.finditer(text):
        name, pointer = m.groups()
        tag = pointer[:-1] + "Ref"
        if tag in text or "linkArg" in text or text.count(name) != 2:
            continue
        record = re.search(rf"^struct {pointer[:-1]}\s*\{{[^{{}}]*\}};", text[:m.start()], re.M)
        if not record:
            continue
        call = re.search(rf"^([ \t]+)(?:{_ID}(?:->|\.))*{name}\("
                         rf"(&?{_ID}(?:(?:->|\.){_ID})*), "
                         rf"(?:&{_ID}|{_ID}\([&\w ,]+\)), 0\);", text, re.M)
        if not call or call.start() <= m.end() or not text[:call.start()].rstrip().endswith(("{", ";")):
            continue
        pos = record.end()
        yield "handle", (code[:pos] + f"\n\nstruct {tag} {{ {pointer} value; }};"
                         + code[pos:m.start(2)] + tag + code[m.end(2):call.start()]
                         + f"{call[1]}{tag} linkArg = {{ {call[2]} }};\n"
                         + code[call.start():call.start(2)] + "linkArg" + code[call.end(2):])


def _indices(code, text):
    # Reverse a comparison with a read-only size query. Keep the boundary inclusive.
    for m in re.finditer(rf"\bif \(({_ID}) >= ({_ID}\.size\(\))\)", text):
        yield "size", code[:m.start()] + f"if ({m[2]} <= {m[1]})" + code[m.end():]

    # Limit signature guesses to inline predicates used once within this file.
    for m in re.finditer(rf"^[ \t]+bool (?!sub_)(\w+)\((int) ({_ID})\) const\s*\{{([^{{}}]+)\}}", text, re.M):
        if (text.count(m[1] + "(") == 2 and f"[{m[3]}]" in m[4]
                and not re.search(rf"\b{m[3]}\s*(?:[+\-]{{2}}|=(?!=))", m[4])):
            yield "index_ref", code[:m.start(2)] + "const int&" + code[m.end(2):]

    # Only substitute the loop variable in simple array or argument reads.
    loop = rf"for \(int ({_ID}) = [^;\n]+; \1 >= 0; --\1\)\s*\{{\n(([ \t]+)[^{{}}\0]+)\}}"
    for m in re.finditer(loop, text):
        i, body, indent = m.groups()
        if "slotIndex" in text or f"[{i}]" not in body:
            continue
        reads = re.compile(rf"(?<=[\[(]){i}(?=[\],)])")
        new, count = reads.subn("slotIndex", body)
        if count >= 2 and count == len(re.findall(rf"\b{i}\b", body)):
            yield "loop_ref", (code[:m.start(2)] + f"{indent}const int& slotIndex = {i};\n"
                               + new + code[m.end(2):])


def _copies(code, text):
    # Taking the destination's address can change the order of register saves.
    fields = set(re.findall(r"^[ \t]+int (\w+);", text, re.M))
    if "copyTo" not in text:
        for m in re.finditer(rf"^([ \t]+)(m_\w+) = ({_ID})\.\2;", text, re.M):
            indent, dst, src = m.groups()
            if (dst in fields and text[:m.start()].rstrip().endswith(("{", ";"))
                    and not re.search(r"\b(?:union|volatile)\b", text)):
                yield "copy_ref", (code[:m.start()] + f"{indent}int& copyTo = {dst};\n"
                                   + f"{indent}copyTo = {src}.{dst};" + code[m.end():])

        # An empty copy constructor with a short list of plain integer members.
        item = rf"{_ID}\(\3\.{_ID}\)"
        ctor = (rf"^([ \t]+)({_ID})\(const \2& ({_ID})\)"
                rf"(\s*:\s*({item}(?:,\s*{item}){{1,7}})\s*\{{\s*\}})")
        for m in re.finditer(ctor, text, re.M):
            indent, _, src, _, items = m.groups()
            parts = [item.strip() for item in items.split(",")]
            names = [item.partition("(")[0] for item in parts]
            # Check the specific record, including declaration order and member types.
            record = re.search(rf"^struct {m[2]}\s*\{{((?:\s*int {_ID};)+)", text[:m.start()], re.M)
            if not record or re.findall(r"int (\w+);", record[1]) != names:
                continue
            if any(p != f"{n}({src}.{n})" for n, p in zip(names, parts)):
                continue
            for j, name in enumerate(names):
                lines = [f"{n} = {src}.{n};" for n in names]
                lines[j:j + 1] = [f"int& copyTo = {name};", f"copyTo = {src}.{name};"]
                body = "".join(f"\n{indent}    {line}" for line in lines)
                yield "ctor_ref", code[:m.start(4)] + f"\n{indent}{{{body}\n{indent}}}" + code[m.end():]

    # Independent plain integer fields, each assigned from its own int parameter.
    pair = r"^([ \t]+)(m_(\w+) = \3;)\n\1(m_(\w+) = \5;)"
    for m in re.finditer(pair, text, re.M):
        if (m[3] != m[5] and not re.search(r"\b(?:union|volatile)\b", text)
                and text[:m.start()].rstrip().endswith(("{", ";"))
                and all("m_" + n in fields and re.search(rf"\bint {n}[,)]", text) for n in (m[3], m[5]))):
            yield "store_order", code[:m.start()] + m[1] + m[4] + "\n" + m[1] + m[2] + code[m.end():]


def _products(code, text):
    # Try named x87 products only for the three components of a float dot product.
    if not all(f"float {c};" in text and f"p{c}" not in text for c in "xyz"):
        return
    for m in re.finditer(rf"^([ \t]+)return x \* ({_ID})\.x \+ ([yz]) \* \2\.\3 \+ ([yz]) \* \2\.\4;", text, re.M):
        if m[3] != m[4]:
            terms = "".join(f"{m[1]}float p{c} = {c} * {m[2]}.{c};\n" for c in "xyz")
            yield "dot", code[:m.start()] + terms + m[1] + "return px + py + pz;" + code[m.end():]


def variants(code: str):
    """Yield bounded (label, source) pairs, also usable by the CLI steering tool."""
    if len(code) > 65536 or re.search(r"^[ \t]*#(?!include\b)", code, re.M) or "\\\n" in code:
        return
    # A sentinel preserves offsets and prevents matches spanning comments or literals.
    text = _SKIP.sub(lambda m: "\0" * len(m[0]), code)
    moves = (item for move in (_handle, _indices, _products, _copies) for item in move(code, text))
    for number, (label, candidate) in enumerate(islice(moves, LIMIT), 1):
        yield f"vc71_{label}_{number}", candidate
