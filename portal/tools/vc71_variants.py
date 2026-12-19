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


def _end_read(code, text):
    # Preserve the two pointer loads and the original narrowing. A helper taking
    # a reference lets VC7.1 change its register choice across the following loop.
    if "ReadRangeEnd" in text:
        return
    pattern = (rf"^([ \t]+)({_ID}\*{{1,2}}) ({_ID});\s+\2 ({_ID});\s+"
               rf"((?:unsigned short|int) {_ID}\(\) const\s*\{{\s*"
               rf"return (?:\(unsigned short\))?\(?)\4 - \3\)?;\s*\}}")
    for m in re.finditer(pattern, text, re.M):
        indent, pointer, begin, end, prefix = m.groups()
        if begin == end:
            continue
        helper = (f"static {pointer} ReadRangeEnd({pointer} const volatile& end)\n"
                  f"{indent}{{\n{indent}    return end;\n{indent}}}\n\n{indent}")
        tail = m.end(5) + len(end)
        changed = code[:m.start(5)] + helper + prefix + f"ReadRangeEnd({end})"
        yield "end_read", changed + code[tail:]

        # A trivial, read-only subscript can be inlined at both uses. The
        # compiler must coalesce the loads for this to match the single fetch.
        if "rangeOwner" in text or "volatile" in text or not pointer.endswith("**"):
            continue
        element = pointer[:-2]
        subscript = (rf"\s*{element}\* operator\[\]\(unsigned char ({_ID})\) const\s*"
                     rf"\{{\s*return {begin}\[\1\];\s*\}}\s*\}};")
        if len(re.findall(r"operator\s*\[\s*\]", text)) != 1 or not re.match(subscript, text[m.end():]):
            continue
        lookup = (rf"^([ \t]+){element}\* ({_ID}) = ({_ID})->(m_\w+)"
                  rf"(->m_\w+->m_\w+\[\(unsigned char\){_ID}\]);\n"
                  rf"\1if \(\2 != 0\)\s*\{{\s*(\2)->{_ID}\({_ID}\);\s*\}}")
        for use in re.compile(lookup, re.M).finditer(text, m.end()):
            types = re.findall(rf"^[ \t]+({_ID})\* {use[4]};", text[:use.start()], re.M)
            if len(types) != 1 or not text[:use.start()].rstrip().endswith("{"):
                continue
            # Require the chain to lead to this array, not another class
            # whose subscript could execute arbitrary code on a second call.
            member, array = use[5].split("[", 1)[0].split("->")[1:]
            record = re.search(rf"\bstruct ({_ID})\s*\{{\s*$", text[:m.start()])
            outer = re.search(rf"\bstruct {types[0]}\s*\{{[^}}]*?\b({_ID})\* {member};", text)
            if not record or not outer or not re.search(
                    rf"\bstruct {outer[1]}\s*\{{[^}}]*?\b{record[1]} {array};", text):
                continue
            local = f"{use[1]}{types[0]}* rangeOwner = {use[3]}->{use[4]};\n"
            access = "rangeOwner" + use[5]
            yield "range_lookup", (changed + code[tail:use.start()] + local
                                   + f"{use[1]}{element}* {use[2]} = {access}"
                                   + code[use.end(5):use.start(6)] + access + code[use.end(6):])


def _weighted_calls(code, text):
    # Keep both calls and their arithmetic in place. Order the two x87 reads
    # without guessing the value or address of the floating-point constant.
    call = rf"({_ID}(?:->|\.){_ID})\([\w., \t\[\]]+\)"
    pair = (rf"\b{_ID} = {call} \* \(({_ID}) - ({_ID})\)\s*"
            rf"\+ \1\([\w., \t\[\]]+\) \* \3;")
    for m in re.finditer(pair, text):
        _, weight, blend = m.groups()
        if weight == blend or not re.search(rf"^extern (?:const )?float {weight};", text, re.M):
            continue
        # Only qualify a by-value parameter on the definition. Leave all
        # declarations, pointer/reference parameters and other functions alone.
        head = list(re.finditer(rf"^float (?:{_ID}::)*{_ID}\(([^(){{}};]+)\)\s*\{{", text[:m.start()], re.M))
        if not head:
            continue
        params = head[-1]
        depth = 1
        for brace in re.findall(r"[{}]", text[params.end():m.start()]):
            depth += 1 if brace == "{" else -1
            if depth == 0:
                break
        if not depth:
            continue
        arg = re.search(rf"(?:^|,)\s*(float {blend})\s*(?=,|$)", params[1])
        if not arg or re.search(rf"\bfloat (?:{weight}|{blend})\b", text[params.end():m.start()]):
            continue
        pos = params.start(1) + arg.start(1)
        yield "weighted_reads", (code[:pos] + "volatile " + code[pos:m.start(2)]
                                 + f"static_cast<const volatile float&>({weight})" + code[m.end(2):])


def _buffer_copy(code, text):
    # A freshly allocated destination followed by two string copies. Keep
    # the saved buffer separate from the first copy's advancing cursor.
    if "writeCursor" in text or "copiedChar" in text:
        return
    pattern = (rf"^([ \t]+)const char\* ({_ID}) = ({_ID})(?:\(\);\n|;\n"
               rf"\1if \(\2 == ({_ID})\)\s+\2 = ({_ID});\n)"
               rf"\1char\* ({_ID}) = ({_ID});\n\1strcpy\(\6, \2\);"
               rf"(?=\n\1strcpy\(\6 \+ )")
    for m in re.finditer(pattern, text, re.M):
        indent, src, field, sentinel, fallback, buf, slot = m.groups()
        names = [name for name in m.groups()[1:] if name]
        if len(set(names)) != len(names) or re.search(rf"\b{src}\b", text[m.end():]):
            continue
        before = text[:m.start()]
        if not re.search(rf"char\* {slot};\s+{_ID}\(&{slot}, [^;{{}}\0]+\);\s*$", before):
            continue
        getter = field
        if sentinel:
            alias = re.search(rf"const char\* ({_ID})\(\) const\s*\{{\s*return {field} == {sentinel}"
                              rf" \? {fallback} : {field};\s*\}}", before)
            if not alias:
                continue
            getter = alias[1]
        if f"{getter}()" not in before[before.rfind(f"char* {slot};"):]:
            continue
        lines = [f"const char* {src} = {getter}();",
                 f"char* {buf} = static_cast<char* volatile&>({slot});",
                 f"char* writeCursor = {buf};", "char copiedChar;", "do", "{",
                 f"    copiedChar = *{src}++;", "    *writeCursor++ = copiedChar;",
                 "} while (copiedChar);"]
        yield "buffer_copy", code[:m.start()] + "\n".join(indent + line for line in lines) + code[m.end():]


def _record_refs(code, text):
    # Do not cache the pointer value. Stores through an entry may alias it.
    # Bind the pointer itself by reference for the rest of the record stores
    # and for the destination of a matching flag transfer, never the source.
    if "recordBase" in text or "entrySlot" in text:
        return
    stores = (rf"^([ \t]+)(m_\w+)\[({_ID})\]\.({_ID}) = 0;\n"
              rf"((?:\1\2\[\3\]\.{_ID} = (?:{_ID}|0);\n){{2,6}})")
    for m in re.finditer(stores, text, re.M):
        indent, ptr, index, field, rest = m.groups()
        decl = re.findall(rf"^[ \t]+({_ID})\* {ptr};", text[:m.start()], re.M)
        if len(decl) != 1 or not text[:m.start()].rstrip().endswith(("{", ";")):
            continue
        record = decl[0]
        first = re.search(rf"\bstruct {record}\s*\{{[^{{}}\0]*?\b({_ID}\*) {field};", text[:m.start()])
        if not first:
            continue
        ref = f"{record}*& recordBase = {ptr};"
        body = (f"{indent}{first[1]}& entrySlot = {ptr}[{index}].{field};\n"
                f"{indent}entrySlot = 0;\n{indent}{ref}\n" + rest.replace(ptr + "[", "recordBase["))
        yield "record_ref", code[:m.start()] + body + code[m.end():]
        flags = (rf"^([ \t]+)return \({ptr}\[({_ID})\]\.({_ID}) & (\d+)\)\s*"
                 rf"\? \({ptr}\[({_ID})\]\.\3 \|= \4\)\s*"
                 rf": \({ptr}\[\5\]\.\3 &= ~\4u?\);")
        flag = re.compile(flags, re.M).search(text, m.end())
        if (flag and flag[2] != flag[5] and text[:flag.start()].rstrip().endswith("{")
                and "};" not in text[m.end():flag.start()] and f".{flag[3]} = 0;" in rest):
            dest = flag[0].replace(f"{ptr}[{flag[5]}]", f"recordBase[{flag[5]}]")
            yield "record_flags", (code[:m.start()] + body + code[m.end():flag.start()]
                                   + flag[1] + ref + "\n" + dest + code[flag.end():])


def variants(code: str):
    """Yield bounded (label, source) pairs, also usable by the CLI steering tool."""
    if len(code) > 65536 or re.search(r"^[ \t]*#(?!include\b)", code, re.M) or "\\\n" in code:
        return
    # A sentinel preserves offsets and prevents matches spanning comments or literals.
    text = _SKIP.sub(lambda m: "\0" * len(m[0]), code)
    rules = (_handle, _indices, _products, _copies, _end_read, _weighted_calls, _buffer_copy, _record_refs)
    moves = (item for rule in rules for item in rule(code, text))
    for number, (label, candidate) in enumerate(islice(moves, LIMIT), 1):
        yield f"vc71_{label}_{number}", candidate
