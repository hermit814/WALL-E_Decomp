# Wall-e Wii Decomp

<!-- headline -->
**Progress: 94.1% of the functions (21,468 of 22,823) and 83.0% of the code by size match the
original byte for byte.** State of 29 December 2026, see the [progress report](#progress-report-29-december-2026).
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
## Progress report (29 December 2026)

**21,468 of 22,823 functions (94.1%) compile to exactly the original bytes.** They are 83.05% of
the code by size. At the last checkpoint (29 December, 12:58) the
build counted 21,394 functions and 81.95%.

| REV0 | Matching functions | | Matching code | |
| --- | --- | --- | --- | --- |
| Game and engine (`RT`, `NG/Source/Engine`) | 9,328 of 9,684 | 96.3% | 2.48 MB of 2.84 MB | 87.5% |
| Scaleform, with libjpeg and zlib | 4,661 of 4,665 | 99.9% | 1.58 MB of 1.59 MB | 99.1% |
| Havok | 2,518 of 3,486 | 72.2% | 351 KB of 1.14 MB | 30.8% |
| FMOD | 1,991 of 1,995 | 99.8% | 595 KB of 600 KB | 99.2% |
| Bink | 166 of 166 | 100.0% | 76 KB of 76 KB | 100.0% |
| Revolution SDK | 2,002 of 2,019 | 99.2% | 514 KB of 529 KB | 97.1% |
| Home Menu library | 479 of 483 | 99.2% | 124 KB of 131 KB | 94.1% |
| C library and runtime | 185 of 185 | 100.0% | 66 KB of 66 KB | 100.0% |
| Debugger stub (TRK) | 138 of 140 | 98.6% | 20 KB of 21 KB | 96.4% |
| **All** | **21,468 of 22,823** | **94.1%** | **5.80 MB of 6.99 MB** | **83.0%** |

These are the numbers that `ninja` prints. Of the 9,328 matching functions of the game, 5,753 come from
the 444 files that are written by hand, the others from machine-written versions, see
[Hand-written game files](#hand-written-game-files). Another 110 functions match apart from
the offsets of their data and do not count yet: their file does not define all its data in the
original order.

477 of 992 units match completely, data included, and are linked from C/C++.

What is done:

- All three revisions build, and `main.dol` is byte-identical to the original each time.
- 444 files of the game are written by hand: players, enemies, cameras, projectiles, menus, scenes,
  sound, the memory manager and much of the engine.
- The C library and the runtime are complete (185 of 185 functions), and so is Bink (166 of 166).
- These libraries are nearly complete: Scaleform (4,661 of 4,665), FMOD (1,991 of 1,995), the Revolution SDK
  (2,002 of 2,019), the Home Menu library (479 of 483) and the debugger stub (138 of 140).
- They are written as natural C and C++ with real classes, structures and their own headers. The
  exceptions are nine small FMOD units.
- The classes, enums and vtables of the game are rebuilt from the debug info, and the unity builds
  are split into the original source files again.

What is left:

- **1,355 functions**, which hold 17% of the code. Nearly all of them belong to Havok
  (968) and to the game (356). They are drafts under `NON_MATCHING`, or marked `TODO`, or marked as
  not matching yet.
- The hand-written game files are compiled one at a time so far. When all of them are complete, the
  unity builds can include them directly.
- Most of Havok is still decompiled function by function. Its small units are being rewritten with
  the real classes, 150 of 370 so far.
- Most of the data of the game (tables, class descriptions, constants). It still comes from the
  original.
- A unit can only be linked from source when all its functions and data match, so that number
  grows last.

How it is counted: a function counts when the compiler (see [Compilers](#compilers)) turns the source
into the same bytes. The build checks this with [objdiff](https://github.com/encounter/objdiff) for every function it
compiles. Matching source is not always the original source text: names and types are only as good
as the debug info, and some functions still address fields by offset (see
[Reading the source](#reading-the-source)).
<!-- end of the progress report -->

<!-- hourly progress log: written by the decompilation tools, new rows are added at the end -->
## Hourly progress log

The state of the work about every hour, as a share of all 22,823 functions and of the 6.99 MB of
code. The checkpoint rows 3 to 6 and 8 to 12 are counted by the build of this repository, the others in the
workspace of the decompilation tools, which is slightly ahead. Figures marked ≈ are approximate: they were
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
| 26 Dec, 10:48 | 19,661 | 86.1% | 59.7% | Project copy (checkpoint 6), 168 more units linked; Havok: matrix, rotation, transform and quaternion classes finished |
| 26 Dec, 11:47 | 19,769 | 86.6% | 60.1% | Havok: class descriptions (73 files), matrices, strings, memory |
| 26 Dec, 12:46 | 19,796 | 86.7% | 60.2% | names from the Evil Engine repositories for the placeholders of the game; first functions from their source text (xSpline complete); Havok constraint atoms, sphere shape |
| 26 Dec, 13:44 | 19,838 | 86.9% | 60.8% | Evil Engine files: xAnim, xRand, xSpline, xEntMotion, xMath3 |
| 26 Dec, 14:43 | 19,867 | 87.0% | 61.1% | xEnt.cpp almost complete (32 of 33 functions); finished functions are now seen by the other files of a unit |
| 26 Dec, 15:44 | 19,901 | 87.2% | 61.4% | natural files xFFX, xString, xTextureManager, xTRC, xRumbleManager; debug information of own compiles compared with the original |
| 26 Dec, 16:43 | 19,926 | 87.3% | 61.7% | Camera transitions, camera header, serializer, ordered arrays; assert macros of the release build found |
| 26 Dec, 17:38 | 19,943 | 87.4% | 61.9% | names of about 300 more events and object types from their hash values; carryable objects as natural C++ |
| 26 Dec, 18:36 | 19,964 | 87.5% | 62.1% | simple objects and carryable objects (cubes, bombs, gliders, magnets), search over the forms of vector calls |
| 26 Dec, 19:32 | 19,992 | 87.6% | 62.8% | effect scripts, spawn points, floating collectibles |
| 26 Dec, 20:28 | 20,012 | 87.7% | 63.0% | decals, ribbons, ribbon effects, immediate drawing class |
| 26 Dec, 21:24 | 20,027 | 87.7% | 63.1% | particle/object generators, screen fade, FX scripts, particle batches, std::sort |
| 26 Dec, 22:25 | 20,044 | 87.8% | 63.4% | animation effects finished, decal system |
| 26 Dec, 23:26 | 20,047 | 87.8% | 63.5% | decals, class for immediate drawing |
| 27 Dec, 00:22 | 20,065 | 87.9% | 63.5% | scene and portal code, FMOD headers for the game |
| 27 Dec, 01:20 | 20,087 | 88.0% | 63.8% | scene portals, sound files, shrapnel; fast square root and aligned physics vectors solved |
| 27 Dec, 02:16 | 20,113 | 88.1% | 64.1% | zTrigger, zTriggerEntity, zShrapnel, zSceneDependency, zSoundsNamed, zTortureChamber, zPlayerResources, zObjectSystemUber |
| 27 Dec, 03:14 | 20,128 | 88.2% | 64.4% | scene exit, setup, save and load, UI groups, references, player input |
| 27 Dec, 04:12 | 20,133 | 88.2% | 64.7% | zScene.cpp complete (scene update, init, reset); register allocation viewer |
| 27 Dec, 05:10 | 20,167 | 88.4% | 65.2% | zPlatform.cpp and zScript.cpp complete, xGameFont.cpp written (122 of 132 functions) |
| 27 Dec, 06:01 | 20,186 | 88.4% | 65.5% | xGameFont.cpp complete (132 functions), image and matrix functions of the graphics engine, zUI.cpp rewritten, exact rules of the compiler's inliner for nested calls |
| 27 Dec, 07:06 | 20,203 | 88.5% | 65.7% | User interface files finished in readable form (zUI, zUIText, zUIModel, zUIController); alignment marks and mutable fields found as reasons for code differences |
| 27 Dec, 08:03 | 20,232 | 88.6% | 66.0% | matrix/vector library of the graphics engine, viewport functions; compiler difference found (duplicate stores are kept) |
| 27 Dec, 09:18 | 20,233 | 88.7% | 66.0% | the compiler: two more differences of the original build found and corrected (stores that are overwritten, entry of unrolled loops), whole project checked with it |
| 27 Dec, 10:08 | 20,247 | 88.7% | 66.3% | zLaser, particle batches, decal clipping, player camera |
| 27 Dec, 11:03 | 20,285 | 88.9% | 66.8% | Player code: zPlayer.cpp, zCamPlayer.cpp and zPlayerInventory.cpp complete, last open functions of zCommonPlayer.cpp |
| 27 Dec, 11:58 | 20,338 | 89.1% | 67.5% | boulders, second player camera, screen warp, zInteraction, xstransvc, zContextObject, zDispatcher |
| 27 Dec, 12:59 | 20,346 | 89.1% | 67.7% | zMain.cpp complete (start-up sequence, game.ini reader, menu loop), zModuleMgr.cpp natural, zViewportInit |
| 27 Dec, 13:59 | 20,379 | 89.3% | 68.2% | zMenu, zGame, zGameState, zBomb, zDestructibles, zExplosiveObject, zCombat, zCamMarker, curve cameras |
| 27 Dec, 14:57 | 20,410 | 89.4% | 68.4% | checkpoints, camera tweaks, conditionals/variables, missions, timers, springboards, enemy base code |
| 27 Dec, 15:59 | 20,445 | 89.6% | 68.8% | enemy manager, enemy state machine, one-liner sounds, enemy base and combat |
| 27 Dec, 16:57 | 20,512 | 89.9% | 69.6% | enemy states (generic, standard, base classes), ninja manager, level of detail, wall nets, new steering |
| 27 Dec, 17:55 | 20,562 | 90.1% | 70.3% | older steering system, swarm and flocking code, shared enemy states, a sixth difference of the compiler |
| 27 Dec, 18:54 | 20,594 | 90.2% | 70.8% | enemy states, senses and effects finished; zero-point beam states |
| 27 Dec, 19:55 | 20,634 | 90.4% | 71.4% | zero-point beam states, steward robots, centipede group, extra models, move points, factory functions, puppet characters |
| 27 Dec, 20:52 | 20,693 | 90.7% | 72.0% | puppet characters, axiom humans, turrets, chargers, mowbot |
| 27 Dec, 21:46 | 20,724 | 90.8% | 72.6% | Bug swarms, shared character class, object factory, line of stewards; EVE as companion (63 of 77 functions) |
| 27 Dec, 22:45 | 20,738 | 90.9% | 72.7% | EVE as companion character finished (77 functions), NPC headers, projectile files written |
| 27 Dec, 23:43 | 20,795 | 91.1% | 73.5% | WALL-E's cubes and other projectiles finished except one function, reactions to physics contacts (friction, hit/scrape/roll sounds) for objects, WALL-E and EVE |
| 28 Dec, 00:43 | 20,818 | 91.2% | 73.8% | WALL-E's cube manager and the targeting code finished, trigger volumes begun |
| 28 Dec, 01:41 | 20,866 | 91.4% | 74.7% | Trigger volumes, laser shots, loose physics objects (zPhysicsObject, zPOWGroup, zPOWManager), EVE's scanner |
| 28 Dec, 02:39 | 20,909 | 91.6% | 75.3% | Breakaway platforms, cutscene playback, junk piles, cutscene effect markers, first-person and two-player mini-game camera, camera helpers, base class of the follow cameras |
| 28 Dec, 03:38 | 20,933 | 91.7% | 75.8% | cameras: chase, follow, tail, aiming, fixed |
| 28 Dec, 04:37 | 20,953 | 91.8% | 76.2% | main camera control, tunnel curve, power surge, EVE as a player (part) |
| 28 Dec, 05:37 | 20,967 | 91.9% | 76.5% | EVE as a player |
| 28 Dec, 06:34 | 21,002 | 92.0% | 77.2% | WALL-E as a player |
| 28 Dec, 07:34 | 21,022 | 92.1% | 78.1% | WALL-E as a player, Flash menu link |
| 28 Dec, 08:33 | 21,022 | 92.1% | 78.1% | Flash menus, engine side (list class) |
| 28 Dec, 09:30 | 21,036 | 92.2% | 78.2% | graphics engine is built with -O3; menu event code, memory manager |
| 28 Dec, 10:29 | 21,058 | 92.3% | 78.5% | memory manager finished, movie control code 43 of 54, number of error checks per function read from the debug map |
| 28 Dec, 11:29 | 21,083 | 92.4% | 78.8% | movie updating module, text lookup, performance timers, Wii renderer of the Flash library |
| 28 Dec, 12:28 | 21,103 | 92.5% | 79.2% | Wii renderer of the menu movies (42 of 43), movie loading function, shared sorting code |
| 28 Dec, 13:26 | 21,124 | 92.6% | 79.6% | module manager, world, game loop, threads, scene graph |
| 28 Dec, 14:25 | 21,139 | 92.6% | 79.8% | Copy to the project folder; tasking, game, scene |
| 28 Dec, 15:27 | 21,160 | 92.7% | 79.9% | asset manager (lookup of engine objects), scenes, tasks, material and shader entities |
| 28 Dec, 16:25 | 21,182 | 92.8% | 80.3% | texture, effect, shader, raw data and geometry loaders of the engine (NG WAD00) |
| 28 Dec, 17:10 | 21,133 | 92.6% | 79.0% | **Checkpoint 8**, counted by the build: the hand-written game files are compiled by it now |
| 28 Dec, 17:21 | 21,184 | 92.8% | 80.3% | the build of the project counts the hand-written game files; first model loaders (checkpoint 8 copied) |
| 28 Dec, 18:17 | 21,198 | 92.9% | 80.5% | ModelInstanceArticle, TriggerEntity, ImmediatePrototypeEntity, Basic3DEntity, matrix helpers |
| 28 Dec, 19:14 | 21,212 | 92.9% | 80.6% | model and entity files of the engine: Basic3DEntity, Model, ModelPrototypeEntity; exact helper functions |
| 28 Dec, 20:10 | 21,233 | 93.0% | 80.8% | RenderCustomizerEntity, ComboAnimBlobEntity, ComboStream, CameraFlyBlobEntity, CinematicBlobEntity complete |
| 28 Dec, 21:01 | 21,190 | 92.8% | 79.7% | **Checkpoint 9**, counted by the build |
| 28 Dec, 21:10 | 21,254 | 93.1% | 81.0% | RefEval (largest function of the game), skeleton, Scaleform and global effects entities; container and memory headers; checkpoint 9 |
| 28 Dec, 22:08 | 21,271 | 93.2% | 81.2% | streaming memory manager (DynaMemory.cpp), LoadHelpers.cpp, small NG headers; LoadStream, LoadQueries, TableManager in work |
| 28 Dec, 23:07 | 21,291 | 93.3% | 81.3% | the four loader files complete (LoadHelpers, LoadStream, LoadQueries, TableManager), Domain.cpp 22 of 25 |
| 29 Dec, 00:06 | 21,301 | 93.3% | 81.4% | Domain, DomainMgr, ConfigMgr, Blobloids |
| 29 Dec, 01:06 | 21,319 | 93.4% | 81.5% | disc file device, file list, boot loading, movie coordinator, domain directory |
| 29 Dec, 02:04 | 21,339 | 93.5% | 81.7% | file, media and controller files (LFDevice, File, media handlers, Pad, ConsolePadDevice), Wii Remote polling almost done |
| 29 Dec, 02:20 | 21,289 | 93.3% | 80.5% | **Checkpoint 10**, counted by the build |
| 29 Dec, 03:01 | 21,361 | 93.6% | 81.9% | Wii Remote file, fonts, text, cinematic list, matrix functions (14 of 15), checkpoint 10 |
| 29 Dec, 03:58 | 21,389 | 93.7% | 82.2% | physics start-up and interface (xHavok), collision collectors, display set-up, Wii font, sorting |
| 29 Dec, 04:59 | 21,410 | 93.8% | 82.4% | Home Menu connection, render states, menu drawing step, material list (sorting) |
| 29 Dec, 05:57 | 21,420 | 93.9% | 82.7% | material list, camera viewport, light arrays, Wii graphics pipeline setup |
| 29 Dec, 06:54 | 21,435 | 93.9% | 82.9% | shader rendering, effects, materials, textures, 3D objects, render targets with the bloom effect, static geometry builder |
| 29 Dec, 07:54 | 21,445 | 94.0% | 83.1% | sorting of visible objects, views, movie queue, shadow map |
| 29 Dec, 08:52 | 21,450 | 94.0% | 83.2% | ShadowMapView: the shadow camera projection functions |
| 29 Dec, 09:49 | 21,464 | 94.0% | 83.4% | ShadowMapView complete, vector/matrix functions of the engine, ProjectShadow |
| 29 Dec, 10:48 | 21,473 | 94.1% | 83.5% | projected shadows: triangle tree queries, shadow receivers, shadow materials |
| 29 Dec, 11:52 | 21,474 | 94.1% | 83.6% | projected shadows: the function that gathers the shadow casters |
| 29 Dec, 12:50 | 21,478 | 94.1% | 83.8% | DrawReceivers (ProjectShadow.cpp complete), ImmediateInstanceArticle::Create, ImmediateContext<VertexUV> |
| 29 Dec, 12:58 | 21,394 | 93.7% | 82.0% | **Checkpoint 11**, counted by the build |
| 29 Dec, 13:49 | 21,488 | 94.2% | 83.9% | SimpleShadow.cpp, Collide.h (line test), Geometry.h, Skeleton.cpp (4 of 5) |
| 29 Dec, 14:44 | 21,510 | 94.2% | 84.4% | skinning code, skeleton, xParabola, xBSP |
| 29 Dec, 15:39 | 21,526 | 94.3% | 84.6% | film player, lens flares, wall climbing |
| 29 Dec, 16:35 | 21,555 | 94.4% | 84.9% | Loading screen, lens flares, saved games, pipes and beams, object locator, performance display |
| 29 Dec, 16:51 | 21,468 | 94.1% | 83.0% | **Checkpoint 12**, counted by the build |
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
`configure.py`). Some of these builds are not stock. The game, Havok, Scaleform and the C library
were made with CodeWarrior versions that are not archived. They behave like `Wii/0x4201_127` and
`Wii/1.0a`, except for a few details such as the offset range of `psq_l`/`psq_st`, stores that are
overwritten later, and how structures are copied. `tools/patch_compilers.py` changes the few bytes
concerned in copies of the stock compilers and describes each change. The build runs it by itself.

There are two variants for the game. `Wii/0x4201_127_game` is the one that reproduces the
hand-written files. The machine-written ones still use an older state of it, `Wii/0x4201_127_gen`.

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
- `src/generated/` - machine-written versions of the game files that also exist written by hand.
  The unity builds include these for now.
- `config/handwritten/`, `tools/handwritten.py` - how the hand-written game files get into the build,
  see [below](#hand-written-game-files).
- `include/engine/` - headers of the hand-written game files.
- `docs/names.md`, `docs/names_mine.tsv` - where the names come from, and the ones that were chosen
  for this project.
- `tools/decompiler/` - scripts and notes of the decompilation itself. The build does not need them.
- `src/RT/Engine/WAD/WAD0x_pool.inc` - scaffolding, not original code. The original units share
  one pool of constants and strings, addressed by offset. Until every function is written, these
  files emit the pool in its original order (`pool_*` arrays and functions) so the offsets match.

## Hand-written game files

444 files of the game and its engine (`src/RT`, `src/NG/Source/Engine`) are written by hand, with the
real classes, macros and inline functions. The first line of such a file says how many of its
functions match. The comment above a function gives its address, size and line in REV0, and says so
when the function does not match yet. Functions that are missing in the file are listed at its top.

The original game was compiled as eight large texts, the `WAD` files, which include all the others. That
only works when every file is complete. Until then the build compiles each hand-written file on its
own and puts its functions into the object of the unit:

1. `tools/handwritten.py` puts the context of the file around it: the declarations, inline functions
   and constants of the other files that the compiler had seen in the original text. The contexts are
   in `config/handwritten/context.tar.xz`. The decompilation tools write them, so a changed inline
   function only reaches the other files with the next update.
2. The result is compiled with `Wii/0x4201_127_game`. The texts and objects are in
   `build/handwritten/obj`.
3. The unity builds with the machine-written versions (`src/generated`) are compiled as before, and
   the two are merged. For each function the version is taken that is equal to the original. When
   neither is, it is the hand-written one. `build/REV0/src/RT/Engine/WAD/WAD00.txt` and its
   neighbours list the functions that come from hand-written files.

The merged object is only used to compare (objdiff, the progress report). The game itself is linked
from the original objects as long as none of the eight units is complete.

To work on a function, edit the file, run `ninja` and look at the unit in objdiff. The classes are in
`include/engine/types.h` and Havok's math is in `include/engine/havok_math.h`; the build reads both.
`engine.h` (inline functions), `game.h` (event numbers and macros) and `xCam.h` are there for reading:
the files get these parts from their contexts.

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

## Credits

WALL-E's engine is a later version of the Evil Engine. The decompilations of the Evil Engine games
were the reference for many names and macros, and for functions that both engines share:
bfbb, evilengine, incredibles, n100f, rat, rotu, spatula-reforged-decomp and tssm-decomp-fork.

## Reading the source

- Functions written out normally compile to the original REV0 bytes.
- `#ifdef NON_MATCHING` marks functions that compile but differ from the original. They are
  drafts and may be wrong.
- `// TODO` marks functions that are not decompiled, with their address, size, line number and
  local variables from the debug info.
- In the libraries that are natural C and C++, functions that differ are not left out. A comment above
  them says "Does not match the original code yet".
- Addresses in comments are REV0 addresses.
- Names of functions, types and fields are original where symbols or debug info give them. The debug
  info of the game also names about a third of the parameters and many local variables.
- In the machine-written files, names such as `a0`, `t1` and `v1` are placeholders. Many of them were
  not variables in the original, only intermediate results.
- In the hand-written game files, a name comes from the debug info if it has one, then from the Evil
  Engine decompilations, and otherwise it was chosen for this project. [docs/names.md](docs/names.md)
  explains this, and [docs/names_mine.tsv](docs/names_mine.tsv) lists the chosen names. A few hundred
  placeholders are still among them.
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

The game code in `src/generated`, and the game files that do not exist written by hand yet, were
decompiled automatically. Expect control flow there that is correct but less natural than the
original.
