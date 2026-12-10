"""Code input selection and conservative fully-linked unit metadata."""
import re


def c_only_source(source):
    """Remove ASM inclusions without changing __LINE__-based private aliases."""
    return re.sub(r'(?m)^[ \t]*#pragma GLOBAL_ASM\("[^"\n]+"\)[^\n]*', '', source)


def source_units(config):
    """Use the ROM's configured C units, not leftover generated src files."""
    names = []
    for segment in config["segments"]:
        if not isinstance(segment, dict):
            continue
        for subsegment in segment.get("subsegments", []):
            if isinstance(subsegment, list) and len(subsegment) >= 3 and subsegment[1] == "c":
                names.append(subsegment[2])
    assert len(names) == len(set(names)), "duplicate C unit in splat configuration"
    return sorted(names)


def target_source(head, assembly):
    """Each asm input may start/end in data; always restore executable text."""
    parts = [head]
    for text in assembly:
        text = re.sub(r"(?m)^\s*\.late_rodata_alignment\b.*$", "", text)
        text = re.sub(r"(?m)^\s*\.late_rodata\s*$", ".section .rodata", text)
        parts.append(text + '\n.section .text, "ax"\n')
    return "".join(parts)


def unit_complete(unit, source):
    """No asm of any kind, and every target function must match compiled C."""
    if re.search(r"\b(?:GLOBAL_ASM|INCLUDE_ASM)\b", source):
        return False
    functions = unit.get("functions", [])
    measures = unit["measures"]
    total = int(measures.get("total_functions", 0))
    return (bool(functions) and len(functions) == total
            and int(measures.get("matched_functions", 0)) == total
            and all(f.get("fuzzy_match_percent") == 100.0 for f in functions))


def lib_symbol_names(symbols):
    """{offset: name} for a library object's .text functions, from (name, value, size, bind) tuples. Several names can
    share an offset: ultralib's `#pragma weak sinf = __sinf` gives main/80029280 a sized global __sinf plus zero-size
    weak aliases sinf and fsin. objdiff measures the sized symbol, so that is the one progress.py renames to the
    func_XXXXXXXX name (12-01: renaming an alias left func_80029280, really built from sinf.c, counted open)."""
    names, rank = {}, {}
    for name, value, size, bind in symbols:
        r = (size > 0, bind == "STB_GLOBAL")
        if value not in names or r > rank[value]: names[value], rank[value] = name, r
    return names


# Source kinds (12-10, owner decision): every report unit is in exactly one, as a progress category, so the report
# shows what each share of the measures is built from. Splat disassembly never counts: it has its own kind.
SOURCE_KINDS = [
    {"id": "c", "name": "Built from C"},
    {"id": "microcode_array", "name": "RSP microcode written as u32 arrays in C (counted; not decompiled C)"},
    {"id": "original_asm", "name": "Original assembly, not C (ultralib's own .s source)"},
    {"id": "handwritten_asm", "name": "Hand-written assembly matching an SDK binary object; no source exists "
                                      "(RSP boot microcode, cannot be C)"},
    {"id": "original_binary", "name": "Original binary objects (not C)"},
    {"id": "disassembly", "name": "Splat disassembly and padding (never counted)"},
]


def source_kind(entry):
    """Kind of a unit built from tools/hh/libultra.json `entry` (None: a game C unit). Every part must be one kind:
    .s parts -> original_asm (handwritten_asm when the repo wrote them: "handwritten": true, src/asm_sdk/),
    .o/.bin parts (an SDK binary object linked as shipped) -> original_binary, else c."""
    if entry is None:
        return "c"
    kinds = set()
    for part in [entry] + entry.get("additional", []):
        src = part["src"]
        kinds.add(("handwritten_asm" if part.get("handwritten") else "original_asm") if src.endswith(".s")
                  else "original_binary" if src.endswith((".o", ".bin")) else "c")
    if len(kinds) != 1:
        raise ValueError("unit mixes source kinds %s: split it so each unit is built from one kind" % sorted(kinds))
    return kinds.pop()


# What 100% means, one sentence (progress.py's text output and the README's progress section print it)
SCOPE = ("100% counts only bytes built from C or from assembly or binary source, each in its own labelled category: "
         "c (decompiled C), microcode_array (RSP microcode kept as u32 arrays in C), original_asm (ultralib's own .s), "
         "handwritten_asm (rspboot, hand-written to match an SDK binary object with no source), original_binary; "
         "bytes still built from splat disassembly (category disassembly) never count.")


# Data-only C units whose named arrays are RSP microcode text (data_to_c.py u32 words; FULL_C.md "For the reviewer"):
# {unit: (section, [array names])}. Those bytes are measured as their own unit, <unit>:microcode_array, in the
# microcode_array category: counted as before, but never shown as decompiled C (owner ruling 12-10).
MICROCODE_ARRAYS = {"data/main/data_800351A0": (".data", ["D_800351A0", "D_80036530"])}
