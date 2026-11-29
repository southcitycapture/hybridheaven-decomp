"""11-28: macro-in-body is soft (style); a one-element local array used only as [0] is hard (array-of-one)."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def kinds(body): return [h[0] for h in RC.hits('', whole_body=body) if h[1] == 'hard']
def soft(body): return [h[0] for h in RC.hits('', whole_body=body) if h[1] == 'soft']


class MacroInBody(unittest.TestCase):
    def test_array_of_one_behind_macro_is_hard(self):
        body = "{\n    s32 *xA[1];\n#define x xA[0]\n    xA[0] = 0;\n    return;\n}"
        self.assertIn("array-of-one", kinds(body)); self.assertIn("macro-in-body", soft(body))

    def test_macro_alone_is_soft(self):
        body = "{\n    if (a) {\n        #define S 4\n        b = S;\n    }\n}"
        self.assertNotIn("macro-in-body", kinds(body)); self.assertIn("macro-in-body", soft(body))

    def test_real_array_is_clean(self):
        self.assertNotIn("array-of-one", kinds("{\n    s32 v[1];\n    s32 i = 0;\n    v[i] = 1;\n    return v[0];\n}"))

    def test_plain_body_is_clean(self):
        self.assertNotIn("macro-in-body", kinds("{\n    s32 x = 1;\n    return x;\n}"))


if __name__ == "__main__":
    unittest.main()
