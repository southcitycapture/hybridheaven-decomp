"""Source-owned .data spans (data_layout.py) on synthetic units at 0x800000xx: splat lines, linker asserts, the
comparison link that places a unit's .data, and the isolation of a data definition the file declares differently."""
import json
from pathlib import Path
import shutil
import subprocess
import tempfile
import unittest

import data_layout
import try_func as T


class SplitTest(unittest.TestCase):
    LAYOUT = {('file999', '80000000'): (0x80000060, 0x20)}

    def test_owned_span_splits_the_generic_blob(self):
        # segment at ROM 0x1000, vram 0x80000000; its data blob starts at ROM 0x1040 (vram 0x80000040)
        self.assertEqual(data_layout.subsegments('file999', 0x1000, 0x80000000, 0x1040, self.LAYOUT), [
            '      - [0x1040, data]', '      - [0x1060, .data, file999/80000000]', '      - [0x1080, data]'])
        # a span at the blob's start needs no empty head; other segments keep one generic line
        self.assertEqual(data_layout.subsegments('file999', 0x1000, 0x80000000, 0x1060, self.LAYOUT)[0],
                         '      - [0x1060, .data, file999/80000000]')
        self.assertEqual(data_layout.subsegments('file998', 0x1000, 0x80000000, 0x1040, self.LAYOUT),
                         ['      - [0x1040, data]'])
        with self.assertRaisesRegex(ValueError, 'overlapping'):
            data_layout.subsegments('file999', 0x1000, 0x80000000, 0x1070, self.LAYOUT)

    def test_span_reaching_the_readonly_data_leaves_no_empty_generic_line(self):
        # a single-file overlay whose unit owns all of its .data: per-file .rodata starts at the span's end (12-07)
        self.assertEqual(data_layout.subsegments('file999', 0x1000, 0x80000000, 0x1060, self.LAYOUT, 0x1080),
                         ['      - [0x1060, .data, file999/80000000]'])
        self.assertEqual(data_layout.subsegments('file999', 0x1000, 0x80000000, 0x1060, self.LAYOUT, 0x10A0)[-1],
                         '      - [0x1080, data]')
        with self.assertRaisesRegex(ValueError, 'readonly'):
            data_layout.subsegments('file999', 0x1000, 0x80000000, 0x1060, self.LAYOUT, 0x1070)

    def test_spans_must_be_16_aligned(self):
        with tempfile.TemporaryDirectory() as td:
            path = Path(td) / 'splits.json'
            path.write_text(json.dumps({'file999/80000000': ['0x8000006C', '0x14']}))
            with self.assertRaisesRegex(ValueError, '16-aligned'):
                data_layout.owners(str(path))
            path.write_text(json.dumps({'file999/80000000': ['0x80000060', '0x20']}))
            self.assertEqual(data_layout.owners(str(path)), self.LAYOUT)
            self.assertEqual(data_layout.claimants(str(path)), {})
            # the long form names the function whose C definition brings the storage
            path.write_text(json.dumps({'file999/80000000': {'span': ['0x80000060', '0x20'], 'function': 'func_80000000'}}))
            self.assertEqual(data_layout.owners(str(path)), self.LAYOUT)
            self.assertEqual(data_layout.claimants(str(path)), {('file999', '80000000'): 'func_80000000'})

    def test_unit_level_storage_for_a_shared_span(self):
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            (root / 'store.c').write_text('u64 D_80000060 = 0;\ns32 D_80000068 = 0;\n')
            path = root / 'splits.json'
            path.write_text(json.dumps({'file999/80000000': {'span': ['0x80000060', '0x20'], 'storage': 'store.c'}}))
            self.assertEqual(data_layout.owners(str(path)), self.LAYOUT)
            self.assertEqual(data_layout.claimants(str(path)), {})          # no claimant: the span is taken at once
            blocks = data_layout.storage_blocks(str(path), root=td)
            block = blocks[('file999', '80000000')]
            self.assertEqual(block, 'u64 D_80000060 = 0;\ns32 D_80000068 = 0;')
            source = '#include "common.h"\n\n' + '\n'.join(data_layout.storage_lines(block)) + '\n\nvoid f(void) {}\n'
            self.assertIsNone(data_layout.storage_problem(source, block))
            self.assertIn('lacks', data_layout.storage_problem('#include "common.h"\n' + block + '\n', block))
            self.assertIn('lacks', data_layout.storage_problem(source.replace('= 0;\ns32', '= 1;\ns32'), block))
            path.write_text(json.dumps({'file999/80000000': {'span': ['0x80000060', '0x20'], 'storage': 'store.c',
                                                             'function': 'func_80000000'}}))
            # [storage][the claimant's statics] (12-06, file009/801CBC70): both are named, the span is checked whole
            self.assertEqual(data_layout.storage(str(path)), {('file999', '80000000'): 'store.c'})
            self.assertEqual(data_layout.claimants(str(path)), {('file999', '80000000'): 'func_80000000'})

    def test_storage_after_a_function(self):
        # 12-04: the .data twin of bss_layout's "after" storage (file027/801E1BE0: a static, then a table after it)
        with tempfile.TemporaryDirectory() as td:
            root = Path(td)
            (root / 'after.c').write_text('void *D_80000064[2] = { func_80000000, 0 };\n')
            (root / 'store.c').write_text('s32 D_80000060 = 1;\n')
            path = root / 'splits.json'
            path.write_text(json.dumps({'file999/80000000': {'span': ['0x80000060', '0x20'], 'function': 'func_80000000',
                                                             'after': {'func_80000010': 'after.c'}}}))
            blocks = data_layout.after_blocks(str(path), root=td)
            block = blocks[('file999', '80000000')]['func_80000010']
            self.assertEqual(block, 'void *D_80000064[2] = { func_80000000, 0 };')
            store = '\n'.join(data_layout.after_lines('func_80000010', block))
            good = ('#include "common.h"\nvoid func_80000000(void) {\n    static s32 x = 1;\n}\n'
                    's32 func_80000010(void) {\n    return 0;\n}\n' + store + '\n')
            self.assertIsNone(data_layout.after_problem(good, 'func_80000010', block))
            self.assertIn('lacks', data_layout.after_problem(good.replace(store, block), 'func_80000010', block))
            # before the function's definition (or with the function still GLOBAL_ASM) the layout is wrong
            early = '#include "common.h"\n' + store + '\ns32 func_80000010(void) {\n    return 0;\n}\n'
            self.assertIn('not after', data_layout.after_problem(early, 'func_80000010', block))
            asm = ('#include "common.h"\n#pragma GLOBAL_ASM("asm/nonmatchings/file999/80000000/func_80000010.s")\n' + store +
                   '\n#pragma GLOBAL_ASM("asm/nonmatchings/file999/80000000/func_80000010.s")\n')
            self.assertIn('not after', data_layout.after_problem(asm, 'func_80000010', block))
            # storage + function is allowed only with after blocks (the claimant's statics sit between them)
            path.write_text(json.dumps({'file999/80000000': {'span': ['0x80000060', '0x20'], 'function': 'func_80000000',
                                                             'storage': 'store.c', 'after': {'func_80000010': 'after.c'}}}))
            self.assertEqual(data_layout.storage(str(path)), {('file999', '80000000'): 'store.c'})
            # after blocks need the claimant whose statics come before them
            path.write_text(json.dumps({'file999/80000000': {'span': ['0x80000060', '0x20'], 'after': {'func_80000010': 'after.c'}}}))
            with self.assertRaisesRegex(ValueError, 'claimant'):
                data_layout.after_blocks(str(path), root=td)

    def test_main_units_are_split_like_other_segments(self):
        # gen_splat splits main's generic data/BSS around its own units' spans (main/80001060 since 12-01)
        layout = {('main', '80000100'): (0x80000040, 0x10), ('main', '80000200'): (0x80000020, 0x20),
                  ('file001', '80000300'): (0x80000060, 0x10), ('main', '80000400'): (0x80000080, 0x10)}
        self.assertEqual(data_layout.segment_spans('main', layout, exclude={'main/80000400'}),
                         [(0x80000020, 0x20, 'main/80000200'), (0x80000040, 0x10, 'main/80000100')])

    def test_linker_asserts_start_and_end(self):
        script = '        build/src/file999/80000000.o(.data);\n'
        linked = data_layout.linker_layout(script, self.LAYOUT)
        self.assertIn('ASSERT(ABSOLUTE(.) == 0x80000060, "file999/80000000: wrong .data start");', linked)
        self.assertIn('ASSERT(ABSOLUTE(.) == 0x80000080, "file999/80000000: wrong .data end");', linked)
        with self.assertRaisesRegex(ValueError, 'missing .data input section'):
            data_layout.linker_layout('', self.LAYOUT)


@unittest.skipUnless(shutil.which('mips-linux-gnu-as') and shutil.which('mips-linux-gnu-ld'), 'MIPS binutils required')
class PlacedDataTest(unittest.TestCase):
    def test_statics_resolve_at_the_owned_address(self):
        """A function static is relocated against .data; only a link that places .data at the span resolves it."""
        with tempfile.TemporaryDirectory(dir='build', prefix='test-data-') as td:
            source, obj = Path(td) / 'unit.s', str(Path(td) / 'unit.o')
            source.write_text('''.set noreorder
.text
.globl func_80000000
.type func_80000000, @function
func_80000000:
lui $2, %hi(.Lstatic)
lw $2, %lo(.Lstatic)($2)
jr $31
nop
.size func_80000000, .-func_80000000
.data
.word func_80000000
.Lstatic:
.word 0x12345678
''')
            subprocess.run(['mips-linux-gnu-as', '-EB', '-mabi=32', '-march=vr4300', '-o', obj, str(source)], check=True)
            code, ro, data = T.linked_func_bytes(obj, 'func_80000000', 0x80000000, 0x80000000, want_file=True,
                                                 data=0x80000060)
            self.assertEqual(code[:8], bytes.fromhex('3c028000' '8c420064'))
            self.assertEqual(data[:8], bytes.fromhex('80000000' '12345678'))   # gas pads the section to 16
            # without a placement the 2-tuple interface is unchanged
            self.assertEqual(len(T.linked_func_bytes(obj, 'func_80000000', 0x80000000, 0x80000000, want_file=True)), 2)


class SpanHintTest(unittest.TestCase):
    """file014 func_80242A90 (11-29): a function's C defines the object that registers it (D_80248480 in the segment's
    .data blob). In file context that was refused only as 'unplaced writable storage'; the refusal now names the span
    the unit would own. A hint is never an acceptance: the span still has to be declared and pass data_problem."""

    def test_address_named_objects_suggest_their_span(self):
        self.assertEqual(data_layout.span_hint([('D_80000080', 0), ('D_80000088', 8)], 0xC), (0x80000080, 0x10))
        self.assertEqual(data_layout.span_hint([('D_80000080__func_80000000', 0)], 0x20), (0x80000080, 0x20))   # private alias
        self.assertEqual(data_layout.span_hint([('D_80000080', 0)], 0x20, blob=(0x80000040, 0x800000C0)),
                         (0x80000080, 0x20))

    def test_no_hint_unless_the_names_agree_on_one_aligned_place(self):
        hint = data_layout.span_hint
        self.assertIsNone(hint([('D_80000084', 0)], 0x10))                       # not 16-aligned
        self.assertIsNone(hint([('D_80000080', 0), ('D_80000090', 4)], 0x10))    # names disagree with offsets
        self.assertIsNone(hint([('sTable', 0)], 0x10))                           # not an address name
        self.assertIsNone(hint([('D_80000088', 8)], 0x10))                       # nothing named at offset 0
        self.assertIsNone(hint([], 0x10))
        self.assertIsNone(hint([('D_80000080', 0)], 0x20, blob=(0x80000040, 0x80000090)))   # past the blob

    def test_compiled_definition_is_recognised(self):
        """The real symbol table: an IDO-style object with an initialised address-named struct in .data."""
        with tempfile.TemporaryDirectory(dir='build', prefix='test-data-') as td:
            source, obj = Path(td) / 'unit.s', str(Path(td) / 'unit.o')
            source.write_text('''.set noreorder
.text
.globl func_80000000
func_80000000:
jr $31
nop
.data
.globl D_80000060
.type D_80000060, @object
D_80000060:
.word 0, 0x80000000, func_80000000, 0x40A00000
.size D_80000060, 16
''')
            subprocess.run(['mips-linux-gnu-as', '-EB', '-mabi=32', '-march=vr4300', '-o', obj, str(source)], check=True)
            from elftools.elf.elffile import ELFFile
            with open(obj, 'rb') as fh:
                elf = ELFFile(fh); index = elf.get_section_index('.data')
                syms = [(s.name, s['st_value']) for s in elf.get_section_by_name('.symtab').iter_symbols()
                        if s['st_shndx'] == index and s.name]
                size = elf.get_section_by_name('.data')['sh_size']
            self.assertEqual(data_layout.span_hint(syms, size), (0x80000060, 0x10))


class DataDefinitionTest(unittest.TestCase):
    def test_file_scope_data_definitions_are_recognised(self):
        import reconcile_frozen as R
        hits = lambda line: (R.DATA_DEF.match(line) or [None, None])[1]
        self.assertEqual(hits('u32 D_80000060[4] = {'), 'D_80000060')
        self.assertEqual(hits('static s32 B_80000070;'), 'B_80000070')
        self.assertEqual(hits('u8 *D_80000074 = 0;'), 'D_80000074')
        for line in ('extern u8 D_80000060[];', 'typedef s32 D_80000060;', '    return D_80000060;',
                     'D_80000060 = 3;', 'static const unsigned char rodata_80000000_80000100[] = {'):
            self.assertIsNone(hits(line), line)


if __name__ == '__main__':
    unittest.main()
