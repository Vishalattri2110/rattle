"""bootstrap_run.py gives the bootstrap its compiler, and says at which stage one stopped."""
import contextlib
import io
import os
import tempfile
import unittest
import unittest.mock
from pathlib import Path

import bootstrap_run as boot


class Runs(unittest.TestCase):
    def run_script(self, text, limit=60):
        with tempfile.TemporaryDirectory() as folder:
            return boot.run(text, limit, str(Path(folder) / "bootstrap.sh"))

    def test_a_failure_names_its_stage_and_last_lines(self):
        status, problem, summary, last = self.run_script('set -e\necho "Stage 0"\necho fine\necho "Stage 1"\necho "no MIR for getcwd" >&2\nfalse\n')
        self.assertEqual(status, 1)
        self.assertRegex(problem, r"^Stage 1 stopped with status 1 after 0 min \d+ s")
        self.assertIn("no MIR for getcwd", summary)
        self.assertEqual(last[-1], "no MIR for getcwd")

    def test_a_script_that_takes_too_long_is_stopped_with_its_children(self):
        status, problem, _, _ = self.run_script('echo "Stage 4"\nsleep 60 | cat\n', limit=0.5)
        self.assertNotEqual(status, 0)
        self.assertRegex(problem, "^Stage 4 ran out of time")

    def test_a_pass_has_the_time_of_each_stage(self):
        status, problem, summary, _ = self.run_script('echo "Stage 2"\necho "Stages 4 and 5 are equal."\necho "The checker"\n')
        self.assertEqual((status, problem), (0, None))
        self.assertEqual([line.split("|")[1].strip() for line in summary.splitlines()[2:]], ["Setup", "Stage 2", "The checker"])

    def test_spans(self):
        self.assertEqual([boot.span(x) for x in (0, 61, 11520)], ["0 min 0 s", "1 min 1 s", "3 h 12 min"])


class Given(unittest.TestCase):
    def main(self, script, compiler=True, library=False):
        with tempfile.TemporaryDirectory() as folder:
            here = Path(folder)
            (here / "rattle/build").mkdir(parents=True)
            (here / boot.SCRIPT).write_text(script)
            if compiler:
                (here / boot.COMPILER).write_text("the last one")
            if library:
                (here / boot.LIBRARY).mkdir(parents=True)
            said = io.StringIO()
            with unittest.mock.patch.dict(os.environ, {"GITHUB_STEP_SUMMARY": str(here / "summary")}), \
                    contextlib.redirect_stdout(said):
                status = boot.main(["1", folder])
            summary = here / "summary"
            return status, said.getvalue(), summary.read_text() if summary.exists() else ""

    def test_the_whole_script_gets_the_last_compiler(self):
        status, said, summary = self.main('echo "Stage 0"\necho "Stage 1"\ncat "$1"\necho\necho "Stage 2"\n')
        self.assertEqual(status, 0)
        self.assertIn("the last one", said)
        self.assertEqual([line.split("|")[1].strip() for line in summary.splitlines()[2:]],
                         ["Setup", "Stage 0", "Stage 1", "Stage 2"])

    def test_a_compiler_that_is_too_old_says_what_to_start(self):
        status, said, summary = self.main('echo "Stage 1"\nfalse\nexit 1\n')
        self.assertEqual(status, 1)
        for text in (said, summary):
            self.assertIn("start bootstrap.yml by hand with from=pinned and library=own", text)
        self.assertIn("title=This compiler can't build the one here::Stage 1 stopped", said)

    def test_a_library_that_came_with_the_compiler_is_handed_on(self):
        script = 'printf "<%s>\\n" "$@"\n'
        for library, given in ((False, [boot.COMPILER]), (True, [boot.COMPILER, boot.LIBRARY])):
            with self.subTest(library=library):
                status, said, _ = self.main(script, library=library)
                self.assertEqual(status, 0)
                got = [line[1:-1] for line in said.splitlines() if line.startswith("<")]
                self.assertEqual([it[it.find("rattle/build"):] for it in got], given)

    def test_without_a_compiler_nothing_is_built(self):
        status, said, _ = self.main("echo built\n", compiler=False)
        self.assertEqual(status, 1)
        self.assertNotIn("built\n", said)
        self.assertIn("there is no compiler at rattle/build/rattle", said)


if __name__ == "__main__":
    unittest.main()
