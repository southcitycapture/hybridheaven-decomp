"""declfix.py: give callers the true prototype of a function, where the ROM stays the same (Opus 12-07).

    declfix.py scan DECL.json OUT.json [UNIT.c ...]   try every fix per unit, keep the ones that compile to the same object
    declfix.py apply OUT.json                         write the kept fixes to src/ and to the registry snippets
    DECLFIX_KR=1 declfix.py scan ...                  also: where the definition's prototype fails only because a call
                                                      in the unit passes another number of arguments, write the
                                                      definition's return type with no parameter list (`extern s32
                                                      f();`), what the original compiled the call against (12-08)

Works from decl_scan.py's findings (`decl_scan.py --json DECL.json`):
  - a local declaration that disagrees with the definition (param_count, param_class*, return_mismatch.void_unused /
    .dropped / .class) is rewritten as the definition's prototype;
  - a call with no declaration in scope (implicit_call.int / .void_unused) gets the definition's prototype placed
    right before the calling function (in its snippet and in src).
The prototype is spelled with the definition's types where the caller's unit can name them; a pointer to a type the
unit cannot name becomes `void *` (same class, same register), and a struct or typedef by value it cannot name keeps
the caller's own spelling when that has the same class (else the fix is not tried). Each unit is compiled before and
after (srcbuild.compile_file, the real asm-processor path); a fix is kept only when .text, .rodata, .data, .bss and
every relocation are byte-identical. A fix that does not compile (a call with another number of arguments than the
definition) or that changes the object is reported, never forced: those are evidence that a call, a declaration or
the definition itself is not what the ROM does.
"""
import collections, json, os, re, sys, tempfile
from multiprocessing import Pool

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
os.chdir(HH)
sys.path.insert(0, os.path.join(HH, "tools/hh"))
_argv, sys.argv = sys.argv, ["srcbuild.py", "none"]
import srcbuild as S
sys.argv = _argv
from elftools.elf.elffile import ELFFile

DECL_KINDS = ("param_count", "param_class", "param_class.bits", "return_mismatch.void_unused",
              "return_mismatch.dropped", "return_mismatch.class")
IMPLICIT_KINDS = ("implicit_call.int", "implicit_call.void_unused")
BASIC = {"void", "char", "short", "int", "long", "float", "double", "unsigned", "signed", "const", "volatile",
         "s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64"}
KR_FALLBACK = os.environ.get("DECLFIX_KR") == "1"   # see scan_unit: old-style declaration where only arity fails
DEF_AT = re.compile(r"defined (src/\S+\.c):(\d+) as")


def global_typedefs():
    """typedef and struct tag names every unit sees (include/ headers)"""
    names = set()
    for root, _, files in os.walk("include"):
        for f in files:
            if not f.endswith(".h"): continue
            t = open(os.path.join(root, f), errors="replace").read()
            t = re.sub(r"/\*.*?\*/", " ", t, flags=re.S)
            names |= set(re.findall(r"\btypedef\b[^;]*?\b(\w+)\s*(?:\[[^\]]*\]\s*)*;", t))
            names |= set(re.findall(r"\}\s*(\w+)\s*;", t))
            names |= {"struct " + n for n in re.findall(r"\bstruct\s+(\w+)\s*\{", t)}
    return names


GLOBAL = None


def split_params(text):
    out, depth, cur = [], 0, ""
    for ch in text:
        if ch == "," and depth == 0: out.append(cur.strip()); cur = ""; continue
        depth += ch in "(["; depth -= ch in ")]"; cur += ch
    if cur.strip(): out.append(cur.strip())
    return out


def strip_name(p):
    """type of a parameter declaration: `f32 arg0` -> `f32`, `void (*cb)(s32)` -> `void (*)(s32)`, `u8 a[4]` -> `u8 *`"""
    p = " ".join(p.split())
    if p in ("void", "..."): return p
    m = re.match(r"^(.*\(\s*\*+)\s*\w+\s*(\).*)$", p)
    if m: return m.group(1) + m.group(2)
    m = re.match(r"^(.*?)\s*\b(\w+)\s*((?:\[[^\]]*\]\s*)*)$", p)
    if not m or not re.search(r"\w", m.group(1)): return p           # unnamed parameter: the whole text is the type
    t = m.group(1).strip()
    if m.group(3): t += " *"                                          # an array parameter is a pointer
    return t


def header_of(path, line):
    """the definition header starting at `line` (1-based): (return type text, name, [param texts] | None for K&R)"""
    lines = open(path, errors="replace").read().splitlines()
    text = ""
    for l in lines[line - 1:line + 15]:
        text += " " + l
        if "{" in l: break
    text = text.split("{")[0].strip()
    m = re.match(r"^(?:static\s+)?(.*?)\b(func_[0-9A-F]{8}|[A-Za-z_]\w*)\s*\((.*)\)\s*$", text)
    if not m: return None
    ret, name, params = m.group(1).strip(), m.group(2), m.group(3).strip()
    if params and params != "void" and all(re.fullmatch(r"\w+", p.strip()) for p in params.split(",")):
        return ret, name, None                                        # old-style (K&R)
    return ret, name, [strip_name(p) for p in split_params(params)] if params else []


def nameable(t):
    words = re.findall(r"\b(?:struct|union|enum)\s+\w+|\b\w+\b", t)
    for w in words:
        if w in BASIC or w in GLOBAL: continue
        if re.match(r"(?:struct|union|enum)\s", w) and ("struct " + w.split()[1]) in GLOBAL: continue
        return False
    return True


def klass(t):
    t = " ".join(t.split())
    if "*" in t or "[" in t: return "ptr"
    if re.search(r"\b(f32|float)\b", t): return "f32"
    if re.search(r"\b(f64|double)\b", t): return "f64"
    if re.search(r"\b(s64|u64|long long)\b", t): return "i64"
    if t == "void": return "void"
    if re.search(r"\b(s8|u8|s16|u16|s32|u32|char|short|int|long|unsigned|signed|enum)\b", t): return "int"
    return "other"


def spell(t, caller=None):
    """the definition's type as the caller's unit can write it, else None"""
    if nameable(t): return t
    k = klass(t)
    if k == "ptr" and "(" not in t: return "void *"
    if k == "ptr": return "void *"                                    # function pointer to unnamed types
    if caller is not None and klass(caller) == k and k != "other": return caller
    if caller is not None and k == "other" and nameable(caller) is False: return None
    return None


DECL_LINE = re.compile(r"^(\s*)(extern\s+)?(.*?)\b(%s)\s*\((.*)\)\s*;\s*(//.*|/\*.*\*/\s*)?$")


def parse_decl_line(line, name):
    m = re.match(DECL_LINE.pattern % re.escape(name), line)
    if not m or "," in m.group(3) or "=" in m.group(3) or "(" in m.group(3): return None
    params = m.group(5).strip()
    return dict(indent=m.group(1), ret=m.group(3).strip(), name=m.group(4),
                params=None if params == "" else [strip_name(p) for p in split_params(params)] if params != "void" else [])


def proto(defn, name, caller_ret=None, caller_params=None, keep_caller=False):
    """`extern RET NAME(PARAMS);` from the definition, spelled for the caller's unit (None if not possible)"""
    ret, _, params = defn
    if params is None: return None
    cr = spell(ret, caller_ret)
    if keep_caller and caller_ret is not None and klass(caller_ret) == klass(ret): cr = caller_ret
    if cr is None: return None
    ps = []
    for i, p in enumerate(params):
        if p == "...": ps.append(p); continue
        c = caller_params[i] if caller_params and i < len(caller_params) else None
        s = spell(p, c)
        if keep_caller and c is not None and klass(c) == klass(p): s = c
        if s is None: return None
        ps.append(s)
    r = cr if cr.endswith("*") else cr + " "
    return "extern %s%s(%s);" % (r, name, ", ".join(ps) if ps else "void")


def signature(obj):
    """everything that reaches the ROM: section bytes and relocations"""
    out = {}
    with open(obj, "rb") as fh:
        e = ELFFile(fh)
        syms = e.get_section_by_name(".symtab")
        for s in e.iter_sections():
            n = s.name
            if n in (".text", ".rodata", ".data", ".sdata", ".late_rodata"):
                out[n] = s.data()
            elif n in (".bss", ".sbss"):
                out[n] = s["sh_size"]
            elif n.startswith(".rel") and n.split(".")[-1] in ("text", "rodata", "data", "sdata"):
                rel = []
                for r in s.iter_relocations():
                    sym = syms.get_symbol(r["r_info_sym"])
                    nm = sym.name if sym.name else "sec%d" % sym["st_shndx"]
                    rel.append((r["r_offset"], r["r_info_type"], nm))
                out[n] = rel
    return out


def compile_sig(text, td):
    obj, err = S.compile_file(text, td)
    if obj is None: return None, err
    return signature(obj), ""


def def_line_index(lines, func):
    for i, l in enumerate(lines):
        m = S.DEFN.match(l) or S.KR_DEFN.match(l)
        if m and m.group(1) == func: return i
    return None


def plan_unit(unit, findings, defs_cache):
    """candidate edits for one unit: [(id, kind, symbol, op)] where op is ('replace', line_no, old, new) or
    ('insert', func, text)"""
    lines = open(unit, errors="replace").read().splitlines()
    edits, skipped = [], []
    seen_lines, seen_ins = set(), set()
    for f in findings:
        kind, sym, ln = f["kind"], f["symbol"], f["line"]
        m = DEF_AT.search(f["detail"])
        if not m: skipped.append((f, "no definition")); continue
        key = (m.group(1), int(m.group(2)))
        if key not in defs_cache: defs_cache[key] = header_of(*key)
        defn = defs_cache[key]
        if defn is None: skipped.append((f, "definition header not parsed")); continue
        if defn[2] is None: skipped.append((f, "definition is K&R")); continue
        if kind in DECL_KINDS:
            if ln in seen_lines: continue
            seen_lines.add(ln)
            old = lines[ln - 1]
            name = None
            for cand in re.findall(r"\b\w+\b", old):
                if cand == sym or cand.startswith(sym + "__"):
                    name = cand; break
            d = parse_decl_line(old, name) if name else None
            if d is None: skipped.append((f, "declaration line not a single prototype: " + old.strip()[:80])); continue
            alts = []
            for keep in (False, True):
                p = proto(defn, d["name"], d["ret"], d["params"], keep_caller=keep)
                if p and d["indent"] + p not in alts: alts.append(d["indent"] + p)
            if not alts: skipped.append((f, "type not nameable in this unit")); continue
            kr = re.sub(r"\(.*\);$", "();", alts[0])
            edits.append(dict(kind=kind, symbol=sym, op="replace", line=ln, old=old, alts=alts, kr=kr))
        elif kind in IMPLICIT_KINDS:
            caller = re.match(r"in (\w+)", f["detail"]).group(1)
            if (caller, sym) in seen_ins: continue
            seen_ins.add((caller, sym))
            p = proto(defn, sym)
            alts = [p] if p else []
            old_style = "extern %s%s();" % ((defn[0] + " ") if not defn[0].endswith("*") else defn[0], sym)
            if nameable(defn[0]) or klass(defn[0]) == "ptr":
                if not nameable(defn[0]): old_style = "extern void *%s();" % sym
                alts.append(old_style)
            if not alts: skipped.append((f, "type not nameable in this unit")); continue
            edits.append(dict(kind=kind, symbol=sym, op="insert", func=caller, alts=alts))
    return edits, skipped


def apply_edits(text, edits, choice, lenient=False):
    """text with edits applied; choice[i] = index into edits[i]['alts'] (None = skip)"""
    lines = text.splitlines()
    inserts = collections.defaultdict(list)
    for e, c in zip(edits, choice):
        if c is None: continue
        if e["op"] == "replace":
            ln = e["line"] - 1
            if lines[ln] != e["old"]:
                near = [j for j in range(max(0, ln - 5), min(len(lines), ln + 6)) if lines[j] == e["old"]]
                if lenient and len(near) != 1:
                    print("skipped (line changed since the scan): %s" % e["old"].strip()[:80]); continue
                if len(near) != 1: raise ValueError("line moved")
                ln = near[0]
            lines[ln] = e["alts"][c]
        else:
            inserts[e["func"]].append(e["alts"][c])
    for func, add in inserts.items():
        i = def_line_index(lines, func)
        if i is None: raise ValueError("no definition of " + func)
        lines[i:i] = add
    return "\n".join(lines) + ("\n" if text.endswith("\n") else "")


def scan_unit(args):
    unit, findings = args
    defs_cache = {}
    edits, skipped = plan_unit(unit, findings, defs_cache)
    res = dict(unit=unit, edits=edits, choice=[None] * len(edits), why={},
               skipped=[(f["kind"], f["symbol"], f["line"], w) for f, w in skipped])
    if not edits: return res
    text = open(unit, errors="replace").read()
    with tempfile.TemporaryDirectory() as td:
        ref, err = compile_sig(text, td)
        if ref is None:
            res["error"] = "unit does not compile as is: " + err[-300:]; return res
        def ok(choice):
            try: t = apply_edits(text, edits, choice)
            except ValueError as e: return False, str(e)
            sig, err = compile_sig(t, td)
            if sig is None:
                msg = [l for l in err.splitlines() if "rror" in l or "arguments" in l]
                return False, "compile: " + " ".join(" ".join(msg[:2]).split())[:200]
            return sig == ref, "" if sig == ref else "object differs"
        # first: every edit with its first alternative at once
        allc = [0] * len(edits)
        good, _ = ok(allc)
        if good:
            res["choice"] = allc; return res
        # else one at a time, each alternative in order, on top of what is kept so far
        cur = [None] * len(edits)
        for i, e in enumerate(edits):
            for c in range(len(e["alts"])):
                trial = list(cur); trial[i] = c
                good, why = ok(trial)
                if good: cur = trial; break
                res["why"].setdefault(i, []).append(why)
            whys = res["why"].get(i, [])
            if KR_FALLBACK and cur[i] is None and e.get("kr") and whys and all("number of arguments" in w for w in whys):
                # a call in this unit passes another number of arguments than the definition takes: the original
                # made it with no prototype in scope, so say only what is known, the return type
                e["alts"].append(e["kr"]); trial = list(cur); trial[i] = len(e["alts"]) - 1
                good, why = ok(trial)
                if good: cur = trial; res.setdefault("kr", []).append(i)
                else: e["alts"].pop(); res["why"][i].append("old-style: " + why)
        res["choice"] = cur
    return res


def cmd_scan(decl_json, out, units=None):
    global GLOBAL
    GLOBAL = global_typedefs()
    findings = json.load(open(decl_json))["findings"]
    by = collections.defaultdict(list)
    for f in findings:
        if f["kind"] in DECL_KINDS + IMPLICIT_KINDS and not f["unit"].startswith("src/data/"):
            if units and f["unit"] not in units: continue
            by[f["unit"]].append(f)
    jobs = sorted(by.items(), key=lambda kv: -os.path.getsize(kv[0]))
    with Pool(int(os.environ.get("JOBS", "4")), initializer=_init) as pool:
        results = []
        for r in pool.imap_unordered(scan_unit, jobs):
            results.append(r)
            kept = sum(c is not None for c in r["choice"])
            print("%-36s %3d kept of %3d edits%s" % (r["unit"], kept, len(r["edits"]),
                  "  ERROR " + r["error"][:80] if "error" in r else ""), flush=True)
    json.dump(sorted(results, key=lambda r: r["unit"]), open(out, "w"), indent=0)


def _init():
    global GLOBAL
    GLOBAL = global_typedefs()


def snippet_paths(unit):
    seg = unit.split("/")[1]
    text = open(unit, errors="replace").read()
    return [("matched/%s/%s.c" % (seg, n)) for n in S.defined_functions(text) if os.path.exists("matched/%s/%s.c" % (seg, n))]


def cmd_apply(out):
    results = json.load(open(out))
    report = collections.Counter()
    for r in results:
        edits, choice = r["edits"], r["choice"]
        if not any(c is not None for c in choice): continue
        unit = r["unit"]
        text = open(unit, errors="replace").read()
        snips = snippet_paths(unit)
        stexts = {p: open(p).read() for p in snips}
        final = list(choice)
        for i, (e, c) in enumerate(zip(edits, choice)):
            if c is None: continue
            new = e["alts"][c]
            if e["op"] == "replace":
                hit = False
                for p, t in stexts.items():
                    ls = t.split("\n")
                    for j, l in enumerate(ls):
                        if l.strip() == e["old"].strip():
                            ls[j] = l[:len(l) - len(l.lstrip())] + new.strip(); hit = True
                    stexts[p] = "\n".join(ls)
                report["replace.snippet" if hit else "replace.src_only"] += 1
            else:
                seg = unit.split("/")[1]
                p = "matched/%s/%s.c" % (seg, e["func"])
                if p not in stexts:
                    report["insert.no_snippet"] += 1; final[i] = None; continue
                ls = stexts[p].split("\n")
                k = def_line_index(ls, e["func"])
                if k is None:
                    report["insert.no_def_in_snippet"] += 1; final[i] = None; continue
                ls[k:k] = [new]; stexts[p] = "\n".join(ls)
                report["insert.snippet"] += 1
        open(unit, "w").write(apply_edits(text, edits, final, lenient=True))
        for p, t in stexts.items():
            if t != open(p).read(): open(p, "w").write(t)
    print(dict(report))


if __name__ == "__main__":
    if sys.argv[1] == "scan": cmd_scan(sys.argv[2], sys.argv[3], set(sys.argv[4:]) or None)
    elif sys.argv[1] == "apply": cmd_apply(sys.argv[2])
    else: print(__doc__); sys.exit(2)
