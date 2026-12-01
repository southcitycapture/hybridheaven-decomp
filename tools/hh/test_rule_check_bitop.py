"""12-01: no-op bit operations with 0 are hard (bitop-zero); masks like & 0xFF and logical && 0 are not."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rule_check as RC


def hard(body): return [h[0] for h in RC.hits('', whole_body=body) if h[1] == 'hard']


class BitopZero(unittest.TestCase):
    def test_and_zero(self): self.assertIn("bitop-zero", hard("{ f(t + (arg1 & 0)); }"))
    def test_or_zero_after_postinc(self): self.assertIn("bitop-zero", hard("{ g(((a->n++) & 0) | c); }"))
    def test_shift_zero(self): self.assertIn("bitop-zero", hard("{ x = y << 0; }"))
    def test_mask_is_fine(self): self.assertNotIn("bitop-zero", hard("{ x = y & 0xFF; z = w | 0x10; }"))
    def test_logical_is_fine(self): self.assertNotIn("bitop-zero", hard("{ if (a && 0) {} }") + hard("{ x = (a || 0); }"))


if __name__ == "__main__":
    unittest.main()
