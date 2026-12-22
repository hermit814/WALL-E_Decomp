# WALL-E (Wii) decompilation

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

| REV0 | Matched functions | Matched code |
| --- | --- | --- |
| Game and engine | 5,245 of 9,684 | 324 KB of 2.8 MB |
| Middleware (Havok, Scaleform, FMOD, Bink) | 540 of 10,301 | 18 KB of 3.4 MB |
| SDK and runtime | 36 of 2,838 | 1 KB of 0.75 MB |
| **All** | **5,821 of 22,823 (25.5%)** | **4.90%** |

71 of 992 units match completely and are linked from C/C++.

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
