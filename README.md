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
## Progress report (24 December 2026)

**16,902 of 22,823 functions (74.1%) compile to exactly the original bytes.** They are 34.73% of
the code by size. At the last checkpoint (24 December, 00:58) it was 15,676 functions and 27.34%.

| REV0 | Matching functions | | Matching code | |
| --- | --- | --- | --- | --- |
| Game and engine (`RT`, `NG/Source/Engine`) | 7,568 of 9,684 | 78.1% | 853 KB of 2.84 MB | 30.1% |
| Scaleform, with libjpeg and zlib | 3,169 of 4,665 | 67.9% | 517 KB of 1.59 MB | 32.5% |
| Havok | 2,317 of 3,486 | 66.5% | 311 KB of 1.14 MB | 27.3% |
| FMOD | 1,312 of 1,995 | 65.8% | 141 KB of 600 KB | 23.6% |
| Bink | 50 of 166 | 30.1% | 5 KB of 76 KB | 6.8% |
| Revolution SDK | 2,001 of 2,019 | 99.1% | 513 KB of 529 KB | 97.0% |
| Home Menu library | 231 of 483 | 47.8% | 15 KB of 131 KB | 11.6% |
| C library and runtime | 185 of 185 | 100.0% | 66 KB of 66 KB | 100.0% |
| Debugger stub (TRK) | 69 of 140 | 49.3% | 5 KB of 21 KB | 22.2% |
| **All** | **16,902 of 22,823** | **74.1%** | **2.43 MB of 6.99 MB** | **34.7%** |

309 of 992 units match completely, data included, and are linked from C/C++.

What is done:

- All three revisions build, and `main.dol` is byte-identical to the original each time.
- The C library is complete (185 of 185 functions) and the Revolution SDK nearly so (2,001 of 2,019).
  Most of the SDK is natural C with real structures: WPAD, KPAD, the Bluetooth stack, AX, VI, GX,
  DVD, NAND and the OS.
- The classes, enums and vtables of the game and of Scaleform are rebuilt from the debug info, and
  the unity builds are split into the original source files again.
- libjpeg and zlib are complete.

What is left:

- **5,921 functions**, which hold 65% of the code: 2,720 of them are larger than 512 bytes. They are
  drafts under `NON_MATCHING`, or marked `TODO`, or marked as not matching yet.
- Most of the data of the game (tables, class descriptions, constants). It still comes from the
  original.
- A unit can only be linked from source when all its functions and data match, so that number
  grows last.

How it is counted: a function counts when the compiler (see [Compilers](#compilers)) turns the source
into the same bytes. The build checks this with [objdiff](https://github.com/encounter/objdiff) for every function. Matching
source is not always the original source text: names and types are only as good as the debug info,
and some functions still address fields by offset (see [Reading the source](#reading-the-source)).
<!-- end of the progress report -->

<!-- hourly progress log: written by the decompilation tools, new rows are added at the end -->
## Hourly progress log

The state of the work about every hour, as a share of all 22,823 functions and of the 6.99 MB of
code. The checkpoint rows are counted by the build of this repository, the others in the workspace
of the decompilation tools, which can be slightly ahead. Figures marked ≈ are approximate: they were
worked out afterwards from the dates of the result files. The rest was counted at the time. Times
are Pacific Standard Time, 2026.

| Time | Matching functions | Share | By size | Worked on |
| --- | ---: | ---: | ---: | --- |
| 22 Dec, 23:50 | 13,959 | 61.2% | 21.9% | Where the hourly log starts |
| 23 Dec, 01:47 | ≈ 14,113 | ≈ 61.8% | ≈ 22.2% | Havok: collision agents |
| 23 Dec, 02:47 | ≈ 14,161 | ≈ 62.0% | ≈ 22.4% | FMOD channels and events, game code, Scaleform text fields |
| 23 Dec, 03:47 | ≈ 14,161 | ≈ 62.0% | ≈ 22.4% | Work on the decompiler tools |
| 23 Dec, 04:47 | ≈ 14,386 | ≈ 63.0% | ≈ 23.1% | Game code and FMOD, decompiled again with the better tools |
| 23 Dec, 05:56 | 14,397 | 63.1% | 23.1% | **Checkpoint 3** |
| 23 Dec, 06:47 | ≈ 14,402 | ≈ 63.1% | ≈ 23.1% | The repository no longer shows up as a fork; constructors and destructors |
| 23 Dec, 07:47 | ≈ 14,406 | ≈ 63.1% | ≈ 23.1% | Work on the decompiler tools; Scaleform styled text |
| 23 Dec, 08:47 | ≈ 14,466 | ≈ 63.4% | ≈ 23.5% | First compiler detail (offsets of `psq_l`/`psq_st`); Havok shapes and agents, Scaleform |
| 23 Dec, 09:47 | ≈ 14,497 | ≈ 63.5% | ≈ 23.6% | Havok: world, rigid bodies, MOPP assembler |
| 23 Dec, 10:47 | ≈ 14,632 | ≈ 64.1% | ≈ 24.0% | Havok: motions and shapes; game functions by hand |
| 23 Dec, 11:47 | ≈ 14,688 | ≈ 64.4% | ≈ 24.2% | Havok: dispatcher and world objects; game functions by hand |
| 23 Dec, 12:47 | ≈ 14,733 | ≈ 64.6% | ≈ 24.3% | Game functions by hand |
| 23 Dec, 13:47 | ≈ 14,751 | ≈ 64.6% | ≈ 24.3% | Game functions by hand; second compiler detail (folded offsets) |
| 23 Dec, 14:47 | ≈ 14,754 | ≈ 64.6% | ≈ 24.3% | Found out why Havok's vector code compiles differently: aligned members switch the optimizer off |
| 23 Dec, 15:47 | ≈ 14,791 | ≈ 64.8% | ≈ 24.4% | Havok: vector, matrix and transform header |
| 23 Dec, 16:47 | ≈ 14,934 | ≈ 65.4% | ≈ 24.9% | Havok: callback utilities, dispatcher and agents with real classes |
| 23 Dec, 17:47 | ≈ 15,018 | ≈ 65.8% | ≈ 25.5% | Havok: string maps, packfile reader, agents |
| 23 Dec, 18:47 | ≈ 15,061 | ≈ 66.0% | ≈ 25.9% | Havok: class name registries, shapes |
| 23 Dec, 19:47 | ≈ 15,101 | ≈ 66.2% | ≈ 26.2% | Havok: memory, character proxy; one math header for the game and Havok |
| 23 Dec, 20:47 | ≈ 15,240 | ≈ 66.8% | ≈ 26.3% | Game functions that use Havok's math |
| 23 Dec, 21:47 | ≈ 15,320 | ≈ 67.1% | ≈ 26.4% | Inline functions of the game headers; third compiler detail (removed stores) |
| 23 Dec, 22:47 | ≈ 15,521 | ≈ 68.0% | ≈ 26.6% | Inline functions of the game headers |
| 23 Dec, 23:47 | ≈ 15,676 | ≈ 68.7% | ≈ 27.3% | Scaleform: functions that are emitted from headers |
| 24 Dec, 00:58 | 15,676 | 68.7% | 27.3% | **Checkpoint 4** |
| 24 Dec, 01:47 | ≈ 15,722 | ≈ 68.9% | ≈ 27.6% | Game functions by hand; all stored results checked again |
| 24 Dec, 02:47 | ≈ 15,833 | ≈ 69.4% | ≈ 28.0% | Game functions by hand; SDK as natural C: NAND |
| 24 Dec, 03:47 | ≈ 16,045 | ≈ 70.3% | ≈ 28.8% | SDK: GX, threads, alarms, program launch; Home Menu layouts |
| 24 Dec, 04:47 | ≈ 16,228 | ≈ 71.1% | ≈ 30.0% | SDK: DVD, IPC, file system, EXI, SI, heaps |
| 24 Dec, 05:50 | 16,327 | 71.5% | 30.8% | SDK: VI, AI, AX with its reverbs, mixer |
| 24 Dec, 06:47 | ≈ 16,363 | ≈ 71.7% | ≈ 31.3% | SDK: KPAD, input reports of the Wii remote |
| 24 Dec, 07:47 | ≈ 16,431 | ≈ 72.0% | ≈ 32.0% | SDK: WPAD, WUD |
| 24 Dec, 08:47 | ≈ 16,572 | ≈ 72.6% | ≈ 32.8% | SDK, Bluetooth stack: GKI, HCI, BTM |
| 24 Dec, 09:46 | 16,771 | 73.5% | 34.1% | SDK, Bluetooth stack: L2CAP, SDP, RFCOMM, HID, BTA |
| 24 Dec, 10:45 | 16,871 | 73.9% | 34.5% | SDK: USB, debugger driver, GX; the Bluetooth stack was built with an older compiler |
| 24 Dec, 11:48 | 16,902 | 74.1% | 34.9% | C library: memory, strings, files, `printf`, `scanf`, number conversion; compiler detail of its structure copies |
| 24 Dec, 12:48 | 16,902 | 74.1% | 34.7% | **Checkpoint 5**, this repository: everything above built and checked in all three versions; work paused here |
<!-- end of the hourly progress log -->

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

## Compilers

Every library uses the CodeWarrior build and flags that reproduce its functions (`LIBS` in
`configure.py`). Three of these builds are not stock. The game, Havok and the C library were made
with CodeWarrior versions that are not archived. They behave like `Wii/0x4201_127` and `Wii/1.0a`,
except for four details: the offset range of `psq_l`/`psq_st`, when such an offset is folded, when a
store that is overwritten later is removed, and how structures are copied.
`tools/patch_compilers.py` changes the few bytes concerned in copies of the stock compilers and
describes each change. The build runs it by itself.

The compiler can also differ inside a library. The Bluetooth stack of the SDK was built with
`GC/3.0a5`, the rest of the SDK with `GC/3.0a5.2` (`SDK_GC_3_0A5` in `configure.py`).

The details were worked out from the original machine code. They are an inference, not a copy of
the compiler that was used.

## Layout

- `config/REVn/` - symbols and splits, from the ELF symbol tables and the REV0 linker map.
- `config/objects.json` - every unit in the original link, by library.
- `config/matching.json` - units that match completely and are linked from source.
- `include/walle/types.h`, `gfx_types.h` - classes, enums and vtables rebuilt from the DWARF
  info. The compiler was used to check each class size. Classes whose layout could not be
  reproduced are plain byte arrays.
- `include/walle/types_anon.h` - classes that the original has in unnamed namespaces.
- `include/walle/hkg_math.h`, `havok_inline.h` - inline functions of Havok, as the game and Havok
  itself expand them.
- `src/walle/game.pch` - precompiled header of the game units, made from the headers above.
- `src/` - same paths as the original source tree. `src/RT/Engine/WAD/WAD00.cpp` and the other
  `WAD` files are unity builds: they include the other game files.
- `src/RT/Engine/WAD/WAD0x_pool.inc` - scaffolding, not original code. The original units share
  one pool of constants and strings, addressed by offset. Until every function is written, these
  files emit the pool in its original order (`pool_*` arrays and functions) so the offsets match.

## Libraries

- libjpeg 6b, zlib 1.2.3 and the C library are complete. libjpeg, zlib and the fdlibm part of the C
  library were written by hand from the known public versions, the rest was decompiled.
- The Revolution SDK has no debug info, but nearly all of it is natural C now. The structures were
  worked out from the code. Their names, and those of the fields and local variables, are the
  usual ones where these are known and guesses elsewhere. Structures that several units share are
  in `src/RVL_SDK/include/` (`gx_int.h`, `ax_int.h`, `wpad_int.h`, `wud_int.h` and `bt/`).
- Scaleform is in the debug info, so its units use the real classes (`include/walle/gfx_types.h`).
- Havok, FMOD, Bink, the Home Menu library and TRK have no debug info. Their functions carry the
  original (mangled) names, take the object as an explicit first parameter (`self` or `a0`) and
  address fields by offset.
- Part of Havok uses real classes instead. They were rebuilt from the symbol names, the vtables and
  the class descriptions that Havok keeps in its data.
- `asm` functions are only used where the original is hand-written assembler too (cache and
  register access, context switches, paired singles).

## Reading the source

- Functions written out normally compile to the original REV0 bytes.
- `#ifdef NON_MATCHING` marks functions that compile but differ from the original. They are
  drafts and may be wrong.
- `// TODO` marks functions that are not decompiled, with their address, size, line number and
  local variables from the debug info.
- In the SDK, functions that differ are not left out. They say "Does not match the original code yet"
  next to their address.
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
- `#define name ((type)name)` or `#define name (*(type *)&name)` around a single function means that
  it was decompiled with other types for `name` than the rest of the file. The two still have to be
  brought together.
- `order_*`, `order__` and `sink__` are scaffolding. They only put variables and messages into the
  order of the original object. Some of them stand for functions that the original linker dropped.
- `emit_*` functions and `instances_*` functions at the end of a file are not original. They only
  make the compiler emit inline functions and members of class templates that the original unit
  contains as well.

Most of the game code was decompiled automatically, so expect control flow that is correct but
less natural than the original.
