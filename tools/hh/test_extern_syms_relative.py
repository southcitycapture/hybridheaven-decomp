"""12-07: gen_extern_syms writes a private alias, or a second-prefix name, as its base symbol when the link can
resolve the base, and as the address only when nothing defines it."""
import json, shutil, subprocess, sys, tempfile, unittest
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]


class Relative(unittest.TestCase):
    def test_aliases_follow_their_base(self):
        (ROOT / 'build').mkdir(exist_ok=True)
        with tempfile.TemporaryDirectory(dir=ROOT / 'build', prefix='extern-syms-test-') as td:
            root = Path(td)
            for folder in ('tools/hh', 'asm/nonmatchings/main/80000400', 'src/main', 'src/data/main'):
                (root / folder).mkdir(parents=True, exist_ok=True)
            for helper in ('gen_extern_syms.py', 'bss_layout.py', 'data_layout.py', 'data_to_c.py', 'symnames.py'):
                shutil.copy(ROOT / 'tools/hh' / helper, root / 'tools/hh' / helper)
            (root / 'tools/hh/bss_splits.json').write_text('{}')
            (root / 'tools/hh/libultra.json').write_text('{}')
            (root / 'asm/nonmatchings/main/80000400/func_80000400.s').write_text('glabel func_80000400\njr $ra\n')
            (root / 'src/main/80000400.c').write_text(
                'extern s32 D_80001000__func_80000400;\n'          # alias of a symbol nothing defines: its base is not even referenced
                'extern s32 D_80002000;\n'                         # plain missing symbol
                'extern s32 D_80002000__func_80000400;\n'          # alias of a symbol this script pins
                'extern void func_80000500__func_80000400();\n'    # alias of a function an object defines
                'extern void D_80000500();\n'                      # second prefix for that function
                'void func_80000500(void) {\n}\n'
                'void func_80000400(void) {\n}\n')
            subprocess.run([sys.executable, 'tools/hh/gen_extern_syms.py'], cwd=root, check=True, capture_output=True)
            lines = (root / 'build/extern_syms.ld').read_text().splitlines()
            self.assertIn('D_80002000 = 0x80002000;', lines)
            self.assertIn('D_80002000__func_80000400 = D_80002000;', lines)
            self.assertIn('func_80000500__func_80000400 = func_80000500;', lines)
            self.assertIn('D_80000500 = func_80000500;', lines)
            self.assertIn('D_80001000__func_80000400 = 0x80001000;', lines)
            # an alias may only name a symbol defined earlier in the script or by an object
            seen = set()
            for l in lines:
                name, value = l.rstrip(';').split(' = ')
                if not value.startswith('0x'): self.assertTrue(value in seen or value == 'func_80000500', l)
                seen.add(name)


if __name__ == '__main__':
    unittest.main()
