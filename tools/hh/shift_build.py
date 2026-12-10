"""shift_build.py: generate the inputs of the shiftable (non-matching) link, `make SHIFT=1` (Milestone 4, docs/SHIFTABLE.md).

    shift_build.py [--no-qualify] [--no-anchor] [--report build/shift/report.json]

The matching link (`make`) is not touched. This writes, under build/shift/:
  hybridheaven.ld   the matching script without its address assertions (they stay in the matching script only), with an
                    anchor symbol `__anc_<seg>_<n> = .;` before every input section line, and with the qualified copy of
                    an object in place of the original where one was written
  syms.ld           every symbol definition of the four matching definition files (undefined_syms_auto.txt,
                    undefined_funcs_auto.txt, build/extern_syms.ld, build/libultra_syms.ld), rewritten:
                      - a number with one owner segment becomes `name = <label>;` when an object of that segment defines a
                        global at exactly that address (libultra: `func_80026300 = osSendMesg;`), else
                        `name = __anc_<seg>_<n> + delta;` (the nearest anchor at or below the address);
                      - a number in RAM shared by several overlays gets one qualified copy per owner that is referenced:
                        `file013.D_80241234 = ...;` (owner chosen per referrer, below);
                      - `alias = base;` is resolved from the referrer's segment the same way;
                      - numbers outside every segment, and those whose owner cannot be told, stay numbers
  obj/<path>.o      a copy of every object that needs a rename (objcopy --redefine-syms): address-named names that more than
                    one segment defines, or whose owner depends on the referrer, become `<segment>.<name>`
  link.args         the ld arguments (without -o/-Map) shared by the Makefile and shift_probe.py

Owner of a name referenced from segment S (`bind`):
  1. defined by an object of S                       -> S
  2. defined by objects of other segments           -> the only one that can be loaded together with S (RAM ranges do
                                                        not overlap); several such -> the overlay load graph decides
                                                        (tools/hh/overlay_graph.json, not written yet), else unresolved
  3. a number                                       -> S if S maps the address, else the only segment that maps it,
                                                        else (several overlays) as in 2
  An unresolved name keeps its plain name: with -z muldefs the first definition wins, as in the matching link. The probe
  counts these (`unresolved`), and `muldefs` in report.json says whether the link still needs -z muldefs.
The unshifted shiftable link must give the matching image byte for byte (`make SHIFT=1` checks it).
"""
import argparse, bisect, collections, json, os, re, struct, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import symnames


def _renames():
    out = {}
    if os.path.exists(symnames.TABLE):
        for line in open(symnames.TABLE):
            f = line.rstrip("\n").split("\t")
            if not line.startswith("#") and len(f) == 7 and f[5] == "applied": out[f[2]] = f[3]
    return out


RENAMED = _renames()


def _guarded(fn_job):
    fn, job = fn_job
    try:
        return ("ok", fn(job))
    except BaseException as e:                    # SystemExit too: a dead worker would leave Pool.map waiting forever
        return ("error", "%s: %s" % (type(e).__name__, e))


def pool_map(fn, jobs, j, timeout=900):
    """[fn(job)] over a fork pool of j workers. A job that raises fails the run (SystemExit with its message), and so
    does one that takes longer than `timeout` seconds: nothing waits forever. fn must be a module-level function."""
    import multiprocessing
    with multiprocessing.get_context("fork").Pool(max(1, j)) as pool:
        pending = [pool.apply_async(_guarded, ((fn, job),)) for job in jobs]
        out = []
        for job, r in zip(jobs, pending):
            try:
                st, v = r.get(timeout)
            except multiprocessing.TimeoutError:
                pool.terminate(); raise SystemExit("worker timed out after %ds on %r" % (timeout, job))
            if st != "ok":
                pool.terminate(); raise SystemExit("worker failed on %r: %s" % (job, v))
            out.append(v)
        return out


def symname(old):
    """the name the tree uses now for the address-named symbol OLD (symbol_names.tsv, docs/NAMING.md)"""
    return RENAMED.get(old, old)


def addr_name(n):
    """N's address name (func_X / D_X) when N is a given name, else N"""
    if n in symnames.NAMES:
        a = symnames.address(n)
        if a is not None: return ("func_%08X" if n in symnames.FUNC_NAMES else "D_%08X") % a
    return n

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))
OUT = "build/shift"
SYMFILES = ["undefined_syms_auto.txt", "undefined_funcs_auto.txt", "build/extern_syms.ld", "build/libultra_syms.ld"]
ASSERT = re.compile(r'^[ \t]*ASSERT\(ABSOLUTE\(\.\) == 0x[0-9A-Fa-f]+, "[^"]*"\);\n', re.M)
INPUT = re.compile(r'^([ \t]+)(build/\S+\.o)\((\.\w+)\);$', re.M)
LABEL_SHAPE = re.compile(r'(func_|D_|B_|jtbl_|\.L)[0-9A-F]{8}')


def is_label(n):
    """an address-named label (func_/D_/B_/jtbl_/.L) or a symbol given a name (symnames.py, symbol_names.tsv)"""
    return bool(LABEL_SHAPE.match(n)) or n in symnames.NAMES


def resolve_pattern(pat):
    """a regex (overlay_graph.json) with address names in it: each as the name the tree uses now (symname)"""
    return re.sub(r'\b(?:func|D)_[0-9A-F]{8}\b', lambda m: re.escape(symname(m.group(0))), pat)


def split_qualified(n):
    """SEG__NAME (a name qualified with its segment by this build) -> (SEG, NAME), else None"""
    m = re.fullmatch(r'(main|file\d{3})__(.+)', n)
    return (m.group(1), m.group(2)) if m and is_label(m.group(2)) else None
DEF = re.compile(r'^\s*("?)([.\w]+)\1\s*=\s*([^;]+);')
SHN_UNDEF, SHN_ABS = 0, 0xFFF1


class Elf:
    """Minimal big-endian ELF32 reader: sections, symbols, relocations, words."""
    def __init__(self, path):
        d = self.d = open(path, "rb").read()
        shoff, = struct.unpack_from(">I", d, 0x20)
        shentsize, shnum, shstrndx = struct.unpack_from(">HHH", d, 0x2E)
        raw = [struct.unpack_from(">IIIIIIIIII", d, shoff + i * shentsize) for i in range(shnum)]
        stro = raw[shstrndx][4]
        nm = lambda o, base=stro: d[base + o:d.index(b"\0", base + o)].decode("latin-1")
        self.sec = [dict(name=nm(r[0]), type=r[1], flags=r[2], addr=r[3], off=r[4], size=r[5], link=r[6], info=r[7]) for r in raw]
        self.byname = {s["name"]: i for i, s in enumerate(self.sec)}
        self.sym = []           # (name, value, shndx, info)
        if ".symtab" in self.byname:
            st = self.sec[self.byname[".symtab"]]; strs = self.sec[st["link"]]["off"]
            for n, v, sz, info, other, shndx in struct.iter_unpack(">IIIBBH", d[st["off"]:st["off"] + st["size"]]):
                self.sym.append((nm(n, strs), v, shndx, info))

    def relocs(self):
        """yield (target section index, place, type, symbol index)"""
        for s in self.sec:
            if s["type"] != 9: continue
            for off, info in struct.iter_unpack(">II", self.d[s["off"]:s["off"] + s["size"]]):
                yield s["info"], off, info & 0xFF, info >> 8

    def words(self, i):
        s = self.sec[i]
        if s["type"] == 8: return []
        return struct.unpack(">%dI" % (s["size"] // 4), self.d[s["off"]:s["off"] + s["size"] // 4 * 4])

    def globals(self):
        """(defined global names, undefined names) of a relocatable object"""
        d, u = set(), set()
        for n, v, x, info in self.sym:
            if not n or (info & 0xF) in (3, 4): continue
            if x == SHN_UNDEF: u.add(n)
            elif info >> 4 in (1, 2): d.add(n)
        return d, u


def qname(seg, name):
    return "%s__%s" % (seg, name)


def quote(name):
    return '"%s"' % name if not re.fullmatch(r'[A-Za-z_][\w]*', name) else name


def parse_script(text):
    """-> (segment -> [objects], object -> segment) for the code segments (those with a _TEXT_START)."""
    segs = collections.OrderedDict(); owner = {}
    cur = None
    for line in text.splitlines():
        m = re.match(r'^    \.(\w+?)(_bss)? .*:', line)
        if m: cur = m.group(1); continue
        m = re.match(r'^\s+(\w+)_TEXT_START = \.;', line)
        if m and m.group(1) != "entry": segs.setdefault(m.group(1), [])
        m = INPUT.match(line)
        if m and cur in segs:
            o = m.group(2)
            if owner.setdefault(o, cur) != cur: raise SystemExit("%s is in two segments (%s, %s)" % (o, owner[o], cur))
            if o not in segs[cur]: segs[cur].append(o)
    return segs, owner


def read_defs():
    """[(file, line index, name, expr)] for every definition in the four files, and the raw lines"""
    defs, lines = [], {}
    for f in SYMFILES:
        ls = lines[f] = open(f).read().splitlines(True)
        for i, line in enumerate(ls):
            m = DEF.match(line)
            if m: defs.append((f, i, m.group(2), m.group(3).strip()))
    return defs, lines


def anchor_script(text):
    """strip the assertions; an anchor before every input section line of a code segment"""
    text = ASSERT.sub("", text)
    out, cur, n = [], None, collections.Counter()
    for line in text.splitlines(True):
        m = re.match(r'^    \.(\w+?)(_bss)? .*:', line)
        if m: cur = m.group(1)
        m = INPUT.match(line.rstrip("\n"))
        if m and cur is not None:
            n[cur] += 1
            out.append("%s__anc_%s_%d = .;\n" % (m.group(1), cur, n[cur]))
        out.append(line)
    return "".join(out)


def ld(script_path, symfiles, out, muldefs=True, emit_relocs=False, mapfile=None):
    cmd = ["mips-linux-gnu-ld", "-T", script_path]
    for f in symfiles: cmd += ["-T", f]
    cmd += ["--no-check-sections"] + (["-z", "muldefs"] if muldefs else []) + (["--emit-relocs"] if emit_relocs else [])
    if mapfile: cmd += ["-Map", mapfile]
    r = subprocess.run(cmd + ["-o", out], capture_output=True, text=True, timeout=600)
    return r


class Layout:
    """Segment ranges, anchors and object-defined global labels, read from a linked ELF of the anchored script."""
    def __init__(self, elf, segs):
        S = {}
        for n, v, x, i in elf.sym:
            if x != SHN_UNDEF: S.setdefault(n, (v, x))
        self.range = {s: (S[s + "_VRAM"][0], S[s + "_VRAM_END"][0]) for s in segs}
        self.sec_seg = {}
        for i, s in enumerate(elf.sec):
            m = re.fullmatch(r'\.(\w+?)(_bss)?', s["name"])
            if m and m.group(1) in segs: self.sec_seg[i] = m.group(1)
        self.anchors = collections.defaultdict(list)
        for n, (v, x) in S.items():
            if n.startswith("__anc_") and x in self.sec_seg: self.anchors[self.sec_seg[x]].append((v, n))
        for a in self.anchors.values(): a.sort()

    def maps(self, addr):
        return [s for s, (lo, hi) in self.range.items() if lo <= addr < hi]

    def overlap(self, a, b):
        (a0, a1), (b0, b1) = self.range[a], self.range[b]
        return a != b and a0 < b1 and b0 < a1

    def anchor(self, seg, addr):
        a = self.anchors.get(seg, [])
        k = bisect.bisect_right(a, (addr, "~")) - 1
        return a[k] if k >= 0 else None


# ---- phase 2: the memory map as a chain (docs/SHIFTABLE.md section 1)
# A code overlay is linked where the game's allocator will put it: the bump allocator func_800044BC (D_80089470
# starts at the end of file008) and func_8022AF94 (files 58-98 at D_801BBC10 + size of file057).
FOLLOWS = dict([("file009", "file008"), ("file024", "file008"), ("file025", "file008"), ("file010", "file009"),
                ("file011", "file010")] + [("file%03d" % k, "file011") for k in list(range(12, 24)) + [54]] +
               [("file%03d" % k, "file025") for k in range(26, 54)] + [("file%03d" % k, "file057") for k in range(58, 99)])
# Top-of-memory overlays: func_80016E40(size) sets D_801BBC10 = TOP - size (heapMallocTop func_8001F364: the heap
# ends at 0x8038F800, a 0x10 header, mask 7 then), func_80004484 / func_80126A0C load the file there. The sizes are
# literals in the loaders (ALLOC_SITES). In the shiftable build the size comes from the link: __shift_alloc_X =
# MAX(literal, the segment's RAM extent), the segment is linked at TOP - __shift_alloc_X, and a post-link fixup
# writes __shift_alloc_X into the loaders' immediates (equal to the literal when nothing grew: shift_fixup --check).
# file057's allocation also holds the opponent overlay (058-098) that func_8022AF94 loads right after it.
DATA_SELF = ("file023",)                    # data-only files in a slot whose words point into themselves
TOP = 0x8038F7E0
TOP_ALLOC = {"file057": 0x36FC0, "file056": 0x1A000, "file055": 0xC000, "file099": 0x4000, "file100": 0x4000}
ALLOC_SITES = {"file099": ["func_801237AC"], "file100": ["func_801256C4"], "file056": ["func_801256C4", "func_8021D624"],
               "file055": ["func_801079B0", "func_801235D0", "func_80123934"], "file057": ["func_8021B200"]}
SINGLE_LI = {"file055", "file099", "file100"}                          # one-instruction `li a0, SIZE` loaders (checked)
LOW_LIMIT = min(TOP - v for v in TOP_ALLOC.values())                   # 0x80358820: the lowest top overlay (unshifted)
LOW_LIMIT_EXPR = "__shift_low_limit"                                   # the same, from the link


def alloc_exprs(text):
    """ld assignments of __shift_alloc_X (a top overlay's allocation) and __shift_low_limit"""
    def extent(seg):
        e = "SIZEOF(.%s)" % seg
        return e + (" + SIZEOF(.%s_bss)" % seg if re.search(r'^    \.%s_bss ' % seg, text, re.M) else "")
    out = []
    for seg, lit in TOP_ALLOC.items():
        e = extent(seg)
        if seg == "file057":
            # + the largest opponent overlay (058-098), loaded right after file057 (func_8022AF94)
            kids = [extent(k) for k, f in sorted(FOLLOWS.items()) if f == seg and re.search(r'^    \.%s ' % k, text, re.M)]
            m = kids[0] if kids else "0"
            for k in kids[1:]: m = "MAX(%s, %s)" % (m, k)
            e = "%s + %s" % (e, m)
        need = "ALIGN(%s, 0x10)" % e
        if seg in SINGLE_LI:
            # its loaders load the size with one instruction (`li a0, SIZE`: addiu, or ori): past 0xFFFF only a lui
            # can, so the allocation rounds up to a multiple of 0x10000 there (make_fixups, kind li)
            need = "(%s > 0xFFFF ? ALIGN(%s, 0x10000) : %s)" % (need, need, need)
        out.append("    __shift_alloc_%s = MAX(0x%X, %s);\n" % (seg, lit, need))
    m = "__shift_alloc_" + list(TOP_ALLOC)[0]
    for seg in list(TOP_ALLOC)[1:]: m = "MAX(%s, __shift_alloc_%s)" % (m, seg)
    out.append("    __shift_low_limit = 0x%X - %s;\n" % (TOP, m))
    return "".join(out)
# The regions after main: files 2 (frame buffer), 4 and 7 (no ROM data; sizes from the RAM table), then file008.
# main_VRAM_END is aligned to 0x40 for file 2 (800CE990 -> 800CE9C0).
REGIONS = [("file002", "ALIGN(main_VRAM_END, 0x40)"), ("file004", "__shift_region_file002 + 0x25800"),
           ("file007", "__shift_region_file004 + 0x1000"), ("file008", "__shift_region_file007 + 0x12670")]
REGION_SIZE = {"file002": 0x25800, "file004": 0x1000, "file007": 0x12670}
REGION_SYMS = {"D_800CE9C0": "__shift_region_file002", "D_800F41C0": "__shift_region_file004",
               "D_800F51C0": "__shift_region_file007", "D_800FB3C0": "__shift_region_file007 + 0x6200",
               "D_801077C0": "__shift_region_file007 + 0x12600", "D_80107830": "file008_VRAM"}


REGION_BASE = {"file002": 0x800CE9C0, "file004": 0x800F41C0, "file007": 0x800F51C0}   # unshifted


def region_sym(n, e):
    """a script name inside a RAM-only region (D_801077E0, file007 + 0x12620: a DMA target) moves with the region"""
    if addr_name(n) in REGION_SYMS: return REGION_SYMS[addr_name(n)]
    a = int(e, 16) if e and re.fullmatch(r'0x[0-9A-Fa-f]+', e) else None
    for r, b in REGION_BASE.items():
        if a is not None and b <= a < b + REGION_SIZE[r]:
            return "__shift_region_%s + 0x%X" % (r, a - b) if a > b else "__shift_region_" + r
    return None


def chain_script(text):
    """segment addresses as the allocator's chain; region symbols; capacity checks"""
    def vma(m):
        seg = m.group(1)
        if seg == "file008": return "    .file008 __shift_region_file008 :"
        if seg in FOLLOWS: return "    .%s %s_VRAM_END :" % (seg, FOLLOWS[seg])
        if seg in TOP_ALLOC: return "    .%s (0x%X - __shift_alloc_%s) :" % (seg, TOP, seg)
        return m.group(0)
    text = re.sub(r'^    \.(\w+) 0x[0-9A-Fa-f]+ :', vma, text, flags=re.M)
    # a data-only file the allocator also puts in a slot (file023, a bin for rooms 100-109, splat links it after
    # file022): at the slot too, so its words and the words pointing into it can follow the slot
    text = re.sub(r'^    \.(\w+) :(?= AT\()', lambda m: "    .%s %s_VRAM_END :" % (m.group(1), FOLLOWS[m.group(1)])
                  if m.group(1) in FOLLOWS else m.group(0), text, flags=re.M)
    regions = "".join("    __shift_region_%s = %s;\n" % r for r in REGIONS)
    text = text.replace("    file008_ROM_START = __romPos;\n", regions + alloc_exprs(text) + "    file008_ROM_START = __romPos;\n", 1)

    def cap(m):
        seg = m.group(1)
        if seg in TOP_ALLOC or FOLLOWS.get(seg) == "file057": lim = "0x%08X" % TOP
        elif seg in FOLLOWS or seg == "file008": lim = LOW_LIMIT_EXPR
        else: return m.group(0)
        return m.group(0) + '    __shift_capacity_%s = ASSERT(%s_VRAM_END <= %s, "%s: capacity (shift_build chain)");\n' % (seg, seg, lim, seg)
    return re.sub(r'^    (\w+)_VRAM_END = \.;\n', cap, text, flags=re.M)


def switch_sites(sw):
    """[(function, offset in it, relocation type, name, overlay)]: every reference in sw's functions to a name that
    several cases use (a "twin" name: file058 and file073 both have D_8038DC30), with the overlay of its own case.
    Each case has its own instructions (IDO emits case bodies in source order and merges none: checked by count), so
    the k-th group of sites of a name is the k-th case that uses it."""
    loader = open("matched/%s/%s.c" % (sw["from"], symname(sw["loader"]))).read()
    load = {int(c, 0): "file%03d" % int(f, 0) for c, f in re.findall(resolve_pattern(sw["load_call"]), loader)}
    objs = sorted(glob_objs(sw["from"]))
    out = []
    for fn0 in sw["functions"]:
        fn = symname(fn0)
        cases = switch_cases(open("matched/%s/%s.c" % (sw["from"], fn)).read())
        users = collections.defaultdict(list)                       # name -> its cases, in source order
        for c, names in cases.items():
            if c in load:
                for n in names:
                    if re.fullmatch(sw["names"], addr_name(n)): users[n].append(c)
        users = {n: cs for n, cs in users.items() if len({load[c] for c in cs}) > 1}
        if not users: continue
        o = next((E for E in map(Elf, objs) if any(n == fn and x != SHN_UNDEF for n, v, x, i in E.sym)), None)
        if o is None: raise SystemExit("shift_build: no object of %s defines %s" % (sw["from"], fn))
        text = o.byname[".text"]
        starts = sorted(v for n, v, x, i in o.sym if x == text and (i & 0xF) == 2)
        f0 = next(v for n, v, x, i in o.sym if n == fn and x == text)
        f1 = next((v for v in starts if v > f0), o.sec[text]["size"])
        symtab = [n for n, v, x, i in o.sym]
        for n, cs in users.items():
            sites = sorted((off, t) for sec, off, t, si in o.relocs() if sec == text and f0 <= off < f1
                           and symtab[si] in (n, "%s__%s" % (n, fn)))
            if not sites or len(sites) % len(cs):
                raise SystemExit("shift_build: %s: %d sites of %s for %d cases" % (fn, len(sites), n, len(cs)))
            k = len(sites) // len(cs)
            for i, (off, t) in enumerate(sites):
                out.append((fn, off - f0, t, n, load[cs[i // k]]))
    return out


def glob_objs(seg):
    import glob
    return glob.glob("build/src/%s/*.o" % seg)


def make_fixups(E, L, segs, choose=None, more_labels=(), co_ok=lambda S, T: True, indexed=(), switches=()):
    """post-link fixups (shift_fixup.py): literal label addresses in data, the RAM table, the entry code's bss size"""
    S = {}
    for n, v, x, info in E.sym:
        if n and x != 0 and (info >> 4) in (1, 2): S.setdefault(n, v)
    lo_all = min(r[0] for r in L.range.values()); hi_all = max(r[1] for r in L.range.values())

    def at(seg, a):
        an = L.anchor(seg, a)
        return None if an is None else "%s + 0x%X" % (an[1], a - an[0])
    fx = []; taken = set(); stats = collections.Counter()
    # data-only files placed in a slot (DATA_SELF): not code segments of the layout, one anchor at their start
    data_range = lambda seg: (S[seg + "_VRAM"], S[seg + "_VRAM_END"])
    data_at = lambda seg, a: "__anc_%s_1 + 0x%X" % (seg, a - S[seg + "_VRAM"])
    # RAM table D_80037C5C: row N-1 = {start, end} of file N
    T0 = S[symname("D_80037C5C")]; place_seg = "main"
    words = {}
    for i, sec in enumerate(E.sec):
        if sec["name"] == ".main" and sec["addr"] <= T0 < sec["addr"] + sec["size"]:
            words = sec
    def word(a):
        return struct.unpack_from(">I", E.d, words["off"] + a - words["addr"])[0]
    rows = {s: ("%s_VRAM" % s, "%s_VRAM_END" % s) for s in list(segs) + list(DATA_SELF) if re.fullmatch(r'file\d{3}', s)}
    rows.update({r: ("__shift_region_%s" % r, "__shift_region_%s + 0x%X" % (r, REGION_SIZE[r])) for r in REGION_SIZE})
    for seg, (st, en) in sorted(rows.items()):
        n = int(seg[4:]); a = T0 + 8 * (n - 1)
        for k, expr in ((0, st), (4, en)):
            exp = S.get(expr) if " " not in expr else None
            if exp is None and expr.startswith("__shift_region"):
                b = expr.split(" + "); exp = S[b[0]] + (int(b[1], 16) if len(b) > 1 else 0)
            if word(a + k) != exp: stats["ram table: row differs, skipped"] += 1; continue
            fx.append(dict(place="%s + 0x%X" % (symname("D_80037C5C"), a + k - T0), kind="word", value=expr, why="ram table %s %s" % (seg, "end" if k else "start")))
            taken.add(a + k); stats["ram table"] += 1
    # ROM offsets into the asset blob after main (rom_4E7D0, blocker 14): the DMA tables D_80047960 (18 words) and
    # D_800479E8/D_80047BF4 (262 words, start and end of each piece). The blob follows main in the ROM, so these
    # move when main grows.
    blob = S.get("rom_4E7D0_ROM_START"), S.get("rom_4E7D0_ROM_END")
    for tab, n in ((symname("D_80047960"), 18), (symname("D_800479E8"), 262)):
        if tab not in S or None in blob: continue
        for k in range(n):
            a = S[tab] + 4 * k; w = word(a)
            if not blob[0] <= w <= blob[1]: stats["rom offset: not in the blob, skipped"] += 1; continue
            fx.append(dict(place="%s + 0x%X" % (tab, 4 * k), kind="word", value="rom_4E7D0_ROM_START + 0x%X" % (w - blob[0]),
                           why="rom offset into the asset blob"))
            taken.add(a); stats["rom offset"] += 1
    # entry: lui/ori of the bss size (asm/1000.s)
    e0 = S["entry_TEXT_START"]
    fx.append(dict(place="entry_TEXT_START + 0x4", kind="hi", value="main_BSS_SIZE", why="entry bss size"))
    fx.append(dict(place="entry_TEXT_START + 0xC", kind="lo", value="main_BSS_SIZE", why="entry bss size"))
    stats["entry"] += 2
    # tables indexed by something that decides which overlay is in RAM (overlay_graph.json "indexed"): file008's
    # D_80175490[room] points into the stage overlay func_801251BC loads for that room. Each word goes to the one
    # overlay of its index's set that maps it, relocated or not (a relocation there binds by name, to any definer).
    for tab, count, owners, place_seg in indexed:
        if tab not in S: continue
        for k in range(count):
            a = S[tab] + 4 * k; w = word_at(E, a, seg=place_seg)
            if w is None or not lo_all <= w <= hi_all: continue
            hit = L.maps(w)
            if len(hit) < 2: continue
            own = owners(k)
            if own == "data":
                # a table of pointers to data: the one overlay that has initialised data there (not text; bss only
                # if none has data: file008's D_801760C0 rows 42 and 45 are file009's descriptors at D_801E0B78, in
                # RAM that is file025's bss during a cutscene)
                dat = [T for T in hit if S.get(T + "_TEXT_START") is not None and not S[T + "_TEXT_START"] <= w < S[T + "_TEXT_END"]]
                ini = {T for T in dat if not S.get(T + "_BSS_START", hi_all + 1) <= w}
                own = ini or set(dat)
                if len(own) > 1:
                    # several overlays have data there: the one with an object descriptor there ({0, 0x80000000,
                    # ...}: file054's D_802467C0, row 164, for room 64)
                    own = {T for T in own if word_at(E, w + 4, seg=T) == 0x80000000 and word_at(E, w, seg=T) == 0} or own
                if len(own) > 1:
                    # or {id, 0x80000000, 0, a function of that overlay}: row 38, 0x8038D878, is file100's {0x9090,
                    # 0x80000000, 0, 0x8038B970} next to its labelled row 39 {0x2123, ..., 0x8038B7E0}; file055 has
                    # pixels there and the creature overlays code or text strings
                    def fn_of(T):
                        f = word_at(E, w + 12, seg=T)
                        return f is not None and S[T + "_TEXT_START"] <= f < S[T + "_TEXT_END"]
                    own = {T for T in own if word_at(E, w + 4, seg=T) == 0x80000000 and word_at(E, w + 8, seg=T) == 0
                           and fn_of(T)} or own
            o = [T for T in hit if T in own]
            pl, tg = at(place_seg, a), (at(o[0], w) if len(o) == 1 else None)
            dat = [T for T in DATA_SELF if own != "data" and T in own and data_range(T)[0] <= w < data_range(T)[1]]
            if not o and len(dat) == 1:
                # a row into a data-only file of the index's set (rooms 100-107: file023)
                o, tg = dat, data_at(dat[0], w)
            if pl is None or tg is None: stats["indexed table: no owner"] += 1; continue
            fx.append(dict(place=pl, kind="word", value=tg, why="table (%s index %d) %s->%s" % (tab, k, place_seg, o[0])))
            taken.add(a); stats["table (index) word"] += 1
    # stale words: a data/rodata word with no relocation whose value is a label address with one owner
    rplace = collections.defaultdict(set)
    for sec, place, typ, si in E.relocs(): rplace[sec].add(place)
    sec_seg = {}                                       # this ELF's own section indices
    for i, sec in enumerate(E.sec):
        m = re.fullmatch(r'\.(\w+?)(_bss)?', sec["name"])
        if m and m.group(1) in L.range: sec_seg[i] = m.group(1)
    labels = collections.defaultdict(set)
    symseg = {}                                        # symbol index -> segment it belongs to
    for k, (n, v, x, info) in enumerate(E.sym):
        if (info & 15) == 3 or not n: continue
        q = split_qualified(n)
        if x in sec_seg: labels[v].add(sec_seg[x]); symseg[k] = sec_seg[x]
        elif x == SHN_ABS and q and q[0] in L.range: labels[v].add(q[0]); symseg[k] = q[0]
        elif x == SHN_ABS and is_label(n): labels[v].add("abs")
    for v, seg in more_labels: labels[v].add(seg)
    # relocated words: the segment their symbol belongs to (a table row's other columns name its overlay)
    rseg = {}
    for sec, place, typ, si in E.relocs():
        if typ == 2 and si in symseg: rseg[(sec, place)] = symseg[si]
    for i, seg in sec_seg.items():
        sec = E.sec[i]
        if sec["type"] != 1: continue
        t0, t1 = S.get(seg + "_TEXT_START"), S.get(seg + "_TEXT_END")
        rp = rplace[i]
        for k in range(sec["size"] // 4):
            p = sec["addr"] + 4 * k
            if t0 is not None and t0 <= p < t1 or p in rp or p in taken: continue
            v = struct.unpack_from(">I", E.d, sec["off"] + 4 * k)[0]
            if not lo_all <= v <= hi_all: continue
            hit = L.maps(v)
            reg = [r for r in REGION_SIZE if "__shift_region_" + r in S and
                   S["__shift_region_" + r] <= v < S["__shift_region_" + r] + REGION_SIZE[r]]
            if reg and not hit:
                # into a RAM-only region (main's D_800435B4[1] = D_800F41C0 + 0x800)
                pl = at(seg, p)
                if t0 is not None and v % 4 == 0 and pl is not None:
                    fx.append(dict(place=pl, kind="word", why="region %s->%s" % (seg, reg[0]),
                                   value="__shift_region_%s + 0x%X" % (reg[0], v - S["__shift_region_" + reg[0]])))
                    stats["region word"] += 1
                continue
            o = seg if seg in hit else hit[0] if len(hit) == 1 else None
            why = "stale"
            if o is None and choose:
                # a pointer into RAM several overlays share (overlay tables, blocker 9): the overlay the load graph
                # puts in RAM with this segment, else the only such overlay with a label at exactly that address
                o, why = choose(seg, v, hit, labels.get(v, set()))
                if o is None:
                    # the row's neighbours (relocated words within 16 bytes pointing into the same shared RAM)
                    nb = {rseg[(i, q)] for q in range(p - 16, p + 20, 4) if (i, q) in rseg and rseg[(i, q)] in hit}
                    if len(nb) == 1: o, why = nb.pop(), "table (row neighbours)"
                if o is None:
                    # the only overlay with data (not text) there: file008's D_801760C0 rows into file024's data,
                    # where file009 has code
                    dat = [T for T in hit if S.get(T + "_TEXT_START") is not None
                           and not S[T + "_TEXT_START"] <= v < S[T + "_TEXT_END"]]
                    if len(dat) == 1 and (not choose or dat[0] in [T for T in hit if co_ok(seg, T)]):
                        o, why = dat[0], "table (only data)"
            if o is None:
                # owner unknown, but every overlay that maps v starts at the same place (one slot): the word moves
                # with the slot. Right for every shift before or of the slot's start; not for growth inside the one
                # overlay it points into, so the probe still counts these as `table`
                starts = {L.range[T][0] for T in hit}
                if len(starts) == 1 and t0 is not None and v % 4 == 0:
                    pl = at(seg, p); st = starts.pop(); T = min(hit, key=lambda x: x)
                    if pl is not None:
                        fx.append(dict(place=pl, kind="word", value="%s_VRAM + 0x%X" % (T, v - st),
                                       why="slot (owner unknown) %s->%s" % (seg, T)))
                        stats["slot word (owner unknown)"] += 1; continue
                stats["pointer into shared RAM, owner unknown"] += 1; continue
            if not (o in labels.get(v, ()) or "abs" in labels.get(v, ())):
                # no label there: a pointer into an object (main's table of file008 data at 0x8004358C, file008's
                # self-pointing lists). Taken from code segments' data only, 4-aligned, into the target's data or
                # bss, never into its text: asset blobs and the middle of functions hold numbers that only look so.
                ot0, ot1 = S.get(o + "_TEXT_START"), S.get(o + "_TEXT_END")
                if t0 is None or ot0 is None or v % 4 or ot0 <= v < ot1: continue
                why += " (unlabelled)"
            pl, tg = at(seg, p), at(o, v)
            if pl is None or tg is None: stats["no anchor"] += 1; continue
            fx.append(dict(place=pl, kind="word", value=tg, why="%s %s->%s" % (why, seg, o))); stats[why + " word"] += 1
    # names that several switch cases use (twins): each site to its own case's overlay (switch_sites)
    for sw in switches:
        for fn, off, t, n, T in switch_sites(sw):
            a = int(addr_name(n).split("_")[1], 16)
            tg = at(T, a)
            if tg is None: raise SystemExit("shift_build: no anchor for %s in %s" % (n, T))
            if t == 4: kind = "j26"
            elif t == 5: kind = "ahi"
            elif t == 6:
                ins = word_at(E, S[fn] + off, seg=sw["from"])
                kind = "lo" if ins is not None and ins >> 26 == 0x0D else "alo"     # ori, else addiu / load / store
            else: raise SystemExit("shift_build: %s + 0x%X: relocation type %d" % (fn, off, t))
            fx.append(dict(place="%s + 0x%X" % (fn, off), kind=kind, value=tg, why="switch case site %s->%s (%s)" % (sw["from"], T, n)))
            taken.add(S[fn] + off); stats["switch case site"] += 1
    # the top overlays' allocation sizes: the literal in each loader's `li a0, SIZE` (addiu / ori, or lui + ori)
    # before its func_80016E40 call becomes __shift_alloc_X (alloc_exprs)
    for seg, funcs in ALLOC_SITES.items():
        lit = TOP_ALLOC[seg]
        for fn in map(symname, funcs):
            if fn not in S: raise SystemExit("shift_build: allocation site %s missing" % fn)
            fseg = "file008" if S[fn] < 0x801BF1A0 else "file011"
            found = []
            for off in range(0, 0x200, 4):
                w = word_at(E, S[fn] + off, seg=fseg)
                if w is None: break
                if lit < 0x10000 and w in (0x24040000 | lit, 0x34040000 | lit): found.append((off, "li"))
                elif lit >= 0x10000 and w == 0x3C040000 | (lit >> 16):
                    for o2 in range(off + 4, off + 16, 4):
                        if word_at(E, S[fn] + o2, seg=fseg) == 0x34840000 | (lit & 0xFFFF):
                            found += [(off, "hi"), (o2, "lo")]; break
            if not found: raise SystemExit("shift_build: %s: no `li a0, 0x%X` for %s's allocation" % (fn, lit, seg))
            if (found[0][1] == "li") != (seg in SINGLE_LI):
                raise SystemExit("shift_build: %s loads %s's size with %s: update SINGLE_LI" % (fn, seg, found[0][1]))
            for off, kind in found:
                fx.append(dict(place="%s + 0x%X" % (fn, off), kind=kind, value="__shift_alloc_" + seg,
                               why="allocation size of %s in %s" % (seg, fn)))
                taken.add(S[fn] + off); stats["allocation size"] += 1
    # a data-only file's pointers into itself (file023: a bin, so no relocations and no labels; its table at
    # 0x802428A0 holds {0x80242610, 0x80241030}, ...): they follow the file
    for seg in DATA_SELF:
        lo, hi = data_range(seg)
        for a in range(lo, hi - 3, 4):
            w = word_at(E, a, seg=seg)
            if w is None or not lo <= w < hi or a in taken: continue
            pl, tg = data_at(seg, a), data_at(seg, w)
            fx.append(dict(place=pl, kind="word", value=tg, why="self pointer (%s is data)" % seg))
            taken.add(a); stats["data file: self pointer"] += 1
    # relocated words bound to no owner (unresolved__NAME: several overlays define NAME, none is known to be in RAM
    # with the referrer) in a table whose row neighbours all point into one of them: file008's D_80182268 lists
    # file009 functions, and func_801D758C is also a file025 name
    for sec, place, typ, si in E.relocs():
        if typ != 2 or sec not in sec_seg or not E.sym[si][0].startswith("unresolved__") or place in taken: continue
        if any(tab in S and S[tab] <= place < S[tab] + 4 * count for tab, count, _, _ in indexed): continue
        seg = sec_seg[sec]; s0 = E.sec[sec]
        t0, t1 = S.get(seg + "_TEXT_START"), S.get(seg + "_TEXT_END")
        if t0 is None or t0 <= place < t1: continue
        v = struct.unpack_from(">I", E.d, s0["off"] + place - s0["addr"])[0]
        hit = L.maps(v)
        nb = {rseg[(sec, q)] for q in range(place - 8, place + 12, 4) if (sec, q) in rseg and rseg[(sec, q)] in hit}
        if len(nb) != 1: stats["unresolved word: no neighbour owner"] += 1; continue
        o = nb.pop(); pl, tg = at(seg, place), at(o, v)
        if pl is None or tg is None: stats["no anchor"] += 1; continue
        fx.append(dict(place=pl, kind="word", value=tg, why="unresolved (row neighbours) %s->%s" % (seg, o)))
        taken.add(place); stats["unresolved (row neighbours) word"] += 1
    return fx, dict(stats)


def word_at(E, a, size=4, seg=None):
    """the big-endian word (or halfword) the ELF has at address a in segment seg (overlays share addresses), or in
    the first loaded section that has it; None if none has it"""
    for sec in E.sec:
        if sec["type"] == 1 and re.fullmatch(r"\.(%s)" % (seg or r"main|file\d{3}"), sec["name"]) and sec["addr"] <= a and a + size <= sec["addr"] + sec["size"]:
            return struct.unpack_from(">I" if size == 4 else ">H", E.d, sec["off"] + a - sec["addr"])[0]
    return None


def room_overlays(E, S, room):
    """the code overlays file008's func_801251BC loads for room (D_801BBBF4): by the room's type D_80175940[room]"""
    t = word_at(E, S[symname("D_80175940")] + 2 * room, 2, seg="file008")
    if t in (1, 2, 3, 7, 8): return {"file009", "file010"}
    if t in (9, 16, 17): return {"file024"} | ({"file056"} if t == 17 else set())
    if t in (5, 6, 10, 11, 15):
        return {"file009", "file010", "file011"} | ({"file012"} if room // 10 in (14, 15, 16, 17, 18, 21) else set()) \
            | ({"file056"} if t in (5, 10, 11, 15) else set())
    if 100 <= t <= 127: return {"file025", "file%03d" % (t - 74), "file100"}
    if t == 200: return {"file009", "file010", "file011", "file054"}
    return {"file009", "file010", "file011"} | ({"file%03d" % (13 + room // 10)} if room // 10 <= 10 else set()) \
        | ({"file056"} if t == 4 else set())


def switch_cases(text):
    """{case value or 'default': names used in that case's code} for the one switch in a C function; a case that
    falls through (no break/return before the next label) also owns the next case's names"""
    body = text[text.index("switch"):]
    out, cur, open_ = {}, [], False
    for tok in re.split(r'(\bcase\s+\w+\s*:|\bdefault\s*:)', body):
        m = re.match(r'case\s+(\w+)\s*:|default\s*:', tok)
        if m:
            k = int(m.group(1), 0) if m.group(1) else "default"
            cur = (cur if open_ else []) + [k]; open_ = True
            for c in cur: out.setdefault(c, set())
            continue
        syms = {n for n in re.findall(r'\b([A-Za-z_]\w*)\b', tok) if symnames.is_symbol(n)}
        for c in cur: out.setdefault(c, set()).update(syms)
        if cur: open_ = not re.search(r'\b(break|return)\b', tok)
    return out


def switch_binds(sw):
    """overlay_graph.json "switch": a function of segment `from` switches on a value that its loader also switches
    on to pick the overlay (file011: func_8022AF94 loads file 0x3A for case 0x50, ...); a name used in case k means
    the overlay loaded for k. Returns ({(from, name__function): overlay}, [overlays several cases share a name in])"""
    loader = open("matched/%s/%s.c" % (sw["from"], symname(sw["loader"]))).read()
    load = {int(c, 0): "file%03d" % int(f, 0) for c, f in re.findall(resolve_pattern(sw["load_call"]), loader)}
    binds, owners = {}, collections.defaultdict(set)
    for fn in sw["functions"]:
        for case, names in switch_cases(open("matched/%s/%s.c" % (sw["from"], symname(fn))).read()).items():
            if case not in load: continue
            for n in names:
                if not re.fullmatch(sw["names"], addr_name(n)): continue      # a renamed name: by its address
                owners[(fn, n)].add(load[case])
    groups = []                                  # overlays that must keep these addresses equal: union of shared sets
    for ts in owners.values():
        if len(ts) < 2: continue
        hit = [g for g in groups if g & ts]
        for g in hit: groups.remove(g)
        groups.append(set(ts).union(*hit))
    twins = sorted(sorted(g) for g in groups)
    plain = collections.defaultdict(set)                 # name -> the different owner sets its functions give it
    for (fn, n), ts in owners.items(): plain[n].add(frozenset(ts))
    for (fn, n), ts in sorted(owners.items()):
        # srcbuild gives a name a private alias (n__function) only where the file's functions declare it differently
        binds[(sw["from"], "%s__%s" % (n, symname(fn)))] = min(ts)
        if len(plain[n]) == 1: binds[(sw["from"], n)] = min(ts)   # twins (one shared case) hold it at one address
    return binds, twins


class Graph:
    """tools/hh/overlay_graph.json: which code segments are in RAM together"""
    def __init__(self, g):
        self.always = set(g.get("always", [])); self.unknown = set(g.get("unknown", []))
        sets = []
        for e in g.get("sets", []):
            for k in e.get("one_of", [None]):
                sets.append(set(e["load"]) | ({k} if k else set()))
        base = list(sets)                       # a 'with' group joins the loader's sets, not another group's
        for w in g.get("with", []):
            for st in base:
                if set(w["when"]) <= st:
                    for k in w.get("one_of", [None]):
                        sets.append(st | set(w["load"]) | ({k} if k else set()))
        self.sets = sets
        self.binds = {(b["from"], n): b["to"] for b in g.get("bind", []) for n in b["names"]}
        self.twins = []
        for sw in g.get("switch", []):
            binds, twins = switch_binds(sw)
            for k, v in binds.items(): self.binds.setdefault(k, v)
            self.twins += twins
        self.known = set().union(*sets) if sets else set()

    def proven(self, a, b):
        """a and b are in one of the loaders' sets (or one is always loaded)"""
        if a == b or a in self.always or b in self.always: return True
        return any(a in st and b in st for st in self.sets)

    def together(self, a, b):
        """can a and b be in RAM at the same time (True when not known)"""
        if a == b or a in self.always or b in self.always: return True
        if a in self.unknown or b in self.unknown or a not in self.known or b not in self.known: return True
        return any(a in st and b in st for st in self.sets)


def generate(qualify=True, anchor=True, verbose=True, graph="tools/hh/overlay_graph.json", chain=True, fixups=True):
    os.chdir(HH); os.makedirs(OUT, exist_ok=True)
    text = open("hybridheaven.ld").read()
    segs, obj_seg = parse_script(text)
    script = anchor_script(text)
    if chain: script = chain_script(script)
    open(OUT + "/anchored.ld", "w").write(script)
    # ---- base link: anchored script, original objects and definitions
    r = ld(OUT + "/anchored.ld", SYMFILES, OUT + "/anchored.elf", emit_relocs=True)
    if r.returncode: raise SystemExit("anchored link fails:\n" + r.stderr[-3000:])
    L = Layout(Elf(OUT + "/anchored.elf"), segs)
    # ---- object symbols
    odefs = collections.defaultdict(set)             # name -> segments whose objects define it
    oref = {}                                        # object -> (defined, undefined)
    for o, s in obj_seg.items():
        d, u = Elf(o).globals()
        oref[o] = (d, u)
        for n in d: odefs[n].add(s)
    defs, lines = read_defs()
    sdef = {}
    for f, i, n, e in defs: sdef.setdefault(n, e)
    labels = collections.defaultdict(list)           # (seg, addr) -> object-defined address-free global names
    E = Elf(OUT + "/anchored.elf")
    defaddr = {}                                     # object-defined global -> its address (all definers agree)
    stats_slot = collections.Counter(); stats_cross = collections.defaultdict(set)
    for n, v, x, info in E.sym:
        if n in odefs and (x in L.sec_seg or x == SHN_ABS): defaddr.setdefault(n, v)   # ABS: a script number overrode it
        # a label of segment T: an object of T defines it (a script alias can move a name elsewhere: D_801CEE74, defined
        # by file024, is `= func_801CEE74` of file025 in the matching link; it is not a label of file025)
        if x in L.sec_seg and info >> 4 == 1 and L.sec_seg[x] in odefs.get(n, ()):
            labels[(L.sec_seg[x], v)].append(n)
    stats = collections.Counter()
    new_defs = collections.OrderedDict()             # emitted definition name -> expr
    unresolved = collections.Counter()

    def number(e):
        return int(e, 16) if re.fullmatch(r'0x[0-9A-Fa-f]+', e) else None

    GR = Graph(json.load(open(graph)) if graph and os.path.exists(graph) else {})
    co = lambda S, T: not L.overlap(S, T) and GR.together(S, T)

    def pick(S, cands):
        """owner among candidate segments for a reference from S"""
        if S in cands: return S
        ok = narrow(S, [T for T in cands if co(S, T)])
        if len(ok) == 1: return ok[0]
        if not ok and len(cands) == 1: return next(iter(cands))       # only an overlapping owner: the probe counts it
        return None

    def narrow(S, ok):
        """several possible owners: keep the one a traced loader puts in RAM with S, over overlays whose loader is
        not traced ('unknown' in the graph: file055, file099)"""
        if len(ok) > 1:
            pr = [T for T in ok if GR.proven(S, T)]
            if len(pr) == 1: return pr
        return ok

    memo = {}

    def bind(S, n, depth=0):
        """the name segment S must use for n; emits the definitions it needs"""
        key = (S, n)
        if key in memo: return memo[key]
        res = n
        if n in odefs:
            ds = odefs[n]
            bound = GR.binds.get((S, n))
            if qualify and bound and n in defaddr and bound in L.maps(defaddr[n]):
                # a traced reference (overlay_graph.json "bind"): file008's func_801079B0 loads file055, then uses it
                res = qname(bound, n); emit(res, bound, defaddr[n]); memo[key] = res; return res
            unproven = (qualify and S not in ds and n in defaddr and not any(GR.proven(S, T) for T in ds)
                        and any(GR.proven(S, T) and T != S for T in L.maps(defaddr[n])))
            if qualify and S not in ds and n in defaddr and (unproven or not any(co(S, T) for T in ds)):
                # (or: the only definers are overlays whose loader is unknown, while a traced loader puts another
                # overlay there with S: the stages' D_8038DDC0 is file100's bss, not file055's label)
                # no definer is in RAM with S (shares its RAM, or the load graph never has them together): the address
                # means what S sees there
                # (file028's D_801E0BD0 is in file025, which file009 also defines a label for)
                a = defaddr[n]
                own = narrow(S, [T for T in L.maps(a) if T == S or co(S, T)])
                if len(own) == 1:
                    res = qname(own[0], n); emit(res, own[0], a); stats_cross[n].add("%s->%s" % (S, own[0]))
                elif len(ds) > 1: res = fallback(S, n, ds, "object")
                else:
                    # the only definer is never in RAM with S and several overlays S can see map the address (file011
                    # reading a field of whichever of files 58-98 is loaded): keep the number, visibly unresolved
                    unresolved["object:" + n] += 1
                    res = "unresolved__" + n; new_defs.setdefault(res, slot_expr(own or L.maps(a), a))
            elif qualify and len(ds) > 1:
                T = pick(S, ds)
                if T is None: res = fallback(S, n, ds, "object")
                else: res = qname(T, n)
        elif n in sdef and depth < 8:
            e = sdef[n]; a = number(e)
            bound = GR.binds.get((S, n)) or GR.binds.get((S, n.split("__")[0]))   # X__func_Y: srcbuild's alias of X
            if a is None and qualify and bound and re.fullmatch(r'[.\w]+', e):
                a = defaddr.get(e, number(sdef.get(e, "")))      # a private alias (X__func_Y = X): X's address
                if a is None or bound not in L.maps(a): a = number(e)
            if a is not None and qualify and bound and bound in L.maps(a):
                # a traced reference to a bare address (no label there): file008's D_8038DC84 is inside file055
                res = qname(bound, n); emit(res, bound, a)
            elif a is not None:
                own = L.maps(a)
                if not own: pass                                         # outside every segment: stays a number
                elif len(own) == 1 or not qualify:
                    if len(own) == 1: emit(n, own[0], a)
                else:
                    T = pick(S, own)
                    if T is None: res = fallback(S, n, own, "number", a)
                    else: res = qname(T, n); emit(res, T, a)
            elif re.fullmatch(r'[.\w]+', e):
                b = bind(S, e, depth + 1)
                if b != e: res = qname(S, n); new_defs[res] = quote(b)
        memo[key] = res
        return res

    order = {s: i for i, s in enumerate(segs)}
    first_wins = {}

    def fallback(S, n, cands, kind, a=None):
        """no single owner for a reference from S. The start of a slot (every candidate begins there) is the same in all
        of them: bind to the slot. Else keep the plain name: the first definer in link order, as -z muldefs did."""
        cands = sorted(narrow(S, [T for T in cands if co(S, T)]), key=order.get) or sorted(cands, key=order.get)
        starts = {L.range[T][0] for T in cands}
        addr = a if a is not None else defaddr.get(n)
        if len(starts) == 1 and addr in starts:
            q = qname("slot", n); new_defs.setdefault(q, "%s_VRAM" % cands[0]); stats_slot[n] += 1
            return q
        unresolved["%s:%s" % (kind, n)] += 1
        if len(starts) == 1 and addr is not None and anchor:
            # one slot (file008's table words into whichever of 012-023 is loaded): moves with the slot
            q = "unresolved__" + n; new_defs.setdefault(q, slot_expr(cands, addr))
            return q
        if kind == "object" and addr is not None and not co(S, min(odefs[n], key=order.get)):
            # the first definer (what the plain name means) is never in RAM with S (file025's table word to
            # func_801E4F60: file010 defines it first, file025 means whichever stage is loaded): keep the number,
            # visibly unresolved
            q = "unresolved__" + n; new_defs.setdefault(q, slot_expr(cands, addr))
            return q
        if kind == "object": first_wins.setdefault(n, min(odefs[n], key=order.get))
        return n

    def slot_expr(cands, a):
        """an unresolved address: if every candidate overlay starts at the same place, it moves with that slot (right
        for any shift before the slot; growth inside the one overlay it means is not followed). Else the number."""
        starts = {L.range[T][0] for T in cands}
        if len(starts) == 1 and anchor:
            T = min(cands, key=order.get); return "%s_VRAM + 0x%X" % (T, a - starts.pop())
        return "0x%08X" % a

    def emit(name, T, a):
        if name in new_defs: return
        if not anchor: new_defs[name] = "0x%08X" % a; return
        lab = labels.get((T, a), [])
        lab = [x for x in lab if len(odefs[x]) == 1] or [qname(T, x) for x in lab if qualify]
        if lab:
            new_defs[name] = quote(sorted(lab)[0]); stats["label"] += 1; return
        an = L.anchor(T, a)
        if an is None: new_defs[name] = "0x%08X" % a; stats["before first anchor"] += 1; return
        new_defs[name] = "%s + 0x%X" % (an[1], a - an[0]); stats["anchor"] += 1

    # ---- renames per object
    renames = {}
    for o, s in obj_seg.items():
        d, u = oref[o]; m = {}
        for n in d | u:
            b = bind(s, n)
            if b != n: m[n] = b
        if m: renames[o] = m
    for n, T in first_wins.items(): new_defs[n] = quote(qname(T, n))     # plain name for unresolved referrers
    # global names still in use (unqualified): their definitions stay global and get anchored
    for f, i, n, e in defs:
        if n in new_defs: continue
        a = number(e)
        if a is not None:
            own = L.maps(a)
            if len(own) == 1: emit(n, own[0], a)
    # ---- write
    os.makedirs(OUT + "/obj", exist_ok=True)
    rn = OUT + "/obj/renames"
    os.makedirs(rn, exist_ok=True)
    for o, m in renames.items():
        q = "%s/obj/%s" % (OUT, o)
        os.makedirs(os.path.dirname(q), exist_ok=True)
        lst = "%s/%s.txt" % (rn, o.replace("/", "_"))
        open(lst, "w").write("".join("%s %s\n" % kv for kv in sorted(m.items())))
        if not os.path.exists(q) or os.path.getmtime(q) < os.path.getmtime(o) or os.path.getmtime(q) < os.path.getmtime(lst):
            subprocess.run(["mips-linux-gnu-objcopy", "--redefine-syms", lst, o, q], check=True)
    for o in renames:
        script = script.replace("%s(" % o, "%s/obj/%s(" % (OUT, o))
    open(OUT + "/hybridheaven.ld", "w").write(script)
    def gone(n, depth=0):
        """a global name that no longer exists: every definer renamed it (aliases of it go with it)"""
        e = sdef.get(n)
        if e is not None and number(e) is None and depth < 8: return gone(e, depth + 1)
        return n in odefs and qualify and len(odefs[n]) > 1 and n not in first_wins
    out = []
    for f in SYMFILES:
        out.append("/* from %s */\n" % f)
        for line in lines[f]:
            m = DEF.match(line)
            if m and chain and region_sym(m.group(2), sdef.get(m.group(2))):
                out.append("%s = %s;\n" % (m.group(2), region_sym(m.group(2), sdef.get(m.group(2)))))
                new_defs.pop(m.group(2), None); stats["region symbol"] += 1
            elif m and m.group(2) in new_defs:
                out.append("%s = %s;\n" % (quote(m.group(2)), new_defs.pop(m.group(2))))
            elif m and m.group(2) in odefs:
                out.append("/* defined by an object: %s */\n" % line.strip()); stats["object-defined, dropped"] += 1
            elif m and gone(m.group(2)):
                out.append("/* qualified per segment: %s */\n" % line.strip()); stats["alias of a qualified name"] += 1
            else: out.append(line)
    out.append("/* qualified definitions (shift_build.py) */\n")
    for n, e in new_defs.items(): out.append("%s = %s;\n" % (quote(n), e))
    open(OUT + "/syms.ld", "w").write("".join(out))
    args = ["-T", OUT + "/hybridheaven.ld", "-T", OUT + "/syms.ld", "--no-check-sections"]
    # does the link still need -z muldefs?
    multi = sorted(n for n, ss in odefs.items() if len(ss) > 1 and any(n in oref[o][0] and n not in renames.get(o, {})
                                                                      for s in ss for o in segs[s]))
    if multi or not qualify: args += ["-z", "muldefs"]
    open(OUT + "/link.args", "w").write(" ".join(args) + "\n")
    def choose(seg, v, hit, labs):
        ok = narrow(seg, [T for T in hit if co(seg, T)])
        if len(ok) == 1: return ok[0], "table (load graph)"
        lab = [T for T in ok if T in labs]
        if len(lab) == 1: return lab[0], "table (only label)"
        return None, None
    fx, fstats = [], {}
    if fixups:
        # from the final inputs: every qualified copy is a label there, and relocations bind as they will
        r = ld(OUT + "/hybridheaven.ld", [OUT + "/syms.ld"], OUT + "/relocs.elf", muldefs="-z" in args, emit_relocs=True)
        if r.returncode: raise SystemExit("shiftable link fails:\n" + r.stderr[-3000:])
        RE = Elf(OUT + "/relocs.elf")
        RS = {n: v for n, v, x, info in RE.sym if n and x != 0}
        idx = []
        for t in (json.load(open(graph)).get("indexed", []) if graph and os.path.exists(graph) else []):
            if t["index"] == "room": own = lambda k, E=RE, S=RS: room_overlays(E, S, k)
            elif t["index"] == "cutscene": own = lambda k: {"file%03d" % (26 + k)}
            elif t["index"] == "data": own = lambda k: "data"
            else: raise SystemExit("overlay_graph.json: unknown index %s" % t["index"])
            idx.append((t["table"], t["count"], own, t["segment"]))
        fx, fstats = make_fixups(RE, L, segs, choose if qualify else None, co_ok=co, indexed=idx,
                                 switches=(json.load(open(graph)).get("switch", []) if graph and os.path.exists(graph) else []))
        os.remove(OUT + "/relocs.elf")
    json.dump(fx, open(OUT + "/fixups.json", "w"), indent=0)
    rep = dict(objects_renamed=len(renames), renames=sum(len(m) for m in renames.values()),
               names_defined_by_several_segments=sum(1 for ss in odefs.values() if len(ss) > 1),
               definitions=dict(stats), unresolved_names=len(unresolved), unresolved_refs=sum(unresolved.values()),
               unresolved=sorted(unresolved), first_wins=sorted(first_wins), slot_names=sorted(stats_slot), rebound={n: sorted(v) for n, v in sorted(stats_cross.items())}, muldefs=bool(multi or not qualify), still_multiply_defined=multi[:20])
    stats["slot start"] = len(stats_slot); stats["label of an overlapping overlay, rebound"] = len(stats_cross); stats["first definer (unresolved)"] = len(first_wins)
    rep["definitions"] = dict(stats); rep["fixups"] = fstats
    if verbose:
        print("shift_build: %d objects renamed (%d names); definitions %s; unresolved %d names; -z muldefs %s; fixups %s"
              % (rep["objects_renamed"], rep["renames"], dict(stats), rep["unresolved_names"], "needed" if rep["muldefs"] else "dropped", fstats))
    return rep


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--no-qualify", action="store_true"); ap.add_argument("--no-anchor", action="store_true")
    ap.add_argument("--graph", default="tools/hh/overlay_graph.json", help="overlay load graph ('' for none)")
    ap.add_argument("--no-chain", action="store_true", help="keep the matching script's segment addresses")
    ap.add_argument("--no-fixups", action="store_true")
    ap.add_argument("--report", default=OUT + "/report.json")
    a = ap.parse_args()
    rep = generate(qualify=not a.no_qualify, anchor=not a.no_anchor, graph=a.graph, chain=not a.no_chain, fixups=not a.no_fixups)
    json.dump(rep, open(os.path.join(HH, a.report), "w"), indent=1)
    return 0


if __name__ == "__main__":
    sys.exit(main())
