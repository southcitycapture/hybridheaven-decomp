#!/usr/bin/env python3
"""review_gate.py: refuse a merge when docs/SOFT_REVIEWED.tsv has stale lines. (12-09)

    review_gate.py            runs tools/hh/rule_check.py; exit 0 when it reports `stale review lines: 0`
    review_gate.py --from F   reads a saved rule_check output instead (tests, dry runs)

A review line is stale when the hit it reviews is gone or its count changed: a function was renamed, rewritten or
converted and the table was not updated. On 12-09 a naming merge left 15 lines stale on master (26 soft hits were
unreviewed again) and nothing stopped it. tools/swarm/merge_reviewed.sh calls this after the build; a non-zero
exit rolls the merge back. An output without the count line (rule_check failed) is refused too: no silent pass.
"""
import os, re, subprocess, sys

HH = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "../.."))


def verdict(output):
    """(ok, message) for a rule_check output"""
    m = re.findall(r"(?m)^stale review lines: (\d+)\s*$", output)
    if not m: return False, "refused (review table): rule_check did not report its stale review lines"
    n = int(m[-1])
    if n == 0: return True, "review table: 0 stale lines"
    lines = [l for l in output.splitlines() if l.startswith("STALE ")][:5]
    return False, "refused (review table): %d stale review lines in docs/SOFT_REVIEWED.tsv\n%s" % (n, "\n".join(lines))


def main(argv):
    if "--from" in argv: out = open(argv[argv.index("--from") + 1]).read()
    else:
        r = subprocess.run([sys.executable, os.path.join(HH, "tools/hh/rule_check.py")], capture_output=True, text=True, cwd=HH)
        out = r.stdout + r.stderr
    ok, msg = verdict(out); print(msg)
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
