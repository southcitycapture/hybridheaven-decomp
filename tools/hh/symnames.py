"""symnames.py: the project's named symbols, for tools that recognise symbols by their address names (docs/NAMING.md).

The tools grew up when every symbol was `func_XXXXXXXX` or `D_XXXXXXXX`, and many find functions, declarations and
private aliases with regexes on those shapes. A symbol renamed from symbol_names.tsv must be treated exactly as its
address name was. Use these instead of the literal shapes:

    FUNC     regex alternative: an address-named function or a function given a name (not `main`: a tool that also
             means `main` says `(?:FUNC|main)`, as it said `func_[0-9A-F]{8}|main` before)
    DATA     regex alternative: an address-named variable (D_) or a variable given a name
    SYM      regex alternative: an address-named function or variable (func_/D_), or any symbol given a name
    address(name)   its address (int) or None; works for address names and given names
    is_symbol(name) True for address names and given names

Only `applied` rows of symbol_names.tsv count (they are the names the tree and symbol_addrs.txt use).
"""
import os, re

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
TABLE = os.path.join(HH, "symbol_names.tsv")


def _load():
    funcs, data, addr = set(), set(), {}
    if os.path.exists(TABLE):
        for line in open(TABLE):
            if not line.strip() or line.startswith("#"): continue
            f = line.rstrip("\n").split("\t")
            if len(f) != 7 or f[5] != "applied": continue
            seg, a, old, new = f[:4]
            (funcs if old.startswith("func_") else data).add(new)
            addr[new] = int(a, 16)
    return funcs, data, addr


FUNC_NAMES, DATA_NAMES, ADDRESSES = _load()
NAMES = FUNC_NAMES | DATA_NAMES


def _alt(names):
    return "".join("|" + re.escape(n) for n in sorted(names, key=lambda n: (-len(n), n)))


FUNC = r"(?:func_[0-9A-F]{8}%s)" % _alt(FUNC_NAMES)
SYM = r"(?:(?:func|D)_[0-9A-F]{8}%s)" % _alt(NAMES)
DATA = r"(?:D_[0-9A-F]{8}%s)" % _alt(DATA_NAMES)
ADDR_NAME = re.compile(r"^(?:func|D|B|jtbl)_([0-9A-F]{8})$")


def address(name):
    m = ADDR_NAME.match(name)
    if m: return int(m.group(1), 16)
    return ADDRESSES.get(name)


def is_symbol(name):
    return bool(ADDR_NAME.match(name)) or name in NAMES
