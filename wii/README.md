# Scarface: The World Is Yours: Wii version (RSCE7D)

This directory is a matching decompilation of the **Wii version** of *Scarface: The World Is Yours*
(NTSC-U, game ID `RSCE7D`). It lives on the `wii` branch of [dcmpbass/scarface_decomp](https://github.com/dcmpbass/scarface_decomp) and is
continued by dcmpbass.

The upstream project, [scarface-decomp/scarface_decomp](https://github.com/scarface-decomp/scarface_decomp), is about the PC version only and
never had a Wii version (its `docs/OTHER_VERSIONS.md` lists the Wii as not started). Nothing here is
upstream's work, and upstream isn't responsible for it. The Wii code is PowerPC built with Metrowerks
CodeWarrior, so it uses its own toolchain: the standard GameCube/Wii
[decomp-toolkit](https://github.com/encounter/decomp-toolkit) layout, separate from the PC project's.

## Status

Measured by objdiff from a clean build of this directory (generated 2026-12-07):

| | matched | total | share |
| :--- | ---: | ---: | ---: |
| Functions | 4,017 | 30,392 | 13.22% |
| Code (bytes) | 28,712 | 5,626,460 | 0.51% |
| Units linked from source | 1 | 1,165 | 0.09% |

**To be clear: every match so far is a tiny function.** All 4,017 matched functions are 1 to 3 instructions long (1,222 of 4 bytes, 2,429 of 8 bytes, 366 of 12 bytes): constant returns, empty functions, getters, setters and one-call wrappers. Together that is 28,712 bytes, 0.51% of the game's code. No function longer than 3 instructions has been matched yet, so by code size the Wii decompilation has barely started.

`src/` contains C only for functions that were byte-verified when this directory was generated. Each
one compiles to exactly the game's instructions (objdiff 100%), with the same constants. `src/` has
no draft or partly matching code. Functions nobody has matched yet are not in `src/`; at build time,
decomp-toolkit takes their code from your own copy of the game.

Names: functions and data are named by address (`fn_8004B28C`, `lbl_8065F3FC`). The 321
other names in `config/RSCE7D/symbols.txt` (such as `memcpy`, `__start` and the MetroTRK and Wii SDK
functions) were found by decomp-toolkit's signature analysis of the SDK and runtime libraries. No PC
names or structures are used yet. If the Wii code reuses upstream's names or class layouts later, they
are upstream's research and are credited to it here.

## Compiler

CodeWarrior for Wii **1.0** (`mwcceppc` 4.3 build 145), with the flags in `configure.py`. Every match
listed above reproduces with it, and the whole program rebuilds byte for byte with its linker. Version
strings in the game's Wii SDK libraries (build 0x4199_60831) point to a CodeWarrior 4.1-era toolchain
(decomp.dev's `GC/3.0a5.2`). Test compiles lean the same way, but not decisively. The project may switch
to that version once more code proves it.

## Building and verifying

You need your own copy of the game. This repository contains no game data: no disc image, no `main.dol`,
no extracted files, no assembly. Requirements: Python 3, [ninja](https://ninja-build.org/), and on
Linux/macOS [wibo](https://github.com/decompals/wibo) or Wine (`configure.py` downloads wibo,
decomp-toolkit, objdiff, binutils and the compilers).

```sh
cd wii
# 1. Your main.dol: from your disc image (.wbfs/.iso/.rvz/...) or already extracted
python tools/prepare_dol.py "/path/to/your/Scarface (RSCE7D).wbfs" --dtk /path/to/dtk
#    or: dtk vfs cp "<disc image>:sys/main.dol" main.dol  &&  python tools/prepare_dol.py main.dol
#    (Dolphin works too: right-click the game > Properties > Filesystem > Extract System Data)
# 2. Configure and build
python configure.py
ninja
```

`prepare_dol.py` checks that your `main.dol` is the retail program (SHA-1
`e530fd59c2d2f6540fd1eff6f7150f4d0e81ff4f`) and writes `orig/RSCE7D/sys/main.dol`.

Why it changes the file: the program's header gives a BSS range (`0x8065F080`, size `0x312C`) that
leaves out the `.sbss2` and `.bss` sections its start-up code clears. decomp-toolkit refuses that, so
the build uses a copy whose BSS size word (header offset `0xDC`) is `0x1132F4`, the span of every BSS
section. decomp-toolkit's `elf2dol` writes exactly that for the rebuilt program. The copy's SHA-1 is
`c862f57e9eb53d2aa8c54c6df333d81ec5b21ba5`. `config/RSCE7D/config.yml` checks it, and the build checks the
rebuilt `build/RSCE7D/main.dol` against it (`config/RSCE7D/build.sha1`).

`ninja` splits your `main.dol` into objects and assembly under `build/` (git ignores it; never commit
it). It then compiles `src/`, links, checks the rebuilt program byte for byte, and writes the progress
report `build/RSCE7D/report.json`, the source of the numbers above. To inspect single functions, open
this directory in [objdiff](https://github.com/encounter/objdiff) (`objdiff.json`). A function counts as
matched at 100% under the settings in `configure.py` (`progress_report_args`), which are the ones the
matches were verified with.

## Layout

| path | what |
| :--- | :--- |
| `configure.py`, `tools/` | build scripts from [dtk-template](https://github.com/encounter/dtk-template) (CC0), plus `tools/prepare_dol.py` |
| `config/RSCE7D/` | decomp-toolkit config: `config.yml`, `splits.txt` (units), `symbols.txt` (addresses, sizes, names), `build.sha1` |
| `src/` | matched C, one file per unit (`src/auto/text_<start address>.c`), only units with matched functions |
| `include/common.h` | basic types and the macros the matched code uses |
| `objdiff.json` | objdiff project file (`configure.py` regenerates it) |
| `orig/RSCE7D/` | where your `main.dol` goes (ignored by git) |

## Licence and credits

GPL-3.0, the same as the rest of this repository (see `../LICENSE`). `configure.py` and `tools/` (apart
from `prepare_dol.py`) come from encounter's dtk-template (CC0-1.0).

The matches were checked against a personal copy of the game disc; the project's records give its
legal basis as "personal-copy", which refers to that disc. This repository ships only source written
for this project and the build configuration. No game code or data is included, and you need your own
copy of the game to build or verify anything.

Thanks to:
- the upstream [scarface_decomp](https://github.com/scarface-decomp/scarface_decomp) project, for the PC decompilation, its documentation of
  the versions, and the names and structures this version may borrow from it;
- encounter, for decomp-toolkit, objdiff, dtk-template and the GameCube/Wii binutils builds;
- decompals, for wibo;
- the decomp.dev community, for the archive of CodeWarrior compilers.
