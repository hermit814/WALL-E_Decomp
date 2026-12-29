# Scripts and notes of the decompilation

The build does not need this folder. It keeps the tools that were used to decompile the game, so that
the work can go on from here, or start from here for another game with the same engine.

- `INDEX.md` - every script with a line about what it does.
- `NOTES.md` - what was found out about the compiler, the engine and the tools.
- `scripts.tar.xz` - the scripts, and the working copies of the hand-written files and headers. They
  contain directives (`//@ ...`) for the tools that the files in `src/` do not have.
- `state.tar.xz` - intermediate data: the debug info in the form the scripts use, drafts, lists of what
  matches. It is made from the original game files, so git ignores it. It only exists in the
  folder it was copied to.

The scripts expect `scripts.tar.xz` and `state.tar.xz` to be unpacked in `/root`, this repository in
`/home/claude/walle`, and the decompilations of the Evil Engine games in `/root/ee`.
