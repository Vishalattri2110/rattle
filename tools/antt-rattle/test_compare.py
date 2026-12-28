# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
"""Tests of compare.py that need no checker: python3 -B -m unittest discover -s tools/antt-rattle"""
import tempfile
import unittest
from pathlib import Path
from unittest import mock

import compare


class Judge(unittest.TestCase):
    def test_the_same_answer_that_the_file_asks_for_is_fine(self):
        self.assertIsNone(compare.judge(1, (1, b"no", b""), (1, b"no", b"")))

    def test_another_exit_code_output_or_error_is_told(self):
        known = (0, b"a", b"b")
        for new, name in (((1, b"a", b"b"), "exit code"), ((0, b"x", b"b"), "output"), ((0, b"a", b"x"), "errors")):
            self.assertIn(f"another {name}", compare.judge(None, known, new))

    def test_two_builds_that_agree_on_the_wrong_answer_are_refused(self):
        self.assertIn("ends with 0, not 1", compare.judge(1, (0, b"", b""), (0, b"", b"")))

    def test_an_unfinished_check_is_no_agreement(self):
        self.assertIn("not finished", compare.judge(0, None, None))
        self.assertIn("the new one", compare.judge(0, (0, b"", b""), None))


class Files(unittest.TestCase):
    def setUp(self):
        self.root = Path(tempfile.mkdtemp()).resolve()
        self.addCleanup(compare.shutil.rmtree, self.root)
        patch = mock.patch.object(compare, "ANTT", self.root)
        patch.start()
        self.addCleanup(patch.stop)

    def test_the_first_line_says_which_exit_code_to_expect(self):
        for line, code in (("-- expect: accept", 0), ("-- expect: reject [Parse] x", 1),
                           ("-- expect: reject [ResourceLimit] x", 3), ("mod Lib where", None)):
            (self.root / "a.antt").write_text(line + "\n")
            self.assertEqual(compare.expected("a.antt"), code, line)

    def test_the_axioms_that_a_core_file_declares_are_allowed(self):
        (self.root / "a.core.antt").write_text("-- axiom no : A\naxiom A : Type 0\n\naxiom f-g : A → A\n")
        self.assertEqual(compare.options_of("a.core.antt"), ["--allow-axioms", "A,f-g"])
        (self.root / "b.antt").write_text("axiom A : Type 0\n")
        self.assertEqual(compare.options_of("b.antt"), [])

    def test_only_a_surface_file_outside_a_project_is_checked_in_one_of_its_own(self):
        (self.root / "p/src").mkdir(parents=True)
        (self.root / "p" / compare.PROJECT).write_text("{}")
        self.assertFalse(compare.alone("p/src/a.antt"))
        self.assertTrue(compare.alone("q/a.antt"))
        self.assertFalse(compare.alone("q/a.core.antt"))


if __name__ == "__main__":
    unittest.main()
