"""Build objdiff progress inputs and generate build/progress/report.json.

For every original source-file unit in the active YAML layout:
  target object = original asm in asm/nonmatchings/<segment>/<file>/
  base object   = C from src/<segment>/<file>.c, compiled with IDO
objdiff then diffs them function by function. Data measures are replaced using the
actual linked layout and compiler-only byte provenance (see progress_data.py).

Every unit is in one source-kind category (progress_code.SOURCE_KINDS): c, microcode_array (RSP microcode as u32 arrays
in C), original_asm (ultralib's own .s), handwritten_asm (rspboot, src/asm_sdk/), original_binary, or disassembly (splat
output: never credited). The top-level measures are their sum;
complete_data is the credited data of fully linked units (12-10; it used to be 0)."""
import glob, json, os, re, subprocess, sys
import yaml
from progress_code import source_units, target_source, unit_complete, c_only_source, lib_symbol_names, SOURCE_KINDS, SCOPE, source_kind
HH = os.path.normpath(os.path.join(os.path.dirname(__file__), "../.."))
os.chdir(HH)
OUT = "build/progress"; os.makedirs(OUT + "/target", exist_ok=True); os.makedirs(OUT + "/base", exist_ok=True)
AS = ["mips-linux-gnu-as", "-EB", "-march=vr4300", "-mabi=32", "-G", "0", "-I", "include"]
sys.path.insert(0, "tools/hh"); import idoflags
CC = ["tools/ido/7.1/cc", "-c"] + idoflags.CFLAGS     # incl. -Wab,-r4300_mul (Task 26)
HEAD = '.include "macro.inc"\n.set noat\n.set noreorder\n.set gp=64\n.section .text, "ax"\n\n'
def lib_base(seg, funcs):
    """Copy of a library object (osSendMesg, ...) with each function renamed to the func_XXXXXXXX name the target
    asm uses, matched by its offset in the file's .text, so objdiff can pair them."""
    from elftools.elf.elffile import ELFFile
    src, out = "build/src/%s.o" % seg, "%s/base/%s.o" % (OUT, seg)
    os.makedirs(os.path.dirname(out), exist_ok=True)
    start = int(os.path.basename(seg), 16)
    with open(src, "rb") as fh:
        e = ELFFile(fh); ti = next(i for i, x in enumerate(e.iter_sections()) if x.name == ".text")
        names = lib_symbol_names((x.name, x["st_value"], x["st_size"], x["st_info"]["bind"])
                                 for x in e.get_section_by_name(".symtab").iter_symbols()
                                 if x["st_info"]["type"] == "STT_FUNC" and x["st_shndx"] == ti)
    ren = []
    for f in funcs:
        n = os.path.basename(f)[:-2]
        if not n.startswith("func_") and n not in symnames.FUNC_NAMES: continue
        # not C (queue/not_c.tsv). One still built from splat disassembly keeps its library name, so objdiff pairs
        # nothing with it and it never counts. One assembled from the original .s source is paired like any library
        # function: it counts, in the unit's original_asm / handwritten_asm category, never in "c" (12-10, owner decision)
        if (seg.split("/")[0], n) in NOT_C and (seg.split("/")[0], n) not in ASSEMBLED: continue
        off = symnames.address(n) - start
        if off in names and names[off] != n: ren += ["--redefine-sym", "%s=%s" % (names[off], n)]
        elif off not in names:
            # IDO omits static functions from .symtab (e.g. sptask's
            # _VirtualToPhysicalTask). The original per-function asm supplies
            # their verified .text offsets, so objdiff can count them too.
            ren += ["--add-symbol", "%s=.text:0x%X,global,function" % (n, off)]
    subprocess.run(["mips-linux-gnu-objcopy"] + ren + [src, out], check=True)
    return out

import not_c
import symnames      # given names count as their address names did (docs/NAMING.md)
FUNC, SYM, DATA = symnames.FUNC, symnames.SYM, symnames.DATA
NOT_C = not_c.keys()
LIBRARY = json.load(open("tools/hh/libultra.json"))
ASSEMBLED = not_c.assembled(LIBRARY)       # not-C functions built from .s source (SDK or src/asm_sdk/)
KIND = {}                                  # unit -> source kind (progress_code.SOURCE_KINDS)
units = []
sources = {}
inputs = []
LIBFILES = set(json.load(open("tools/hh/libultra.json"))) if os.path.exists("tools/hh/libultra.json") else set()
for seg in source_units(yaml.safe_load(open("hybridheaven.yaml"))):
    src = "src/" + seg + ".c"
    sources[seg] = open(src).read()
    funcs = sorted(f for f in glob.glob("asm/nonmatchings/%s/*.s" % seg) if not os.path.basename(f).startswith(("_pad", "_mrg_", "_ro_", "_ap_")))  # pad blocks are not functions; _ap_ twins repeat a pad file's label
    if not funcs: raise RuntimeError("missing target assembly for " + seg + "; run make setup")
    inputs.append({"name": seg, "source": src, "assembly": funcs})
    os.makedirs(os.path.dirname("%s/target/%s.o" % (OUT, seg)), exist_ok=True)
    os.makedirs(os.path.dirname("%s/base/%s.o" % (OUT, seg)), exist_ok=True)
    tgt_s, tgt_o = "%s/target/%s.s" % (OUT, seg), "%s/target/%s.o" % (OUT, seg)
    # Rebuild: source mtimes cannot detect changed generators, headers, removed
    # inputs, or preserved-timestamp ROM splits. Old targets hid 57 functions.
    with open(tgt_s, "w") as o:
        # splat labels the KSEG1 base as an external data symbol; libultra's
        # IO_READ macro emits this numeric constant without relocations.
        head = HEAD + (".equ D_A0000000, 0xA0000000\n" if seg in LIBFILES else "")
        o.write(target_source(head, (open(f).read() for f in funcs)))
    subprocess.run(AS + ["-o", tgt_o, tgt_s], check=True)
    unit = {"name": seg, "target_path": tgt_o}
    if seg in LIBFILES:                        # built from library source: the real object is the base,
        unit["base_path"] = lib_base(seg, funcs)  # with its functions renamed to the address names objdiff pairs on
        KIND[seg] = source_kind(LIBRARY[seg])
        unit["metadata"] = {"progress_categories": ["main", KIND[seg]]}; units.append(unit); continue
    KIND[seg] = "c"
    text = sources[seg]
    c_only = c_only_source(text)
    if re.search((r"^\w[\w\s\*]*\b" + FUNC + r"\s*\([^;]*$"), c_only, re.M):     # at least one C function body
        base_c, base_o = "%s/base/%s.c" % (OUT, seg), "%s/base/%s.o" % (OUT, seg)
        open(base_c, "w").write(c_only)
        result = subprocess.run(CC + ["-o", base_o, base_c], capture_output=True, text=True)
        if result.returncode:
            raise RuntimeError("base compile failed for " + seg + ":\n" + result.stderr)
        idoflags.post(base_o)
        unit["base_path"] = base_o
    unit["metadata"] = {"progress_categories": ["main" if seg.startswith("main/") else "overlays", "c"]}
    units.append(unit)
cfg = {"min_version": "2.0.0", "build_target": False, "build_base": False, "units": units,
       "progress_categories": [{"id": "main", "name": "Main (incl. libultra)"}, {"id": "overlays", "name": "Game overlays"}]
       + SOURCE_KINDS}
def generate_report():
    json.dump(cfg, open("objdiff.json", "w"), indent=1)
    subprocess.run(["tools/bin/objdiff-cli", "report", "generate", "-p", ".", "-o", OUT + "/report-objdiff.json", "-f", "json-pretty"], check=True)
    return json.load(open(OUT + "/report-objdiff.json"))

r = generate_report()
import progress_linked
proofs = progress_linked.corrections(r, {u['name']: u['base_path'] for u in units if 'base_path' in u}, sources,
                                     {name for name, kind in KIND.items() if kind in ("original_asm", "handwritten_asm")})
progress_linked.apply(r, proofs)
reported = {unit["name"]: unit for unit in r["units"]}
assert set(reported) == set(sources), "objdiff omitted a configured code unit"
for unit in units:
    unit["metadata"]["complete"] = unit_complete(reported[unit["name"]], sources[unit["name"]])
# Let objdiff calculate complete_code/complete_units (including categories and
# protobuf defaults), using metadata validated against this run's function diff.
matched_before = [{k: group["measures"].get(k, 0) for k in ("total_code", "matched_code", "total_functions", "matched_functions")}
                  for group in [r] + r["categories"]]
r = generate_report()
progress_linked.apply(r, proofs)
assert matched_before == [{k: group["measures"].get(k, 0) for k in ("total_code", "matched_code", "total_functions", "matched_functions")}
                          for group in [r] + r["categories"]], "completion changed matching measures"
json.dump({"objdiff_version": subprocess.check_output(["tools/bin/objdiff-cli", "--version"], text=True).strip(),
           "rom_linked_corrections": list(proofs.values()),
           "ignored_sources": sorted(set(glob.glob("src/*/*.c")) - {"src/" + name + ".c" for name in sources}),
           "units": [dict(item, complete=unit["metadata"]["complete"]) for item, unit in zip(inputs, units)]},
          open(OUT + "/code-audit.json", "w"), indent=2)
from progress_data import update_report
# unit counts change: data-only units are added (and are fully linked when all their data is credited)
code_before = [{k: v for k, v in group["measures"].items() if "data" not in k and not k.endswith("_units")}
               for group in [r] + r["categories"]]
units_before = [group["measures"].get("complete_units", 0) for group in [r] + r["categories"]]
update_report(r, LIBFILES, OUT, CC)
assert code_before == [{k: v for k, v in group["measures"].items() if "data" not in k and not k.endswith("_units")}
                       for group in [r] + r["categories"]], "data accounting changed code progress"
assert all(b <= group["measures"]["complete_units"] for b, group in zip(units_before, [r] + r["categories"]))
# honesty gates (12-10): a not-C function counts only when built from .s source, and only in an assembly-kind unit;
# a "c" unit holds no not-C function; an assembly unit holds nothing but listed not-C functions
for u in r["units"]:
    kind = KIND.get(u["name"])
    for f in u.get("functions", []):
        key = (u["name"].split("/")[0], f["name"])
        if f.get("fuzzy_match_percent", 0) == 100 and key in NOT_C:
            assert key in ASSEMBLED and kind in ("original_asm", "handwritten_asm"), \
                "not-C function %s %s credited outside the assembly categories" % key
        assert (kind == "c") == (key not in NOT_C), "function %s %s in a %s unit" % (key + (kind,))
# every unit is in exactly one source kind, and the kinds add up to the whole
_kinds = [k["id"] for k in SOURCE_KINDS]
assert all(len(set(u["metadata"]["progress_categories"]) & set(_kinds)) == 1 for u in r["units"]), "unit without one kind"
_cat = {c["id"]: c["measures"] for c in r["categories"]}
for _k in ("total_code", "matched_code", "complete_code", "total_data", "matched_data", "complete_data", "total_units"):
    assert sum(int(_cat[i].get(_k, 0)) for i in _kinds) == int(r["measures"].get(_k, 0)), "source kinds do not add up: " + _k
assert not any(int(_cat["disassembly"].get(_k, 0)) for _k in ("matched_code", "matched_data", "complete_code",
                                                            "complete_data")), "splat disassembly was credited"
with open(OUT + "/report.json.tmp", "w") as f:
    json.dump(r, f, indent=2)
os.replace(OUT + "/report.json.tmp", OUT + "/report.json")
m = r["measures"]
def _by_kind(what):
    """'c 123 / 456, original_asm ...': one measure (code or data) per source kind, matched / total bytes."""
    return "; ".join("%s %s / %s" % (k["id"], _cat[k["id"]].get("matched_" + what, 0), _cat[k["id"]].get("total_" + what, 0))
                     for k in SOURCE_KINDS)
print("code: %s / %s bytes matched (%.3f%%), functions %s / %s" % (m.get("matched_code", 0), m.get("total_code"),
      m.get("matched_code_percent", 0), m.get("matched_functions", 0), m.get("total_functions")))
print("  by source: " + _by_kind("code"))
print("data: %s / %s bytes matched (%.3f%%); details: %s/data-audit.json" %
       (m["matched_data"], m["total_data"], m["matched_data_percent"], OUT))
print("  by source: " + _by_kind("data"))
print("fully linked: %s / %s code bytes (%.3f%%), %s / %s data bytes (%.3f%%), %s / %s units" %
      (m.get("complete_code", 0), m["total_code"], m.get("complete_code_percent", 0),
       m.get("complete_data", 0), m["total_data"], m.get("complete_data_percent", 0),
       m.get("complete_units", 0), m["total_units"]))
print("scope: " + SCOPE)
# strict (12-07, full-C push): of the fully linked units, those whose readonly data is plain compiler output too: no
# frozen readonly blob (`static const unsigned char rodata_*[]`, rodata_owned.py) and no readonly layout plan
_frozen = re.compile(r"^static const unsigned char rodata_\w+\[\] = \{|^/\* hh-rodata-layout ", re.M)
_strict = [u for u in r["units"] if u["metadata"].get("complete") and u["name"] in sources
           and not _frozen.search(sources[u["name"]])]
print("fully linked without frozen readonly pieces: %d units, %d code bytes (%.3f%%)" %
      (len(_strict), sum(int(u["measures"].get("total_code", 0)) for u in _strict),
       100.0 * sum(int(u["measures"].get("total_code", 0)) for u in _strict) / int(m["total_code"])))
# original assembly (11-22, Fable 5.2 far-tier class A): functions the original game had as hand-written assembly
# (queue/not_c.tsv). Never C: since 12-10 the ones built from .s source (tools/hh/libultra.json: ultralib's own .s, or a
# hand-written src/asm_sdk/ file) count in the measures under their own category, original_asm / handwritten_asm (never "c"), and the
# "disassembly" line counts the not-C functions still built from splat's disassembly (the goal is 0).
_lib = json.load(open("tools/hh/libultra.json"))
_asm, _hand = not_c.assembled(_lib), not_c.handwritten(_lib)
_size = {(u["name"].split("/")[0], f["name"]): int(f.get("size", 0)) for u in r["units"] for f in u.get("functions", [])}
print("original assembly: %d functions, %d bytes built from .s source, not C (%d from SDK source, %d hand-written in "
      "src/asm_sdk/)" % (len(_asm), sum(_size.get(k, 0) for k in _asm), len(_asm - _hand), len(_hand)))
print("disassembly: %d not-C functions still built from splat disassembly (queue/not_c.tsv), %d data bytes "
      "(category disassembly: standalone asm data and padding, never counted); %d C functions not matched yet" %
      (len(not_c.disassembly(_lib)), int(_cat["disassembly"].get("total_data", 0)),
       int(_cat["c"].get("total_functions", 0)) - int(_cat["c"].get("matched_functions", 0))))
# layout-assisted (11-18, Fable review of Task 40): C files whose readonly section is placed by an hh-rodata-layout
# plan (tools/hh/rodata_layout.py; scaffolding for part-asm files, refused once a file is fully C). Counted separately.
import glob as _g, re as _re
_plans = [p for p in _g.glob("src/*/*.c") if "/* hh-rodata-layout " in open(p, errors="replace").read()]
_placed = sum(len(_re.findall(r"^/\* hh-placed-function ", open(p, errors="replace").read(), _re.M)) for p in _plans)
print("layout-assisted: %d files with a readonly layout plan, %d functions placed through one" % (len(_plans), _placed))
# literal-extern (11-18, Fable 5.2): functions registered with an extern into their own unit's frozen readonly bytes
# because their literal form would not place (srcbuild add tags them in queue/literal_extern.jsonl)
import json as _j, os as _o
_le = set()
if _o.path.exists("queue/literal_extern.jsonl"):
    for _l in open("queue/literal_extern.jsonl"):
        _r = _j.loads(_l)
        if _o.path.exists("matched/%s/%s.c" % (_r["segment"], _r["func"])): _le.add((_r["segment"], _r["func"]))
print("literal-extern: %d functions read own literals through externs (literal form would not place yet)" % len(_le))
