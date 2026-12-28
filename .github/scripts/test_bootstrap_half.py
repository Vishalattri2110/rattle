"""bootstrap_half.py cuts the bootstrap in two halves that lose nothing, and says at which stage one stopped."""
import contextlib
import io
import os
import tempfile
import unittest
import unittest.mock
from pathlib import Path

import bootstrap_half as half


class Halves(unittest.TestCase):
    def test_the_halves_have_every_line_of_the_script(self):
        text = (half.ROOT / half.SCRIPT).read_text()
        first, second = half.halves(text)
        self.assertTrue(text.startswith(first))
        rest = text[len(first):]
        self.assertTrue(rest.startswith(half.CUT))
        self.assertTrue(second.endswith(rest))
        setup = second[: -len(rest)]
        self.assertEqual(setup, text[: text.index(half.START)].replace(half.CLEAR + "\n", ""))

    def test_a_script_that_can_not_be_cut_is_refused(self):
        text = (half.ROOT / half.SCRIPT).read_text()
        for line in (half.START, half.CLEAR, half.CUT):
            with self.assertRaisesRegex(ValueError, "no line of its own"):
                half.halves(text.replace(line, "true"))


class Runs(unittest.TestCase):
    def run_script(self, text, limit=60):
        with tempfile.TemporaryDirectory() as folder:
            return half.run(text, limit, str(Path(folder) / "bootstrap.sh"))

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
        self.assertEqual([half.span(x) for x in (0, 61, 11520)], ["0 min 0 s", "1 min 1 s", "3 h 12 min"])


class Given(unittest.TestCase):
    def main(self, script, compiler=True, part="given", library=False):
        with tempfile.TemporaryDirectory() as folder:
            here = Path(folder)
            (here / "rattle/build").mkdir(parents=True)
            (here / half.SCRIPT).write_text(script)
            if compiler:
                (here / half.COMPILER).write_text("the last one")
            if library:
                (here / half.LIBRARY).mkdir(parents=True)
            said = io.StringIO()
            with unittest.mock.patch.dict(os.environ, {"GITHUB_STEP_SUMMARY": str(here / "summary")}), \
                    contextlib.redirect_stdout(said):
                status = half.main([part, "1", folder])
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
            self.assertIn("start bootstrap.yml by hand, from source", text)
        self.assertIn("title=The last compiler can't build this one::Stage 1 stopped", said)

    def test_the_first_half_asks_for_the_reference_and_the_second_does_not(self):
        script = f'{half.CLEAR}\nprintf "<%s>\\n" "${{@:2}}"\n{half.START}\n{half.CUT}\n'
        for part, library, given in (("first", False, ["--reference"]), ("first", True, ["--reference", half.LIBRARY]),
                                     ("second", True, [""])):
            with self.subTest(part=part, library=library):
                status, said, _ = self.main(script, part=part, library=library)
                self.assertEqual(status, 0)
                got = [line[1:-1] for line in said.splitlines() if line.startswith("<")]
                self.assertEqual([it[it.find("rattle/build"):] if "/" in it else it for it in got], given)

    def test_only_the_whole_script_blames_the_age_of_the_compiler(self):
        script = f"{half.CLEAR}\n{half.START}\nexit 1\n{half.CUT}\n"
        self.assertNotIn("newer compiler", self.main(script, part="first")[1])

    def test_without_a_compiler_nothing_is_built(self):
        script = f"echo built\n{half.CLEAR}\n{half.START}\n{half.CUT}\n"
        for part in ("given", "first", "second"):
            with self.subTest(part=part):
                status, said, _ = self.main(script, compiler=False, part=part)
                self.assertEqual(status, 1)
                self.assertNotIn("built\n", said)
                self.assertIn("there is no compiler at rattle/build/rattle", said)


if __name__ == "__main__":
    unittest.main()
