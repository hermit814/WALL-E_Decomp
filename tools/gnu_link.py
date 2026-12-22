#!/usr/bin/env python3
"""Link a dtk split with GNU ld instead of CodeWarrior's mwldeppc.

Checks that the split objects reproduce the original DOL without needing the
CodeWarrior toolchain. It writes the linker script mwld would act on, including
the tables mwld generates itself (_rom_copy_info, _bss_init_info,
_eti_init_info and the .ctors/.dtors terminators).

Usage: python3 tools/gnu_link.py -v REV0
"""
import argparse, hashlib, json, re, subprocess, sys
from pathlib import Path

SECTIONS = [".init", "extab", "extabindex", ".text", ".ctors", ".dtors", ".rodata", ".data",
            ".bss", ".sdata", ".sbss", ".sdata2", ".sbss2"]
BSS = {".bss", ".sbss", ".sbss2"}
ALIGN = {".rodata": 0x40, ".bss": 0x40}
exe = ".exe" if sys.platform == "win32" else ""


def q(name: str) -> str:
    return f'"{name}"'


def make_script(objs) -> str:
    out = ["OUTPUT_ARCH(powerpc:common)", "ENTRY(__start)", "SECTIONS", "{", "  . = 0x80004000;"]
    for s in SECTIONS:
        n = s.lstrip(".")
        # The file starts at the aligned address; the gap is not part of the section.
        out.append(f"  {s} ALIGN(0x{ALIGN.get(s, 0x20):X}) :\n  {{\n    _f_{n} = .;")
        if s in (".ctors", ".dtors"):
            for o in objs:
                out.append(f"    {q(o)}({s}$10)")
            if s == ".dtors":
                for o in objs:
                    out.append(f"    {q(o)}({s}$15)")
        for o in objs:
            out.append(f"    {q(o)}({s})")
        if s in (".ctors", ".dtors"):
            out.append("    LONG(0)")
        if s == ".init":
            out.append("    . = ALIGN(4);\n    _rom_copy_info = .;")
            for t in SECTIONS:
                if t not in BSS:
                    m = t.lstrip(".")
                    out.append(f"    LONG(_f_{m}) LONG(_f_{m}) LONG(_e_{m} - _f_{m})")
            out.append("    LONG(0) LONG(0) LONG(0)\n    _bss_init_info = .;")
            for t in SECTIONS:
                if t in BSS:
                    m = t.lstrip(".")
                    out.append(f"    LONG(_f_{m}) LONG(_e_{m} - _f_{m})")
            out.append("    LONG(0) LONG(0)")
        if s == "extabindex":
            # Exception table range, then the code range it covers (first to last function
            # with an extabindex entry; all four come from NMWException).
            first, last, last_size = "__construct_new_array", "__destroy_arr", 0x78
            out.append(f"    _eti_init_info = .;\n    LONG(_f_extabindex) LONG(_eti_init_info) LONG({first}) "
                       f"LONG({last} + {last_size:#x} - {first})\n    LONG(0) LONG(0) LONG(0) LONG(0)")
        out.append(f"    _e_{n} = .;\n  }}")
    out.append("""  _SDA_BASE_ = _f_sdata + 0x8000;
  _SDA2_BASE_ = _f_sdata2 + 0x8000;
  _ctors = _f_ctors;
  _dtors = _f_dtors;
  _stack_end = _e_sbss2;
  _stack_addr = (_stack_end + 0x40000 + 0x7) & ~0x7;
  _db_stack_addr = _stack_addr + 0x8000;
  _db_stack_end = _stack_addr;
  __ArenaLo = (_db_stack_addr + 0x1f) & ~0x1f;
  __ArenaHi = 0x81700000;
  /DISCARD/ : { *(.comment) *(.note.split) *(.note.GNU-stack) *(.gnu.attributes) }
}""")
    return "\n".join(out) + "\n"


def main() -> None:
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("-v", "--version", default="REV0", type=str.upper)
    p.add_argument("--build-dir", type=Path, default=Path("build"))
    p.add_argument("--binutils", type=Path)
    p.add_argument("--dtk", type=Path)
    a = p.parse_args()
    out = a.build_dir / a.version
    binutils = a.binutils or a.build_dir / "binutils"
    dtk = a.dtk or a.build_dir / "tools" / f"dtk{exe}"
    if not a.binutils and not (binutils / f"powerpc-eabi-ld{exe}").exists():
        tag = re.search(r'binutils_tag = "(.*?)"', Path("configure.py").read_text())[1]
        subprocess.run([sys.executable, "tools/download_tool.py", "binutils", str(binutils), "--tag", tag], check=True)
    cfg = json.loads((out / "config.json").read_text())
    objs = [u["object"] for u in cfg["units"]]
    script, elf, dol = out / "gnu.ld", out / "gnu.elf", out / "gnu.dol"
    script.write_text(make_script(objs))
    rsp = out / "gnu.rsp"
    rsp.write_text("\n".join(objs))
    subprocess.run([str(binutils / f"powerpc-eabi-ld{exe}"), "-EB", "--no-check-sections", "--no-warn-mismatch",
                    "-T", str(script), "-Map", str(out / "gnu.map"), "-o", str(elf), f"@{rsp}"], check=True)
    subprocess.run([str(dtk), "elf2dol", str(elf), str(dol)], check=True)
    want = (Path("config") / a.version / "build.sha1").read_text().split()[0]
    got = hashlib.sha1(dol.read_bytes()).hexdigest()
    print(f"{a.version}: {got} {'OK' if got == want else 'MISMATCH, expected ' + want}")
    sys.exit(got != want)


if __name__ == "__main__":
    main()
