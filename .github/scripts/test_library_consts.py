"""The reference compiler reads the library and the compiler first in `bootstrap.sh --reference`. It reads no const parameter but
`usize`, and gives a macro's plain name to its own module only: `pub use crate::NAME;` hands on the exported one.

A pull request's checks start from a finished compiler, so without this test only such a build by hand would show it.
"""
import re
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
LIBRARY = ("core", "os", "access", "heap", "global", "alloc", "std")
# A string or a character comes first, so that "/*" in the compiler's own reader starts no comment.
COMMENT = re.compile(r'''"(?:\\.|[^"\\])*"|'(?:\\.[^'\n]*|[^'\\\n])'|(//[^\n]*|/\*.*?\*/)''', re.S)
PARAMETER = re.compile(r"(?:[<,(]|\)[+*?])\s*const\s+(\$?\w+)\s*:\s*([\w:]+)\s*(?=[,>=)])")

MACRO = re.compile(r"^\s*macro_rules!\s*(\w+)", re.M)
HANDED_ON = re.compile(r"^\s*pub\s+use\s+(\w+)\s*;", re.M)  # `pub(crate) use NAME;` is fine


def plain_macros(text):
    own = set(MACRO.findall(text))
    return [name for name in HANDED_ON.findall(text) if name in own]


def others(text):
    code = COMMENT.sub(lambda m: " " if m[1] else m[0], text)
    return [f"{name}: {kind}" for name, kind in PARAMETER.findall(code) if kind != "usize"]


def sources(root):
    for crate in LIBRARY:
        yield from sorted((root / "rattle/library" / crate / "src").rglob("*.rt"))
    for path in sorted((root / "rattle/compiler").rglob("*.rt")):
        parts = path.relative_to(root).parts
        if "src" in parts and "tests" not in parts:
            yield path


class LibraryConsts(unittest.TestCase):
    def test_a_parameter_of_another_type_is_found(self):
        self.assertEqual(others("fn a<T, const N: usize, const S: i32>() {}\n// <const X: u8>\nstruct B<const C: bool = true>;\nstruct D<const I: core::ffi::c_int>;\n"
                                "fn $n<$($l: Lane,)+ const N: i32>() {}\nimpl<$(const $k: i8)?> A {}"),
                         ["S: i32", "C: bool", "I: core::ffi::c_int", "N: i32", "$k: i8"])

    def test_comments_hide_nothing_and_add_nothing(self):
        self.assertEqual(others('/* (const A: i32) */ let s = "/*"; fn f</* note */ const B: i8>() {} // <const C: u8>\n/* */'),
                         ["B: i8"])

    def test_every_const_parameter_is_a_usize(self):
        found = [(path, name) for path in sources(ROOT) for name in others(path.read_text(encoding="utf-8"))]
        self.assertEqual([f"{path.relative_to(ROOT)}: {name}: write `usize`; rattle/reference reads no other type"
                          for path, name in found], [])


class LibraryMacros(unittest.TestCase):
    def test_a_plain_name_is_found(self):
        text = "#[macro_export]\nmacro_rules! asks {\n    () => { false };\n}\n"
        self.assertEqual(plain_macros(text + "pub use asks;\n"), ["asks"])
        self.assertEqual(plain_macros(text + "pub use crate::asks;\npub use other;\n// pub use asks;\n"), [])

    def test_every_macro_is_handed_on_by_its_full_path(self):
        found = [(path, name) for path in sources(ROOT) for name in plain_macros(path.read_text(encoding="utf-8"))]
        self.assertEqual([f"{path.relative_to(ROOT)}: write `pub use crate::{name};`; rattle/reference refuses the plain name"
                          for path, name in found], [])


if __name__ == "__main__":
    unittest.main()
