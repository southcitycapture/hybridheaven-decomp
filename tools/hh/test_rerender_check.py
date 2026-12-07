"""12-07: rerender_check's per-unit verdict from a settle() outcome."""
import os, sys, unittest
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import rerender_check as RC


class Summarize(unittest.TestCase):
    def test_ok(self):
        r = RC.summarize("main/80000460", ["f", "g"], ["g", "f"], {}, None, ["f", "g"])
        self.assertEqual((r["status"], r["drops"], r["unregistered"], r["undefined"]), ("ok", {}, [], []))

    def test_drops_with_reason(self):
        r = RC.summarize("file057/8035EF60", ["f", "g", "h"], ["f"], {"g": "compile error in file context"}, None, ["f", "g", "h", "x"])
        self.assertEqual(r["status"], "drops")
        self.assertEqual(r["drops"], {"g": "compile error in file context", "h": "left out"})
        self.assertEqual(r["unregistered"], ["x"])

    def test_placed_functions_are_kept_and_listed(self):
        r = RC.summarize("main/1", ["f", "g"], ["f", "g"], {}, None, ["f", "g"], placed=["g"])
        self.assertEqual((r["status"], r["placed"], r["drops"]), ("ok", ["g"], {}))

    def test_whole_unit_check_decides(self):
        # every function kept, but the linked unit is not the original's (rodata, data or bss differs)
        r = RC.summarize("main/1", ["f"], ["f"], {}, None, ["f"], whole="file .rodata differs")
        self.assertEqual((r["status"], r["problem"]), ("problem", "whole unit: file .rodata differs"))

    def test_problem_wins(self):
        r = RC.summarize("main/1", ["f"], [], {}, "file does not compile:\n...", [])
        self.assertEqual((r["status"], r["undefined"]), ("problem", ["f"]))


if __name__ == "__main__":
    unittest.main()

