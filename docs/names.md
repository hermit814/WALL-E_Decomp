# Where the names come from

Every parameter and local variable of the hand-written game files (`src/RT`, `src/NG/Source/Engine`,
`include/engine/engine.h`), 23,872 names, state of 28 December 2026:

| Origin | Names |
| --- | --- |
| Debug info of WALL-E for the same function | 11,857 |
| The same function in one of the Evil Engine decompilations | 2,751 |
| Chosen for this project, because no source has the name | 9,264 |

- The last group is listed in [names_mine.tsv](names_mine.tsv), one name per line with its file and
  function. These are the names to correct when a better source turns up. When a name changes, the
  machine code stays the same.
- The order of the sources: the debug info of WALL-E always wins, then the Evil Engine
  decompilations when they have the same function, then a name that describes the variable.
- Functions, classes, members and global variables are not in this list. Nearly all of these names
  come from the debug info and the symbol table. Macros, constants and enumerators are missing in
  the list too, and some of those were chosen for this project as well.
- Most event numbers are written with the name that has this hash value (`eEventReset` is
  `xStrHash("Reset")`).

The Evil Engine decompilations: bfbb, evilengine, incredibles, n100f, rat, rotu,
spatula-reforged-decomp and tssm-decomp-fork.
