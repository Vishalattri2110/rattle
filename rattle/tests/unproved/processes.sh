#!/bin/bash
# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0

# Checks that a program built with `--panic unwind` starts others: what they get, what they give back, how they
# end, and what is said if one can't start. This builds the standard library from its sources and runs the program,
# so it needs a sandbox. The program starts itself, and needs no other but the system's.
set -euo pipefail

rattle=$(realpath -s "$RATTLE")
library=$(realpath -s "$(dirname "$0")/../../library")
mkdir -p "$1"
cd "$1"

# The program's status is the number of the first step that went wrong.
cat > app.rt << 'END'
#![dialect(Rust)]

use std::env;
use std::fs::File;
use std::io::{self, BufRead, BufReader, ErrorKind, Read, Write};
use std::os::unix::process::ExitStatusExt;
use std::process::{Command, ExitCode, Stdio};

/// More than a pipe holds.
const MANY: usize = 300_000;

fn this() -> Command {
    let mut command = Command::new("/proc/self/exe");
    command.env("PART", "child");
    command
}

fn child(arguments: &[String]) -> io::Result<u8> {
    match arguments[0].as_str() {
        "ends" => return Ok(7),
        "says" => {
            for argument in &arguments[1..] {
                println!("{argument}|");
            }
            eprintln!("and an error");
        }
        "floods" => {
            // The errors come first, so a parent that reads only the output waits forever.
            io::stderr().write_all(&vec![b'e'; MANY])?;
            io::stdout().write_all(&vec![b'o'; MANY])?;
        }
        "echoes" => {
            for line in BufReader::new(io::stdin()).lines() {
                println!("<{}>", line?);
            }
        }
        "names" => {
            let mut names: Vec<_> = env::vars().map(|(name, value)| format!("{name}={value}")).collect();
            names.sort();
            println!("{} in {}", names.join(","), env::current_dir()?.display());
        }
        "waits" => {
            io::stdin().read_to_end(&mut Vec::new())?;
        }
        _ => return Ok(99),
    }
    Ok(0)
}

fn parent() -> io::Result<u8> {
    let status = this().arg("ends").status()?;
    if status.code() != Some(7) || status.success() || status.to_string() != "exit status: 7" {
        return Ok(1);
    }

    let said = this().args(["says", "a b", "", "'\"\\"]).output()?;
    if !said.status.success() || said.stdout != b"a b|\n|\n'\"\\|\n" || said.stderr != b"and an error\n" {
        return Ok(2);
    }

    let flood = this().arg("floods").output()?;
    if flood.stdout.len() != MANY || flood.stderr.len() != MANY {
        return Ok(3);
    }

    // One line in, one line out, twice, and the end of the input ends it.
    let mut echo = this().arg("echoes").stdin(Stdio::piped()).stdout(Stdio::piped()).spawn()?;
    let mut input = echo.stdin.take().unwrap();
    let mut output = BufReader::new(echo.stdout.take().unwrap());
    for word in ["one", "two"] {
        writeln!(input, "{word}")?;
        input.flush()?;
        let mut line = String::new();
        output.read_line(&mut line)?;
        if line != format!("<{word}>\n") {
            return Ok(4);
        }
    }
    drop(input);
    if !echo.wait()?.success() || !echo.wait()?.success() || echo.try_wait()?.is_none() {
        return Ok(5);
    }

    let mut names = this();
    names.arg("names").env_clear().env("PART", "child").env("B", "2").env("A", "1").env_remove("B").current_dir("/usr");
    if names.output()?.stdout != b"A=1,PART=child in /usr\n" {
        return Ok(6);
    }

    // One that is ended by force, and one that lost its reader.
    let mut waits = this().arg("waits").stdin(Stdio::piped()).spawn()?;
    if waits.try_wait()?.is_some() || waits.id() == 0 {
        return Ok(7);
    }
    waits.kill()?;
    if waits.wait()?.signal() != Some(9) {
        return Ok(8);
    }
    // A program of ours ignores SIGPIPE from its start, so the system's has to show that the child gets it back.
    let mut writes = Command::new("cat").arg("/dev/zero").stdout(Stdio::piped()).spawn()?;
    drop(writes.stdout.take());
    if writes.wait()?.signal() != Some(13) {
        return Ok(9);
    }

    // What can't start says why, and leaves no child and no open file.
    // This is more than may be open at once.
    for _ in 0..2000 {
        match Command::new("/no/such/program").spawn() {
            Err(error) if error.kind() == ErrorKind::NotFound => {}
            _ => return Ok(10),
        }
    }
    if Command::new("/usr").spawn().err().map(|it| it.kind()) != Some(ErrorKind::PermissionDenied)
        || Command::new("no-such-name").spawn().err().map(|it| it.kind()) != Some(ErrorKind::NotFound)
        || Command::new("").spawn().err().map(|it| it.kind()) != Some(ErrorKind::NotFound)
        || this().arg("ends").current_dir("/no/such").spawn().err().map(|it| it.kind()) != Some(ErrorKind::NotFound)
        || Command::new("a\0b").spawn().err().map(|it| it.kind()) != Some(ErrorKind::InvalidInput)
    {
        return Ok(11);
    }

    // A name is looked up in the PATH that the child gets, past what isn't there.
    let mut named = Command::new("exe");
    named.arg("ends").env("PART", "child").env("PATH", "/no/such:/proc/self/exe:/proc/self");
    if named.status()?.code() != Some(7) {
        return Ok(12);
    }

    // A file as the output, which two children share.
    let mut shared = this();
    shared.args(["says", "x"]).stdout(File::create("shared.txt")?).stderr(Stdio::null());
    if !shared.status()?.success() || !shared.status()?.success() || std::fs::read("shared.txt")? != b"x|\nx|\n" {
        return Ok(13);
    }
    Ok(42)
}

fn main() -> ExitCode {
    let arguments: Vec<String> = env::args().skip(1).collect();
    let answer = if env::var("PART").as_deref() == Ok("child") { child(&arguments) } else { parent() };
    match answer {
        Ok(status) => ExitCode::from(status),
        Err(error) => {
            eprintln!("{error}");
            ExitCode::from(98)
        }
    }
}
END

for level in --baseline "" -O3; do
    app=app$level
    # shellcheck disable=SC2086
    "$rattle" build --unproved $level --panic unwind --library-crates core,os,access,heap,global,alloc,std \
        --crate-name app --output "$app" core="$library/core/src/lib.rt" os="$library/os/src/lib.rt,core" \
        access="$library/access/src/lib.rt,core,os" heap="$library/heap/src/lib.rt,core,access,os" \
        global="$library/global/src/lib.rt,core" alloc="$library/alloc/src/lib.rt,core,global" \
        std="$library/std/src/lib.rt,core,access,alloc,global,heap,os" app=app.rt,core,std

    status=0
    timeout 60 "./$app" > output 2> errors || status=$?
    [[ $status == 42 ]] || { echo "$app: step $status went wrong"; cat errors; exit 1; }
done
