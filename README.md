# Wall-e Wii Decomp

A work-in-progress decompilation of WALL-E for Wii, based on
[decomp-toolkit](https://github.com/encounter/decomp-toolkit). It builds a byte-identical
`main.dol` for each of three revisions:

| Version | DOL SHA-1 |
| --- | --- |
| `REV0` | `c4f101b49bed56a1e290b71ac121a8c5b136928c` |
| `REV1` | `e8b42838bf85b57bff67a73be248b9e2d68f4f7d` |
| `REV2` | `16f47f65cd9a73a9a965e666f401aaec6678a19f` |

The hashes are those of the DOLs that `dtk elf2dol` makes from the `WALLEWiiMaster.elf`
files. The rebuilt `main.elf` itself is not identical to the original ELF, because it has
different symbols and no debug info.

**The game is not fully decompiled.** The DOL matches because every unit without matching
source is linked from the original object code that dtk splits out of the DOL.

<!-- progress report: written by the decompilation tools, replaced at every checkpoint -->
## Progress report (23 December 2026)

**14,397 of 22,823 functions (63.1%) compile to exactly the original bytes.** They are 23.09% of
the code by size. At the last checkpoint (22 December) it was 11,614 functions and 14.97%.

| REV0 | Matching functions | | Matching code | |
| --- | --- | --- | --- | --- |
| Game and engine (`RT`, `NG/Source/Engine`) | 6,922 of 9,684 | 71.5% | 703 KB of 2.84 MB | 24.8% |
| Scaleform, with libjpeg and zlib | 3,026 of 4,665 | 64.9% | 480 KB of 1.59 MB | 30.1% |
| Havok | 1,710 of 3,486 | 49.1% | 150 KB of 1.14 MB | 13.2% |
| FMOD | 1,297 of 1,995 | 65.0% | 136 KB of 600 KB | 22.7% |
| Bink | 46 of 166 | 27.7% | 4 KB of 76 KB | 5.6% |
| Revolution SDK | 1,031 of 2,019 | 51.1% | 101 KB of 529 KB | 19.1% |
| Home Menu library | 215 of 483 | 44.5% | 13 KB of 131 KB | 9.5% |
| C library and runtime | 84 of 185 | 45.4% | 22 KB of 66 KB | 33.9% |
| Debugger stub (TRK) | 66 of 140 | 47.1% | 4 KB of 21 KB | 20.4% |
| **All** | **14,397 of 22,823** | **63.1%** | **1.61 MB of 6.99 MB** | **23.1%** |

126 of 992 units match completely and are linked from C/C++.

What is done:

- All three revisions build, and `main.dol` is byte-identical to the original each time.
- The classes, enums and vtables of the game and of Scaleform are rebuilt from the debug info, and
  the unity builds are split into the original source files again.
- libjpeg, zlib and the math part of the C library are complete.

What is left:

- **8,426 functions**, which hold 77% of the code: 3,122 of them are larger than 512 bytes. They are
  either drafts under `NON_MATCHING` or marked `// TODO`.
- Most of the data (tables, class descriptions, constants). It still comes from the original.
- A unit can only be linked from source when all its functions and data match, so that number
  grows last.

How it is counted: a function counts when the original compiler, with the original flags, turns the
source into the same bytes. The build checks this with [objdiff](https://github.com/encounter/objdiff) for every function. Matching
source is not always the original source text: names and types are only as good as the debug info,
and some functions still address fields by offset (see [Reading the source](#reading-the-source)).
<!-- end of the progress report -->

## Building

Needs Python 3.8+ and [ninja](https://ninja-build.org) (`pip install ninja`). On Windows
nothing else is needed. The compilers and other tools are downloaded on the first build.

```sh
python tools/import_elf.py path/to/Disney-Pixar_WALL-E
python configure.py -v REV0      # or REV1, REV2
ninja
```

`build/REV0/main.dol: OK` means the output is byte-identical. `ninja` also prints progress.
Use [objdiff](https://github.com/encounter/objdiff) on this folder to compare functions while
working on them.

`python tools/gnu_link.py -v REV0` links the split objects with GNU ld instead of
CodeWarrior, as an independent check of the split. It does not use the C++ source.

## Layout

- `config/REVn/` - symbols and splits, from the ELF symbol tables and the REV0 linker map.
- `config/objects.json` - every unit in the original link, by library.
- `config/matching.json` - units that match completely and are linked from source.
- `include/walle/types.h`, `gfx_types.h` - classes, enums and vtables rebuilt from the DWARF
  info. The compiler was used to check each class size. Classes whose layout could not be
  reproduced are plain byte arrays.
- `src/` - same paths as the original source tree. `src/RT/Engine/WAD/WAD00.cpp` and the other
  `WAD` files are unity builds: they include the other game files.
- `src/RT/Engine/WAD/WAD0x_pool.inc` - scaffolding, not original code. The original units share
  one pool of constants and strings, addressed by offset. Until every function is written, these
  files emit the pool in its original order (`pool_*` arrays and functions) so the offsets match.

## Libraries

- libjpeg 6b, zlib 1.2.3 and the fdlibm part of the C library are complete: written by hand from
  the known public versions and checked against the original objects, data included.
- Scaleform is in the debug info, so its units use the real classes (`include/walle/gfx_types.h`).
- Havok, FMOD, Bink, the Revolution SDK, the Home Menu library, TRK and the rest of the C library
  have no debug info. Their functions carry the original (mangled) names, take the object as an
  explicit first parameter (`self` or `a0`) and address fields by offset.
  `include/walle/havok_inline.h` holds the Havok inline functions that show up in them.
- `asm` functions are only used where the original is hand-written assembler too (cache and
  register access, context switches, paired singles).

## Reading the source

- Functions written out normally compile to the original REV0 bytes.
- `#ifdef NON_MATCHING` marks functions that compile but differ from the original. They are
  drafts and may be wrong.
- `// TODO` marks functions that are not decompiled, with their address, size, line number and
  local variables from the debug info.
- Addresses in comments are REV0 addresses.
- Names of functions, types, fields and most parameters are original. Names such as `a0`, `t1`
  and `v1` are placeholders.
- Return types of functions without debug info are guesses, and so are the names of virtual
  functions called `__vfN`.

- `VObj_*` structs stand for objects whose class is not known at that point. They only describe
  where the vtable pointer is and which virtual function is called.
- Small inline helpers such as `inl015C09_0`, `xrsqrt` and `xVec3Make` reproduce functions the
  compiler inlined. Their names are not original.
- `*(int *)((char *)p + 0x1c)` marks a field whose class or type is not known yet.
- The end of each `WAD` file has `emit_*` functions. They only force the compiler to emit
  members that exist as inline definitions.

Most of the game code was decompiled automatically, so expect control flow that is correct but
less natural than the original.
