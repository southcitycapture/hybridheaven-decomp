"""unify_types.py [--write]: replace per-function struct typedefs that have exactly a shared type's layout and field
names (`typedef struct func_X_Vec { f32 x, y, z; } func_X_Vec;`) by the shared type from include/common.h (Vec3f,
Vec3s), in src/ and matched/ together. A file where the old name also has another definition is left alone. Snippets
that only use a type a neighbour snippet of their unit defined are rewritten too. docs/NAMING.md section 2."""
import re, sys, glob, os, collections
ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
SHAPES = {("f32", ("x", "y", "z")): "Vec3f", ("s16", ("x", "y", "z")): "Vec3s"}
DEF = re.compile(r'^[ \t]*(typedef[ \t]+)?struct[ \t]*(\w*)[ \t]*\{([^{}]*)\}[ \t]*(\w*)[ \t]*;[ \t]*\n', re.M | re.S)

def fields(body):
    body = re.sub(r'/\*.*?\*/|//[^\n]*', '', body, flags=re.S)
    out = []
    for d in body.split(';'):
        d = d.strip()
        if not d: continue
        m = re.match(r'(\w+)\s+([\w\s,]+)$', d)
        if not m: return None
        for n in m.group(2).split(','):
            n = n.strip()
            if not re.match(r'^\w+$', n): return None
            out.append((m.group(1), n))
    return out

def shape_of(body):
    f = fields(body)
    if not f or len({t for t, _ in f}) != 1: return None
    return SHAPES.get((f[0][0], tuple(n for _, n in f)))

def convert(text):
    names = {}          # old typedef/tag name -> shared
    spans = []
    for m in DEF.finditer(text):
        sh = shape_of(m.group(3))
        if not sh: continue
        td, tag, alias = m.group(1), m.group(2), m.group(4)
        if not td and alias: continue          # `struct T {..} var;` defines a variable: leave it
        if not td and not tag: continue
        for n in (tag, alias):
            if n:
                if names.get(n, sh) != sh: return text, {}
                names[n] = sh
        spans.append(m.span())
    if not names: return text, {}
    # a name that is also given a different definition elsewhere in the file: leave the file alone
    for n in names:
        other = re.findall(r'\bstruct\s+%s\s*\{' % re.escape(n), text)
        if len(other) > sum(1 for a, b in spans if re.search(r'\bstruct\s+%s\s*\{' % re.escape(n), text[a:b])): return text, {}
        if re.search(r'\b(?:union|enum)\s+%s\b' % re.escape(n), text): return text, {}
    out = []; last = 0
    for a, b in spans:
        out.append(text[last:a]); last = b
    out.append(text[last:])
    t = "".join(out)
    for n, sh in names.items():
        # private alias lines for the old name go too
        t = re.sub(r'^[ \t]*#[ \t]*define[ \t]+%s[ \t]+\w+[ \t]*\n' % re.escape(n), '', t, flags=re.M)
        t = re.sub(r'^[ \t]*#[ \t]*undef[ \t]+%s[ \t]*\n' % re.escape(n), '', t, flags=re.M)
        t = re.sub(r'\bstruct\s+%s\b' % re.escape(n), sh, t)
        t = re.sub(r'\b%s\b' % re.escape(n), sh, t)
    return t, names

if __name__ == "__main__":
    write = "--write" in sys.argv
    stats = collections.Counter(); files = []
    for p in sorted(glob.glob(ROOT + "/src/**/*.c", recursive=True) + glob.glob(ROOT + "/matched/*/*.c")):
        t = open(p, encoding="latin-1").read()
        n, names = convert(t)
        if names:
            stats[p.split("/")[len(ROOT.split("/"))]] += 1
            files.append((p, dict(names)))
            if write: open(p, "w", encoding="latin-1").write(n)
    # snippets that use a type a neighbour snippet of the same unit defined (hoisted by srcbuild)
    fo = {}
    for h in glob.glob(ROOT + "/asm/nonmatchings/*/*/*.s"):
        sg, cf, fn = h.split("/")[-3:]; fo.setdefault((sg, fn[:-2]), []).append(cf)
    unit_names = {}
    for p, ns in files:
        r = os.path.relpath(p, ROOT)
        if r.startswith("src/"): unit_names[r[4:-2]] = ns
    done = {p for p, _ in files}
    for p in sorted(glob.glob(ROOT + "/matched/*/*.c")):
        if p in done: continue
        sg, fn = p.split("/")[-2], os.path.basename(p)[:-2]
        cf = fo.get((sg, fn))
        if not cf or len(cf) != 1: continue
        ns = unit_names.get("%s/%s" % (sg, cf[0]))
        if not ns: continue
        t = open(p, encoding="latin-1").read(); n = t; used = []
        src = open("%s/src/%s/%s.c" % (ROOT, sg, cf[0]), encoding="latin-1").read()
        for name in ns:
            if re.search(r'\b%s\b' % re.escape(name), n):
                sh = ns[name]
                n = re.sub(r'\bstruct\s+%s\b' % re.escape(name), sh, n)
                n = re.sub(r'\b%s\b' % re.escape(name), sh, n); used.append(name)
        if used:
            files.append((p, {u: ns[u] for u in used})); stats["matched-uses"] += 1
            if write: open(p, "w", encoding="latin-1").write(n)
    for p, ns in files: print(os.path.relpath(p, ROOT), " ".join(sorted(ns)))
    print(dict(stats), file=sys.stderr)
