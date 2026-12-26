# Wall-e Wii Decomp

<!-- headline -->
**Progress: 86.1% of the functions (19,652 of 22,823) and 59.7% of the code by size match the
original byte for byte.** State of 26 December 2026, see the [progress report](#progress-report-26-december-2026).
<!-- end of the headline -->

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
## Progress report (26 December 2026)

**19,652 of 22,823 functions (86.1%) compile to exactly the original bytes.** They are 59.67% of
the code by size. At the last checkpoint (24 December, 12:48) it was 16,902 functions and 34.73%.

| REV0 | Matching functions | | Matching code | |
| --- | --- | --- | --- | --- |
| Game and engine (`RT`, `NG/Source/Engine`) | 7,637 of 9,684 | 78.9% | 878 KB of 2.84 MB | 31.0% |
| Scaleform, with libjpeg and zlib | 4,661 of 4,665 | 99.9% | 1.58 MB of 1.59 MB | 99.1% |
| Havok | 2,393 of 3,486 | 68.6% | 321 KB of 1.14 MB | 28.2% |
| FMOD | 1,991 of 1,995 | 99.8% | 595 KB of 600 KB | 99.2% |
| Bink | 166 of 166 | 100.0% | 76 KB of 76 KB | 100.0% |
| Revolution SDK | 2,002 of 2,019 | 99.2% | 514 KB of 529 KB | 97.1% |
| Home Menu library | 479 of 483 | 99.2% | 124 KB of 131 KB | 94.1% |
| C library and runtime | 185 of 185 | 100.0% | 66 KB of 66 KB | 100.0% |
| Debugger stub (TRK) | 138 of 140 | 98.6% | 20 KB of 21 KB | 96.4% |
| **All** | **19,652 of 22,823** | **86.1%** | **4.17 MB of 6.99 MB** | **59.7%** |

477 of 992 units match completely, data included, and are linked from C/C++.

What is done:

- All three revisions build, and `main.dol` is byte-identical to the original each time.
- The C library and the runtime are complete (185 of 185 functions), and so is Bink (166 of 166).
- These libraries are nearly complete: Scaleform (4,661 of 4,665), FMOD (1,991 of 1,995), the Revolution SDK
  (2,002 of 2,019), the Home Menu library (479 of 483) and the debugger stub (138 of 140).
- They are written as natural C and C++ with real classes, structures and their own headers. The
  exceptions are nine small FMOD units.
- The classes, enums and vtables of the game are rebuilt from the debug info, and the unity builds
  are split into the original source files again.

What is left:

- **3,171 functions**, which hold 40% of the code: 1,781 of them are larger than 512 bytes. Nearly all of
  them belong to the game (2,047) and to Havok (1,093). They are drafts under `NON_MATCHING`, or marked
  `TODO`, or marked as not matching yet.
- Most of Havok is still decompiled function by function. Its small units are being rewritten with
  the real classes, 36 of 370 so far.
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
| 24 Dec, 12:48 | 16,902 | 74.1% | 34.7% | **Checkpoint 5**; work paused until 15:57 |
| 24 Dec, 16:57 | 17,108 | 75.0% | 35.6% | Debugger stub finished except 2 functions; Home Menu library: fonts, text, layout |
| 24 Dec, 17:56 | 17,194 | 75.3% | 36.2% | Home Menu library: menu logic, controllers, speaker, sound mixer, synthesizer and sequencer as readable C++ |
| 24 Dec, 18:57 | 17,231 | 75.5% | 36.8% | Home Menu library finished except 5 functions; archive library and speaker encoder done; FMOD: missing compiler setting found, Ogg stream reading done |
| 24 Dec, 19:57 | 17,330 | 75.9% | 37.7% | FMOD: Ogg Vorbis decoder, MP2/MP3 decoder and reverb finished as readable source; started on FMOD's own classes |
| 24 Dec, 20:57 | 17,374 | 76.1% | 37.9% | FMOD: file, memory pool, thread, time stamp, metadata and string files as natural C++ |
| 24 Dec, 22:01 | 17,404 | 76.3% | 38.5% | FMOD mixing core: DSP base, connections, filter, codec, wavetable, sound card, four resamplers |
| 24 Dec, 23:03 | 17,457 | 76.5% | 38.8% | FMOD: spline resampler, format converter, codec base, C interface, output drivers, nine sound effects |
| 25 Dec, 00:03 | 17,463 | 76.5% | 38.9% | A model of the compiler's instruction scheduler, for long maths functions; part of the FMOD low-pass filter |
| 25 Dec, 01:03 | 17,469 | 76.5% | 38.9% | A model of how the compiler orders instructions and chooses registers; FMOD low-pass, flange and chorus effects |
| 25 Dec, 02:01 | 17,507 | 76.7% | 39.2% | FMOD: effects (flange, chorus, reverb, parametric EQ, FFT), WAV, AIFF and raw file readers |
| 25 Dec, 03:01 | 17,571 | 77.0% | 39.7% | FMOD: Ogg/AIFF/tag/playlist codecs, sample and stream sounds, async loading, channels, 3D reverb, geometry |
| 25 Dec, 03:59 | 17,624 | 77.2% | 40.0% | FMOD: channel class (75 functions), geometry, octree, channel groups, plugin factory, Wii system layer finished; main system class started |
| 25 Dec, 04:57 | 17,669 | 77.4% | 40.4% | FMOD: system, software channels, 3D panning, Wii channels |
| 25 Dec, 05:56 | 17,745 | 77.8% | 40.8% | FMOD event system: categories, parameters, projects, reverb and sound definitions, most of the event system file; 14 Havok functions from the automatic search |
| 25 Dec, 07:02 | 17,783 | 77.9% | 41.2% | FMOD event system: event system and event group files finished; 22 Scaleform functions from the background search |
| 25 Dec, 07:59 | 17,845 | 78.2% | 41.7% | FMOD event system: fmod_eventi written completely, most functions matching |
| 25 Dec, 09:05 | 17,903 | 78.4% | 42.3% | FMOD: event system, sound creation, WAV and FSB codecs; game: automatic search finished (44 functions) |
| 25 Dec, 10:09 | 17,937 | 78.6% | 42.8% | FMOD: FSB, DLS, MOD and S3M formats and the music player complete |
| 25 Dec, 11:08 | 17,998 | 78.9% | 43.6% | FMOD: XM, IT and MIDI formats finished; results of the automatic search for the game and Havok |
| 25 Dec, 12:06 | 18,082 | 79.2% | 44.1% | Bink: audio FFT, audio unpacking, callbacks and most of the player file as natural C; 18 Scaleform functions by search |
| 25 Dec, 13:04 | 18,130 | 79.4% | 44.6% | Bink: `expand`, `bitplane`, `wiiax`, `wiifile` and `dct` as natural C |
| 25 Dec, 14:03 | 18,160 | 79.6% | 45.0% | Bink complete; a compiler option of Scaleform found (no fused multiply-add); tessellator begun as natural C++ |
| 25 Dec, 15:00 | 18,197 | 79.7% | 46.3% | Scaleform: `GTessellator`, `GStroker`, `GStrokerAA` and `GEdgeAA` complete; Scaleform's compiler worked out |
| 25 Dec, 16:04 | 18,319 | 80.3% | 47.0% | Scaleform renderer and kernel units as natural source: GCompoundShape, GRasterizer, GMatrix2D, GImage, GRenderer, GJPEGUtil, GStandardAllocator, GFile |
| 25 Dec, 17:00 | 18,393 | 80.6% | 47.4% | Scaleform: file/thread layer finished, Flash player units (strings, resources, events, glyph fitter) |
| 25 Dec, 17:58 | 18,452 | 80.8% | 47.8% | Scaleform: string, font map, image, stream and log units finished, movie loader and ActionScript Array nearly done, shared headers for the ActionScript interpreter |
| 25 Dec, 18:59 | 18,573 | 81.4% | 49.0% | Scaleform: Point, Rectangle, ColorTransform, Color, Matrix, String, AsBroadcaster, Date and Value finished; function objects begun |
| 25 Dec, 19:58 | 18,716 | 82.0% | 50.3% | Scaleform: functions, objects, characters, transform, stage, mouse, selection, capabilities, load variables, clip loader, bitmap data, external interface and timers |
| 25 Dec, 20:56 | 18,781 | 82.3% | 51.0% | Scaleform: GFxStyles, GFxDrawingContext and GFxShape complete, GFxMesh 57 of 61 |
| 25 Dec, 21:59 | 18,811 | 82.4% | 51.6% | Scaleform: display lists complete, meshes, smooth edges and morph shapes nearly complete; new tools (variable registers of our build, search for natural functions) |
| 25 Dec, 22:55 | 18,887 | 82.8% | 52.2% | Scaleform: loading process, loader and tag readers finished, movie definition begun |
| 25 Dec, 23:52 | 18,946 | 83.0% | 52.9% | Scaleform: movie definition, font library, font resource and glyph packer finished; font manager 20 of 22 |
| 26 Dec, 00:48 | 19,005 | 83.3% | 53.8% | Scaleform: text lines and font cache complete, glyph cache 60 of 61, styled text begun |
| 26 Dec, 01:42 | 19,113 | 83.7% | 54.9% | Scaleform: styled text (formats, paragraphs, text view, cursor) |
| 26 Dec, 02:39 | 19,182 | 84.0% | 56.1% | Scaleform: styled text finished (336 functions: text layout, cursor, HTML parser), text formats and static texts nearly |
| 26 Dec, 03:39 | 19,243 | 84.3% | 56.8% | Scaleform: static texts, text formats and the ActionScript `Array` class complete, text fields 213 of 214, buttons begun |
| 26 Dec, 04:40 | 19,380 | 84.9% | 57.9% | Scaleform: buttons and movie clips complete, core of the Flash player begun |
| 26 Dec, 05:35 | 19,462 | 85.3% | 59.0% | Scaleform: core of the Flash player finished, ActionScript interpreter begun |
| 26 Dec, 06:46 | 19,518 | 85.5% | 59.2% | Scaleform: ActionScript interpreter, a single function of 20 KB, and all others of its unit |
| 26 Dec, 07:42 | 19,524 | 85.5% | 59.6% | Scaleform: ActionScript interpreter, loader, selection, mesh and glyph cache finished |
| 26 Dec, 08:41 | 19,611 | 85.9% | 59.7% | Last large Scaleform functions; Havok: first small units as natural C++ |
| 26 Dec, 10:12 | 19,652 | 86.1% | 59.7% | **Checkpoint 6**, this repository: everything above built and checked in all three versions |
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
`configure.py`). Four of these builds are not stock. The game, Havok, Scaleform and the C library
were made with CodeWarrior versions that are not archived. They behave like `Wii/0x4201_127` and
`Wii/1.0a`, except for four details: the offset range of `psq_l`/`psq_st`, when such an offset is
folded, when a store that is overwritten later is removed, and how structures are copied.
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
- Scaleform is in the debug info, so its units use the real classes. Its headers are in the folders
  of the original source (`GFxPlayer`, `GKernel`, `GRenderer`). They were put together from the debug
  info and from the code. `3rdParty/libc` holds the few C library declarations it needs.
- FMOD, Bink, the Home Menu library and TRK have no debug info, but they are natural C and C++ too.
  Each has its headers in an `include/` folder of its own. The names of functions and classes come
  from the symbol names. Those of fields and local variables are guesses, or the usual names where
  these are known.
- Nine small FMOD units (`fmod_event`, `fmod_sound`, `fmod_channel` and others) and most of Havok
  are still in the form in which they were decompiled at first. Their functions carry the original
  (mangled) names, take the object as an explicit first parameter (`self` or `a0`) and address
  fields by offset.
- The small units of Havok are being rewritten as natural C++. Their classes are in
  `src/NG/Source/Tools/Havok/include/`. They were rebuilt from the symbol names, the vtables, the
  class descriptions that Havok keeps in its data, and the sizes in the linker map of the debug build.
- `asm` functions are only used where the original is hand-written assembler too (cache and
  register access, context switches, paired singles).

## Reading the source

- Functions written out normally compile to the original REV0 bytes.
- `#ifdef NON_MATCHING` marks functions that compile but differ from the original. They are
  drafts and may be wrong.
- `// TODO` marks functions that are not decompiled, with their address, size, line number and
  local variables from the debug info.
- In the libraries that are natural C and C++, functions that differ are not left out. A comment above
  them says "Does not match the original code yet".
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
