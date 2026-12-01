import shutil
import subprocess
import tempfile
import unittest
from pathlib import Path

from elftools.elf.elffile import ELFFile

import json
import os
from unittest.mock import patch

import bss_layout
from bss_layout import check_symbols, linker_layout


class WritableLayoutTests(unittest.TestCase):
    def test_half_aligned_owner_does_not_relax_text_alignment(self):
        script = ('.fixture : SUBALIGN(16)\n.fixture_bss (NOLOAD) : SUBALIGN(16)\n'
                  '        build/src/fixture/80000000.o(.bss);\n')
        unit = ('fixture', '80000000')
        span = {unit: (0x80000018, 16)}
        with self.assertRaisesRegex(ValueError, 'without a valid symbol map'):
            linker_layout(script, span, {})
        linked = linker_layout(script, span, {unit: {'D_80000018': 8, 'D_80000020': 4}})
        self.assertIn('.fixture : SUBALIGN(16)', linked)
        self.assertIn('.fixture_bss (NOLOAD) : SUBALIGN(8)', linked)
        self.assertIn('ASSERT(ABSOLUTE(.) == 0x80000018', linked)
        self.assertIn('ASSERT(ABSOLUTE(.) == 0x80000028', linked)

    def test_storage_only_owner_needs_no_symbol_map(self):
        # file011/8021B150: a 16-aligned span with a storage file is no packed (symbol-pinned) owner
        layout = {'fixture/80000000': {'span': ['0x80000020', '0x30'], 'storage': 'fixture.c'},
                  'fixture/80000100': {'span': ['0x80000058', '0x10'], 'symbols': {'D_80000058': '0x8'}},
                  'fixture/80000200': ['0x80000070', '0x10']}
        with patch.object(bss_layout, 'placements', return_value=layout), \
             patch.object(bss_layout.os.path, 'exists', return_value=False):
            self.assertEqual(bss_layout.explicit_owners(), {('fixture', '80000100'): {'D_80000058': 8}})
            self.assertEqual(bss_layout.owners()[('fixture', '80000000')], (0x80000020, 0x30))

    def test_storage_after_a_function_must_follow_its_definition(self):
        # file025/801D3300: D_801E14D8 follows func_801D38B4's static, so its definition follows the function
        with tempfile.TemporaryDirectory(dir='build', prefix='test-bss-') as td:
            Path(td, 'after.c').write_text('u8 D_80000048[0x10];\n')
            layout = {'fixture/80000000': {'span': ['0x80000040', '0x20'], 'function': 'func_80000010',
                                           'after': {'func_80000010': str(Path(td, 'after.c'))}}}
            with patch.object(bss_layout, 'placements', return_value=layout):
                blocks = bss_layout.after_blocks()
        self.assertEqual(blocks, {('fixture', '80000000'): {'func_80000010': 'u8 D_80000048[0x10];'}})
        block = '\n'.join(bss_layout.after_lines('func_80000010', 'u8 D_80000048[0x10];'))
        defined = 'void func_80000010(void) {\n    static s32 n;\n}\n' + block + '\n'
        self.assertIsNone(bss_layout.after_problem(defined, 'func_80000010', 'u8 D_80000048[0x10];'))
        self.assertIn('lacks', bss_layout.after_problem('void func_80000010(void) {}\n', 'func_80000010',
                                                        'u8 D_80000048[0x10];'))
        self.assertIn('not after', bss_layout.after_problem(block + '\nvoid func_80000010(void) {}\n',
                                                            'func_80000010', 'u8 D_80000048[0x10];'))
        still_asm = ('void func_80000000(void) {}\n' + block +
                     '\n#pragma GLOBAL_ASM("asm/nonmatchings/fixture/80000000/func_80000010.s")\n')
        self.assertIn('not after', bss_layout.after_problem(still_asm, 'func_80000010', 'u8 D_80000048[0x10];'))
        with tempfile.TemporaryDirectory(dir='build', prefix='test-bss-') as td:
            Path(td, 'after.c').write_text('u8 D_80000048[0x10] = {1};\n')
            layout['fixture/80000000']['after']['func_80000010'] = str(Path(td, 'after.c'))
            with patch.object(bss_layout, 'placements', return_value=layout), \
                 self.assertRaisesRegex(ValueError, 'uninitialized'):
                bss_layout.after_blocks()

    @unittest.skipUnless(shutil.which('mips-linux-gnu-as'), 'MIPS assembler required')
    def test_elf_symbols_must_be_listed_and_at_the_original_offsets(self):
        source = ('.bss\n.type D_80000018, @object\nD_80000018: .space 8\n.size D_80000018, 8\n'
                  '.type D_80000020, @object\nD_80000020: .space 4\n.size D_80000020, 4\n')
        with tempfile.TemporaryDirectory(dir='build', prefix='test-bss-') as td:
            asm, obj = Path(td) / 'fixture.s', Path(td) / 'fixture.o'
            asm.write_text(source)
            subprocess.run(['mips-linux-gnu-as', '-EB', '-mabi=32', '-o', str(obj), str(asm)], check=True)
            with obj.open('rb') as f:
                elf = ELFFile(f)
                symbols = {'D_80000018': 8, 'D_80000020': 4}
                check_symbols(elf, (0x80000018, 16), symbols)
                with self.assertRaisesRegex(ValueError, 'objects differ'):
                    check_symbols(elf, (0x80000018, 16), {'D_80000020': 4})
                with self.assertRaisesRegex(ValueError, 'misplaced'):
                    check_symbols(elf, (0x80000010, 16), symbols)
