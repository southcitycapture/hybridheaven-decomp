"""12-04: (x = e, x) is a hard hit (comma-assign); ordinary commas and (x = e) are not."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def hard(body): return [h[0] for h in RC.hits('', whole_body=body) if h[1] == 'hard']


class CommaAssign(unittest.TestCase):
    def test_comma_assign(self): self.assertIn("comma-assign", hard("{ f(1, (alpha = (u8)lvl, alpha)); }"))
    def test_plain_assign(self): self.assertNotIn("comma-assign", hard("{ f(1, (alpha = (u8)lvl)); }"))
    def test_call_args(self): self.assertNotIn("comma-assign", hard("{ f(a = 1, a); g(b, c); }"))
    def test_for_loop(self): self.assertNotIn("comma-assign", hard("{ for (i = 0, j = 0; i < n; i++, j++) {} }"))


if __name__ == "__main__":
    unittest.main()
