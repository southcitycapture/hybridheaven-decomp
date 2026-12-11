"""rule_check.function_hits: the definition as the gates read it, old-style K&R definitions included (12-01: the
workers' honest_ok regex missed them and reported battleVsWinnerAddSprite / battleBodyStatusAddPiece matches as "flagged tricks")."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC

def hard(text, fn='func_80000040'):
    h = RC.function_hits(text, fn)
    return None if h is None else [x[0] for x in h if x[1] == 'hard']


class FunctionHits(unittest.TestCase):
    def test_ansi(self):
        self.assertEqual(hard('s32 func_80000040(s32 a) {\n    return a;\n}\n'), [])

    def test_old_style_over_lines(self):
        t = 's32 func_80000040(arg0, arg1)\n    void *arg0; s16 arg1;\n{\n    return arg1;\n}\n'
        self.assertEqual(hard(t), [])

    def test_old_style_one_line(self):
        self.assertEqual(hard('s32 func_80000040(arg0) s16 arg0; {\n    return arg0;\n}\n'), [])

    def test_old_style_trick_still_seen(self):
        t = 's32 func_80000040(arg0)\n    s32 arg0;\n{\n    arg0 = arg0;\n    return arg0 + 0;\n}\n'
        self.assertEqual(sorted(set(hard(t))), ['plus-zero', 'self-assign'])

    def test_no_definition(self):
        self.assertIsNone(hard('s32 func_80000040(s32);\n'))

    def test_cwd_kept(self):
        cwd = os.getcwd(); RC.function_hits('void func_80000040(void) {\n}\n', 'func_80000040')
        self.assertEqual(os.getcwd(), cwd)


if __name__ == '__main__':
    unittest.main()
