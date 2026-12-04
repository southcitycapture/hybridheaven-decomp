"""12-04: declaration hiding in a function's own snippet: `#if __LINE__` blocks (line-if) and alias renames of linked
symbols or of names around an #include (decl-alias). Generated src is never scanned this way (its private aliases
`#define NAME NAME__func_X` are srcbuild's/reconcile_frozen's own mechanism)."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC

BODY = 'void func_80000010(void) {\n    return;\n}\n'


def rules(t, fn="func_80000010", snippet=True):
    return [h[0] for h in (RC.function_hits(t, fn, snippet=snippet) or []) if h[1] == "hard"]


class DeclHiding(unittest.TestCase):
    def test_line_if(self):
        t = '#include "context.h"\n#if __LINE__ == 2\ntypedef int T;\n#else\ntypedef short T;\n#endif\n' + BODY
        self.assertIn("line-if", rules(t))
        self.assertIn("line-if", rules('#include "common.h"\n#if __LINE__ < 50\nextern int x;\n#endif\n' + BODY))

    def test_ctx_alias_around_include(self):
        t = '#define func_80000020 func_80000020_ctx\n#include "context.h"\n#undef func_80000020\nextern u16 func_80000020(u8);\n' + BODY
        self.assertIn("decl-alias", rules(t))

    def test_self_alias(self):
        t = '#define func_80000010 HHself_func\n#include "context.h"\n#undef func_80000010\n' + BODY
        self.assertIn("decl-alias", rules(t))

    def test_rename_to_another_symbol(self):
        t = '#include "common.h"\nextern s32 D_80000020(void *);\n#define func_80000020 D_80000020\n' + BODY
        self.assertIn("decl-alias", rules(t))

    def test_type_hidden_around_include(self):
        t = '#define T_Struct s32\n#include "context.h"\n#undef T_Struct\n' + BODY
        self.assertIn("decl-alias", rules(t))

    def test_honest_macros_are_clean(self):
        for t in ['#include "context.h"\n#define B ((u8 *)&D_80240880)\n' + BODY,       # a cast macro: text substitution
                  '#include "context.h"\n#define COUNT 10\n' + BODY,
                  '#include "context.h"\n#define T_Local T_Other\n' + BODY,                 # a type name, no #include
                  '#include "common.h"\n#if 0\nextern int x;\n#endif\n' + BODY]:
            self.assertEqual([r for r in rules(t) if r in ("decl-alias", "line-if")], [], t)

    def test_generated_src_is_not_scanned(self):
        t = '#include "common.h"\n#define func_80000020 func_80000020__func_80000010\nextern u16 func_80000020(u8);\n' + BODY + '#undef func_80000020\n'
        self.assertNotIn("decl-alias", rules(t, snippet=False))


if __name__ == "__main__":
    unittest.main()
