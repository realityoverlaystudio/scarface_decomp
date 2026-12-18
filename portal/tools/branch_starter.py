"""One optional branch-layout alternative for generated VC7.1 PC starters.

Test the original condition once. Negating a class may call an overloaded
operator, and complementing a comparison may change the result for NaNs.
"""
import re


_EXIT = re.compile(r"(?:return(?: [^;{}]+)?|goto L_[0-9a-fA-F]+);")
_IF = re.compile(r"( +)if \(([^;{}?]+)\) (\{|" + _EXIT.pattern + ")")
_SPECIAL = re.compile(r"/\*|\\\r?\n|__LINE__|^\s*#\s*(?:if|else|elif|endif|define\s+(?!_DLL\b))", re.M)


def _condition(expr: str) -> bool:
    # Reject declarations, macros spanning lines, and false matches where
    # the greedy group swallowed a nested statement rather than an expression.
    if re.search(r"""['"#]|//|(?<![!<>=])=(?!=)""", expr):
        return False
    depth = 0
    for ch in expr:
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
            if depth < 0:
                return False
    return depth == 0


def _following_exit(lines, i, start, indent):
    # Leave an if followed by an unconditional exit in the same block alone.
    return (start > 0 and "//" not in lines[start - 1]
            and lines[start - 1].rstrip().endswith(("{", ";", "}"))
            and i < len(lines) and lines[i].startswith(indent)
            and "//" not in lines[i] and _EXIT.fullmatch(lines[i][len(indent):]))


def alternate(code: str) -> str:
    '''Try all independent one-line conditional exits in a single compile.'''
    if _SPECIAL.search(code):
        return ''
    nl = '\r\n' if '\r\n' in code else '\n'
    lines = code.split(nl)
    result = lines[:]
    changed = 0
    for i, line in enumerate(lines[:-1]):
        guard = _IF.fullmatch(line)
        if not guard:
            continue
        indent, expr, arm = guard.groups()
        following = lines[i+1].lstrip()
        if (arm == '{' or '//' in arm or not _condition(expr)
                or not following or following.startswith('//')
                or re.match(r'else\b', following)
                or _following_exit(lines, i+1, i, indent)):
            continue
        result[i] = f'{indent}if (({expr}) ? false : true) {{}} else {arm}'
        changed += 1
    if changed >= 2:
        return nl.join(result)
    return ''
