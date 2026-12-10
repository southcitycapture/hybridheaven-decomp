"""Linked-ROM data accounting, with asm-processor placeholders excluded.

objdiff's synthetic function objects are useful for code, but omit standalone
data and don't pair compiler-local constants with address-named asm symbols.
Use the actual link layout for data, and a pre-injection compiler object to
prove which bytes came from C. Never award credit merely for a matching ROM.
"""
import io
import json
import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

from elftools.elf.elffile import ELFFile

DATA_SECTIONS = (".data", ".rodata")
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import not_c
from progress_code import source_kind, MICROCODE_ARRAYS
LIBRARY = json.load(open(os.path.join(not_c.HH, "tools/hh/libultra.json")))


def object_data(path):
    with open(path, "rb") as f:
        elf = ELFFile(f)
        sections = {s.name: s.data() for s in elf.iter_sections() if s.name in DATA_SECTIONS}
        symbols = {s.name: s["st_value"] for s in elf.get_section_by_name(".symtab").iter_symbols()}
        # Explicit C objects can consist entirely of zeroes. Anonymous zero-only
        # gaps, however, may just be alignment left behind by an asm placeholder.
        objects = {name: [] for name in DATA_SECTIONS}
        for s in elf.get_section_by_name(".symtab").iter_symbols():
            if s["st_info"]["type"] == "STT_OBJECT" and isinstance(s["st_shndx"], int):
                name = elf.get_section(s["st_shndx"]).name
                if name in objects and not s.name.startswith("_asmpp_"):
                    objects[name].append((s["st_value"], s["st_value"] + s["st_size"]))
        return sections, symbols, objects


def assembly_mask(functions, symbols, sections):
    """Locate the exact placeholder bytes asm-processor overwrites.

    Mirror asm_processor.py's to_copy and moved_late_rodata calculations on
    the *pre*-injection object, including its misaligned-double adjustment.
    This also covers _ro_, _mrg_, and padding GLOBAL_ASM blocks, not just funcs.
    """
    masks = {name: bytearray(len(sections.get(name, b""))) for name in DATA_SECTIONS}
    active = []
    last = 0

    def mark(name, pos, count):
        assert 0 <= pos <= pos + count <= len(masks[name]), (name, pos, count)
        masks[name][pos:pos + count] = b"\1" * count

    for function in functions:
        if any(name is not None and name not in symbols for name, _ in function.data.values()):
            continue  # #ifdef'ed out, just as in asm-processor
        active.append(function)
        for section in DATA_SECTIONS:
            name, sizing = function.data[section]
            if name is not None:
                mark(section, symbols[name], sizing.size)
                if section == ".rodata":
                    last = symbols[name] + sizing.size
    rodata = sections.get(".rodata", b"")
    for function in active:
        for i, dummy in enumerate(function.late_rodata_dummy_bytes):
            pos = rodata.index(dummy, last)
            mark(".rodata", pos, 4)
            if i == 0 and len(function.late_rodata_dummy_bytes) > 1 and rodata[pos + 4:pos + 8] == b"\0" * 4:
                pos += 4
                mark(".rodata", pos, 4)
            last = pos + 4
        if function.jtbl_rodata_size:
            assert function.late_rodata_dummy_bytes
            mark(".rodata", last, function.jtbl_rodata_size)
            last += function.jtbl_rodata_size
    return masks


def c_ranges(raw, final, mask, objects):
    """C-owned contiguous ranges; discard anonymous zero-only alignment gaps."""
    assert len(raw) == len(final) == len(mask), "compiler/build data layouts differ; run make"
    ranges = []
    start = 0
    while start < len(mask):
        if mask[start]:
            start += 1
            continue
        end = start + 1
        while end < len(mask) and not mask[end]:
            end += 1
        assert raw[start:end] == final[start:end], "unaccounted asm-processor modification; run make"
        if any(raw[start:end]) or any(a < end and b > start for a, b in objects):
            ranges.append((start, end))
        start = end
    return ranges


def compiler_ranges(src, obj, out, cc):
    """Compile with the real asm placeholders, but stop before asm injection.

    Removing GLOBAL_ASM would change C jump-table relocations and data offsets.
    Preprocessing instead preserves the exact layout used by the ROM build.
    Recompile rather than reuse a source-mtime cache: includes and asm can change.
    """
    sys.path.insert(0, "tools/asm-processor")
    import asm_processor
    source = io.BytesIO()
    functions, _, _ = asm_processor.run(
        ["--input-enc", "utf-8", "--output-enc", "euc-jp", "-O2", src], outfile=source)
    c_path = out + ".c"
    o_path = out + ".o"
    os.makedirs(os.path.dirname(out), exist_ok=True)
    with open(c_path, "wb") as f:
        f.write(source.getvalue())
    try:
        subprocess.run(cc + ["-I", os.path.dirname(src), "-o", o_path, c_path], check=True, capture_output=True)
    except subprocess.CalledProcessError as error:
        raise RuntimeError("data provenance compile failed for " + src + ":\n" + error.stderr.decode(errors="replace")) from error
    import idoflags
    idoflags.post(o_path)  # mulfix.py only with HH_MULFIX=1 (cc carries -Wab,-r4300_mul otherwise)
    raw, symbols, objects = object_data(o_path)
    final, _, _ = object_data(obj)
    masks = assembly_mask(functions, symbols, raw)
    import rodata_layout
    text = Path(src).read_text()
    plans = rodata_layout.LAYOUT.findall(text)
    if not plans:
        return {name: c_ranges(raw.get(name, b""), final.get(name, b""), masks[name], objects[name])
                for name in DATA_SECTIONS}
    # Compare C bytes before layout, while the asm-processor mask is still in
    # compiler order. Then transport the measured ranges by the very same
    # map used on the real object. Data placed from an ASM block stays ASM.
    from srcbuild import ASFLAGS, asmproc_force
    with tempfile.TemporaryDirectory() as td:
        rebuilt = os.path.join(td, 'prelayout.o')
        compiler, *flags = cc
        subprocess.run([sys.executable, 'tools/asm-processor/build.py', '--input-enc', 'utf-8',
                        '--output-enc', 'euc-jp'] + asmproc_force(text) + [compiler, '--', 'mips-linux-gnu-as'] + ASFLAGS +
                       ['--'] + flags + ['-o', rebuilt, src], check=True, capture_output=True)
        before, _, _ = object_data(rebuilt)
        ranges = {name: c_ranges(raw.get(name, b''), before.get(name, b''), masks[name], objects[name])
                  for name in DATA_SECTIONS}
        rodata_layout.apply(text, rebuilt)
        assert object_data(rebuilt)[0] == final, 'readonly layout differs from build; run make'
    size, spans = json.loads(plans[0])
    _, offsets = rodata_layout.mapping(before['.rodata'], size, spans)
    positions = sorted(offsets[i] for a, b in ranges['.rodata'] for i in range(a, b) if i in offsets)
    placed = []
    for pos in positions:
        if placed and placed[-1][1] == pos:
            placed[-1] = placed[-1][0], pos + 1
        else:
            placed.append((pos, pos + 1))
    ranges['.rodata'] = placed
    return ranges


def data_measures(measures, total, matched, complete=0):
    """complete: the matched bytes of fully linked units (12-10; was always 0). Never more than matched."""
    assert 0 <= complete <= matched <= total, (complete, matched, total)
    # uint64 fields in objdiff's JSON/protobuf schema are decimal strings.
    measures.update(total_data=str(total), matched_data=str(matched),
                    matched_data_percent=100.0 * matched / total if total else 100.0,
                    complete_data=str(complete), complete_data_percent=100.0 * complete / total if total else 100.0)


def split_ranges(ranges, spans):
    """(inside, outside): the parts of ranges [(start, end)] inside / outside the spans [(start, end)]."""
    inside, outside = [], []
    for start, end in ranges:
        cuts = sorted((max(a, start), min(b, end)) for a, b in spans if a < end and b > start)
        pos = start
        for a, b in cuts:
            if pos < a:
                outside.append((pos, a))
            inside.append((a, b))
            pos = max(pos, b)
        if pos < end:
            outside.append((pos, end))
    return inside, outside


def symbol_spans(path, section, names):
    """[(start, end)] of the named objects in an object file's section (each must exist, sized)."""
    with open(path, "rb") as f:
        elf = ELFFile(f)
        index = elf.get_section_index(section)
        found = {s.name: (s["st_value"], s["st_value"] + s["st_size"]) for s in elf.get_section_by_name(".symtab").iter_symbols()
                 if s["st_shndx"] == index and s.name in names and s["st_size"]}
    assert set(found) == set(names), "%s: missing %s" % (path, sorted(set(names) - set(found)))
    return sorted(found.values())


def data_unit_complete(source, total, matched):
    """A unit without functions (a data-only C file from data_to_c.py, or an SDK .s data file) is fully linked when it
    includes no asm and every one of its data bytes is credited. source None: a unit with no game C source."""
    return total > 0 and matched == total and not (source and re.search(r"\b(?:GLOBAL_ASM|INCLUDE_ASM)\b", source))


def unit_category(seg):
    return "main" if seg in ("main", "entry") else "overlays"


def compare_ranges(ranges, linked, original, rom_start):
    """Credit whole compiler-owned ranges at their linked ROM offsets only."""
    good = 0
    records = []
    for start, end in ranges:
        assert 0 <= start < end <= len(linked)
        rom = rom_start + start
        equal = linked[start:end] == original[rom:rom + end - start]
        if equal:
            good += end - start
        records.append({"offset": start, "size": end - start, "rom_offset": rom, "matched": equal})
    return good, records


def update_report(report, libfiles, out, cc):
    link_time = min(os.stat(path).st_mtime_ns for path in ("build/hybridheaven.elf", "build/hybridheaven.map"))
    with open("build/hybridheaven.elf", "rb") as f:
        elf = ELFFile(f)
        symbols = {s.name: s["st_value"] for s in elf.get_section_by_name(".symtab").iter_symbols()}
        segments = {}
        for name in symbols:
            if not name.endswith("_TEXT_START"):
                continue
            seg = name[:-11]
            section = elf.get_section_by_name("." + seg)
            segments[seg] = {"vram": section["sh_addr"], "rom": symbols[seg + "_ROM_START"],
                             "bytes": section.data(), "total": {}, "assigned": {}, "matched": 0}
            for kind in DATA_SECTIONS:
                tag = kind[1:].upper()
                segments[seg]["total"][kind] = symbols[seg + "_" + tag + "_SIZE"]
                segments[seg]["assigned"][kind] = 0
    with open("build/expanded.bin", "rb") as f:
        original = f.read()
    # Map input objects to their actual linked addresses. Overlay VRAM overlaps,
    # so use the owning segment as well as the address throughout.
    inputs = {}
    # build/src/<seg>/<file>.o, or a data-only unit generated by data_to_c.py: build/src/data/<seg>/data_<VRAM>.o
    pattern = r"\s+(\.data|\.rodata)\s+(0x[0-9a-fA-F]+)\s+(0x[0-9a-fA-F]+)\s+(build/src/(?:data/)?(\w+)/\w+\.o)\s*$"
    with open("build/hybridheaven.map") as f:
        for line in f:
            match = re.fullmatch(pattern, line)
            if match and int(match[3], 16):
                kind, address, size, obj, seg = match.groups()
                assert (obj, kind) not in inputs
                inputs[obj, kind] = seg, int(address, 16), int(size, 16)

    audit = {"method": "C compiler bytes only, excluding GLOBAL_ASM placeholders; whole C-owned ranges must match linked original ROM",
             "objects": [], "segments": []}
    # Data-only C units (data_to_c.py) have no functions, so objdiff has no unit for them: add one per linked
    # object, measured exactly like any other C object below (compiler bytes, compared with the original ROM).
    # Likewise an SDK unit with data but no text (libm_vals.s, data_only in libultra.json): measured as its kind.
    named = {"build/src/" + unit["name"] + ".o" for unit in report["units"]}
    for obj in sorted({obj for obj, _ in inputs} - named):
        name = obj[len("build/src/"):-len(".o")]
        if not obj.startswith("build/src/data/") and name not in libfiles:
            continue
        seg = inputs[next((obj, k) for k in DATA_SECTIONS if (obj, k) in inputs)][0]
        report["units"].append({"name": name, "measures": {"total_units": 1}, "sections": [], "metadata": {
            "progress_categories": [unit_category(seg), source_kind(LIBRARY.get(name))], "data_only": True}})
    extra = []
    for unit in report["units"]:
        name = unit["name"]
        obj = "build/src/" + name + ".o"
        ranges = {}
        if any((obj, kind) in inputs for kind in DATA_SECTIONS):
            assert os.stat(obj).st_mtime_ns <= link_time, "link is older than " + obj + "; run make"
            if name in libfiles:
                # libultra.json lists units built directly from the SDK's own source, with no asm-processor
                # injection (unlike the game objects): C, or original .s (12-10: credited, in the unit's
                # original_asm category, never as C). source_kind refuses a unit mixing the two, so every byte of
                # its sections is of the unit's kind; the sidecar must agree for an .s unit.
                kind_of = source_kind(LIBRARY[name])
                asm = not_c.asm_sections(name, LIBRARY[name])
                assert all(asm.get(kind, 0) == (inputs[obj, kind][2] if kind_of in ("original_asm", "handwritten_asm") else 0)
                           for kind in DATA_SECTIONS if (obj, kind) in inputs), name + ": section sizes disagree with " + kind_of
                ranges = {kind: [(0, inputs[obj, kind][2])] for kind in DATA_SECTIONS if (obj, kind) in inputs}
            else:
                ranges = compiler_ranges("src/" + name + ".c", obj, out + "/data/" + name, cc)
        total = matched = 0
        micro = MICROCODE_ARRAYS.get(name)     # (section, [array names]): those bytes go to their own unit
        micro_total = micro_good = 0
        sections = {s["name"]: s for s in unit.get("sections", [])}
        for kind in DATA_SECTIONS:
            count = good = 0
            if micro and kind == micro[0]:
                assert (obj, kind) in inputs, name + ": no " + kind
                spans = symbol_spans(obj, kind, micro[1])
                inside, ranges[kind] = split_ranges(ranges.get(kind, []), spans)
                seg, address, _ = inputs[obj, kind]
                offset = address - segments[seg]["vram"]
                linked = segments[seg]["bytes"][offset:offset + inputs[obj, kind][2]]
                micro_total = sum(b - a for a, b in spans)
                micro_good, records = compare_ranges(inside, linked, original, segments[seg]["rom"] + offset)
                segments[seg]["matched"] += micro_good
                audit["objects"].append({"name": name + ":microcode_array", "section": kind, "size": micro_total,
                                         "matched": micro_good, "c_ranges": records})
            if (obj, kind) in inputs:
                seg, address, count = inputs[obj, kind]
                layout = segments[seg]
                tag = kind[1:].upper()
                assert symbols[seg + "_" + tag + "_START"] <= address
                assert address + count <= symbols[seg + "_" + tag + "_END"]
                offset = address - layout["vram"]
                linked = layout["bytes"][offset:offset + count]
                assert len(linked) == count
                good, records = compare_ranges(ranges.get(kind, []), linked, original, layout["rom"] + offset)
                layout["assigned"][kind] += count
                layout["matched"] += good
                if micro and kind == micro[0]:
                    count -= micro_total       # the arrays' bytes are measured in the microcode_array unit
                audit["objects"].append({"name": name, "section": kind, "size": count,
                                         "matched": good, "c_ranges": records})
            total += count
            matched += good
            if count or kind in sections:
                section = sections.get(kind)
                if section is None:
                    section = {"name": kind, "metadata": {}}
                    unit.setdefault("sections", []).append(section)
                section["size"] = str(count)
                section["fuzzy_match_percent"] = 100.0 * good / count if count else 100.0
        if unit["metadata"].pop("data_only", False) or name.startswith("data/"):
            source = None if name in libfiles else Path("src/" + name + ".c").read_text(errors="replace")
            unit["metadata"]["complete"] = data_unit_complete(source, total + micro_total, matched + micro_good)
        complete = matched if unit["metadata"].get("complete") else 0
        data_measures(unit["measures"], total, matched, complete)
        if micro:
            measures = {"total_units": 1}
            done = unit["metadata"]["complete"] and micro_good == micro_total
            data_measures(measures, micro_total, micro_good, micro_good if done else 0)
            extra.append({"name": name + ":microcode_array", "measures": measures,
                          "sections": [{"name": micro[0], "size": str(micro_total),
                                        "fuzzy_match_percent": 100.0 * micro_good / micro_total, "metadata": {}}],
                          "metadata": {"progress_categories": [unit["metadata"]["progress_categories"][0], "microcode_array"],
                                       "complete": done}})
    report["units"] += extra

    for seg, layout in sorted(segments.items()):
        residual = {kind: layout["total"][kind] - layout["assigned"][kind] for kind in DATA_SECTIONS}
        assert all(size >= 0 for size in residual.values())
        audit["segments"].append({"name": seg, "total": layout["total"], "matched": layout["matched"],
                                  "standalone_and_padding": residual})
        if not any(residual.values()):
            continue
        # These bytes are standalone asm data/rodata or linker padding, never C
        # credit. Give them real report units so unit/category/global sums agree.
        measures = {"total_units": 1}
        data_measures(measures, sum(residual.values()), 0)
        report["units"].append({"name": seg + "/data", "measures": measures,
                                "sections": [{"name": kind, "size": str(size), "metadata": {}}
                                             for kind, size in residual.items() if size],
                                "metadata": {"progress_categories": [unit_category(seg), "disassembly"],
                                             "complete": False}})
    for group, members in [(report, report["units"])] + [
            (category, [u for u in report["units"] if category["id"] in u["metadata"]["progress_categories"]])
            for category in report["categories"]]:
        data_measures(group["measures"], sum(int(u["measures"]["total_data"]) for u in members),
                      sum(int(u["measures"]["matched_data"]) for u in members),
                      sum(int(u["measures"]["complete_data"]) for u in members))
        group["measures"]["total_units"] = len(members)
        group["measures"]["complete_units"] = sum(1 for u in members if u["metadata"].get("complete"))
    with open(out + "/data-audit.json", "w") as f:
        json.dump(audit, f, indent=2)
