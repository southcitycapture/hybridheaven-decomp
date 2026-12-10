import os, subprocess, sys, tempfile, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import review_gate as G

CLEAN = "soft hits: 426; reviewed 409\nstale review lines: 0\nC definitions in src with no registry entry: 0\n"
STALE = ("STALE docs/SOFT_REVIEWED.tsv: file094 func_8038CFF4 byte-offset * lists 7, found 0\n"
         "STALE docs/SOFT_REVIEWED.tsv: file073 func_8038CFF4 do-while-0 do { ... } while (0) lists 1, found 0\n"
         "stale review lines: 2\n")


class Gate(unittest.TestCase):
    def test_zero_stale_lines_pass(self):
        self.assertEqual(G.verdict(CLEAN), (True, "review table: 0 stale lines"))

    def test_stale_lines_refuse_and_are_named(self):
        ok, msg = G.verdict(STALE)
        self.assertFalse(ok)
        self.assertIn("2 stale review lines", msg); self.assertIn("file094 func_8038CFF4", msg)

    def test_no_count_line_is_refused(self):
        ok, msg = G.verdict("Traceback (most recent call last):\n  ...\n")
        self.assertFalse(ok); self.assertIn("did not report", msg)

    def test_exit_status_and_the_merge_script_uses_it(self):
        here = os.path.dirname(os.path.abspath(__file__))
        with tempfile.TemporaryDirectory() as td:
            for text, want in ((CLEAN, 0), (STALE, 1), ("", 1)):
                p = os.path.join(td, "out.txt"); open(p, "w").write(text)
                r = subprocess.run([sys.executable, os.path.join(here, "review_gate.py"), "--from", p], capture_output=True, text=True)
                self.assertEqual(r.returncode, want, r.stdout)
        script = open(os.path.join(here, "merge_reviewed.sh")).read()
        self.assertIn("tools/swarm/review_gate.py", script)
        # the gate's refusal is in the log the commit condition reads, before the commit
        self.assertLess(script.index("tools/swarm/review_gate.py"), script.index('git commit -q -m "$MSG'))
        self.assertIn('[ -z "$leak" ]', script)


if __name__ == "__main__":
    unittest.main()
