"""declfix_more.py: two follow-ups to declfix.py's residue (Opus 12-08). Each change is kept per unit only if the
unit's object (text, data, relocations) is byte-identical (declfix.signature).

    declfix_more.py passthru FIX.json KR.tsv
        rows of KR.tsv (docs/declfix_kr.tsv) where calls pass FEWER arguments than the definition: pass the caller's
        own parameter of the same position (the register still holds it when the caller has not touched it) and give
        the declaration the definition's prototype (taken from declfix scan's FIX.json).
    declfix_more.py f32args DECL.json [UNIT ...]
        param_class.bits: give the declaration the definition's prototype and make each argument the definition takes
        as f32 an f32 expression: an integer literal of float bits becomes the float literal (IDO still loads it
        with lui/ori into the integer register), a struct member or variable declared s32 is declared f32. Only the
        smallest set of member retypes that keeps the object identical is kept.
"""
import json, re, sys, os, tempfile, struct, collections
HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
sys.path.insert(0, os.path.join(HH, "tools/hh")); os.chdir(HH)
_a, sys.argv = sys.argv, ["declfix.py"]
import declfix as D
sys.argv = _a

def args_at(t,i):
    depth=0; n=0; nonempty=False; j=i
    while j < len(t):
        c=t[j]
        if c in '([{': depth+=1
        elif c in ')]}':
            depth-=1
            if depth==0: return (n+1 if nonempty else 0), j
        elif c==',' and depth==1: n+=1
        elif depth>=1 and not c.isspace(): nonempty=True
        j+=1
    return None, j


def passthru():
    fix = json.load(open(_a[2]))
    rows = [l.rstrip("\n").split("\t") for l in open(_a[3]) if not l.startswith(("#", "unit\t"))]
    want = collections.defaultdict(list)
    for u, line, sym, defn, ar, was, now, why in rows:
        if "reads the missing one" in why or "does not read the missing" in why: want[u].append((sym, defn, now))
    protos = {}
    for r in fix:
        for i in r.get("kr", []):
            e = r["edits"][i]; protos[(r["unit"], e["symbol"])] = e["alts"][0].strip()
    def funcs(text):
        """(name, params, body_start, body_end) of each definition"""
        out = []
        for m in re.finditer(r"^(?!extern)[A-Za-z_][\w \t\*]*?\b(func_[0-9A-F]{8})\s*\(([^;{)]*)\)\s*\{", text, re.M):
            d, i = 1, m.end()
            while d and i < len(text): d += (text[i] == "{") - (text[i] == "}"); i += 1
            ps = [p.strip() for p in m.group(2).split(",")] if m.group(2).strip() not in ("", "void") else []
            out.append((m.group(1), [re.findall(r"\w+", p)[-1] for p in ps], m.end(), i))
        return out
    kept = collections.Counter()
    for unit, items in sorted(want.items()):
        text = open(unit).read(); orig = text
        fs = funcs(text)
        for sym, defn, now in items:
            proto = protos.get((unit, sym))
            if not proto: continue
            n = len([p for p in re.search(r"\((.*)\)", proto).group(1).split(",") if p.strip() not in ("", "void")])
            # calls with fewer args, inside a function that has those params
            edits = []
            for m in re.finditer(r"\b%s(?:__\w+)?\s*\(" % re.escape(sym), text):
                k, end = args_at(text, m.end() - 1)
                if k is None or k >= n: continue
                f = [f for f in fs if f[2] <= m.start() < f[3]]
                if not f: continue
                if len(f[0][1]) < n: edits = None; break
                add = f[0][1][k:n]
                # the parameter must not be assigned before the call in that function
                pre = text[f[0][2]:m.start()]
                if any(re.search(r"\b%s\s*(=[^=]|\+\+|--|\+=|-=)" % a, pre) for a in add): edits = None; break
                edits.append((end, (", " if k else "") + ", ".join(add)))
            if not edits: continue
            new = text
            for pos, ins in sorted(edits, reverse=True): new = new[:pos] + ins + new[pos:]
            lines = new.split("\n")
            hit = [j for j, l in enumerate(lines) if l.strip() == now]
            for j in hit: lines[j] = lines[j][:len(lines[j]) - len(lines[j].lstrip())] + proto
            new = "\n".join(lines)
            with tempfile.TemporaryDirectory() as td:
                a, _ = D.compile_sig(text, td); b, err = D.compile_sig(new, td)
            if a is not None and a == b:
                text = new; fs = funcs(text); kept[unit] += 1
                print("kept   %s %s (%d calls)" % (unit, sym, len(edits)))
            else:
                print("no     %s %s %s" % (unit, sym, "compile" if b is None else "differs"))
        if text != orig: open(unit, "w").write(text)
    print(sum(kept.values()), "kept")


def f32args():
    D.GLOBAL = D.global_typedefs()
    finds = [f for f in json.load(open(_a[2]))["findings"] if f["kind"] == "param_class.bits" and not f["unit"].startswith("src/data/")]
    only = set(_a[3:])
    by = collections.defaultdict(list)
    for f in finds:
        if only and f["unit"] not in only: continue
        by[f["unit"]].append(f)
    def flit(bits):
        v = struct.unpack(">f", struct.pack(">I", bits & 0xFFFFFFFF))[0]
        for p in range(1, 12):
            s = "%.*g" % (p, v)
            if struct.unpack(">f", struct.pack(">f", float(s)))[0] == v:
                if "e" not in s and "." not in s and "inf" not in s and "nan" not in s: s += ".0"
                return s + "f" if "inf" not in s and "nan" not in s else None
    def split_args(t, open_i):
        n, end = args_at(t, open_i)
        inner = t[open_i + 1:end]
        out, depth, cur, starts, pos = [], 0, "", [], open_i + 1
        st = pos
        for k, ch in enumerate(inner):
            if ch == "," and depth == 0: out.append((cur, st)); cur = ""; st = open_i + 2 + k; continue
            depth += ch in "(["; depth -= ch in ")]"; cur += ch
        out.append((cur, st))
        return out, end
    total = 0
    for unit, fs in sorted(by.items()):
        text = open(unit).read()
        with tempfile.TemporaryDirectory() as td:
            ref, _ = D.compile_sig(text, td)
            if ref is None: continue
            edits, _ = D.plan_unit(unit, fs, {})
            for e in edits:
                new = text.split("\n")
                if new[e["line"] - 1] != e["old"]: continue
                proto = e["alts"][0]
                new[e["line"] - 1] = proto
                t = "\n".join(new)
                ptypes = D.split_params(re.search(r"\((.*)\)", proto).group(1))
                name = re.search(r"\b(\w+)\s*\(", proto.replace("extern", "")).group(1)
                fields, ok = set(), True
                # every call of the name
                pieces = []
                for m in re.finditer(r"\b%s\s*\(" % re.escape(name), t):
                    ln = t.rfind("\n", 0, m.start()) + 1
                    if t[ln:m.start()].lstrip().startswith(("extern", "#")) or re.match(r"^\s*[\w \*]+$", t[ln:m.start()]) and t[ln:m.start()].strip(): continue
                    args, end = split_args(t, m.end() - 1)
                    for i, (a, st) in enumerate(args):
                        if i >= len(ptypes) or D.klass(ptypes[i]) != "f32": continue
                        s = a.strip()
                        mm = re.fullmatch(r"\(?\s*(?:\(\s*s32\s*\)\s*)?(0x[0-9A-Fa-f]+|\d+)\s*\)?", s)
                        if mm and int(mm.group(1), 0) > 0xFFFF:
                            fl = flit(int(mm.group(1), 0))
                            if fl: pieces.append((st, st + len(a), a.replace(s, fl))); continue
                        mm = re.search(r"(?:->|\.)\s*(\w+)\s*$", s)
                        if mm: fields.add(mm.group(1)); continue
                        mm = re.fullmatch(r"\w+", s)
                        if mm: fields.add(s); continue
                for st, en, rep in sorted(pieces, reverse=True): t = t[:st] + rep + t[en:]
                spots = []
                for fld in fields:
                    spots += [mm.start(2) for mm in re.finditer(r"(^|[;{]\s*|\n\s*)((?:s32|u32|int)\s+%s\s*;)" % re.escape(fld), t)]
                def retype(tt, keep):
                    for p in sorted(keep, reverse=True):
                        mm = re.match(r"(?:s32|u32|int)", tt[p:]); tt = tt[:p] + "f32" + tt[p + len(mm.group(0)):]
                    return tt
                sig, err = D.compile_sig(retype(t, spots), td)
                if sig == ref:
                    keep = list(spots)
                    for p in list(spots):                      # minimal set: undo each retype that is not needed
                        trial = [q for q in keep if q != p]
                        if D.compile_sig(retype(t, trial), td)[0] == ref: keep = trial
                    t = retype(t, keep); fields = {"%d retyped" % len(keep)}
                    text = t; total += 1
                    print("kept  %s %s fields=%s literals=%d" % (unit, name, sorted(fields), len(pieces)))
                else:
                    print("no    %s %s %s fields=%s" % (unit, name, "compile" if sig is None else "differs", sorted(fields)))
        if text != open(unit).read(): open(unit, "w").write(text)
    print(total, "kept")


if __name__ == "__main__":
    {"passthru": passthru, "f32args": f32args}[_a[1]]()
