#!/usr/bin/env python3
# prepare_dol.py v1.00
"""Make orig/RSCE7D/sys/main.dol from YOUR OWN copy of Scarface: The World Is Yours (Wii, NTSC-U, RSCE7D).

Usage (from the wii/ directory):
    python tools/prepare_dol.py <main.dol>
    python tools/prepare_dol.py <disc image: .wbfs / .iso / .rvz / .wia / .ciso> [--dtk PATH]

Get main.dol out of your disc image with Dolphin (right-click the game > Properties > Filesystem >
right-click the disc > Extract System Data) or with decomp-toolkit:
    dtk vfs cp "<your disc image>:sys/main.dol" main.dol
Given a disc image, this script runs that dtk command for you (dtk from --dtk, build/tools/ or PATH).

Why a script: the program's header gives a BSS range (0x8065F080, size 0x312C) that leaves out the .sbss2
and .bss sections its start-up code clears (_bss_init_info). decomp-toolkit refuses such a file, so the
build reads a copy whose BSS size word (offset 0xDC) is 0x001132F4, the span of every BSS section. That is
also exactly what decomp-toolkit's elf2dol writes for the rebuilt program, so the rebuild is byte-identical
to this copy. Both SHA-1s are checked: your file must be the retail program, and the result must be the
file the project's config.yml expects.

Nothing from the game is written anywhere except orig/RSCE7D/sys/ (git ignores orig/).
"""
import argparse
import hashlib
import os
import shutil
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

GAME_SHA1 = "e530fd59c2d2f6540fd1eff6f7150f4d0e81ff4f"  # retail RSCE7D sys/main.dol
LOADABLE_SHA1 = "c862f57e9eb53d2aa8c54c6df333d81ec5b21ba5"  # the same with the BSS size word widened
BSS_ADDR = 0x8065F080
BSS_SIZE_HEADER = 0x312C
BSS_SIZE_WIDE = 0x1132F4
ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "orig" / "RSCE7D" / "sys" / "main.dol"


def sha1(data: bytes) -> str:
    return hashlib.sha1(data).hexdigest()


def find_dtk(given):
    candidates = [given] if given else []
    exe = "dtk.exe" if os.name == "nt" else "dtk"
    candidates += [str(ROOT / "build" / "tools" / exe), shutil.which("dtk")]
    for c in candidates:
        if c and Path(c).is_file():
            return c
    sys.exit("error: decomp-toolkit (dtk) not found. Pass --dtk PATH, or run `python configure.py` and "
             "`ninja build/tools/dtk` first (configure.py downloads it), or extract main.dol yourself.")


def from_disc(disc: Path, dtk_given) -> bytes:
    dtk = find_dtk(dtk_given)
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(tmp) / "main.dol"
        res = subprocess.run([dtk, "vfs", "cp", f"{disc}:sys/main.dol", str(out)], capture_output=True, text=True)
        if res.returncode != 0 or not out.is_file():
            sys.exit(f"error: dtk could not read sys/main.dol from {disc}:\n{(res.stderr or res.stdout).strip()}")
        return out.read_bytes()


def widen(data: bytes) -> bytes:
    digest = sha1(data)
    if digest == LOADABLE_SHA1:
        print("This main.dol is already the widened copy.")
        return data
    if digest != GAME_SHA1:
        sys.exit(f"error: this is not the retail RSCE7D main.dol (sha1 {digest}, expected {GAME_SHA1}).\n"
                 "Only the NTSC-U Wii release (game ID RSCE7D) is supported.")
    addr, size = struct.unpack_from(">II", data, 0xD8)
    if (addr, size) != (BSS_ADDR, BSS_SIZE_HEADER):
        sys.exit(f"error: unexpected BSS header {addr:#x}+{size:#x}")
    out = bytearray(data)
    struct.pack_into(">I", out, 0xDC, BSS_SIZE_WIDE)
    out = bytes(out)
    if sha1(out) != LOADABLE_SHA1:
        sys.exit(f"error: widened copy has sha1 {sha1(out)}, expected {LOADABLE_SHA1}")
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("source", type=Path, help="your main.dol, or your disc image")
    ap.add_argument("--dtk", help="path to decomp-toolkit (only needed for a disc image)")
    ap.add_argument("--force", action="store_true", help="overwrite an existing orig/RSCE7D/sys/main.dol")
    a = ap.parse_args()
    if not a.source.is_file():
        sys.exit(f"error: {a.source} not found")
    if a.source.suffix.lower() == ".dol":
        data = a.source.read_bytes()
    else:
        data = from_disc(a.source, a.dtk)
    data = widen(data)
    if OUT.exists() and not a.force:
        if sha1(OUT.read_bytes()) == LOADABLE_SHA1:
            print(f"{OUT.relative_to(ROOT)} is already in place (sha1 {LOADABLE_SHA1}).")
            return 0
        sys.exit(f"error: {OUT} exists and differs; pass --force to replace it")
    OUT.parent.mkdir(parents=True, exist_ok=True)
    tmp = OUT.with_suffix(".tmp")
    tmp.write_bytes(data)
    os.replace(tmp, OUT)
    print(f"Wrote {OUT.relative_to(ROOT)} (sha1 {LOADABLE_SHA1}). Next: python configure.py && ninja")
    return 0


if __name__ == "__main__":
    sys.exit(main())
