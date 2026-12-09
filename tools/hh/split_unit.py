#!/usr/bin/env python3
"""split_unit.py SEG/FILE NEW_VRAM NEW_RODATA : one C unit was two files of the original; split it.

The sign (docs/FULL_C.md, IDO readonly order): regular readonly after a unit's late rodata starts the next
file's .rodata. A committed unit cannot simply get a new text split: `srcbuild all` would rebuild both halves
from registry snippets that read the moved readonly by name, find no frozen bytes behind those names and
leave the functions in asm, and the old file (still holding the moved functions) refuses to rebuild.
This tool does the split on the committed source instead:

- config: file_splits.json gets the text offset, rodata_text_splits.json marks it, rodata_splits.json gives the
  new file its readonly start;
- source: the functions from NEW_VRAM on (each with the declarations between it and the function before it)
  move to src/SEG/NEW_VRAM.c, with their GLOBAL_ASM paths, hh-owned-pool and hh-placed-function lines;
  the readonly layout plan is dropped (literalize.py and unfreeze.py --place settle each half; the build
  checks it);
- an hh-block recipe whose readonly bytes straddle the new start is cut in two at it, and so is a frozen blob;
- the new file gets what its functions borrowed from the first file: the #defines in force at the cut, the type
  definitions they use, the prototypes of the functions they call (without one, IDO promotes float arguments:
  the code changes), and each declaration the compiler then reports missing; a borrowed one the new file
  redeclares differently is dropped. A declaration made while its name is #defined to an alias declares the
  alias and is never borrowed.

Run make setup (gen_splat), gen_blocks and data_to_c afterwards, then settle and build."""
import json, os, re, sys

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import unfreeze as U
import symnames      # given names count as their address names did (docs/NAMING.md)

FUNC_ADDR = re.compile(r"func_([0-9A-F]{8})$")


def segment(seg):
    cur, out = None, {}
    for l in open(os.path.join(HH, "hybridheaven.yaml")):
        m = re.match(r"  - name: (\w+)", l)
        if m: cur = m[1]; continue
        m = re.match(r"    (start|vram): (0x[0-9A-F]+)", l)
        if m and cur == seg: out[m[1]] = int(m[2], 16)
    return out


def split_text(text, seg, cfile, new, new_ro):
    """(old text, new text) of one unit split before the first function at or after `new` (vram)"""
    spans = U.function_spans(text)
    addr = lambda n: int(FUNC_ADDR.match(n)[1], 16) if FUNC_ADDR.match(n) else (symnames.address(n) if n in symnames.FUNC_NAMES else None)
    first = next((i for i, (h, e, n) in enumerate(spans) if addr(n) is not None and addr(n) >= new), None)
    if first is None or first == 0:
        raise ValueError("no function on both sides of %08X" % new)
    if any(addr(n) is not None and addr(n) < new for h, e, n in spans[first:]):
        raise ValueError("functions are not in address order around %08X" % new)
    cut = spans[first - 1][1]
    end = spans[-1][1]
    moved_names = {n for h, e, n in spans[first:]}
    old, moved, tail = text[:cut], text[cut:end], text[end:]
    newcf = "%08X" % new
    moved = moved.replace("asm/nonmatchings/%s/%s/" % (seg, cfile), "asm/nonmatchings/%s/%s/" % (seg, newcf))
    tail, new_blobs = cut_blobs(tail, cfile, newcf, new_ro)
    keep_tail, new_tail = [], []
    if not tail.startswith("\n"):
        tail = "\n" + tail
    for line in tail.splitlines(True):
        m = re.match(r"/\* hh-(?:owned-pool|placed-function) (\w+)", line)
        if re.match(r"/\* hh-rodata-layout ", line):
            continue                                   # each half settles without a plan, or the build says no
        (new_tail if m and m[1] in moved_names else keep_tail).append(line)
    first_part = old
    old += "".join(keep_tail)
    head = '#include "common.h"\n/* Declarations shared with %s/%s. */\n' % (seg, cfile) + borrowed_types(first_part, moved)
    head += settle_declarations(head, moved, first_part)
    newtext = head + moved + "\n" + new_blobs + "".join(new_tail)
    if new_blobs:
        newtext += "/* hh-layout-unit %s/%s */\n" % (seg, newcf)
    return cut_blocks(old, newtext, new_ro, seg, newcf)


def top_level_types(text, spans):
    """[(names defined, source text)] of the file-scope typedefs and struct/union definitions outside functions,
    in order"""
    out, pos = [], 0
    gaps = []
    for b, e in sorted(set(body_ranges(text, spans))):
        if b < pos: continue
        gaps.append((pos, b)); pos = e
    gaps.append((pos, len(text)))
    events = [(m.start(), m[2], m[1] == "define")
              for m in re.finditer(r"^[ \t]*#[ \t]*(define|undef)[ \t]+(\w+)", text, re.M)]
    def aliased(names, at):
        """a declaration made while one of its names is #defined declares the alias, not the name"""
        for n in names:
            state = [d for p, m, d in events if m == n and p < at]
            if state and state[-1]:
                return True
        return False
    for lo, hi in gaps:
        seg = text[lo:hi]
        for m in re.finditer(r"^(typedef\b|(?:struct|union|enum)\s+\w+\s*\{)", seg, re.M):
            i, depth = m.start(), 0
            j = i
            while j < len(seg):
                c = seg[j]
                if c == "{": depth += 1
                elif c == "}": depth -= 1
                elif c == ";" and depth == 0: break
                j += 1
            body = seg[i:j + 1]
            names = set()
            t = re.match(r"(?:struct|union|enum)\s+(\w+)\s*\{", body)
            if t: names.add(t[1])
            if body.startswith("typedef"):
                tag = re.match(r"typedef\s+(?:struct|union|enum)\s+(\w+)", body)
                if tag: names.add(tag[1])
                last = re.findall(r"(\w+)\s*(?:\[[^\]]*\]\s*)*;$", re.sub(r"\{.*\}", "{}", body, flags=re.S))
                fp = re.search(r"\(\s*\*\s*(\w+)\s*\)", re.sub(r"\{.*\}", "{}", body, flags=re.S))
                names.update(last); names.update([fp[1]] if fp else [])
            if not aliased(names, lo + i):
                out.append((names, body))
        for m in re.finditer(r"^(?:extern\s[^;{]*|[A-Za-z_][\w \t\*]*\b\w+\s*\([^;{)]*(?:\)[^;{]*)?);[ \t]*(?:/\*[^\n]*?\*/|//[^\n]*)?[ \t]*$", seg, re.M):
            body = re.sub(r"[ \t]*(?:/\*[^\n]*?\*/|//[^\n]*)[ \t]*$", "", m[0])
            if body.startswith("typedef") or body.lstrip().startswith("return"):
                continue
            d = re.sub(r"\([^()]*\)\s*;$", ";", body) if not body.startswith("extern") or "(" in body else body
            n = re.search(r"\(\s*\*\s*(\w+)\s*\)", body) or re.search(r"(\w+)\s*(?:\[[^\]]*\]\s*)*;$", d)
            if n and not aliased({n[1]}, lo + m.start()): out.append(({n[1]}, body))
    return out


def body_ranges(text, spans):
    """[(start, end)] of each function's braces (a span starts at the function's head, which may take in the
    declarations before it)"""
    bodies = []
    for h, e, _ in spans:
        j, depth = e - 1, 0
        while j > h:
            if text[j] == "}": depth += 1
            elif text[j] == "{":
                depth -= 1
                if depth == 0: break
            j -= 1
        if re.search(r"\b(?:struct|union|enum)\s+\w+\s*$", text[h:j]) or ")" not in text[h:j]:
            continue                    # a struct definition named like a function: not a body
        # back up over the function's own head (to the previous line end that closes a statement)
        k = j
        while k > 0 and text[k - 1] not in ";}" and not (text[k - 1] == "\n" and text[k:k + 1] == "#"):
            k -= 1
        bodies.append((k, e))
    return bodies


def active_defines(text, spans):
    """[(name, line)] of the file-scope #defines still in force at the end of `text`, in order"""
    bodies = body_ranges(text, spans)
    inside = lambda i: any(b <= i < e for b, e in bodies)
    live = {}
    for m in re.finditer(r"^[ \t]*#[ \t]*(define|undef)[ \t]+(\w+)[^\n]*$", text, re.M):
        if inside(m.start()):
            continue
        if m[1] == "define": live[m[2]] = (m.start(), m[0])
        else: live.pop(m[2], None)
    return [(n, l) for n, (i, l) in sorted(live.items(), key=lambda kv: kv[1][0])]


def compile_errors(text):
    """cfe's error lines for `text` (IDO 7.1, the build's flags; GLOBAL_ASM pragmas are ignored here)"""
    import subprocess, tempfile
    with tempfile.TemporaryDirectory() as td:
        c = os.path.join(td, "f.c")
        with open(c, "w") as fh:
            fh.write(text)
        r = subprocess.run([os.path.join(HH, "tools/ido/7.1/cc"), "-c", "-G", "0", "-non_shared", "-Xcpluscomm",
                            "-mips2", "-O2", "-I", os.path.join(HH, "include"), "-I", os.path.join(HH, "src"),
                            "-o", os.path.join(td, "f.o"), c], capture_output=True, text=True)
    return [l for l in (r.stdout + r.stderr).splitlines() if "Error" in l]


def settle_declarations(head, moved, old):
    """add the first file's declaration of each name the new file uses undeclared, drop a borrowed one the new
    file redeclares differently; repeat until it compiles (or nothing more can be done)"""
    have = top_level_types(old, U.function_spans(old))
    # a call without a prototype in scope promotes float arguments: the first file's prototypes of the functions
    # the new file calls but never declares at file scope come along (a conflicting one is dropped below)
    mspans = U.function_spans(moved)
    declared = {n for names, b in top_level_types(moved, mspans) for n in names}
    called = set(re.findall(r"\b(\w+)\s*\(", "".join(moved[h:e] for h, e, _ in mspans)))
    added = type_bodies(old, moved, moved)
    for n in sorted(called - declared):
        cands = [b for names, b in have if n in names and "(" in b]
        if cands and cands[-1] not in added:
            base = head + "".join(b + "\n" for b in added)
            added.extend([b for b in type_bodies(old, cands[-1], moved) if b not in base and b not in added])
            added.append(cands[-1])
    dropped_protos = set()
    for _ in range(200):
        errs = compile_errors(head + "".join(b + "\n" for b in added) + moved)
        if not errs:
            return "".join(b + "\n" for b in added)
        full = (head + "".join(b + "\n" for b in added) + moved).splitlines()
        n_dropped = len(dropped_protos)
        for l in errs:
            m = re.search(r"line (\d+): (?:The number of arguments|Incompatible type for the function parameter|"
                          r"Incompatible function return type)", l)
            if not m or int(m[1]) > len(full):
                continue
            on_line = set(re.findall(r"\b(\w+)\s*\(", full[int(m[1]) - 1]))
            for b in [b for b in added if "(" in b and set(re.findall(r"\b(\w+)\s*\(", b)) & on_line]:
                added.remove(b); dropped_protos.add(b)
        undef = re.findall(r"'(\w+)' undefined", " ".join(errs))
        redecl = re.findall(r"redeclaration of '(\w+)'", " ".join(errs))
        changed = False
        for n in redecl:
            drop = [b for b in added if n in re.findall(r"\b\w+\b", b)[-3:] or re.search(r"\b%s\s*(?:\(|\[|;)" % n, b)]
            for b in drop: added.remove(b); dropped_protos.add(b); changed = True
            if not drop:
                undef.append(n)     # used before any file-scope declaration (an implicit int): the first file had one
        base = head + "".join(b + "\n" for b in added)
        for n in undef:
            for cand in [b for names, b in have if n in names and b not in dropped_protos][::-1]:
                if cand in added:
                    break
                trial = [b for b in type_bodies(old, cand, moved) if b not in base] + [cand]
                e2 = compile_errors(base + "".join(b + "\n" for b in trial) + moved)
                if not any("'%s' undefined" % n in l or "redeclaration of '%s'" % n in l for l in e2) \
                        and not any("Syntax" in l for l in e2[:1]):
                    added.extend(trial); changed = True
                    break
        if not changed and len(dropped_protos) == n_dropped:
            raise ValueError("the new file does not compile: " + "; ".join(errs[:4]))
    raise ValueError("declarations did not settle")


def borrowed_types(old, moved):
    """the first file's #defines in force at the cut and type definitions the moved functions use and do not define
    themselves (with the ones those need), in the first file's order"""
    words = lambda t: set(re.findall(r"\b\w+\b", t))
    defs = [l for n, l in active_defines(old, U.function_spans(old)) if n in words(moved)]
    return "".join(d + "\n" for d in defs)


def type_bodies(old, text, moved):
    """the first file's type definitions `text` uses that `moved` does not define itself (closed over what they use)"""
    istype = lambda b: not b.startswith("extern") and (b.startswith("typedef") or "{" in b)
    have = [(n, b) for n, b in top_level_types(old, U.function_spans(old)) if istype(b)]
    words = lambda t: set(re.findall(r"\b\w+\b", t))
    need, todo = set(), words(text)
    changed = True
    while changed:
        changed = False
        for names, body in have:
            if names & todo and not names & need:
                need |= names; todo |= words(body); changed = True
    picked, seen = [], set()
    for names, body in have:
        if names & need and body not in seen:
            picked.append(body); seen.add(body)
    return picked


def cut_blobs(tail, cfile, newcf, new_ro):
    """frozen readonly blobs at or past the new file's readonly start move with it (a blob that straddles the start
    is cut there): (old tail, new file's blobs)"""
    moved = []
    for m in list(re.finditer(U.BLOB % re.escape(cfile), tail, re.M)):
        if not m[2]:
            raise ValueError("a blob without its address: cut it by hand")
        a = int(m[2], 16)
        data = re.findall(r"0x[0-9A-Fa-f]{2}", m[3])
        if a + len(data) <= new_ro:
            continue
        k = max(0, new_ro - a)
        render = lambda name, bs: "static const unsigned char %s[] = {\n%s};\n" % (name, "".join(
            "    " + ", ".join(bs[i:i + 16]) + ",\n" for i in range(0, len(bs), 16)))
        moved.append(render("rodata_%s_%08X" % (newcf, a + k), data[k:]))
        tail = tail.replace(m[0], render(m[1], data[:k]) if k else "", 1)
    return tail, "".join(moved)


def cut_blocks(old, newtext, new_ro, seg, newcf):
    """an hh-block recipe in the moved part whose readonly bytes start before the new file's readonly: the bytes
    below new_ro are the first file's (its late rodata); they stay behind as their own recipe"""
    out = newtext
    for m in re.finditer(r'^/\* hh-block (\S+) (\{.*\}) \*/\n#pragma GLOBAL_ASM\("\1"\)\n', newtext, re.M):
        meta = json.loads(m[2])
        rb = meta.get("rodata_bytes")
        if not rb or not rb[0] < new_ro < rb[0] + rb[2]:
            continue
        a, rom, size = rb
        lo = dict(meta, rodata_bytes=[a, rom, new_ro - a])
        hi = dict(meta, rodata_bytes=[new_ro, rom + new_ro - a, a + size - new_ro])
        path_hi = m[1].replace(".s", "_hi.s")
        out = out.replace(m[0], '/* hh-block %s %s */\n#pragma GLOBAL_ASM("%s")\n' % (path_hi, json.dumps(hi, separators=(",", ":")), path_hi))
        old_dir = os.path.dirname(re.search(r'asm/nonmatchings/[^"]+/', old).group(0)) if re.search(r'asm/nonmatchings/[^"]+/', old) else None
        if old_dir:
            p = "%s/%s" % (old_dir, os.path.basename(m[1]).replace(".s", "_lo.s"))
            old += '/* hh-block %s %s */\n#pragma GLOBAL_ASM("%s")\n' % (p, json.dumps(lo, separators=(",", ":")), p)
    # the mirror case (12-08, file010/80206190): the straddling recipe sits in the first file's part (placed before
    # a function that stays). Its bytes from new_ro on are the new file's first readonly: they open the new file
    for m in list(re.finditer(r'^/\* hh-block (\S+) (\{.*\}) \*/\n#pragma GLOBAL_ASM\("\1"\)\n', old, re.M)):
        meta = json.loads(m[2])
        rb = meta.get("rodata_bytes")
        if not rb or not rb[0] < new_ro < rb[0] + rb[2]:
            continue
        a, rom, size = rb
        lo = dict(meta, rodata_bytes=[a, rom, new_ro - a])
        hi = dict(meta, rodata_bytes=[new_ro, rom + new_ro - a, a + size - new_ro])
        path_lo = m[1].replace(".s", "_lo.s")
        path_hi = "asm/nonmatchings/%s/%s/%s" % (seg, newcf, os.path.basename(m[1]).replace(".s", "_hi.s"))
        old = old.replace(m[0], '/* hh-block %s %s */\n#pragma GLOBAL_ASM("%s")\n' % (path_lo, json.dumps(lo, separators=(",", ":")), path_lo))
        block = '/* hh-block %s %s */\n#pragma GLOBAL_ASM("%s")\n' % (path_hi, json.dumps(hi, separators=(",", ":")), path_hi)
        out = out.replace('#include "common.h"\n', '#include "common.h"\n' + block, 1)
    return old, out


def main(unit, new, new_ro):
    os.chdir(HH)
    seg, cfile = unit.split("/")
    new, new_ro = int(new, 16), int(new_ro, 16)
    path = "src/%s.c" % unit
    old, newtext = split_text(open(path).read(), seg, cfile, new, new_ro)     # first: it may refuse
    sv = segment(seg)
    off = sv["start"] + new - sv["vram"]
    fs = json.load(open("tools/hh/file_splits.json"))
    fs[seg] = ["0x%X" % x for x in sorted({int(x, 16) for x in fs.get(seg, [])} | {off})]
    json.dump(fs, open("tools/hh/file_splits.json", "w"), indent=1); open("tools/hh/file_splits.json", "a").write("\n")
    added = json.load(open("tools/hh/rodata_text_splits.json"))
    added[seg] = sorted(set(added.get(seg, [])) | {"0x%X" % off})
    json.dump(added, open("tools/hh/rodata_text_splits.json", "w"), indent=1)
    rs = json.load(open("tools/hh/rodata_splits.json"))
    files = rs[seg]["files"]; files["%08X" % new] = "%08X" % new_ro
    rs[seg]["files"] = dict(sorted(files.items(), key=lambda kv: int(kv[0], 16)))
    json.dump(rs, open("tools/hh/rodata_splits.json", "w"), indent=1, ensure_ascii=False)
    open("tools/hh/rodata_splits.json", "a").write("\n")
    open(path, "w").write(old)
    open("src/%s/%08X.c" % (seg, new), "w").write(newtext)
    print("%s split at %08X (rom 0x%X), readonly from %08X: src/%s/%08X.c" % (unit, new, off, new_ro, seg, new))


if __name__ == "__main__":
    main(*sys.argv[1:4])
