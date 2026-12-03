"""12-03: a __LINE__ token-pasting rename macro in a function's snippet is a hard hit (line-macro)."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


class LineMacro(unittest.TestCase):
    def test_line_rename_is_hard(self):
        t = '#define LP2(a, b) a##b\n#define LP(a, b) LP2(a, b)\n#define func_800000A0 LP(func_800000A0_x, __LINE__)\n#include "context.h"\nvoid func_80000010(void) {\n    return;\n}\n'
        self.assertIn("line-macro", [h[0] for h in RC.function_hits(t, "func_80000010") if h[1] == "hard"])

    def test_plain_snippet_is_clean(self):
        t = '#include "context.h"\nvoid func_80000010(void) {\n    return;\n}\n'
        self.assertNotIn("line-macro", [h[0] for h in RC.function_hits(t, "func_80000010")])


if __name__ == "__main__":
    unittest.main()
