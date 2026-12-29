#!/usr/bin/env python3

###
# Generates build files for the project.
# This file also includes the project configuration,
# such as compiler flags and the object matching status.
#
# Usage:
#   python3 configure.py
#   ninja
#
# Append --help to see available options.
###

import argparse
import json
import re
import subprocess
import sys
from pathlib import Path
from typing import Any, Dict, List

from tools.project import (
    Object,
    ProgressCategory,
    ProjectConfig,
    calculate_progress,
    generate_build,
    is_windows,
)

# Game versions
DEFAULT_VERSION = 0
VERSIONS = [
    "REV0",  # 0
    "REV1",  # 1
    "REV2",  # 2
]

parser = argparse.ArgumentParser()
parser.add_argument(
    "mode",
    choices=["configure", "progress"],
    default="configure",
    help="script mode (default: configure)",
    nargs="?",
)
parser.add_argument(
    "-v",
    "--version",
    choices=VERSIONS,
    type=str.upper,
    default=VERSIONS[DEFAULT_VERSION],
    help="version to build",
)
parser.add_argument(
    "--build-dir",
    metavar="DIR",
    type=Path,
    default=Path("build"),
    help="base build directory (default: build)",
)
parser.add_argument(
    "--binutils",
    metavar="BINARY",
    type=Path,
    help="path to binutils (optional)",
)
parser.add_argument(
    "--compilers",
    metavar="DIR",
    type=Path,
    help="path to compilers (optional)",
)
parser.add_argument(
    "--map",
    action="store_true",
    help="generate map file(s)",
)
parser.add_argument(
    "--debug",
    action="store_true",
    help="build with debug info (non-matching)",
)
if not is_windows():
    parser.add_argument(
        "--wrapper",
        metavar="BINARY",
        type=Path,
        help="path to wibo or wine (optional)",
    )
parser.add_argument(
    "--dtk",
    metavar="BINARY | DIR",
    type=Path,
    help="path to decomp-toolkit binary or source (optional)",
)
parser.add_argument(
    "--objdiff",
    metavar="BINARY | DIR",
    type=Path,
    help="path to objdiff-cli binary or source (optional)",
)
parser.add_argument(
    "--sjiswrap",
    metavar="EXE",
    type=Path,
    help="path to sjiswrap.exe (optional)",
)
parser.add_argument(
    "--ninja",
    metavar="BINARY",
    type=Path,
    help="path to ninja binary (optional)",
)
parser.add_argument(
    "--verbose",
    action="store_true",
    help="print verbose output",
)
parser.add_argument(
    "--non-matching",
    dest="non_matching",
    action="store_true",
    help="builds equivalent (but non-matching) or modded objects",
)
parser.add_argument(
    "--warn",
    dest="warn",
    type=str,
    choices=["all", "off", "error"],
    help="how to handle warnings",
)
parser.add_argument(
    "--no-progress",
    dest="progress",
    action="store_false",
    help="disable progress calculation",
)
args = parser.parse_args()

config = ProjectConfig()
config.version = str(args.version)
version_num = VERSIONS.index(config.version)

# Apply arguments
config.build_dir = args.build_dir
config.dtk_path = args.dtk
config.objdiff_path = args.objdiff
config.binutils_path = args.binutils
config.compilers_path = args.compilers
# The game, Havok, Scaleform and the C library need variants of stock compilers, see tools/patch_compilers.py
config.patch_compilers = config.tools_dir / "patch_compilers.py"
if args.compilers:
    subprocess.run([sys.executable, str(config.patch_compilers), str(args.compilers)], check=True)
config.generate_map = args.map
config.non_matching = args.non_matching
config.sjiswrap_path = args.sjiswrap
config.ninja_path = args.ninja
config.progress = args.progress
if not is_windows():
    config.wrapper = args.wrapper
# Don't build asm unless we're --non-matching
if not config.non_matching:
    config.asm_dir = None

# Tool versions
config.binutils_tag = "2.42-2"
config.compilers_tag = "20251118"
config.dtk_tag = "v1.9.0"
config.objdiff_tag = "v3.8.3"
config.sjiswrap_tag = "v1.2.2"
config.wibo_tag = "1.0.3"

# Project
config.config_path = Path("config") / config.version / "config.yml"
config.check_sha_path = Path("config") / config.version / "build.sha1"
config.asflags = [
    "-mgekko",
    "--strip-local-absolute",
    "-I include",
    f"-I build/{config.version}/include",
    f"--defsym BUILD_VERSION={version_num}",
]
config.ldflags = [
    "-fp hardware",
    "-nodefaults",
]
if args.debug:
    config.ldflags.append("-gdwarf-2")
if args.map:
    config.ldflags.append("-mapunused")
    config.ldflags.append("-listclosure")

# Use for any additional files that should cause a re-configure when modified
config.reconfig_deps = [
    Path("config/objects.json"),
    Path("config/matching.json"),
    Path("config/handwritten/files.json"),
    Path("config/ldscript.tpl"),
]

# Optional numeric ID for decomp.me preset
# Can be overridden in libraries or objects
config.scratch_preset_id = None

# Base flags shared by everything.
cflags_base = [
    "-nodefaults",
    "-proc gekko",
    "-align powerpc",
    "-enum int",
    "-fp hardware",
    "-Cpp_exceptions off",
    "-RTTI off",
    "-O4,p",
    "-inline auto",
    '-pragma "cats off"',
    '-pragma "warn_notinlined off"',
    "-maxerrors 1",
    "-nosyspath",
    "-fp_contract on",
    "-enc SJIS",
    "-i include",
    "-i src",
    f"-i build/{config.version}/include",
    f"-DBUILD_VERSION={version_num}",
    f"-DVERSION_{config.version}",
]

# Debug flags
if args.debug:
    cflags_base.extend(["-sym dwarf-2", "-DDEBUG=1"])
else:
    cflags_base.append("-DNDEBUG=1")

# Warning flags
if args.warn == "all":
    cflags_base.append("-W all")
elif args.warn == "off":
    cflags_base.append("-W off")
elif args.warn == "error":
    cflags_base.append("-W error")

# Game and engine unity builds (WAD00-04). The map shows 16 byte function alignment
# and no small data; every global is in .data/.bss/.rodata. Constants and strings are
# pooled per unit, and prologues save registers with stmw. The epilogue scheduling of
# functions that save FPRs only comes out right with the 0x4201_127 compiler; a few more
# details need the variant of it that tools/patch_compilers.py makes.
cflags_game = [
    *cflags_base,
    "-func_align 16",
    "-sdata 0",
    "-sdata2 0",
    "-str pool,readonly",
    "-ipa file",
    "-use_lmw_stmw on",
]
# Scaleform GFx: no fused multiply-add, and structures are copied in a way that needs a variant of
# the compiler, see tools/patch_compilers.py
SCALEFORM = "src/NG/Source/Tools/Scaleform/gfx"
cflags_scaleform = [
    *(f for f in cflags_base if f != "-fp_contract on"),
    "-fp_contract off",
    "-func_align 16",
    "-str reuse",
    f"-i {SCALEFORM}/GFxPlayer",
    f"-i {SCALEFORM}/GKernel",
    f"-i {SCALEFORM}/GRenderer",
    f"-i {SCALEFORM}/3rdParty/jpeg-6b",
    f"-i {SCALEFORM}/3rdParty/zlib-1.2.3",
    f"-i {SCALEFORM}/3rdParty/libc",
]
# libjpeg and zlib were built with -O2 and without automatic inlining
cflags_thirdparty = [
    *(f for f in cflags_base if f not in ("-O4,p", "-inline auto", "-fp_contract on", "-align powerpc")),
    "-O2,p",
    "-inline on",
    "-func_align 4",
    "-str reuse",
    "-i include/libc",
]
cflags_jpeg = [*cflags_thirdparty, "-align powerpc", "-i src/NG/Source/Tools/Scaleform/gfx/3rdParty/jpeg-6b"]
cflags_zlib = [*cflags_thirdparty, "-align powerpc,array", "-i src/NG/Source/Tools/Scaleform/gfx/3rdParty/zlib-1.2.3"]
# FMOD Ex was optimised for size
cflags_fmod = [
    *(f for f in cflags_base if f not in ("-O4,p", "-fp_contract on", "-RTTI off")),
    "-O4,s",
    "-RTTI on",
    "-func_align 16",
    "-ipa file",
    "-i src/fmodwii/include",
]
# Havok only expands what is marked inline
cflags_havok = [
    *(f for f in cflags_base if f not in ("-inline auto", "-RTTI off")),
    "-inline noauto",
    "-RTTI on",
    "-func_align 4",
    "-sdata 0",
    "-sdata2 0",
    "-str pool,readonly",
    "-ipa file",
    "-use_lmw_stmw on",
    "-i src/NG/Source/Tools/Havok/include",
]
cflags_bink = [
    *(f for f in cflags_base if f not in ("-inline auto", "-fp_contract on")),
    "-fp_contract off",
    "-func_align 4",
    "-str reuse,pool,readonly",
    "-use_lmw_stmw on",
    "-i src/binkwii/include",
]
cflags_sdk = [*cflags_base, "-func_align 4", "-ipa file", "-str reuse", "-i src/RVL_SDK/include"]
# The library of the Home Menu
cflags_hbm = [
    *(f for f in cflags_base if f not in ("-fp_contract on", "-RTTI off")),
    "-fp_contract off",
    "-RTTI on",
    "-sdata 0",
    "-sdata2 0",
    "-func_align 4",
    "-ipa file",
    "-str reuse",
    "-i src/homebuttonLib/include",
]
# The debugger stub
cflags_trk = [
    *(f for f in cflags_base if f != "-fp_contract on"),
    "-func_align 4",
    "-str pool,reuse",
    "-use_lmw_stmw on",
    "-i src/TRK_Hollywood_Revolution/include",
]
# The C library copies structures in a way that needs a variant of the compiler, see
# tools/patch_compilers.py
cflags_msl = [
    *(f for f in cflags_base if f != "-fp_contract on"),
    "-func_align 4",
    "-ipa file",
    "-str pool,readonly,reuse",
    "-use_lmw_stmw on",
    "-i src/MSL_C",
]

config.linker_version = "Wii/1.0"

# The header of the game units, compiled once. Only the C++ language flag and what lib "Game" has.
config.precompiled_headers = [
    {
        "source": "src/walle/game.pch",
        "output": "walle/game.mch",
        "mw_version": "Wii/0x4201_127_gen",
        "cflags": ["-lang=c++", *cflags_game],
    },
]

# The hand-written game files. Each is compiled on its own and merged into the object of its unit, see
# tools/handwritten.py
HANDWRITTEN = Path("config/handwritten")
config.handwritten = {
    "units": json.loads((HANDWRITTEN / "files.json").read_text()),
    "mw_version": "Wii/0x4201_127_game",
    "inputs": [
        HANDWRITTEN / "context.tar.xz",
        Path("include/engine/types.h"),
        Path("include/engine/havok_math.h"),
    ],
}

Matching = True                   # Object matches and should be linked
NonMatching = False               # Object does not match and should not be linked
Equivalent = config.non_matching  # Object should be linked when configured with --non-matching


# Object is only matching for specific versions
def MatchingFor(*versions):
    return config.version in versions


config.warn_missing_config = True
config.warn_missing_source = False

# Library name -> (compiler, flags, progress category).
# The SDK's version strings name its compiler (0x4199_60831, i.e. GC/3.0a5.2).
LIBS = {
    # The generated game files. The hand-written ones match with Wii/0x4201_127_game, see README.md
    "Game": ("Wii/0x4201_127_gen", cflags_game, "game"),
    "Havok": ("Wii/1.0a_havok", cflags_havok, "middleware"),
    "Scaleform": ("Wii/1.0a_scaleform", cflags_scaleform, "middleware"),
    "jpeg-6b": ("Wii/1.0a", cflags_jpeg, "middleware"),
    "zlib-1.2.3": ("Wii/1.0a", cflags_zlib, "middleware"),
    "fmodwii": ("Wii/1.0a", cflags_fmod, "middleware"),
    "fmod_event": ("Wii/1.0a", cflags_fmod, "middleware"),
    "binkwii": ("GC/3.0a5.2", cflags_bink, "middleware"),
    "RVL_SDK": ("GC/3.0a5.2", cflags_sdk, "sdk"),
    "homebuttonLib": ("GC/3.0a5.2", cflags_hbm, "sdk"),
    "arc": ("GC/3.0a5.2", cflags_sdk, "sdk"),
    "wenc": ("GC/3.0a5.2", cflags_sdk, "sdk"),
    "Runtime.PPCEABI.H": ("Wii/0x4201_127_msl", cflags_msl, "sdk"),
    "MSL_C": ("Wii/0x4201_127_msl", cflags_msl, "sdk"),
    "TRK_Hollywood_Revolution": ("Wii/1.0", cflags_trk, "sdk"),
}

# config/objects.json lists every translation unit in the original link, by library.
# config/matching.json maps a unit to the versions it matches in; only those are
# linked from source, everything else is linked from the split original object.
objects = json.loads(Path("config/objects.json").read_text())
matching = json.loads(Path("config/matching.json").read_text())

def extra_cflags(lib: str, name: str) -> List[str]:
    # The C units of the SDK and of the prebuilt libraries declare variables where they are used
    third_party = lib in ("jpeg-6b", "zlib-1.2.3")
    if name.lower().endswith(".c") and not third_party:
        return ["-lang=c99"]
    # The NG half of the game does not align its functions, and so has no padding in front of loops either
    if lib == "Game" and name.startswith("NG/"):
        return ["-func_align 4"]
    return []


# The reflection data of these Havok classes comes with a function that must not be expanded
# (__attribute__((noinline))), which only the next compiler build understands.
HAVOK_WII_1_0 = {
    f"NG/Source/Tools/Havok/{name}Class.cpp"
    for name in (
        "hkReferencedObject",
        "hkpBoxShape",
        "hkpCapsuleShape",
        "hkpConvexVerticesConnectivity",
        "hkpConvexVerticesShape",
        "hkpKeyframedRigidMotion",
        "hkpPhysicsSystem",
        "hkpSphereShape",
    )
}


# The Bluetooth stack and the driver of the debugger were built earlier than the rest of the SDK
SDK_GC_3_0A5 = re.compile(
    r"RVL_SDK/(bd|ptim|utl|wbt_ext|hcicmds|hcisu_h2|DebuggerDriver"
    r"|(bta|bte|btm|btu|gap|gki|hidd|hidh|l2c|port|rfc|sdp)_\w+)\.c"
)


def unit_options(lib: str, name: str) -> Dict[str, Any]:
    options: Dict[str, Any] = {"extra_cflags": extra_cflags(lib, name)}
    if name in HAVOK_WII_1_0:
        options["mw_version"] = "Wii/1.0"
    elif SDK_GC_3_0A5.fullmatch(name):
        options["mw_version"] = "GC/3.0a5"
    return options


config.libs = [
    {
        "lib": lib,
        "mw_version": LIBS[lib][0],
        "cflags": LIBS[lib][1],
        "progress_category": LIBS[lib][2],
        "objects": [
            Object(MatchingFor(*matching.get(name, [])), name, **unit_options(lib, name)) for name in names
        ],
    }
    for lib, names in objects.items()
]


# Optional callback to adjust link order. This can be used to add, remove, or reorder objects.
# This is called once per module, with the module ID and the current link order.
#
# For example, this adds "dummy.c" to the end of the DOL link order if configured with --non-matching.
# "dummy.c" *must* be configured as a Matching (or Equivalent) object in order to be linked.
def link_order_callback(module_id: int, objects: List[str]) -> List[str]:
    # Don't modify the link order for matching builds
    if not config.non_matching:
        return objects
    if module_id == 0:  # DOL
        return objects + ["dummy.c"]
    return objects


# Uncomment to enable the link order callback.
# config.link_order_callback = link_order_callback


# Optional extra categories for progress tracking
# Adjust as desired for your project
config.progress_categories = [
    ProgressCategory("game", "Game Code"),
    ProgressCategory("middleware", "Middleware"),
    ProgressCategory("sdk", "SDK Code"),
]
config.progress_each_module = args.verbose
# Optional extra arguments to `objdiff-cli report generate`
config.progress_report_args = [
    # Marks relocations as mismatching if the target value is different
    # Default is "functionRelocDiffs=none", which is most lenient
    # "--config functionRelocDiffs=data_value",
]

if args.mode == "configure":
    # Write build.ninja and objdiff.json
    generate_build(config)
elif args.mode == "progress":
    # Print progress information
    calculate_progress(config)
else:
    sys.exit("Unknown mode: " + args.mode)
