#!/usr/bin/env python3
"""Makes the four compiler variants that this project needs from stock CodeWarrior builds.

    python tools/patch_compilers.py COMPILERS_DIR [--stamp FILE]

The game, Havok, Scaleform and the C library were built with CodeWarrior builds that nobody has
archived. They behave like the stock builds Wii/0x4201_127 and Wii/1.0a, except for the details
below, which were worked out from the original machine code. Each detail is a change of a few bytes:

  psq-range     The offset of psq_l and psq_st is accepted from 0 to 4095, not from -2048 to 2047.
                (An error of the older builds: offsets of 2048 and more are encoded wrongly. The game
                contains such instructions.)                                      game and Havok
  psq-fold      "addi rA,rB,K ... psq_stx f,0,rA" becomes "psq_st f,K(rB)" only when rA has no
                other use, and never an instruction with update.                  game
  store-removal A store stays although a later one overwrites it. The stock build removes it while it
                looks for common subexpressions.                                  game
  add-fold      "addi rA,rB,K ... stw rA,N(rA)" becomes "stw rA,N+K(rB)". The stock build leaves a
                store alone that stores the address register itself. (An error of the older builds:
                when the addi has no other use it is removed, and the store writes a register that
                was never set. The game contains such stores.)                    game
  unroll-entry  The loop for the rest of an unrolled loop is entered at the statement that counts on
                when that statement stands in front of the test (an error of the older builds).
                                                                                  game
  struct-align  A structure is copied with the natural alignment of its type, for example byte by
                byte when it holds only characters. The stock build rounds every structure up to
                4 bytes. Local objects still get at least 4 bytes, global ones what their type needs.
                                                                                  all four

The stock compilers are not changed: the variants are written next to them, as Wii/0x4201_127_game,
Wii/0x4201_127_gen, Wii/0x4201_127_msl, Wii/1.0a_havok and Wii/1.0a_scaleform. The _gen variant is an
older state of the _game variant. The generated game files (src/generated) still use it. The script needs nothing but Python and
runs in a moment; the build calls it by itself.
"""

import argparse
import hashlib
import shutil
import sys
from pathlib import Path

# file offset, original bytes, new bytes
PSQ_RANGE = [
    (off, bytes.fromhex(old), bytes.fromhex(new))
    for lo, hi in (
        (0x1A1B8A, 0x1A1B91),
        (0x1A1BE5, 0x1A1BF0),
        (0x1A1C39, 0x1A1C42),
        (0x25ACE6, 0x25ACF2),
        (0x25B628, 0x25B63B),
        (0x25B655, 0x25B65C),
        (0x25C3CB, 0x25C3E2),
        (0x25C465, 0x25C470),
        (0x25C537, 0x25C54E),
        (0x25C5E7, 0x25C5F3),
    )
    # compare with -2048 -> compare with 0; compare with 2047 -> compare with 4095
    for off, old, new in ((lo, "f8ffff", "000000"), (hi, "07", "0f"))
]
PSQ_FOLD = [
    (0x25B6D8, bytes.fromhex("0fb75e2883"), bytes.fromhex("e99b000000")),
    (0x25B6FA, b"\x09", b"\x7d"),
    (0x25B6FE, b"\x05", b"\x79"),
]
STORE_REMOVAL = [(0x1B4E0C, b"\x75", b"\xeb")]
ADD_FOLD = [(0x25B8B5, b"\x75", b"\xeb")]
# An earlier attempt at the same detail as STORE_REMOVAL: a store that is overwritten later is only
# removed when no load lies in between. The generated game files (src/generated) were matched with it.
STORE_REMOVAL_GEN = [(0x1B538C, b"\x74\x07", b"\x90\x90")]
UNROLL_ENTRY = [
    (
        0x203972,
        bytes.fromhex("8b6e108b4d188b451c31ff39c17417803900740bf7410202000000750289cf8b493e39c175e9"),
        bytes.fromhex("8b6e103b6e14754b8b4d188b451c33ff3bc874128039007408f641020275028bf98b493eebea"),
    )
]
STRUCT_ALIGN = [
    (0x0F4076, bytes.fromhex("0f84c7000000"), bytes.fromhex("0f1f44000090")),
    (0x0F4185, b"\x74", b"\xeb"),
] + [(off, b"\x75", b"\xeb") for off in (0x122A75, 0x122C2E, 0x122CB8, 0x1253CF, 0x1253FA, 0x17F09E, 0x17F1CE)]

VARIANTS = [
    # source, SHA-1 of its mwcceppc.exe, new name, SHA-1 of the result, changes
    (
        "Wii/0x4201_127",
        "d72ee390287ee8418f1ef664703f6ab5cbf8d0f8",
        "Wii/0x4201_127_gen",
        "aad2c99e0a405b87ad8cb8f32fe4ee9da1ca8bbe",
        PSQ_RANGE + PSQ_FOLD + STORE_REMOVAL_GEN,
    ),
    (
        "Wii/0x4201_127",
        "d72ee390287ee8418f1ef664703f6ab5cbf8d0f8",
        "Wii/0x4201_127_game",
        "edf1f16d24d0584edb25142dad853f522339b157",
        PSQ_RANGE + PSQ_FOLD + STORE_REMOVAL + ADD_FOLD + UNROLL_ENTRY + STRUCT_ALIGN,
    ),
    (
        "Wii/0x4201_127",
        "d72ee390287ee8418f1ef664703f6ab5cbf8d0f8",
        "Wii/0x4201_127_msl",
        "882e807a4f951d3086671dcf5c260ee9d0683634",
        STRUCT_ALIGN,
    ),
    (
        "Wii/1.0a",
        "fb0820a3f519b4e7c03a2b7a3e810007ff3c5c81",
        "Wii/1.0a_havok",
        "7b603d64b5288dda39a4e01a7333db20a4b1a393",
        PSQ_RANGE + STRUCT_ALIGN,
    ),
    (
        "Wii/1.0a",
        "fb0820a3f519b4e7c03a2b7a3e810007ff3c5c81",
        "Wii/1.0a_scaleform",
        "189b4053cbf798af9df01bedcbf40201f8b9753e",
        STRUCT_ALIGN,
    ),
]


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("compilers", type=Path, help="directory with the compilers (build/compilers)")
    parser.add_argument("--stamp", type=Path, help="file to touch when everything is done")
    args = parser.parse_args()

    for source, sha_in, name, sha_out, changes in VARIANTS:
        src, dst = args.compilers / source, args.compilers / name
        out = dst / "mwcceppc.exe"
        if out.is_file() and hashlib.sha1(out.read_bytes()).hexdigest() == sha_out:
            continue
        exe = src / "mwcceppc.exe"
        if not exe.is_file():
            sys.exit(f"{exe} does not exist")
        data = bytearray(exe.read_bytes())
        if hashlib.sha1(data).hexdigest() != sha_in:
            sys.exit(f"{exe} is not the expected build (SHA-1 {sha_in})")
        for off, old, new in changes:
            assert data[off : off + len(old)] == old and len(old) == len(new)
            data[off : off + len(old)] = new
        assert hashlib.sha1(data).hexdigest() == sha_out
        dst.mkdir(parents=True, exist_ok=True)
        for f in src.iterdir():
            if f.is_file() and f.name != "mwcceppc.exe":
                shutil.copy(f, dst / f.name)
        out.write_bytes(data)
        out.chmod(0o755)

    if args.stamp:
        args.stamp.parent.mkdir(parents=True, exist_ok=True)
        args.stamp.write_text("ok\n")


if __name__ == "__main__":
    main()
