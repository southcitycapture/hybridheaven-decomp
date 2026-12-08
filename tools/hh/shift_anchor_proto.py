"""shift_anchor_proto.py: prototype of "symbolic definitions" (Milestone 4 study, 12-08). Throwaway; writes build/shiftx/anch/.

Every `name = 0xADDR;` in build/extern_syms.ld, undefined_*_auto.txt and build/libultra_syms.ld whose address has ONE
owner segment is rewritten as `name = <anchor> + delta;`, where the anchors are symbols the linker script defines at
the start of every input section (`__anc_N = .;` before each `build/...o(.sect);` line). Then:
  1. link unshifted: the image must be byte-identical to build/expanded.out.bin (no risk to the matching build);
  2. link with a pad in the MIDDLE of a segment's text and count the absolute relocations that still pin.
"""
import bisect, collections, os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import shift_probe as sp
os.chdir(sp.HH); D = "build/shiftx/anch"; os.makedirs(D, exist_ok=True)
FILES = ["undefined_syms_auto.txt", "undefined_funcs_auto.txt", "build/extern_syms.ld", "build/libultra_syms.ld"]


def link(script, tag, syms):
    open("%s/%s.ld" % (D, tag), "w").write(script)
    cmd = ["mips-linux-gnu-ld", "-T", "%s/%s.ld" % (D, tag)]
    for f in syms: cmd += ["-T", f]
    cmd += ["-Map", "%s/%s.map" % (D, tag), "--no-check-sections", "-z", "muldefs", "--emit-relocs", "-o", "%s/%s.elf" % (D, tag)]
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode: raise SystemExit(r.stderr[-3000:])
    return sp.Elf("%s/%s.elf" % (D, tag))


text = sp.ASSERT.sub("", open("hybridheaven.ld").read())
n = [0]
def anc(m):
    n[0] += 1
    return "        __anc_%d = .;\n%s" % (n[0], m.group(0))
script = re.sub(r'^[ \t]+build/\S+\.o\(\.\w+\);$', anc, text, flags=re.M)
base = link(script, "base", FILES)
S = {s[0]: (s[1], s[2]) for s in base.sym if s[2] != 0}
segs = {m: (S[m + "_VRAM"][0], S[m + "_VRAM_END"][0]) for m in re.findall(r'^\s+(\w+)_TEXT_START = \.;', script, re.M) if m != "entry"}
sec_seg = {}
for i, s in enumerate(base.sec):
    m = re.fullmatch(r'\.(\w+?)(_bss)?', s["name"])
    if m and m.group(1) in segs: sec_seg[i] = m.group(1)
anchors = collections.defaultdict(list)                       # segment -> sorted [(addr, name)]
for name, (v, x) in S.items():
    if name.startswith("__anc_") and x in sec_seg: anchors[sec_seg[x]].append((v, name))
for a in anchors.values(): a.sort()
maps = lambda addr: [k for k, (lo, hi) in segs.items() if lo <= addr < hi]
stats = collections.Counter(); out = []
for f in FILES:
    lines = []
    for line in open(f):
        m = re.match(r'(\s*)([.\w]+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;(.*)', line)
        if m:
            addr = int(m.group(3), 16); hit = maps(addr)
            if len(hit) == 1:
                a = anchors[hit[0]]; k = bisect.bisect_right(a, (addr, "~")) - 1
                if k >= 0:
                    name = m.group(2)
                    lines.append('%s"%s" = %s + 0x%X;%s\n' % (m.group(1), name, a[k][1], addr - a[k][0], m.group(4)) if name.startswith(".") else
                                 "%s%s = %s + 0x%X;%s\n" % (m.group(1), name, a[k][1], addr - a[k][0], m.group(4)))
                    stats["rewritten:" + hit[0] if hit[0] in ("main", "file008") else "rewritten:other unique"] += 1; continue
                stats["before the first anchor"] += 1
            else: stats["several owners (overlay slot)" if hit else "outside every segment"] += 1
        lines.append(line)
    p = "%s/%s" % (D, os.path.basename(f)); open(p, "w").writelines(lines); out.append(p)
print("definitions:", dict(stats))
sym = link(script, "sym", out)
subprocess.run(["mips-linux-gnu-objcopy", "-O", "binary", D + "/sym.elf", D + "/sym.bin"], check=True)
same = open(D + "/sym.bin", "rb").read() == open("build/expanded.out.bin", "rb").read()
print("unshifted link with symbolic definitions: image %s build/expanded.out.bin" % ("IDENTICAL to" if same else "DIFFERS from"))


def pinned(elf0, elf1, seg, at, pad):
    """relocations whose symbol should have moved (address >= at, owned by seg alone) and did not"""
    lo, hi = segs[seg]; c = collections.Counter(); names = set()
    for sec, place, typ, si in elf0.relocs():
        if sec not in sec_seg: continue
        nm, v, x, info = elf0.sym[si]
        if not at <= v < hi or maps(v) != [seg]: continue
        v1 = elf1.sym[si][1]
        if v1 == v + pad: c["follow"] += 1
        else: c["pinned"] += 1; names.add(nm)
    return c, names


for seg in ("main", "file008"):
    objs = re.findall(r'^[ \t]+(build/\S+\.o)\(\.text\);$', script.split(".%s " % seg, 1)[1].split("_TEXT_END", 1)[0], re.M)
    mid = objs[len(objs) // 2]
    mark = "        %s(.text);" % mid
    sh_script = script.replace(mark, "        . += 0x10;\n" + mark, 1)
    at = [v for v, x in [S[k] for k in S] if False] or None
    # the address of the pad point = the anchor right before that object's .text
    a_name = re.search(r'(__anc_\d+) = \.;\n' + re.escape(mark), script).group(1); at = S[a_name][0]
    for tag, files in (("numbers", FILES), ("symbolic", out)):
        e0 = base if tag == "numbers" else sym
        e1 = link(sh_script, "sh_%s_%s" % (seg, tag), files)
        c, names = pinned(e0, e1, seg, at, 0x10)
        print("%-8s pad 0x10 before %s (%08X), %-8s definitions: %6d follow, %5d pinned (%d names) %s"
              % (seg, mid, at, tag, c["follow"], c["pinned"], len(names), sorted(names)[:6]))
        os.remove("%s/sh_%s_%s.elf" % (D, seg, tag))
