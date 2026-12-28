# Copyright 2026 Open Rattle contributors
# SPDX-License-Identifier: Apache-2.0
#
# compiler_check.ps1: tests rattle.exe on Windows against what the Linux compiler made. Windows PowerShell 5.1.
#
#   powershell -NoProfile -ExecutionPolicy Bypass -File compiler_check.ps1 [-Build DIR] [-Reference DIR] [-Work DIR] [-Plant NAME]
#
# DIR of -Build holds rattle.exe and std\ (what bootstrap/windows.sh writes in build/windows). DIR of -Reference is
# what reference.sh wrote on Linux. Each step prints one line. The exit code is the number of the first step that failed, 0 if none.
# Each run keeps its results in a fresh directory under -Work.
# -Plant NAME breaks the test on purpose, so that a step that stays green is seen: byte (one byte of a library file in the list
# differs: step 2), expected (a wrong expected.txt: step 3), refusal (another message is asked for: step 4).
param(
    [string]$Build = '.',
    [string]$Reference = '.\reference',
    [string]$Work = '.\work',
    [string]$Plant = ''
)
$ErrorActionPreference = 'Continue'
$rattle = (Resolve-Path (Join-Path $Build 'rattle.exe')).Path
$std = (Resolve-Path (Join-Path $Build 'std')).Path
$ref = (Resolve-Path $Reference).Path
$parent = New-Item -ItemType Directory -Force -Path $Work -ErrorAction Stop
$work = (New-Item -ItemType Directory -Path $parent.FullName -Name ([IO.Path]::GetRandomFileName()) -ErrorAction Stop).FullName
$first = 0
$libraries = 'core,os,access,heap,global,alloc,std'

function Run([string[]]$arguments) {
    # Runs rattle.exe; returns the exit code and what it printed.
    $text = & $rattle @arguments 2>&1 | Out-String
    return @{ Code = $LASTEXITCODE; Text = $text }
}
function Step([int]$number, [string]$name, [scriptblock]$body) {
    $detail = ''
    try { $detail = & $body } catch { $detail = "exception: $_" }
    if ([string]::IsNullOrEmpty($detail)) {
        '{0} ok   {1}' -f $number, $name
    } else {
        '{0} FAIL {1}: {2}' -f $number, $name, $detail
        if ($script:first -eq 0) { $script:first = $number }
    }
}
# Each body returns '' if the step is right and the reason if not.

# 1
Step 1 'rattle.exe --help' {
    $r = Run @('--help')
    if ($r.Code -ne 0) { return "exit $($r.Code)" }
    if ($r.Text -notmatch '^usage: rattle STEP') { return 'the first line is not the usage' }
    ''
}

# 2: the seven library crates, three kinds each, with the interfaces of the crates below. The Linux compiler's files are in library.sha256.
Step 2 'library files equal to the Linux compiler''s (21)' {
    $below = @{ core = @(); global = @('core'); os = @('core'); access = @('core', 'os'); heap = @('core', 'access', 'os'); alloc = @('core', 'global'); std = @('core', 'access', 'alloc', 'global', 'heap', 'os') }
    $out = Join-Path $work 'library'
    New-Item -ItemType Directory -Force $out | Out-Null
    foreach ($c in 'core', 'global', 'os', 'access', 'heap', 'alloc', 'std') {
        $options = @()
        foreach ($d in $below[$c]) { $options += '--interface', "$out\$d.interface", '--codegen-interface', "$out\$d.codegen-interface" }
        foreach ($kind in 'interface', 'codegen-interface', 'object') {
            $extra = @(); if ($kind -eq 'object') { $extra = @('--baseline') }
            $r = Run (@($kind, '--library-crates', $libraries, '--crate-name', $c, '--output', "$out\$c.$kind") + $extra + $options + @("$ref\lib\$c\src\lib.rt"))
            if ($r.Code -ne 0) { return "$c $kind exit $($r.Code): $($r.Text.Trim())" }
        }
    }
    $want = @{}
    foreach ($line in Get-Content "$ref\library.sha256") {
        $parts = $line -split '\s+', 2
        $want[$parts[1].Trim('*')] = $parts[0].ToLower()
    }
    # The planted digit always differs from the real one: an f becomes 0.
    if ($Plant -eq 'byte') { $k = @($want.Keys)[0]; $h = $want[$k]; $d = if ($h[8] -eq 'f') { '0' } else { 'f' }; $want[$k] = ($h.Substring(0, 8) + $d + $h.Substring(9)) }
    $bad = @()
    foreach ($name in $want.Keys) {
        $file = Join-Path $out $name
        if (-not (Test-Path $file)) { $bad += "$name missing"; continue }
        if ((Get-FileHash $file -Algorithm SHA256).Hash.ToLower() -ne $want[$name]) { $bad += "$name differs" }
    }
    if ($want.Count -ne 21) { $bad += "the list has $($want.Count) files, not 21" }
    if ($bad.Count -gt 0) { return ($bad -join '; ') }
    ''
}

# 3: the eight first programs: compile, link, run, compare with expected.txt.
Step 3 'the eight first programs run and print what expected.txt says' {
    $options = @()
    foreach ($n in 'core', 'os', 'access', 'heap', 'global', 'alloc', 'std') { $options += '--interface', "$std\$n.interface", '--codegen-interface', "$std\$n.codegen-interface" }
    $objects = @(Get-ChildItem "$std\*.object" | ForEach-Object { $_.FullName })
    $out = Join-Path $work 'programs'
    New-Item -ItemType Directory -Force $out | Out-Null
    $bad = @()
    $programs = @(Get-ChildItem "$ref\progs" -Directory)
    if ($programs.Count -ne 8) { return "the reference has $($programs.Count) programs, not 8" }
    foreach ($p in $programs) {
        $n = $p.Name
        $r = Run (@('object', '--library-crates', $libraries, '--crate-name', 'app', '--output', "$out\$n.object", '--baseline') + $options + @("$($p.FullName)\main.rt"))
        if ($r.Code -ne 0) { $bad += "$n object exit $($r.Code)"; continue }
        $r = Run (@('link', '--unproved', '--target', 'x86_64-windows', '--library-crates', $libraries, '--crate-name', 'app', '--output', "$out\$n.exe", "$out\$n.object") + $objects)
        if ($r.Code -ne 0) { $bad += "$n link exit $($r.Code)"; continue }
        $got = & "$out\$n.exe" 2>&1 | Out-String
        $code = $LASTEXITCODE
        $want = [IO.File]::ReadAllText("$($p.FullName)\expected.txt")
        if ($Plant -eq 'expected' -and $n -eq 'bank') { $want = $want + 'x' }
        if ($code -ne 0) { $bad += "$n ran with exit $code" }
        elseif ($got.Replace("`r`n", "`n") -ne $want.Replace("`r`n", "`n")) { $bad += "$n printed other text" }
    }
    if ($bad.Count -gt 0) { return ($bad -join '; ') }
    ''
}

# 4: rattle.exe has no proof checker. A step that needs one says so and writes nothing. It gets all the logic it asks for, since it
# would be refused for that otherwise.
Step 4 'a proving step is refused, since this compiler has no proof checker' {
    Push-Location "$ref\chain"
    try {
        $logic = @('--logic-hashes', 'hashes'); foreach ($l in Get-Content args.rel) { $logic += '--logic'; $logic += $l }
        $file = Join-Path $work 'low.logic'
        $r = Run (@('logic', '--crate-name', 'low', '--library-crates', 'low', '--threads', '8', '--output', $file) + $logic + @('low.rt'))
        $want = 'the compiler for Windows has no proof checker yet'
        if ($Plant -eq 'refusal') { $want = $want + 'x' }
        if ($r.Code -eq 0) { return 'exit 0' }
        if (Test-Path $file) { return 'a file was written' }
        if (-not $r.Text.Contains($want)) { return "refused for another reason: $($r.Text.Trim())" }
        ''
    } finally { Pop-Location }
}
exit $first
