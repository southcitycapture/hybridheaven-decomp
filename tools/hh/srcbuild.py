"""Build src/ C files from the matched/ registry, deterministically, and verify every C function
in its real file context.

Each src/<seg>/<file>.c is generated from scratch: #include "common.h", then one entry per function
in address order: the registry snippet if there is one, else `#pragma GLOBAL_ASM(...)` (or splat's
empty-stub C for `jr $ra; nop` functions). Snippets are combined like this:
  - a snippet's `extern` declarations are dropped when that name was already declared or defined
    earlier in the file (workers each declare what they use; the first declaration wins)
  - a snippet that still makes the file fail to compile, or whose function no longer matches in
    this file, is left out (reported as rejected) and the file is rebuilt without it

  srcbuild.py all                  rebuild every src file from the registry (no new matches)
  srcbuild.py add BATCH [BATCH..]  add each batch's verified matches to the registry, keeping only
                                   those that work in context; then run `make` to confirm the ROM
"""
import functools, glob, hashlib, json, os, re, shutil, subprocess, sys, tempfile
from multiprocessing import Pool
HH = os.path.normpath(os.path.join(os.path.dirname(__file__), "../..")); os.chdir(HH)
sys.path.insert(0, os.path.join(HH, "tools/hh"))
import symnames      # given names count as their address names did (docs/NAMING.md)
FUNC, SYM, DATA = symnames.FUNC, symnames.SYM, symnames.DATA
import try_func, workdir, idoflags
from elftools.elf.elffile import ELFFile
IMG = open("build/expanded.bin", "rb").read()
IDO = "tools/ido/7.1/cc"
CFLAGS = idoflags.CFLAGS         # -G 0 -non_shared -Xcpluscomm -mips2 -Wab,-r4300_mul -O2 -I include -I src (Task 26)
ASFLAGS = "-EB -march=vr4300 -mabi=32 -G 0 -I include -I build/include".split()
DECL = re.compile((r"^\s*extern\b[^;]*?\b(" + SYM + r"|[A-Za-z_]\w*)\s*(?:\(|\[|;)"))
DEFN = re.compile(r"^(?!extern\b)[A-Za-z_][\w\s\*]*?\b(" + FUNC + r")\s*\([^;]*$")
# a one-line old-style definition, `void f(arg0) T *arg0; {` (DEFN excludes `;`): existing_ok must see it as a definition,
# or a file holding one is never "already right" and gets re-rendered (and, once frozen, rebuilt one at a time) every time
KR_DEFN = re.compile(r"^[A-Za-z_][\w\s\*]*?\b(" + FUNC + r")\s*\([^;{]*\)\s*(?:[^{};]*;)+\s*\{\s*$")
FPTR_DECL = re.compile(r"^\s*extern\b[^;(]*\(\s*\*+\s*(?:const\s+)?([A-Za-z_]\w*)\s*(?:(?:\[[^\]]*\]\s*)*\)\s*\(|\()")
# group 1 also names a pointer-to-function typedef, `typedef s32 (*Fn)(s32, s32);` (12-04: unrecognized, file025
# func_801BFAA0's copy of a neighbour's `func_801C0464_Fn` was neither deduplicated nor made private)
TYPEDEF = re.compile(r"\btypedef\b(?:[^;(]*\(\s*\*+\s*(?=\w+\s*(?:\[[^\]]*\]\s*)*\)\s*\()|.*?\b)(\w+)(?:\s*\[[^\]]*\])*(?:\s*\)\s*\([^;]*\))?\s*;\s*$|^\s*}\s*(\w+)\s*;\s*$")
# a file-scope prototype without `extern` (`void func_800062F8(s32, s32);`); only used at brace depth 0
PROTO = re.compile((r"^\s*(?!return\b|else\b|case\b|goto\b)(?:[A-Za-z_]\w*[\s\*]+)+\**\s*(" + SYM + r"|[A-Za-z_]\w*)\s*\([^;{]*\)\s*;\s*(?://.*|/\*.*\*/)?$"))

_RD = {}
def _rd(path):
    """An asm file's text, read once per process: render runs ~1,000 times on a 900-function file (file027) and
    re-reading every asm file each time was ~7 million opens, most of the build's time. asm/ doesn't change during a
    build; the twins srcbuild writes (_ro_, _lr_) are read with open()."""
    t = _RD.get(path)
    if t is None: t = _RD[path] = open(path).read()
    return t

def entries(seg, cfile):
    """Functions of one C file in address order: (name, asm path, rom offset, size)."""
    out = []
    for p in glob.glob("asm/nonmatchings/%s/%s/*.s" % (seg, cfile)):
        if os.path.basename(p).startswith(("_mrg_", "_ro_")): continue      # generated blocks, not functions
        s = _rd(p)
        m = re.search(r"nonmatching (\S+), (0x[0-9A-F]+)\s+[gj]label \1\s+/\* ([0-9A-F]+) ([0-9A-F]+) ", s)   # jlabel: also a jump target
        if m: out.append((m.group(1), p, int(m.group(3), 16), int(m.group(2), 16), int(m.group(4), 16)))
    return sorted(out, key=lambda e: e[2])

@functools.lru_cache(maxsize=None)
def func_asm(seg, cfile):
    """the asm files of one C file's functions (address-named `func_X.s` or given a name: docs/NAMING.md)"""
    return tuple(e[1] for e in entries(seg, cfile))

def _text_ends():
    """Expanded-image offset where each segment's text ends (start of its data subsegment)."""
    ends, cur = {}, None
    for l in open("hybridheaven.yaml"):
        m = re.match(r"\s+- \[0x([0-9A-F]+), c, (\w+)/", l)
        if m: cur = m.group(2); continue
        m = re.match(r"\s+- \[0x([0-9A-F]+), \.?data(?:, [^\]]+)?\]", l)
        if m and cur: ends[cur] = int(m.group(1), 16); cur = None
    return ends
def _file_rodata():
    """(seg, cfile) -> vram of that C file's .rodata (per-file `.rodata` subsegments in hybridheaven.yaml)."""
    out, cur = {}, {}
    for l in open("hybridheaven.yaml"):
        m = re.match(r"  - name: (\w+)", l)
        if m: cur = {}; continue
        m = re.match(r"    (start|vram): (0x[0-9A-F]+)", l)
        if m: cur[m.group(1)] = int(m.group(2), 16); continue
        m = re.match(r"\s+- \[0x([0-9A-F]+), \.rodata, (\w+)/(\w+)\]", l)
        if m and "vram" in cur: out[(m.group(2), m.group(3))] = cur["vram"] + int(m.group(1), 16) - cur["start"]
    return out
FILE_RODATA = _file_rodata()
import bss_layout
FILE_BSS = bss_layout.owners()
BSS_CLAIMANT = bss_layout.claimants()
BSS_STORAGE = bss_layout.storage_blocks()     # a unit's file-scope .bss definitions (bss_layout.py)
BSS_AFTER = bss_layout.after_blocks()         # .bss definitions that follow one function's statics (bss_layout.py)
import data_layout
FILE_DATA = data_layout.owners()     # source-owned .data spans of C units (tools/hh/data_splits.json)
DATA_CLAIMANT = data_layout.claimants()
DATA_STORAGE = data_layout.storage_blocks()   # unit-level definitions of a span shared by several functions
DATA_AFTER = data_layout.after_blocks()       # .data definitions that follow one function's statics (data_layout.py)
SPLITS = {k: [int(x, 16) for x in v] for k, v in json.load(open("tools/hh/file_splits.json")).items()}
TEXT_END = _text_ends()
LINKER_PADDING = json.load(open("tools/hh/text_padding.json"))

def file_span(seg, cfile):
    """(start, end) expanded-image offsets of one original C file's .text."""
    ents = entries(seg, cfile); start = ents[0][2]
    st = SPLITS[seg]; i = st.index(start)
    end = st[i + 1] if i + 1 < len(st) else TEXT_END.get(seg, ents[-1][2] + ents[-1][3])
    # A configured splat `pad` after this object occupies the rest in the linker;
    # it must not be reproduced by C or credited as a source object.
    return start, end - LINKER_PADDING.get(seg + "/" + cfile, 0)

def text_extent(seg, cfile):
    """(span, limit): the original file's .text length (file_span) and the most an object's .text may hold while linking
    to the same image. IDO pads every object's .text to a multiple of 16 bytes, and the linker script places every input
    section SUBALIGN(16), so whatever follows starts at the same 16-byte boundary whether the object stops at the original's
    last instruction or runs on to that boundary. The bytes in between must be zero in the original (they are the
    padding the original object had too); otherwise limit == span. A file whose span ends at the last function of its
    segment (no later split) is 4/8/12 bytes short of IDO's padded size: without this, every such file failed the
    whole-file gate even though `make` linked a matching ROM from it (Task 27: 38 files, e.g. file034 0x6880 vs 0x687C)."""
    start, end = file_span(seg, cfile)
    base = min(e[4] for e in entries(seg, cfile))
    span = end - start
    limit = ((base + span + 15) & ~15) - base
    if any(IMG[end:start + limit]): limit = span
    return span, limit

def text_problem(seg, cfile, data):
    """None if an object's .text bytes `data` (unlinked is fine: padding has no relocations) give the file's original
    linked extent: exactly the original's length, or IDO's zero padding up to the next 16-byte boundary when the original
    has zeros there too (text_extent). Otherwise why not, worded as before for the short-file padding retry."""
    span, limit = text_extent(seg, cfile)
    got = len(data)
    if got == span: return None
    if span < got <= limit:
        return None if not any(data[span:]) else "file .text padding past 0x%X is not zero" % span
    return "file .text is 0x%X, original 0x%X" % (got, span)

_LAYOUT = {}
def committed_layout(seg, cfile):
    """16-aligned (.text, .rodata) sizes of the object built from src/SEG/CFILE.c as it stands on disk, or None (no file,
    or it doesn't compile). The committed file links to a matching ROM, and the linker script starts each input section at
    a 16-byte boundary, so these are the sizes every later section's position depends on. The yaml extent is not enough:
    file010/80203830.c's kept block emits the strings yaml gives to 80205720 (0x40 of them), and a candidate that added
    them to 80205720.c too matched the yaml extent while the ROM grew by 64 bytes (Task 26, func_80205A60)."""
    path = "src/%s/%s.c" % (seg, cfile)
    if not os.path.exists(path): return None
    text = open(path).read()
    key = (seg, cfile, hashlib.sha1(text.encode()).hexdigest())
    if key not in _LAYOUT:
        with tempfile.TemporaryDirectory() as td:
            obj, _ = compile_file(text, td)
            _LAYOUT[key] = None if obj is None else section_sizes(obj)
    return _LAYOUT[key]

def section_sizes(obj):
    """16-aligned (.text, .rodata) sizes of an object (0 for a missing section)."""
    with open(obj, "rb") as fh:
        e = ELFFile(fh)
        return tuple(((s["sh_size"] if s is not None else 0) + 15) & ~15
                     for s in (e.get_section_by_name(".text"), e.get_section_by_name(".rodata")))

def pad_asm(seg, cfile, nbytes):
    """An asm file holding the original's end-of-file zero padding (IDO doesn't emit it for C)."""
    p = "asm/nonmatchings/%s/%s/_pad_%d.s" % (seg, cfile, nbytes)     # size in the name: gen_pads.py recreates it
    with open(p, "w") as fh:
        fh.write("glabel pad_%s_%s\n" % (seg, cfile) + "".join("    nop\n" for _ in range(nbytes // 4)))
    return p

def is_stub(off, size):
    return size == 8 and IMG[off:off + 8] == b"\x03\xe0\x00\x08\x00\x00\x00\x00"


def registry_stub_additions(seg, cfile, additions, source):
    """A registry-only addition for a ROM stub already defined in frozen C."""
    stubs = {n for n, _, off, size, _ in entries(seg, cfile) if is_stub(off, size)}
    for name, snippet in additions.items():
        body = r'void\s+' + re.escape(name) + r'\s*\(\s*void\s*\)\s*\{\s*\}'
        if (name not in stubs or not re.fullmatch(r'\s*#include[ \t]+"common\.h"[ \t]*\n\s*' + body + r'\s*', snippet)
                or not re.fullmatch(body, fn_body(source, name) or '')):
            return False
    return True

def decl_name(line, depth):
    """Name declared by a file-scope declaration line (extern or bare prototype), else None."""
    if depth: return None
    # Inline aggregate members are not the file-scope declarator. Looking
    # through them made `extern struct { u8 pad[12]; void *p; } D_...;`
    # declare `pad`, and context dependency recovery then imported it for
    # unrelated local fields with that common name.
    if re.match(r'\s*extern\s+(?:struct|union|enum)\b', line) and '{' in line:
        if '}' not in line: return None
        line = line[:line.index('{')] + line[line.rindex('}') + 1:]
    # a pointer-to-function (array) declarator, `extern s32 (*D_X[])(T *, s32);`: the name is inside the parentheses.
    # DECL's lazy scan stopped at the return type (`s32` followed by `(`), so `s32`/`void` were "declared": later
    # function-pointer externs were dropped as duplicates and private aliasing renamed the type itself (12-04,
    # file008 func_801505AC: `#define s32 s32__func_801505AC`)
    m = FPTR_DECL.match(line)
    if m: return m.group(1)
    # a typedef declares a type (TYPEDEF), not an object: PROTO read `typedef s32 (*Fn)(s32);` as a prototype of `s32`
    if re.match(r'\s*typedef\b', line): return None
    m = DECL.match(line) or PROTO.match(line)
    return m.group(1) if m else None

def snippet_lines(text, declared):
    """Snippet body without #include and without declarations of names already declared."""
    keep, depth = [], 0
    for line in text.splitlines():
        if line.lstrip().startswith("#include"): continue
        n = decl_name(line, depth)
        depth += line.count("{") - line.count("}")
        if n and n in declared: continue
        keep.append(line)
    return keep

RO_LINE = re.compile(r"/\* [0-9A-F]+ ([0-9A-F]{8}) ")

def rodata_min(path):
    """Lowest vram of the rodata a function's asm carries (migrated by splat), else None."""
    sect, lo = ".text", None
    for l in _rd(path).splitlines(True):
        if l.startswith(".section"): sect = l.split()[1]; continue
        if sect != ".text":
            m = RO_LINE.search(l)
            if m: v = int(m.group(1), 16); lo = v if lo is None else min(lo, v)
    return lo

def rodata_blocks(seg, cfile):
    return list(_rodata_blocks(seg, cfile))

@functools.lru_cache(maxsize=None)
def _rodata_blocks(seg, cfile):
    """Rodata splat could not migrate into one function (shared, or not referenced by code): (vram, path)."""
    out = []
    # labels splat already migrated into a function's own asm: a leftover block with the same label would duplicate it
    owned = set()
    for p in func_asm(seg, cfile):
        owned |= set(re.findall(r"^\s*dlabel\s+(\S+)", _rd(p), re.M))
    for p in glob.glob("asm/nonmatchings/%s/%s/*.s" % (seg, cfile)):
        b = os.path.basename(p)
        if b.startswith(("func_", "_pad", "pad", "_ro_", "_mrg_", "_ap_", "_lr_")) or p in func_asm(seg, cfile): continue
        if set(re.findall(r"^\s*dlabel\s+(\S+)", _rd(p), re.M)) & owned: continue
        if not open(p).readline().startswith(".section .rodata") and ".section .late_rodata" not in open(p).read(200): continue
        v = rodata_min(p)
        if v is not None: out.append((v, p))
    return tuple(sorted(out))

def _ro_items(text):
    """A function asm's non-.text sections as [(section, vram, lines)] per item (an item starts at its `nonmatching`
    line; `.align` lines just before it belong to it)."""
    items, sect, buf = [], ".text", []
    for l in text.split("\n"):
        if l.startswith(".section"): sect = l.split()[1].rstrip(","); buf = []; continue
        if sect == ".text": continue
        if re.match(r"\s*\.align\b", l) and (not items or items[-1][0] != sect or "enddlabel" in items[-1][2][-1] or not items[-1][2][-1].strip()):
            buf.append(l); continue
        if re.match(r"\s*nonmatching\s", l):
            items.append([sect, None, buf + [l]]); buf = []; continue
        if items and items[-1][0] == sect:
            items[-1][2].append(l)
            m = RO_LINE.search(l)
            if m and items[-1][1] is None: items[-1][1] = int(m.group(1), 16)
    return [tuple(x) for x in items if x[1] is not None]

@functools.lru_cache(maxsize=None)
def late_split(seg, cfile, blocks):
    """The address where this file's late rodata starts. IDO emits [regular rodata][late rodata] per file, but splat
    labels some items on the wrong side (file048/801E1BE0: 2 'late' floats, 34 regular items, 86 late, 8 regular
    strays). Chosen as the boundary that disagrees with splat's labels least. None if the file has no late items."""
    pts = []
    for f in func_asm(seg, cfile):
        pts += [(v, sect == ".late_rodata") for sect, v, _ in _ro_items(_rd(f))]
    pts += [(v, False) for v, _ in blocks]
    if not any(l for _, l in pts): return None
    pts.sort(); best = None
    late_before, reg_after = 0, sum(1 for _, l in pts if not l)
    for k, (v, l) in enumerate(pts):        # boundary just before item k
        cost = late_before + reg_after
        if best is None or cost < best[0]: best = (cost, v)
        late_before += l; reg_after -= (not l)
    return best[1]

@functools.lru_cache(maxsize=None)
def late_orphans(seg, cfile, blocks):
    """Leftover blocks that are really one asm function's late rodata: {function asm path: [block paths]}.
    A block at or after the file's late split (late_split) used by exactly one asm function rides along with that
    function as its .late_rodata (file009/801CD500: D_801E35F0, the 500.0 of func_801D0F54, landed ahead of the
    whole late region as a plain .rodata block and shifted 0x88 bytes; file009 came out a byte too big)."""
    L = late_split(seg, cfile, blocks)
    if L is None: return {}
    funcs = func_asm(seg, cfile)
    out = {}
    for v, p in blocks:
        if v < L: continue
        labels = re.findall(r"^\s*dlabel\s+(\S+)", _rd(p), re.M)
        users = [f for f in funcs if any(re.search(r"%%(?:hi|lo)\(%s\)" % re.escape(l), _rd(f)) for l in labels)]
        if len(users) == 1: out.setdefault(users[0], []).append(p)
    return out

@functools.lru_cache(maxsize=None)
def early_lates(seg, cfile, blocks):
    """Asm functions whose .late_rodata holds items before the file's late split: really regular rodata."""
    L = late_split(seg, cfile, blocks)
    if L is None: return set()
    return {f for f in func_asm(seg, cfile)
            if any(sect == ".late_rodata" and v < L for sect, v, _ in _ro_items(_rd(f)))}

def with_late(path, blocks, split=None):
    """A twin of a function's asm (build/lr/.../_lr_<func>.s): its .late_rodata items before `split` moved to
    .rodata, and the given data blocks appended as .late_rodata."""
    text = _rd(path)
    items = _ro_items(text)
    reg = [ls for sect, v, ls in items if sect == ".rodata" or (split is not None and v < split)]
    late = [ls for sect, v, ls in items if sect == ".late_rodata" and not (split is not None and v < split)]
    for b in blocks: late.append([l for l in open(b).read().splitlines() if not l.startswith(".section")])
    code = []; sect = ".text"
    for l in text.split("\n"):
        if l.startswith(".section"): sect = l.split()[1].rstrip(","); continue
        if sect == ".text": code.append(l)
    out = []
    if reg: out += [".section .rodata"] + [l for ls in reg for l in ls]
    if late: out += [".section .late_rodata"] + [l for ls in late for l in ls]
    out += [".section .text"] + code
    # kept out of asm/: entries(), gen_extern_syms and others scan asm/ and would count the twin as a second definition
    tw = os.path.join("build/lr", os.path.dirname(path), "_lr_" + os.path.basename(path)); os.makedirs(os.path.dirname(tw), exist_ok=True)
    t = "\n".join(out) + "\n"
    if not os.path.exists(tw) or open(tw).read() != t: open(tw, "w").write(t)
    return tw

def rodata_part(path):
    """The non-.text sections of a function's asm (its migrated rodata), as text, or None."""
    out, sect, any_ro = [], ".text", False
    for l in _rd(path).split("\n"):
        if l.startswith(".section"): sect = l.split()[1]
        if sect != ".text": out.append(l); any_ro |= bool(l.strip()) and not l.startswith(".section")
    return "\n".join(out) + "\n" if any_ro else None

def c_makes_rodata(seg, name, snippet):
    """Does this C function produce .rodata of its own (switch table, float/double literal, string)? Compiled
    alone against its file's declarations, like a worker's attempt; cached by snippet hash."""
    import hashlib
    key = hashlib.sha1((seg + name + snippet).encode()).hexdigest()
    cache = "build/c_rodata/%s" % key
    if os.path.exists(cache): return open(cache).read() == "1"
    with tempfile.TemporaryDirectory() as td:
        open(os.path.join(td, "context.h"), "w").write(context_for(seg, name))
        open(os.path.join(td, "known.h"), "w").write("")
        c = os.path.join(td, "a.c"); o = os.path.join(td, "a.o")
        open(c, "w").write(snippet if '#include "context.h"' in snippet else '#include "context.h"\n' + snippet)
        r = subprocess.run([IDO, "-c"] + CFLAGS + ["-I", td, "-o", o, c], capture_output=True, text=True)
        if r.returncode == 0: made = try_func.obj_rodata_size(o) > 0
        else:   # can't compile alone (needs a neighbour's declaration): judge from the source, a wrong guess only rejects
            made = bool(re.search(r"\bswitch\b|\"|\b\d+\.\d*(?:[eE][-+]?\d+)?f?\b", snippet))
    os.makedirs("build/c_rodata", exist_ok=True); open(cache, "w").write("1" if made else "0")
    return made

def kept_rodata_block(seg, cfile, name, path, snippet):
    """A C function that doesn't produce the original's rodata itself (it reads constants by name, or the original
    had strings the C no longer needs) still needs that rodata in place: emit the function's own rodata as an asm
    block before it. Returns the block's path or None."""
    ro = rodata_part(path)
    if not ro: return None
    if c_makes_rodata(seg, name, snippet):
        # it makes some (float literals) but may still read other items by name (file015/func_80241F20: four
        # __FILE__ strings as `extern u8 D_80258310[]`): keep just those regular .rodata items
        ro = named_rodata(ro, snippet)
        if not ro: return None
    p = "asm/nonmatchings/%s/%s/_ro_%s.s" % (seg, cfile, name)
    if not os.path.exists(p) or open(p).read() != ro: open(p, "w").write(ro)
    return p

def named_rodata(ro, snippet):
    """The items of a function's .rodata section (not .late_rodata) that the C snippet names, as a block, or None."""
    items, cur, sect = [], None, None
    for l in ro.split("\n"):
        if l.startswith(".section"): sect = l.split()[1]; cur = None; continue
        if sect != ".rodata": continue
        m = re.match(r"\s*nonmatching\s+(\S+)", l)
        if m or cur is None: cur = [m.group(1) if m else None, []]; items.append(cur)
        cur[1].append(l)
    keep = [ls for n, ls in items if n and re.search(r"\b%s\b" % re.escape(n), snippet)]
    return ".section .rodata\n" + "\n".join(l for ls in keep for l in ls) + "\n" if keep else None

LATE_ITEM = re.compile((r"dlabel (" + DATA + r")\n\s*/\* [0-9A-F]+ [0-9A-F]{8} ([0-9A-F]{8,16}) \*/ \.(float|double)"))

_LL = {}
def late_literals(path, snippet):
    k = (path, snippet)
    if k not in _LL: _LL[k] = _late_literals(path, snippet)
    return _LL[k]

def _late_literals(path, snippet):
    """Matched C written before per-file rodata read its float constants by name (`extern f32 D_...;`). They're the
    function's own late rodata, which IDO emits itself from literals: replace each such name by its exact value."""
    text = _rd(path)
    if ".late_rodata" not in text: return snippet
    late = text.split(".section .late_rodata", 1)[1].split(".section .text", 1)[0]
    import struct
    for name, hexv, kind in LATE_ITEM.findall(late):
        # `extern f32 D_a;` or one name of `extern f32 D_a, D_b, D_c;` (file015/func_80241F20 had five on one line)
        m = re.search(r"^\s*extern\s+(?:const\s+)?(f32|f64|float|double)(?:\s+const)?\s+((?:\w+\s*,\s*)*%s(?:\s*,\s*\w+)*)\s*;\s*$" % name, snippet, re.M)
        if not m: continue
        if kind == "float" and len(hexv) == 8:
            v = struct.unpack(">f", bytes.fromhex(hexv))[0]; lit = repr(float("%.9g" % v))
            if struct.unpack(">f", struct.pack(">f", float(lit)))[0] != v: continue
            lit += "f"
        elif kind == "double" and len(hexv) == 16:
            v = struct.unpack(">d", bytes.fromhex(hexv))[0]; lit = repr(v)
        else: continue
        if "inf" in lit or "nan" in lit: continue
        if lit.startswith("-"): lit = "(" + lit + ")"
        rest = [x.strip() for x in m.group(2).split(",") if x.strip() != name]
        keep = "extern %s %s;" % (m.group(1), ", ".join(rest)) if rest else ""
        body = snippet[:m.start()] + keep + snippet[m.end():]
        cut = m.start() + len(keep)
        # not the name a `#define NAME ...` / `#undef NAME` line itself names: `#define 0.4 0.4` is not C (12-03:
        # file018 func_8024BCE4 defines its late names as macros, and every context.h of that unit failed to compile)
        snippet = body[:cut] + re.sub(r"(^[ \t]*#[ \t]*(?:define|undef)[ \t]+)?\b%s\b" % name,
                                      lambda x: x.group(0) if x.group(1) else lit, body[cut:], flags=re.M)
    return snippet

_DECLS = None
def decl_index():
    """name -> its most common single-line file-scope declaration across the registry (for names a function uses
    but nothing before it in its C file declares, e.g. after a file was split)."""
    global _DECLS
    if _DECLS is None:
        import collections
        c = collections.defaultdict(collections.Counter)
        for text in registry().values():
            depth = 0
            for l in text.splitlines():
                n = decl_name(l, depth); depth += l.count("{") - l.count("}")
                if n and re.match(r"(?:%s|%s)$" % (FUNC, DATA), n): c[n][l.strip()] += 1
        _DECLS = {n: cnt.most_common(1)[0][0] for n, cnt in c.items()}
    return _DECLS

def missing_decls(snippet, declared):
    """Declaration lines for address-named symbols the snippet uses but neither it nor the file so far declares."""
    own, depth = set(), 0
    for l in snippet.splitlines():
        n = decl_name(l, depth) or (DEFN.match(l).group(1) if depth == 0 and DEFN.match(l) else None)
        if n: own.add(n)
        depth += l.count("{") - l.count("}")
    # data only: an undeclared D_ name is a compile error, while an undeclared function is an implicit declaration
    # the original match may rely on (a prototype would change its argument handling)
    used = set(re.findall((r"\b(" + DATA + r")\b"), snippet)) - own - declared
    idx = decl_index()
    basic = re.compile((r"^extern\s+(?:volatile\s+)?(?:unsigned\s+|signed\s+)?(?:[usf](?:8|16|32|64)|v[us](?:8|16|32)|char|short|int|long|float|double|void)\s*\**\s*" + DATA + r"\s*(?:\[[0-9xA-Fa-f]*\]\s*)*;$"))
    return [idx[n] for n in sorted(used) if n in idx and basic.match(idx[n])
            and not re.search(r"\bextern\b[^;]*\b%s\b" % n, snippet)]     # declared somewhere in the snippet itself

INS_LINE = re.compile(r"^\s*/\* [0-9A-F]+ [0-9A-F]{8} [0-9A-F]{8} \*/\s+\S")

def asm_weights(path):
    """(instruction count, late-rodata words) of a function's asm block."""
    text = late = 0; sect = ".text"
    for l in (open(path) if "/_" in path else _rd(path).splitlines(True)):
        if l.startswith(".section"): sect = l.split()[1]; continue
        if sect == ".text" and INS_LINE.match(l): text += 1
        elif sect == ".late_rodata":
            if ".double" in l: late += 2
            elif re.search(r"\.(word|float)\b", l): late += 1
    return text, late

def merged_block(seg, cfile, paths):
    """One GLOBAL_ASM block for several consecutive asm functions (asm-processor needs at least 3 instructions per
    late-rodata word in a block; a function with a big jump table and little code gets its neighbours' code too)."""
    if len(paths) == 1: return paths[0]
    p = "asm/nonmatchings/%s/%s/_mrg_%s" % (seg, cfile, os.path.basename(paths[0]))
    text = "".join(open(x).read() + "\n" for x in paths)
    if not os.path.exists(p) or open(p).read() != text: open(p, "w").write(text)
    return p

BASIC = {"extern", "void", "s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64", "int", "char", "short",
         "long", "unsigned", "signed", "float", "double", "const", "volatile"}
_FEATS = None

def hoisted_decls(seg, snips, unproto=False):
    """One declaration per function/data name used in this file, to put at the top: a later neighbour's declaration
    otherwise meets an earlier implicit `int f()` (after a file re-split, e.g. file017/802414B0.c). Only declarations
    built from basic types (a struct type might be defined further down). When the file's snippets disagree on the
    return type, the asm decides: callers that read $v0 after the call get the non-void one (features.py `v0`)."""
    global _FEATS
    if _FEATS is None:
        import features; _FEATS = features.features()
    forms = {}
    for n, t in snips.items():
        depth = 0
        for l in t.splitlines():
            name = decl_name(l, depth); depth += l.count("{") - l.count("}")
            if not name: continue
            words = set(re.findall(r"[A-Za-z_]\w*", re.sub(r"\b%s\b" % re.escape(name), "", l.split("(")[0] if "(" in l else l)))
            words |= set(re.findall(r"[A-Za-z_]\w*", l.split("(", 1)[1])) - {"arg0", "arg1", "arg2", "arg3"} if "(" in l else set()
            if not words <= BASIC: continue
            forms.setdefault(name, []).append(l.strip() if l.strip().startswith("extern") else "extern " + l.strip())
    v0 = set()
    for n in snips: v0 |= set(_FEATS.get((seg, n), {}).get("v0", []))
    if unproto:                                 # functions declared differently by different snippets: one old-style
        allf = {}                               # declaration takes every call's arguments; return type from the asm
        for n, t in snips.items():
            depth = 0
            for l in t.splitlines():
                name = decl_name(l, depth); depth += l.count("{") - l.count("}")
                if name and re.fullmatch(FUNC, name) and "(" in l: allf.setdefault(name, set()).add(re.sub(r"\s+", " ", l.strip()))
        for name, fs in allf.items():
            if len(fs) > 1 and name not in snips:
                forms[name] = ["extern %s %s();" % ("s32" if name in v0_all(seg, snips) else "void", name)]
    out = {}
    for name, fs in forms.items():
        nonvoid = [f for f in fs if not re.match(r"extern\s+void\s+(?!\*)", f)]
        out[name] = (nonvoid[0] if name in v0 and nonvoid else
                     next((f for f in fs if f not in nonvoid), fs[0]) if name not in v0 else fs[0])
    return out

def v0_all(seg, snips):
    global _FEATS
    if _FEATS is None:
        import features; _FEATS = features.features()
    v = set()
    for n in snips: v |= set(_FEATS.get((seg, n), {}).get("v0", []))
    return v

_COVER = {}
def covered_words(dirpath):
    """Word addresses the asm of one C file already holds (data lines `/* ROM VRAM BYTES */`, any section)."""
    if dirpath not in _COVER:
        out = set()
        for p in glob.glob(os.path.join(HH, dirpath, "*.s")):
            if os.path.basename(p).startswith("_ap_"): continue
            t = open(p).read()
            for m in re.finditer(r"/\* [0-9A-F]+ ([0-9A-F]{8}) ([0-9A-F]+) \*/", t):
                v = int(m.group(1), 16); out.update(range(v & ~3, v + len(m.group(2)) // 2, 4))
            # strings: `/* ROM VRAM */ .asciz "..."` then the bytes in a comment on the next line
            # (the comment also shows zero padding after the string; the assembler emits only up to the next 4 bytes)
            for m in re.finditer(r"/\* [0-9A-F]+ ([0-9A-F]{8}) \*/\s*\.asci[iz][^\n]*\n\s*/\* ([0-9A-F]+) \*/", t):
                v = int(m.group(1), 16); raw = bytes.fromhex(m.group(2))
                end = v + (raw.index(0) + 1 if 0 in raw else len(raw)); end = (end + 3) & ~3
                out.update(range(v & ~3, end, 4))
        _COVER[dirpath] = out
    return _COVER[dirpath]

def padded_block(path):
    """A data-only rodata block that starts 8-aligned (`.align 3`) right after 4 zero bytes in the original is the
    original compiler's alignment padding before a double. C rodata before it (strings) ends 4-aligned, so asm-processor
    sees the block at 4 mod 8 and stops ("unexpected alignment mod 8 ... provide explicit alignment padding",
    file008 D_80188A08). Use a twin `_ap_<name>.s` that carries the padding word itself; gen_pads.py recreates twins."""
    full = os.path.join(HH, path) if not os.path.isabs(path) else path
    try: text = open(full).read()
    except OSError: return path
    if not re.search(r"^\s*\.align 3\s*$", text, re.M): return path
    m = re.search(r"/\* ([0-9A-F]+) ([0-9A-F]{8}) ", text)
    if not m or int(m.group(2), 16) % 8: return path
    rom = int(m.group(1), 16)
    if rom < 4 or IMG[rom - 4:rom] != b"\0\0\0\0": return path
    if int(m.group(2), 16) - 4 in covered_words(os.path.dirname(path)): return path   # a real zero word, not padding
    twin = os.path.join(os.path.dirname(path), "_ap_" + os.path.basename(path))
    if not os.path.exists(os.path.join(HH, twin)):
        body = [l for l in text.splitlines() if l.strip() not in (".section .rodata", ".align 3")]
        open(os.path.join(HH, twin), "w").write(".section .rodata\n\n.word 0\n" + "\n".join(body) + "\n")
    return twin

ADDR_SYM = re.compile(r"^(?:%s|B_[0-9A-F]{8})$" % SYM)   # given names too (symnames)
TAG_DEF = re.compile(r"^\s*(?:typedef\s+)?(?:struct|union|enum)\s+(\w+)\s*\{")

def _norm_decl(line):
    return " ".join(re.sub(r"/\*.*?\*/|//.*$", "", line).replace("extern ", "").split())

def private_names(text, decl_text, file_defs, own):
    """Names this snippet must keep private: file-scope declarations of address-named symbols that differ from the
    file's first declaration (or that declare a function another snippet of this file defines), and struct/union/enum
    tags and typedef names an earlier snippet already defined. Each snippet was matched compiled on its own, with its
    own declarations; one C file allows one declaration per name, so a neighbour's type for a shared global (a struct
    here, an s32 there) broke ~90 functions per overlay-rodata re-split (compile errors) and changed codegen for others.
    Renamed via #define to NAME__<function> around the snippet; the alias is linked at NAME's address (address-named
    symbols carry their address), so the bytes are the same."""
    out, depth = set(), 0
    for l in text.splitlines():
        if depth == 0:
            n = decl_name(l, 0)
            if n and ADDR_SYM.match(n) and n != own and (
                    (n in decl_text and decl_text[n] != _norm_decl(l)) or (n in file_defs and file_defs[n] != own)):
                out.add(n)
            for t in TAG_DEF.findall(l) + [x for x in TYPEDEF.findall(l) for x in x if x]:
                if t in decl_text and decl_text[t] != ("type", own): out.add(t)
        depth += l.count("{") - l.count("}")
        if depth == 0:
            t = TYPEDEF.search(l)
            if t:
                tn = t.group(1) or t.group(2)
                if tn in decl_text and decl_text[tn] != ("type", own): out.add(tn)
    return out

def typed_by_private(lines, priv, own):
    """`priv` plus every name a file-scope declaration among `lines` declares in terms of a private name (a renamed
    tag or typedef): its text may equal the file's earlier declaration and still name a different type (render)."""
    priv, grow = set(priv), bool(priv)
    while grow:
        grow, depth = False, 0
        for l in lines:
            n = decl_name(l, depth); depth += l.count("{") - l.count("}")
            if n and n != own and n not in priv and set(re.findall(r"\b\w+\b", l)) & priv:
                priv.add(n); grow = True
    return priv

_C_TOKEN = re.compile(r'/\*[\s\S]*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|[^\s]')
SKEL_MARK = re.compile(r"^/\* (?:hh-[a-z-]+ |Readonly (?:diagnostics|constants retained|objects)\b|Original readonly objects\b|end readonly objects\b)")
SKEL_OPEN = re.compile(r"^/\* (?:(hh-(?:bss|data)-storage)\b.*\bbegin\b|(Readonly objects), formerly )")
OBJ_DEF = re.compile(r"^(?!\s*(?:extern|typedef|return|struct\s+\w+\s*\{|union\s+\w+\s*\{|enum\b)\b)\s*[A-Za-z_][\w\s\*]*?[\s\*]([A-Za-z_]\w*)\s*(?:\[[^\]]*\]\s*)*(=|;)")

SKEL_DEFN = re.compile(r"^(?!extern\b|typedef\b|return\b)[A-Za-z_][\w \t\*]*?\b(" + FUNC + r"|main)\s*\(")   # main/80001060 defines `main`

def _definition_start(lines, cl, i):
    """Line of the opening brace when a function definition (ANSI or old-style, however its parameter declarations
    are laid out) starts at line i of a source text, else None. cl: the lines with comments and strings blanked."""
    if not SKEL_DEFN.match(cl[i]): return None
    depth, j, k = 0, i, cl[i].index("(")
    while True:                                 # to the parenthesis that closes the parameter list
        c = cl[j][k]
        depth += (c == "(") - (c == ")")
        if depth == 0 and c == ")": break
        k += 1
        while k >= len(cl[j]):
            j += 1; k = 0
            if j >= len(cl): return None
    rest = cl[j][k + 1:]
    while True:                                 # then old-style parameter declarations, then the brace
        if "{" in rest: return j if "(" not in rest.split("{")[0] else None
        if rest.strip() and (j == i or k >= 0) and rest.strip().startswith(";"): return None      # a prototype
        if rest.strip() and not rest.strip().endswith(";"): return None
        j += 1; k = -1
        if j >= len(cl) or j > i + 60: return None
        rest = cl[j]

def macros_in_force(skel, snips):
    """{function: {macro: its #define lines}}: the macros defined (and not a private alias `#define N M`) where the
    unit's source defines each function, for the names its snippet uses and does not define, and the macros those
    are written with. A snippet matched under context.h uses its neighbours' macros (`G`, `DEV`, `CAM`); which
    definition it had is the source's record (file008 func_80118BB0's `G` is func_8011913C's, a later function's).
    skel: skeleton_items."""
    out, live = {}, {}
    def scan(ls):
        k = 0
        while k < len(ls):
            m = re.match(r"^\s*#\s*(define|undef)\s+(\w+)(.*)$", ls[k]); j = k
            while ls[j].rstrip().endswith("\\") and j + 1 < len(ls): j += 1
            if m and m.group(1) == "undef": live.pop(m.group(2), None)
            elif m and not re.match(r"^\s+[A-Za-z_]\w*\s*$", m.group(3)): live[m.group(2)] = ls[k:j + 1]
            k = j + 1
    for kind, name, ls, owner in skel:
        if kind == "pp": scan(ls)
        elif kind == "func":
            if name in snips:
                own = set(re.findall(r"(?m)^\s*#\s*define\s+(\w+)", snips[name]))
                code = _C_TOKEN.sub(lambda m: " " if m[0][0] in "/\"'" and len(m[0]) > 1 else m[0], snips[name])
                todo = [w for w in set(re.findall(r"[A-Za-z_]\w*", code)) if w in live and w not in own]
                got = {}
                while todo:
                    w = todo.pop()
                    if w in got: continue
                    got[w] = live[w]
                    todo += [x for x in set(re.findall(r"[A-Za-z_]\w*", "\n".join(live[w]))) if x in live and x not in got and x not in own]
                out[name] = got
            scan(ls)                            # a #define inside a body stays defined after it
    return out

def types_in_force(skel, snips, macros={}):
    """{function: {type name: [definition lines, ...]}}: for each function with a snippet, the struct/union/enum and
    typedef definitions in force where the unit's source defines it, under the private alias (`#define T T__x`) of
    that point, for the names its snippet (and the macros it takes, macros_in_force) uses, and the types those are
    written with. skel: skeleton_items."""
    out, al, types = {}, {}, {}
    names_of = lambda ls: set(TAG_DEF.findall(ls[0])) | {x for t in TYPEDEF.findall(ls[-1]) for x in t if x}
    for kind, name, ls, owner in skel:
        if kind == "pp":
            m = re.match(r"^\s*#\s*define\s+(\w+)\s+[A-Za-z_]\w*\s*$", ls[0])
            u = re.match(r"^\s*#\s*undef\s+(\w+)", ls[0])
            if m: al[m.group(1)] = ls[0].split()[-1]
            elif u: al.pop(u.group(1), None)
        elif kind == "decl":
            for n in names_of(ls): types.setdefault((n, al.get(n)), []).append(ls)
        elif kind == "func" and name in snips:
            cur = {n: chs for (n, a), chs in types.items() if al.get(n) == a}
            text = snips[name] + "\n".join(l for ls2 in macros.get(name, {}).values() for l in ls2)
            todo = [w for w in set(re.findall(r"[A-Za-z_]\w*", text)) if w in cur]
            got = {}
            while todo:
                w = todo.pop()
                if w in got: continue
                got[w] = cur[w]
                todo += [x for ch in cur[w] for x in set(re.findall(r"[A-Za-z_]\w*", "\n".join(ch))) if x in cur and x not in got]
            out[name] = got
    return out

def tag_blocks(lines):
    """(name, lines) of each file-scope `struct|union|enum TAG { ... };` definition in `lines` that declares no
    object, and of each `typedef struct [TAG] { ... } NAME;` (once under the tag and once under the name)."""
    out, i = [], 0
    while i < len(lines):
        m = re.match(r"^\s*(typedef\s+)?(?:struct|union|enum)\s*(\w+)?\s*\{", lines[i])
        if not m or not (m.group(1) or m.group(2)): i += 1; continue
        j, depth = i, 0
        while j < len(lines):
            depth += lines[j].count("{") - lines[j].count("}")
            if depth <= 0: break
            j += 1
        if j < len(lines):
            if not m.group(1) and re.search(r"\}\s*;\s*$", lines[j]): out.append((m.group(2), lines[i:j + 1]))
            t = re.search(r"\}\s*(\w+)\s*;\s*$", lines[j]) if m.group(1) else None
            if t: out += [(n, lines[i:j + 1]) for n in dict.fromkeys([m.group(2), t.group(1)]) if n]
        i = j + 1
    return out

def skeleton_items(text, snips):
    """A unit's source as the parts a re-render keeps and the parts it writes again (render skeleton=), in order, as
    (kind, name(s), lines, owner):
      "storage"  unit-owned text, kept verbatim: storage marker regions (hh-bss-storage, hh-data-storage, `Readonly
                 objects`), file-scope object definitions that no snippet of the unit defines (frozen readonly blobs,
                 converted diagnostics, data and bss the unit owns), GLOBAL_ASM lines and the layout comments
                 (`hh-rodata-layout`, `hh-owned-pool`, ...)
      "func"     a function definition: written again from its registry snippet
      "decl"     a declaration or type definition, and
      "pp"       a preprocessor line (the private-name #define/#undef runs): dropped, the snippets bring their own. A
                 "decl" a storage definition after it needs is still emitted, before that definition.
    owner: the function whose text a "decl"/"pp" line belongs to (the next definition; for the #undef run right after
    a definition, that one). render keeps the lines of a function it does not write from a snippet (frozen=)."""
    code = _C_TOKEN.sub(lambda m: re.sub(r"[^\n]", " ", m[0]) if m[0][0] in "/\"'" and len(m[0]) > 1 else m[0], text)
    lines, cl = text.split("\n"), code.split("\n")
    own = set()                                 # objects the snippets define at file scope themselves
    for t in snips.values():
        depth = 0
        for l in t.splitlines():
            m = OBJ_DEF.match(l) if depth == 0 else None
            if m: own.add(m.group(1))
            depth += l.count("{") - l.count("}")
    items, i = [], 0
    while i < len(lines):
        l = lines[i]
        m = SKEL_OPEN.match(l)
        if m:                                   # a marker region, to its end marker
            end = "end readonly objects" if m.group(2) else m.group(1)
            j = next((k for k in range(i + 1, len(lines)) if lines[k].startswith("/* ") and end in lines[k]
                      and (m.group(2) or " end" in lines[k])), None)
            if j is not None:
                names = [x.group(1) for k in range(i + 1, j) for x in [OBJ_DEF.match(lines[k])] if x]
                items.append(["storage", names, lines[i:j + 1], None]); i = j + 1; continue
        if SKEL_MARK.match(l) or l.startswith("#pragma GLOBAL_ASM"):
            items.append(["storage", [], [l], None]); i += 1; continue
        if l.lstrip().startswith("#"):
            j = i
            while lines[j].rstrip().endswith("\\") and j + 1 < len(lines): j += 1
            if not l.lstrip().startswith("#include"): items.append(["pp", None, lines[i:j + 1], None])
            i = j + 1; continue
        if not cl[i].strip(): i += 1; continue
        d = _definition_start(lines, cl, i)
        if d is not None:
            j, depth = d, 0
            while j < len(lines):
                depth += cl[j].count("{") - cl[j].count("}")
                if depth <= 0: break
                j += 1
            items.append(["func", SKEL_DEFN.match(l).group(1), lines[i:j + 1], None]); i = j + 1; continue
        j, depth = i, 0
        while True:                             # one statement: to the `;` that ends it at depth 0
            depth += cl[j].count("{") - cl[j].count("}")
            if (depth <= 0 and cl[j].rstrip().endswith(";")) or j + 1 >= len(lines) or lines[j + 1].startswith("#"): break
            j += 1
        chunk, flat = lines[i:j + 1], " ".join(cl[i:j + 1])
        i = j + 1
        m = OBJ_DEF.match(re.sub(r"\{.*\}", "{}", flat))
        proto = "(" in flat.split("=")[0] and not re.search(r"\(\s*\*", flat.split("=")[0])
        # (`struct X;` alone declares a tag, it defines no object: read as storage, the line stayed in the skeleton
        # and every snippet's own definition of the type became private, so a neighbour that leans on it had none;
        # file015/8024E3C0 func_802501F4, 12-08)
        if re.match(r"^\s*(?:struct|union|enum)\s+\w+\s*;\s*$", flat): m = None
        if m and not proto and m.group(1) not in own and depth == 0:
            items.append(["storage", [m.group(1)], chunk, None])
        else:
            names = set(TAG_DEF.findall(chunk[0])) | {x for t in TYPEDEF.findall(chunk[-1]) for x in t if x}
            if decl_name(chunk[0], 0): names.add(decl_name(chunk[0], 0))
            items.append(["decl", sorted(names), chunk, None])
    nxt = None
    for it in reversed(items):                  # a line belongs to the next definition...
        if it[0] == "func": nxt = it[1]
        elif it[0] in ("decl", "pp"): it[3] = nxt
    prev = None
    for it in items:                            # ...except the #undef run that closes the one before
        if it[0] == "func": prev = it[1]
        elif it[0] == "pp" and prev and re.match(r"\s*#\s*undef\b", it[2][0]): it[3] = prev
        else: prev = None
    return [tuple(it) for it in items]

INT_HEAD = re.compile(r"^\s*(?:static\s+)?(?:s32|int|long|signed|signed\s+int)\s+" + FUNC + r"\s*\(")

NARROW_PARAM = re.compile(r"\b(?:u8|s8|u16|s16|char|short|f32|float)\b(?!\s*\*)")

def forward_uses(snippet, name, declared, file_defs, file_heads, decl_text):
    """(declaration lines, names to hide) for functions another snippet of this file defines that `snippet` uses
    without declaring and the file has not declared yet (render scoped). Used as a value: `extern <definition head>;`
    when the head is built from basic types, else an old-style declaration with its return type. Only called: nothing
    to declare (the call's implicit `int f()` is what the snippet was matched with), but the name is hidden when the
    definition further down would clash with that implicit declaration."""
    own, depth = set(), 0
    for l in snippet.splitlines():
        n = decl_name(l, depth) or (DEFN.match(l).group(1) if depth == 0 and DEFN.match(l) else None)
        if n: own.add(n)
        depth += l.count("{") - l.count("}")
    code = re.sub(r"/\*.*?\*/|//[^\n]*", " ", snippet, flags=re.S)
    lines, hidden = [], set()
    for n in sorted(set(re.findall(r"\b(" + FUNC + r")\b", code)) - own - {name} - declared):
        if n not in file_defs or file_defs[n] == name: continue
        head = file_heads.get(n)
        if re.search(r"\b%s\b(?!\s*\()" % n, code):                  # used as a value: must be declared
            if not head: continue
            words = set(re.findall(r"[A-Za-z_]\w*", head)) - {n}
            params = set(re.findall(r"(\w+)\s*(?:,|\)|\[)", head.split("(", 1)[1]))
            if words - params <= BASIC: lines.append("extern %s;" % head.strip())
            else:
                ret = head.split(n)[0].strip()
                if set(re.findall(r"[A-Za-z_]\w*", ret)) <= BASIC: lines.append("extern %s %s();" % (ret, n))
        elif not (head and INT_HEAD.match(head)) or NARROW_PARAM.search(head.split("(", 1)[1]):
            hidden.add(n)               # (a u8/s16/f32 parameter does not agree with the implicit declaration either)
    return lines, hidden

def context_split(body, priv, name):
    """(type lines, declaration lines, body lines) of one snippet's rendered body, for render(hoist="context"). The
    header gets the file-scope type definitions and declarations that are not private (they name no private name),
    then a prototype of the function, each part under the snippet's own macros (closed again); the body keeps the
    macros, the private declarations and the definition. A snippet was matched against context.h (context_for): every
    other snippet's declarations and a prototype of every function of the file, whatever their place in the file.
    Types go before every declaration: a snippet may declare an object with a type only a neighbour defines."""
    start = next((i for i, l in enumerate(body) if (DEFN.match(l) or KR_DEFN.match(l))
                  and (DEFN.match(l) or KR_DEFN.match(l)).group(1) == name), None)
    if start is None: return [], [], body
    types, decls, keep, macros, i = [], [], [], {}, 0
    local = set(priv)
    words = lambda t: set(re.findall(r"[A-Za-z_]\w*", t))
    while i < start:
        l = body[i]
        if l.lstrip().startswith("#"):
            j = i
            while body[j].rstrip().endswith("\\") and j + 1 < start: j += 1
            chunk = body[i:j + 1]; i = j + 1
            keep += chunk
            m = re.match(r"^\s*#\s*(define|undef)\s+(\w+)", l)
            if m and m.group(2) in priv and re.match(r"^#define (\w+) \1__\w+$", l): continue   # the private alias itself
            types += chunk; decls += chunk
            if m and m.group(1) == "define": macros[m.group(2)] = True
            elif m: macros.pop(m.group(2), None)
            continue
        if not l.strip(): keep.append(l); i += 1; continue
        j, depth = i, 0
        while True:
            code = re.sub(r"/\*.*?\*/|//.*$", "", body[j])
            depth += code.count("{") - code.count("}")
            if (depth <= 0 and code.rstrip().endswith(";")) or j + 1 >= start or body[j + 1].lstrip().startswith("#"): break
            j += 1
        chunk = body[i:j + 1]; i = j + 1
        text = "\n".join(chunk)
        first = re.sub(r"/\*.*?\*/", "", chunk[0]).lstrip()
        is_type = bool(re.match(r"(?:typedef|struct|union|enum)\b", first))
        hoistable = (depth == 0 and (is_type or re.match(r"extern\b", first) or decl_name(chunk[0], 0))
                     and not re.match(r"static\b", first) and not (words(text) & local)
                     and not re.search(r"=", re.sub(r"\{.*\}", "", text, flags=re.S)))
        (keep if not hoistable else types if is_type else decls).extend(chunk)
        if not hoistable:       # what it declares stays in the body: so does everything declared in terms of it
            local |= set(TAG_DEF.findall(chunk[0])) | {x for t in TYPEDEF.findall(chunk[-1]) for x in t if x}
            if decl_name(chunk[0], 0): local.add(decl_name(chunk[0], 0))
    d = definition_header(body, start) or kr_definition_header(body, start)
    if d and not re.match(r"\s*static\b", d[0]):
        if not (words(d[0]) & local): decls.append(d[0] + ";")
        else:
            # its prototype names a type that stays in the body: an old-style declaration with its return type, when
            # the definition is compatible with one (no parameter narrower than its promoted type). Without it an
            # earlier snippet's call declares it `int f()` and the definition clashes, or a use as a value is undefined
            ret, params = d[0].split(name)[0], d[0].split("(", 1)[1]
            if not (words(ret) & local) and not re.search(r"\b(?:u8|s8|u16|s16|char|short|f32|float)\b(?!\s*\*)", params):
                decls.append("%s%s();" % (ret, name))
    close = ["#undef %s" % m for m in macros]
    types = types + close if any(not l.lstrip().startswith("#") for l in types) else []
    decls = decls + close if any(not l.lstrip().startswith("#") for l in decls) else []
    return types, decls, keep + body[start:]

DATA_DEF_NAME = re.compile(r"^\s*(?!extern\b)[A-Za-z_][\w\s\*]*?\b([A-Za-z_]\w*)\s*(?:\[[^\]]*\])*\s*=")

def render(seg, cfile, snips, pad=0, keep_ro=True, hoist=False, close_macros=False, scoped=False, isolate=(), order=None,
           skeleton=None, frozen=(), source_priv=False):
    """Return (text, line ranges per snippet function). hoist=True puts one declaration per name at the top.
    close_macros (context_for): #undef each macro a snippet leaves defined, as reconcile_frozen does in src.
    scoped (settle, 12-07): what a from-scratch render needs so that one snippet's text cannot break a neighbour's,
    as reconcile_frozen.body_for does when it edits a frozen file: a function a snippet calls without declaring is
    recorded as implicitly declared, so a later snippet's own declaration of it is private (IDO rejects `void f(..)`
    after an implicit `int f()`); a function defined further down that the snippet uses as a value without declaring
    gets a private forward declaration; one it only calls, whose definition does not return an int, is called under a
    private undeclared name (the implicit declaration it was matched with, which the definition would clash with).
    isolate: snippets whose every declaration of an address-named symbol is private unless the file already declares
    it the same way (reconcile_frozen.body_for's "isolate"): the snippet sees its own types for them, and later
    snippets do not see its declarations.
    skeleton: the unit's current source text. The render then keeps that text's unit-owned parts where they are
    (skeleton_items: storage definitions, readonly blobs and their layout plan, GLOBAL_ASM lines) and writes every
    function again from its snippet: the registry holds functions, and what a unit owns besides them (most of its
    readonly storage) is recorded nowhere else. frozen: functions not written again; their text stays as the source
    has it, private names and declarations included (also every function with no snippet). source_priv: each
    snippet's private names are the ones the source has around that function, not the ones the rules give."""
    lines = ['#include "common.h"', ""]; ranges = {}; declared = set()
    decl_text = {}                             # name -> first declaration (normalized) or ("type", owner)
    skel = skeleton_items(skeleton, snips) if skeleton is not None else None
    src_priv = {}
    if skel is not None:
        keep_ro = False                        # the skeleton has the unit's readonly storage
        for kind, names, ls, owner in skel:    # the private names the source has around each function
            m = re.match(r"^#define (\w+) \1__\w+\s*$", ls[0]) if kind == "pp" else None
            if m and owner: src_priv.setdefault(owner, set()).add(m.group(1))
        for kind, names, ls, _ in skel:        # a snippet that declares a storage object differently keeps that private
            if kind == "storage" and len(names) == 1 and len(ls) >= 1 and not ls[0].startswith("/*"):
                decl_text.setdefault(names[0], _norm_decl(ls[0].split("=")[0].rstrip().rstrip(";") + ";"))
    stor_tags = {}                             # struct/union tag the unit's storage text defines -> that definition
    force = {}                                 # function -> the declarations in force where the source defines it
    tforce = {}                                # function -> the type definitions in force there, for names it uses
    mforce = {}                                # function -> the neighbours' macros in force there that it uses
    tforce2 = {}
    const_lines = {}                           # function -> its declaration line without `const` -> the source's line
    spelled = {}                               # function G -> names X some other snippet writes as `X__G`
    for n, t in snips.items():
        for x, g in re.findall(r"\b([A-Za-z_]\w*?)__(" + FUNC + r")\b", t):
            if g != n and g in snips: spelled.setdefault(g, set()).add(x)
    if skel is not None:
        import registry_decls, registry_sync
        faliases = {}
        force = registry_decls.in_force(skeleton, sys.modules[__name__], registry_sync, faliases)
        mforce = macros_in_force(skel, snips)
        tforce = types_in_force(skel, snips, mforce)
        # (and the types the source's declarations are written with, for the address-named symbols a snippet uses)
        tforce2 = types_in_force(skel, {n: "\n".join(l for x in set(re.findall(r"\b(" + SYM + r")\b", t))
                                                      for l in [force.get(n, {}).get(x)] if l)
                                        for n, t in snips.items()})
        for kind, names, ls, _ in skel:
            if kind == "storage":
                for tag, block in tag_blocks(ls): stor_tags.setdefault(tag, " ".join(" ".join(block).split()))
        for tag in stor_tags: decl_text.setdefault(tag, ("type", None))
        # a function's own declaration lines that the source has with `const` added (the unit's readonly storage
        # defines the object: file015/80244C10 `extern u8 D_80258800[], D_80258840[];` after `const u8
        # D_80258840[0x40] = ..` is a redeclaration; the source has `extern const u8 D_80258800[], D_80258840[];`)
        unconst = lambda l: " ".join(re.sub(r"\bconst\b", " ", l).split())
        for kind, names, ls, owner in skel:
            if kind == "decl" and len(ls) == 1 and re.search(r"\bconst\b", ls[0]) and owner:
                const_lines.setdefault(owner, {})[unconst(ls[0])] = ls[0]
    if (seg, cfile) in DATA_STORAGE and skel is None:   # the unit's shared .data definitions (data_layout.py), before every function
        lines += data_layout.storage_lines(DATA_STORAGE[(seg, cfile)]) + [""]
        for l in DATA_STORAGE[(seg, cfile)].splitlines():
            m = DATA_DEF_NAME.match(l)
            if m: declared.add(m.group(1)); decl_text.setdefault(m.group(1), _norm_decl(l))
            elif decl_name(l, 0):              # a declaration the definitions need (an address they hold)
                declared.add(decl_name(l, 0)); decl_text.setdefault(decl_name(l, 0), _norm_decl(l))
    if (seg, cfile) in BSS_STORAGE and skel is None:    # its file-scope .bss definitions (bss_layout.py), before every function
        lines += bss_layout.storage_lines(BSS_STORAGE[(seg, cfile)]) + [""]
        for l in BSS_STORAGE[(seg, cfile)].splitlines():
            n = decl_name("extern " + l, 0) if l.strip() else None
            if n: declared.add(n); decl_text.setdefault(n, _norm_decl(l))
    if scoped or hoist == "context":
        # storage the unit defines after one of its functions (bss_layout / data_layout "after" blocks): a snippet
        # before the definition that declares the object with another type keeps that declaration private, as the
        # frozen file does (file025/801D3300: `extern f32 D_801E14D8[][3];`, then `u8 D_801E14D8[0x128];`)
        for after in BSS_AFTER.get((seg, cfile), {}).values():
            for l in after.splitlines():
                n = decl_name("extern " + l, 0) if l.strip() else None
                if n: decl_text.setdefault(n, _norm_decl(l))
        for after in DATA_AFTER.get((seg, cfile), {}).values():
            for l in after.splitlines():
                m = DATA_DEF_NAME.match(l)
                n = m.group(1) if m else decl_name(l, 0)
                if n: decl_text.setdefault(n, _norm_decl(l.split("=")[0].rstrip() + ";"))
    file_defs = {}                             # function defined in this file -> the snippet that defines it
    file_heads = {}                            # ... -> its definition's first line, when that is the whole signature
    for n, t in snips.items():
        for l in t.splitlines():
            m = DEFN.match(l)
            if m:
                file_defs.setdefault(m.group(1), n)
                if re.search(r"\)\s*\{?\s*$", l): file_heads.setdefault(m.group(1), l.split("{")[0].rstrip())
    if hoist and hoist != "context":
        hd = hoisted_decls(seg, snips, unproto=(hoist == "unproto"))
        lines += sorted(hd.values()) + [""]; declared |= set(hd)
        for n, l in hd.items(): decl_text.setdefault(n, _norm_decl(l))
    htypes, hdecls = [], []
    top, header, hranges = len(lines), [], {}  # hoist="context": the context header goes here, built as snippets are met
    context = hoist == "context"
    borrow = close_macros and (scoped or context)   # not for context_for's header (close_macros alone)
    leaked = {}                                # macro a snippet met so far left defined -> its #define lines
    inner_seen = set()                         # functions declared inside a body by a snippet met so far (not as int)
    if context: scoped = False                 # every function's prototype is in the header: nothing is implicit
    snips = dict(snips)
    def snippet_body(name, path):
        """(kept rodata block or None, lines) for one snippet, given what the file declares so far; records what the
        snippet declares for the ones after it"""
        # (a skeleton keeps the unit's readonly storage as the source has it, named late constants included)
        if skel is None: snips[name] = late_literals(path, snips[name])
        if stor_tags:
            # a type the unit's storage defines (a struct for its own .data object, hh-data-storage) and the snippet
            # defines again with the same text: one definition, the storage's, as the source has it (file009/801C2580
            # `struct func_801C2E20_Struct10`: "redeclaration" in every render on the skeleton, 12-08). A different
            # definition under the same tag is private to the snippet (decl_text above).
            sl, gone = snips[name].split("\n"), set()
            for tag, block in tag_blocks(sl):
                if stor_tags.get(tag) == " ".join(" ".join(block).split()):
                    at = next((i for i in range(len(sl)) if i not in gone and sl[i:i + len(block)] == block), None)
                    if at is not None: gone.update(range(at, at + len(block)))
            if gone: snips[name] = "\n".join(l for i, l in enumerate(sl) if i not in gone)
        if skel is not None:
            # functions a snippet defines besides its own that the unit does not (main func_80001124's snippet starts
            # with three empty `func_80001124_alignment*` functions; registry_decls.without_extra_functions)
            import registry_decls
            lean, _gone = registry_decls.without_extra_functions(snips[name], name, skeleton)
            if lean is not None: snips[name] = lean
        if const_lines.get(name):
            cl = const_lines[name]
            snips[name] = "\n".join(cl.get(" ".join(l.split()), l) if l.lstrip().startswith("extern") else l
                                    for l in snips[name].split("\n"))
        kb = kept_rodata_block(seg, cfile, name, path, snips[name]) if keep_ro else None
        priv = private_names(snips[name], decl_text, file_defs, name)
        if skel is not None:
            # A neighbour's snippet spells this function's private name itself (file011 func_80237004 is defined as
            # `void func_80237004(func_80237004_Struct__func_80236CC0 *arg0, ..)`, the type func_80236CC0's part of the
            # source defines under that alias): then it is private here, whatever the rule says.
            priv |= {x for x in spelled.get(name, ()) if re.search(r"\b%s\b" % x, snips[name])}
            # A declaration of a function defined further down that the source has in force here under the name
            # itself, with this text, stays public as in the source: main func_80017BB8 declares and passes
            # func_80019898, and with the name private there func_80019898 itself compiles four bytes longer (the
            # symbol is first met at another point). A clash with what the render has public is left private, and so
            # is a declaration written with a struct or a function's own type name (which definition that names can
            # differ between the render and the source: file011 func_8023A0EC).
            for l in snips[name].splitlines():
                n = decl_name(l, 0)
                if (n in priv and n in file_defs and n not in decl_text and force.get(name, {}).get(n)
                        and n not in faliases.get(name, {})
                        and not re.search(r"\b(?:struct|union|enum)\b|\b\w+_(?:Struct|Obj|Arg)\w*\b|\b" + FUNC + r"_\w+", l)
                        and _norm_decl(force[name][n]) == _norm_decl(l)):
                    priv.discard(n)
        # Identical declaration text can still name a different type once a private tag/typedef is renamed (as in
        # reconcile_frozen.body_for): file057 func_8035F6B4 repeats func_8035EF60's `typedef struct
        # func_80360EF8_Struct {..}` (made private) and its `extern void func_8013A28C(s32, func_80360EF8_Struct);`
        # (same text, so dropped), and its call then passed the renamed struct to the unrenamed prototype: a
        # compile error in every render of the unit (12-06). Such a declaration is private too.
        priv = typed_by_private(missing_decls(snips[name], declared) + snips[name].splitlines(), priv, name)
        # On a skeleton, the names the source keeps private around this function instead (its `#define N N__..`
        # run): which declarations are private is the unit's own record, like its storage. A function matched with
        # a neighbour's public declaration before it can depend on that (file008/80107A50: func_80107B60 matches
        # after `extern void func_80107B60();`, and no longer when the render's rule hides that line). A snippet
        # that fails this way is tried with the rule's set (isolate) before it is given up.
        kept_priv = skel is not None and source_priv and name not in isolate
        if kept_priv: priv = set(src_priv.get(name, ()))
        # the snippet may already spell a name with this suffix (file009 func_801C5A5C declares its own
        # `func_801C5A1C__func_801C5A5C`): pick another, as reconcile_frozen does (12-03)
        suffix = name
        if "__" + suffix in snips[name]:
            suffix += "_" + hashlib.sha1(snips[name].encode()).hexdigest()[:8]
        fwd = []
        if name in isolate:
            depth = 0
            for l in missing_decls(snips[name], declared) + snips[name].splitlines():
                n = decl_name(l, depth); depth += l.count("{") - l.count("}")
                if n and ADDR_SYM.match(n) and n != name and not (n in declared and decl_text.get(n) == _norm_decl(l)):
                    priv.add(n)
                    # (every name of `extern u8 D_80258880[], D_802588C0[];`, not the first alone: the unit's
                    # readonly storage defines the second one further down, file015/80244C10)
                    import registry_decls
                    if registry_decls.several(l) and re.match(r"\s*extern\b[^(]*;\s*$", l):
                        priv |= set(re.findall(r"\b(" + SYM + r")\b", l)) - {name}
        if scoped:
            fwd, hidden = forward_uses(snips[name], name, declared, file_defs, file_heads, decl_text)
            # a function an earlier snippet declared inside a body with another return type than int: this snippet's
            # undeclared call would clash with it (main/80015370 func_80019E7C, func_8001A804)
            own_d = {n for l in snips[name].splitlines() for n in [decl_name(l, 0)] if n}
            hidden |= {n for n in set(re.findall(r"\b(" + FUNC + r")\s*\(", snips[name])) & inner_seen
                       if n not in declared and n not in own_d and n != name
                       and not re.search(r"\bextern\b[^;]*\b%s\b" % n, snips[name])}
            priv |= (set() if kept_priv else hidden) | {decl_name(l, 0) for l in fwd}
        ftypes, tpriv = [], set()
        if skel is not None and name in isolate:
            # A type name the snippet uses and does not define (file008 func_80118BB0's parameter is a
            # `func_8011913C_Struct0 *`; only func_8011913C's snippet, further down, defines the name, the source has
            # a definition in func_80118BB0's own part): the definitions in force in the source, privately, in the
            # source's order.
            # A declaration the snippet has itself where the source has another one in force, written with a type
            # the snippet lacks (registry_decls could not give it the line; file010 func_80201F74 has `extern u8
            # D_801BBBF0[];` and reads `D_801BBBF0.unkF32`, under a neighbour's `extern func_802026C4_StructD
            # D_801BBBF0;` in the source): the source's line in its place, privately, with the types it needs.
            import registry_decls as RD
            sl, depth, swapw = snips[name].split("\n"), 0, set()
            for i, l in enumerate(sl):
                n = decl_name(l, depth) if not l.lstrip().startswith("#") else None
                depth += l.count("{") - l.count("}")
                srcl = force.get(name, {}).get(n) if n else None
                if (n and n != name and ADDR_SYM.match(n) and ";" in l and not RD.several(l) and srcl
                        and srcl not in (RD.DEFINED, RD.OTHER) and _norm_decl(srcl) != _norm_decl(l)):
                    sl[i] = srcl; swapw |= set(re.findall(r"[A-Za-z_]\w*", srcl)); priv.add(n)
                elif (n and n != name and srcl == RD.DEFINED and file_defs.get(n) not in (None, name) and ";" in l
                      and not RD.several(l) and not kept_priv):
                    # (the source calls a function defined above under its definition: not the snippet's own line)
                    sl[i] = ""; priv.discard(n); swapw.add(n)
            if swapw: snips[name] = "\n".join(sl)
            # (and for a symbol it uses without declaring, whose declaration in force the retry gives it below:
            # file008 func_8014CE54 indexes D_80182950, a `func_8014D070_Struct_Table[]` in its part of the source)
            owned = {n for l in snips[name].splitlines() for n in [decl_name(l, 0)] if n}
            for n in set(re.findall(r"\b(" + SYM + r")\b", snips[name])) - {name} - owned:
                srcl = force.get(name, {}).get(n)
                if srcl and srcl not in (RD.DEFINED, RD.OTHER) and decl_text.get(n) != _norm_decl(srcl):
                    swapw |= set(re.findall(r"[A-Za-z_]\w*", srcl))
            if swapw:
                t2, grew = tforce2.get(name, {}), True
                while grew:                     # and the types those are written with
                    more = {x for w in swapw & set(t2) for ch in t2[w] for x in re.findall(r"[A-Za-z_]\w*", "\n".join(ch))} & set(t2)
                    grew = not more <= swapw; swapw |= more
            mine = {x for l in snips[name].split("\n") for x in TAG_DEF.findall(l) + [y for t in TYPEDEF.findall(l) for y in t if y]}
            seen = []
            for w, chunks in list(tforce.get(name, {}).items()) + [(w, c) for w, c in tforce2.get(name, {}).items() if w in swapw]:
                if w in mine: continue
                for ch in chunks:
                    if not any(ch is c for c in seen): seen.append(ch)
            order = {id(ls): i for i, (kind, _n, ls, _o) in enumerate(skel)}
            for ch in sorted(seen, key=lambda c: order.get(id(c), 0)):
                ftypes += ch
                tpriv |= (set(TAG_DEF.findall(ch[0])) | {x for t in TYPEDEF.findall(ch[-1]) for x in t if x}) - mine
            priv |= tpriv
        forced = []
        if skel is not None and name in isolate:
            # A snippet that uses an address-named symbol without declaring it was matched under whatever its unit
            # declared then. Which declaration that is, is the unit's record like its private names: the one in
            # force where the source defines the function (registry_decls.in_force). When the render has another
            # one public at this point (first-wins put a neighbour's `u8 D_801BBBF0[]` there, the source has a
            # later neighbour's struct: "Selector requires struct/union", file024 func_801C8328, 12-08), the
            # snippet gets the source's, privately. Tried with the private retry, after the plain render.
            import registry_decls as RD
            own = {n for l in snips[name].splitlines() for n in [decl_name(l, 0)] if n}
            for n in sorted(set(re.findall(r"\b(" + SYM + r")\b", snips[name])) - {name} - own - {decl_name(x, 0) for x in fwd}):
                l = force.get(name, {}).get(n)
                if l is None and n in declared and re.search(r"\b%s\s*\(" % n, snips[name]) \
                        and not re.search(r"\bextern\b[^;]*\b%s\b" % n, snips[name]):
                    # and the other way round: called with no declaration in force in the source, while the render
                    # has a neighbour's prototype public here (file008 func_8013BE20, func_8013B570): the call
                    # stays an implicit one, under a private name
                    priv.add(n); continue
                if not l or l in (RD.DEFINED, RD.OTHER): continue
                # (the same text as the render's public one is the same declaration, unless it is written with a type
                # this retry made private: file014 func_802435AC passes its `struct func_802438E4_Table` to
                # func_8012CE9C, declared by a neighbour with the public tag)
                if decl_text.get(n) == _norm_decl(l) and not set(re.findall(r"[A-Za-z_]\w*", l)) & tpriv: continue
                if re.search(r"\bextern\b[^;]*\b%s\b" % n, snips[name]): continue
                # (also the true prototype of a function defined further down, which a neighbour's snippet declares:
                # the render keeps that private to the neighbour and this snippet's call would be an implicit one,
                # with its float arguments promoted; file015 func_80250AB0 calling func_80251E44)
                forced.append(l); priv.add(n)
            # The function's own earlier declaration, when the source has one in force and the render has none here
            # (a neighbour's `extern void func_80019898(s32, s32);` that the render keeps private to the neighbour):
            # IDO compiles main func_80019898 four bytes longer without it.
            l = force.get(name, {}).get(name)
            if l and l not in (RD.DEFINED, RD.OTHER) and name not in declared \
                    and not any(decl_name(x, 0) == name for x in fwd + snips[name].splitlines()):
                forced.append(l)
        if skel is not None and name in isolate:
            # (again, now that the retry made more tags private: file014/80242890's `extern struct func_802438E4_Table
            # D_802484AC;` passed to a neighbour's public `func_8012CE9C(.., struct func_802438E4_Table, ..)`)
            priv = typed_by_private(missing_decls(snips[name], declared) + snips[name].splitlines(), priv, name)
        took = {decl_name(l, 0) for l in forced}
        body = (["#define %s %s__%s" % (n, n, suffix) for n in sorted(priv)] + fwd + ftypes + forced
                + [l for l in missing_decls(snips[name], declared) if decl_name(l, 0) not in took]
                + snippet_lines(snips[name], declared - priv)
                + ["#undef %s" % n for n in sorted(priv)])
        if close_macros:
            # 12-03: a snippet's own macros (`#define arg0 ((T *)arg0_)`, `#define b31 u30.w.b31`) leaked into every
            # later snippet's declarations, so context.h did not compile for 31 of the audit's 114 functions
            # (repair runs failed before they started); src never had the leak (reconcile_frozen closes them)
            live = {}
            for l in snips[name].splitlines():
                m = re.match(r"^\s*#\s*(define|undef)\s+(\w+)", l)
                if m and m.group(1) == "define": live[m.group(2)] = True
                elif m: live.pop(m.group(2), None)
            body += ["#undef %s" % m for m in live if m not in priv]
            if borrow:
                # A snippet matched while a neighbour's macro was still defined uses it without defining it (file011
                # func_802227A4: `DEV->unkDC`, defined by func_8021E59C; file015 `G`, file017 `CAM`, file057 `DA`).
                # Closing the neighbour's macro left the name undefined (12-08: 'DEV' undefined). The source has the
                # macro defined again around such a function; so does the render: the nearest earlier definition,
                # for this snippet only. Not when the snippet declares something of that name itself.
                code = _C_TOKEN.sub(lambda m: " " if m[0][0] in "/\"'" and len(m[0]) > 1 else m[0], snips[name])
                own = set(re.findall(r"(?m)^\s*#\s*define\s+(\w+)", snips[name]))
                took = []
                # on a skeleton the definitions the source has in force at the function, not the nearest earlier ones
                given = mforce.get(name, {}) if skel is not None else leaked
                if skel is not None: took = [m for m in given if m not in own and m not in priv]
                for m, dl in ({} if skel is not None else leaked).items():
                    if m in own or m in priv or not re.search(r"(?<![.>\w])%s\b" % re.escape(m), re.sub(r"->\s*|\.\s*", ">", code)): continue
                    if re.search(r"\b[A-Za-z_]\w*[\s\*]+%s\s*(?:[;,=\[)]|:\s*\d)" % re.escape(m), code): continue
                    took.append(m)
                k = 0
                while k < len(took):           # and the neighbours' macros those are written with (file028
                    for w in re.findall(r"[A-Za-z_]\w*", "\n".join(given[took[k]])):      # FUNC_801EEE98_H -> _G -> _CHAIN)
                        if w in given and w not in took and w not in own and w not in priv: took.append(w)
                    k += 1
                body = [l for m in took for l in given[m]] + body + ["#undef %s" % m for m in took]
                sl, k = snips[name].split("\n"), 0
                while k < len(sl):
                    m = re.match(r"^\s*#\s*(define|undef)\s+(\w+)", sl[k]); j = k
                    while sl[j].rstrip().endswith("\\") and j + 1 < len(sl): j += 1
                    if m and m.group(1) == "define" and m.group(2) in live: leaked[m.group(2)] = sl[k:j + 1]
                    k = j + 1
        full = body
        if context:
            ty, hd, body = context_split(body, priv, name)
            htypes.append((name, ty)); hdecls.append((name, hd))
        depth = 0
        for l in full:
            n = decl_name(l, depth) or (DEFN.match(l).group(1) if depth == 0 and DEFN.match(l) else None)
            if n and n not in priv:      # a private name's declaration ends at its #undef: later snippets need their own
                declared.add(n)
                decl_text.setdefault(n, "DEF" if DEFN.match(l) and depth == 0 else _norm_decl(l))
            if depth == 0:
                for tg in TAG_DEF.findall(l):
                    if tg not in priv: decl_text.setdefault(tg, ("type", name))
            depth += l.count("{") - l.count("}")
            t = TYPEDEF.search(l)
            if t:
                tn = t.group(1) or t.group(2)
                if tn not in priv: declared.add(tn); decl_text.setdefault(tn, ("type", name))
        if scoped:
            # (not one it declares inside a body: that `extern void f();` holds for IDO after the block too, a later
            # undeclared call clashes with it and the next snippet's file-scope declaration must stay public;
            # file009/801CD500 func_801CE7A8, func_8012D7A8, 12-08)
            inner = set(re.findall(r"(?m)^[ \t]+extern\b[^;(]*?\b(" + FUNC + r")\s*\(", snips[name]))
            inner_seen.update(n for n in inner if not re.search(r"(?m)^[ \t]+extern\s+(?:s32|int)\s+%s\s*\(" % n, snips[name]))
            for n in set(re.findall(r"\b(" + FUNC + r")\s*\(", snips[name])) - declared - priv - inner:
                decl_text.setdefault(n, "IMPLICIT")
        return kb, body
    pre = {}
    if context:
        # the header's owner of a name is the first snippet REGISTERED that declares it, not the first in the file:
        # a later match was made with the earlier ones' declarations in its context.h, and the frozen file kept
        # the earlier ones public when it took the later one in (reconcile_frozen "isolate")
        paths = {e[0]: e[1] for e in entries(seg, cfile)}
        for n in (order or [e[0] for e in entries(seg, cfile)]):
            if n in snips and n in paths and n not in frozen: pre[n] = snippet_body(n, paths[n])
    group, gt, gl = [], 0, 0                  # consecutive asm functions waiting to be emitted as one block
    def flush():
        nonlocal group, gt, gl
        if group: lines.extend(['#pragma GLOBAL_ASM("%s")' % merged_block(seg, cfile, group), ""])
        group, gt, gl = [], 0, 0
    if skel is not None:
        paths = {e[0]: e[1] for e in entries(seg, cfile)}
        cands, emitted = {}, set()             # declarations met so far, by name: for the storage that needs them
        acands = {}                            # ... and the ones under a private alias (one-line declarations)
        stored = {n for kind, names, ls, _ in skel if kind == "storage" for n in names}
        written = lambda n: n in snips and n in paths and n not in frozen
        def need(ls, seen=()):
            out = []
            for w in dict.fromkeys(re.findall(r"[A-Za-z_]\w*", "\n".join(ls))):
                if w in cands and w not in declared and w not in emitted and w not in seen and w not in stored:
                    same = [n for n, c in cands.items() if c is cands[w]]      # a struct's tag and its typedef name
                    if any(n in declared or n in emitted for n in same): continue
                    emitted.update(same)
                    out += need(cands[w], seen + tuple(same)) + cands[w]
                    for n in same:
                        declared.add(n); decl_text.setdefault(n, _norm_decl(cands[w][0]) if decl_name(cands[w][0], 0) else ("type", None))
            return out
        aliased = set()                        # private names in force at this point of the source
        # what a kept function's part of the source declares publicly: a name the render has already made public
        # with a neighbour's snippet (the rules and the source's history do not pick the same owner) is kept
        # private to the kept text (`#define N N__kept_F` around it). Without this one kept function took its
        # neighbours with it: "redeclaration of 'func_801C2E20_Struct0'", 17 functions given up only "for the
        # frozen text of" another (12-08)
        public_of, al = {}, set()
        for kind, name, ls, owner in skel:
            if kind == "pp":
                m = re.match(r"^\s*#\s*(define|undef)\s+(\w+)", ls[0])
                if m and m.group(1) == "define": al.add(m.group(2))
                elif m: al.discard(m.group(2))
            elif kind == "decl" and owner is not None:
                public_of.setdefault(owner, set()).update(n for n in name if n not in al)
        kept_for, kalias = None, set()
        for kind, name, ls, owner in skel:
            if kind in ("decl", "pp"):
                m = re.match(r"^\s*#\s*(define|undef)\s+(\w+)", ls[0]) if kind == "pp" else None
                if m and m.group(1) == "define": aliased.add(m.group(2))
                elif m: aliased.discard(m.group(2))
                if owner is None or written(owner):
                    if kind == "decl":         # a public declaration: for the kept text that was built after it
                        for n in name:
                            if n not in aliased: cands.setdefault(n, ls)
                            elif len(ls) == 1 and decl_name(ls[0], 0) == n: acands[n] = ls
                    continue
                if owner != kept_for and not (kind == "pp" and m and m.group(1) == "undef"):
                    kept_for = owner
                    kalias = {n for n in public_of.get(owner, ()) if n in declared and n != owner and n not in stored}
                    lines += ["#define %s %s__kept_%s" % (n, n, owner) for n in sorted(kalias)]
                # the text of a function kept as the source has it, after the public declarations it was built
                # under (they stood with functions that are written again, and went with their text)
                lines += (need(ls, tuple(aliased | kalias)) if kind == "decl" else []) + ls
                if kind == "decl":
                    for n in name:
                        if n not in aliased and n not in kalias:
                            declared.add(n); decl_text.setdefault(n, _norm_decl(ls[0]) if decl_name(ls[0], 0) == n else ("type", None))
            elif kind == "storage":
                # (storage written inside a function's part, under that function's private names: file008/8010F6E0
                # has `extern u8 D_80000000[];` under `#define D_80000000 D_80000000__func_8010FABC` and then
                # `u32 D_801638A0[5] = { .., (u32)D_80000000, ..}`; the declaration goes with the function's text,
                # so the storage gets it here)
                for w in set(re.findall(r"\b" + SYM + r"\b", "\n".join(ls))):
                    if w in acands and w in aliased and w not in cands and w not in declared: cands[w] = acands[w]
                lines += need(ls) + ls + [""]
                for n in name: declared.add(n); emitted.add(n)
                for l in ls:                   # marker regions: the declarations inside them
                    n = decl_name(l, 0)
                    if n and ls[0].startswith("/*"): declared.add(n)
            elif written(name):
                kb, body = pre[name] if name in pre else snippet_body(name, paths[name])
                start = len(lines) + 1; lines += body + [""]; ranges[name] = (start, len(lines))
            else:
                if kept_for != name: kalias = set()        # a kept function with no declarations of its own
                lines += need(ls, tuple(aliased | kalias))
                start = len(lines) + 1; lines += ls + ["#undef %s" % n for n in sorted(kalias)] + [""]
                if name in snips: ranges["kept", name] = (start, len(lines))
                if name not in aliased: declared.add(name); decl_text.setdefault(name, "DEF")
                kept_for, kalias = None, set()
    pending = rodata_blocks(seg, cfile) if skel is None else []
    tp = tuple(pending)
    lorph = late_orphans(seg, cfile, tp)       # ...except a lone function's late literal: it travels with that function
    early = early_lates(seg, cfile, tp)        # and 'late' items splat put before the file's late region are regular
    lsplit = late_split(seg, cfile, tp) if (lorph or early) else None
    taken = {b for bs in lorph.values() for b in bs}
    pending = [(v, p) for v, p in pending if p not in taken]
    for name, path, off, size, vram in (entries(seg, cfile) if skel is None else []):
        lo = rodata_min(path) if pending else None
        if pending and lo is not None and pending[0][0] < lo: flush()
        while pending and lo is not None and pending[0][0] < lo:
            lines += ['#pragma GLOBAL_ASM("%s")' % padded_block(pending.pop(0)[1]), ""]
        if name in snips or is_stub(off, size): flush()
        if name in snips:
            kb, body = pre[name] if name in pre else snippet_body(name, path)
            if kb: lines += ['#pragma GLOBAL_ASM("%s")' % kb, ""]
            start = len(lines) + 1; lines += body + [""]; ranges[name] = (start, len(lines))
        elif is_stub(off, size):
            lines += ["void %s(void) {" % name, "}", ""]; declared.add(name)
        else:
            if path in lorph or path in early: path = with_late(path, lorph.get(path, []), lsplit)
            t, l = asm_weights(path)
            group.append(path); gt += t; gl += l
            if 3 * gl <= gt: flush()           # this block (with any merged predecessors) satisfies asm-processor
        after = BSS_AFTER.get((seg, cfile), {}).get(name)
        if after is not None:                  # definitions that follow this function's statics (bss_layout.py)
            flush()
            lines += bss_layout.after_lines(name, after) + [""]
            for l in after.splitlines():
                n = decl_name("extern " + l, 0) if l.strip() else None
                if n: declared.add(n); decl_text.setdefault(n, _norm_decl(l))
        after = DATA_AFTER.get((seg, cfile), {}).get(name)
        if after is not None:                  # initialized definitions that follow this function (data_layout.py)
            flush()
            lines += data_layout.after_lines(name, after) + [""]
            for l in after.splitlines():
                m = DATA_DEF_NAME.match(l)
                n = m.group(1) if m else decl_name(l, 0)
                if n: declared.add(n); decl_text.setdefault(n, _norm_decl(l.split("=")[0].rstrip() + ";"))
    flush()
    lines += sum((['#pragma GLOBAL_ASM("%s")' % padded_block(p), ""] for _, p in pending), [])
    if pad: lines += ['#pragma GLOBAL_ASM("%s")' % pad_asm(seg, cfile, pad), ""]
    # a type chunk after the chunks that define the type names it uses (a snippet may use a neighbour's type)
    defines = {n: {x for l in ty for x in TAG_DEF.findall(l) + [y for t in TYPEDEF.findall(l) for y in t if y]} for n, ty in htypes}
    uses = {n: set(re.findall(r"[A-Za-z_]\w*", "\n".join(ty))) for n, ty in htypes}
    todo, htypes, done = [c for c in htypes if c[1]], [], set()
    while todo:
        pick = next((c for c in todo if not any(uses[c[0]] & defines[o[0]] - defines[c[0]] for o in todo if o is not c)), todo[0])
        todo.remove(pick); htypes.append(pick)
    for part, chunks in (("types", htypes), ("context", hdecls)):
        for n, hd in chunks:
            if hd: hranges[part, n] = (len(header) + 1, len(header) + len(hd)); header.extend(hd)
    if header:
        lines[top:top] = header + [""]
        ranges = {n: (a + len(header) + 1, b + len(header) + 1) for n, (a, b) in ranges.items()}
        ranges.update({k: (top + a, top + b) for k, (a, b) in hranges.items()})
    text = "\n".join(lines) + "\n"
    # readonly diagnostics strings the unit's current source defines in C (data_to_c.py --inline-strings) stay C
    path = "src/%s/%s.c" % (seg, cfile)
    if os.path.exists(path) and skel is None:
        import data_to_c
        text = data_to_c.keep_inlined(text, open(path).read(), IMG)
    return text, ranges

def asmproc_force(text, planned=False):
    """['--force'] for a unit with a readonly layout plan but no GLOBAL_ASM left (M2): asm-processor skips such files,
    and only its post-processing gives the frozen readonly pieces (static arrays) the ELF symbols the plan checks.
    The Makefile passes the same flag for the same files (FULLC_LAYOUT_SRC)."""
    planned = planned or re.search(r'(?m)^/\* hh-rodata-layout ', text)
    return ["--force"] if planned and not re.search(r'(?m)^#pragma GLOBAL_ASM', text) else []

def compile_file(text, td, planned=False):
    """planned: a placement proposal that will carry a readonly layout plan (rodata_owned.place_frozen)."""
    c = os.path.join(td, "f.c"); o = os.path.join(td, "f.o"); open(c, "w").write(text)
    # same string encoding as the Makefile's ASMPROC: the game's strings are EUC-JP, the sources UTF-8. Without it every
    # Japanese string in a file's GLOBAL_ASM data or C literals came out longer (UTF-8), shifting the rest of the file's
    # rodata: the per-file check could reject matching functions (found on the overlay-rodata branch, 89 of 175)
    r = subprocess.run([sys.executable, "tools/asm-processor/build.py", "--input-enc", "utf-8", "--output-enc", "euc-jp"]
                       + asmproc_force(text, planned) + [IDO, "--", "mips-linux-gnu-as"] + ASFLAGS +
                       ["--", "-c"] + CFLAGS + ["-o", o, c], capture_output=True, text=True)
    if r.returncode == 0:
        import rodata_layout
        try:
            rodata_layout.apply(text, o)
        except ValueError as exc:
            return None, 'readonly layout: ' + str(exc)
        idoflags.post(o)        # no-op: -Wab,-r4300_mul emits the VR4300 multiply nops (mulfix.py only with HH_MULFIX=1)
    return (o if r.returncode == 0 else None), r.stderr + r.stdout

def file_bss(seg, cfile):
    """Where the file's own .bss is linked (bss_splits.json), or None. Every exact check must use it, as
    reconcile_frozen.verify does: without it `srcbuild all` judged file025's BSS-owning files wrong after an add
    and raised "cannot rebuild registered functions" (Task 23)."""
    return (FILE_BSS.get((seg, cfile)) or (None,))[0]

def file_data(seg, cfile):
    """Where the file's own .data is linked (data_splits.json), or None. Function statics and file-scope objects
    are relocated against it, so every exact check of such a unit must link it there (as file_bss for .bss)."""
    return (FILE_DATA.get((seg, cfile)) or (None,))[0]

def data_hint(seg, cfile, obj):
    """'' or a note for an 'unplaced writable storage' refusal: the unit has no owned .data span, and the object's
    .data symbols name one place in the image (data_layout.span_hint). Diagnosis only, never an acceptance."""
    if (seg, cfile) in FILE_DATA:
        return ""
    with open(obj, "rb") as fh:
        elf = ELFFile(fh); sec = elf.get_section_by_name(".data"); index = elf.get_section_index(".data")
        if sec is None or not sec["sh_size"]: return ""
        syms = [(s.name, s["st_value"]) for s in elf.get_section_by_name(".symtab").iter_symbols()
                if s["st_shndx"] == index and s["st_info"]["type"] in ("STT_OBJECT", "STT_NOTYPE") and s.name]
        hint = data_layout.span_hint(syms, sec["sh_size"])
    if hint is None:
        return ""
    return " (its symbols name 0x%X..0x%X: give the unit that span in tools/hh/data_splits.json)" % (hint[0], hint[0] + hint[1])

def data_problem(seg, cfile, obj, text=None):
    """None if obj's .data is right for its unit: no .data at all, or (a source-owned span, data_layout.py) exactly
    the span's size and, linked at its address, the original bytes (relocated pointers included). `text` (the
    unit's source): while the span's claiming function is not defined in it, the .data must still be empty."""
    span = FILE_DATA.get((seg, cfile))
    with open(obj, "rb") as fh:
        sec = ELFFile(fh).get_section_by_name(".data")
        size = sec["sh_size"] if sec is not None else 0
    claimant = DATA_CLAIMANT.get((seg, cfile))
    if span is not None and text is not None and (seg, cfile) in DATA_STORAGE:
        why = data_layout.storage_problem(text, DATA_STORAGE[(seg, cfile)])
        if why: return why
    if span is not None and claimant and text is not None and claimant not in defined_functions(text):
        # declared for a landing that has not happened yet. A span with storage blocks (unit-level or after a function)
        # renders them before the landing too: like a pending .bss span, the unit's .data then lies inside the span
        # without the claimant's statics (its exact bytes are checked once the claimant is C, and by the full link)
        if (seg, cfile) in DATA_STORAGE or (seg, cfile) in DATA_AFTER:
            return None if size <= span[1] else "source-owned .data is 0x%X bytes, more than its span 0x%X" % (size, span[1])
        span = None
    if span is not None and text is not None:
        for function, block in DATA_AFTER.get((seg, cfile), {}).items():
            why = data_layout.after_problem(text, function, block)
            if why: return why
    if span is None:
        if not size: return None
        return "unplaced writable storage: .data=0x%X" % size + data_hint(seg, cfile, obj)
    if size != span[1]:
        return "source-owned .data is 0x%X bytes, its span 0x%X" % (size, span[1])
    info = entries(seg, cfile)
    first = min(info, key=lambda e: e[2]); base = min(e[4] for e in info)
    try:
        linked = try_func.linked_func_bytes(obj, first[0], first[4], base, FILE_RODATA.get((seg, cfile)),
                                            want_file=True, bss=file_bss(seg, cfile), data=span[0])
    except StopIteration:
        linked = None
    if linked is None: return "cannot link the source-owned .data"
    start = file_span(seg, cfile)[0] + span[0] - base
    if linked[2] != IMG[start:start + span[1]]: return "source-owned .data differs from the original"
    return None

def func_ok(obj, name, off, size, vram, base, rodata=None, bss=None, data=None):
    """Instructions must match, and every address must resolve to the original's (exact link check).
    `rodata`: where the file's .rodata really starts (its jump tables / constants must land there)."""
    try: mine, rel = try_func.func_bytes(obj, name)
    except StopIteration: return False
    orig = IMG[off:off + size]
    while len(mine) > size and mine[-4:] == b"\0\0\0\0": mine = mine[:-4]
    if try_func.compare(mine, rel, orig)[2]: return False
    exact = try_func.linked_func_bytes(obj, name, vram, base, rodata=rodata, bss=bss, data=data)
    if exact is None: return False          # unresolved symbols OR a failed link: neither proves an exact match
    while len(exact) > size and exact[-4:] == b"\0\0\0\0": exact = exact[:-4]
    return exact == orig

_ADDED = None
def registration_order(seg, names):
    """`names` by the commit time their snippet was first registered (added_times), then by name."""
    global _ADDED
    if _ADDED is None: _ADDED = added_times()
    return sorted(names, key=lambda n: (_ADDED.get("matched/%s/%s.c" % (seg, n), float("inf")), n))

def error_lines(err):
    """Source lines the compiler's errors name, first error first (a redeclaration's own line, then the line of the
    previous declaration: the unit's own storage definition is in no snippet). A warning names a line too, and comes first in the
    output when it is earlier in the file: read as the error's line, it had settle drop a working snippet (and then
    the next one) while the snippet with the error stayed (12-07, rerender_check: file008/80108280)."""
    out = [int(x) for l in err.splitlines() if re.search(r"\bError\b", l) for x in re.findall(r"line (\d+)", l)]
    return out or [int(x) for x in re.findall(r"line (\d+)", err)]

def error_text(err, text, ranges, name):
    """': message [the source line]' of the first compiler error inside snippet `name`'s lines of `text` ('' if none):
    the reason a rejected snippet is reported with (rerender_check's rows; before 12-08 only "compile error")."""
    src = text.splitlines()
    for l in err.splitlines():
        if not re.search(r"\bError\b", l): continue
        nums = [int(x) for x in re.findall(r"line (\d+)", l)]
        for k, (a, b) in ranges.items():
            if (k[1] if isinstance(k, tuple) else k) == name and nums and a <= nums[0] <= b:
                msg = re.sub(r"^.*?line \d+:\s*", "", l).strip()
                msg = re.sub(r" in file '[^']*'", "", msg)
                return ": %s [%s]" % (msg[:160], src[nums[0] - 1].strip()[:120] if nums[0] <= len(src) else "?")
    for l in err.splitlines():                  # no error inside it: left out for an error elsewhere, say which
        if re.search(r"\bError\b", l) or "too short .text block" in l:
            nums = [int(x) for x in re.findall(r"line (\d+)", l)]
            msg = re.sub(r" in file '[^']*'", "", re.sub(r"^.*?line \d+:\s*", "", l).strip())
            return " (not in its text): %s [%s]" % (msg[:160], src[nums[0] - 1].strip()[:120] if nums and nums[0] <= len(src) else "?")
    return " (no error line): " + " | ".join(err.strip().splitlines()[-2:])[:200]

def settle(seg, cfile, snips, td):
    """Try to build one C file with `snips`. Drops snippets that break it. Returns (kept, rejected, text, problem).
    The render as it always was comes first (_settle legacy): a unit that built that way still does. If it loses
    functions, the scoped render is tried (macros closed, private retry), then the snippets under the unit's context
    header as they were matched (context_split), then, for compile errors, hoisted basic declarations and one
    old-style prototype per clash, each the old way and scoped. The one that keeps most is returned, so a later
    mode can only add functions."""
    r0 = _settle(seg, cfile, snips, td, False, legacy=True)
    if not r0[1] and r0[3] is None: return r0
    good = lambda r: len(r[0]) if r[3] is None else -1
    best = r0
    modes = [(False, False), ("context", False)]
    for mode, legacy in modes + [(True, True), ("unproto", True), (True, False), ("unproto", False)]:
        if (mode, legacy) not in modes and not any(w.startswith("compile error") for w in r0[1].values()) and r0[3] is None:
            continue
        r = _settle(seg, cfile, snips, td, mode, legacy=legacy)
        if good(r) > good(best): best = r
        if not best[1] and best[3] is None: break
    return best

def revive(followers, works, budget=24):
    """the largest part of `followers` (names) found to work together, by halving: works(names) -> bool says whether
    the unit still builds and matches with these back in on top of the ones accepted so far (it keeps them when it
    says yes). At most `budget` tries."""
    left, back = [budget], []
    def go(group):
        if not group or left[0] <= 0: return
        left[0] -= 1
        if works(back + group): back.extend(group); return
        if len(group) > 1:
            go(group[:len(group) // 2]); go(group[len(group) // 2:])
    go(list(followers))
    return back

def settle_skeleton(seg, cfile, snips, td, hoist=False, source_priv=False):
    """settle() on the unit's own skeleton (render skeleton=): the unit-owned text of src/SEG/CFILE.c stays, every
    function is written again from its snippet. A snippet that breaks the file or no longer matches is tried with
    private declarations and then given up: the function keeps the text the source has for it, so the unit still
    builds and the others are still judged. When a function's kept text itself fails (it was built after its
    neighbours' text, and theirs changed), the nearest function written before it is given up too, until it works.
    Returns (kept, rejected, text, problem) like settle; a rejected function is in `text`, as its frozen text.
    For rerender_check: srcbuild never writes a file from this."""
    path = "src/%s/%s.c" % (seg, cfile)
    if not os.path.exists(path): return {}, {}, None, "no source file"
    src = open(path).read()
    snips = dict(snips); rejected, iso, frozen, blind = {}, set(), set(), 0
    second = set()
    info = {e[0]: e for e in entries(seg, cfile)}
    names = [e[0] for e in entries(seg, cfile) if e[0] in snips]
    order = registration_order(seg, snips) if hoist == "context" else None
    def neighbour(of, why):
        """give up the nearest function still written before `of` (else after it, else the last one)"""
        k = names.index(of) if of in names else len(names)
        pick = next((n for n in reversed(names[:k]) if n not in frozen), None) or next((n for n in names[k + 1:] if n not in frozen), None)
        if pick is None: return False
        frozen.add(pick); rejected[pick] = why; return True
    for _ in range(3 * len(snips) + 3):
        text, ranges = render(seg, cfile, snips, hoist=hoist, close_macros=True, scoped=True, isolate=iso, order=order,
                              skeleton=src, frozen=frozen, source_priv=source_priv)
        obj, err = compile_file(text, td)
        if obj is None:
            hit = list(dict.fromkeys(n for l in error_lines(err) for n, (a, b) in ranges.items() if a <= l <= b))
            mine = list(dict.fromkeys(n[1] if isinstance(n, tuple) else n for n in hit
                                      if not (isinstance(n, tuple) and n[0] == "kept")))
            bad = hit[0] if hit else None
            if mine:                            # all the snippets with an error at once (see _settle)
                fresh = [n for n in mine if n not in iso]
                if fresh: iso.update(fresh); continue
                for n in mine:
                    if n != mine[0]: second.add(n)
                    rejected[n] = "compile error in file context" + error_text(err, text, ranges, n); frozen.add(n)
                continue
            if isinstance(bad, tuple) and bad[0] == "kept":
                # kept text that no longer compiles was built under other declarations than the snippets now make
                # public before it: first every snippet keeps its declarations private
                if set(names) - iso: iso.update(names); continue
                if neighbour(bad[1], "its text breaks the frozen text of %s, kept after a compile error" % bad[1]): continue
                return {}, rejected, None, "the frozen text of %s does not compile in the skeleton:\n" % bad[1] + err[-400:]
            if bad is None:
                blind += 1                      # no line to go by (a readonly layout plan that no longer fits, ...)
                if blind <= 12 and neighbour(None, "the skeleton does not build with its text (%s)"
                                             % (err.strip().splitlines() or ["?"])[0][:120]): continue
                return {}, rejected, None, "skeleton does not compile:\n" + err[-600:]
        base = min(e[4] for e in info.values()); ro = FILE_RODATA.get((seg, cfile))
        wrong = [n for n in snips if n in info and not func_ok(obj, n, info[n][2], info[n][3], info[n][4], base, ro,
                                                               bss=file_bss(seg, cfile), data=file_data(seg, cfile))]
        if not wrong:
            if second:                          # the followers written again: as many as work together
                best = [text]
                def works(names):
                    t, _ = render(seg, cfile, snips, hoist=hoist, close_macros=True, scoped=True, isolate=iso, order=order,
                                  skeleton=src, frozen=frozen - set(names), source_priv=source_priv)
                    o, _e = compile_file(t, td)
                    if o is None or any(not func_ok(o, n, info[n][2], info[n][3], info[n][4], base, ro, bss=file_bss(seg, cfile),
                                                    data=file_data(seg, cfile)) for n in snips if n in info): return False
                    best[0] = t; return True
                for n in revive(sorted(second & frozen), works):
                    frozen.discard(n); rejected.pop(n, None)
                text = best[0]
            return {n: t for n, t in snips.items() if n not in frozen}, rejected, text, None
        stuck = [n for n in wrong if n in frozen]
        if stuck and not [n for n in wrong if n not in frozen]:
            if neighbour(stuck[0], "the frozen text of %s does not match after its text" % stuck[0]): continue
            return {}, rejected, None, "the frozen text of %s does not match in the skeleton" % stuck[0]
        for n in wrong:
            if n in frozen: continue
            if n not in iso: iso.add(n); continue
            rejected[n] = "does not match in file context (instructions or addresses)"; frozen.add(n)
    return {}, rejected, None, "gave up"

def _settle(seg, cfile, snips, td, hoist, legacy=False):
    """legacy: the render as it was before 12-07 (macros left open, public declarations first-wins, no private
    retry). Units whose snippets lean on a neighbour's leaked macro only build that way (file010/801F19A0 `G`,
    file027/801E1BE0), so settle tries it first and nothing that re-rendered before is lost."""
    snips = dict(snips); rejected = {}; pad = 0
    how = {} if legacy else dict(close_macros=True, scoped=True)
    info = {e[0]: e for e in entries(seg, cfile)}
    iso = set()        # snippets rendered with private declarations (render isolate): tried before one is left out
    second = {}
    for _ in range(2 * len(snips) + 3):
        text, ranges = render(seg, cfile, snips, pad, hoist=hoist, isolate=iso,
                              order=registration_order(seg, snips) if hoist == "context" else None, **how)
        obj, err = compile_file(text, td)
        if obj is None:
            lines = error_lines(err)
            # every snippet an error line falls in, first error first (a tuple key: a line of the snippet's part of
            # the context header). All of them are tried with private declarations in one go, and left out in one
            # go when that was already tried: one compile per snippet took hours on the units of 500+ functions.
            # What was left out only as a follower of the first is tried again at the end (`second`).
            allbad = list(dict.fromkeys(n[1] if isinstance(n, tuple) else n
                                        for l in lines for n, (a, b) in ranges.items() if a <= l <= b))
            bad = allbad[0] if allbad else None
            # asm-processor's error for a kept late-rodata block with no instructions to carry it names the block, not
            # a line: it is that function's (12-07: unattributed, it cost file026/801E1BE0 its last 572 snippets one
            # compile at a time, and the block's function was the last to go)
            m = re.search(r"too short \.text block\s+within \S*/_ro_(" + FUNC + r")\.s", err)
            blamed = bad is not None
            if bad is None and m and m.group(1) in snips: bad = m.group(1)
            if bad is None:            # error not attributable: fall back to dropping the last snippet
                bad = sorted(snips, key=lambda n: info[n][2])[-1] if snips else None
            if bad is None: return {}, rejected, None, "file does not compile:\n" + err[-600:]
            fresh = [n for n in allbad if n not in iso and not legacy]
            if blamed and fresh: iso.update(fresh); continue
            for n in ([bad] + allbad[1:] if blamed else [bad]):
                if n != bad: second[n] = snips[n]
                rejected[n] = "compile error in file context" + error_text(err, text, ranges, n); snips.pop(n)
            continue
        base = min(e[4] for e in info.values())        # the C file's .text starts at its first function
        ro = FILE_RODATA.get((seg, cfile))
        wrong = [n for n in snips if not func_ok(obj, n, info[n][2], info[n][3], info[n][4], base, ro, bss=file_bss(seg, cfile),
                                                 data=file_data(seg, cfile))]
        if not wrong:
            # the whole file must keep its original size, or everything after it shifts
            start, end = file_span(seg, cfile)
            with open(obj, "rb") as fh:
                data = ELFFile(fh).get_section_by_name(".text").data()
            short = (end - start) - len(data)
            if short > 0 and short % 4 == 0 and not any(IMG[end - short:end]) and pad == 0:
                pad = short; continue                 # rebuild with the original's zero padding
            problem = text_problem(seg, cfile, data)
            if problem: return {}, rejected, None, problem
            if second:                                # the followers back in: as many as work together
                base_snips, best = dict(snips), [text]
                def works(names):
                    t, _ = render(seg, cfile, dict(base_snips, **{n: second[n] for n in names}), pad, hoist=hoist,
                                  isolate=iso, order=registration_order(seg, snips) if hoist == "context" else None, **how)
                    o, _e = compile_file(t, td)
                    if o is None: return False
                    if any(not func_ok(o, n, info[n][2], info[n][3], info[n][4], base, ro, bss=file_bss(seg, cfile),
                                       data=file_data(seg, cfile)) for n in list(base_snips) + names): return False
                    with open(o, "rb") as fh:
                        if text_problem(seg, cfile, ELFFile(fh).get_section_by_name(".text").data()): return False
                    best[0] = t; return True
                for n in revive(sorted(second), works):
                    snips[n] = second[n]; rejected.pop(n)
                text = best[0]
            return snips, rejected, text, None
        for n in wrong:
            if n not in iso and not legacy: iso.add(n); continue
            rejected[n] = "does not match in file context (instructions or addresses)"; snips.pop(n)
    return {}, rejected, None, "gave up"

def fn_body(text, name):
    """The definition of `name` in C text (signature line to its closing brace), whitespace-normalized; None if absent."""
    lines = text.splitlines()
    # a registered function whose name is neither an address name nor a row of the names table (`main`, named by the
    # linker script) is still a definition here: unseen, existing_ok found main/80001060's body "different" as soon
    # as the unit changed, re-rendered it, and the render (which cannot place main's .bss) evicted `main` (12-09)
    own = None if re.match(FUNC + "$", name) else re.compile(r"^(?!extern\b)[A-Za-z_][\w\s\*]*?\b(%s)\s*\([^;]*$" % re.escape(name))
    for i, l in enumerate(lines):
        m = DEFN.match(l) or KR_DEFN.match(l) or (own and own.match(l))
        if m and m.group(1) == name:
            out, depth, opened = [], 0, False
            for l2 in lines[i:]:
                out.append(l2); depth += l2.count("{") - l2.count("}"); opened = opened or "{" in l2
                if opened and depth <= 0: return " ".join(" ".join(out).split())
    return None

def _seg_bss():
    """segment -> vram where its .bss starts (hybridheaven.yaml `{ type: bss, vram: ... }`): where its rodata ends."""
    out, cur = {}, None
    for l in open("hybridheaven.yaml"):
        m = re.match(r"  - name: (\w+)", l)
        if m: cur = m.group(1); continue
        m = re.match(r"\s+- \{ type: \.?bss, vram: 0x([0-9A-F]+)", l)
        # A split BSS has several named/generic blocks. Only the first
        # boundary ends readonly storage; later blocks cannot extend it.
        if m and cur: out.setdefault(cur, int(m.group(1), 16))
    # Also bound the last per-file readonly subsegment in overlays with no BSS.
    for f in json.load(open("build/expanded.json"))["files"]:
        if "exp_len" in f:
            out.setdefault("file%03d" % f["id"], f["vram"] + f["exp_len"])
    return out
SEG_BSS = _seg_bss()

_YEXT = None
def yaml_extent(seg, cfile):
    """Size of seg/cfile's .rodata subsegment in hybridheaven.yaml (next subsegment's offset minus its own), or None."""
    global _YEXT
    if _YEXT is None:
        _YEXT, rows = {}, []
        for l in open("hybridheaven.yaml"):
            m = re.match(r"\s+- \[0x([0-9A-F]+), ([.\w]+)(?:, ([\w/]+))?\]", l)
            if m: rows.append((int(m.group(1), 16), m.group(2), m.group(3)))
            elif re.match(r"\s+- name:|\s*- \[0x[0-9A-F]+\]\s*$", l): rows.append((None, None, None))
        for (o, k, n), (o2, k2, n2) in zip(rows, rows[1:]):
            if k == ".rodata" and n and o2 is not None and o2 > o: _YEXT[tuple(n.split("/"))] = o2 - o
    return _YEXT.get((seg, cfile))

def file_rodata_size(seg, cfile):
    """Bytes of .rodata this C file owns in the per-file layout: up to the next file's, the last one up to the
    segment's .bss. None if the file has no per-file rodata."""
    st = FILE_RODATA.get((seg, cfile))
    if st is None: return None
    # the yaml's own extent when it has one: up to the next subsegment of any kind (main/80032720 is followed by a
    # bare 16-byte rodata subsegment before the next C file's rodata, which a next-C-file rule counted as its own)
    y = yaml_extent(seg, cfile)
    if y is not None: return y
    nxt = sorted(v for (s, c), v in FILE_RODATA.items() if s == seg and v > st)
    end = nxt[0] if nxt else SEG_BSS.get(seg)
    return (end - st) if end else None

def defined_functions(text):
    """C definitions, without mistaking a prototype plus the next definition for K&R parameter declarations."""
    # a #define continued with backslashes is one directive (main/8000AFE0: the body of a multi-line macro after an
    # `extern` prototype read as K&R parameter declarations, so the unit "defined" func_8000522C) (12-08)
    code = "\n".join(l for l in re.sub(r"\\\n", " ", text).splitlines() if not l.lstrip().startswith("#"))
    return set(re.findall(r"^[A-Za-z_][\w \*]*?\b(" + FUNC + r"|main)\s*\([^;{}]*\)\s*(?:[^(){};#]*;)*\s*\{", code, re.M))

def existing_ok(seg, cfile, snips, td, bodies=True, asm_ok=()):
    """The current src file, if it already is a correct build of exactly these snippets: it compiles, its C function
    definitions are exactly the registered ones, each matches at its address and the file keeps its size. A file built
    up one match at a time can be right where a from-scratch render of the same snippets is not (declaration order
    changes codegen: file045 lost 4 matches to every `srcbuild all`, which paused the loop 2026-10-15 and 10-20).
    asm_ok: unchanged registry entries already absent from HEAD's C definitions; preserve their committed ASM too."""
    path = "src/%s/%s.c" % (seg, cfile)
    if not os.path.exists(path): return False
    text = open(path).read()
    # A K&R parameter declaration cannot contain another function signature. Otherwise a prototype plus the next
    # definition is swallowed as one K&R definition (file008/80124ED0: func_8012C778 instead of func_80126198).
    defined = defined_functions(text)
    info = {e[0]: e for e in entries(seg, cfile)}
    stubs = {n for n, e in info.items() if is_stub(e[2], e[3])}
    if defined - stubs - set(snips) or set(snips) - stubs - defined - set(asm_ok): return False
    # same bodies too: unify and protofix rewrite registered snippets, and a stale file must not pass for the new text
    if bodies and any(fn_body(t, n) is None or fn_body(t, n) != fn_body(text, n) for n, t in snips.items() if n in defined): return False
    obj, err = compile_file(text, td)
    if obj is None: return False
    base = min(e[4] for e in info.values()); ro = FILE_RODATA.get((seg, cfile))
    if not all(n in info and func_ok(obj, n, info[n][2], info[n][3], info[n][4], base, ro, bss=file_bss(seg, cfile),
                                     data=file_data(seg, cfile))
               for n in snips if n in defined): return False
    if file_data(seg, cfile) is not None and data_problem(seg, cfile, obj, text): return False
    with open(obj, "rb") as fh:
        e = ELFFile(fh)
        if text_problem(seg, cfile, e.get_section_by_name(".text").data()): return False
        # and its whole .rodata: a file kept from an older layout can compile and match function by function while
        # missing a data block the current layout gives it (file009/801C2580: 0x210 bytes short, every later file shifted)
        want = file_rodata_size(seg, cfile)
        if want is not None:
            ro = e.get_section_by_name(".rodata")
            if (((ro["sh_size"] if ro is not None else 0) + 15) & ~15) != want: return False   # files' rodata is 16-aligned
    return True

def build_one(args):
    """Build one C file. `prio` orders the snippets (lower = registered earlier); earlier work always wins a
    conflict: if the all-at-once build drops anything, rebuild by adding snippets one at a time in priority order."""
    seg, cfile, snips, prio, committed, asm_ok = args
    fname = "%s/%s" % (seg, cfile)
    old = {n: t for n, t in snips.items() if prio.get(n, float("inf")) != float("inf")}
    # The ROM-checked source is authoritative when both it and its complete registry inputs are still HEAD's blobs.
    # Re-rendering can lose reconciled aliases/declarations, even with identical bodies, or import a different
    # missing_decls declaration from an unrelated file's grown registry. Do not reinterpret this unchanged file.
    if committed and set(old) == set(snips): return (fname, dict(old), {}, None)
    with tempfile.TemporaryDirectory() as td:
        if snips and existing_ok(seg, cfile, snips, td, asm_ok=asm_ok):
            return (fname, dict(snips), {}, None)   # already right: keep the file as it is
        path = "src/%s.c" % fname
        if os.path.exists(path):
            current = open(path).read()
            present = {n: t for n, t in snips.items() if fn_body(current, n) is not None}
            new = {n: t for n, t in snips.items() if n not in present}
            import reconcile_frozen
            if new and reconcile_frozen.verify(seg, cfile, current, list(present), td)[0]:
                text, acc, rej = reconcile_frozen.integrate(seg, cfile, current, new, td)
                if acc: open(path, "w").write(text)
                return (fname, dict(present, **{n: new[n] for n in acc}), rej, None)
        kept, rej, text, problem = settle(seg, cfile, snips, td)
        if (problem or set(old) - set(kept)) and (committed or existing_ok(seg, cfile, old, td, bodies=False, asm_ok=asm_ok)):
            # the file as it stands is a correct build of its registered functions (the last ROM-checked one, even if
            # unify/protofix have since rewritten a snippet's text), and a from-scratch render, or adding the new
            # ones, would cost one of them (file045 loses 4, file018 lost 2 in cycle 29): keep it frozen. New candidates
            # are edited into the file as it stands instead (reconcile_frozen: declaration dedup, private aliases),
            # each kept only if every registered function still matches and the new one does
            new = {n: t for n, t in snips.items() if n not in old}
            if not new: return (fname, dict(old), {}, None)
            import reconcile_frozen
            text, acc, rej = reconcile_frozen.reconcile_file(seg, cfile, open("src/%s.c" % fname).read(), old, new, td)
            if acc: open("src/%s.c" % fname, "w").write(text)
            kept = dict(old); kept.update({n: new[n] for n in acc})
            return (fname, kept, {n: "file frozen: adding it would evict registered functions (reconcile: %s)"
                                  % rej.get(n, "?")[:300] for n in new if n not in acc}, None)
        if not rej and not problem:
            open("src/%s.c" % fname, "w").write(text); return (fname, kept, {}, None)
        kept, rejected, text = {}, {}, None
        order = sorted(snips, key=lambda n: (prio.get(n, float("inf")), n))
        def try_add(group):
            """Add `group` (in priority order) on top of `kept`; split on failure until the culprit is alone."""
            nonlocal kept, text
            trial = dict(kept); trial.update({n: snips[n] for n in group})
            k2, r2, t2, p2 = settle(seg, cfile, trial, td)
            if not p2 and set(k2) == set(trial):
                kept, text = k2, t2; return
            if len(group) == 1:
                rejected[group[0]] = r2.get(group[0]) or "conflicts with earlier-registered functions in this file"; return
            half = len(group) // 2
            try_add(group[:half]); try_add(group[half:])
        # registered functions built together last time: one group first (try_add splits it only if that fails),
        # instead of groups of 16 (a 500-function file took ~9 min that way); then the new ones
        old = [n for n in order if prio.get(n, float("inf")) != float("inf")]
        olds = set(old); rest = [n for n in order if n not in olds]
        if old: try_add(old)
        if set(old) - set(kept):
            # An unrecognized/stale source is not permission to evict registered work. Fail before writing the file
            # (and before run's caller can move registry entries to matched_rejected), rather than sacrifice it.
            raise RuntimeError("%s: cannot rebuild registered functions: %s" % (fname, ", ".join(sorted(set(old) - set(kept)))))
        for i in range(0, len(rest), 16):
            try_add(rest[i:i + 16])
        if text is None:
            k2, r2, text, p2 = settle(seg, cfile, {}, td)
        open("src/%s.c" % fname, "w").write(text if text else render(seg, cfile, {})[0])
        return (fname, kept, rejected, None)

LINK_BLOCKLIST = "queue/link_blocklist.txt"   # "seg func" per line: matches in-file but breaks the full link

def parse_blocklist(text):
    return {tuple(l.split()[:2]) for l in text.splitlines() if len(l.split()) >= 2 and not l.startswith("#")}

def link_blocked():
    """Functions whose C passes every in-file check but breaks the whole-ROM link ("jump to a non-instruction-aligned
    address", 2026-10-19/20): never built into src/, whatever step (unify, propagate, re-offers) puts them back."""
    if not os.path.exists(LINK_BLOCKLIST): return set()
    return parse_blocklist(open(LINK_BLOCKLIST).read())

def registry():
    reg, blocked = {}, link_blocked()
    for p in glob.glob("matched/*/*.c"):
        seg, name = p.split("/")[1], os.path.basename(p)[:-2]
        if (seg, name) not in blocked: reg[(seg, name)] = open(p).read()
    return reg

_FILES = None
def file_of(seg, name):
    global _FILES
    if _FILES is None:                      # one glob instead of one per function
        _FILES = {}
        for h in glob.glob("asm/nonmatchings/*/*/*.s"):
            _, _, sg, cf, fn = h.split("/"); _FILES.setdefault((sg, fn[:-2]), []).append(cf)
    hits = _FILES.get((seg, name), [])
    return hits[0] if len(hits) == 1 else None

def source_has_function(seg, name):
    """Registry membership is not proof that a function is actually built as C."""
    cf = file_of(seg, name)
    path = 'src/%s/%s.c' % (seg, cf)
    return bool(cf and os.path.exists(path) and name in defined_functions(open(path).read()))

LIBFILES = {tuple(k.split("/")) for k in json.load(open("tools/hh/libultra.json"))} if os.path.exists("tools/hh/libultra.json") else set()

def added_times():
    """{matched/SEG/FUNC.c: commit time it was first registered}. File mtimes can't order registrations: git
    checkouts, the loop's revert and the repair tools' rewrites all reset them, so an old match could look newest
    and lose a conflict to a new one (the likely cause of cycle 12 losing 2 registered functions; a replay did not reproduce it)."""
    _, out = subprocess.getstatusoutput("git log --diff-filter=A --format=%ct --name-only -- matched")
    t, first = None, {}
    for line in out.splitlines():
        if line.isdigit(): t = float(line)
        elif line.strip() and t is not None: first[line.strip()] = min(t, first.get(line.strip(), t))
    return first

def code_layout():
    """Configured text units, excluding stale/synthetic asm directories."""
    return {tuple(m.groups()) for line in open('hybridheaven.yaml')
            for m in [re.match(r'\s+- \[0x[0-9A-F]+, c, (\w+)/(\w+)\]', line)] if m}

def held_blocked(blocked, head):
    """The blocked functions that HEAD's ROM-checked source already builds as C: blocked in HEAD's and the working
    blocklist alike, registered in HEAD, and defined by HEAD's committed source of their unit. They stay registered
    C for that unit like any other (protected, checked at their address), so a rebuild of the unit reproduces what
    the committed snapshot keeps instead of treating their definition as an unregistered extra and failing.
    file016 func_802429F8: blocklisted 2026-10-22, landed by inmatch 2026-10-26 (55dbfc3844) and in every
    matching ROM since. A newly added blocklist line is never held: it means "take it out" and rebuilds the unit."""
    out, sources = set(), {}
    for seg, name in sorted(blocked):
        cf = file_of(seg, name)
        path = "src/%s/%s.c" % (seg, cf)
        if not cf or "matched/%s/%s.c" % (seg, name) not in head or path not in head: continue
        if path not in sources:
            sources[path] = defined_functions(subprocess.check_output(["git", "show", "HEAD:" + path], text=True))
        if name in sources[path]: out.add((seg, name))
    return out

def run(cands, new_keys, every_file=False):
    """cands: {(seg, name): text}. Builds every affected file; returns (kept keys, rejected {key: why}).
    Files built from library source (tools/hh/libultra.json) are left alone. every_file (srcbuild all): also process
    C files with no matched function through the committed-input guard, and delete src files the asm layout no
    longer has. Uncommitted/changed-input files still rebuild: after a re-split their old GLOBAL_ASM paths can
    point at the old layout and stop the build."""
    # Snapshot HEAD once, before forking. Compare the whole per-file registry, including declarations and removals,
    # not just fn_body: reconciled src text need not be a literal rendering of its snippets.
    head = {}
    for line in subprocess.check_output(["git", "ls-tree", "-r", "HEAD", "--", "matched", "src", LINK_BLOCKLIST], text=True).splitlines():
        meta, path = line.split("\t", 1); head[path] = meta.split()[2]
    # Each side of that comparison drops the functions ITS blocklist blocks (HEAD's registry minus HEAD's blocklist,
    # the working registry minus the working blocklist), so a blocklist edit invalidates exactly the units whose
    # registered set it changes. Comparing the whole blocklist file instead sent every unit down the rebuild path
    # whenever any line changed (removing two file028 lines made file016/80242080 raise "cannot rebuild").
    blocked = link_blocked()
    head_blocked = parse_blocklist(subprocess.check_output(["git", "show", "HEAD:" + LINK_BLOCKLIST], text=True)) \
        if LINK_BLOCKLIST in head else set()
    held = held_blocked(blocked & head_blocked, head)
    blocked, head_blocked = blocked - held, head_blocked - held
    cands = {k: t for k, t in cands.items() if k not in blocked}
    for seg, name in sorted(held - set(cands)):
        if os.path.exists("matched/%s/%s.c" % (seg, name)):
            cands[(seg, name)] = open("matched/%s/%s.c" % (seg, name)).read()
    byfile, unbuildable = {}, {}
    for (seg, name), text in cands.items():
        cf = file_of(seg, name)
        if not cf:
            unbuildable[(seg, name)] = "no unique source unit in the asm layout"
        elif (seg, cf) in LIBFILES:
            if (seg, name) in new_keys:
                unbuildable[(seg, name)] = "unit %s/%s is already built from verified libultra C (tools/hh/libultra.json)" % (seg, cf)
        else:
            byfile.setdefault((seg, cf), {})[name] = text
    if every_file:
        layout = code_layout()
        for key in layout - LIBFILES: byfile.setdefault(key, {})
        for p in glob.glob("src/*/*.c"):
            key = (p.split("/")[1], os.path.basename(p)[:-2])
            if key not in layout and key not in LIBFILES and os.path.isdir("asm/nonmatchings/" + key[0]):
                os.remove(p); print("removed %s: not in the asm layout any more" % p)
    prio = {}
    added = added_times()
    for (seg, name) in cands:
        p = "matched/%s/%s.c" % (seg, name)
        if (seg, name) in new_keys or not os.path.exists(p): prio[(seg, name)] = float("inf")
        else: prio[(seg, name)] = added.get(p, os.path.getmtime(p))
    # adding: only files that have a new candidate. Rebuilding the others gains nothing and twice evicted registered
    # functions from files whose inputs had not changed (2026-10-23: file057/80364340, main/800201D0, 6 functions)
    if new_keys:
        touched = {(seg, file_of(seg, n)) for seg, n in new_keys}
        byfile = {k: v for k, v in byfile.items() if k in touched}
    head_snips = {}
    for path, oid in head.items():
        if path.startswith("matched/") and path.endswith(".c"):
            _, seg, name = path.split("/"); name = name[:-2]
            if (seg, name) in head_blocked: continue   # registry() excludes these too
            head_snips.setdefault((seg, file_of(seg, name)), {})[name] = oid
    def blob(text):
        data = text.encode(); return hashlib.sha1(b"blob %d\0" % len(data) + data).hexdigest()
    jobs = []
    for (seg, cf), sn in sorted(byfile.items()):
        old = {n: blob(t) for n, t in sn.items() if (seg, n) not in new_keys}
        path = "src/%s/%s.c" % (seg, cf)
        previous = head_snips.get((seg, cf), {})
        committed = False
        if os.path.exists(path):
            source = open(path).read()
            if blob(source) == head.get(path):
                committed = old == previous or (
                    previous.items() <= old.items()
                    and registry_stub_additions(seg, cf, {n: sn[n] for n in old.keys() - previous.keys()}, source))
        # Some HEAD registry entries already use ASM in the ROM-checked source (main/800201D0, file057/80364340).
        # Preserve that baseline after adding a neighbour too; only unchanged committed snippets get this allowance.
        asm_ok = set()
        if not committed and path in head:
            defined = defined_functions(subprocess.check_output(["git", "show", "HEAD:" + path], text=True))
            asm_ok = {n for n, oid in old.items() if oid == head_snips.get((seg, cf), {}).get(n) and n not in defined}
        jobs.append((seg, cf, sn, {n: prio[(seg, n)] for n in sn}, committed, asm_ok))
    kept, rejected = set(), dict(unbuildable)
    byname = {"%s/%s" % (j[0], j[1]): j for j in jobs}
    lost = lambda fname, rej: sorted(n for n in rej if (fname.split("/")[0], n) not in new_keys)
    with Pool(int(os.environ.get('SRCBUILD_JOBS', max(1, os.cpu_count() - 2)))) as p:
        results = list(p.imap_unordered(build_one, jobs))
    for i, (fname, snips, rej, problem) in enumerate(results):
        if lost(fname, rej):
            # a registered function dropped out. Twice (cycles 12 and 28) a whole-registry rebuild dropped registered
            # functions from a file whose inputs had not changed, and a rebuild of the same file kept them all:
            # something transient. Build the file again and keep the better build; log it either way.
            first = lost(fname, rej)
            for _ in range(2):
                r2 = build_one(byname[fname])
                if len(lost(fname, r2[2])) < len(first) or _ == 1: break
            with open("queue/srcbuild_flaky.jsonl", "a") as fh:
                fh.write(json.dumps({"file": fname, "first": {n: rej[n] for n in first},
                                     "retry": {n: r2[2][n] for n in lost(fname, r2[2])}}) + "\n")
            results[i] = r2
    for fname, snips, rej, problem in results:
        seg = fname.split("/")[0]
        kept |= {(seg, n) for n in snips}; rejected.update({(seg, n): why for n, why in rej.items()})
        if problem: print("PROBLEM", fname, problem)
    for key in new_keys - kept - set(rejected):
        rejected[key] = NO_RESULT
    return kept, rejected

# a whole-file failure (possibly transient: disk full, pool crash) is logged but never memoized (Task 32 review)
NO_RESULT = "integration produced no accepted function or rejection (source unit failed)"

def without_self_data(text, func):
    """A neighbour may use a callback address as an extern byte array.

    That is valid in the neighbour's isolated recipe, but cannot constrain
    the callback's own definition. Keep function prototypes and D_ aliases:
    sharing an address does not mean sharing a C identifier.
    """
    lines = []
    for line in text.splitlines():
        if (re.match(r'\s*extern\b', line) and
                (re.search(r'\b' + re.escape(func) + r'\s*(?:\[|;|,)', line) or
                 re.search(r'\*\s*' + re.escape(func) + r'\s*\)', line))):
            # Address declarations in registry snippets are single declarators.
            # Preserve other declarators in the occasional comma-separated form.
            m = re.match(r'(\s*extern\s+(?:(?:const|volatile|unsigned|signed|long|short)\s+)*(?:(?:struct|union|enum)\s+)?\w+\s+)(.*);', line)
            if m:
                parts, start, depth = [], 0, 0
                for i, char in enumerate(m.group(2)):
                    if char in '([{': depth += 1
                    elif char in ')]}': depth -= 1
                    elif char == ',' and depth == 0:
                        parts.append(m.group(2)[start:i]); start = i + 1
                parts.append(m.group(2)[start:])
                parts = [p for p in parts if not re.search(r'\b' + re.escape(func) + r'\b', p)]
                if parts: lines.append(m.group(1) + ','.join(parts) + ';')
                continue
        lines.append(line)
    return '\n'.join(lines) + '\n'


def kr_definition_header(lines, start):
    """(unprototyped declaration `T f()`, opening-brace line) for an old-style definition (`s32 f(a, b)` / `u16 a;` ..
    `{`). 12-03: context_for kept such bodies whole, and their implicit declarations clashed with later prototypes."""
    m = DEFN.match(lines[start]) or KR_DEFN.match(lines[start])
    if not m or not re.search(r"\)\s*(?:[^{};]*;\s*)*\{?\s*$", lines[start]): return None
    decls = False
    for i in range(start, min(start + 40, len(lines))):
        rest = lines[i] if i > start else lines[i][lines[i].index(")") + 1:]
        decls = decls or ";" in rest.split("{", 1)[0]
        if "{" in rest:
            if rest.split("{", 1)[0].count("(") or not decls: return None
            return lines[start][:lines[start].index("(")].rstrip() + "()", i
        if i > start and not re.match(r"^\s*[\w\s\*,\[\]]+;\s*$", rest): return None
    return None


def definition_header(lines, start):
    """(ANSI definition signature, opening-brace line), including wrapped arguments."""
    if not DEFN.match(lines[start]): return None
    parts = []
    for i in range(start, len(lines)):
        line = lines[i]
        if ';' in line.split('{', 1)[0]: return None
        parts.append(line.split('{', 1)[0].strip())
        if '{' in line: return ' '.join(parts).rstrip(), i
    return None


def without_ctx_idiom(snippet):
    hid = set(re.findall(r"(?m)^\s*#\s*define\s+(\w+)\s+\1_ctx\s*$", snippet))
    if not hid: return snippet
    return "\n".join(l for l in snippet.split("\n") if not (
        re.match(r"^\s*#\s*(?:define|undef)\s+(\w+)\b", l) and re.match(r"^\s*#\s*(?:define|undef)\s+(\w+)\b", l).group(1) in hid))


def context_for(seg, func):
    """Declarations already in force in `func`'s C file (excluding func's own snippet): every extern,
    typedef/struct, and a prototype for each C function defined there. Given to workers as context.h."""
    cf = file_of(seg, func)
    # 12-03: without the worker idiom `#define X X_ctx` .. `#undef X` (hid a context.h name from the snippet's own
    # declaration): its #undef also undid the private alias render gives X, and that declaration then clashed
    reg = {n: without_ctx_idiom(t) for (s, n), t in registry().items() if s == seg and n != func}
    names = {e[0] for e in entries(seg, cf)}
    text, _ = render(seg, cf, {n: t for n, t in reg.items() if n in names}, keep_ro=False, close_macros=True)   # declarations only
    out, lines, i = [], text.splitlines(), 0
    while i < len(lines):
        l = lines[i]
        if l.startswith("#pragma") or l.startswith("#include") or not l.strip(): i += 1; continue
        definition = definition_header(lines, i) or kr_definition_header(lines, i)
        if definition:
            head, brace = definition
            out.append(head + ";")
            depth = lines[brace].count("{") - lines[brace].count("}"); i = brace + 1
            while depth > 0 and i < len(lines):
                depth += lines[i].count("{") - lines[i].count("}"); i += 1
            continue
        out.append(l); i += 1
    return without_self_data("\n".join(['#include "common.h"', "/* Declarations already used in this function's source file %s/%s.c."
                      % (seg, cf), "   Use them as they are; do not redeclare these names differently. */"] + out), func)


def infile_check(seg, func, path):
    """Dry-run the same frozen-file integration as add, preserving every C neighbour and the file's size/rodata."""
    cf = file_of(seg, func)
    import reconcile_frozen
    text = open("src/%s/%s.c" % (seg, cf)).read()
    with tempfile.TemporaryDirectory() as td:
        _, acc, rej = reconcile_frozen.integrate(seg, cf, text, {func: reconcile_frozen.read_attempt(seg, func, path)}, td)
    if func not in acc: return False, "IN-FILE FAIL: %s/%s.c: %s" % (seg, cf, rej.get(func, "not accepted"))
    return True, "IN-FILE MATCH: also matches inside %s/%s.c (%s); all C neighbours preserved" % (seg, cf, acc[func])


def trial_snippets(seg, cfile, snips, td):
    """Repair-tool trial against the frozen file, with the same whole-file gate as workers/add.

    Registry entries still represented by ASM are candidates, never protected neighbours.
    Return settle's tuple so older repair callers can use the shared path too.
    """
    import reconcile_frozen as R
    path = 'src/%s/%s.c' % (seg, cfile)
    original = open(path).read()
    present = defined_functions(original) & {e[0] for e in entries(seg, cfile)}
    ok, why = R.verify(seg, cfile, original, present, td)
    if not ok: return {}, {}, original, 'baseline: ' + why
    reg = registry()
    # Frozen source can intentionally differ from an unchanged registry recipe
    # (private aliases, explicit readonly storage). A repair trial must edit only
    # changed inputs, rather than reinterpret every verified neighbour's recipe.
    unchanged = {n for n, t in snips.items() if n in present and (seg, n) in reg
                 and R.normalize(t) == R.normalize(reg[(seg, n)])}
    pending = {n: t for n, t in snips.items() if n not in unchanged}
    text, accepted, rejected = R.integrate(seg, cfile, original, pending, td)
    accepted = set(accepted) | unchanged
    ok, why = R.verify(seg, cfile, text, present | set(accepted), td)
    if not ok or not present <= defined_functions(text):
        return {}, {}, original, 'trial lost a neighbour: ' + why
    return {n: snips[n] for n in accepted}, rejected, text, None


if __name__ == "__main__" and sys.argv[1] == "switches":
    seg, func = sys.argv[2:4]
    cf = file_of(seg, func)
    if cf and (seg == 'main' or (seg, cf) in FILE_RODATA):
        print('\nFile-layout policy: `switch` is allowed in %s/%s.c. Use it when target.s uses a jump table (`jr` through `jtbl_`).' % (seg, cf))
    else:
        print('\nFile-layout policy: do not use `switch` here; this file has no linked per-file rodata placement.')


def typed_context(seg, func):
    """context_for plus, after it, the recovered shared types and typed global externs that func's asm touches
    (tools/hh/types_db.py, Task 30). Only for workers (TYPES=1): the integration gates keep using context_for."""
    import types_db
    base = context_for(seg, func)
    prev = os.environ.get("PREVIOUS", "")       # prep2.sh repair mode: keep previous.c's own declarations valid
    return without_self_data(base + types_db.context_types(seg, func, base, open(prev).read() if prev and os.path.exists(prev) else ""), func)


if __name__ == "__main__" and sys.argv[1] == "context":       # srcbuild.py context SEG FUNC [--types]; or TYPES=1
    if os.environ.get("TYPES", "") not in ("", "0") or "--types" in sys.argv[4:]:
        sys.stdout.write(typed_context(sys.argv[2], sys.argv[3]))
    else:
        sys.stdout.write(context_for(sys.argv[2], sys.argv[3]))

if __name__ == "__main__" and sys.argv[1] == "infile":       # srcbuild.py infile SEG FUNC ATTEMPT.c
    ok, msg = infile_check(sys.argv[2], sys.argv[3], sys.argv[4]); print(msg); sys.exit(0 if ok else 1)


if __name__ == "__main__" and sys.argv[1] in ("all", "add"):
    mode = sys.argv[1]
    reg = registry()
    if mode == "all":
        kept, rejected = run(reg, set(), every_file=True)
        print("rebuilt from registry: %d functions in C, %d rejected" % (len(kept), len(rejected)))
        # A re-split that only shortens a function (a stub split off its end, tools/hh/stub_split.py) leaves a
        # committed file "right" by the guard above while it no longer includes the new function at all, and make
        # does not rebuild objects when only asm changes, so the stale object hides it until a clean build
        import stub_split
        missing, problems = stub_split.fix_sources(False)
        for l in missing + problems: print("source lacks a function of its unit: " + l)
        if missing or problems:
            print("run tools/hh/stub_split.py insert (empty stubs), then make"); sys.exit(1)
        # every_file already rebuilds stale no-registry files. A second all-asm pass would bypass its committed
        # source guard and discard intentional C-owned readonly data, hh-block recipes, or placeholder formatting.
        os.makedirs("matched_rejected", exist_ok=True)
        with open("queue/rejected.jsonl", "a") as fh:
            for (seg, n), why in sorted(rejected.items()):
                os.makedirs("matched_rejected/" + seg, exist_ok=True)
                shutil.move("matched/%s/%s.c" % (seg, n), "matched_rejected/%s/%s.c" % (seg, n))
                fh.write(json.dumps({"segment": seg, "func": n, "why": why, "was_registered": True}) + "\n")
    elif mode == "add":
        new = {}; blocked = link_blocked()
        for b in sys.argv[2:]:
            for l in open("queue/%s/results.jsonl" % b):
                r = json.loads(l); key = (r["segment"], r["func"])
                if r["verified"] == "MATCH" and key not in blocked and (key not in reg or
                        ((key[0], file_of(*key)) not in LIBFILES and not source_has_function(*key))):
                    a = workdir.attempt(b, r["func"], r["segment"])
                    if a is None: continue     # work dir archived (tools/swarm/housekeep.py): offered and settled before
                    import reconcile_frozen
                    new[key] = reconcile_frozen.read_attempt(key[0], key[1], a)
        # fakematch gate (11-17): a macro that redefines a C keyword (`#define goto return; if (0) goto`, found in one
        # 11-07 landing) makes the C say something other than what it reads as; never register it
        KW = re.compile(r'^\s*#\s*define\s+(goto|return|if|else|while|for|do|switch|case|default|break|continue)\b', re.M)
        for k in [k for k, t in new.items() if KW.search(t)]:
            print("refused %s %s: a macro redefines a C keyword (fakematch)" % k); new.pop(k)
        # `if (0) { ... }` blocks (empty, dead calls, padding locals) are permuter tricks the rules forbid (11-17: Sol's
        # func_80382B2C padded its frame with `if (0) { u8 unused[8]; }`; 14 older landings have one, listed for review)
        DEAD = re.compile(r'\bif\s*\(\s*0\s*\)\s*\{')
        for k in [k for k, t in new.items() if DEAD.search(t)]:
            print("refused %s %s: if (0) block (fakematch)" % k); new.pop(k)
        # source-honesty rules (11-19, tools/hh/rule_check.py): padding/unused locals, empty blocks, self-assignment,
        # + 0 / * 1 / !!, (0, x), register/volatile steering, same-type casts, no-op cast chains (also through macros)
        import rule_check
        for k in list(new):
            # the snippet's own file-level macros are expanded for the cast-chain rule (rule_check.function_hits)
            hard = [h for h in (rule_check.function_hits(new[k], k[1]) or []) if h[1] == "hard"]
            if hard:
                print("refused %s %s: %s (fakematch rules)" % (k[0], k[1], ", ".join(sorted({"%s %s" % (r, d) for r, _, d in hard}))[:200]))
                new.pop(k)
        # skip candidates rejected before with the same text while their file's registered functions were the same:
        # the loop re-offers the last few batches every cycle, and each retried reject costs a one-at-a-time rebuild of
        # its file (cycles 23-25 hit the 60 min integrate timeout that way)
        MEMO = "queue/srcbuild_reject_memo.jsonl"
        sha = lambda t: hashlib.sha1(t.encode()).hexdigest()[:16]
        # A refusal under the old layout or an older integration implementation
        # says nothing about this one, even when the registry text is identical.
        gate_version = sha(''.join(open(p).read() for p in (
            'tools/hh/srcbuild.py', 'tools/hh/reconcile_frozen.py', 'tools/hh/try_func.py', 'tools/hh/mulfix.py', 'tools/hh/idoflags.py',
             'tools/hh/kept_blocks.py', 'tools/hh/rodata_owned.py', 'tools/hh/rodata_layout.py', 'tools/hh/rodata_owners.py',
            'tools/hh/bss_layout.py', 'tools/hh/bss_splits.json', 'tools/hh/data_layout.py', 'tools/hh/data_splits.json', 'hybridheaven.yaml')) + ' '.join(idoflags.BASE))
        byfile = {}
        for (seg, n), t in reg.items(): byfile.setdefault((seg, file_of(seg, n)), []).append(n + sha(t))
        def memo_key(key, text):
            cf = file_of(*key)
            path = 'src/%s/%s.c' % (key[0], cf)
            frozen = open(path).read() if os.path.exists(path) else ''
            return "%s %s %s %s %s" % (key[0], key[1], sha(text),
                sha("".join(sorted(byfile.get((key[0], cf), [])))), sha(gate_version + frozen))
        seen = {json.loads(l)["key"] for l in open(MEMO)} if os.path.exists(MEMO) else set()
        if os.environ.get("SRCBUILD_NO_MEMO"): seen = set()   # re-offer every earlier reject (after a check fix)
        skipped = {k for k, t in new.items() if memo_key(k, t) in seen}
        for k in skipped: new.pop(k)
        # literal gate (11-18, Fable 5.2): a candidate reading its own float literals through externs into the unit's
        # frozen bytes is tried in its literal form first; if that does not place, its extern form gets a second try
        # and is tagged literal-extern (queue/literal_extern.jsonl, counted by progress.py)
        import literal_audit
        lit = {}
        for k, t in new.items():
            try: alt = literal_audit.literal_form(k[0], k[1], t)
            except Exception: alt = None
            if alt and alt != t: lit[k] = alt
        orig = dict(new); new.update(lit)
        cands = dict(reg); cands.update(new)
        kept, rejected = run(cands, set(new))
        retry = {k: orig[k] for k in lit if k not in kept}
        if retry:
            for k in retry: new[k] = retry[k]
            cands = dict(reg); cands.update({k: new[k] for k in kept if k in new}); cands.update(retry)
            k2, r2 = run(cands, set(retry))
            for k in retry:
                rejected.pop(k, None)
                if k in k2:
                    kept.add(k)
                    with open("queue/literal_extern.jsonl", "a") as fh:
                        fh.write(json.dumps({"segment": k[0], "func": k[1], "why": "literal form did not place"}) + "\n")
                else:
                    rejected[k] = r2.get(k, "rejected")
        for k in lit:
            if k in kept and new[k] == lit[k]: print("literal form registered: %s %s" % k)
        with open(MEMO, "a") as fh:
            for key, why in rejected.items():
                if key in new and why != NO_RESULT: fh.write(json.dumps({"key": memo_key(key, new[key]), "why": why}) + "\n")
        added = 0
        for key in new:
            if key in kept:
                os.makedirs("matched/" + key[0], exist_ok=True)
                open("matched/%s/%s.c" % key, "w").write(new[key]); added += 1
        log = "queue/rejected.jsonl"
        with open(log, "a") as fh:
            for key, why in rejected.items():
                fh.write(json.dumps({"segment": key[0], "func": key[1], "why": why, "was_registered": key in reg}) + "\n")
        print("added %d of %d new matches to the registry; %d rejected in context (see %s); %d skipped (rejected before, nothing changed)" % (added, len(new), len(rejected), log, len(skipped)))
