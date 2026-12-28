# Copyright 2026 Anthropic PBC
# SPDX-License-Identifier: Apache-2.0

"""The image of a program that calls foreign code, which has all of that code and libc."""

load("@rules_cc//cc:cc_binary.bzl", "cc_binary")
load("@rules_cc//cc:cc_library.bzl", "cc_library")
load("@rules_cc//cc/common:cc_common.bzl", "cc_common")
load("@rules_cc//cc/common:cc_info.bzl", "CcInfo")
load(":proofs.bzl", "crate_name")

ForeignInfo = provider(
    doc = "The foreign code of a crate and of all the crates below it.",
    fields = {
        "crates": "A depset with the name of each that has any.",
        "libraries": "One CcInfo of all their C libraries.",
    },
)

FOREIGN_ATTRIBUTES = {
    "cc_deps": attr.label_list(doc = "The C libraries that define the items of its extern blocks.", providers = [CcInfo]),
    "is_foreign": attr.bool(doc = "Whether it calls foreign code. It has no cc_deps if libc defines all of that."),
}

def foreign_info(ctx):
    below = [dep[ForeignInfo] for dep in ctx.attr.deps]
    own = [crate_name(ctx)] if ctx.attr.is_foreign else []
    libraries = [dep[CcInfo] for dep in ctx.attr.cc_deps] + [it.libraries for it in below]
    return ForeignInfo(
        crates = depset(own, transitive = [it.crates for it in below]),
        libraries = cc_common.merge_cc_infos(cc_infos = libraries),
    )

def _foreign_code_impl(ctx):
    return [ctx.attr.crate[ForeignInfo].libraries]

_foreign_code = rule(
    doc = "The C libraries of a crate and of all the crates below it, as one that C rules take.",
    implementation = _foreign_code_impl,
    attrs = {"crate": attr.label(providers = [ForeignInfo])},
    provides = [CcInfo],
)

def link_image(name, crate, imports):
    """Runs the system's linker on a program's imports and its foreign code."""
    _foreign_code(name = name + "_foreign_code", crate = crate, tags = ["manual"])
    cc_binary(
        name = name,
        # The imports have main.
        srcs = [imports],
        linkopts = ["-pthread", "-ldl"],
        tags = ["manual"],
        deps = [name + "_foreign_code"],
    )

def image_library(name, crate, imports, **kwargs):
    """Makes a C library of a crate's imports and its foreign code, for an image that other rules link."""
    _foreign_code(name = name + "_foreign_code", crate = crate, tags = ["manual"])
    cc_library(
        name = name,
        srcs = [imports],
        # A thread runs our code as it ends, so a shared object has to stay loaded.
        linkopts = ["-Wl,-z,nodelete", "-pthread", "-ldl"],
        linkstatic = True,
        deps = [name + "_foreign_code"],
        alwayslink = True,
        **kwargs
    )

def stand_ins(name, shims):
    """Makes a C library that has a function for each of a crate's shims, which only ends the program."""
    native.genrule(
        name = name + "_source",
        srcs = [shims],
        outs = [name + ".c"],
        cmd = "sed -nE 's/^unsafe extern \"C\" fn (rattle_shim_[A-Za-z0-9_]*)\\(.*/void \\1(void) { __builtin_trap(); }/p' $< > $@ && test -s $@",
        tags = ["manual"],
    )
    cc_library(name = name, srcs = [name + "_source"], tags = ["manual"])
