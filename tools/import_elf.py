#!/usr/bin/env python3
"""Create orig/REVn/main.dol from the game's ELF files.

Usage: python tools/import_elf.py path/to/Disney-Pixar_WALL-E

The folder must contain REV0, REV1 and REV2, each with WALLEWiiMaster.elf.
Revisions that are missing are skipped. Needs no other tools.
"""
import hashlib
import struct
import sys
from pathlib import Path


def elf_to_dol(d: bytes) -> bytes:
    entry, _, shoff = struct.unpack_from(">III", d, 24)
    count, names = struct.unpack_from(">HH", d, 48)
    sh = [struct.unpack_from(">10I", d, shoff + 40 * i) for i in range(count)]
    alloc = [s for s in sh if s[2] & 2 and s[5]]
    text = [s for s in alloc if s[1] != 8 and s[2] & 4]
    data = [s for s in alloc if s[1] != 8 and not s[2] & 4]
    bss = [s for s in alloc if s[1] == 8]
    align = lambda n: (n + 31) & ~31
    offs, addrs, sizes = [0] * 18, [0] * 18, [0] * 18
    out = bytearray(0x100)
    for base, group in ((0, text), (7, data)):
        for i, s in enumerate(group):
            size = align(s[5])
            offs[base + i], addrs[base + i], sizes[base + i] = len(out), s[3], size
            out += d[s[4] : s[4] + s[5]].ljust(size, b"\0")
    start = min(s[3] for s in bss)
    end = max(s[3] + s[5] for s in bss)
    struct.pack_into(">57I", out, 0, *offs, *addrs, *sizes, start, end - start, entry)
    return bytes(out)


def main() -> None:
    if len(sys.argv) != 2:
        sys.exit(__doc__)
    root, failed = Path(__file__).resolve().parent.parent, False
    for rev in ("REV0", "REV1", "REV2"):
        elf = Path(sys.argv[1]) / rev / "WALLEWiiMaster.elf"
        if not elf.is_file():
            print(f"{rev}: {elf} not found, skipped")
            continue
        dol = elf_to_dol(elf.read_bytes())
        want = (root / "config" / rev / "build.sha1").read_text().split()[0]
        if hashlib.sha1(dol).hexdigest() != want:
            print(f"{rev}: this ELF is not the one the project was made for")
            failed = True
            continue
        out = root / "orig" / rev / "main.dol"
        out.parent.mkdir(parents=True, exist_ok=True)
        out.write_bytes(dol)
        print(f"{rev}: wrote {out}")
    sys.exit(failed)


if __name__ == "__main__":
    main()
