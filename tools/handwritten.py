#!/usr/bin/env python3
"""
The hand-written game files (src/RT, src/NG/Source/Engine) in the build.

The original game code was compiled as eight large texts: WAD00.cpp .. WAD04.cpp of RT and
WAD00.cpp .. WAD02.cpp of NG include all the other files. Such a text only works when every file is
complete, and the hand-written files are not there yet. Until then each of them is compiled on its
own, together with its context: the declarations, inline functions and constants of the other files
that the compiler had seen in the original text. The contexts are in
config/handwritten/context.tar.xz.

The objects are then merged into the object of the unit. For each function the version is taken that
is equal to the original; when neither is, the hand-written one. This is only for the comparison
(objdiff, report.json, progress). The game is linked from the original objects as long as a unit is
not complete.

usage:
  handwritten.py prepare OUTDIR --compiler EXE [--wrapper EXE]
  handwritten.py compile SOURCE OUTPUT --dir OUTDIR --compiler EXE [--wrapper EXE]
  handwritten.py merge MACHINE ORIGINAL OUTPUT --dir OUTDIR --unit UNIT
"""
import argparse
import difflib
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tarfile
import zlib
from collections import defaultdict
from pathlib import Path
from typing import Dict, List, Optional, Tuple

ROOT = Path(__file__).resolve().parent.parent
ARCHIVE = ROOT / "config" / "handwritten" / "context.tar.xz"
FILES = ROOT / "config" / "handwritten" / "files.json"
TYPES = ROOT / "include" / "engine" / "types.h"
HAVOK_MATH = ROOT / "include" / "engine" / "havok_math.h"

CFLAGS = (
    "-nodefaults -proc gekko -align powerpc -enum int -fp hardware -Cpp_exceptions off -RTTI off"
    " -O4,p -inline auto -func_align 16 -sdata 0 -sdata2 0 -fp_contract on -enc SJIS"
    " -str pool,readonly -ipa file -use_lmw_stmw on -lang=c++ -msgstyle gcc -maxerrors 20 -w off"
).split()
# The NG half of the game: one pass of the optimiser less, no aligned functions
CFLAGS_NG = "-func_align 4 -O3,p".split()
DEFINES = "#define HK_BODIES\n#define HK_VECTOR4_CTORS\n#define INLINE_DTORS\n"


def run(args: argparse.Namespace, flags: List[str]) -> None:
    command = [args.wrapper] if args.wrapper else []
    result = subprocess.run(command + [args.compiler] + flags, capture_output=True, text=True, errors="replace")
    if result.returncode:
        sys.exit(result.stdout + result.stderr)


# --- header ---------------------------------------------------------------------------------------


def blocks(text: str) -> Dict[str, Tuple[int, int]]:
    """Inline functions of types.h that a source file may define itself: '//@ NAME' up to the next mark"""
    marks = [(m.start(), m[1]) for m in re.finditer(r"(?m)^//@ (\S+)[^\n]*\n", text)]
    ends = [m.start() for m in re.finditer(r"(?m)^//@ ", text)] + [len(text)]
    result = {}
    for start, name in marks:
        end = next(e for e in ends if e > start)
        result.setdefault(name, (start, end))
    return result


# --- context --------------------------------------------------------------------------------------


def code_lines(text: str) -> List[int]:
    return [i for i, l in enumerate(text.split("\n")) if l.strip() and not l.strip().startswith("//")]


def line_sum(line: str) -> int:
    return zlib.crc32(line.rstrip().encode("utf-8", "replace")) & 0xFFFF


def assemble(source: str, context: Dict) -> str:
    """The text for the compiler: the context with the source file in its place"""
    lines = source.split("\n")
    code = code_lines(source)
    sums = [line_sum(lines[i]) for i in code]
    old = context["sums"]
    if sums == old:
        place = {k: k for k in range(len(old) + 1)}
    else:
        # The file was edited: find the places of the insertions again
        place = {len(old): len(code)}
        for tag, a0, a1, b0, b1 in difflib.SequenceMatcher(None, old, sums, autojunk=False).get_opcodes():
            for k in range(a0, a1):
                place[k] = b0 + (k - a0) if tag == "equal" else b0
    before = defaultdict(list)
    for k, text in context["insert"]:
        n = place[k]
        before[code[n] if n < len(code) else len(lines)].append(text)
    drop = {code[place[k]] for k in context["drop"] if place[k] < len(code) and sums[place[k]] == old[k]}
    out = [context["front"]]
    for i, line in enumerate(lines + [""]):
        out += before.get(i, [])
        if i in drop:
            continue
        if context["header"]:
            # A header: its functions are compiled as ordinary functions, the original has a copy of each
            line = re.sub(r"^inline ", "", line)
        out.append(line)
    out.append(context["back"])
    return "\n".join(out)


def prepare(args: argparse.Namespace) -> None:
    out: Path = args.outdir
    shutil.rmtree(out / "context", ignore_errors=True)
    (out / "context").mkdir(parents=True)
    (out / "own").mkdir(exist_ok=True)
    own: Dict[str, List[str]] = {}
    with tarfile.open(ARCHIVE) as tar:
        for member in tar:
            data = tar.extractfile(member)
            assert data is not None and re.fullmatch(r"[\w.-]+\.json", member.name), member.name
            text = data.read()
            if member.name == "own.json":
                own = json.loads(text)
            else:
                (out / "context" / member.name).write_bytes(text)
    types = TYPES.read_text(encoding="utf-8")
    math = HAVOK_MATH.read_text(encoding="utf-8")
    sys.path.insert(0, str(ROOT / "tools"))
    main, anon = split_anonymous(types)
    (out / "types_main.h").write_text(main, encoding="utf-8")
    (out / "types_anon.h").write_text(anon, encoding="utf-8")
    # Files that define functions which types.h has as inline functions get a header without them
    marks = blocks(types)
    for name, functions in own.items():
        text = types
        for start, end in sorted((marks[f] for f in functions if f in marks), reverse=True):
            text = text[:start] + text[end:]
        (out / "own" / name).write_text(text, encoding="utf-8")
    source = out / "engine.pch++"
    source.write_text(DEFINES + '#include "types_main.h"\n' + math, encoding="utf-8")
    target = out / "allhkb.mch"
    run(args, CFLAGS + ["-i", os.path.relpath(out), "-precompile", os.path.relpath(target), os.path.relpath(source)])


# Classes that contain a class of an unnamed namespace
WITH_ANONYMOUS = [
    ("struct zQueue {", "struct zQueue;"),
]


def split_anonymous(text: str) -> Tuple[str, str]:
    """
    The classes in unnamed namespaces go to a header of their own. Their symbols contain the name of the
    source file (@unnamed@WAD02_cpp@), so they cannot come from the precompiled header.
    """
    moved = []
    for head, forward in WITH_ANONYMOUS:
        if "\n" + head + " //" not in text:
            continue  # defined in its source file
        start = text.index("\n" + head + " //") + 1
        end = text.index("\n};\n", start) + 4
        if head.startswith("namespace"):
            end = text.index("}\n", end) + 2
        moved.append(text[start:end].rstrip("\n"))
        text = text[:start] + forward + "\n" + text[end:]
    lines = text.split("\n")
    main, anon = [], []
    begin = None
    depth = 0
    conditions = []
    for k, line in enumerate(lines):
        if re.match(r"\s*#\s*if", line):
            conditions.append([depth, None])
        elif re.match(r"\s*#\s*(else|elif)", line) and conditions:
            if conditions[-1][1] is None:
                conditions[-1][1] = depth
            depth = conditions[-1][0]
        elif re.match(r"\s*#\s*endif", line) and conditions:
            before = conditions.pop()
            depth = depth if before[1] is None else before[1]
        elif not line.lstrip().startswith("#") and not (k and lines[k - 1].endswith("\\")):
            if depth == 0 and begin is None and re.match(r"namespace\b[^;]*\{", line):
                begin = k
            bare = re.sub(r"//.*|'(?:\\.|[^'\\])'|\"(?:\\.|[^\"\\])*\"", "", line)
            depth += bare.count("{") - bare.count("}")
        if begin is None:
            main.append(line)
        elif depth == 0:
            part = lines[begin : k + 1]
            begin = None
            joined = "\n".join(part)
            if not re.search(r"namespace\s*\{", joined):
                main.append(joined)
            elif "\n#" in joined:
                # Preprocessor lines between the braces belong to the main header
                first = next(i for i, x in enumerate(part) if x.startswith("#"))
                last = max(i for i, x in enumerate(part) if re.match(r"\s*(struct|class|enum|union)\s+\w+;", x))
                main += part[first:last]
                anon.append("\n".join(part[:first] + part[last:]))
            else:
                anon.append(joined)
    return "\n".join(main), "\n".join(anon + moved) + "\n"


def compile_file(args: argparse.Namespace) -> None:
    out: Path = args.output
    context = json.loads((args.dir / "context" / context_name(args.source)).read_text(encoding="utf-8"))
    # The compiler puts the name of the text into the symbols of unnamed namespaces
    folder = out.with_suffix("")
    folder.mkdir(parents=True, exist_ok=True)
    text = folder / context["unit"]
    source = args.source.read_text(encoding="utf-8")
    with open(text, "w", encoding="utf-8", newline="\n") as f:
        f.write(assemble(source, context))
    flags = CFLAGS + (CFLAGS_NG if context["ng"] else [])
    flags += ["-i", os.path.relpath(args.dir), "-i", os.path.relpath(TYPES.parent)]
    run(args, flags + ["-c", os.path.relpath(text), "-o", os.path.relpath(out)])


def context_name(source: Path) -> str:
    path = source.resolve().relative_to(ROOT / "src").as_posix()
    return path.replace("/", "-") + ".json"


# --- merging --------------------------------------------------------------------------------------

SHT_SYMTAB, SHT_STRTAB, SHT_RELA, SHT_NOBITS = 2, 3, 4, 8
R_ADDR32, R_REL24, R_REL14, R_SDA21 = 1, 10, 11, 109
STB_LOCAL, STB_GLOBAL, STT_FUNC = 0, 1, 2
SHN_UNDEF, SHN_LORESERVE = 0, 0xFF00
COMMENT_HEADER = 0x2C  # section .comment of the compiler: header, then 8 bytes for every symbol


class Section:
    def __init__(self, name: str, fields: Tuple[int, ...], data: bytes) -> None:
        self.name = name
        self.type, self.flags, self.addr, self.size, self.link, self.info, self.align, self.entsize = fields
        self.data = data
        self.relocations: List[Tuple[int, int, int, int]] = []  # offset, type, symbol, addend


class Symbol:
    def __init__(self, name: str, value: int, size: int, info: int, other: int, section: int) -> None:
        self.name, self.value, self.size, self.info, self.other, self.section = name, value, size, info, other, section
        self.comment = bytes(8)  # alignment and flags, in section .comment

    @property
    def local(self) -> bool:
        return self.info >> 4 == STB_LOCAL

    @property
    def function(self) -> bool:
        return self.info & 15 == STT_FUNC


class Elf:
    def __init__(self, path: Path) -> None:
        data = path.read_bytes()
        assert data[:6] == b"\x7fELF\x01\x02", path
        self.header = data[:52]
        offset, = struct.unpack_from(">I", data, 32)
        count, names = struct.unpack_from(">HH", data, 48)
        raw = [struct.unpack_from(">10I", data, offset + 40 * i) for i in range(count)]

        def string(base: int, at: int) -> str:
            return data[base + at : data.index(b"\0", base + at)].decode("latin-1")

        self.sections = [
            Section(string(raw[names][4], h[0]), (h[1], h[2], h[3], h[5], *h[6:]), b"" if h[1] == SHT_NOBITS else data[h[4] : h[4] + h[5]])
            for h in raw
        ]
        self.symbols: List[Symbol] = []
        for h in raw:
            if h[1] == SHT_SYMTAB:
                for at in range(h[4], h[4] + h[5], 16):
                    name, value, size, info, other, section = struct.unpack_from(">IIIBBH", data, at)
                    self.symbols.append(Symbol(string(raw[h[6]][4], name), value, size, info, other, section))
        for s in self.sections:
            if s.name == ".comment" and len(s.data) == COMMENT_HEADER + 8 * len(self.symbols):
                for i, symbol in enumerate(self.symbols):
                    symbol.comment = s.data[COMMENT_HEADER + 8 * i :][:8]
        for h in raw:
            if h[1] == SHT_RELA:
                target = self.sections[h[7]]
                for at in range(h[4], h[4] + h[5], 12):
                    where, info, addend = struct.unpack_from(">IIi", data, at)
                    target.relocations.append((where, info & 255, info >> 8, addend))

    def functions(self) -> Dict[str, Symbol]:
        return {
            s.name: s
            for s in self.symbols
            if s.function and 0 < s.section < SHN_LORESERVE and self.sections[s.section].name.startswith(".text")
        }

    def body(self, symbol: Symbol) -> Tuple[bytes, List[Tuple[int, int, int, int]]]:
        section = self.sections[symbol.section]
        end = symbol.value + symbol.size
        relocations = [(r[0] - symbol.value, *r[1:]) for r in section.relocations if symbol.value <= r[0] < end]
        return section.data[symbol.value : end], relocations

    def masked(self, symbol: Symbol) -> List[int]:
        """The code without the fields that the linker fills in"""
        code, relocations = self.body(symbol)
        words = list(struct.unpack(f">{len(code) // 4}I", code[: len(code) & ~3]))
        for where, kind, _, _ in relocations:
            words[where // 4] &= {R_ADDR32: 0, R_REL24: 0xFC000003, R_REL14: 0xFFFF0003, R_SDA21: 0xFFE00000}.get(kind, 0xFFFF0000)
        return words

    def write(self, path: Path) -> None:
        # Local symbols come first
        order = [0] + [i for i in range(1, len(self.symbols)) if self.symbols[i].local]
        first_global = len(order)
        order += [i for i in range(1, len(self.symbols)) if not self.symbols[i].local]
        number = {old: new for new, old in enumerate(order)}
        strings = bytearray(b"\0")
        table = bytearray()
        for i in order:
            s = self.symbols[i]
            at = len(strings) if s.name else 0
            if s.name:
                strings += s.name.encode("latin-1") + b"\0"
            table += struct.pack(">IIIBBH", at, s.value, s.size, s.info, s.other, s.section)
        for s in self.sections:
            if s.type == SHT_SYMTAB:
                s.data, s.info = bytes(table), first_global
                self.sections[s.link].data = bytes(strings)
            elif s.name == ".comment":
                s.data = s.data[:COMMENT_HEADER] + b"".join(self.symbols[i].comment for i in order)
            elif s.type == SHT_RELA:
                s.data = b"".join(
                    struct.pack(">IIi", w, number[n] << 8 | k, a) for w, k, n, a in sorted(self.sections[s.info].relocations)
                )
        names = bytearray(b"\0")
        out = bytearray(self.header)
        headers = []
        shstrtab = struct.unpack_from(">H", self.header, 50)[0]
        at = []
        for s in self.sections:
            at.append(len(names) if s.name else 0)
            if s.name:
                names += s.name.encode("latin-1") + b"\0"
        self.sections[shstrtab].data = bytes(names)
        for s, name in zip(self.sections, at):
            if s.type and s.align > 1:
                out += b"\0" * (-len(out) % s.align)
            offset = len(out) if s.type else 0
            size = s.size if s.type == SHT_NOBITS else len(s.data)
            headers.append(struct.pack(">10I", name, s.type, s.flags, s.addr, offset, size, s.link, s.info, s.align, s.entsize))
            out += s.data
        out += b"\0" * (-len(out) % 4)
        struct.pack_into(">I", out, 32, len(out))
        struct.pack_into(">H", out, 48, len(self.sections))
        out += b"".join(headers)
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(out)


def merge(args: argparse.Namespace) -> None:
    unit = Elf(args.machine)
    original = Elf(args.original)
    wanted = {n: s for n, s in original.functions().items() if not n.startswith("gap_")}
    machine = unit.functions()
    text = next(i for i, s in enumerate(unit.sections) if s.name == ".text")
    code = bytearray(unit.sections[text].data)
    by_name = {s.name: i for i, s in enumerate(unit.symbols) if s.name}
    contexts: Path = args.dir / "context"
    taken: Dict[str, List[str]] = {}
    data = bytearray()  # constants of the hand-written files
    data_section: Optional[int] = None
    for name in json.loads(FILES.read_text(encoding="utf-8"))[args.unit]:
        own = json.loads((contexts / context_name(ROOT / "src" / name)).read_text(encoding="utf-8"))["functions"]
        elf = Elf(args.dir / "obj" / Path(name).with_suffix(".o"))
        have = elf.functions()
        symbols: Dict[int, int] = {}
        constants: Dict[int, int] = {}
        for function in own:
            if function not in have or function not in wanted:
                continue
            goal = original.masked(wanted[function])
            if function in machine and elf.masked(have[function]) != goal and unit.masked(machine[function]) == goal:
                continue
            taken.setdefault(name, []).append(function)
            if function in machine:
                # The machine-written version steps back
                unit.symbols[by_name[function]].name += "$machine"
                number = len(unit.symbols)
                unit.symbols.append(Symbol(function, 0, 0, machine[function].info, 0, text))
                del machine[function]
                by_name[function] = number
            elif function in by_name:
                number = by_name[function]
                unit.symbols[number].info = have[function].info
                unit.symbols[number].section = text
            else:
                number = by_name[function] = len(unit.symbols)
                unit.symbols.append(Symbol(function, 0, 0, have[function].info, 0, text))
            code += b"\0" * (-len(code) % 16)
            body, relocations = elf.body(have[function])
            unit.symbols[number].value, unit.symbols[number].size = len(code), len(body)
            for where, kind, symbol, addend in relocations:
                if symbol not in symbols:
                    s = elf.symbols[symbol]
                    if s.name in by_name and not (s.name.startswith("@") and s.name[1:].isdigit()):
                        symbols[symbol] = by_name[s.name]
                    elif s.local and 0 < s.section < SHN_LORESERVE:
                        # A constant without a name of its own
                        if data_section is None:
                            data_section = len(unit.sections)
                            unit.sections.append(Section(".handwritten", (1, 2, 0, 0, 0, 0, 8, 0), b""))
                        section = elf.sections[s.section]
                        data += b"\0" * (-len(data) % 8)
                        symbols[symbol] = len(unit.symbols)
                        unit.symbols.append(Symbol(s.name, len(data), s.size, s.info, s.other, data_section))
                        data += section.data[s.value : s.value + s.size] or b"\0" * s.size
                    else:
                        symbols[symbol] = by_name[s.name] = len(unit.symbols)
                        unit.symbols.append(Symbol(s.name, 0, 0, STB_GLOBAL << 4 | s.info & 15, s.other, SHN_UNDEF))
                unit.sections[text].relocations.append((len(code) + where, kind, symbols[symbol], addend))
            code += body
    unit.sections[text].data = bytes(code)
    if data_section is not None:
        unit.sections[data_section].data = bytes(data)
    unit.write(args.output)
    merged = unit.functions()
    equal = {n for n, s in merged.items() if n in wanted and unit.masked(s) == original.masked(wanted[n])}
    by_hand = sum(1 for functions in taken.values() for x in functions if x in equal)
    with open(args.output.with_suffix(".txt"), "w", encoding="utf-8", newline="\n") as f:
        f.write(f"{len(equal)} of {len(wanted)} functions are equal to the original, {by_hand} of them from hand-written files\n")
        for name, functions in taken.items():
            f.write(f"\n{name}\n" + "".join(f"    {x}{'' if x in equal else ' (differs)'}\n" for x in functions))


def main() -> None:
    parser = argparse.ArgumentParser()
    commands = parser.add_subparsers(dest="command", required=True)
    p = commands.add_parser("prepare")
    p.add_argument("outdir", type=Path)
    c = commands.add_parser("compile")
    c.add_argument("source", type=Path)
    c.add_argument("output", type=Path)
    c.add_argument("--dir", type=Path, required=True)
    for x in (p, c):
        x.add_argument("--compiler", required=True)
        x.add_argument("--wrapper")
    m = commands.add_parser("merge")
    m.add_argument("machine", type=Path)
    m.add_argument("original", type=Path)
    m.add_argument("output", type=Path)
    m.add_argument("--dir", type=Path, required=True)
    m.add_argument("--unit", required=True)
    args = parser.parse_args()
    {"prepare": prepare, "compile": compile_file, "merge": merge}[args.command](args)


if __name__ == "__main__":
    main()
