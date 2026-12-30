# Notes of the decompilation

What was found out about the compiler, the engine and the tools, in the order in which it was found.
Later notes correct earlier ones.

# working notes (turn 3)
- goal: whole src byte matching. tools in ~/w/tools, project /home/claude/walle (git), deliver to device folder WALL-E_Decomp via tgz+apply.py (CRLF aware)
- keep outputs short; RESULT pickles: p9.pkl (RT), n6.pkl (NG), m9.pkl merged
- FOUND: .debug_line gives source line per instr (tools/ln.py fn), DIE tree tools/die.py, rows of own snippets tools/rw.py; -sym dwarf-2 on own compile reproduces rows
- FOUND: globals in .rodata are `const` (static const xVec3 m_Null, xVec3 has no ctor => POD) -> compiler keeps loads across stores
- FOUND: 51 funcs have no inlining at all -> wrap with dont_inline (reason unknown); all compiler option names in /tmp/str.txt
- attr 0x2020 in func DIE = list of global var DIE refs used
- WRITING tools/dc3.py: class Fn3(Fn) = line/variable driven decompiler (webs + DWARF vars bound by reg/scope/line, statements sorted by .debug_line, switch tables, inf loops); Ren3 renderer; opts start with 'L'

# TURN 3 STATE (update after every delivery)
- LAST DELIVERED COMMIT: aec966f (checkpoint 1: game 5,995 fn / 440 KB). Deliver with: tools/readme.py; tools/pack.sh <last> "msg"; device_commit_files; device_bash apply.py
- Steps before: merge verified results -> `VOPTS=inl python3 tools/ver.py 0,1,2,3,4,5,6,7 accN.pkl 0 a.pkl,b.pkl`; make finN.pkl (R of accN + drafts .nm of runs); `python3 tools/mksrc.py finN.pkl`; `python3 gx/mksrc.py /root/w/gx3.pkl`; merge Msl_c into Msl_C; configure + ninja; sha1 check REV0-2.
- inl/lib.h = real inline functions (names + sizes from the debug map). tools/libchk.py checks debug sizes (-O1 -inline off) and retail code; tools/var.py FILE tries bodies; tools/dsz.py REGEX lists debug sizes; tools/lib.py = template engine that finds the expansions (CH kinds lb = apply?, le = equivalent function); tools/hits.py ACC N lists weak retail functions that occur expanded; tools/mine.py lists recurring one-line clusters.
- RT WAD03 is compiled with `#pragma merge_float_consts on` (individually addressed constants). NG units have pools now too (pool/NG_*).
- debug build flags: -O1 -inline off. Debug sizes of nested inline calls tell the exact structure.
# SCALEFORM (TGT=gx) STATE
- header/library: inl/gx/{tmpl.h,lib.in,extra.txt,defarg.txt,static.txt,ban.txt}; rebuild `tools/gxh.sh 6` (must end rc 0 hdr errs 0 0); weak functions: `TGT=gx python3 tools/uvar.py - all` (1,149 fn / 219,412 B), leftovers `uv.py REGEX N`, diffs `udiff.py REGEX N DL`; strong functions: `tools/grun.sh OUT OPTS SKIP [units]` (g5.pkl = 659 fn / 22,276 B)
- whether a weak/template function matches depends on what was compiled before it in the unit -> test whole units in address order (inline trees are changed in place)
- open: new X(args)/ctors, thunks (vtable emission), strong dtors, atomics loop, varargs calls, class by value args, unit builder/mksrc for GX, jpeg (93-117) + zlib (118-121)
# STATE after the worker restart (turn 3, 2nd half)
- Scaleform compiler is **Wii/1.0a** (superset of matches of 1.0); jpeg/zlib too, flags `-O2,p -inline on -func_align 4`, zlib additionally `-align powerpc,array` + `#pragma legacy_struct_alignment on`
- hand-written complete units: work files ~/w/jpeg, ~/w/zlib, ~/w/msl (fdlibm, flags `-O4,p -inline auto -func_align 4 -use_lmw_stmw on`, compiler Wii/0x4201_127, func_align AFTER -O4,p); list tools/handlist.py; `tools/puthand.py` copies them into the project (objects.json, matching.json, splits). check: tools/jj.sh NAME.. (jpeg/zlib), tools/m1.sh NAME.. (MSL_C), tools/j2.sh FILE UNIT; tools/cc1.py also checks offsets + data. tools/ff.py finds compiler/flags. tools/uf.py UNIT = functions+data of a unit
- project commit b86e23d = jpeg+zlib linked from source (103 units), not delivered yet
- GENERIC ENGINE for libraries without DWARF: env TGT=hk|fm|bk|hb|sd|ms|tr (tools/cfg.py LIBT: prefixes, compiler, flags), tools/ug.py turns every function into a C style function (mangled name, self parameter, types from the mangled name, result type inferred); run `TGT=hk python3 tools/ver.py 0,1,..,356 OUT.pkl` with VOPTS='|mo|ret=v|ret=i|ret=f|bool,mo|ih,mo,bool|pa|pa,mo|L,nl|L,nl,mo'; leftovers tools/ub.py RESULT [REGEX N]; drafts+diffs tools/us.py RESULT REGEX N DL (env MAX=, SORT=score); flags test tools/lfl.sh LIB VER FLAGS
  first results: hk 915 fn, sd 291, fm 584 (flags should be -O4,s without fp_contract: 595), bk 18, hb 135, ms 16, tr 21
- Scaleform unit builder: tools/mkgx.py RESULT (not run yet), results g6.pkl (683 strong fn, compiler 1.0a), weak: bg/uvar.pkl (1,173 fn / 229,720 B)
# STATE CHECKPOINT 2 (session 3 of turn 3)
- project HEAD 87344aa = checkpoint 2, DELIVERED (REV0 11,614 fn, 1,046,420 B = 14.97 %, 126 units linked, all three DOLs verified); file DELIVERED holds the last delivered commit
- delivery steps now: `VOPTS=inl python3 tools/ver.py 0,..,7 accN.pkl 0 a.pkl,b.pkl`; finN.pkl(+.nm); `python3 tools/mksrc.py finN.pkl` (~70 s); `TGT=gx NP=2 python3 tools/mkgx.py g6.pkl all`; `python3 tools/puthand.py`; `TGT=<lib> python3 tools/mklib.py <lib>N.pkl` for hk fm sd hb bk ms tr (DRY=1 writes to /tmp/mklib); configure+ninja for REV0-2 (/tmp/b12.sh); tools/readme.py; tools/pack.sh
- flags found: fm Wii/1.0a `-O4,s -inline auto -func_align 16` (no fp_contract); bk GC/3.0a5.2 -O4,p; MSL_C+Runtime Wii/0x4201_127 with lmw; .c units of SDK/libs are C99 (`-lang=c99`)
- generic engine facts: params/variables used as addresses must be POINTERS (int -> the scheduler assumes aliasing) = ug.baseuse; big globals must be declared `int X[]` (SDA vs lis/addi) = dec.bigt; .sdata2 globals are const; hardware registers 0xCC/0xCDxxxxxx volatile; `if (x == 0)` and `if (!x)` give different block layouts (option eq0); `bt` = values live past a branch become variables, `ct` = call results become variables, `ri` = __rlwimi intrinsic, `asm` = asm functions, ug.variants = text rewrites (pr nw sw so) in tools/txt.py
- tools: tools/ld.py REGEX OPT [VARIANT] [FILE] (text + side by side diff), tools/lt.py UNIT FILE.cpp (try a snippet with the library prelude), tools/posttest.py (text idioms on drafts), tools/uflag.py (compiler/flags per unit), /tmp/why.py RESULT OPT REGEX N (causes), tools/csig.py (C signatures between libs -> csig.pkl), /tmp/runall.sh N P libs.. (all libraries)
- Havok idioms: tools/hktim.py (timer, constSizeToRow, breakpoint, base dtor) and tools/hkpost.py (dealloc, array dtor, removeReference) + inl/lib_hk.h

# AFTER CHECKPOINT 2 (delivered 87344aa)
- tools/lsearch.py OUT PRIOR [MAX] [REGEX] (TGT=lib, env ROUNDS TL NP SHARD) = option search per function (hill climbing on score, many variants per compile); state = option set incl. text variants (bk fo vp sw so nw pr ts tr); new engine options: ga (address of a global kept in a callee-saved register = variable), noiv+dt (pointer walks, declarations at the top in register order), cx (old char arithmetic), ni (int function pointers)
- facts learnt (GC/3.0a5.2, also Wii/1.0a): `((xE96 *)p)[i]` with a struct element type gives pointer induction, char arithmetic gives an index register + add; constant offsets belong into the base of an indexed address; declarations at the top in register order (r31 first) fix register numbering; loop + goto behind the loop = break -> bdnz; C callee argument counts must come from the call sites (ug.callargs)
- text passes in tools/txt.py: clean() = hoist + strinit + single (always), variants swap stores tmps brk forl ptrv
- fixed bug: do-while conditions in L mode for libraries printed `v + 1 < n` after `v++` (dc3 swapn + loopsL)
- g8.pkl = Scaleform strong functions 735 (g7 678); fm7 995 fn; hk9 1,173 fn; sd8 running
- NEW OPTIONS (session 4): `er` = early returns/breaks ignored when looking for the join block (huge win: fm +91 fn in one pass; game +23 fn/10 KB) ; `wv` = register webs with several definitions incl. self updates become one variable ; `wp` = parameter registers that are modified in place (a2 = x) ; `ap`/`aq` = pointer + index addresses (second/first operand is the pointer, constant goes into the index) ; `xe` old xE<N> form, `xd` no typed base load (default now: real element structs `(*(xS48_ab12 **)p)[i].x4`, definition made by drive.elstruct) ; text variant `up` = xUpcast<N>() (second base class conversion keeps null) for fm hb hk
- dc3: analysis cache key includes `er`; loop step registers must be executed in every round (`always`)
- results: fm8 1,086 fn / 88,836 B, /tmp/lf2.pkl 1,155 (copy to fm9b), sd8 910 / 73 KB, hk10 1,238 / 69 KB, e1.pkl = game with er (23 fn / 10 KB, merge into acc16)
- hk library: flag `-use_lmw_stmw on` added (functions with FPR saves or aligned frames use _savegpr, the others stmw); hk TEMPLATE instances: inl/hk_tmpl.h (bodies of hkArray, hkLocalArray, hkpSymmetricAgent.. templates), inl/hk_cls.h (hand-written classes put into h/types.h by tools/hdrfix.py under #ifdef HK_BODIES; run after mkhdr.py), tools/hkinst.py OUT [REGEX] (explicit instances via a function `instances` that uses them; SHOW=n ERR=1), tools/hki.sh REGEX SHOW LINES, tools/hkv.py NAME FILE (alternatives); hki.pkl = 316 fn / 44,568 B (entry text = one statement, opt ('inst',)) -> mklib must write them into an `instances_<unit>` function
- mwcc FACT: a parameter `const T *`/`const T &` counts as read-only memory (unless T has a mutable member): loads through it move above stores -> const on generic parameters matters: lsearch options k0..k4 toggle it, text variants lc (const locals), pc (const pointer locals)
- mwcc FACT: "bcc L; b J; L:" = the arm held an assignment that was coalesced away: `v = c ? v : E` (tern in dc3), `if (a || !b) return;` (via in dc3), or `result = i; goto found` in a loop = inline function with return inside the loop -> phantom copies (dc3.bcopy, option nbc off), option `ol` = txt.outline (makes the inline helper), `lf` = loads in front of a loop become variables
- tools/gsearch.py OUT SKIP NEAR PASSES = option search for the game (coordinate descent), near16.pkl = newest best drafts of the game + matched (6,112 fn); tools/pat.py = histogram of differences, tools/pf.py = drafts + differences, tools/rescue.py = exact when compiled alone, tools/runq.sh = queue, /tmp/th.py REGEX HELP BODY = hand-written helper + body

# SESSION 6 (after checkpoint 2, nothing delivered since)
- header changes since checkpoint 2: h/types.h (tools/hdradd.py, mktail.py, hdrfix.py) ; pooled .bss/.data (tools/pooldef.py + ver.compile_set) ; volatile.txt ; destructors d1.pkl/gd1.pkl ; hkinst (hki2.pkl) ; Havok flag -inline noauto
- tools/guard.py = function local statics with run time initialisation folded into the declaration (`static RelativePriority priority[1] = {{..}}`) -> n1.pkl 25 fn
- /tmp/runl.py BAILS REGEX OPTS OUT = generate+compile one class of functions, LEFT=n shows what is left
- **tools/mp.py OUT NEAR[,..] SKIP[,..] = mutation permuter** (env TL seconds per function, MAXS/MINS score window, NP, ONLY=file, RX=regex, NF=max functions, SEED, PH=share of mutations near differing instructions). One function per compile, up to 120 variants per file as members of derived classes V<i>_ (vn_v<i>), about 100 variants/s per process. Saves every 20 functions (OUT, .nm, .sc). All drafts of the NEAR files are used as start population.
  tools/cx.py = parser/printer for the draft C++ (tuples; psl gives the statement of every line), tools/mut.py = mutations (Mut.m_*; WEIGHTS), tools/api.py + inl/api.txt = inline functions <-> bodies as rewrite rules, c/score.so = alignment cost (cost 0 = identical, register pair 12, wrong register 6, insert/delete 50)
  types of all expressions come from the compiler's error messages (Ev.types: Zz_ zz_ = expr;)
  helper functions are part of the tree ('helper',name,params,ret,body), parameters ('params',..): printed as //@F .. //@E and //@H lines, final() turns them into header lines
  /tmp/err2.py N SEED TOP = error rate of the mutations; /tmp/onekind.py N SEED TOP kind,kind ; /tmp/kinds.py N = improvement rate per mutation kind; tools/nd.py RESULT REGEX N shows best draft + differences
- first test: 17 of 64 random game drafts (score < .2) matched with 10 s each

## SESSION 7 (after checkpoint 2, engine/permuter stretch)
- `tools/ver.py` keeps finished jobs in OUT.d/ and resumes (FRESH=1 starts again); `tools/vr.sh OUT SKIP UNITS` = general run in the frozen copy /root/wv (env VOPTS NP TGT D). A full game run over the open functions takes ~7 min.
- `tools/mpr.sh OUT NEAR SKIP` (permuter, frozen copy) resumes too when OUT exists; FG=1 = foreground. `tools/q.sh FILE` runs a list of such commands one after another and can be restarted (FILE.done, FILE.log). Queue now: q1.txt (qsd, q3 game, qfm).
- `tools/status.py` = matched/open per library (edit FILES for new result files).
- Engine: StkTy (stack object gets the type a struct argument/return needs), clsval/`m0` (one word structs used as numbers -> `.data`), foldtmp for 4 byte by-value structs, bfchain (several bit field stores merged by the compiler), ptr-to-member arguments (pmarg), anonymous initialised arrays (`adat`/`adat0`/`adtx` -> `T x = {..}` or `arr_N[]`), ctrargs with r3, char arrays instead of `char tmp` on the stack, references made from integers.
- LIB mode of the permuter works (qsd test: 7 of 24 in 90 s).
- Allocation helpers of the original (names/sizes in dsz.pkl, debug -O1 build): `Delete<H,T>(const H&, T*)` -> `DeleteHelperClass<H,T>::Delete` (36 = no dtor, 104 = `if (p) { p->~T(); CallOperatorDelete(..) }` virtual, 92 non-virtual) -> `Memory::CallOperatorDelete<H,T>(const H&, T*, DeleteMemOnlyEnum)` -> `operator delete(void *, GlobalHeapEnum)` (40: `if (p) FreeGlobalHeap(p, h)`); `DeleteArray<H,T>(const H&, T*, unsigned long)`, `NewArray<...>` (192/212). NEVER print the whole list (9k tokens).
- **inl/mem.h now has the original allocation templates** (Delete/DeleteArray/NewArray...), `tools/heapn.py` rewrites the expanded text (option `nhp` off): many near misses match at once. The debug map (dsz.pkl) lists ALL inline functions/templates of the original with sizes -> best source for further inline helpers (HeapArray, PoolList, NodeList ... still open).
- destructors with bodies: dc3.undtor + isdt (option `ndt` off); weak ones need the body in the header (error 'redefined').
- **FLAG FOUND: the NG units (NG WAD00-02) are compiled with `-func_align 4`** (addresses not 16-aligned, no nops in front of loops); emit.setunit() adds it (compile_set, mp.Ev). Bink too. configure.py must get it for NG units (cflags) before linking units from source.
- hand work: tools/hb.py FILE (OUT=hand1.pkl) tests written bodies and shows differences; inl/npc2.h = recovered inline members (names from dsz.pkl); inl/text.txt + tools/txfold.py = text templates; tools/fixn.py = Sext Fix functions (38 of 46 matched, fx1-fx4.pkl); tools/famx.py = text of a matched function applied to functions with the same instructions; tools/fam.py lists families.

## SESSION 8 (after v6; Scaleform work)
- v6 = 11 fn, fm13 2, hk14 7, bk9 1, ms9/tr9/hb9/sd12 0: the general engine is saturated for small libs. SKIP already has v6.
- inl/weak.h (418 inline game functions as templates) is in lib.FILES; filters weakok/clsok in lib.py; NOWEAK=1 switches it off.
- **Scaleform debug library is compiled with `-O4,p -inline off`** (not -O1): sizes in dsz.pkl are an exact test for inline bodies. `TGT=gx python3 tools/libchk.py REGEX` compares.
- Scaleform header pipeline: `inl/gx/lib.in` (hand written inline functions, one per line) -> tools/gxlib.py -> lib.h; `inl/gx/tmpl.h` sections `=== name ; needs ..` (class templates; `gxfuncs` = free function templates, GAlg, GMath2D); `inl/gx/rets.txt` (mangled name + mangled return type), `inl/gx/static.txt`; `timeout 580 bash tools/gxh.sh 14` must end `rc 0`. After changes: `rm -f bg/lib/T.*; python3 /tmp/gxib.py` (finds template instances that do not compile -> inl/gx/gxibad.txt).
- /tmp/ml.txt = list of the inline functions of the debug map that are still missing (class: name:args+c+size); /tmp/miss.py + /tmp/ml.py make it.
- lib.py for gx: GXI/gxinst = members of container templates (GPtr, garray, ...) recognised as expansions, instance chosen by the class of the object (instof); stfwd = value read back from memory; rvref = by-reference argument that is a register value; constructors/destructors of LOCAL objects recognised (scend marker -> drive.scopes braces).
- tools/gxt.py = text clean-ups (static_cast variables, GPtr holders, init merge, GPtr results).
- hidden result pointer: dec.hidret / dec.nontriv (class with destructor or copy constructor of any size).
- `(a || f(b))` with a call in the second condition is merged now (option ncc = off); signed compare of unsigned expressions gets a cast (uexpr).
- tools/ctd.py OUT SKIP [UNITS] = constructors/destructors: compiles the empty version, decompiles that and subtracts it (needs `@init` lists: F.minit). tools/so.py START N LO HI 'OPTS' [RX] = open functions by size with differences; tools/whyt.py FUNC TPL = why a template is not recognised; /tmp/ab.py N SEED OPT (SRC=, SMAX=, ERR=n) = score of a random sample.
- g10.pkl = 143 new Scaleform functions (15,812 B).

## Stretch 23 Dec (after checkpoint 2, not delivered yet)
- **mutable**: a class with a non-pointer `mutable` member (also in a base or member object) makes loads through a const `this`/const pointer ordinary (late in the schedule, not CSE'd over calls). `mutable T *p` does NOT count (mwcc quirk). List: inl/gx/mutable.txt (game: inl/mutable.txt not made yet; xtextbox is a candidate). Tools: tools/mutall.py, tools/muttest.sh CLASS,.. , tools/mutt.py, tools/mutcmp.py; HDIR= selects another header directory.
- `ushort/uchar == 'c'` gives cmpwi, `== 38` cmplwi (dec.py + cmp3 emit char literals).
- `bool v = a && b;` instead of int v = 0; if (a && b) v = 1; (gxt.boolcond) ; containers through operator[] and size() (gxt.cont), GASString::ToCStr()/GetSize() (gxt.acc) -> exact matches.
- symbolic induction variables in loops (dc3.loop: along/sder/der2), several step expressions (loops3 'bind'), order of loop variables = order of their definitions.
- option `oln`: statements of one source line that contain a loop -> helper function (txt.marko/cuto).
- strong functions of a unit: inl/gx/u_<Unit>.h parts are now put in front of the first function that comes later in the unit (lib.unitparts, ver.compile_set_), with auto_inline on; final source has to do the same.
- varargs functions work for gx/game too (dec.py vafix); beq;beq (dupbr).
- GSKIP = list of gx result files (opn.py reads it). New: g15m g15 qgx(71 by permuter) gh2..gh7 g16 gc5.
- tools: dr.py REGEX OPTS (fresh draft + score), dsn.py FILE (compile a snippet, disassemble), dcls.py CLASS (debug info of a class), nb.sh RESULT LO HI N, qdiff.py RESULT NEAR RX (what the permuter changed), bailx.py RESULT RX, lnx.py NAME (asm with source lines), ab.py (copied from /tmp).

## Stretch 23 Dec, second part (checkpoint 3 delivered = b129163, 14,397 functions)
- **First function of a file that has something to schedule is scheduled differently** -> DUMMY function in ver.compile_set, mp.py, hkm.py, aperm.py (NODUMMY=1 off).
- Paired singles: `__vec2x32float__ z = 0.0f;` = unnamed 8-byte .rodata + psq_lx; float->vector = ps_merge00 f,f,f; `c - a*b` on vectors compiles to ps_msub (compiler bug) -> originals use asm {} blocks with register variables; loads in C, arithmetic in asm.
- Debug map holds all Havok objects (-O1 -inline off sizes; tools/hkdbg.py).
- .bss/.data: objects with destructors are preceded by a 12-byte record (+4 gap when 8-aligned); pool singles count from the third object on (tools/pooldef.py).
- Animation callbacks an*CB/Check are static: r3 = transition, r4 = a1 (a1->State->CallbackData).
- Slots across blocks = pseudo registers S<off> (dc3 xslots; option nss off; known bug KeyError(None) for some 64-bit cases). psq_lu/psq_stu expanded. Vector constants (option nps off).
- Havok: classes hkVector4.. in inl/hk_cls.h, hk_decl.txt members (tools/rehk.sh), inl/hk_math.h = exact inline math (HK_BODIES), inl/hk_strong.h = functions with own unit; aperm.py = search over declaration order for asm functions.
- Tools: rederive.py OUT LIST, purge.py LIST FILES, nodraft.py NEAR OPTS OUT, renear.py NEAR OUT, rehdr.sh, chkhdr.py, hkm.py FILE [RX], abl.py.
- Source generation for a checkpoint: merge.py -> mksrc.py fin.pkl (game), mkgx.py (TGT=gx), mklib.py (TGT=lib), puthand.py, then /tmp/b12.sh (build 3 revisions), readme.py, pack.sh LAST "msg", device copy + apply.py.

## Stretch 23 Dec, third part (after checkpoint 3 = b129163)
- PATCHED COMPILERS: retail compiler accepts psq_l/psq_st displacements 0..4095 ((x & 0xfff)==x) like GC/3.0a5.2; available Wii builds -2048..2047. Seen in every function with aligned frame + saved FPR (`li r0,-8; psq_lx f31,r10,r0`) and in offsets >= 0x800. `tools/patchcc.py SRC DST 1,2,3,6,7,8,9,10,11,12` (cwd /home/claude/walle/build/compilers) made Wii/1.0p, Wii/1.0ap, Wii/0x4201_127p; cfg.py uses them for hk (1.0p) and game (0x4201_127p). THE PROJECT NEEDS THIS PATCH STEP (configure/ninja + README) at the next checkpoint. 0x4201_127 = 1.0a + 5 byte mkw patch at file offset 0x1a8540 (no special case for GQR0 in psq).
- HAVOK: built with HK_DISABLE_VECTOR4_CONSTRUCTORS (hkVector4 without ctors; `hkVector4 c; c = x;`; copy = word copies). Return type int instead of void of a called function shifts the caller's registers. RTTI gives the hierarchy (rtti.pkl). hkpSymmetricAgent<T> : hkpSymmetricAgentLinearCast<T>. In the debug map the functions behind a function in the same object = inline functions first used by it (dobj.py).
- HAVOK MATH: exact debug size + retail code as test. Vector ops: C operators on __vec2x32float__, merges/muls0/madd in asm {}, separate result variables r0,r1; `vec k = x;` -> ps_mr+ps_merge00; getColumn via byte offset; hkVector4Comparison by value; `a && b` with inlined operands -> `bool x = a; if (x) x = b;`. `const float &x` operands: `register const float &x`, `asm { lfs f, 0(x); ... }` + stores through `hkQuadReal &q = m_quad;` (applyForce/applyTorque x6 exact). tools/mthab.py = A/B test of a changed hk_math.h over matched + near functions (20 s); /tmp/abloop.py does it per block.
- hkpSymmetricAgentLinearCast processCollision (16 x 372 B) unsolved (best 0.14, specs /tmp/s1-s9.txt).
- New tools: mv.py hf.py nd.py uo.py dbgchk.py ds.py dobj.py vu.py rtti.py mkagents.py patchcc.py hkarr.py mthab.py (first line of each = usage).
- Engine: hkarr.fix (local hkArray/hkInplaceArray/hkLocalArray objects), dc4.prescan4 stack objects larger than the parameter type (off: nxo), lib.py option vf (stored values read back from memory).

## 23 Dec, fourth part (13:00-15:00): two facts that unlock most of Havok
- GAME COMPILER = `Wii/0x4201_127r`: patchcc.py plus tools/patchcc2.py (`addi rA,rB,K ... psq_stx f,0,rA` is folded into `psq_st f,K(rB)` only if rA has no other use; never psq_stu/lu).
  Found with __ct__22hkpCharacterProxyCinfo and the weak hkVector4 functions of the WADs. (Havok library itself: 1.0p folds always -> check again after the alignment fix below.)
- ALIGNED MEMBERS SWITCH THE OPTIMISER OFF. IRO_Optimizer (1.0p: 0x591c60) skips every IRO pass (copy/constant/expression propagation, CSE, loops, conditionals) if the check 0x5e1940 finds
  an expression whose type has an explicit alignment qualifier (`member __attribute__((aligned(16)))`, aligned typedef, object declared with aligned) or an asm statement without
  result (nop, sync, mtmsr, dcbt, mtfsf, twi, mfcr ...). HK_ALIGN16(...) on m_quad etc. in the original headers does this in every function that touches a vector. Sign in the code:
  `extsb r3,r0; neg r0,r3; or r0,r0,r3; srwi. r0,r0,31; beq` (hkBool test not simplified), constants not folded (`li r0,1; cmpwi r0,0`), values loaded twice.
  Test without the header: `#pragma opt_propagation off` gives nearly the same code. dumpir pragma exists. tools: /tmp/ccf.sh /tmp/chk.sh /tmp/gen25.py, gdb coverage /tmp/cov.py.

## 23 Dec, fifth part (15:00-15:45): Havok's vector header solved function by function
- `m_quad HK_ALIGNED16` in hkVector4 (inl/hk_cls.h) = the switch for the IRO passes (see fourth part). hkQuadReal has operator=(const hkQuadReal&) {m_a = ..; m_b = ..}; hkVector4::operator= is `m_quad = v.m_quad;`.
  hkMatrix3() {}, hkRotation() {}, hkTransform() {} in the class; no declared copy constructors for matrix/rotation (implicit ones match).
- MASTER HEADER: inl/hkg_math.h (game AND library); tools/mkmath.py makes inl/hk_math.h from it (parts between `#ifdef HK_VECTOR4_CTORS` and `#endif` left out). Edit only hkg_math.h, then mkmath.py.
- tools/hx.py SPEC: variants of header functions against tests in game and library at once (`%test lib|game WHAT`, `%var`, [[A:x|y]], {{perm: a, b, c}}); D=1 differences, SAVE=1 write the best into the header.
- tools/sim.py: the register colouring as a simulation (search(V, contexts)): level 0 (function itself) = declaration order; every inlining level reverses the order; each variable takes the lowest register that is free
  of already coloured interfering ones. Live ranges are read off the original code. Finds the declaration order of a header function from 2-4 places where it is used (tools/sim5.py = setCross as example).
  Result: natural declaration orders fit everywhere (e.g. _setMul3: x, y, z, a0, a1, b0, b1, t0, t1, c0, c1; setCross: k, m, a, b, p, q, c, s, v, r, u with `ps_neg m, m` in place; setMin4: r0, r1, a, c, s, b, d, t).
- inlined functions WITH asm statement get temporaries for their parameters (`addi r3,r30,32; psq_l f,8(r3)`); functions without asm (add4, setAdd4, setSub4, operator=, setAll) substitute simple parameters (`psq_l f,40(r30)`).
  "Simple" = variable + constant: a CAST in the argument (`((hkAt<..> *)a0)->m`) is not simple. -> real member access through typed pointers is needed: inl/hk_base.txt (tools/hdrfix.py) gives classes without debug info
  a base class and members ('@ hkpCapsuleShape : public hkpConvexShape' + member lines), inl/hk_void.txt lists functions that return void, inl/hk_decl.txt replaces single declarations (R|class|old|new) or adds (A|class|line).
- constness of `this`/parameters matters for the scheduler (loads from const objects are moved over stores): functions whose mangled name has no 'C' behind the class are not const.
- add3clobberW/sub3clobberW = add4/sub4 one inlining level deeper (other registers). hkMath::sin/cos are inline wrappers.
- the FIRST function of a unit is compiled without `first__` in front (compile_set does this by itself now: firsts(), env NOFIRST).
- hkClass reflection data parsed: tools/hkrefl.py -> hkrefl.pkl (73 classes).
- Havok natural sources so far: hand/hk24.txt - hk36.txt, tests in hand/ht1.txt.

## 24 Dec 10:00 — B mode explained
A function that REFERENCES an object (static, global or extern) declared with `__attribute__((aligned(N)))` is compiled in "B mode"
(constants for pointer comparisons stay in a register: `li r0,0; cmplw`, no copy propagation of parameters: `mr r29,r4; mr r3,r29`).
A local with the attribute does the same. A struct type with the attribute, or an aligned object that is not referenced, does not.
- `#pragma optimize_tail_call off` (3.0a5.2) suppresses `b X` for a last call (used for __init_user). Other pragmas found in the compiler's strings: opt_usedef_mem_limit, opt_defuse_mem_limit, ppc_opt_bclr_bcctr, ppc_opt_defuse_mem_limit, opt_pointer_analysis, opt_scalarize, opt_prelinearize, opt_rotateloops, opt_optimizenonregaccess, opt_rebuildconditionals ...

## 24 Dec 10:50 — two big finds
1. COMPILER VERSION PER UNIT: the whole Bluetooth library + DebuggerDriver was built with GC/3.0a5 (3.0a3..3.0a5 give the same), the rest of the SDK with 3.0a5.2. Six "scheduling" near misses matched at once. `/root/w/cuver.json` = unit -> compiler (used by CU mode, cuasm, cudata); env CV= tries another one. Always try CV first when only the order of `li`/hoisted constants differs.
2. `const` pointer parameters: `void GXLoadTexObjPreLoaded(const GXTexObj *obj, const GXTexRegion *region, u32 id)` with a cast to the internal struct lets the compiler keep fields in registers over other stores (no reload) and sink the stores.
3. `(void)0;` inside macros (empty ASSERT) counts for the auto-inline size: functions stay out of line like in the original.

- MSL_C + Runtime: all 184 functions match in natural unit files cu/MSL_C/*.c, cu/Runtime.PPCEABI.H/*.c (generators gen/msl_a..g.py, msl_f = scanf, msl_e = ansi_fp, msl_g = printf; strtold.c is its own master). Left: gap_00_8000446C_init (TRK exception vectors in .init, asm data).
- NEXT: TRK (TGT=tr, server `TGT=tr python3 tools/hs.py tr11f.pkl`, results trc.pkl): write natural files for all units (open: targimpl 18, msghndlr 12, mslsupp 7, msgbuf 6, support 5, dolphin_trk_glue 4, CircleBuffer 3, dolphin_trk 3, cc_gdev 3, mem_TRK 2, serpoll 2, dispatch, mainloop, nubevent, nubinit, msg). Asm in /tmp/targimpl.txt; strings in .data -> flags need `-str pool,reuse` (not readonly); try -ipa file and legacy_struct_alignment (3 drafts better with it). ACK helper: memset reply; command 0x80; length 0x40; error; ++seq; seq++; WriteUARTN. TRKDoReadMemory/WriteMemory: aligned local buf[0x820] (B mode).
- THEN: Home Menu/arc/wenc natural C++ files, libvorbis units of FMOD (FMOD drafts better with `#pragma legacy_struct_alignment on`: 9 of 10), Havok/Scaleform/game.
- FLAGS FOUND: MSL = Wii/0x4201_127m (= 0x4201_127 + tools/patchcc3.py: struct copies through pointers use the natural alignment, locals at least 4, globals natural) `-O4,p -inline auto -ipa file -func_align 4 -str pool,readonly,reuse -use_lmw_stmw on`. `-ipa file` matters for `beq X; b Y` (goto out of a then-branch that has an else).
- LESSONS: (1) `if (A) X; [reload] if (!A) Y` in the asm = plain `if (A) X; else Y` (the optimiser duplicates the test incl. the load). (2) `li r0,K; cmplw rX,r0` with small K = variable that is assigned the constant K at exactly one place. (3) implicit conversion char->unsigned char makes a temporary with a late register; `*(unsigned char *)p` keeps the declared variable. (4) int/long mix decides operand order and merging: `int x; long y; x += y + C;`. (5) `const` pointer locals/parameters (`T *const p = f();`) change register order (realloc). (6) arrays walked with an index variable (`p[idx]; idx++`) give `lbzu`; pointer variables give `lbz 1(r)`. (7) uint8 chains `a==1||a==2||a==4..7` give `addi;clrlwi;cmplwi`. (8) `memmove`-like inline helper with two returns: argument `*st` instead of the variable (Block_link). (9) pragma tester /tmp/tp2.py: "(0,0)" can also mean MISSING. (10) permuter works for MSL (TGT=ms).
- wv.py accepts now `<<<old` on the same line; cuasm.py marks register differences with `~`; /tmp/regs.py = register map wanted->own; /tmp/fl.py = search of an instruction pattern in all original units; /tmp/prag127.txt = all 381 pragmas of 0x4201_127; options are bytes at 0x74f328+id.

  ["24 Dec","12:48",16902,34.7,1,"**Checkpoint 5** ..."]). Figures with a ~ sign were reconstructed from file dates (the texts of the old hourly messages are not on disk). Save every hourly report from now on as a row of hourlog.json.
- NEW STEPS OF THE CHECKPOINT PROCEDURE:
  1. game: `merge.py fin3.pkl hkx.pkl,$(cat SKIP)`; mksrc2.py DRY=1 NONM=1 FINAL=/tmp/f_all.pkl (never two mksrc2 at the same time: they share the precompiled header) ; cp to known_game2.pkl ; real run with KNOWN=known_game2.pkl (script /tmp/gamecp.sh; 4 min).
  2. gx: `TGT=gx merge.py g.pkl $(sed 's/,gunit.pkl//' GSKIP),pm_gx.pkl`, `AUTOI=1 WR=1 TGT=gx NP=1 OUT=mkgx2n.pkl mkgx2.py g.pkl all`.
  3. hk, fm, hb, bk, tr: /tmp/libcp.sh (hkf, fm16f, hb12f, bk12f, tr12f) ; puthand.py.
  4. SDK + MSL + Runtime: natural files cu/<unit>.c, and comp/<unit>.c = one file per unit composed from single results: `python3 /tmp/cumatch.py sd|ms` (which functions match in every cu file -> /tmp/cumatch_*.json), sdb.pkl = the block entries of sdc.pkl,
     `TGT=sd tools/comprun.py all nat.pkl,sdb.pkl,sdh.pkl,pm_sd.pkl,sd14f.pkl` (/tmp/comp_sd.json -> /tmp/comp_final.json), then `tools/putcu.py` (common heads -> src/RVL_SDK/include/*.h, addresses, notes). Hand edited: comp/RVL_SDK/{dvd_broadway,OSNet,OSMemory,__start}.c -> do not overwrite.
  5. link more units: `tools/cand.py REV0 LIB,..` (functions and data the same) -> `tools/linktry.py REV0 /tmp/cand.json` (drops what breaks main.dol) -> `tools/fixal.py REV0` for alignment -> /tmp/rev12.sh (same units and align: entries for REV1, REV2). gap_ functions are ignored by cand.py: do not link __mem.c and OSSync.c.
  6. b12.sh 1 2 0 ; readme.py ; pack.sh LAST msg ; clone test (stock compilers only) ; copy ; manifest check.
- Compilers of the project: Wii/0x4201_127_game, 0x4201_127_msl (new, = 0x4201_127m), 1.0a_havok; Bluetooth + DebuggerDriver = GC/3.0a5 (regex SDK_GC_3_0A5 in configure.py).
- SDK open (18 in the project report): __a1_22_ack, __a1_3e_data_type, __a1_3f_data_type, WPADiCreateKey, WPADiCreateKeyFor3rd, AXFXReverbHiExpCallbackDpl2, asyncRoutine, IOS_IoctlvReboot, __GXSetDirtyState, ParseConfBuf, UUSB_Register, __SCF1,
  PackArgs (OSLaunch), OnShutdown of vi (not of OSMemory; want cmplw/bne/li 0/b/li 1 instead of the subf/or idiom), DVDLowOpenPartitionWithTmdAndTicketView (3 prologue instructions, order only), __OSInitSram; same bytes but different for objdiff: OSInit, __OSDBJump.
- Lost in the project although matched alone: WAD00 SetPos ModelHelperInfo, xLightOn, xLightCreateTempInternal, xLightUpdateLODFlag (pool offsets +184/+196), WAD01 ActivateEntity OGSchema<ExplosiveObjectEntity> (+20), WAD02 CheckPlayer zLaunch (+48), WAD04 FindSteeringType (+4), NGWAD00 Reset LightKitSceneEntity, NGWAD01 Math::feq, NGWAD02 14 (DeleteArray.. etc.).
- NEXT WHEN RESUMING: TRK as natural C (GC/Wii 1.0, `#pragma legacy_struct_alignment on`), facts:
  TRKBuffer {int isInUse; u32 length@4; u32 position@8; u8 data[0x880]@0xC} x3 (0x88C); message: data[4] command, [8] options, [0xC] u16/u8 length/first/count, [0x10] start/last, [0x14] end; reply 0x40 bytes {s32 length; u8 command@4; u8 error@8; u32 seq@0xC};
  inline ACK: memset; command 0x80; length 0x40; error; seq = ++g_CurrentSequence; g_CurrentSequence++; TRK_WriteUARTN; dispatch 1 DoConnect 2 DoDisconnect 3 DoReset 7 DoOverride 0x10 ReadMemory 0x11 WriteMemory 0x12 ReadRegisters 0x13 WriteRegisters 0x17 SetOption 0x18 Continue 0x19 Step 0x1A Stop;
  error map 0x700->0x13 0x702->0x15 0x704->0x21 0x705->0x22 0x706->0x20 0x703->0x12 0x701->0x14 0x302->2 default 3; mem_TRK writes bytes by read-modify-write of the aligned word (sh = (3 - (p - w)) * 8);
  gTRKCPUState PC 0x80 LR 0x84 CR 0x88 CTR 0x8C XER 0x90 Extended1 0x1A8 (MSR 0x1F8, DBAT3U 0x238) exceptionID 0x2F8; gTRKExceptionStatus {pc 0, instr 4, id 8, inTRK 0xC, detected 0xD}; event queue {count, next, events[2]@8 (12 bytes each), eventID@0x20}; TRK_InitializeEndian = if / else if / else.
  Then: Home Menu library (252 open) as natural C++, FMOD (683 open), Bink (116), Scaleform (1,496), Havok (1,169), game (2,116).
- Servers (stopped at the pause; start again with setsid nohup): `python3 tools/hs.py bestg.pkl,v9.pkl` (game); `TGT=sd python3 tools/hs.py sd13.pkl,sd12.pkl,sd11.pkl,sd14f.pkl`; `TGT=ms python3 tools/hs.py ms11f.pkl`; `TGT=tr python3 tools/hs.py tr11f.pkl`.

## 24 Dec, 15:57-16:57 - TRK done, Home Menu library as natural C++
- TRK: all 24 units natural in cu/TRK_Hollywood_Revolution/*.c, flags `Wii/1.0 -O4,p -inline auto -func_align 4 -str pool,reuse -use_lmw_stmw on` (project configure.py must be changed); open: TRK_memset (mem_TRK), TRKPPCAccessFPRegister (targimpl).
- HOME MENU LIBRARY FLAGS: homebuttonLib = GC/3.0a5.2 `-O4,p -inline auto -fp_contract off -sdata 0 -sdata2 0 -func_align 4 -ipa file -str reuse -RTTI on` (project: own cflags_hbm). arc and wenc = SDK flags (own TGT=aw, results awc.pkl).
- MASTERS: hbsrc/<unit>.cpp (first line `//@ ut|cw|tw|lyt|none|..` = common header set), headers in gen/hb_h.py (types, GX, ut), gen/hb_h2.py (CharWriter, TextWriter), gen/hb_lyt_h.py (lyt). `tools/hbgen.py [UNIT]` writes cu/homebuttonLib/UNIT.c, `tools/hbgen.py back UNIT FILE` stores the body of a changed file.
  check: `bash /tmp/hb.sh UNIT..` (= SSA=1 CU=homebuttonLib/$u TGT=hb hc.py ... hbc.pkl), data: `python3 tools/cudata.py homebuttonLib/UNIT`; server `TGT=hb python3 tools/hs.py hb12f.pkl`. C++ files are compiled as <unit>.cpp (names of unnamed namespaces and __sinit_).
- NEW TOOL tools/cxm.py UNIT FUNC REGION [FILE] (SECS=60): line based mutation search for C++ (const of pointers, order/split of locals, hoisted loop variables, integer types, choices @[A:x@|y@]) with simplification at the end; result /tmp/cxm_best.c. Solves register-only cases within seconds.
- LESSONS: nw4hbm locals are `const T *p` (not `T *const`); `class NonCopyable` base keeps the dead zero stores of the list nodes; Size has a copy constructor (returned in memory); VEC2 : _VEC2; three to eight `NW4HBM_ASSERT(..)` = `(void)0` keep functions from being inlined (BuildPaneObj 3, GetTextDrawRect 8); inline helper with output pointers changes the order of stack temporaries; unnamed namespaces at global scope; `case` bodies with a local copy of a parameter = `mr r31,r4` per case; __dt__TextBox has dead code whose constant has no relocation in the split object (same after linking).

### 24 Dec, 17:10-17:50 - Home Menu: gui, controller, speaker, sound units (natural C++ in hbsrc/)
- New header sets in gen/hb_snd_h.py: `gui` (homebutton::gui), `os` (OS/ARC/WPAD/KPAD declarations), `hbm` (lyt + os + homebutton classes), `snd` (AXVPB, wave table, HBMSYN/HBMMIX). Tables from the original data: tools/sarr.py UNIT NAME TYPE.
- Lessons: `List_GetSize()` with an NW4HBM_ASSERT keeps a loop from being rotated; an inline function for `MultVec(mtx,x,y,&out)` gives the 8-aligned vector temporaries; `int i` against a `u32` limit keeps IRO from unrolling (`cmplwi n,0; ble; mtctr`); `f32 vol = member;` before a call; `static log10f` wrapper changes the order of the constants; volatile registers go up from r3 in the order of declaration, saved registers down from r31; compiler temporaries come before declared variables; code written directly in a function instead of an inline function changes the register order (HBMSEQSetState, HBMSEQRunAudioFrame); `p = base; p += i;` gives lwzux.
- lyt_textBox `__dt__`: only an unreachable `lfd` has no relocation in the split object -> `add_relocations` in config.yml at the next checkpoint.
- tools/cxm.py writes /tmp/cxm_<UNIT>$TAG.c now.

## 24 Dec, 18:00-18:40 - Home Menu: HBMBase (41 of 42)
- HBMBase written completely as natural C++ (hbsrc/HBMBase.cpp); only `update` differs: the hoisted 0.5f of `(int)(0.5f + scPadDrawWaitTime / frameDelta)` is wanted in f27 (last), we get f31 (first). ~60 expression forms without effect (/tmp/up_cxm.log = random search).
- lessons: whole loops moved into inline member functions decide the registers (create: text loop in `initText()`); loop with `pRootPane->GetChildList().GetEndIter()` in the condition; a function-level `int i;` used only by the later loops; accessor `isActive()` prevents that the value is reused later (reload of mSequence); `mAdjustFlag = flag != 0; x.SetLocationAdjust(mAdjustFlag);`; `++len` as argument.
- non-const member functions for inlined helpers with loops (`getAnmIdx`, `isPairAnmReady`) - const changes the reuse of loaded members.
- weak vtables/RTTI are emitted in reverse order of the class definitions in the header (EventHandler must be defined after Interface).
- an unused `static const f32 x = 1.0f;` inside a used function is emitted at the end of .rodata (cubeScale in drawLine_).
- extra weak vtables/RTTI in our objects (Pane, PaneBase, ...) are duplicates that the linker drops, no problem.
- /tmp/ex.py UNIT FUNC FILE (env BASE FIX MAX SECS): exhaustive search over the choices @[A:x@|y@] of one function.
- arc/arc.c 12 of 12 and wenc/wenc.c 1 of 1 written as natural C (cu/arc, cu/wenc; check `bash tools/aw.sh arc/arc wenc/wenc`, results awcn.pkl), data same.
- NEW TOOL tools/exh.py UNIT FUNC FILE (env TGT SECS FIX START OUT): hill climbing over nested choices @[A:x@|y@] in a complete source file; tools/exf.py = exhaustive; tools/exmin.py = which alternatives are equivalent. Found WENCGetEncodeData in 6 s (decisive: `((i & 1) == 0 ? 4 : 0)`). USE IT for register-only leftovers: write 10-20 choices (declaration order, separate variable, expression order, ?: forms).

## 24 Dec, 18:55 - FMOD
- FMOD FLAGS: `-O4,s -inline auto -func_align 16 -ipa file` (the -ipa file was missing; proof: ogg_stream_pagein inlines _os_lacing_expand only with it). tools/cfg.py changed; project configure.py cflags_fmod must get `-ipa file` at the next checkpoint (then 1,310 instead of 1,312 of the old functions match: one in fmod_eventsystemi and one in fmod_output_revolution need natural code). Also `#pragma legacy_struct_alignment on` (local arrays of 4 bytes not aligned to 8).
- FMOD natural masters: fmsrc/<unit>.c|.cpp with real headers in fmsrc/h (inlined by `python3 tools/fmgen.py [UNIT]` -> cu/fmodwii/UNIT.c); check `bash tools/fm.sh UNIT` (= /tmp/fm.sh), results fmcn.pkl; `tools/asmc.py fmodwii/UNIT [FUNC..]` prints compact asm; tools/fmflags.py compares flag sets on the project source.
- libogg/libvorbis 1.1 in FMOD: all `long` are `int`; memory functions with file and line `_ogg_malloc(x, line)`.
- 19:15: libogg/libvorbis part of FMOD COMPLETE (19 units, ~130 functions, natural C from the 1.2.x sources, data same): bitwise framing block codebook envelope floor0 floor1 info lsp mapping0 mdct psy registry res0 sharedbook smallft synthesis vorbisfile window. Facts: all `long`->`int`, `double`->`float`; float math = macros `((float)sin(x))`; `#define abs(n) __abs(n)`; functions that the linker removed must exist in the source when they decide inlining (mdct_forward, ov_test_callbacks, ov_test_open) or the literal order (_float32_pack).

### 24 Dec, 19:16-19:52 - FMOD: freeverb + MPEG decoder natural C++
- revmodel, comb, allpass (freeverb headers in fmsrc/h), fmod_codec_mpeg_decode (9/9 incl. dct64), _layer2 (5/5), _layer3 (14/14, all data same) COMPLETE. Shared headers: h/fmod.h (public enum/mode constants), h/fmod_codec_mpeg.h, h/fmod_math.h (inline powf/sinf.. + FMOD_* macros).
- tools: tools/topo.py (search over the order of independent statements in /*<T*/ .. /*T>*/ regions), /tmp/mkx.py (master with choices -> file with inlined headers), /tmp/red.py (keep only some functions of a C++ file: 4x faster search), /tmp/chk1.py.
- lessons: dct64/dct36/dct12 are static members; block-scoped local (`float *table = ..` inside the loop) changes the colouring; `x = *buf++; x <<= 8; x |= *buf++;` gives rlwimi; macro locals `sum0/sum1` with `sum0 -= sum1` decide the scheduling of long float code; `float e = 4.0f/3.0f;` in the loop body = hoisted lfs + fmr.

## 24 Dec 20:46 (FMOD, natural source)
- FMOD is compiled with `-RTTI on` too (RTTI objects in .sdata/.data) -> tools/cfg.py; project cflags_fmod needs `-ipa file -RTTI on`.
- **A parameter whose address is taken** (`reallyRead(ptr, size, &size)`) stays in its physical register until the first call; the copy `unsigned int elementsize = size;` then gives
  `mr r31,r5` *after* the other parameter moves.  A separate stack variable `len` gives other registers.  `if ((int)(size * count) < 0) return..; size *= count;` puts the `stw` after the branch.
- memory operand order: `unsigned int current = mCurrentPosition; position = current / mBufferSize; position *= mBufferSize; ... = current - position` (local copy decides load order).
- two `andc` with the same mask instead of one `nor`: the mask is written once through the member (`~(mBlockSize - 1)`) and once through the parameter (`~(blocksize - 1)`) -> no CSE in IRO.
- compound assignment (`x += a; x &= b`) keeps one register for the variable; `x = x + a` creates a new web (r0).
- `(X - Y) + (B - 1)` is re-associated to `((X-Y)+B)-1`; with an unsigned cast `(int)((unsigned int)(X - Y) + (B - 1))` it is not.
- order of static member definitions = order in .sbss.
- new tools: perm.py (order of declarations in /*<P*/ ... /*P>*/, env CHK), ssad.sh, mkx.py, red.py, pick.py, chk1.py; wv.py takes env SRC=file.
- never call a helper script like a python module (enum.py!).

## 24 Dec 21:40 (FMOD resampler linear)
- FMOD_Resampler_Linear matched: unrolled stereo loop; declaration order decides everything: `float frac, l1, l2, r1, r2;` (outer) and `float newl1, newl2, newl3, newl4, newr1, newr2, newr3, newr4;` (left values first, then right). If the last few registers of unrolled code are swapped: search over the declaration order of the RESULT variables too (/tmp/linv7b.py: 300 random orders = 2 min).
- `result = inlinedFunc(...); if (result != FMOD_OK) return result;` leaves `b L; b Lret` (constant result of an inlined function); variables filled through a pointer argument of an inlined function get register numbers after the parameters.
- `mFinishedPtr = &mFinished; ... *mFinishedPtr = 0;` decides the register of the address.
- `float` compound assignment keeps the register (`scale /= 32768.0f`), `scale = scale / ...` makes a new one; `/ 2.0f, / 64, / 128.0f` become multiplications, `/ 32768.0f, / 8388608.0f, / 2147483648.0f` stay fdivs.
- `x * const` gives `fmuls d,const,x`; `(1.0f + pan) / 2.0f` gives `fmuls d,x,0.5`; same for `X * scalevar` vs `scalevar * X`.
- struct copy `speed = mSpeed` (union with two ints) stores hi then lo, `.mValue = .mValue` lo then hi; FMOD_UINT64P { struct { int mHi; unsigned int mLo; }; unsigned long long mValue; } (mHi signed).
- `a.mValue += speed.mValue * (long long)*length;` keeps the multiplication with the zero high word; unsigned is simplified. (long long)floatexpr -> __cvt_dbl_usll, (unsigned long long) -> __cvt_dbl_ull. Signed 64-bit compare -> xoris 0x8000 pattern.
- reading a float member just stored gives `frsp`.
- `p = &array[i]; new (p) T;` gives another register order than `T *p = new (&array[i]) T`.
- max: `a < b ? b : a`; `n * (3 * sizeof(float))` vs `n * 3 * sizeof(float)` decide `mulli 12` or `mulli 3; slwi 2`.
- switch with <= 7 cases = chain of cmpwi; beq, if/else = bne.
- -inline auto inlines weak/static functions that are called once in the unit -> red.py (removing other functions) can change the inlining; then use the whole file.
- local copy of a parameter declared first (`unsigned int samplesleft = length;`) -> r31; initialisation as separate statements after the declarations separates register order from load order.
- FMOD_Resampler_Cubic matched (22:00): musicdsp formula (a,b,c + `newval` as NAMED variables in the generic loops: `newval = ...; *outbuffer++ = newval;` decides the colours of the hoisted constants). Method: compare only the register pattern of the constant loads in the loop preheaders (tools/casm.py asmof(), /tmp/cdecl*.py), then random/hill-climb search over the declaration order; loops can be solved one after the other.
- **LOCAL ARRAY LESSON (24 Dec 22:40, FMOD DSPI::convert)**: a small local array that is only indexed with constants (`int val[4]; val[0] = (int)...;`) is split into registers by the optimizer; its elements (and results of inlined `static inline int f(float)`) get HIGH register numbers, i.e. are coloured BEFORE the loop-invariant temporaries, while plain named locals (`int val1, val2...`) are coloured AFTER them. Symptom: wanted values r5,r6,r9,r10 (volatile) but ours r21,r23.. (saved) -> try an array or an inline function.
- `volume /= 128.0f; ... * volume` keeps the parameter variable (new value in the constant's register f0), own variable `scale = volume / 128.0f` is another colour order.
- `val = (a << 8) | (b << 16); val |= c << 24; val >>= 8;` gives rlwimi + or; the one-expression form gives two rlwimi.
- order of `srcptr += ..; destptr += ..;` at the loop end decides the order/registers of the hoisted step constants.
- `(unsigned char)((unsigned int)val >> 8)` gives extrwi, `(unsigned char)(val >> 8)` srawi.
- **AUTO-INLINING (24 Dec 23:00)**: a small global (non-inline) member function IS inlined into its caller in the same file (all -inline modes except off), but still emitted; if nothing else calls it the linker strips it (that is why e.g. closeInternal, getNumDrivers, setParameterInternal are "missing" in the split objects). So write callbacks as `return ((Class *)state)->xxxInternal(...)` with ordinary functions; extra functions are harmless for the link. If the wanted callback has `b xxxInternal` although the function is tiny, the function had more STATEMENTS in the source: `*caps |= A; *caps |= B; ...` (6 statements), `void *b = mBuffer; unsigned int l = mLength; mix(b, l);`.
- string order in .data = order in the source (functions in source order incl. the stripped ones).
- tools: casm.py (asmof(unit,text,func)), fmx.py (all masters under other flags; HSOCK env for a second server), extra.py (functions that the original object does not have), asmu.sh.
- FMOD DSP effect units are generated with /tmp/dspgen.py + /tmp/dspd_*.py (parameter tables from the split .s via /tmp/pdlib.py); FMOD_FABS(x) = (float)fabs(x) with `inline double fabs(double x) { return __fabs(x); }`; `if (x)` on a float gives `fcmpu x,0`, `x != 0.0f` gives `fcmpu 0,x`; a pointer `float *peak = &m[i];` declared first gives the early `add`.

### 24 Dec 23:40 – FMOD low-pass (readInternal still open), lessons
- multi-stage filters: `out0 = (A*(in+dc))+(B*y1_0); y1_0 = out0; out0 = (A*y1_0)+(B*y2_0); y2_0 = out0; outbuffer[0] = out0;` with the SAME outN temporaries for both stages (lowpass_simple, lowpass2); inputs written inline (`(inbuffer[c] + dc)`), one channel: `float out, y1, y2;` outside the loop.
- fmod_dsp_lowpass readInternal: history values read DIRECTLY as members (`mHistory[0][0] * mCoefficients[1]`, no named h0..h3) give the wanted registers; order `n1 (both channels); per channel n2 + out; dc = -dc; histories 1,0,3,2 per channel; inbuffer += 2; outputs` = first 25 instructions of the 2-channel loop exact. Scripts /tmp/lpe.py lpf.py lpg*.py lp2*.py (copied to tools/lowpass/).
- exh.py/topo.py: env REG=lo-hi counts only the differences in that instruction range of the wanted code (server env SSA must be ABSENT for raw comparison, '0' counts as on).
- tools/rep.py prints the hourly table from progress.txt; `rep.py add "text"` stores the row + .report.

### 25 Dec 00:05 – SCHEDULER MODEL (tools in /root/w/sched)
- inline asm with physical registers inside a C function IS scheduled (`#pragma optimizewithasm` not even needed): sched/gen.py compile_many(list of instruction lists) with/without `#pragma scheduling off` gives input order -> output order. gt11.fil(..) adds low priority `li` fillers = a clock (2 slots per cycle), lat.py prints latencies.
- mwcc scheduler (Wii/1.0a) as found: 2 issues per cycle; LSU 1 per cycle; FPU 1 per cycle; IU1 (all int ops, first choice; mullw/mulli/div only here, busy for their latency), IU2 (not for an instruction that depends on an integer result of the previous cycle); 6 completion entries, 2 retired per cycle in order. Latencies: load 2, fp 3 (double mul/madd 4), int 1, record forms +2, mullw 5, mulli 3. A stored value is needed 1 cycle later (latency-1). A store cannot go the cycle after another store nor after a load that is not its own data. load->store (may alias) 2, store->store 2 (order of stores kept even with the same base), store->load 2.
- choice: critical = (T - L) <= cycle, T = longest path of the block, L = path length to the end (stores count 2, `-1` on stored values also in L, no alias edge between a load and the store of its own value). If critical instructions can issue: the one that makes most successors available (their last open predecessor), then the first in original order. If none is critical: simply the first in ORIGINAL ORDER. (So statement order matters for everything that is not critical.)

### 25 Dec 00:20 – scheduler model complete (sched/ev.py + evalc.c; 99.8 % of small, 95 % of 34-instruction random blocks exactly right for Wii/1.0a)
- TWO passes. Pass 1 (before register allocation): among issuable instructions: critical ones first; then most successors made available (open predecessors == 1, one edge per pair); then largest L; then kind: mr/fmr > stores > other > loads; then original order. Pass 2 (after allocation, with anti/output dependencies): critical first, otherwise simply original order.
- critical: T - L <= cycle.  L with -1 for stored values (all producers), load->store alias 2, store->store 2, store->load 2; no alias edge between a load and the store of the value it loaded; literal constants never alias.
- `python3 sched/pfit.py` = accuracy check, parameters W in idem.py + tie=25,tie2=24.
- same model for Wii/1.0ap (Havok) and Wii/0x4201_127s (game): 99.6 % / 95.7 %; GC/3.0a5.2 (SDK, Bink): only difference std=stdl=stdf=0 (stored value needs the full latency) = 99.9 % / 98.7 %.
- 25 Dec 00:40: C code (not inline asm): accesses through the SAME base register with different, non-overlapping offsets are INDEPENDENT (no edge); different bases / static variables may alias. A store only has to wait after a store (ststore=1). Pass 2 has the same rule as pass 1 but without the "kind" step (tie2=21). With this 23 of 23 C test blocks are reproduced exactly (sched/val3.py: same source with scheduling off/on).
- 25 Dec 00:50: MWCC REGISTER COLOURING CONFIRMED for straight-line float code: virtual registers are created in source (scheduling-off) order; after pass 1 of the scheduler they are coloured from LAST created to FIRST, each taking the lowest free register (f0,f1,...); 35 of 35 right for the low-pass loop (sched/col.py). Named locals with a single assignment do not change this. So source order -> (pass 1, colouring, pass 2) -> final code can be computed, and searched backwards.
- 25 Dec 01:00: **sched/rord.py UNIT FUNC BLOCK now finds the source statement order from the target code** (schedule + float colouring in the score; env LOOP=1 SECS GOAL MAXN; `list` prints the blocks). First full success: 1-channel low-pass loop in 0.9 s -> C written from it matched at the first compile. Check own source against the target order with sched/cmpo.py, colouring with sched/col.py.
- 25 Dec 01:15: scheduler model, more rules: (1) if the BASE REGISTER of two accesses is modified anywhere in the block (pointer++ in a loop) they are treated as possibly aliasing even with different offsets; (2) store->store dependency (may alias) costs 2 (ss=Lss=2). With this 42 of 42 C test blocks exact, up to 88 instructions. (3) `li` has its own class (kind rank like loads), mtctr is a serialising instruction, cmp->branch 3. FPR colouring takes the lowest register among volatile + saved registers already used in the function; new saved ones come from f31 downwards.
- 25 Dec 00:45: COLOURING, complete rule (checked 0 wrong of 57 on own source and target of the 2-channel low-pass loop): order of virtual registers = named locals first (declaration order; lowest numbers), then temporaries in creation (source evaluation) order. Simplify: scan from lowest to highest number, remove nodes with degree < 32 (K=32 for floats), repeat; select in reverse order of removal, each takes the lowest free register among volatile + saved registers already in use. A value whose live range overlaps >= 32 others is therefore coloured FIRST (f0) (e.g. mHistory[0][0] in the 2-channel loop).
- Low-pass 2-channel loop solved with this: input written inline in n1 `(c0 * (inbuffer[c] + dc)) - ...`, all n1, then all n2, then all n3; dc = -dc; per channel histories 1,0,3,2 with `mHistory[c][2] = n1_c + n2_c`; outputs `n3_c + (n1_c + n2_c)`. 6-channel loop has spills (not modelled) - best variant so far 189 of 222 different.
- 25 Dec 01:00: K (degree limit) for GPRs presumably 29 (r0,r3-r12,r14-r31). A value that suddenly gets r0/f0 although it lives long = its degree is >= K, so it is coloured first; add/remove a variable that is alive at the same time.
- 25 Dec 01:20: low-pass readInternal: 1- and 2-channel loops match; 6-channel loop matches for 176 of 225 instructions with declaration order n3, n1, n2 and histories 1,3,0,2 (tools/lowpass/lp6b.py, show6-9.py); open: tail (target has `addi r29,r29,24` early and outputs at -24..-4(r29); every source form tried is normalised by the compiler to 0..20(r29) with the addi last) and f3/f4 in the generic loop.
- Whole-function colouring model started (sched/fcol.py = webs/graph, fsim.py/fs1.py/fs2x.py = simulation on own source): params lowest numbers, then named locals, then temporaries in creation order; induction variables made by the optimiser get the highest numbers; hoisted loop invariants/constants keep the number of their original place; K=32 floats / 29 ints; call-clobbered registers do not count as neighbours in the degree.
- 25 Dec 01:35: flange + chorus complete. Lessons: index used for in- and output of an interleaved loop = `int pos; ... pos = (count * inchannels) + count2;` (no separate start variable; hoisted product gets r0); offsets/fractions for several taps = small arrays `unsigned int offset[3]; float frac[3]`; `out = in * dry; out += (...) * wet;` with inbuffer[pos] read directly (no `in` variable) and `(1.0f - frac)` inline; `float depth = mDepth * 0.5f` before the loop; `x -= .25f; x *= 32768.0f; y = (int)x; if (y < 0) y = -y; y &= 32767; switch (y >> 13)`.
- Tools: sched/rfrom.py UNIT FUNC FILE BLK [TBLK] (AFTER=1: only the part after the last call; LOOP=0/1) compares my source order with the target through the model ("misplaced 0" = order is right, only registers/naming missing) and searches from there. tools/exh.py RAW=1 REG=a-b counts real differences. /tmp/sens.py = effect of every choice around a solution.
- 25 Dec 01:30: fmod_dsp_lowpass COMPLETE (readInternal 2,040 bytes). 6-channel loop: `outbuffer += 6;` must stand between the calculations and the histories and the outputs are written as outbuffer[-6..-1] (that position is not normalised by the compiler; found by trying every statement position, show14.py). Generic loop: coef[0..3] with `coef += 4` at the end instead of *coef++.
- Spilled values: stack slots of NAMED floats are 4 bytes (`stfs`), later declared = lower address; unnamed temporaries get 8-byte slots (`stfd`). So the slots of the target show the declaration order of the spilled variables (per channel: `float n1_c, n2_c, n3_c;`).
- OPEN fmod_codec_wav openInternal: only r30/r31 swapped (want: file-string `lis` and mSrcFormat pointer in r31, result in r30; 21 lines). Tried: declaration orders, separate early results, casts.

## 25 Dec 02:00 - FMOD lessons (codec_wav, codec_wav_riff, raw, imaadpcm)
- `FMOD_RESULT result = FMOD_OK;` declared first; `block += 4` right after reading the header; `min` via `if` instead of `?:`; `>= 89` instead of `> 88`;
  `IsEqualGUID` macro `(!memcmp(&a,&b,sizeof(GUID)))` with local `GUID *subformat` (an inline bool function gives cntlzw); `int tag = mSrcFormat->wFormatTag` gives `addis r0,r26,0; cmplwi 0xfffe`;
  divisors `(unsigned long long)ushort` for `li r5,0`; `if (discard >= read) discard -= read; else discard = 0;` -> subfc/addze; `break` in loop + `return result`;
  `SoundI *soundi = (SoundI *)sound;` first local; `int blockalign` before `readbuffer`; `bool eof = false` at function top;
  FMOD_CODEC_DESCRIPTION_EX: 0x44 mModule, 0x48 reset, 0x4c canpoint.
- riff: FMOD_SWAPENDIAN_WORD = `((((x) & 0xff00) >> 8) | (((x) & 0xff) << 8))`; a loop with ONE iteration (`for (count = 0; count < 1; count++)`) splits a block of field swaps into two scheduling blocks;
  `SyncPoint *point = &mSyncPoint[count];` in loops decides the operand order of the compare; cc1.nz now treats `sthbrx r4,0,r0` = `sthbrx r4,r0,r0`.
- codec_aiff/codec_tag (25 Dec 02:10): `if (cond) { unused = x; }` (set-but-unused locals) leaves a stray `b L` after `if (result != FMOD_OK) return result;`;
  char range test: `c >= 32 && c <= 127` with INT constants on unsigned char -> `addi r0,c,224; clrlwi; cmplwi 95` (with ' ' as char constant: two compares);
  nested materialised booleans (li r3,0; li r4,0; li r5,0; li r6,1; li r7,0) = one big `return OK(id[0]) && OK(id[1]) ...` (macro) in an inline bool function;
  block-local declaration ORDER decides registers: `FMOD_TAGDATATYPE datatype = X; char *data;` != `char *data; FMOD_TAGDATATYPE datatype = X;` -> always try swapping block-local declarations;
  `end = data; end += n - 1; *end = 0;` gives `add n,p` instead of `add p,n` in loops; big-endian sums: `(s[0] << 21) + (s[1] << 14) + (s[2] << 7) + s[3]`;
  `f = ldexp(a) ; f += ldexp(b)` keeps one register, `hi = ..; lo = ..; f = hi + lo;` two.
- tools/asmc.py fixed: loads `lwz r28,0x14(r1)` in the body are no longer dropped (only restores of registers saved at the same slot).
- /tmp/cc.sh FILE.cpp = micro-test with the FMOD flags (prints code of every function); tools/lnv.py UNIT FUNC FILE.cc BASEJSON KEY N REGEX = chosen lines for every choice.
- codec_playlist/oggvorbis (25 Dec 02:20): `buffer[count++] = c;` makes the two induction variables count+ptr (order `addi count; stb; addi ptr`), NOT an explicit `*ptr++`; loops `while (*value && *value != '=') value++; if (*value == '=') {..} else {..}` are jump-threaded by mwcc (no second test);
  `ret == OV_EMEMORY ? FMOD_ERR_MEMORY : FMOD_ERR_FORMAT`; `int tag = wFormatTag; if (tag == 0x6750)` gives cmpwi.
- **INT COLOURING, whole functions (25 Dec 02:45, found with /tmp/g2..g5.py micro tests, confirmed on Sample::lock/unlock = 3,600 bytes):**
  simplify runs in PASSES over the virtual registers in ascending number (params lowest; then named locals, LAST declared first, FIRST declared = highest; then temporaries; strength-reduced pointers/hoisted values highest);
  a node with degree >= 29 (block temporaries count) is postponed to the next pass. Registers r31, r30.. are given in reverse order of removal. So the asm order tells the pass:
  [count, length, offset, params, SR pointers...] = locals AND params survived pass 2; [params, SR.., hoisted.., count, length, offset] = only the params survived; [SR, count, len, off, params] = all removed in the same pass.
  Lever: variables of the switch cases/blocks. BLOCK-LOCAL variables have lower numbers than count (removed before count is looked at -> count has a small degree); variables declared once at FUNCTION level and used in several cases are split into webs that get late numbers
  (still present when count is looked at -> count is postponed -> gets r31). So wrong group order -> move `len`, `src`, `dest` from the case blocks to function level (or back). `dest = ..; src = ..;` assignment order decides the numbers of the 2nd, 3rd.. web.
- Local variables on the stack: later declared = lower address (`unsigned int sublen1, sublen2; void *subptr1, *subptr2;`).
- `*dest = *src; dest += n; src++; len--;` order for interleave loops (addi src before the store).
- block-level locals (Stream::fill, 25 Dec 02:35): inside a nested block the LAST declared variable got the highest register (`unsigned endpoint; unsigned sublen; SoundI *subsound; unsigned remaining = length; do {..` -> r25,r26,r27,r31), unlike function level (first declared = highest). -> for block locals always try the reversed order.
  `mCodec != sample->mCodec` right after `sample->mCodec = x` reuses the stored register; a block-local `FMOD_RESULT result` (shadowing) keeps the outer result register free.
- **`b L1; b Lret; L1:`** (25 Dec 03:05): an inlined FMOD_RESULT call that returns the constant FMOD_OK followed by `if (result != FMOD_OK) return result;` leaves this pair ONLY if after the check there is another result check/inline call (not when `return FMOD_OK;` follows directly). With `int` as result type it never appears (enum with FORCEINT needed).
- OPEN: SoundI::readData (soundi): only `bytesread = 0;` is hoisted out of the loop in ours (li r23,0 before the loop), target has `li r3,0; stw r3,8(r1)` inside. With `bytesread /= channelratio` (instead of a new variable readlen) the li stays inside but an extra `stw r3,8(r1)` appears after the divwu. Everything else fits.
- `if (len > a / b) len = a / b;` in a loop = hoisted divwu coloured AFTER the parameters (a separate variable `maxlen` before the loop is coloured before them).
- `if (!mDefaultFrequency)` gives fcmpu f1(var),f0(0); `== 0.0f` gives fcmpu f0,f1. SortedLinkedListNode (mPriority 0xc) in fmod_linkedlist.h; its ctor/removeNode have written-out bodies.
- 25 Dec 03:20 (channels, octree, geometry, reverbi): **`fabsf(x)` (inline float fabsf(float x) { return (float)fabs(x); }) instead of the macro `(float)fabs(x)`** gives NAMED results (inlined function return values = named locals, coloured last -> high registers f9..f13): lever when many fabs/frsp results are in the high registers. Same idea for every small inline helper: result of an inlined function = named local, macro = temporary.
  `*prop = mProps;` for structs with floats/arrays = memberwise copy (int lwz/stw, float lfs/stfs, float[3] = block copy lwz lwz stw stw lwz stw);
  loop counters declared in the for statement (`for (int count = 0; ..)`) in two exclusive branches instead of one shared `int count` change the group order (Octree::insertInternal: axis, size got r31/r30 only then);
  `volume = volume > 1.0f ? 1.0f : volume; setVolume(volume * mParent->mVolume)` (named) vs inline ternary decides the fmuls operand order;
  `if (mSound) { SoundI *sound = mSound; ...` (local declared inside) vs before the if decides r6/r7; `stream->getSamplesFromBytes(position, &position)` (2-argument member inline) vs the static 4-argument version swaps the registers of channels/format;
  hoisted `mode & ~7` = write the expression inside the call in the loop; constructor result/`return` see summary: `result = Create(..); if (result != FMOD_OK) { return; }` leaves `b L; L1: mr r3,r31`.
- tools/mx.py UNIT FULLFUNC MASTERVARIANT.cpp [SECS] = exh.py on a master file with choices (headers inlined automatically), best variant in /tmp/mx_best.cpp, APPLY=1 stores it, SENS=1 shows the effect of every choice. /tmp/show.sh UNIT FUNC FILE.cpp = side by side listing of a variant.
- **25 Dec 03:45 (channeli complete, 75/75).** More FMOD source lessons:
  - write the COMPLETE original functions even if the linker stripped them: `ChannelI::getLoopPoints` with all MS/PCMBYTES conversions is inlined into getChannelInfo; its extra uses made mwcc emit getSamplesFromBytes as weak call and getBitsFromFormat out of line.
  - inline accessor `polygon->getNumVertices()` instead of a local = high (late) number; `Type x = y;` = block copy of words, `x = y;` = memberwise; `a = b = v` stores b first; `FMOD_VECTOR vel = { 0, 0, 0 };` = three integer stores; >=4 consecutive cases are tested first; `if (x) return A; return B;` vs ternary changes li/branch order; `readlen = count;` right before use keeps the argument register; base class instead of member when the ctor call comes before the vtable store.
  - `bool paused; int count;` (flag declared before count) and `mRealChannel[count]->` written out; block variables declared together at the OUTER block (`unsigned int channelmask = 0; int channels = 0; int count, count2; unsigned int mask;`), assignments separately decide order of li and registers; `count2 = 0;` AFTER memset; load order of member copies = source order (priority first).
  - loops over real channels: `FMOD_RESULT result2 = mRealChannel[count]->xxx(..); if (result == FMOD_OK) result = result2;`.
  - constructors: `result = Create(..); if (result != FMOD_OK) { return; }` leaves `b L; L1: mr r3,r31`; `SystemI *system = sound->mSystem;` as first local of a block loads before the compare.
  - FLOAT constants: a named local with a constant (`float soundspeed = 340.0f;` inside the loop) is hoisted as a NAMED variable (low register f15 next to pitch), a literal gets the high registers in order of use; which one is spilled (stfd/lfd of the constant) depends on it. All floats declared at function level without initialiser (`float seconds, volume, conevolume, mindistance, pitch;`) + `conevolume = volume = pitch = 1.0f;`. `bool invalid = delta <= 0 || delta > 1000; if (invalid)` = materialised range test.
  - `pitch = c * s; pitch -= d * ((a - b) / t); pitch /= c * s;` (common subexpression instead of a copy variable) gave the right volatile float registers; `struct Listener` belongs to namespace FMOD.
- **25 Dec 04:40 fmod_systemi: 59 of 60 functions (createSoundInternal, 9 KB, only 3 registers in one block wrong).**
  - **SAVED REGISTER RULE (new, checked with micro tests):** a value that lives across calls takes the LOWEST-numbered free register among the saved registers that are already OPEN, otherwise it opens the next lower one (r31, r30, ..). Order of colouring = descending virtual number inside a pass: named locals in order of declaration (first declared first; locals of nested blocks follow in source order), parameters last. A variable with several independent live ranges is split: the LAST range keeps the number, the earlier ones get lower numbers (coloured later).
    So in a listing: "opener" pattern r31,r30,.. = declaration order; a late one takes the lowest free. tools/regmap.py LISTING BORDERS = register correspondence per region; tools/colord.py OBJ FUNC = webs + a possible colouring order; /tmp/webs.py, /tmp/nb.py = webs / neighbours; tools/oobj.sh UNIT OUT.o [MASTER].
  - **tools/pmx.py UNIT FULLFUNC FILE.cpp SECS** = local search over statement order in /*<P*/ .. /*P>*/ regions + choices @[..@] (best -> /tmp/pmx_best.cpp).
  - `x = cond ? a : b;` instead of `if (cond) x = a; else x = b;` changes the number of x (numsubsounds: 326 -> 187 differences at once).
  - one `result` variable reused everywhere (also for "open result", "read result"), counters `int count2;` declared in the innermost block, function-level order result, count, numcodecs, numsubsounds, .., subsound = 0, codec = 0, metadata = 0, file, numchannels = 0, LocalMemoryCounter, originalmode = mode.
  - loop headers: `count < (n != 0 ? n : 1) && count < (n == 0 ? 1 : codec->n)` (with `!n ? 1 :` the condition becomes a hoisted bool); a loop-local `int tempmode = mode;` (type conversion!) stops the hoisting of `mode & X` (natural source still unknown).
  - `if (!stream) { current = next; continue; }` = `bne L; b end` (assignment disappears by coalescing, the branch stays); `if (*p) x = *p; else x = new` likewise.
  - switch with few cases = linear beq chain; `angle *= 180; angle /= 3216;` vs one expression; `*file ? OK : ERR` order; `mFlags |= ACTIVE` direct twice, setActive() inlined only when used once or twice.
  - getSoftwareFormat is a real call although it is used once in the game: another user was removed by the linker (wrote SystemI::getWaveData as that function).
  - FMOD_Cart2Angle in fmod_3d.h (also needed by channel_realmanual3d).
- 25 Dec 06:35 (FMOD event system, masters fmsrc/fmod_event*.cpp, fmod_sounddef, fmod_reverbdef, fmod_simplemempool):
  - **tools/declv.py UNIT FULLFUNC [SECS] = AUTOMATIC SEARCH OF WHERE / IN WHICH ORDER THE LOCALS ARE DECLARED** (T top, S where it is, F with first assignment, I top with initialiser, L in every for header, W every assignment before while, merged = two variables of one type become one; env VARS=a,b NOT=1 NOMERGE=1 FILE=.. APPLY=1). When a function has "ssa 0/1" (only registers differ) this solves it in seconds in ~90 % of the cases. Prepare the master: list traversal with `LinkedListNode *current` + `EventI *event = (EventI *)current;` inside the loop (then loops can share variables). tools/rg.sh UNIT FUNC FILE BORDERS = register map per region. tools/show.sh, mx.py, declv.py know the fmod_event/ units.
  - numbering rules checked with micro tests (/tmp/t1..t3.cpp): single-range named locals in textual order of declaration (first = r31), nested ones in their textual place, params last (highest first); a variable used in SEVERAL independent ranges (same counter in 3 loops) gets fresh numbers = coloured before everything; values that live through the whole of a big function (degree >= 29) are coloured before the short ones. So `for (int count..)` per loop, `int count;` at the top and a second counter `count2` give different registers.
  - `start = end = name;` (chained) keeps `mr start,end`; `end = name; start = end;` gives two copies of the parameter.
  - `if (!x) parent = event;` after `parent = event->mParent` instead of the ternary; handle |= a; handle |= b; as single statements decide the or-chain; `lwz; subic.; stw` = `if (--x == 0)`; `new (p) T;` with `T *p = mem; mem++;` as separate statements when the constructor result is not used; `char c = s[i]; if (c == '/' || c == '\\')` vs two reads changes the colours.
  - a helper that is not in the program but called an inline list function can be proven by the inlining (EventProjectI::getGroupPtr is my guess for such a stripped function).
  - load->store forwarding of a float leaves `frsp` (`mVolume = volume; if (..) f(mVolume);`).
- tools/vs.sh UNIT FUNC FILE KEY N.. = differences for single choices of a choice file; tools/pick.py FILE OUT JSONSTRING.
- FMOD lessons of the night (04:00-05:30): `cond ? x |= A : x &= ~A; return FMOD_OK;` as inline body is always inlined, the if/else form not after a few uses; `result = inlineEmpty(); if (result != FMOD_OK) return result; return FMOD_OK;` keeps the flag test; clamps `x = MIN(x, max); x = MAX(x, min);` with ternary macros = ble;b;fmr pattern, together with a member target = frsp after each store; `/ 2.0f` instead of `* 0.5f` decides the operand order; struct member copies `Type a; a = b;` = operator= (out of line after a few uses), `Type a = b;` = block copy.

## 25 Dec 08:20 — THE COLOURING OF THE COMPILER IS KNOWN EXACTLY (biggest find so far)
- mwcceppc Wii/1.0a (= 1.0ap, 0x4201_127*, only a few patched bytes different) was read in Coloring.c (5b3fa0 main, 5b4470 simplify, 5b42a0 colour).
  `/root/re/hook/hook.c` + `mk.py IN.exe OUT.exe` add a dump hook to a COPY of the compiler (analysis only, never used for the project);
  `/root/re/run/mwcceppc.exe` writes `pcdump.bin` in the current directory.  `bash tools/pcdump.sh FILE.cpp OUTDIR` compiles an FMOD unit with it.
  `/root/re/pcd.py` parses it (PCode with virtual registers and VARIABLE NAMES, interference graph, colours) and contains the exact model
  (`colour(C)` = popped order, `assign(C,order)`), checked: reproduces 248 of 250 colourings of fmod_eventi (the other 2 are second rounds after a spill).
  `/root/re/tgt.py OUTDIR UNIT.o MANGLED` = for every virtual register: name, degree, popped position, our register, register of the original.
  `/root/re/passes.py OUTDIR UNIT.o MANGLED [vreg..]` = passes of the simplification and neighbours.
- THE ALGORITHM: K = number of allocatable registers (GPR 29, 28 with alloca/frame pointer; FPR 32).  Repeat over all virtual registers in ASCENDING number:
  degree < K -> push (neighbours lose one).  When nothing is left below K: push the node with the lowest cost/degree as spill candidate (ties: HIGHEST number wins,
  cost = number of uses+defs with -O4,s), then again passes.  Colouring pops the stack: every node takes the LOWEST free register among the volatile ones and the
  saved ones that are already opened; if none, the next new saved one (r31, r30 ..).
- NUMBERS: parameters in order; then local variables in REVERSE order of declaration (last declared = lowest number); then the temporaries of the IR optimiser
  (split live ranges `@NNN`, CSE, loop invariants, later created = lower number; the webs of the variable declared FIRST have the highest numbers);
  then parameters and locals of INLINED functions; then the expression temporaries of the code generator in program order.
  Popped order is the reverse inside one pass: so temporaries first, then inline locals, then CSE, then variables in textual order, then parameters.
- consequences: a value that needs a different place in the order can come from an inline function (createSampleInstance: `getSampleHeaders(mSound)` solved it at once),
  from a repeated expression instead of a named variable (EventLayer: `envelope->mEnvelopeDef->mDSPParameter` instead of `def->`: 5 webs less = degree below K),
  `a + b` in the loop condition instead of a named sum (createStreams).
- other lessons of the morning: `FMOD_RESULT result;` once at the top; `x &= ~M; x |= v & M;` with v loaded into a variable before = one store;
  `for (...; i < n; ...)` with `int n = def->count` = ctr loop without reload; `if (x) for a float = fcmpu x,0`; `p >= 0 ? p : q` when p is already in the register;
  macros `(noeffects << 16) | (effects & 0xffff)` with int values = clrlwi+rlwimi; four named sizes added = ((a+b)+(c+d)); `int size = ...` at first use;
  copies: `activesound = (EventSound *)current2` (not `= sound`) keeps the copy; C++ locals of a nested block get the higher stack slot when declared first.
- fmod_eventi: all 186 functions and all data identical (08:18).

## 25 Dec 09:35 — THE FRONT END'S OWN IR LOG, new compare/variant tools, standard functions without side effects
- **`python3 tools/irl.py UNIT FUNC [MASTER.cpp|-] msg|dump REGEX|list`**: the compiler contains a complete log of its IR optimiser (IRO_*). `/root/re/log10a/mwcceppc.exe` is a copy of Wii/1.0a with the log switched on (analysis only; patch: 0x603e07 `mov byte [0x76c191],1`, 0x603ef4/0x603f94 jne->jmp); it writes UNIT.log next to the source: the IR (linear nodes, flowgraph, Dom, Succ/Pred) after EVERY pass, plus messages ("Found loop invariant", "loop has multiple exits", "optimizing switch into ifs", "Nopping If ..", CanRemove.. reasons). `/tmp/irs.py LOG FUNC REGEX` shows how a node changes from pass to pass. Order: BuildflowGraph, EvaluateStandardFunctionCalls, EvaluateConditionals, RemoveUnreachable, JumpChaining, RemoveLabels, then the pass loop (2x at -O4): Scalarize, SimplifyConditionals, CopyAndConstantPropagation, ExpressionPropagation, UseDef, PropagateSelfAssignments, DeadStore, ConstantFolding, EvaluateConditionals, RemoveUnreachable, SimplifyIfThenElse, OptimizeIfs, OptimizeSwitches; only in the first round: PullOutInvariantAssignments, RemoveAllEmptyLoops, LoopReversal, LoopUnroller, DoCommonLoopTransformations (CreatePreHeader, DistributePartiallyInvariantMultiplies, MoveInvariantsInAddressExpr, MoveInvariantExpressions) + second CopyProp; CommonSubs; after the loop SplitLifetimes, RegenerateExpressions, Delinearize.
- Loops are found through dominators: a loop that can also be entered from outside (goto into it) is NOT transformed: no invariant expression is moved out, `a[i-1]` stays `(i-1)*4` + lwzx (otherwise base+i*4 and -4(r)). fmod_codec_fsb openInternal has such a loop (made with a never true `if (numsamples != numsamples2) goto nextsample;`, numsamples2 = numsamples: folded only in the second round, leaves no code).
- `/root/re/strs.py ADDR ADDR` prints a.asm with the strings resolved; full list of pragmas (381) at 0x69f4a8-…: useful ones: `strictheaderchecking off`, `implements_std_header ("string.h")`, `opt_moveinvariantsinaddressexpr`, `loopinvariantmax`, `opt_usedef_mem_limit`, `optimize_for_size`.
- **Standard functions are known to the compiler**: memcmp, strlen, strcmp, strncmp, strchr, strrchr, strstr.., sin/cos/sqrt/pow/floor.., abs, isdigit.. count as functions WITHOUT side effects (loads stay valid over the call, calls can be moved out of loops or combined) when they are extern "C", have the right prototype and are declared in the header of the right name. In our single files write `#pragma implements_std_header ("string.h")` in front of the declarations (also "math.h", "stdlib.h", "stdio.h", "ctype.h"), or `#pragma strictheaderchecking off`. FMOD: only one function depends on it (fsb openInternal); the automatic drafts of the game did not profit (292 drafts tested, tools/stdtest.py, STDH=1), but keep it in mind for hand-written ones.
- **FMOD_SWAPENDIAN_DWORD** (fmod_os.h) = `((x & 0xff) << 24) | ((x & 0xff00) << 8) | (((unsigned int)x >> 8) & 0xff00) | ((x & 0xff000000) >> 24)`: found by enumeration over int, unsigned, short and unsigned short operands (/tmp/mac/run2.py); all units that use it still match.
- **New tools**: `python3 tools/df.py UNIT FULLFUNC [MASTER.cpp] [CTX]` only the REAL differences incl. masks, offsets, registers + register map (FROM/TO/ALL env); `python3 tools/dfstruct.py UNIT FULLFUNC [MASTER.cpp]` structure only (registers masked); **`python3 tools/vt.py UNIT FULLFUNC [VFILE]`** variants in parallel: VFILE (default /tmp/vt.py) gets M = master text and defines V = {key: [(old,new),..]}; prints key, real differences, structural differences, length; best -> /tmp/vt_best.cpp, all /tmp/vt_KEY.cpp; `tools/dfm.py` = the module behind them (comp, dis, orig, nd, ns, show); `tools/globopt.py` = all masters with an extra compiler option.
- A variable declared with `T *p = a[i] = (T *)(x + y);` gets the number of an IR temporary (coloured before named variables).

## 25 Dec 10:20 — VIRTUAL REGISTER RANGE OF `li` IN COPY PROPAGATION (0x5a6f10)
`li rX,imm` / `lis` take part in the backend's value numbering (copy propagation with arg 1) only when X is in [first temp, last temp + 1] of the code generator
(arrays 0x751bb8/0x750404 per class; 0x5b14b0 start, 0x5b1410 after each statement: number of next register is reset to the first temp when > 256 (or 20000), 0x5b13d0 end).
Named variables are below the range.  Because of an off-by-one the FIRST register created after code generation (often the strength-reduced index `li r559,0`) is still inside:
then all hoisted zeros become `mr rX,r559` (cannot be propagated: r559 changes) = many copies of zero (stw r23,0x24(r1); mr r14,r23 ...).
When another pass created a register before (64f210 etc.), the zeros are merged into ONE `li r28,0`.


## 25 Dec 11:05 — LESSONS FROM THE MODULE/MIDI CODECS (natural sources), all confirmed by exact matches

Source forms that decide registers / order (FMOD, Wii/1.0a -O4,s):
- repeated expressions instead of a named variable become CSE temporaries (numbers above the named variables -> coloured before them); a named pointer whose value expression occurs a second time is replaced by that CSE temporary (`T *node = &a[i]; f(&a[i].x); node->y = v;` = temporary; `f(&node->x)` = named).
- `var = *charptr++` with a TYPE CONVERSION (char -> unsigned char) or through an inlined function gives the variable a high number; the same without conversion a low one.
- inline float wrappers matter: FMOD_POW/FMOD_SIN/FMOD_LOG10 (powf(x,y) {return (float)pow(x,y);}) versus `(float)pow(..)` change register of the result and the order of the literals (10.0/20.0) in .sdata2. Try the wrapper whenever a result register is "impossible" (not the lowest free one).
- `f *= c;` as statement gives `fmuls f,f,c`; `x * c` in an expression gives `fmuls f,c,x`; `/ 2.0f` gives `fmuls f,x,0.5`; `x * 0.5f` gives `fmuls f,0.5,x`.
- `a = b; a <<= 16; a += c << 8;` as statements keep the order of the operands.
- `idx = (n << 1) + 1; v = arr[idx];` gives `add r,idx,base`; `arr[(n << 1) + 1]` gives `add r,base,idx`.
- `(src[1] << 8) | src[0]` loads src[1] first; `src[0] | (src[1] << 8)` src[0] first.
- `connection->usSource == src` through a pointer variable gives `cmpw r0,r4`, `array[i].usSource == src` gives `cmpw r4,r0`.
- `offset += len + sizeof(hdr)` (unsigned long) gives `add len,offset`; `offset += len + 8` gives `add offset,len`.
- MIDI spec idiom `val = (val << 7) + ((c = getbyte) & 0x7F);` in ONE expression.
- if/else that stores into an address-taken variable in both branches (instead of ?:) merges hoisted constants (backend pass 64f210).
- `newchannel = newv; if (ok) {v = newchannel;} else {..}`: load before the branch.
- a value that is kept over a call although it is a member: named local copy (`int stage = mEG1Stage;`).
- sums `a + b + c` load c first, then a: `(c + a) + b`; permute the source terms to get the wanted order.
- stack: locals are sorted by SIZE (big first), same size: first declared = highest address; scalars 4, 2, 1 bytes last.
- code of a function removed by the linker leaves its strings in .data (pool): write the function back (CodecMIDISubChannel::dumpArticulators) to get the data section identical.
- LocalCriticalSection etc. as before.

Tools (all in tools/, UNIT = file name without directory, FM server must run):
- df.py / dfstruct.py UNIT FULLFUNC [MASTER.cpp] [CTX]; vt.py UNIT FULLFUNC [VFILE] (VFILE gets M = master text, defines V = {name: text or [(old,new)]});
- rsf.sh UNIT FULLFUNC (virtual registers, target, <<<), then numfit.py UNIT FULLFUNC [4|3] [SECS] (declaration order search; env PAR=n skip parameters, TMPS=1 also moves @temporaries), numpass.py UNIT FULLFUNC IDS (in which pass a node is pushed);
- jt.py (jump tables), sd2.py UNIT [FILE] [SECTION] (literal pools side by side), cudata.py (data sections), asmc.py (wanted code), opf.py, ulist.py, fmx.py "" (all masters);
- irl.py / irs.py (front end IR log), passes.sh + /root/re/trk.py (back end passes), /root/re/pcd.py (exact colouring model), pcl.py, pcp.py, strs.py.

### 25 Dec 13:00 – BINK library written as natural C (bksrc/), lessons for GC/3.0a5.2
- Bink flags: `GC/3.0a5.2 -O4,p -fp_contract off -use_lmw_stmw on -func_align 4 -str reuse,pool,readonly`, NO `-inline auto`, `.c` = `-lang=c99`. Check `DL=0 bash tools/bk.sh UNIT..`, data `TGT=bk python3 tools/cudata.py binkwii/UNIT`.
- **"B mode" (IR optimiser switched off)**: a function that references an object with `__attribute__((aligned(N)))` (global, static table, local) is compiled without the IRO. Signs: one loop test only (`mtctr; cmplwi; ble`), `lwzx base,index` instead of pointer walking, values recomputed per block. `#pragma global_optimizer off` gives the same code = quick test for any stubborn function. In B mode the ORDER OF STATEMENTS/declarations decides everything -> tools/sord.py.
- functions without floating point use `stmw`, with floating point `_savegpr_N` (flag -use_lmw_stmw on).
- pixel packing written as separate `a = ..; a |= ..; a |= a << 8;` statements (dead `srawi` left over). U32/S32 parameter changes strength reduction. `static S32 x = -1` compares with cmpwi. `onoff ? 1 : 0` != `onoff != 0`. `(num << 2) + (U32)ptr` / `(U8 *)(width + (U32)ptr)` give `add rX,num,ptr`.
- backend pass 0x64f210 (GC: 0x62dcc0): loads of an address-taken variable whose reaching stores are known become a new virtual register with a number ABOVE all code generator temporaries.
- **COLOURING MODEL IS EXACT FOR GC/3.0a5.2 TOO.** Hooked compiler /root/re/gc/run/mwcceppc.exe (sources /root/re/gc/hookb.c, mkb.py, sig.py = finds functions of Wii/1.0a in the GC exe). `python3 tools/rsb.py UNIT FULLFUNC [MASTER]` prints name, number, degree, cost, pop position, our register, target register (needs the same number of instructions; env V=1 PCode, FC=1 floats, MODEL=1). `python3 tools/passtr.py UNIT [FUNC]` prints which nodes are pushed in which pass and what is stuck (GC=0 for Wii compilers).
  Rules used: number order ascending = parameters, locals of inner blocks, function-level locals (first declared = highest), IRO temps, code generator temps in program order; colouring goes from last pushed to first pushed; nodes of degree >= 29 stay for a later pass and are therefore coloured EARLIER. One variable shared by two blocks has the degree of both webs. A CSE value (`prev = fb->FrameNum; .. fb->FrameNum ^ 1`) is an IRO temp and beats every declared local.
- struct of bit reader kept in three separate locals (`VARBITSLOCAL`) instead of a local struct: struct members get the highest numbers, locals the place of their declaration.
- a local initialised in its declaration (`U8 *dest = (U8 *)out;`) versus assigned later changes the number of instructions before the first long block. **Long basic blocks are cut after about 100 instructions (counted before optimisation) at a statement boundary**; where the cut falls is visible as one "irregular" row in repeated code. Pointer of line k+2 is computed after line k (`d1 = d2 + pitch` before the copy of d2).
- `flag = 0` inside both branches (not after the if/else) prevents jump threading of `if (flag)`.
- `if (count++ != max) { } else { goto done; }` gives `beq done; b next` before a `continue`.
- `lbz` order: the value that is loaded second keeps the base register free (EVEN/ODD example in ExpandPlane).
- tools: tools/sdf.py UNIT FUNC [MASTER] = structural differences only (registers ignored) - best first look at a long function; sord.py understands macros like `SD(bs)->x`.

## 25 Dec 14:20 – SCALEFORM as natural units: the method that works (GTessellator 49/49 in 75 minutes, 59 KB)
- **Scaleform flags: `Wii/1.0a -O4,p -inline auto -func_align 16 -fp_contract OFF -enc SJIS -str reuse -lang=c++`** (no fused multiply-add anywhere in the library; emit.py env FPC).
- Masters `gxsrc/UNIT.cpp`, headers `gxsrc/h/*.h` (GTypes.h, GContainers.h, GAlgorithm.h, GMath2D.h, GCompoundShape.h, GTessellator.h). Later: `hksrc/`, `gmsrc/` (dfm.py ROOTS '?hk', '?gm').
- Steps: (1) dump the unit with asmc.py, read everything; (2) write header + whole source naturally in one go; (3) **`python3 tools/gxsz.py UNIT`** compiles with `-inline off` + GFC_BUILD_DEBUG and compares every function size (also all inline functions and template instances) with the debug map (dsz.pkl) = exact test of the source of each function; `DIS=regex` prints our code; `not there` lists functions of the debug object we do not have; (4) `python3 tools/uchk.py UNIT` retail check of all functions; (5) `python3 tools/df.py UNIT FUNC`, `sdf.py`, `rsb.py UNIT FUNC [MASTER]` (register view); (6) **`python3 tools/gxv.py UNIT REGEX VARFILE`**: variants (VARFILE: Python, M = master text, V = [(name, [(old, new), ..])]); prints debug size difference and retail difference per function; KEEP=name writes /tmp/gx/keep.cpp; (7) `python3 tools/gxcount.py [UNIT]` stores the matching functions in gxn.pkl (in GSKIP), then progress.sh gx; (8) `python3 tools/gxdata.py UNIT` data sections.
- **The debug map also gives the source order and what is inline**: `grep "UNIT.debug+opt.o" WALLEWiiDebug.map | awk '$1 ~ /^[0-9a-f]{8}$/ && $3 ~ /^80/ {print $3,$2,$6}' | sort -u`: global functions stand in source order, weak (inline/template) ones right after the function that uses them first, last used first. A function before its first user = not inline (global, auto-inlined and dead-stripped in the retail build).
- Things learned from GTessellator:
  - `T *p = (T *)GALLOC(..); return p;` (named local) instead of returning the expression changes the number of the temporaries of the caller: solved 3 functions at once (GPodAllocator::allocate_array).
  - Inline helper returning a pointer (`MonotoneType *startMonotone(style)`) instead of void + last().
  - Struct locals (TriangleType tri; tri.v1 = ..) are split into variables: function level struct + second struct in the block gives other numbers than named UInt locals; copy-paste code in the original uses the same structs.
  - Unused references (`const GPointType &v1 = Vertices[..]` never used) leave traces in the register numbering; the debug size shows them (+4..5 instructions).
  - `const T &v = arr[i]` for both operands before the first store when the original loads both first; distanceSquare with named dx, dy.
  - Variables: first declared = highest number = first colour (r31 when a new register is opened, or the lowest free opened one). Declaration order follows from the register order.
  - Order of the operands in `this != &v` (`&v != this` compares the argument first).
  - `for (UInt k = i1; k < i2; ++k)` with an extra variable gives the long unrolled form (cmplwi 8 / mtctr), `for (; i1 < i2; ++i1)` the short one.
  - Constants 1:0 through `?:` become srwi/subfe tricks; `x = 0; if (c) x = 1;` gives li/beq/li.
  - `bool b = (A && B) || C;` gives li 0/li 1 code; the same expression inside if() does not.
  - Args of an inlined function are evaluated right to left.
### Lessons that were still missing here
- `if (a == 0 || b == 0) return;` gives `beqlr; cmpwi; bne L; blr` (BinkGetFrameBuffersInfo).
- `a = u & 0xff0000; a = __rlwimi(a, l, 16, 0, 7);` intrinsics before the store solved YUV_YUY2; `t = p[0]; t = (t << 8) | p[1]; *v = t;` solved ParseConfBuf.
- mult64anddiv is B mode (`#pragma global_optimizer off`).
- GC/3.0a5.2: uninitialised statics in .bss/.sbss in REVERSE order of declaration (`= {0}` ones separately); .sdata2 literals in order of first use.

## Lessons 25 Dec afternoon (Scaleform natural units)
- hooked compiler for 1.0am = /root/re/runm (rsb.py, mvn.py choose it), IR log compiler /root/re/log10am (irl.py). Before that rsb results of units with struct copies were wrong.
- **tools/mvn.py UNIT FUNC**: tells which single renumbering of a virtual register gives the registers of the original (exact model) -> says whether a value must be a variable created earlier/later, an IRO temp or a code generator temp. PAIR=a,b RANGE=lo,hi for two nodes, TWO=secs random double moves, ALLN=1 all nodes.
- tools/gxs.py UNIT FUNC VARFILE FROM TO [names]: code range of all variants; DIFF=1 differences.
- a variable that is used twice independently (readBytes in both halves of a function) gets new temps -> later creation = lower number; so "one variable reused" versus "two variables" changes registers.
- ternary of ENUMERATORS (x == A ? B : C) does not become cntlzw, ternary of int constants does.
- union { C c; T t; } u; u.c = val; f(u.t): value is loaded before a following sync (GAtomicOps); __sync()/__isync() intrinsics in FullSync/AcquireSync, asm{sync} in ReleaseSync.
- GetVertexPtr(i) inline with an assert: two loads of the same member are not merged when one of them comes from an inlined function with parameters.
- debug sizes: assert +5 (operator[]) .. +7, warning +11; everything else must fit exactly.
- garray::operator= copies with Buffer[i] = a[i]; GWeakPtr(C*) calls operator=; HandlerStruct etc. without own operator= still give __as__ in the debug list.
- `UPInt size = X.size();` as a local instead of two calls changes numbering; `int index`/UByte return value gives cmpwi.
- goto into a case label (seek) exists in the original (GZLibFile::Seek).
- `sizeFreed = ((UPInt*)p)[-1]; p -= 4` versus `p -= 4; size = *p` decides whether the pointer is propagated.

## 25 Dec, evening: Scaleform GFxPlayer in natural C++ - tools and lessons
Tools: mkh.py + gxh.cfg + gxh.fix + hx.sh (header generator, cfg syntax in its doc string), hsz.py HEADER [REGEX] (debug sizes of all inline functions; VF=variants), tst.py, gxw.py UNIT REGEX VARFILE (short variant runner, debug + retail), dsf.py REGEX (functions of the debug build with size), dmn.py (demangler), cerr.py (short compiler errors), symd.py UNIT VARFILE (which symbols do variants emit, DBG=1), gxo.py UNIT (open functions), nft.py UNIT (function/number tables with strings as C++), hcls.py HEADER (classes of an original header).
- auto-inline: statement weight <= 14 (simple statement/declaration with init/return 1, declaration 0, if 1+body, else +1+body, && || +1, for 4+body, while 2+body, do 1+body). `GASSERT(0)` in an if or GCOMPILER_ASSERT raises the weight without code. Functions that are called instead of inlined in the retail code have weight > 14.
- weak destructor in the original = do not declare it (mkh does this by itself now); only then the class has its real key function and vtable place.
- `void *p = GALLOC(size); if (p) Init((T *)p); return p;` in operator new gives the coalesced result register.
- `const T &operator[]` versus `T operator[]` changes base/index order; `str.pNode == pNode` versus `pNode == str.pNode` decides subf operand order.
- `NOT <=> goto` forms: `if (a < 0 || a >= n) return;` gives `blt; cmpw; blt+b`, while `if (a >= 0 && a < n) {}` gives `blt; bge`.
- `x = cond ? f() : g(); return (flag) ? -x : x;` keeps the value in r3 until the copy into the return temp.
- `Elements[int(i - 1)] = Elements[i]` / `Elements[old++] = v`: an int index (or ++) prevents that the index is folded into the offset.
- `const T &field = Array[i];` before two calls instead of Array[i] twice (SortOn::Compare).
- GetType() == NUMBER gives cmpwi, IsNumber() (UByte compare) cmplwi.
- ActionScript objects: `GASXObject(GASEnvironment *penv) { GASStringContext *psc = penv->GetSC(); Set__proto__(psc, penv->GetPrototype(GASBuiltin_X)); }`; prototypes call BaseClass:: functions; OperatorNew returns GPtr<GASObject>.
- enum compare with 3 states (Bool3W): 0 undefined, 1 true, 2 false.
- unused `new T(*p)`/constructor code (even when removed) emits the virtual functions of template bases (IsVerboseActionErrors of GFxLogBase<GFxLoaderImpl> in GFxLoader: cause not found yet).
- ternary of enumerators; volatile members (GFxResourceLib::ResourceSlot); `if (!x) {warn} else {if ..}` gives `bne; b`; `UPInt size = GetSize(); if (flag) return size;` for inline results; `str = str ? str : ""`; `iterator it; it = begin()` versus init; `ReadU8() { ..; return Buffer[Pos++]; }`; order of `a = b = 0`; variable before the loop = higher number; `C &e = (*this)[n - 1]; e = val;` in push_back; ExchangeAdd_NoSync needs `register T newval, oldval`.

## 25 Dec, 18:00-18:55 (Scaleform GFxPlayer natural units)
- `GASSERT(p)` = `((void)0)` statement in the release build, exact debug sizes with GFC_BUILD_DEBUG + GFC_BUILD_ASSERT (see GDebug.h).
- **Real headers matter: strcmp, strlen, sin, sqrt .. declared in files with the names string.h, math.h, stdlib.h count as pure functions** (memory values are kept in registers over the call: `name == "left"` chains keep pData in r31). The tools flatten the headers, so dfm.inc puts `#pragma strictheaderchecking off` in front of gxsrc units; in the project the header files with the real names do the same. CHECK FOR GAME AND HAVOK TOO.
- An `if (x == A) .. else if (x == B)` chain gives cmplwi+bne; `switch` gives `cmpwi; beq` chain in source order (no jump table for these sizes). `GetType() == A || GetType() == B` (enum, signed) is not merged into a range check, `T.Type ==` (UByte) is.
- DWARF does not show pointer variables with one simple assignment from an inline function (psc = penv->GetSC()).
- vtables of a unit are emitted in REVERSE order of the class definitions; a struct used in a header position decides the .data order.
- Tables with strings: position of the table definition in the file decides the .sdata order (daynames behind GetTextValue).
- `x / 2.0f` gives `fmuls x,0.5` with x first; `0.5f * x` / `x * 0.5f` the constant first. `num ? true : false` compares num with 0 (num first), `num != 0` constant first.
- while-switch layout: `bge end` directly = `break` out of `do { } while (1)` with `return retVal` behind; NRVO object.
- Order of declarations -> registers through rsb.py numbers (StringSplit solved in one step).
- New tools: pasm.py UNIT REGEX (short asm with names; use it for writing units), wasm.py HEADER (weak functions without text), wtxt.py [--apply] HEADER (writes the trivial inline functions into gxh.cfg), vtn.py CLASS [OFF] (vtable names), cfgadd.py HEADER < text, tabl.py UNIT NAME (function tables), ck.sh UNIT (errors, debug sizes, count).
- mkh.py: several `add CLASS:` blocks of one header are joined now (a later line replaces an earlier one with the same name and parameters).
- Finished: GFxPoint 41, GFxRectangle 45, GFxColorTransform 27, GFxColor 24, GFxMatrix 36, GFxStringObject 46, GFxAsBroadcaster 33, GFxDate 67, GFxValue 40. Headers GFxCharacterDef.h, GFxPlayer.h, GFxCharacter.h, GFxTextFilter.h, GFxPointTestCache.h exist.
- **`if (!p) return A; return B;` and `if (p == 0) return A; return B;` give different code**: with `!p` the front-end turns the branches round (B first, A at the end), with `p == 0` A comes first (`bne L1; A; blr; L1: B`). Try both for near misses with a turned branch (also game and Havok!).
- `(bool)(flags & 1) != b` keeps the later test `!(flags & 1)` when inlined with a constant, `((flags & 1) != 0) != b` does not.
- Reading a member through a const reference and through a non-const one are different expressions for the CSE: a reload of the same address = const_cast (or a non-const alias) in the source.
- hsz.py was off by one line since the pragma line was added -> fixed (good functions were shown as missing/wrong). ch.sh HEADER compiles a header alone; cfgset.py HEADER < text replaces a whole block; dbd.py UNIT REGEX shows our debug build; mkh.py adds lost enums by itself.
- Unused virtual functions of GFxSpriteDef that "must not be called" contain GASSERT(0) (+2 words) or GFC_DEBUG_WARNING (+4).

## New lessons 25 Dec, 19:00-20:00 (Scaleform natural units, also useful for Havok/game)
- Template member functions are inlined one level only: `Members.find_CaseInsensitive(name)` directly in a function gives `bl NoCaseKey::__ct` + `bl ghash::find_alt`; through find_CaseCheck `bl find`/`bl find_CaseInsensitive`.
- `T x(expr)` and `T x = expr` give different code (copy initialisation makes a temporary; e.g. GFxString in LoadVars::DefaultOnData: destructor with or without a reload of the pointer). `return T(expr)` (functional cast) makes one copy more than `return expr` / `return (T)expr` (GetFocusedCharacter, GFxCapabilities_*); `object = GPtr<X>(Weak)` likewise (GFxTimers::Invoke).
- `a == b` on pointers -> `subf r0,a,b` (= b - a): the operand order in source can be read from the asm.
- std::gclamp<int> in the original is `gmax<int>(gmin<int>(v, hi), lo)` where written by hand.
- Order of the literals in .sdata2 = order in which the front end meets them, statement by statement: a local variable for a partial result changes it (GFxFilterDesc).
- Float registers differ although everything else matches: put a member load into a local variable (`Float currentTime = proot->TimeElapsed; ...`).
- `if (!p) p->...` of a member used again after a call in a value-returning inline (`GMatrix2D m = p->GetWorldMatrix();`): the `this` of the inlined function keeps the member in a register (CSE with the condition).
- A string literal in an inline (weak) function becomes the weak object `@STRING@func`. So the 66 game functions with `@STRING@...` objects use inline functions with literals.
- Numbers in names of local classes (`Visitor$22566Unit_cpp`) are given by the compiler; uchk/df/gxcount pair them now by the rest of the name.
- `if (x) { ... } else return;` keeps an unfolded `b end`; open: GASSelectionCtorFunction::SetFocus has `bne L1; b end; L1:` for `if (!fn.Env) return;` (no variant found yet, 20 tried).
- tools: gxdata.py prints the literal order when .sdata2 differs; pasm.py shows string texts of `addi rX,rBase,off`, short template names, skips std/GFxStringHash/GASPagedStack template members when no regex is given.

### Lessons 25 Dec, 20:00-22:00 (Scaleform natural units, part 5)
- NEW TOOLS: `python3 tools/ourv.py UNIT REGEX [MASTER]` prints variables + registers of OUR build (compiled with -sym dwarf-2) next to those of the retail ELF
  (O = original, U = ours): differing registers/blocks show at once which variable is declared or used differently. `python3 tools/ovw.py UNIT REGEX VARFILE` = same for variants (like gxw.py).
  `python3 tools/irt.py UNIT FUNC` (after irl.py): in which IRO pass each temporary is created. `/tmp/sd.sh UNIT FUNC VARFILE NAME` = differences of one variant.
- nested block list in the DWARF: `{ count; { vf } }` = count is declared directly in the block (`UInt count; for (count = 0; ..)`), not in the for statement.
- DWARF order: function-level variables are listed in order of declaration, variables of nested blocks in reverse order.
- `maxf += adjust; x = c / maxf` gives another DWARF register for maxf than `c / (maxf + adjust)`.
- a loop counter that is a member of a small local struct is scalarised early (IRO_ScalarizeClassDataMembers) and gets a HIGHER number than strength-reduction temporaries (AddShapePathVertices).
- `T v = T(f())` (one more copy) keeps the scalarised members of v as own variables (GFxVertexRef in GFxCachedStroke::Display).
- two tests of the same member through `T &` and `const T &` are not shared (no CSE).
- a class with an explicit operator= (`Raw = src.Raw; return *this;`) is scalarised -> variable has an IRO temp number (lower) instead of a late backend number.
- `T(UPInt(ptr + factor - 1) & ~(factor - 1))` gives `add r,ptr,factor`; `(UPInt(ptr) + factor - 1)` swaps the operands.
- nested ?: with powers of two becomes a switch-like tree by itself; `(a && b) ? 1 : 0` into bool gives neg/or/srwi; `cond ? -1 : x` instead of `if (cond) return -1; return x;` changes float registers.
- `UInt i, mask = 0; for (i = 0; ..)`: i has the higher number, mask is initialised first.  `(a = b = 0)` chains store b first.
- members changed in const functions are `mutable`; loop test and later test share loads only when both use the same const function.
- `gmax<UInt>` with a cast to UByte vs `gmax<UByte>` decides which of two equal stores survives; `UInt p = Default; if (size > p) p = size;` is not the ternary.
- step-by-step assignments prevent reassociation of float sums; `(A) * f + (B) * f + c` != `(A + B) * f + c`.
- `UByte r = c.GetRed(), g..` before a loop keep the packed colour outside of the loop.  `x / 2.0f` -> `fmuls x,const`; `x * 0.5f` -> `fmuls const,x`.

## Lessons 25 Dec, 21:27-22:10 (Scaleform part 6)
- cast between an inline function's result and the next inline parameter decides which temp survives copy propagation (GFxVertex GetVertexPtr/GetVertexRef).
- `bool t = a && b;` and `int x = c ? a : b;` vanish from the DWARF, `x = a; if (c) x = b;` does not.
- values assigned to outer variables and used later through them are propagated to the CSE temp, which then lives in a callee-saved register.
- loads hoisted in bulk before stores = both pointers are parameters; load/store pairs = pointer loaded from memory.
- `if (a || b) return;` = `bge end; ..; beq skip; b end`; two separate ifs = `bne end`.
- the same accessor must be used everywhere for `index * size` to be shared.
- `f(0) | f(8) | f(16) | f(24)` written in this order is evaluated 8, 0, 16, 24.
- a different .sdata2 literal order can mean that "inline" class functions were defined out of line at the top of the .cpp (dead-stripped) -> move them there.
- order of reference declarations decides registers; `(EnumType)x.GetType() == C` gives cmpwi, UByte compare cmplwi.
- `i++` right after an inner loop in a `while` vs in the `for` header moves the addi.
- copy constructors of classes with a base copy ctor: body assignments (not the initialiser list) when the strings/members are default constructed first (GFxImageFileInfo, GFxResourceFileInfo).
- ctor/dtor of small DataInterface classes explicit `X() {}` + `virtual ~X() {}` -> guarded static `inst` is built inline.
- a struct-returning function whose local is built directly in the return slot needs an explicit inline copy constructor (GFxTimelineDef::Frame).

## Lessons 25 Dec, 22:05-22:20 (function order in .text; needed for linking natural units)
- **`python3 tools/gxord.py UNIT..`** compares the order of the functions in .text with the original (all finished Scaleform units are "order same" now), `python3 tools/gxordv.py UNIT REGEX` shows both lists. `python3 tools/impl.py REGEX` = DWARF line of each function of the ELF (None = compiler-made, e.g. implicit destructor), `impl.py chk` = destructors that my headers write although they are implicit.
- Weak functions stand right after the first function that uses them. Those needed only by vtables come at the end: classes with one base in declaration order, classes with several bases in REVERSE declaration order; classes in the order of definition.
- Implicit destructors (no DWARF line) are emitted after all normal functions -> do not write `virtual ~X() {}` for them.
- Functions of the GFxLogBase template: declared in the class, defined as `template<class T> inline void GFxLogBase<T>::LogError(..)` AFTER class GFxLog -> GFxLogBase<GFxLog>'s are deferred to the end, the others not.
- a weak function that stands "too early" = a dead-stripped function used it (second constructor of GFxLoaderImpl, default ctor of GBufferedFile, GMutexImpl ctor not inline).
- static compare functions given to QuickSort are inline in the class (cellXLess, cmpRects).
- `ord CLASS: f1 f2 ..` in gxh.cfg sets the order of member functions (mkh.py); tools/inclass.py FILE CLASS.. moves bodies into the class.
- **write the class functions of a new unit in the order of their DWARF lines (impl.py UNIT-regex) and decide by the lines whether they are in the .h or in the .cpp.**

## Lessons 25 Dec, 22:20-23:17 (GFxTagLoaders, GFxMovieDef)
- IRO unrolls loops only below about 100-110 nodes; `a = a;` (inhibit warning) keeps nodes and prevents the 8x unrolling (tools/irsz.py UNIT FUNC shows nodes per loop + unroller messages).
- Local `const int x = 1;` lands in .sdata2 -> the original used literals. Values stored in a local struct vanish from the DWARF and need no clrlwi. `(x <= a) ? x : a` != `(x > a) ? a : x`.
- `UByte *p = &arr[expr];` becomes a low temp, `&arr[0] + expr` stays a variable. `f(GPtr<T>(*new T))` temporaries die at the end of the statement.
- Jump table needs the extra `case X:` before `default:`. Strings of dead-stripped functions stay in .data -> the function exists in the source (GFx_ButtonSoundLoader, GFxMovieDefImpl::PrecomputeCachedData); a weak function that stands too early was used by such a dead function.
- `const char *p = "";` + switch with `default: p = "";`: string "" is numbered first, its code stands last.
- **`volatile` members of simple types are NOT in the DWARF** (GFxMovieDefImpl::BindingFrame, BytesLoaded): sign = store order around calls `stw r0,X; stw p,Y`.
- `return cond ? f() : 0;` in a bool function gives neg/or/srwi, `: false` does not. `return ptr;` as bool != `return ptr != 0;` (register).
- Compare `fontFlags == matchFlags` of two local variables keeps the operand order, expressions get reordered.
- `if (!x) continue;` = `beq`; `if (!x) { if (var) {} } else {..}` = `bne L; b X` (the empty branch is removed late). `y = (c) ? y : z;` gives the same `bne; b`.
- `CharacterId(chId)` in the initialiser list AND `CharacterId = chId;` in the body (GFxCharPosInfo) = both in the original.
- `p->pBindStates->pFontLib` != `p->GetBindStates()->pFontLib` (order of the loads).
- tools/sdv.py UNIT FULLFUNC VARFILE [NAMES] = structural difference count for every variant.

### Lessons 25 Dec, 23:17-23:45 (GFxFontResource, GFxFontManager, GFxFontGlyphPacker)
- A template function instance is CALLED in the first function that uses it and inlined in all later ones (its body is instantiated after the first user); when retail inlines at the very first use the original had plain arithmetic (`/ 20.0f`, `* 20.0f` in GFxFontResource).
- Dead compare in a function with inline asm = `UPInt startSize = set.size(); set.remove(x); GASSERT(set.size() == startSize - 1);`
- `bool x = (pin->ReadUInt(1) != 0);` stays a variable (DWARF, register order), `? true : false` does not.
- `GetFont()->f()` (conversion operator) is not the same as `pFont->f()` (operator->) in functions where they are not inlined.
- `Entry &e = arr[i]; e.X = f(call);` loads the base before the call (`stfsx`); a reference before an `if` also moves the address computation up.
- `if (p) {..} else { return; }` gives `b; b`. `if (size <= i) { resize; if (size <= i) return; } arr[i] = v;` = first branch jumps straight to the assignment.
- `int pos = pin->Tell(); if (a + b != pos)`. `UPInt h = Hash(..); return h ^ (..);` keeps `xor r3,r3,r0`.
- Implicit copy constructor/assignment of a struct against a written one changes the ghash_node functions; a copy constructor that mkh writes by itself is removed with a sed line in tools/gxh.fix.
- **C LIBRARY HEADERS: sin, cos, floor, ceil, sqrt, strlen, strcmp, memcmp, abs .. are declared `__attribute__((nothrow)) __attribute__((const))` in the original headers (math_api.h, string_api.h).** Values from memory are kept in registers over such calls. `const` alone is not enough: in a function with a local object that has a destructor the call must also be `nothrow`. In a header with the name math.h the compiler takes its own table instead (floor .. count as having side effects), so the declarations must stand in a file with ANOTHER name (math_api.h, included by math.h) or, flattened, without `#pragma strictheaderchecking off`. dfm.inc does not write the pragma any more; gxsrc/h/math.h, string.h, stdlib.h have the attributes. IN THE PROJECT: put the declarations in math_api.h/string_api.h.
- `P[]` = value computed before the first floor() call and `lwz` after it = plain member read in every statement (`int(floorf(x)) - PackTextureConfig.PadPixels`), kept through the const calls.
- **GFxGlyphCache (26 Dec 00:00):** `UInt p = f(); a = b1*p + b2*p ..; p = g(); ...` (a variable that is used again) gives other register numbers than calls in the expressions, and `frsp` of the value just stored. `T v = f(c, 0);` (initialisation) keeps a small struct in memory, `T v; v = f(c, 0);` puts it in registers. A header function that returns `UInt16`: `return (T <= 0) ? 0 : T;` = neg/orc/srawi/andc/clrlwi. `for (..; ++i, ++src, ++dst)`: the increments in the order of the header. Large class-private functions that are inlined everywhere = `inline` in the .cpp (weight limit does not apply). Lists: `Root.pNext = Root.pPrev = (T *)&Root;`. Hand headers: GFxGlyphCache.h, GContainers.h (GPodStructAllocator, GPodDList, GPodDList2).

### GFxTextLineBuffer finished (26 Dec 00:19) 29/29, order + data same
- `GMatrix2D::Invert()` = `SetInverse(GMatrix2D(*this)); return *this;` (temporary, not a named variable: other order of `addi r4`/`addi r3`).
- `color != GColor((UInt32)0)` = `stw` copy + neg/or/srwi. (operator!= with GColor by value); `ToColor32() != 0` = plain cmpwi.
- An uninterrupted load of a flags byte shared by two inline functions = clear function before the constructor of the iterator (a byte store to a local object kills the value).
- `GetFillStyles()/GetLineStyles()` as arguments are evaluated from the last to the first, plain members from the first.
- `Float(floor(x))` and `floorf(x)` are the same in retail, debug size differs by one word.
- New tool `tools/nsd.py UNIT FULLFUNC [FLAT|-] [CTX]` (MAX=n): differences without stack offsets and branch targets.

### GFxFontCacheManager finished (26 Dec 00:37) 88/88, order + .sdata2 same
- `x = a; if (cond) x = b;` ≠ `x = cond ? b : a` (load before compare). `(f ? 2 : 0) | (g ? 1 : 0)` = neg/or/srawi/rlwinm + or.
- A key object that is written as a temporary in the call (`get(Key(a, b, c))`) stays in registers; a named key goes to the stack.
- `@STRING@func__...` literal = the function is declared `inline` (here in the .cpp) → has no weight limit.
- LockGlyph/UnlockGlyph (debug 4 bytes = only `b`) are static functions.
- `GRect::Union/Intersect(l,t,r,b)` = temp dest + UnionRect/IntersectRect + return *this; `if (!Intersects(r)) return false;` first.
- Literals of .sdata2 that stand too early (numbers of `@NNN` in the .s file tell when they were made) = a dead-stripped function of the source (here a second constructor with `TextureConfig`).
- A named local for the new value in the innermost block (`UInt newSize = snap(..); if (newSize != fontSize) return false;`) decided the registers in VerifyBatchPackage.

### New lessons (26 Dec, GFxStyledText first half)
- Template member functions defined OUTSIDE the class are not inlined (`bl`), in-class ones always are.
- `(A & m1) | (B & m2)`: the LAST operand becomes the base register of rlwimi, the first is inserted.
- The base class with the reference count has its own `operator=` that copies nothing.
- `f(cond ? *a : *b)` = one call with a branched argument.
- `!p || a || b` is not the same as `p == 0 || a || b` in loops (cntlzw/srwi hoisted, r4=1/r0=1 form).
- `T x; if (c) x = a; else x = b;` gives x its low (named) register, `T x = c ? a : b;` / gmax gives it a temporary's number.
- `UPInt len = std::gmin(a, b)` before other named variables: DWARF shows `[r0]`, the register is that of a temporary.
- A value loaded before a loop, used in the loop, low register and NO variable in DWARF = two variables, one copied from the other (`UPInt size = X.size(); for (UPInt i = 0, n = size; ..)`), or an accessor in between.
- Order of the CSE temporaries = order of the second use in the source: exchange two statements when two saved registers are exchanged (`needUniteParas = ..; pprevPara = *paraIter;`).
- `x = GetLength(); x -= i;` loads into x's own register; `x = GetLength() - i;` loads into r0.
- A copy of a parameter that is used instead of the parameter (`const char *pbegin = pstr;`) changes the order of the first `mr`.
- `while (p < end && (c = Next(&p)) != 0)` = loop test at the end with a second call; `c = Next(&p); if (!c) break;` inside = other layout.
- Characters: a function returning `char` compared with wchar_t gives cmpw, wchar_t with wchar_t gives cmplw.

### 26 Dec 02:25 – GFxStyledText finished (336 of 336, order same, data same); lessons
- New tools: `gxbind.py UNIT..` (global/weak differs from symbols.txt = function must be moved into / out of the class), `gxout.py UNIT` (functions that the debug link map shows on their own, i.e. that are written in the .cpp in the original although the release inlines them; gives the place too), `gxdord.py UNIT [N]` (debug order against ours). Run gxbind + gxout when `gxord.py` reports differences: weak functions stand after their first user, and that user is often a dead-stripped out-of-line function (small functions of the class in the .cpp: GFxTextParagraph ctor, CreatePosition, Remove, Shrink, GetLastParagraph, AppendString with 2 parameters ...).
- Order of template member functions at the end of an object: REVERSE of the declaration order in the class; classes in the order of their instantiation (explicit specialisations count: `template<> ... <wchar_t>` before `<char>` puts wchar_t first). Then user-written inline virtual functions/destructors (implicit destructors come before the templates -> `~X() {}` written or not decides the place).
- dfm.same(): `lis r0,-32657` / `addi r3,r3,-29944` without relocation in the split object = address the splitter did not recognise; accepted when our relocation names the symbol with exactly this address (litaddr). In the project `add_relocations` in config.yml would repair it, the link is right anyway.
- Literals of template functions like TwipsToPixels<d> are missing in the original .sdata2 when the weak copy of this unit was dropped by the linker (extra 20.0 in ours = harmless).
- SGML: `f = (int)(wchar_t)ToLower(..)` (extra copy) changes the register number; `size()` in the condition and `array[array.size() - 1]` share the loaded size, `back()` (member access) does not; nested `do { .. break; .. } while (0)` = jumps to one common `return CurChar`.
- `rect.Clear()` = GPoint+GSize temporaries; `(Flags & 3) != 0` as inline bool = neg/or/srwi; `gmax(0, x)` = srawi/andc, `gmax(x, 0)` = neg/andc/srawi/and; std::gmin/gmax argument order decides fcmpo operand order; `x = member; if (x < 0) x = y;` vs if/else with `>=`; `++a, ++b` order in the for header = asm order; `return cond ? x : y;` order of returns decides branch layout; empty-first `if (size() == 0) .. else` when asm has `bne`; `a = 20 + x` with a literal int 20 gives the constant as first operand, PixelsToTwips(1.0f) as second.
- A pointer copied into a variable before another object is constructed (`GFxStyledText *pdoc = GetStyledText(); FontCacheType fontCache; ..`) = load first in the block.

## 26 Dec 02:50 — GLOBAL COPY PROPAGATION OF THE CODE GENERATOR (0x644790, first pass after code generation, call site 0x5b358e) = NAMED VARIABLE OR TEMPORARY?
Every call result is generated as `mr tmp,r3; mr var,tmp`. The pass replaces uses of `var` by `tmp` **except in instructions that are themselves `mr`** (test 0x10 in 0x6449c0).
- `T *p = f();` whose uses are all loads/compares/`addi` (p->x, if (p), p->member.call()) -> the variable vanishes, `tmp` (HIGH number, created in code order, coloured BEFORE all named variables) survives.
- `T *p = f();` that is passed on directly as an argument (`g(p)` = `mr r4,p`) -> the named variable survives (LOW number, coloured late).
- Writing the call directly as an argument (`g(a, f())`) gives a `tmp` again. Nested calls among the arguments are evaluated from RIGHT to LEFT (last argument first).
So with register-only differences: first compute the pop order the target needs, then decide for each variable if it must be a temporary (write the expression directly) or a named one.
Example GFxStaticTextCharacter ctor: `gins(pline->GetGlyphs(), glyphsCount, pline->GetFormatData())` instead of a variable pfmtData solved 20 register lines.
Tool: `P=p10b bash tools/gxps.sh UNIT SHORTFUNC [-l | N]` (PCode after every pass; p10b also hooks the passes before 0x5b3628). `bash /root/re/sec.sh ADDR [LINES]` prints compiler code.
- 26 Dec 03:15: `InitFunctionMembers` uses an index: `for (UInt i = 0; pfuncs[i].Name; i++)` (the strength-reduced pointer is a high-numbered temporary) = solved GASTextFormatProto, GASTextFieldProto and most of GASArrayProto. Rule: when a pointer that walks through a table needs a HIGH number -> index loop.
- `if (*num) return -1; return atoi(str);` and `*num ? -1 : atoi(str)` give `beq; li -1; b; atoi`, `if (*num == 0) return atoi(str); return -1;` gives `bne`.

## 26 Dec 07:10 GFxAction complete (526 of 526, order/binding/data same). Lessons of 25/26 Dec
- **`if (type == 0) .. else if (type == 1) ..` chains (8+ values of one variable) become a jump table like a switch, but the IR optimiser does not count these blocks as part of the surrounding loop**: loads `data[3 + i]` in them keep the natural order `add rX,index,base` (a real `switch` in a loop gives `add rX,base,index` = IRO_MoveInvariantsInAddressExpr) and the DWARF shows `int id[r5]` for `a | (b << 8)`. LogDisasm + GASActionBuffer::Execute (0x96 push data) are written like this (as in gameswf).
- Natural order outside of loops: `data[3 + i]`, `data[i + 3]`, `&data[3 + i]` = index first; `data + 3 + i` = base first. Inside a loop always base first (loads only).
- **`#pragma opt_usedef_mem_limit N`** (warning "Optimizer computes it would need more than 213M..."): very large functions lose all loop invariant motion of the back end without it. GFxAction needs it before Execute (constants 0, 2, 0.0, 1.0, 1000.0f, vtable addresses hoisted out of the loop).
- Macros `#define LOG_ERR if (flag) log.LogScriptError` without braces: the source of the player has a dangling else (extends: `if (x.IsNull()) LOG_ERR(..); else LOG_ERR(..);`), everywhere else braces are needed.
- An unused static (or unused external) function leaves its strings in .data and the weak functions it uses first at its place. Seen in GFxAction: `.prototype` + GetASObject (after ~GASGlobalContext), GASPagedStack::Reset (after RecursionGuardEnd).
- Explicit `~X() {}` in a class with virtual destructor = emitted with the vtable functions (declaration order), implicit destructor = emitted in the first group (reverse class order).
- `const T &x = f();` (temporary bound to a reference) lies in the area of named locals but is missing in the DWARF; `T x(f())` is listed.
- A local whose value comes from an inline function (`bool b = log.IsVerboseAction();`, `p = env->GetTarget()`) is missing in the DWARF, a direct member (`env->Target`) or call (`strlen(p)`) is listed: tells which one the source uses. tools: `/tmp/gx/vcmp.py UNIT REGEX NAMEPART` compares the variable lists of original and ours, `/tmp/gx/dfs.py` hides pure stack/string offset differences, `/tmp/gx/exv.py` variants of slow functions (2 processes, retail only), `/tmp/gx/ordc.py UNIT REGEX [N]` function order side by side, `/tmp/gx/tt.py UNIT FILE.cpp REGEX` (env DBG=1, SZ=1) small tests with the Scaleform headers, `/tmp/t/dv.py FILE REGEX` DWARF variables of a small test, `/tmp/t/ilt.sh FILE` IR log of a small test.
- GASValue has no UInt ctor -> `GASValue((Double)x)`; `GPtr<T> p = *f()` = no AddRef; `if (Records[i]) delete Records[i];` = two `beq` after one compare; `<= 255` = `cmplwi 255; bgt`; const local pointer -> const operator[]; `SetXxx(bool v) { v ? (Flags |= x) : (Flags &= ~x); }` = 10 words debug, `Flags = UByte((v) ? (Flags | M) : (Flags & (~M)))` = 9 words; `std::gabs<int>(int(adv))`.
- A constructor references the destructors of its members; virtual functions needed only by the vtable are emitted in DECLARATION order of the class (`ord`), those overriding a second base (thunks) at the end in reverse order; `switch (id)` = `cmpwi`, `if (id.Id == X)` = `cmplwi`; `int v = f(); v -= d;` = `subf r31,r30,r31`; `GRect::Clear()` = `SetRect(GPoint(0,0), GSize(0,0))`; `return GPtr<T>(weak).GetPtr();`.
- UPDATE functions call the base method when the debug size is 3 words shorter than a virtual call; switch with <=7 cases = linear compare chain in source order, 8+ = jump table; `if ((a && x) || (b && y)..) return true; return false;` = `li 1; b; li 0`; `if (!(r = f()).IsNull()) return r;` = one debug word less; `== true` = `cmplwi r0,1; bne`; loops with bdnz + exit need `for (..; k < n; k++) { if (..) break; .. }`; `if (a < b && c >= a) {..} else if (c >= b)`; a `const` local GASString keeps an extra `lwz r3,8(r1)` in its destructor; `if (!p || n < 2) return;` = `cmplwi; bge L; b end`, two separate ifs = `blt end`; `a < 0 || a > X` on a local int is merged into one unsigned compare, two separate ifs are not.
- `cond ? member : inlineFunction()` makes the result an IR variable with a LOW register number, two `return`s = backend temp with high number; `rgba &= M; rgba |= x << 24;` = clrlwi/slwi/or, one expression = rlwimi; `x / 2` = `fmuls x,0.5`, `x * 0.5f` = `fmuls 0.5,x`; `x ? a : b` on a float = `fcmpu x,0`, `x != 0` = `fcmpu 0,x`; `GetType() == GASValue::NUMBER` = `cmpwi`, `IsNumber()` = `cmplwi`; `bool b = c ? f() : false;` shares the zero with an earlier one; statement order decides FP register numbers; reusing the parameter instead of a new local changes register numbers; a named local for an argument gives a low number; the first use of a template function in a unit is a real call; `p + (n - 4)` vs `p + n - 4` = operand order of `add`; a pointer to the array element taken after the value = one base load.
- `!cur` instead of `(cur == 0)` shares the cntlzw with the loop condition; a `UInt` local for a UInt-returning inline function keeps a high register number; `(double)va_arg(args, double)` copies into a temp, plain va_arg passes the address; `c = *p; while (c && (..)) c = *(++p);` = `lbz; b; lbzu`; `(d <= 9) ? '0' : 'A' - 10` = `li else; bgt; li then`; `offset++` instead of `offset = 1` prevents constant propagation into the next compare; `&StringContext` instead of `GetSC()` for a named `psc` changes the scheduling; `GetBuiltin(X) == name` vs `name == GetBuiltin(X)` = operand order; `return !cond ? 0 : X;`; out-parameter of an inlined function without null check keeps the caller's variable in a register; `static const char *x` (.sdata) is loaded again every time, `static const char *const x` (.sdata2) is hoisted/shared; testing the member instead of the local copy changes temp numbers; non-const static tables are addressed through the string base of the unit.

## 26 Dec 07:55 - Scaleform almost done (4 functions left), new lessons
- **A variable that is assigned a second time (new value, own live range) becomes an IRO temporary `@nnn` with a number ABOVE the named variables** (GFxGlyphCache CalcGlyphParam: `k = size / 1024; height = 2 * d + maxHeight * k;` with the old variable k). If the register of a sub-expression looks like it was coloured after the other temporaries but before the named variables -> reuse of an existing variable.
- **A local that holds a float->int conversion (`UInt16 w = (UInt16)gfrnd(..); ls.Width = w;`) is not propagated**, keeps its own low register number and changes whether another node is "stuck" (GFxMorphCharacter Display; not listed in the DWARF).
- Counting argument that solved it: node N is pushed in the first pass if degree - (neighbours with a lower number that were already pushed) < K. When a node is popped late in the original and first in ours, look for one more low-numbered neighbour.
- `if (n < 1 || !p) return;` = `blt end; cmpwi p,0; bne L; b end` (a single `bne; b end` after an earlier early exit = second half of an `||`).
- `new X(*src.pImpl)` with an implicit copy constructor emits destructors and vtables of the bases of X (GFxLoader copy constructor, unused external function; evidence = order of the debug map).
- Float sums: `50.0f + 2.0f * x + w` with a front-end literal and a non-const local `Float w = 20.0f;` keeps the operand order; a constant folded by the IR optimiser (`20.0f * inlineFunc()`) or a literal at the end goes to the other side.
- vtable order is fixed by moving class definitions (GFxLoader.h, GThreads.h).
- Open: GFxFontManager CreateFontHandle (function with lwarx = no IR optimiser): in the original the backend's `mr` replacement 0x644790(1) ran once less, i.e. the pass 0x5b4840(1) at 0x5b3730 found nothing to do (ours: `mr r86=,r99` of the destructor of pplainHandle). FindOrCreateHandle: extra copy of matchFontFlags. GFxEdgeAAGen GenerateSolidMesh: needs exactly one more low-numbered temporary in the part both overloads share (GetProcessedColor with `const garray *p = pFills; (*p)[id]` gives the right saved registers but swaps mulli/data). GFxTextField SetMember.
- tools/npm.py UNIT FUNC [BODY|-] [MASTER|-]: minimiser for bodies found by nperm.py.

- Method: debug map lists every Havok function incl. all inline ones with real names, parameter types and debug sizes (`-O1 -inline off`). Write the unit like the original header/cpp style, check with
  `python3 tools/hkc.py [-d] UNIT..` (header first, then units; -d = debug sizes), `tools/ab.py UNIT REGEX` (original | ours), `DBG=1 tools/hkw.py UNIT REGEX VARFILE` (variants), `tools/hkah.py VARFILE NAME [UNIT]` (apply a variant to header or unit),
  `tools/hku.py UNIT.. [-s] [-a] [-r RX]` (map + compact asm), `tools/hkfix.py` (after changing the return type of a virtual function: same type in all derived classes), `tools/hkt.py` (class edits), `tools/cl.sh CLASS`, `tools/dz.py REGEX` (debug build functions).
- `tools/hkmath.py [REGEX] [-a]` = debug sizes of ALL inline functions of the headers against the debug map (oracle for exact definitions); `tools/hkdd.py REGEX` = our debug code; `tools/hkdv.py VARFILE REGEX [game]` = variants of header functions by debug size.
- hk_types.h / hk_inl.h / hk_math.h are edited by hand: never run mkhk.py again. List of open functions: `python3 tools/openlist.py` (copy of /tmp/hk/openlist.py).
- LESSONS:
  1. IRO is off (hkBool test = `extsb;neg;or;srwi.`, constants not folded) in every function that touches a member declared with HK_ALIGN16(..). hkThreadMemory::m_stack is such a member (`Stack m_stack HK_ALIGNED16`): all users of hkAllocateStack/hkLocalArray have IRO off.
     Struct-level `__attribute__((aligned(16)))` is wrong everywhere (removed): only members carry it.
  2. HK_DISABLE_VECTOR4_CONSTRUCTORS: the units of the library have NO hkVector4 constructors (no calls in the debug sizes, no construct loop for arrays), the units of the game have them (weak copies in the debug map come from WADxx.o = with constructors).
  3. NUMBER ORDER OF INLINED LOCALS REVERSES WITH EVERY INLINE LEVEL: the same `_setMul3` gives x=f0,y=f1.. at depth 2 and x=f2,y=f6,z=f5.. at depth 1. Wrong float registers in an inlined vector function = the call depth is wrong (e.g. `_setMul3` instead of `_setRotatedDir`).
  4. mul4/setMul4(const hkReal&): separate result registers r0, r1. _setTransformedPos: `const hkVector4 &p = t.getTranslation();` and `t.getRotation().getColumn(i)`.
  5. hkMatrix3::setMul/setMulInverse/hkTransform::setMul/setMulInverseMul call hkVector4Util::rotatePoints/rotateInversePoints (which start with a copy `hkMatrix3 t(tIn);`). transpose() = 3 x hkAlgorithm::swap.
  6. HK_ASSERT = 21-23 words in the debug build, HK_ASSERT2/HK_WARN = 43.
  7. char reads `*reinterpret_cast<T*>(p)` after `offset +=` (pointer first, then add, then read).
- STATE: 34+ units in hksrc (189 functions, all counted in hkn.pkl); complete: hkVector4, hkpBroadPhaseBorder, ..Listener, hkpCollisionFilter, hkpGroupFilter, hkpNull*, hkpMoppCompilerInput, hkpMoppCostFunction, hkpDefaultConvexListFilter, hkpNullAgent, hkStopwatch, hkpRayHitCollector, hkpAllCdBodyPairCollector, hkpMoppBvTreeStreamAgent.
- IN WORK when stopped: hkMatrix3::isApproximatelyEqual, hkTransform::setMul/setMulInverseMul/isApproximatelyEqual. compareLessThanEqual4: original debug size = ours -2 words for every written order (variants /tmp/hk/v12.py); retail wants evaluation y,x,z,w and `(w|y)|(z|x)`. _setRotatedInverseDir: debug -9 words. rotateInversePoints -41+43.
- NEXT: these, then hkRotation, hkQuaternion, hkSweptTransformUtil, hkMotionState, vector3 (they fix hk_math.h), then the small units, the `..Class.cpp` generator (61 __sinit_), then the big units.

- CHECKPOINT 6 IS HALF DONE in /home/claude/walle (WIP commit there, not delivered; tools/pack.sh 63c221d "msg" still diffs against the delivered state):
  1. DONE + VERIFIED with a full REV0 build (report 19,499 of 22,823 = 85.44 %, 58.56 % by size, nothing lost against checkpoint 5): `python3 tools/natput.py` wrote Scaleform (all 93 units, headers in their original folders, 3rdParty/libc), FMOD (src/fmodwii/include), Bink, Home Menu (header sets as files in src/homebuttonLib/include), TRK, arc, wenc;
     configure.py: cflags_scaleform (Wii/1.0a_scaleform, 4th variant in tools/patch_compilers.py), cflags_fmod (+ -ipa file -RTTI on), cflags_bink, cflags_hbm, cflags_trk. 9 FMOD API units stay generated (complete).
  2. DONE, NOT BUILT YET: src/RVL_SDK/scsystem.c ParseConfBuf + GetU16 (object compared: 0 differences); game sources regenerated (gamecp.sh, 7,623 matched in the lists); Havok regenerated from hkf.pkl (mklib, single results).
  3. TO DO: hk part of natput.py (complete natural Havok units replace the generated ones, headers hksrc/h -> src/NG/Source/Tools/Havok/include, own -i path; units that are not complete keep the generated file unless the natural one has more: compare with /root/w/hkn.pkl and hkf.pkl);
     `ninja` + `python3 tools/repcmp.py [REGEX]` (compares the report with checkpoint 5, lists lost functions); link more units: tools/cand.py REV0 Scaleform,fmodwii,fmod_event,binkwii,homebuttonLib,TRK_Hollywood_Revolution,arc,wenc,Havok -> linktry.py -> fixal.py -> cp/rev12.sh; tools/b12.sh 1 2 0 (all three DOLs); readme.py (percentage at the top, compiler text: four variants); clone test; pack.sh; copy; manifest check.
  - scripts that lived in /tmp are saved in tools/cp/ (gamecp.sh, libcp.sh, rev12.sh, cumatch.py); report of checkpoint 5 = report_cp5.json, ok_cp5.json.
- Havok natural units: 238 functions in hkn.pkl; complete now also hkClassEnum, hkMemory, hkOStream, hkStreamReader, hkVtableClassRegistry, hkpConvexShape, hkpCharacterMotion, hkpMotion, hkChainedClassNameRegistry, hkPackfileReader, hkStaticClassNameRegistry, hkpLimitedHingeConstraintData, hkpPrismaticConstraintData, hkpDefaultToiResourceMgr.
  open in started units: hkMatrix3 isApproximatelyEqual, hkTransform 3, hkVersionCheckingUtils 7 (old ones exist), hkBufferedStreamReader (2 lines in prepareBufferForRefill), hkNativeFileSystem (weak hkBool copy ctor), hkSystemClock (weak hkSingleton ctor), hkpEntityEntityBroadPhaseListener addCollisionPair (single result exists in hkf.pkl), hkpHingeConstraintData setInWorldSpace.
- Hourly reports: last one sent 08:41 (19,611 = 85.93 %, stored in hourlog.json); none while paused; start again with the next hour of work.

- Work between checkpoints is in hksrc/ (Havok), gxsrc/, fmsrc/, bksrc/, hbsrc/, cu/ and the merged lists; to put it into the project: `python3 tools/natput.py [gx fm bk hb tr aw hk]`, `python3 tools/marknm.py` BEFORE it (comment above functions that do not match; edit its list L), game: tools/cp/gamecp.sh.
- Order: natput -> configure+ninja REV0 -> `tools/repcmp.py` (against ok_cp6.json, lost must be 0) -> `tools/cand.py REV0 LIBS` -> `tools/prelink.py` -> `LIM=1500 tools/linktry.py REV0 LIST` -> `bash tools/cp/rev12.sh` -> `bash tools/b12.sh 1 2 0` -> readme.py (DATE, PREV='19652 59.67 26_December,_10:12') -> commit -> `bash tools/ctest.sh` (clone test, new) -> `tools/pack.sh 22ad7f3 msg` -> copy -> manifest.
- New: tools/addrel.py writes add_relocations/block_relocations of 3+3 Scaleform functions into config/REVn/config.yml (already done, do not run twice without need; it skips existing ones).
- `math.h`: functions declared in a header of that NAME lose `__attribute__((const))` in the compiler -> gxsrc/h/math_api.h (generateGlyphInfo).
- Havok cflags need -RTTI on (symbols __RTTI__ in the data). FMOD: jump-table order of getBitsFromFormat matters although objdiff does not see it.
- 26 Dec 11:10: HAVOK COMPILER = 1.0a + PSQ_RANGE + STRUCT_ALIGN (work name Wii/1.0apm; proof: updateEnumSizeAndTypeZero of hkClassUpdate copies a table of shorts by halfwords; nothing else in hksrc or in the 321 project units changes). tools/cfg.py + project tools/patch_compilers.py changed (new SHA-1).
- New tools: `tools/hv.py UNIT REGEX FILE [w]` ([[a|b]] alternatives in the text of a function, all combinations, retail + debug size), `tools/npd.py UNIT.. [-t SECS] [-r RX] [-n MAXLINES]` (nperm for all functions that do not match yet, prints the changed statements), `/tmp/hk/openasm.py UNIT..` (asm of open functions; copy: tools/openasm.py),
  `tools/gsrc.py UNIT` (generated source without preamble), `tools/rodata.py UNIT` (strings, constants), `tools/tot2.py hk` (progress = project report cp6 + new functions).
- RULE THAT WORKS: retail 0 differences AND debug size +0 = original text. Constants (.rodata offsets) of dropped functions matter: rebuild these functions (hkQuaternion: isOk, setSlerp, removeAxisComponent, decomposeRestAxis).

## Game code with the Evil Engine text, 26 Dec afternoon (tools/ee, gmsrc/)
**Where the names come from:** rule 1 WALL-E's debug info (parameters and locals), 2 the Evil Engine repos when it is clearly the same function (names several repos agree on first), 3 own descriptive names. `/root/ee/ledger.pkl` = {(unit, function): {name: origin}}, `fin4.pkl` = game database with the new names (verified). PROMISED to the user: list file of name origins in the project, all names marked "mine" are compared again with the repos, also SDK/FMOD/Bink names; README credits the eight repos.
**Events and types (big find):** event numbers of WALL-E are xStrHash(name) (upper case, x131): eEventReset = hash("Reset") = 0xA8B93047. dfm.py defines every `eEvent...` name that a natural file uses with that value. Type numbers 0x498xxxxx/0x49xx0000 are the numbers of the `World::_OG<name>` types; enum eBaseType... in gmsrc/h/ee.h (129 names). /root/ee/evn.pkl = hash -> names. TODO: replace the plain numbers in the generated text by these names.
**loc.py FUNC** (tools/ee): stack offset/register of every local variable from the DWARF of the ELF (fb+136 ..): gives the declaration order (first declared = highest offset) and shows which object a stack slot belongs to.
**Debug map:** functions of a header stand behind their first user, in reverse order of their appearance in its text -> tells which inline functions a function uses and in which order. Debug size +0 = original text; one assert = 25/26 instructions.
**dfm.py:** finished functions of other natural files of the unit are put behind the text (gnat(), was broken until 14:15 because of the file names); functions that do not compile in that context are left out (natbad.pkl); files `X.h.cpp` = functions of headers, compiled without `inline`; `//@own a b` = the file defines these data objects itself; dis() names .data/.bss objects by content/name (the unit addresses them relative to the first object of the section) -> this also CHECKS pointers to members and constant objects (found SetLightMask instead of SetViewportVisibleMask).
**Compiler:** an `asm` statement in a function (or `#pragma global_optimizer off`) switches the global optimiser off: dead blocks stay, `return a == b` is materialised (xEntSetup). A load through `const X *` and through `X *` are different expressions: `&((const xEnt *)ent)->frame->mat` as argument of xMat4x3Mul (xEntMove, xEntReset, xEntDrivenBySetup). A single extra statement/`continue` can stop the automatic inlining of a function (xEntAddHittableFlag). Pointer-to-member temporaries (12 bytes): the later/deeper expanded one gets the lower stack offset. `Math::Vector3 v; v.x() = ..; v.y() = ..; v.z() = ..` of a variable that is not used leaves three stores in three different slots. `if (f)` for floats = fcmpu f,0; `if (f != 0.0f)` = fcmpu 0,f. `x = NULL;` at the top puts `li 0` first. NewArray<T>(heap, tag, n) has no alignment argument, the 4-argument version passes it.
**Tools:** gperm.py FILE FUNC SECS SEED = mutation search for one function; gmopen.py = list of the open functions (gmopen.txt, "gen" = the generated version matches already); goff.py = effect of a pragma on all files; st.py TYPE = definition of a type; gv.py with D=1 shows debug sizes.

## Debug information as a check of natural text (26 Dec, 15:30)
- The compiler writes the same debug information as the original when it gets `-sym dwarf-2`. `python3 tools/ee/dwl.py FILE [REGEX] [-a]` compiles a natural file with it and shows parameters and local variables (type, name, place, declaration line relative to the function) next to those of the original; `python3 tools/ee/dwn.py [FILE..]` lists all names that differ (`orig <- mine`, `missing`, `extra`) -> /root/w/dwn.txt. A variable that the compiler removed completely is absent in both (an empty block `{` stays); references are shown as pointers in the original (parameters, locals and return types: `Graphics::Model *GetModel()` of types.h may really return a reference).
- `python3 tools/ln.py MANGLED_NAME` shows the source line of every instruction: one statement per line, so the lines give the order and the number of the statements (xBoundSphereFromNGModel: center.x / extent.x / center.y / extent.y .. on lines of their own was the solution).
- A failing assert without condition (xFAIL) = 22 instructions in the debug build, with condition 25/26.

## Immediate drawing (World::ImmediateContext), 26 Dec evening
- Text of ImmediatePrototypeEntity.h.cpp and the blocks World::ImmediateContext / ImmediateGeometryEntity of eng.h is exact (release and debug sizes). `Graphics::Effect::ParamData::GetTotalSize(n)` = GetHeaderSize() + n (0 in the release build); every use of the size calls it again.
- `NewArray<T>` = `operator new(n * sizeof(T), heap, tag)`, assert ALIGNED, `Memory::_ConstructArray(ConstructTraits<T>::Type(), mem, n)`; ConstructTrivial for U8/U16, otherwise ConstructComplex: `if (mem) for (i < n) new (&mem[i]) T`.
- A local object whose class has a destructor is only split into registers (scalar replacement) when the compiler already knows that the destructor is empty: for class templates it must have been instantiated before the function. In the original another function in front did that; in a natural file: `template World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext();`
- Open (xFX render_strip, xDecalEmitter::update): the original evaluates the arguments vertexCount, primCount, indexCount of the constructor only at the call of ImmediateGeometry::Create; my constructor evaluates them in front (CSE with the member initialisers). With members initialised with 0 it would match, but the separate constructor stores the parameters. Tried without success: init list/body, nested functions, const members, order, nopch, instantiation order, bool/int types.
- tools: tn.py FILE SNIPPET [REGEX] (test code in the context of a unit, `[[a|b]]`, `@@T`/`@@E` replacements, DBG=1 debug build, OPT=flags), NOFA=1 without force_active.

### Lessons 27 Dec (natural game files, compiler `Wii/0x4201_127_game`)
- `Math::rsqrt` is ONE asm block (frsqrte … fmuls); as a statement it has the right weight for the inliner.
- An object with a *member* attribute `__attribute__((aligned(16)))` (hkVector4) switches the global optimiser off for a function that refers to it ("B mode").
- Inliner limit for a whole function: total weight of all expansions ≤ ≈533 (or ≤ ≈4 × own size), otherwise nothing is expanded (tools/ee/wgt.py measures weights).
- `const xVec3 v = other;` (const local): its components are loaded once in front of the loop; without `const` they are reloaded in every pass.
- `xColor_tag c = { 0 };` is not folded into the following `(c & mask) | (x << n)`; `c.rgbaU32 = 0;` and `U32 c = 0;` are.
- `Matrix33() { Trash(); }`: empty functions called by constructors are listed in the map file directly behind the constructor.
- `x.GetModel().Show(World::GetPrimaryScene())` written out ≠ through HelperInfo::Show (register order).
- `row = n / c; col = n % c;` (not `n - row * c`).
- Two identical assignments in a row (`launchPos = m_Null; launchPos = m_Null;`, an original copy/paste slip) leave the x store twice.
- Constructors of members are only found by the dependency search when the class name occurs in the text (comment line with the class names).
- `ol.py FILE . -s` prints for every function the source lines that differ ("original>ours").
- `dat.py @ADDRESS BYTES` dumps the original program from an address on.
- Function "first line" of the original = line of its name; `{` = +1, first statement +2.

### COMPILER INTERNALS (27 Dec 02:30) – the compiler exe has its public symbol names (CodeView), 5,705 functions
- `/tmp/ccsym.pkl` (name → address; make again with /tmp/uf script = tools/ccsym.py), `python3 tools/xd.py NAME..` disassembles a compiler function with names.
- **IR log:** `Wii/0x4201_127dbg` (byte at VA 0x58d5f2+6 = 1: _IRO_Log on) writes SOURCE.log with every step of the IR optimiser and the reasons; `Wii/0x4201_127dbf` = the same with a full dump of the flow graph after every phase. Research only, never for building.
- **Pool rule (GetDataPoolRoot / ObjGen section choice):** each of .data/.bss/.rodata gets its common base register only if the FIRST object put into the section is not weak (`__declspec(weak)`, qualifier 0x20000/0x40000). In RT WAD03 the first object of .data and of .rodata was weak → no pooling of .data and .rodata at all (that is the real reason of the "individually addressed constants", not `merge_float_consts on`). .bss is pooled there. Every 64 KB of a section have their own base.
- **Inliner (exact, read in the compiler):** `tools/ee/inl.py FILE [REGEX]` = complexity of each function before → after the expansions (gdb trace, 2 s). (1) A function without `inline` is expanded automatically when it has ≤ 15 statements (IR statements without labels/nops) and ≤ 1,024 bytes of locals. (2) Per caller: complexity after > 2,000 and > 4 × before, or > 10,000 and > 1.25 × before → ALL expansions of this caller are taken back. Bottom-up order (callees first). inline_max_size 512, inline_max_total_size 7,000.
- `CVER=Wii/0x4201_127dbf` (env) + dd.py etc. compiles with the logging compiler: the IR log lies beside the compiled text as WADnn.log.
- `CTRACE=script.gdb` (env) runs every compile of a natural file under gdb; the exe is mapped at its normal address, wibo is 64 bit (use (unsigned int)$ebp …).
- `tools/ee/aln.py FILE REGEX` puts the statements of matching functions on their original lines (blank lines inserted/removed); afterwards gmsrc/*.cpp is the master (do NOT run the generator scripts mkss/mkug/... again).
- `tools/ee/irlog.py FILE REGEX [dbf] [all]` log of the IR optimiser; `tools/ee/xhc.py HEX,.. "a,b" "c,d" ..` hash search with word combinations; hash names of the repos' zHashes.h are in evn.pkl (HASH_ names can contain blanks in the string).
- Local variable of my own that the debug information does not show = usually wrong: write the repeated expression (`rows[i].cells[j]->cine`), the CSE temporary gets another register priority. A `toGroup`/`to` pair: which of the two names is used in a call decides the scheduling of the parameter moves.
- `x ? a / b : 0.0f` ≠ `if (!x) return 0.0f; return a / b;` in inlined helpers (branch layout).
- An empty `{}` scope in the debug information of a leaf function = local STRUCT whose members the optimiser turned into registers (`ButtonMap map; map.buttonCombo = …; map.buttonType = …;`), not scalars (those would be listed).
- `x / 2.0f` gives `fmuls x, 0.5` (value first), `x * 0.5f` gives constant first. `return a ? b : c` in inlined finders ≠ `if … return` (branch layout). Chains of `&allPads[i].pad != pad ? … : allPads[i].owner` = unrolled by hand in the original.
- Math::Dot3 (12 words) / LengthSqr3 = Dot3(v, v) (9) / Length3 = Math::sqrt(LengthSqr3(v)) (9).

## 27 Dec 04:15 — register allocator viewer (solves "registers only" near misses)
- `python3 tools/ee/pcd.py FILE FUNC` writes the PCode with virtual registers as it goes into the allocator (/tmp/pcd.txt, .2 = after spilling); `VAR=1` also the order in which registers are given out (/tmp/pcc.txt: `V number colour object`). `python3 tools/ee/deg.py FILE FUNC [V,V]` = degree of every virtual register at its turn (K = 29) and its neighbours. `python3 tools/ee/blk.py FUNC [object]` = tree of the lexical blocks (original or ours). gdb needs `set displaced-stepping off`.
- **How the allocator works:** virtual registers are looked at in ascending number; degree < 29 → goes on the stack (pass 1), the others in the next pass. Colours are given in the opposite order (pass 2 first, inside of a pass the highest number first): the lowest free register of the volatile ones and of the saved ones used so far, otherwise a new saved register (r31, r30, ...).
- **Numbers:** parameters/named locals (last declared = lowest), then the temporaries of the IR optimiser (latest created = lowest), then locals of expanded functions (`@id`, late in the source = lower; the order of the locals flips with every level of expansion), then the temporaries of the code generator in code order, then the backend's strength reduction.
- Causes found: `b->flags &= ~2` (load done twice, CSE by the backend) ≠ `b->flags = b->flags & ~2` (CSE by the IR optimiser: one register less with a high number); `a[n++] = b` (strength reduction by the backend) ≠ `a[n] = b; n++;` (by the IR optimiser); repeated `sasset->name` (CSE temporary, late id) ≠ local `name` (early id); a loop that runs once (`n = 1; while (n--)`) disappears, but an assignment at its end stops the propagation of a constant.
- IR text after every phase: `irlog.py FILE FUNC dbf all raw > f`, `irphase.py f @35749` = phase in which an object appears.
- Macros of natural files get the suffix `__File` when a function is injected into another unit (MAX_FRAGS 256 vs 150); macros used by several files belong into h/ee.h.

### CONST AND COMMON SUBEXPRESSIONS (27 Dec)
The IR optimiser does not merge a load through a const-qualified type with a load of the same address through a non-const type
(the type belongs to the expression). So "the original reads the member again although nothing was written in between" = one of the two reads
is a const one: a `const` accessor (`GetX() const`), a `const T *`/`const T &` parameter of an expanded function, or a const pointer.
Found with zPlatformEventCB: `GetOutlineColorParam() const` + `outlineColorHandle` (two lhz), `params->param0` (two lfs).
The same holds for address computations (`&a[i]` const / not const): only `i * size` is merged.

### DEBUG-ONLY BLOCKS LEAVE TRACES IN THE RELEASE CODE (27 Dec)
`if (cond) { xFAIL_FMT(..); }`, `if (cond) DBprintf(..);` become `if (cond) { ((void)0); }` in the release build. The condition is removed only AFTER the
IR optimiser has done its common subexpressions, therefore such a block changes which loads are repeated, the numbers of the temporaries and with them the registers.
zScriptExecuteEvents (11 lines, 64 variants and 300 s of permuter without success) matched at once with the empty
`if (lastAbsTime > t->absoluteEventTimes[t->currentIndex]) { if (t->currentIndex == 0) xFAIL(); else xFAIL(); }` of the repository text.
So: for every near miss whose debug size is bigger than ours write the checks as real blocks (see the repositories), not as one `((void)0);`.

### LESSONS 27 Dec 05:40–06:15 (zUI.cpp complete, exact rule for nested expansions, const parameters)
- **Nested expansions, exact rule (read in the compiler, `tools/ee/inl2.py FILE REGEX [TEXTFILE]` shows every decision):** pass 0 expands every inlinable call of the function; calls that come in with an expanded body are looked at in pass 1 (callee complexity ≤ 40), pass 2 (≤ 28), pass 3 (≤ 12), then it ends. The complexity of a callee is measured after its own expansions (callees first). So "call at level 1 out of line, but another one expanded" tells the size of the original helper: e.g. MakeEuler(const Vector &) must be > 40, SetPos(const Vector &) 29–40. `/tmp/ts.py FILE SNIPPET REGEX` prints sizes of helper variants. The limits only hold for `-inline auto` without level (all game files).
- **`const` of a by-value parameter matters:** `float f(const float t)` (in the CLASS DECLARATION) makes the argument expression a load of type `const float`; a load through a non-const pointer of the same address is then not merged with it (reload at the call/expansion). The mangled name does not show it. Sign: values that were just compared are loaded again as arguments of a call or an expanded function (zUI::ApplyMotion). THE PRECOMPILED HEADER LOSES THIS const → `//@nopch` in the natural file.
- `obj->*item` through `GetAsset()` in one expression leaves an extra temporary; a local pointer (`const Sext::zUI *asset = GetAsset(); U64 id = (asset->*item).Get();`) does not (registers of `id`).
- finders over four pads: `return !a[0] ? !a[1] ? !a[2] ? !a[3] ? NULL : a[3] : a[2] : a[1] : a[0];` (negated nested ternaries) – `x ? x : y` leaves `beq +2; b end`.
- `for (; n++ < 32;)` with a body that always leaves keeps `li n,0; b cond; cond: cmplwi n,32; blt body`.
- a helper with an uninitialised result variable (`F32 curDistance;` set only in branches) inside a loop becomes live over the whole loop; if the original has no saved registers for it, all paths set it (`else curDistance = totalDistance;`).
- `v[0].SetScalar(i, vec.GetScalarX())` line by line = load/store/load/store when the source is a const object (`vec4Zero`): values of const objects are forwarded behind stores.
- Vector::x() = `return Vector4::x();` (debug 8 words), Vector4::x() const = `return data.x;`, operator[](int) = `return (&data.x)[i];`, Vector::Zero() = `return (const Vector &)Vector4::Zero();`, constants vec4Zero/vec4OneX.. are const objects; Matrix43::MakeScale(x, y, z): `v[0] = x * Vector4::OneX();` …
- `tools/ee/olt.py REGEX` = line table of the original for any function (no natural file necessary).
- **B mode (IR optimiser off), the real reason found:** the generated asset headers (`Sext::` structs) carry `__attribute__((aligned(N)))` on MEMBERS (not on the struct types): `World::ModelInstanceAsset ModelInstance`, `World::ImmediateInstanceAsset ImmediateData`, `Math::Matrix43POD Transform` (aligned(16)), `Sext::UIVertex::color` (aligned(4)), xEntAsset EntAsset. A function with an expression that names such a member is compiled without the IR optimiser. Holes (`pad_XX`) in front of a member in h/types.h show aligned(16) members. Sign in the code: values are loaded again after every branch, `li rX,0` although a register with 0 exists, the stack slots of int/float conversions are used again (24(r1) every time).
- `new (&mem[i]) T` etc.: `ALIGN_ADDR(buffer + pos, align)` in SingleBufferAllocator::Alloc (template function, not an expression: it leaves an IR temporary).
- IR log viewer: `python3 tools/ee/irlog.py FILE REGEX dbf > X; python3 tools/ee/irx.py X [DUMPNUMBER] [LINES]` prints the assignments of one dump as expressions (1 = first, no number = last).
- two components that are worked out before the int → float conversions = parameters of an inline function (`MulC(U8 a, U8 b)`).
- **`mutable` members:** loads through a `const` this pointer count as constant (they are moved in front of stores and dead stores are removed) unless the class has a `mutable` member. zUIText::setup_textbox: 138 lines → 2 after `mutable bool cached` (rat zUIText.h: text, cached, clearLayoutCache are mutable). Check classes of the repositories for `mutable` when loads and stores are in another order.
- a local that the DWARF shows only as an empty `{}` block = it was replaced by an IR temporary, because the same expression is written out once more (zUIMgrRender: `zUI *ui = uiElements[i]; … uiElements[i]->current.color…`).
- `//@use FILE 0080 00D0` in a natural file = objects of the constant pool that another file of the same unit defines after `//@pool` (screen_bounds, xtextbox::text_cb of xGameFont.cpp).
- `RegisterContext/UnregisterContext(Sext::uid)` (inline, copies the id to the stack) are called with `(Sext::uid &)asset->id`.
- `x / 2.0f` in `a - x / 2.0f` = fnmsubs with the constant in second place; `Basic::GetR(asset->color) == 0xFF && …` = B mode because `Sext::zUI::color` is aligned(4) (`(xColor_tag &)asset->color` as a plain copy does not switch it on).
- language numbers are the ones of Windows: IsSubSetOfLanguage(xSTGetLocalizationEnum(), LANG_KOREAN).
- `Math::Mul(Vector4 &, const Matrix43 &, const Vector &)` = RefMul: `m.GetV(0) * v.x() + … + vec4OneW` with operators that return Vector4 (exact debug sizes).

### THE COMPILER IS AN OLDER BUILD THAN Wii/0x4201_127 (27 Dec 08:00–09:15)
- Dates in the exes: GC/3.0a5.2 = Aug 31 2006 ("a5"); Wii/1.0RC1 = May 28 2008; Wii/1.0a and 0x4201_127 = Aug 26 2008; 1.0 Oct 2008; 1.1 Apr 2009; 1.3 Apr 2010. WALL-E is
  from June 2008, so its compiler lies between a5 and RC1. Method: a5 is a second reference. Where our near miss differs from the original and a5 behaves like the original, look for the code
  difference between the two exes and patch 127. **A patch counts only when the whole checkpoint project (generated functions, with the precompiled header built by the SAME exe) loses nothing.**
- Work compiler now `Wii/0x4201_127sg` (SHA-1 ff8cf0a893ef51d1814ad7cdec16dc459982958e) = PSQ_RANGE + PSQ_FOLD + STORE_REMOVAL (new: offset 0x1B4E0C 75 -> EB: the pass of common
  subexpressions never removes an overwritten store; replaces the old change at 0x1B538C) + UNROLL_ENTRY (0x203972, 0x26 bytes: entry of the remainder loop of an unrolled loop) + STRUCT_ALIGN.
  tools/patch_compilers.py of the project makes exactly this exe as Wii/0x4201_127_game. Checked 27 Dec 09:16: checkpoint 6 rebuilt = 19,652 functions, lost 0, main.dol REV0 identical.
- Solved by it: LightSpotSoA::Overlap (319 -> 0), xCamDebug::update, zCarryableObject ctor, zPlayerResourcesCreatePlayers, zObjectSystemUber::create_generator.
- **WRONG patch (do not use again): sc/sd/se = `_CABI_FinishDestructor` without action lists (VA 0x563165 / 0x5632ce).** It improved pre_render_buckets (15 -> 11) but breaks the destructors
  of zNPCMowbotAttackState/CleanState: there the original keeps `this` of an expanded implicit destructor in a temporary (`addic. r0,r3,24; addic. r31,r0,432`), as 127 with the lists does.
- After a change of the game compiler: ninja does not rebuild by itself -> remove build/REV0/include/walle/game.mch and the .o files of src/RT and src/NG, then ninja.
- `/tmp/mw2.sh VARIANT..` pattern: build the PCH with the variant first, then the unit (a PCH made by another variant hides differences in inline destructors).
- Differences 127 <-> a5 that are still unexplained (tools/ccreal.py): coloring 5b4140 5b42a0 5b4470; CSE 5b4ae0 5b5b80 5b6380 5b6850; scheduler 5b7000 5b7250 5b7730 (latency of a stored
  result), 5b7340; peephole 5b7930 5b9370 5b97c0, patterns 653b30; 5ba600 5bc040; alias analysis 5be640-5c05e0; propagateconstants 645690; loop invariants 64a120 64b5e0 64bed0; interference
  graph/spill 6387b0-63a6b0; IR: IsVariableEquIntConst 5ce610, IsLogicalExpr 5cee90, SimplifyIfThenElse 62b700, SimplifyConditionals 62c890/62c9c0, FoldConstants 62d190, GetIterationCount 5dfca0.
- Tools: tools/ccsym.py EXE [OUT] (symbols), ccwalk.py [DIS] [-d NAME|ADDR [N]] (pairs of functions, -d side by side), ccreal.py LO HI [DIS], ccd.py ADDR|NAME, ccall.py ADDR|NAME (callers),
  ee/xc.py FROM TO [COLS] (disassembly of the compiler), ee/verdif.py [MAX] [VERSION] [HDIR] (which wrong instructions of near misses does another compiler get right), ee/gmc2.py SUFFIX,
  ee/pcount.py FILE FUNC REGEX (PCode instructions before every pass), ee/our.py FILE REGEX [FROM TO] (our code; ORIG=1 = original), ee/dbd.py REGEX, ee/stk.py, mkdbg.py. PCAL=1 with pcd.py
  prints the alias record of loads and stores. Header copies for other compilers: h_a5/, h_rc1/ (HDIR=…, MWV=…, build the PCH with tools/ee/pch.py).

### LESSONS 27 Dec 06:15–09:00 (NG headers)
- Header functions are tested with a natural file `X_NG01.h.cpp` / `X_RT03.h.cpp`: `#pragma dont_inline on`, `void emit_X(...) { calls }`, `#pragma dont_inline reset` (constructors via `new (&o) T(...)`).
  Inline functions that functions of types.h need must be defined in types.h, not in eng.h.
- Matrix products: locals `m00 … m22` in row order, then `o.Assign(m00, …)`; `mRC` = v[C].R; RefTransposeInternal swaps with one local.
- `z = z < znear ? znear : z` is not `Math::max(z, znear)`; a local reference in front of a call changes the order of argument loads; an address argument `viewport.cameraMat` (not a getter) is worked out at
  every use; `operator/=` = `Mul(v, v, Math::recip(f)); return v;`; `if (x)` for floats = fcmpu x,0 but `x != 0.0f` = fcmpu 0,x; quicksort comparisons begin with `if (!A) return -1; if (!B) return 1;`.
- IR optimiser: expression propagation per basic block, only with exactly one use in the same block; copies/constants always; two passes, common subexpressions afterwards. A one-expression inline function
  leaves an IR temporary, a function with several statements a "local of an expanded function". A parameter of an expanded function is evaluated before a call only if the function has the call in a statement of its own.
- files with a local ImmediateRenderUIImage/ImmediateContext need `template World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext();`; `wad = address | (wad & ~7)` for SetAddressU.
- the 5-argument ImmediateContext constructor (eng.h/types.h, "not in the original") is still needed: without it xDecalEmitter::update 48 lines, xFXRibbon::render_strip 157 (with it 0 / 83). Reason: `[@x] = geom`
  (result of the constructor) counts as address taken, the members become scalars only in the second IR pass.
- code generator: a new block after > 100 instructions at the next statement; `_peepholemergeblocks` joins blocks when the sum is <= 100 after optimisation; the scheduler works per block.
- **pre_render_buckets solved (27 Dec 09:22), two general hints:** (1) debug map (callees in reverse order of first use): `__dt__` of a local listed directly after `Valid()` and BEFORE the constructor of the next local
  = there is an early exit (`if (!geom.Valid()) continue;`) at that place, not an `if (geom.Valid()) {…}` block. (2) line sheet (ws.py): the evaluation of an argument on its own line in front of the call = a local
  of its own (`Graphics::Scene *scene = World::GetPrimaryScene();`), although the debug information does not list it (it was propagated away).

### 27 Dec 10:55: two-step addresses (pass `propadd` of the code generator)
- `_propagateaddinstructions` folds `ADDI rX = rY + n` into loads/stores/other ADDIs. An ADDI that RECEIVES a folded addition is taken off the candidate list: a pointer computed in two steps (`&xModelGetFrame(ent->model)->at` = model+32, +32) stays a register (`addi r27,r3,64; lfs 0(r27)`), a pointer computed in one step (`&ent->model->Mat.at`) is folded into the loads (`lfs 64(r27)`).
- The front end folds `&(&p->m)->x` at once; the two steps only appear when the first one comes from an inline function: `xModelGetFrame(m) { return &m->Mat; }`, `xEntGetPos(ent) { asserts; return &xModelGetFrame(ent->model)->pos; }`, `xEntGetFacingDirection`, `xEntGetFrame` (now like this in types.h).
- Getters of flag words: `return (flags & (1 << n)) ? true : false;` (zPlayer::Get_..., zCommonPlayer::Get_...). `!Get_x()` / `Get_x() &&` = `rlwinm. r,r,0,n,n`; the forms `>> n & 1` and `!= 0` give other code.
- A sphere/ray helper with `.Sub()` members (const references) shares loads with `a = b` copies, the pointer version `xVec3Sub(&..)` does not.
- A loop that runs once still counts as a loop: `lis` of an address used only behind the inner loop but inside of the outer one is moved to the front (zPlayer::CollideTrigger, gThisPlayer = 0).
- zPlayer.cpp (69/69), zPlayerInventory.cpp (7/7), zCamPlayer.cpp (17/17) complete as natural text.

### 27 Dec 11:20: alignment attribute of xEntAsset::modelInstance, xMemAlloc, take-back
- **`World::ModelInstanceAsset modelInstance __attribute__((aligned(16)));` in xEntAsset** (it was missing there, all other asset structs had it). Every function that touches `asset->modelInstance` is compiled in "B mode" (IR optimiser off): solved zEntInit (1,072 B), zEntSimpleObj_Init, xBoulderGenerator_LaunchBase, GenBoulder, xEntBoulder_InitNoEntInit at once. When a function shows B mode signs (cntlzw/srwi. for bool tests, values reloaded per basic block, separate `fmuls` for `x = a*b; x = c*x`), look for a member whose type has an alignment attribute.
- xMemWatermark::PushMemory has a local for the heap bits (`unsigned int heapBits = heap;`), BlockAllocatorArray::PushBlock uses `NewArray<unsigned char>(heap, memTag, n * sizeof(T))`, Back() has a local index. These only show in B mode.
- The helper text of a unit (inl/u_*.h) is also stored in /root/ee/ctx.pkl ('ut'): change both.
- `n * sizeof(A) + n * sizeof(B)` is folded to one shift; `n * sizeof(A) + sizeof(B) * n` is not.
- `flags = 0; flags |= a; flags |= b << 1; ...` on a member differs from `flags = a; flags |= ...`.
- xEntBoulder_Update: dead code behind `if (numDepens)` with `S32 numDepens = 0` must stay in the text: the inliner counts it (take-back rule), and only then all inline functions stay calls.
- A local that DWARF lists with "reg65535" (= never allocated): the function also uses the parameter itself somewhere, e.g. `Reset((xBoulderGenerator *)to)` besides `bg`.

### 27 Dec 11:30: zCam2Player.cpp complete (17/17)
- xSpringyVec3/xSpringyF32 have default constructors (rat xSpringy.h) and `operator=(const X &)`; with a user constructor in a member class the compiler generates a copy constructor FUNCTION (`__ct__Q211zCam2Player12basis_traitsFRC..`) for `basis_traits end = mBasis;`, without it the copy is a word loop.
- Length of the FMR chain behind a call (number of inline levels that return the value) decides whether a load is scheduled in front of the last copy: `xAngleClampFast(atan2f(a, b))` and `xatan2(a, b)` differ by one level.
- `static` members (polar_to_cart, cart_to_polar, calc_*_position) must be declared static when a nested struct calls them.

### 27 Dec 12:45: zViewportInit solved (1,952 B), what it taught
- `Matrix43::operator=(const Matrix43 &)` is three assignments (`v[0] = m.v[0]; v[1] = ..; v[2] = ..`), not a loop: a loop leaves IRO temporaries (`@x = &_matIdentity`) that change the register
  order in functions with several copies. (Debug size: 9 words less than the original; `v[0] = Vector4(m.v[0])` gives the exact size and the same release code.)
- tools/ee/rmap.py FILE REGEX: register webs original -> ours ('*' = different). A whole group of registers shifted by one = one web has another virtual register number (here the address temporary).
- Forward peephole, stores (0x5b9d80): an overwritten store is only removed if no load through another base register ("mode 2": `lfs f,4(rX)`; pool loads count) and no store through another base lies in
  between. It runs 3 times before and once after the first scheduling (0x5b3584, 0x5b3727, 0x5b35df, then after 0x5b6ad0) and removes one store per run when the values come from `4(rX)`, `8(rX)`.
  A dead store that is KEPT in the original = the values of the second store are read through a pointer: here `const Math::Vector &pos = eyePos;` declared in front of the blocks of Normalize() (a reference
  that is used in a later block stays a register, inside one block it is replaced by the object).
- pcode->sourceref (+0x20) is 0 for statements of the IR optimiser: such instructions take the line of the instruction in front of them after the last scheduling.
- Order of declarations with constants: aspect assigned first, then fovy, znear, zfar (line +93 for aspect in the original, reason unknown).

### 27 Dec 13:00: zMain.cpp (9/9, 7,892 B) and helpers
- Functions without `inline` that are expanded everywhere: write them WITHOUT `inline` in eng.h (`//= NAME`): their strings then stay in @stringBase0, static locals keep the plain name.
- A `static` local that is only written loses its store, but its value expression is not merged into the test: `static bool showLoadingScreen; showLoadingScreen = x != 0; if (showLoadingScreen)` = `neg/or/srwi.`.
- `strcmp` known as const (//@nopch + //@nodecl + own declaration): a global in the loop condition is loaded once in front of the loop.
- `NewArray(heap, tag, n, align)` begins with `if (align < __alignof__(T)) align = __alignof__(T);`.
- `(a(), b());` = arguments of a message macro that is defined as nothing in the release build: evaluated left to right, results unused (zMainReadINI end).
- Code of a destructor has no line of its own (sourceref 0): a `return;` whose destructor code carries another line = a statement in front of it that is empty in release (message).
- An object of an unnamed namespace with the same name in two WADs (`mod`) is only declared for its own unit (dfm.py gprelude).

### 27 Dec 13:55: collected hints (27 Dec 11:29-13:55)
- **"Write the whole file" method**: sheet (`ws.py FILE "." -a -r > /tmp/x.sheet`), text of rat (rt.py or /root/ee/rat/src/rt/Engine/Game|Core/x/FILE.cpp), near.py for ALL inline functions of the file, st.py/evn.py;
  write everything at once with the statements on the original line offsets, inline members with addmem.py + pch.py or as eng.h blocks. First compile usually 60-95 % (zCamTargetSpline 6/6, zCamSpline 10/11, zDestructibles 12/14 at once).
- **Variable replaced by a common subexpression (DWARF lists no register for it, register order "wrong"):** the expression occurs twice in the source: `if (owner->getUserData()) { xEnt *ent = (xEnt *)owner->getUserData(); ..` (zBomb).
- `xBaseIsEnabled(xb)` = `(xb->baseFlags & 1) != 0`, not `xb->baseFlags & 1`: the double negation of the bool conversion otherwise becomes a code generator temporary (other register order; zDestructibles).
- **All small calls stay calls in one function = take-back rule of the inliner**: all callees need their real bodies (zCameraCurve::Init needs zCamPool<..>::AddCamera with the constructors of the cameras). Never "fix" it with empty asserts.
- An address with `mr r5,r3 .. addi r5,r5,564` = an inline accessor that returns a reference (zCam::zCamCurveTarget()), a direct member access gives `addi r5,r3,564`.
- `if (x)` on a float member read twice = `fcmpu x,0` with x in a register of its own; `if (x != 0.0f)` = constant first.
- Getter with const `this` (xCam::GetViewportIndex() const) or the member itself decide which of two values gets the higher register: try both (zCamMarker activate/deactivate).
- A load that must not be merged with the same load of the test in front: other pointer type `(const xEnt *&)target_ent` (zCamMarker::refresh_end_mat; the real source form is not known).
- Loop over functions of an unnamed-namespace struct: inline members are declared in types.h; a body there must be on ONE line and without a comment behind it (inclass()).
- `cond ? 100 : expr` order = order of the blocks (`hitPoints == 0 ? 100 : ..` = `cmpwi; bne; li`). Constant objects of the pool with float members: `//@pool XXXX` also for struct initialisers `{ 0, 3, 0 }`.
- `int i;` at function level used by two loops: the second loop's variable is a split temporary, not in DWARF. B mode: `if (a) x; else y;` = two tests of the kept value. Compares of a `switch` = written order of the cases (<= 7 labels), 8+ = tree.
- Empty asserts and `break;` behind every `return` count as statements for the inliner. Assignment outside of the `if` shows as `li` behind the common label.
- `for (..; i++, p++) p->Reset();` = no extra `mr`; `p[i].Reset()` = extra copy and `mulli`. `a.Distance2(b)` keeps stores of its local vector, `xVec3Dist2(&a,&b)` has none; `xVec3Length(&v)` is not `v.length()`.
- `*(volatile float *)&sTimeElapsed` keeps a reload (zGameLoopBody); `xColor_tag c; xColorInit(c, r, g, b, a);` instead of an initialiser list; `(bool)f == false` = B-mode style test of a float in a normal function.
- `strcmp` in a function that keeps values over the call: `//@nopch`, `//@nodecl extern "C" int strcmp(const char *, const char *);` and an own declaration with nothrow/const.
- `using namespace X;` in a natural file makes its functions uncompilable in other files: use qualified names. An inline function used by an inline function of types.h must have its body in types.h.
- `extsb.` on `char`; third case written as `default:` changes the order; `const F32 x = CONST_EXPR;` is not `F32 x = ..`; `v.normalize()` is not `v /= v.length()`; `x = x / dt;` is merged into its only use, `x /= dt;` not; `a*b + c*d` computes c*d first.
- Alternating `lfs/stfs` per component = `a = b`; all loads first (z,y,x), then stores = `xVec3Copy(&a,&b)` / `assign`; `lwz/stw` copies = initialisation or temporaries.
- An eng.h block needs ALL overloads of the function (UpdatePosition(float) + UpdatePosition(const xVec3 &)), otherwise the natural text of the other one is not injected.
- If a rewritten natural file contained inline helpers of headers, other files can miss them afterwards (xBaseEnable): put such helpers into eng.h.
- 13 event names found by their hash: Dispatcher_SetPauseState/LoadState/IntroState/SaveState/TitleState, SetLightKitScene, ContextMounted, ContextDismounted, MissionBeaconHideAll, MissionBeaconShowAll, ClearXSerializer,
  PreSceneBegin, Hit_BATTERYCUBE (0x43DE35A6). `tools/ee/evadd.py NAME` takes the name without eEvent. Not found: 0x19A40215 (multiplayer shooting gallery hit), 0x866F218B (player killed by an explosive object).
- Types: zBombManager with Util::StaticArray<T, N>; bead of a camera curve = zCameraCurveBead {float mCurveU[2]; CameraBeadProperty} with an alignment attribute (makes the functions B mode).

### 27 Dec 18:00: collected hints (27 Dec 13:55-18:00) and older hints that were missing here
**Sixth difference of the compiler ("add-fold")**: function 0x65c3f0 (peephole, installed for lwz/stw/lfs/stfs .. by _installpeepholepatterns), check at 0x65c4b1-0x65c4d1 "store that stores the address register itself is not folded":
file offset 0x25B8B5 75 -> EB. Evidence: zNPCLookoutAction::Activate/ActionUpdate store a register that was never set (`stw r6,48(r29)`), zNPCFollowEntControl::Enter `addi r4,r3,88; stw r4,100(r3)`.
Work compiler since 27 Dec 17:42: `Wii/0x4201_127so` (SHA-1 edf1f16d24d0584edb25142dad853f522339b157) = sg + this; the project's tools/patch_compilers.py makes the same exe as Wii/0x4201_127_game. (Variant sn = wrong place 0x645187: folds twice.)
**IR strength reduction (IRO_MarkStrengthReductionCandidates 0x667550, test 0x6681a0)**: `base + i * size` in a loop becomes a pointer that walks ONLY if the index is the loop variable itself or a value preserving conversion of it.
Index converted from unsigned to int (`arr[(int)i]` with `U32 i`, or an accessor `operator[](int)` called with an unsigned variable) keeps `li rN,0 .. add rX,rThis,rN .. addi rN,rN,size` (zNPCShootLaserControl::ControlUpdate, zBombManager::UpdateInUpdate).
Temporaries of common subexpressions are numbered in the order in which the second occurrence is met.
**Newest:** `return c ? zNPCStateResult::A : zNPCStateResult::B;` (static class objects) = `lis; addi; lwz 0(r3)`; `if (c) return A;` = `lis; lwz lo(r3)`.
- Pointer local at the top of an inline function (`const xVec3 *oldVel = npcEnt->GetOldVelocity();` before the vectors) changes the register order (UpdateVelocity).
- `zPlayerContainer &players = xglobals->players;` + `const xVec3 *playerPos = &players[i]->frame->mat.pos;` = `addi rX,rY,1032` + pointer walk. `x = a*b; x = x*x;` splits the webs, `x *= x` does not.
- `if (len2 >= r2) continue;` = `cror eq,gt,eq; beq`; `MIN(a + b*dt, max)` (macro) was exact where xmin() was 7 words short.
- Strings of in-class functions are `@STRING@..` objects, strings of .cpp functions are in @stringBase0. Lengths of `@STRING@func@N` objects in the debug map = lengths of the assert texts.
- Getter returning U16 = `clrlwi` + signed `cmpw` in loops (xMovePoint::GetNumChildren); getter returning U32 instead of bool avoids `neg/or/srwi` (zNPCEntity::IsVisible).
- Accessors that are only declared stay `bl`: give them eng.h blocks. gv.py: a `//@eng NAME` block must NOT repeat the `//= NAME` line.
- `python3 tools/ee/irone.py FILE "Class::Func" > LOG` = IR log of a reduced file (a whole big file gives 600 MB); if empty use irlog.py. `ONLY="Class::Func;.." python3 tools/ee/pcd.py ..` reduces the file for pcode dumps.
- `xVec3Dot(&a, &b)` loads differ from `a.dot(b)`; `F32 x = arr[i].f; F32 y = this->z + x;` fixes the operand order of an fadds.
- `T *castShape = new T(..)` (same type) lets the local vanish; declared as base class pointer it stays named and changes the colouring. near.py: a weak inline function is listed after the first function that uses it.
- `if (x == NULL) return false; else return y != 255;` keeps `bne; li r3,0; blr`. `MAX(a,b)` loads a first, `xmax(a,b)` evaluates b first; `if (front < back)` gives `cmpw back,front; bgt`.
- Implicit operator= copies with lwz/stw in initialisations; assignment = interleaved float copies. Loads in front of a branch but used only behind it = locals before the `if`.
- `v.normalize()` is not `v.Scale(1.0f / xsqrt(len2))`. `const xVec3 *src/dst` pointer locals change the colour order. `const U16 &edgeId = tri.edges[j];` keeps the U16. An unused third `xVec3 externalAcc = xVec3::m_Null` in the same declaration leaves its stores.
- `xVec3Dot(currentHeading, &targetV)` keeps member addresses in saved registers. The order of two named pointer locals decides r3/r4; limits passed as parameters are loaded early. The pointer forms `xVec3Add/SMulBy/Copy` of rat were exact.
- An own definition in a natural file drops the WHOLE eng.h block of that name including overloads; `//@ mangled` text in types.h plus an eng.h block = "redefined". Natural functions of other files can add constants to the pool: dfm.py VIRT = {CheckTransitions, UpdatePassive, AllowPop, NPCGetsDamage, NPCGivesDamage}.
**Part before:** gv.py: `@@ OLD..@@` and `//@eng NAME` blocks in one variant file need a `%%` line between them; no nested alternatives; `||` inside alternatives `\|\|`; types.h text only with `@@T OLD`.
- A test of a parameter with a constant NULL survives as `cmpwi rX,0` when written as `p = p ? p : f()`. `T *x = inlineFn()` without a cast lets the local vanish, with a cast it stays named. One inline level more or less changes the register order.
- Statement order of two results and parameter order decide the load order (arguments right to left). `a.Distance2XZ(b)` loads b first and computes b - a. `xVec3Sub(&dir, p, pos); dir.y = 0.0f;` for flat directions.
- `if (a > b) return;` = `bgt`, `if (a <= b) {..}` = `cror/bne`. `if (c) p = &a; else p = b;` is not a ternary. `const Node &node = *it;` fixes the operand order of a compare. Setter `pDestination = p; if (pDestination)` leaves a dead branch with a constant NULL.
- An inline float parameter that is a `?:` or product expression is substituted at every use. A function that must NOT be expanded needs > 15 statements. The debug map does not contain the old state system (zNPCStateMachine, zNPCGenericStates, zNPCStandardStates, zNPCSteeringGeneric).
- `poolUsed <= 0` = `cntlzw; rlwnm`; `return !(a > b)` = `mfcr/rlwinm/cntlzw/srwi`. DWARF `x[r0]` = alias/copy, accessor result or pointer assigned by if/else; unused variables are not listed. `xVec3Copy` = loads z,y,x then stores x,y,z.
- `bitfield |= param` with constant false leaves `rlwimi r3,r3,0,24,24`. `if (!x) { DBprintf(..); return; }` keeps `bne L; b end`. `i %= sizeof(arr)/sizeof(arr[0])` = unsigned modulo. Loads of const-qualified and plain pointer types are not shared. A case with only an empty macro leaves a compare in the switch tree.
- Pcode blocks are split after about 100 instructions. In B mode every parameter of an inline function costs an FMR. Natural functions of other files are only injected after registration by gmopen.py. An eng.h constructor block must also contain the constructor of a member class that the text does not name.
**Older:** a function with an `hkVector4` local is B mode (`if (a && b) {}` removed, `{ ((void)0); }` keeps both tests; getters `!= 0` there); a float whose address is taken or a struct/array member lives in memory, turned into a register with `frsp`; `SetDriver(this, -1)` = bone from the asset.
- `x / 4.0f` vs `* 0.25f` decides the operand order; functions in unnamed namespaces need ONE `namespace { }` block per function when the file has own data; `a.Sub(b,c)` shares loads with `x = b`, `xVec3Sub(&a,&b,&c)` does not; arguments loaded before a `Manager()` call = static inline wrapper; `F32 g; if (c) g = a; else g = b;` is not a ternary.
- Store behind a loop whose address was hoisted = statement inside an outer loop that runs once; a small function that is not expanded has > 15 statements OR the whole caller was taken back (REJECTED); `#pragma dont_inline` around a callee does not stop its expansion elsewhere; a gv.py run killed by `timeout` leaves a changed eng.h block: copy eng.h before.
- Debug map: `__dt__` of a local directly after its `Valid()` = early exit; argument evaluation on its own line = a local; the number of 12-byte struct copies tells whether a function returns a local; `v.getSimdAt(i)` is not `v(i)`; macros that need inline functions must live in an eng.h block named like the macro.
- `//@pool A B` = explicit pool objects that the function itself emits (used: 1C30 xSTSwitchScene, 0888 ZDSP_elcb_event, 09EC 09F0 zViewport ctor, 04D8 PrintWatermark in zGame, 0958 zDestructible_EventCB, 0358 zMissionBeacon::Update); `//@use xGameFont 0080 00D0` = objects of another file of the unit; `python3 /tmp/offs.py WAD04 4F0` shows who uses a pool offset;
  `//@poolat 1AA8 extern const xVec3 g_O3 = {..};` replaces a pool object by a named definition; `/tmp/unk.py WAD02 38 58` lists debug-map functions of a unit that neither the release nor a natural text contains.
- gdb: patch bytes instead of setting `$eip`; pcd.py/irlog.py take the plain function name, results /tmp/pcd.txt .2 .3 (`PCCL=any .. 5b3560` = before the global optimiser, 5b6ad0 = before scheduling, 5b4470 = before colouring). Natural functions named Init/Update and texts > 2,500 characters (NATMAX) are never injected into other files.
- Template specialisations: ONE eng.h block for all; event names with 8+ labels are compared signed in a tree; `fabsf(..)` instead of `xabs` where the call stays a call; loads z,y,x with y,z in low registers also = `xVec3Init(&dst, src.x, src.y, src.z)`; stack temporaries in reversed order = the statement stands in an expanded inline function.
- **Degree rule**: a register web with degree >= 29 (K) is not pushed in pass 1 and changes the colour order; `unsigned int f = miscflags; f |= X; miscflags = f;` needs one temporary less than `miscflags |= X`. deg.py FILE FUNC, neighbours /tmp/nbr.txt; colc.py FILE FUNC 4 = colours.
- A variable assigned by `?:` and never used leaves a dead `cmpwi`; `Sext::uid` overloads produce the stack-copied uid: pass `(Sext::uid &)asset->id`; `== X ? true : false` in accessors keeps the compare; loop limit `4U` = `cmplwi`; `if (a >= 0 && a < 7) x = b[a]; else x = b[0];` is not a ternary; the case label order decides the order of the compares.
- `//@own NAME` + own definition when constants stand between `namespace {` and the first function; addmem.py declarations must end with `; //+`. New tools: addc.py CLASS < lines (members into a struct of types.h), shl.py SHEET FUNCREGEX [N..], irone.py, redu.py, xcf.py DISFILE FROM TO.
- clip_decal_indexed: only the entry block differs (original: two `ADDI r_end,-28/-240` in front of `li r4,255`; block split after 100 pcode instructions). zFXScriptSpawnPt::StartFX: `idx * 120` must be an IR temporary besides the temporary of the whole address.

## Lessons 27 Dec 18:00-19:28
- `npcEnt == npcBase->GetEntity()` instead of the wrapper `GetNPCEntity()` can fix the register order. `bool x = !(a < 0.5f); f(d, x);` = bool computed before the argument moves. `v = GetX(); v *= 1.0 / dt;` != `v.Scale(GetX(), 1.0/dt)`.
- `return c ? zNPCStateResult::A : zNPCStateResult::B;` shows debug +2 (artefact). String literals count +1 word each in my debug build (artefact).
- `bool &r = shot[(int)n]; bool *p = &r;` makes the temporary of `shot[n]` earlier. `size()` of the Sext arrays returns unsigned; `int n = arr.size();` keeps the local named.
- Repeating `arr[i]` instead of a pointer local = IR temporary (coloured later than locals of expanded functions).
- `if (isPerceived) return true; return a < b;` (mfcr/srwi) != `return isPerceived || a < b;`. Enum range `x < FIRST || x >= END` = `cmplwi x,N-1; bgt`.
- `F32 cur = 0.0f;` at the declaration + assignment in the loop splits the web. Extra check `cmpwi; beq exit` in front of a loop = IRO_PullOutInvariantAssignments.
- `Matrix43::operator=(const Matrix43 &)` must stay three assignments. Nested asset array types whose operator[] returns a nested type must be nested in the asset struct.
- Static class members with constructors must be defined in the natural file (then the .bss objects are pooled for later files).
- `operator!=` body `return other.data != data;`. `inline F32 sqrtf(F32 x) { return (F32)sqrt(x); }` splits the call into an own statement (numerator before denominator).
- C-style functions matter: `xVec3Length(&v)` != `v.length()`, `a.Negate(a)` != `a.negate()`.
- Functions whose string literals lie in `@stringBase0` must be non-inline definitions in the natural .cpp ("// inlined everywhere").
- A small function of another natural file is expanded where the original calls it -> needs > 15 statements (`((void)0);`, assert, `= NULL`).
- `return cond ? true : false;` keeps `bne` + `li r3,0` in front (CheckSceneSetupValidity). `case 0:` directly before `default:` is visible (extra compare). An empty switch disappears, `case 0: case 1: case 2: ((void)0); break; default: break;` leaves the compares.
- By-value struct parameter: explicit constructor call gives two stack copies, implicit conversion one. Variable declared first at the top can swap r30/r31.
- IRO_CommonSubs (0x62ed80): temporaries are created at the redundant occurrence in flowgraph order; instructions without own line entry (olt.py) = assignments made by the optimiser.
## Lessons 19:28-20:18
- DWARF omits locals that are initialised with the result of an expanded inline function; references are listed.
- NESTING PARITY: one more/less level of inline functions flips the register order (xsqrt constants/temporaries, loop invariants, arguments).
- `PopCurChild(X)` instead of `PopChild(GetCurChildState(), X)`: order of the stack slots. Repeating the whole expression instead of the just assigned local gives `lwz r3; .. mr r30,r3`.
- `const xVec3 *pos = mp->GetPos();` in front of a loop = loaded once. `zNPCSteeringDest dest(..)` before/after `SetHeadingCalcType(..)` changes when lookAt is reloaded.
- Member stores one by one != `assign(..)` (debug +1). `asset->flags &= (U16)~0x2` = `andi. 65533` (int ~2: rlwinm).
- An injected function of another natural file works only when its whole text compiles (natbad.pkl remembers failures: remove entries after a broken eng.h/types.h).
- SetEnt(xEnt *): `&ent->frame->mat.pos`; `xEntGetPos(ent)` = `&ent->model->Mat.pos`.
## Lessons 20:18-21:15
- `xVec3::normalizeFast() { float invLen = xinvsqrt(length2()); Scale(invLen); return 1.0f / invLen; }` (exact, 25 words).
- Debug size tells about hand-written normalising: GetTargetDirection = `len = d.length(); if (len < EPSILON) d = m_UnitAxisZ; else d.Scale(1.0f / len);` (12 words more than safe_normalize).
- `center = xVec3::m_Null;` (operator=) and `xVec3Copy(&center, &xVec3::m_Null)` have the same debug size but another nesting level: try both (fixed the order of the loop invariants in zNPCSwarmMean::Initialize); same for `modelOnlyMat = g_I3` / xMat3x3Copy.
- `zCreator::CreateV` and the static `Create` each contain their own `factory->Create<T1>(..)` (debug 0x98 each).
- zNPCBound::GetSphereWorld(bound, mat) calls the overload with the radius (one more level) -> BupdateWrapper matches.
- zWallNet::IsInsideBoundXZ: `F32 cross = ..; cross += vi.x; if (x <= cross)`: named locals are looked at earlier by the register allocator, the degree of the web of x falls below K = 32 (float).
- PCode blocks are cut at the first statement after more than 100 instructions; the schedule tells where the cut was -> number of instructions in front of it (3-argument xMat3x3LookVec5 instead of the 5-argument one).
- `int current = followedBy[*listHead]; int prev = *listHead;` (order of the locals decides the register order in ActivateGroup).
- `xMat3x3MulRot(&m, &m, &m.at, angle)` loads the vector as arguments x, y, z; `xMat3x3MulRotC(.., m.at.x, ..)` through temporaries in reverse order.
- -0.0f of the pool is an object `pool_XXXX[4] = {128,0,0,0}` -> `//@pool XXXX` in front of the function.
- dfm.py: `Update`/`Init` functions of other natural files are injected when they are not virtual and their class is mentioned (isvirt()).
- deg.py/nbr.py: `CL=3` for float registers. New tools: shs.py, anitab.py, evt.c. names_mine.md / names_repos.md = origin of the names.

## 27 Dec 21:15–22:28 (zNPCEve, NPC headers)
- **A named local initialised with the result of an expanded inline function WITHOUT a cast is replaced by the function's return temporary**: higher virtual register number, not in the DWARF. With a cast the named local survives (and other registers result). Where the DWARF omits a local, declare it with exactly the return type (`zPlayer *player = xglobals->players[0];`), casts only at the uses. (zNPCEve::Activate, ForceTeleport)
- **Dead reads count**: an unused local left over from debug code (`LaserInfo *laserInfo = _GetCurrentLI();` at the top of zLaser::Update) changes the order in which the loop strength reduction creates its temporaries -> register swap in zNPCEve::Update. Two walking pointers of a loop swapped = look for an eliminated earlier access.
- `xEntFrame *frame = attachedPlayer->frame; xVec3 pos = frame->mat.pos; return pos + dir * dist + frame->mat.up * upDist;` (named frame) solved zNPCEve::GetStartPosition/ResetPosition: exact stack layout is not enough, a named pointer for the frame changes the order of the float temporaries.
- Float constants in named locals are NOT propagated (loaded at the declaration, kept in registers across calls).
- Debug size of a tiny setter shows arithmetic inside: `SetAvoidLOSAngle(float degrees) { losAvoidanceAngle = degrees * (3.1415927f / 180.0f); }` (5 words).
- `destPlayer = player; ...->SetPlayer(destPlayer);` (reload of the member) instead of `player` (exact debug size, fixed register).
- B mode of WantToShoot/WantToShootHold = `zWalleProjectileManager` has an alignment qualifier -> struct in types.h `__attribute__((aligned(4)))`; GetNumProjectiles only declared there (is `bl` outside WAD03).
- `namespace Math { sin, cos }` must stand outside `extern "C"`.
- Functions of other natural files are injected only if registered in gmn.pkl and mentioned in the .cpp/eng.h text. After a broken eng.h/types.h state remove wrong entries from `natbad.pkl` (dict file -> set of `name #crc`).
- Parity: `mat.at.lengthXZ()` instead of `xsqrt(x*x + z*z)`; `safe_normalize(xVec3::m_UnitAxisX)` instead of `right_normalize()`; pointer version `xVec3RotateOnAxis(&a, &b, &c, f)` evaluates its arguments in the other order than the reference version.
- `center.assign(v.getSimdAt(0), v.getSimdAt(1), v.getSimdAt(2))` right in zNPCEntity::GetAABBCenter.
- `return stateID != 0 && stateID != 11 && ...;` = bit test; `return a == X ? NotDone : HandleDamage(..);`; `blendTime = (a && b) ? 0.05f : blendTime;` keeps `li 0 ... li 1; cmpwi`; `if (x > 0.001f) { } else { ... }` gives a plain `bgt` in functions whose expansions were taken back; `F32 d2 = ...; if (d2 < T)` (named local) changes float registers.
- `variant + side * 10 + rarityNum * 20` (order of the additions matters). `xVec3 v = { a, 0.0f, b };` zero-fills with `li r0,0`; `v.assign(a, 0.0f, b)` stores directly; ConstructxVec3 makes two temporaries.
- `xMat3x3Copy(&joint, &frame->mat)` copies 48 bytes; `*npcEntity->GetPosition()` instead of `npcEntity->frame->mat.pos` prevents reuse of the loaded frame pointer.
- HK_TIMER_BEGIN("name") adds "Tt" itself. Taken-back functions (everything `bl`) come out right automatically when written normally.
- In sheets the increment of a for loop has the line of the last statement/closing brace, the loop condition the line of the loop's end.
- Python loops that rewrite a file for tests need `signal.signal(signal.SIGTERM, lambda *a: sys.exit(1))`, otherwise `timeout` leaves the file modified.
- gv.py `@@T OLD` replaces only the first occurrence in types.h.
- new tool `sbs.py FILE REGEX FROM TO` = original | ours side by side by index.
- `return new (xMemAlloc(Memory::GlobalHeap, sizeof(T), 0, eMemMgrTag_Enemy)) T;` = zNPCType::sAllocateNPC (static template member).
- `xeq(a, 0.0f, EPSILON)` gives `cror; bnelr` twice (zNPCEve::CanShoot), written out with < and > it is a plain branch.

### 27 Dec 22:28-23:35 (projectile files, Havok collision listeners)
- `v.getSimdAt(i)` (value through an inline function) gives IR return temporaries (lower register numbers), `v(i)` gives code generator temporaries.
- A temporary in the call (`body->applyForce(dt, hkVector4(x, y, z, 0.0f))`) instead of a named local swaps r30/r31.
- A dead initialisation `F32 d = 0.0f;` before the real assignment changes the order of the constant loads.
- `else if (y)` and `y != 0.0f` give different operand orders of fcmpu. `bool b = f() != 0;` against `bool b = f();` changes registers.
- `break;` after `return` in a switch counts as an IR statement; `default: ((void)0); break;` or an empty macro keeps a HandleEvent function from being expanded automatically (limit 15 statements).
- `if (globals.sceneCur->sceneID == 'WMG1')`: `U32 sceneID = ..; U32 tanksID = 'WMG1'; if (sceneID == tanksID)` gives lis/addi/cmplw instead of addis/cmplwi in the functions where it is expanded (a constant in a local variable is only propagated late).
- A direct member (`proj->trajectory`) instead of an accessor (`proj->GetTrajectory()`) changes the register order of a neighbouring expansion (parity).
- **Fewer virtual registers through a named local with several values**: `int offset = a * b; offset = slot + offset;` uses one register for both; in loops that were unrolled this pushed the degree of the pointer below 29, so that it is coloured after the others (hkpContactPointProperties::getExtendedUserData; deg.py shows the degrees).
- A static event handler can call `HandleEvent(to, ..)` (r4 unchanged: `mr r3,r4; b HandleEvent`).
- `hkVector4 vector(0,1,0,0); rotation.setAxisAngle(vector, 0); vector.set(pos..)`: one vector used twice = one stack slot.
- Template member functions `T x<Class>(Class &)` with one specialisation per class (EntCollisionListener::SoundPlayData::InitFromConcreteWidget) match at once when written like that; the names are in the debug map (near.py).
- Functions whose expansions were taken back show every accessor as `bl` in the release code: write them first, they tell the text for the sister functions.
- gv.py: `//@eng NAME` is followed by the complete new block (no @@ OLD/NEW). tools/ee/shw14.py VARFILE FILE REGEX i,j [N] = diffs of single alternatives (restores eng.h/types.h too).
- **Inline functions must be nested exactly like in the debug map** (each accessor of the SDK/engine as its own function): `hkGetRigidBody` = `getType()` (= `m_broadPhaseHandle.getType()`) + `hkGetWorldObject()` (= `getOwner()`). A flattened text (`(char *)a0 + a0->m_ownerOffset`) gives code generator temporaries (high numbers) instead of IR temporaries (low numbers); the number of high ones decides about the degree limit 29 and so about the colour order (solved ProjectileCollisionListener::contactPointConfirmedCallback, 5,048 B, last 56 lines). Compare the debug sizes (dz.py) of all functions that are expanded.
- `this`/a pointer that is coloured last in the original although ours comes first: deg.py -> degree must go below 29 (count the neighbours, find the named/IR/codegen temporaries that the original does not have).
- DWARF location of a pointer local in a volatile register although the value stays in a saved register: the local is something else (e.g. the array itself, `pTriInfo[shapeKey]` used three times instead of `&triInfo[shapeKey]`).
- hkpPropertyValue: `val = hkpPropertyValue(float)` (temporary + operator=), not `val.setReal(float)`.
- `acos`, `asin`, `atan2` are declared with `__attribute__((nothrow)) __attribute__((const))` (loads stay valid across the call, zWalleProjectileManager::UpdateReticle), `sin`, `cos`, `tan` without (zNPCSwarmMean::UpdateExtraModels).
- An array filled with constants element by element (`list[0] = A; list[1] = B; ..`) gives li/stw pairs; an initialiser list copies from .rodata.
- `static const F32 a = DEG2RAD(85.0f), b = DEG2RAD(50.0f);` = named objects in .rodata (the comparison treats equal values as equal).
- `a.GetPosition().Distance(b.GetPosition())` = b - a without an additional copy; `(a - b).length()` has one more copy.
- Static members of other natural files are only pooled when their name stands in the text (a comment is enough: `// .. zProjectileManager::factory`).
- `x.y = ..; x.z = ..` member by member keeps the CSE of the first member only (ThrowProjectile).

## Lessons 28 Dec 00:10-01:41 (TriggerPhantom, zRunEntLaser, zPOWGroup, zLaserScanner, zLocatorEntity)
- Debug map: weak callees are listed BEHIND their caller, in REVERSE order of their first use (last one used first). Functions between two functions of a .cpp without a release symbol = ordinary functions of that .cpp that are expanded everywhere -> write them into the .cpp, comment `// inlined everywhere, size 0x..`.
- > 15 IR statements = not expanded automatically; removed assertions `((void)0);` count and decide (RemoveFromDotTargetList, zLocator::GetBoneMat).
- A single-element difference in the degree (28 instead of 29) turns the colour order: try a second name for the same pointer (`driver->frame` in the test, `dent->frame` in the call: zPOWGroup::SetupDrivenBy).
- A union member `Box_Type Box __attribute__((aligned(16)))` makes every function that touches `asset->Box` run without the IR optimiser (B mode): if-chains stay chains, `switch` with 2 cases stays a switch. Do this in the type, not with the d__ hack (zPOWGroup::UpdatePositions).
- Two increments at the end of a loop on different lines (`addi rIV*4` / `addi i`): there is a second counter (`objIndex++;` inside, `m++` in the for).
- xVec3Copy (assign with 3 arguments, loads z,y,x) versus `=` (x,y,z pairwise); one more level (SetPos -> xVec3Copy) turns f0/f5.
- `proto->collmeshBlob->GetTriMeshData()`, `&obj->entity->matrix.pos` instead of `GetPos()` for an argument: other register order.
- `v.normalize()` = `*this *= 1.0f / length()`; xVec3Normalize(&v,&v) has the 1e-5 tests. `v.length()` / `xVec3Length(&v)` = parity.
- `test.dot(n)` called twice (`F32 dotted = ..; if (test.dot(n) > 0.00001)`) happens when a debug local exists.
- `cos(DEG2RAD(60.0f))`: DEG2RAD gives a float, the double constant is the extended float value.
- `case 0: return;` keeps the compare with 0, `case 0: break;` is merged with the default.
- MIN/MAX macros (rat xMath.h) evaluate twice, xmin/xmax not. `txmin = .. = t = FLT_MAX;` the order in a chain matters.
- `trans.getColumn(i)` instead of `trans.getRotation().getColumn(i)`, `n.getSimdAt(i)` instead of `n(i)`; `var = Type(..)` after the declaration gives a temporary (lwz/stw copy).
- Aggregate initialisers `xVec3 yN = {0,1,0};` need `//@pool XXXX` in front of the function.
- v3dot/v3sub/v3scale level: xVec3ScaleC(o, v, x, y, z) = { xVec3 scale; xVec3Init(&scale, x, y, z); v3scale(o, v, &scale); } (zRunEntLaser::_GetReflection).
- xgv.py VARFILE FILE.. [-D REGEX]: alternatives for a text in another file than the tested one.
### Analysis kept here
- zViewportWorldToScreen (1,648 B, line 472): ViewMatrix projMat (+4) = viewports[i].viewport3D.GetProjectionMatrix(); xMat4x3 view (+6/+7) = xMat4x3Invert(camGroup.mat); ViewMatrix viewMat (+9), viewProj (+14 = Mul), Vector4 v (+17 = pos,1), o (+18/19 = MulProject), +23 `if (o.w == 0) return false;`, +27 o.y *= -1, +33/34 out.x = o.x/o.w, out.y = o.y/o.w, +36 outside -1..1 -> false, +42 true; needs the NG Mul functions (Mul(ViewMatrix&,VM,VM) debug 0xc24, ViewMatrix(16 floats) 0x204; sheet /tmp/zvp.sheet).
- A local initialised by an ACCESSOR (`joints = model.GetJointMatrices()`) becomes an IR temporary (number above the other locals), `joints = model.joints->data` a named local: other colour order (zLocator::GetBoneMat). `data._p` instead of `data.Get()` inside operator[] likewise (zLocator::Update).

### Lessons 28 Dec 01:50-02:40 (zBreakawayPlatform, zCinematic, zDebrisPile, zCamMG2P, zCamFirstPerson, zCamHelper, zCamDriver: all complete)
- `tools/ee/ds.py FILE [REGEX] [-0]` prints the debug sizes (ours - original in words) WITH names. Assertion = 24/25 words.
- An empty `case X: return;` keeps the compare + branch of the case, `case X: break;` drops it (and changes the colour order of the whole function).
- `if (x) return false; return true;` at the end of an inlined test function is not the same as `return !x` (branch order), debug size equal.
- Constants in front of other loads of a line: look for an existing member function that sets them (SetAxis(4, dir, true) instead of (0,-1,0)).
- The original has union bugs: SetupReappear/UpdateReappear read Shrink/FadeOut.Duration (offset 204) instead of Expand/FadeIn.
- xVec3::assign(F32) stores x,y,z; `v = 0.0f` (operator=(F32)) stores z,y,x.
- `xBase *base = xSceneResolvID(..); xEnt *ent = (xEnt *)base;` gives a named local (low number), the direct cast in one statement a high one.
- Operators with temporaries: right operand is evaluated first; temporaries of nested inline functions lie in the area of the expanded functions (lower addresses), those of the function itself above -> the stack layout shows whether an expression stood in the function or in a helper (pc_interp3d).
- Functions full of `bl __as__5xVec3FRC5xVec3`, `bl __pl__..`: all expansions were taken back (> 2,000 and > 4x). Reproduced automatically when the texts are right (zCamDriver::update, accumulateAngleDepenetration): write the natural text, do not flatten.
- `if (a < 0) g = x - PI; else g = PI + x;` vs `?:` = other colour order. `F32 curFov = fov; if (basis.fov != curFov)` = load order of a compare.
- eng.h: two overloads of one member must stand in ONE block (only the first block of a name is injected when both are needed).
- Data with template type `unk::zCamPool`: correct the declaration in /root/ee/ctx.pkl (decl).
- zCam*.h: polar_to_cart/cart_to_polar(basis) call the 5-argument forms (zCamDriver has its own without the 0.001f test).

### Lessons 28 Dec 02:40-03:25 (zCamChase 18, zCamHelper.h 5, zCamFollow 26, zCamTail 17, zCamFixed 8: all complete)
- **THE DEBUG MAP CONTAINS THE NAMES OF ALL TWEAK CONSTANTS**: `grep "NAMESPACE5tweak" WALLEWiiDebug.map` (data symbols `dist__Q412zCamFollowNS5tweak4goal11zone_center`): write them as `const F32` in nested
  namespaces (the compiler folds them like literals); the values come from the code. Do this for every ...NS::tweak file.
- `scale = MIN(60.0f * scale * dt, 1.0f)` (parameter itself is changed) instead of a new local: a parameter with two definitions is not replaced by its constant argument, `60 * 0.04` is not folded.
  zCamDriver::pc_interp1d (4 and 5 parameters) are written that way.
- **Local constants are NOT in the DWARF list**: `const bool centerHit = center.hit; bool isOccluded = centerHit;` -> isOccluded [r0], value in a saved register. Sign: DWARF place r0/f0 of a variable that lives over calls.
- `F32 minDist = 0.0f; ... minDist = 2.5f;` : dead first value -> DWARF shows f0 for the variable.
- `if (center.hit)` after `x = center.hit` = `mr. r0,rNN` (the load is replaced after register allocation).
- Inline functions called with a constant: `(a + b) / 2.0f` keeps the operand order, `* 0.5f` turns it.
- `(x < 0.0f ? 1 : 0) != (y < 0.0f ? 1 : 0)` = cmpw (signed); `(x < 0) != (y < 0)` = cmplw.
- `v = cond ? a : b; v = CLAMP(v, ..)` in an inline function with a reference parameter: one store behind both branches; if/else = a store in each branch.
- `y = value; z = base + y;` (y a member just stored) keeps `base + 0.0`; with the constant itself the addition is removed.
- xmax(a, b) (function) and MAX(a, b) (macro) give another colour order.
- Weak functions of a .cpp = `inline` in the text (also needed for the order of the constant pool); external ones without `inline`.
- `//@noinj A::b C::d` (new, tools/dfm.py): functions of other files that must not be put in front; their constants otherwise shift the pool behind a `//@pool` cut. `python3 tools/ee/poolcmp.py FILE FROM TO` shows
  the extra constants (EXTRA) and the wrong ones (<>); the injected function is found with grep in /tmp/dfpy_op/g_FILE/*.cpp. In WAD01 cameras: zCommonPlayer::HandleEvent (20.0f), zCamPlayer::update_drift (1e-06).
- `python3 tools/ee/miniv.py FILE.cpp` = mini.py with the DWARF registers of the local variables; `python3 tools/ee/insn.py MASK VALUE [EXPR]` = functions of the original that contain an instruction.
- Text of types.h that was generated (`//@ name` blocks) should be replaced by the natural text in eng.h as soon as the header function is known (blend2, calcAngleDiff, calcBlendFactor, pc_interp1d, GetPlayer): solved zCamChase::update_rest.
- After removing a `//@ name` block from types.h look at what follows: `#ifndef HK_BODIES` directly behind it needs a `//@ -` line.

## 28 Dec 03:45 - zCam.cpp complete (20/20)
- `for (; i > -1; i--) f(i, x);` inside f itself (recursion): the inliner expands f once in itself, range propagation removes the `if (i < 0)`
  part of the copy, nested calls stay `bl` (pass 1 limit 40). Seen as: a loop that calls the callee directly while the same call behind it is expanded.
  `if (p != NULL)` has a bigger inliner size than `if (p)` (41 instead of 40).
- `if (c) {..; return;} rest` vs if/else: the branch behind a loop (`bgt loop; b end`) needs the `return`.
- a local initialised by an accessor (`player->GetPad()`) = IR temporary (lower colour priority than named locals): swapped r27/r28 of two long living locals.
- `static U32 table[4]` (not const) of a file-level function lies in .data (not in the .rodata pool); `this == f()` vs `f() == this` = order of cmplw.
- debug map: `findAimingTransition(int)` is a plain function of zCam.cpp; `StartDefaultCamera`, `GetRailStatus`.. are expanded everywhere.
- `dir.normalizeFast()` vs `dir.normalize()` = parity of f0/f1; `a.dist + x / y * (c - a.dist)` written out vs `blend2(..)` = load order.
- a static local in a non-inline function = symbol `yUp@NNN` and needs `//@pool XXXX` in front of the function.

## 28 Dec, 04:15-04:50: the 100-instruction rule and Havok's exact vector functions
- **Code generator: a basic block is cut when more than 100 PCode instructions stand in it** (`CodeGen_Generator` 46a8dd.., `cmp [block+28],64h; jg` -> new label), checked at the start of every statement, counted BEFORE any optimisation
  (copies of parameters of expanded functions, one LIS+LFS or LFS per constant ...). `peepholemergeblocks` (5b3ae0) joins two blocks again only if together they have <= 100 instructions at that time (3 calls: start of the global optimiser, later passes).
  Signs in the original: constants loaded late although nothing prevents an earlier load; registers used again for constants of the next statement; `li 8` + psq_stx in a register instead of `psq_st 8(r)`.
  Tool: `PCCL=any python3 tools/ee/pcd.py FILE Name 5b3560` (raw PCode) + `python3 /tmp/bcnt.py /tmp/pcd.txt.N 45` (= tools/ee/bcnt.py: blocks with their number of instructions; a block with exactly 101 was cut).
  So the NUMBER of copies matters: every nested inline function costs copies -> header functions must have the exact nesting (= exact debug size).
- `tools/ee/dsx.py FILE REGEX [-0]`: debug sizes of header functions against ALL objects of the debug map (ds.py only knows the own WAD). `/tmp/hkvar.py` (= tools/ee/hkvar.py) VARFILE FILE..: alternatives for a text of inl/hkg_math.h.
- Havok (exact debug sizes now): `init_ps(float, float)` = ps_merge00 as a function of its own, used by hkVector4(x,y,z,w) AND by set(x,y,z,w); `sqrtInverse` has no fsel; `lengthInverse3` = `r = sqrtInverse(dot3(*this)); return fsel(r, r, 0.0)`;
  `sqrt` = both fsel; `normalize3` = `r = lengthInverse3(); assertion; mul4(r)`; mul4(float)/setMul4(float)/setNeg4 = asm directly in the function with two result variables; hkMatrix3 copy ctor = default construction + 3 assignments;
  hkTransform copy ctor = 4 copy-constructed locals; hkRotation/hkTransform operator= return *this; hkpRigidBody::getPosition/getRotation/getLinearVelocity = m_motion.getX(); hkpPropertyValue(int) = setInt(i);
  get/setCollisionFilterInfo = getCollidable()/getCollidableRw()->getBroadPhaseHandle()->..; addReference/removeReference/setFriction/setRestitution/setQualityType/setAllowedPenetrationDepth have assertions ((void)0).
  Still not exact: operator new (-2), hasProperty/getProperty (-2 = call of getMultiThreadCheck()), getMotionType/isFixed (hkEnum as a template with conversion operator).
- `const xVec3 &pos = frame->mat.pos; v.set(pos.x, pos.y, pos.z, 0)` against `v.set(frame->mat.pos.x, ..)`: same code, but fewer raw instructions (zNPCEntity::EnableCollision).
- Assertions count for the size limit of the inliner (TriggerPhantom::ComputeForceTorqueToPoint: 2,000 -> 2,006 = everything taken back).
- `((xEnt *)base)->baseFlags` (member through a derived type, cast inside the expression) is not merged with `base->baseFlags`; `pos.Distance2(*target)` = `diff.Sub(other, *this)` with 12 bytes of stack; `xMat3x3Rot(&m, &axis, angle)` vs `xMat3x3RotC(&m, x, y, z, angle)` = load order;
  asset containers `asset->OrientationBeads[i]` through operator[] = index form; `const xEnt *ent = owner;` keeps the pointer in a register over stores to the stack; `spawnPt->SetDriver(owner, -1)` sets attachBone from the asset.
- sym.py FILE REGEX [-a] [-n WIDTH] = readable pseudo code of the original (best starting point), asg.py SYMFILE REGEX [FROM TO] = constant assignments as body lines, cdat.py FILE REGEX = values of anonymous aggregates.

## 28 Dec, 04:51-05:40: zEvePlayer.cpp (EVE as a player), most lessons apply to zWallePlayer.cpp too
- getters `Get_xxx()` of the bit fields have the form `return (flags & BIT) != 0;` (proven by a B-mode function: `rlwinm. r0,r0,17,31,31`).
- `velDir.dot(ptr->mat.at)` keeps the pointer in a register, `xVec3Dot(&velDir, &ptr->mat.at)` makes a common address of the member.
- float parity of the nesting depth: `v.length()` (f0) vs `xVec3Length(&v)` (f1); `safe_normalize(axis)` directly (f1) vs the wrappers `up_normalize()/at_normalize()/right_normalize()`
  (= safe_normalize(m_UnitAxisY/Z/X), 0x28) (f0). One-parameter `xVec3NormalizeSafe(v)` (0x88) and two-parameter one (0x98) both exist.
- `pos.assign(v4.getSimdAt(0), v4.getSimdAt(1), v4.getSimdAt(2))` for hkVector4 -> xVec3.
- `X() / 2.0f` gives operand order (result, 0.5), `X() * 0.5f` the other one; `F32 regen = a / b; h += regen * dt;` changes the operand order of the fmadds.
- a variable with two definitions (`F32 speed = 0.0f; .. speed = 1.0f;`) prevents folding of `1.0f * x`; `!cond ? value : -1.0f` gives `bne; b`.
- `CLAMP(walkLerp, 0.0f, 1.0f);` as a statement without assignment exists in the original (dead code removed, comparisons stay).
- first dead store of a series stays (older compiler): `velDir = X; velDir.assign(0, 0, 0);`.
- an inline accessor (`GetMaxVelocity()`) changes the load order of a division; unused results of inline functions leave only their control flow.
- early `return 1.0f/0.0f` in a small float helper instead of `?:` (two `b` to the end).
- the debug size of the WHOLE function finds hidden inline functions (zCamFirstPerson::getFOVMultiplier(), up_normalize() in HubControl).
- static scene tests: `U32 sceneID = globals.sceneCur->sceneID & MASK; U32 levelID = 'WME0'; levelID &= MASK; if (sceneID == levelID) return TRUE; return FALSE;`.
- gv.py files need a `%%` line between a `@@` block and a following `//@eng` block.
- `li r3,0 .. li r0,0 .. li r0,1; cmpwi r0,0; bne; li r3,1` = `bool ret = false; if (!f(x)) ret = true; return ret;` with an inline bool function `f` whose result is `a && b`
  (`return !f(x)` gives the merged form, `int z = ..; return z == 0` gives cntlzw). /tmp/q2.py = generator that compiles hundreds of small variants of helper x use and groups the results (python3 /tmp/q2.py).

## 28 Dec, 05:40-07:07: zWallePlayer.cpp (85 of 85), quaternions of the graphics engine

- **Default arguments share their temporary**: `void DropProjectiles(float speed = -1.0f, xVec3 velocity = xVec3::m_Null);` called twice without arguments uses ONE stack place for the by-value object; two calls with explicit arguments use two. Sign: two calls in different `case`s copy their argument to the same stack address.
- hkVector4 -> xVec3: mostly `v.getSimdAt(i)` (value, 3 debug words), not `v(i)` (reference + lfs, 4 words); wrong choice = x and z registers swapped. For matrices `m.getColumn(c).getSimdAt(r)`.
- `xVec3Dot(&a, &b)` / `xVec3Cross(&o, &a, &b)` take pointers and their loads are shared with direct member accesses `v.x`; `a.dot(b)` gives loads of its own. In zWallePlayer the author mixes both; the sign for xVec3Dot is a value that stays in its register over the call.
- `v = a * f; v = b - v;` (the same variable twice) leaves only the copies of the temporaries; needed when the product's temporary lies ABOVE the one of the difference.
- `to = up; to *= -len; to = *point + to;` instead of `xVec3SMul(&to, &up, -len)`: line numbers of the loads, multiplications and additions are three different ones.
- Local array of xVec3 that is filled with `stfs` one by one = `a[0][0].assign(..)` statements (an initialiser would be copied from .rodata).
- `0.1f + a[0][0].y` is not folded although the value of a[0][0].y is known (`fadds` of two constants in the original): one operand came from memory.
- `if (!p || a > b || c < d) return;` leaves `bge +8; blr` for the last condition; three separate `if .. return` give `bltlr`.
- Float constant with a register number below all other temporaries = named local variable declared before (`F32 threshold = 5.0f; stunValue += amount; if (threshold <= stunValue) ..`).
- `const F32` given to a `const float &` parameter (Math::Lerp<f>, mul4) is loaded through its own symbol; function-level `static const F32 angleStopped = ..;` has the symbol `angleStopped$NNN`.
- xacos/xasin/xabs etc. as before; `((const zWallePlayer *)this)->frame` / `((xEnt *)this)->frame` = the same member loaded a second or third time.
- A weak function that lies in NG WAD02 only, although RT WAD03 uses it, is NOT inline (Math::Slerp: ordinary function of QuaternionPC.inl, declared in the header).
- NG WAD02 (like RT WAD03) has no common base register for .rodata: `#pragma merge_float_consts on` in the pool text (tools/pool.py, ctx.pkl).
- Files `X.inl`: natural text in `gmsrc/X.inl.cpp` or `gmsrc/X_RT03.inl.cpp` (tools/dfm.py knows them now like headers).
- tools/ee/fv.py FUNCVA LIS LFS (or @ADDRESS N) = value of a float constant of the original main.dol.
- Constants known by their name only: value from fv.py.

## 28 Dec 08:55  NG/Source/** IS COMPILED WITH `-O3,p` (not -O4,p)!  (RT/** stays -O4,p; Havok stays -O4,p)
- found with the list iterators: with one IRO pass (-O3 = no "multiplepasses") named iterators (class with user ctors, 4 bytes) are not scalarised, because their address is
  still taken by the `this` temporaries in the first pass; they are promoted by the back end and get the highest register numbers. Proof: DispatchEvent, Scene::GetMaxBatchSize
  (second CSE pass missing: `clrrwi` computed twice), 11 functions of ScaleformCoord, Overseer::Coordinator::Update; nothing of the 1,484 matching NG functions is lost
  except CreateRenderable (generated text) and Slerp (`o.GetVector() = ..` instead of `o = ..`).
- tools: dfm.py / emit.py append env NGO (default `-O3,p`) for NG units (order: `-O4,p … -func_align 4 -O3,p`; `-func_align 4 -O4,p` would add loop nops).  configure.py: TO DO at the checkpoint.
- Util::PoolList/NodeList/VoidList/PoolArray iterators: NO user copy constructor / operator= (trivially copyable, returned in r3), debug builds have a second member `tail`
  (ConstIterator(NodeHeader *n, NodeHeader *tail) : node(n) [, tail(tail)]); `Iterator &operator++() { return (Iterator &)ConstIterator::operator++(); }`.
  tools: dsx with HDIR=/root/w/h_dt (types.h with the second member) gives exact debug sizes of functions with iterators.
- System::ModuleManager::DispatchHooks(NodeList<Module::Hook> &): `it = Begin(); end = End(); while (it != end) { next = it; ++next; it->func(&*it); it = next; }` (Hook has `void (*func)(Hook *)`);
  DispatchEvent: `int eventOffset = ev * 4; for stage < 4 { EventBinding *eventBinding = &eventBindings[eventOffset + stage]; for (int i = 0, end = modules.Size(); i < end; i++) {..} DispatchHooks(tailHookList); }` matches.

## 28 Dec, lessons (NG code, assertions, memory manager, Scaleform coordinator)
- **NG assertions are known exactly from the debug map**: `asn.py REGEX` (inline functions: number, length of the condition text [without NUL], length of the file name), `asu.py NG02 REGEX` (ordinary functions). Macro NGASSERT(cond) in h/types.h. In the release each assertion counts as 1 statement (15-statement limit) and 2 complexity points. Wrong number of assertions = the inliner expands something else.
- `//@ NAME` blocks of types.h are cut out up to the next `//@` when the natural file defines NAME -> never put anything else between; end such a block with `//@ -`.
- **Order of the section base registers**: the compiler keeps ONE list (toclist) per unit; a section enters at the head when a function meets its 3rd distinct object for the first time in the unit -> the order (.data/.bss) is the same for all later functions. Threshold 3 objects per function. NG WAD02: .data entered first -> code loads .bss first. dfm.py puts a dummy function zz_pools() in front for this unit. Tool: `anch.py FILE BASENAME` (pooled objects of a function in the order the code generator meets them).
- A constant `@NNN` (Memory::GlobalHeap passed by reference) is only pooled when an EARLIER function (compiled before) already emitted it -> constructors such as SFEventNode(U32) must stand in the .cpp at their place, not inline in types.h.
- `DeleteHelperClass<EntityPoolEnum,T>::Delete`: assertion `obj != 0`, `obj->~T()`, `operator delete(obj, heap, sizeof(T))`; operator delete(EntityPoolEnum) calls operator delete(mem, GlobalHeap) (that one has the `if (mem)`).
- big generated switches: walk the compare tree (/tmp/wml2.py), cases in the order of the bodies, `return X;` not `break`. switch with <=5 scattered cases = linear cmpwi/beq chain. `switch (step) { case 2: ..; break; default: return; }` leaves two extra `b` at the end.
- HASH_Xxx = xStrHash(name) automatically, but repository names with blanks win -> hex there. Type ids = xStrHash(type name).
- bool -> float: plain bool unsigned conversion, `x ? 1 : 0` signed. `bool b = strcmp(a,"x") == 0;` keeps the variable's register, `!strcmp()` is replaced by the temporary.
- strings in initialisers of local arrays are objects of their own; `//@poolat`, `//@pool`; `float x[16] = { 0 };` = li/stw x16.
- a small function that is NOT expanded in the original needs more statements (e.g. `int k0 = 0, k1 = 0, k = 0, v = 0;` in xTextAssetBinaryLookup).
- argument computed into a local before a call -> conversion of `this` to the second base class comes after it. Static class members must be DEFINED in the natural file. .bss variables get the base register only in functions BEHIND their definition (`//@own NAME`, order from the debug map).
- `while (flag) ;` that reloads the flag -> volatile (tools/ee/volatile.txt). NG loops use a named end iterator or `for (iter = list.Begin(); iter != list.End(); ++iter)` with a default constructed iterator (debug map lists `Iterator::__ct()` and `__as`).
- weak functions in the debug map stand behind their caller in REVERSE order of first use (LIFO) -> shows which of Begin()/End() is called first, whether an iterator is copy-constructed or assigned.
- `new (Memory::GlobalHeap, tag) T` is one debug word shorter than with 16. `memTracker = GetGlobalHeapTracker(heap)` and `&globalHeapTrackerMain` give different registers.
- line number of a bottom loop condition and of the ++ of a for loop = closing brace. DWARF nesting: variables at function level behind a test -> `if (x) return;`.
- `operator==(T*)` of GPtr is a member (5 words). PoolListBase::Full() = Size()==MaxSize(). PoolList::Erase(Iterator) calls PoolListBase::Erase(NodeHeader *); Scaleform lists: `Iterator next = iter; list.Erase(iter, ++next);`.
- statement count of the inliner: `((void)0);`, `do { ((void)0); } while (0)`, `if (0) {}` = 1; `do {} while (0)`, `{}`, `;` = 0. <=15 incl. return = expanded. Taking back: >2,000 and >4x.
- classes with a user constructor, <=8 bytes and trivially copyable are returned in r3(/r4). MWCC's DWARF has no const/volatile.
- **RebuildCondExpressions (0x6228c0)**: `if (c) x = a; else x = b; f(.., x)` becomes `f(.., c ? a : b)` (arguments before the compare) when x is used once and nothing with side effects stands between; open case: CustomImageCreator::CreateImage (15 lines).
- `(char *)(p + n + n)` gives `add r,n*4,(p+n*4)` (operand order), `(char *)(q + n)` with q = p + n does not.

## Lessons of 28 December, 11:00-14:00
- A local variable that gets the result of an inline function with an assertion (statement list), or that is the parameter of an inline function, is replaced completely by the compiler's temporary: it vanishes from the DWARF and gets a high virtual number (coloured first). `T *const x` / `const` prevents this -> write plain variables. References vanish too. A variable whose value needs a type conversion (`(unsigned char *)GetMark()` with GetMark returning `void *`; `RenderEntry *p = (RenderEntry *)aligned;`) stays in the DWARF with r0.
- `const int n = a.count;` directly in front of a loop, while `a.count` was used in the `if` before -> IR CSE temporary without a line entry.
- Function-level variables stand in the DWARF in the order of declaration, those of nested blocks in REVERSE order.
- `if (c) before = ..; else before = ..;` on one line keeps the variable, `?:` lets it vanish. An empty loop with only an assertion is removed in release (InsertUnique). An inlined function with a vanished local leaves an EMPTY block `{` (-> `if (GetCurrent()) GetCurrent()->X()` instead of a local).
- `switch` over 0xFC000200.. gives a linear `cmplwi/beq` chain. `tmpEuler.GetCol(2).z()` instead of `GetV(2).z()`, `Math::sqrtf` instead of `Math::sqrt` change registers. The line table (lte.py) shows statements without own entry = created by the optimiser.
- `__sinit_\WADnn_cpp` functions can only match when whole units with all global objects are built; `IDTAG(a,b,c,d)`; `ARRAY_LENGTH(arr)` gives the unsigned compare; debug builds of the Flash library have a member EventClassSize in GFxEvent; `-func_align 4 -O4,p` in this order adds loop nops.
- DWARF structure comparison (dwcmp.py): integer variables whose value was propagated as a constant vanish and leave an empty block; float ones stay with f0; enum-typed variable from `c ? A : B` is shown with r0.
- int variables with constants passed to float parameters give run-time int->float conversions; an ENUM-typed variable blocks constant folding; `n = 1;`/`n += 1;` different schedule; `return ++stage;` vs `return stage + 1;`; values read into locals before the stores; `x.g = x.b = 0;` stores b first; product order `bpp * w * h`.
- `(pin + *pw * 3)[k]` gives a separate running base pointer; sum grouping of offsets decides the strength reduction; bit expressions: grouping `(a | b) | (d | c)` decides the rlwinm/rlwimi order.
- GASSERT/NGASSERT counts are needed also in release; Flash debug sizes: GASSERT of a register value 4 words, of a member 5; GFC_DEBUG_WARNING 5/8; memory macros +5.
- Inliner internals: `_CInline_CallGraphInlining` 0x558b00 works bottom-up; the caller copies the callee's ALREADY EXPANDED code; locals are copied newest first; take-back of all expansions when the complexity after > 2,000 and > 4x before, or > 10,000 and > 1.25x; check with `#pragma dont_inline on/reset`; `inl2.py FILE REGEX` lists expanded calls.
- Swap macros with an end pointer through integer arithmetic prevent CSE; comparators with casts vs. locals; `int result = comp(key, *mid);` changes the register order; `if .. return 1; else if .. return 0; return -1;` != `?:`.
- PoolArray iterators are plain pointers in release; const getters call the non-const ones; PoolArray/CircularQueue constructors set zeros only in DEBUG.
- A constant through a named variable keeps base and offset apart in the strength reduction; `const int size = X();` re-evaluates a static at each use; `for (..; i++, node = node->GetNext())` avoids the IR unroller; `for (int i = 0, end = x.Size(); i < end; i++)` is the engine's normal loop.
- `frsp` on a float = use of a STATIC float after a store; `cror/mfcr/rlwinm.` = bool result of an inline function (`Math::feq(a, b, eps)`); `(long long)x` -> `__cvt_dbl_usll`, `(unsigned long long)x` -> `__cvt_dbl_ull`.
- `@NNN` heap constants are pooled only when an earlier compiled function already emitted them.
- Member functions defined inside a class in a .cpp are weak and are emitted in REVERSE order of their declaration.
- Condition texts found by their lengths (asn.py/asu.py): EntityHandleBase Activate `stub != NULL`, `entity != NULL`; Deactivate `entity != NULL` twice; GetAssetID `goodie`; GetEntity `Active()`, `entity != NULL`; GetStub `!Active()`, `stub != NULL`; SetStub `!Active()`; World::Entity::GetAssetID `handle`; ThreadLocalStorageTable `userIndex < userCount`, `userData != NULL`, `userData`, `userData[userIndex]`, `!created`/`created`; Globals `AllowRead(VAR_DT)` ..; SwapUpdate/RenderFrameBuffers `Graphics::IsUpdateThread()`/`IsRenderThread()`; QuickSortInt.. `(stride & 0x3) == 0`; HackCompleteBuild `hackBuilt`; HackUnbuild `hackCompleteBuilt`; Space::GetSpace `node`; the 49-character condition of the View/Viewport/Space/Renderable3D getters is still a placeholder (`Graphics::IsRenderThread() || !Attached()`, debug -8 of 43 words); SetMark 20/23 characters (`X >= buffer`, `X <= bufferEnd`, X 10 characters).

### MaterialDepot.cpp (NG WAD01), analysis
Constructor matches (generated); open `Refresh` (line 139, 4,264 B) and `AddSpecialRefs` (line 636, 244 B) + template instances for `Graphics::ShaderRefEntry {Graphics::Effect *effect; unsigned int shaderRefKey;}` (std::sort 748, swap 52, __sort132 2,220, __selection_sort 836 B). `MaterialDepot::PreprocessEntry` (32 B: material, effect, signed char checkPoint, techIndex, lodIndex, featureSet, stageID, passIndex, shaderHandle, layer, short sortorder, pad, shader, renderMode, passInfoIndex, bucketIndex), `MaterialDepot::DefaultSortFunction(PreprocessEntry *, int)` (64 w) calls QuickSort with DefaultOrderComparator. Data `s_specialRefs[3]` = {{0xFC000600,4},{0xFC000A00,5},{0xFC000800,6}}; AddSpecialRefs(Util::PoolArray<Graphics::Space::RenderEntry> &): for i<3: `testCheckpoint = bucketCheckpoints[s_specialRefs[i].bucket]; if (testCheckpoint)` PushBack, `Space::RenderEntry &entry = entries.Back();` bucketKey = testCheckpoint << 48, rend = NULL, renderRefKey = key. Refresh locals with line offsets: curBuffer +6, effectCount +11, netTechCount +12, netPreprocCount +13, curShaderRefEntry +14, inner block (techIndex, isAlpha, stageIndex, lodIndex, featureSet +19, stageID +20, feature +24, shaderHandle +29, stageTable[] +51), startShaderRefEntry/endShaderRefEntry +85, classIndex/keyIndex/curTypeID/curKey +89, preprocBuf +121, techBuf +125, second loop (passIndex +133, stageID +134, feature +138, lodfeat +149, stageTable +155, passesAdded +172), matCount +215, matLookup +226, curEntry +243, effectPreproc +275, i +283, layer +306, entry +284, i +334, passinf +344, scn +375, curScene +376, i +377. Members: customSortFunction, effects, materials (VoidList), dirty, bucketCheckpoints[7], bufferUsage, threadStackUsage, maxBufferUsage, maxThreadStackUsage, buffer[], pad; static g_instance.

### CoreTasking.cpp (NG WAD02), read from the code
11 functions, 2,236 B; open NextQueue 228, ProcessNextJob 472. CoreTaskingModule::GetPriority line 69 (static RelativePriority with `System::taskingModule`, count = 1), Startup 78, Shutdown 100, Update 119 empty; Slot::Run 363; ~CoreJobProcessor 376; Start 444; Stop 454; NextQueue(int slotIndex) 500; SignalExeComplete 599; ProcessNextJob(int slotIndex) 681.

### Havok facts read for the next units
- hkpWeldingUtility::initWeldingTable(weldOpenEdgeTolerance, weldAngleTolerance): static table m_sinCosTable of 31 entries with 6 floats; `angle = -PI + 0.20944f * i; if (angle < 0) { e[0]=1; e[1]=0; a = PI - fabs(angle); o = a - openEdge; if (o > angleTol) e[2]=cos(angleTol); else e[2]=cos(max(o,0)); o = max(o,0); e[3]=cos(o); e[4]=cos(a); e[5]=sin(a); } else { e[0]=cos(angle); e[1]=sin(angle); e[2]=cos(min(angle+openEdge, PI)); o = angle+openEdge; b = PI - angleTol; if (o < b) e[3]=cos(b); else e[3]=cos(min(o, PI)); e[4]=-1; e[5]=0; }`
- hkpGskfAgent::processCollisionNoTim: hkpAgent3Input at 32(r1) {bodyA, bodyB, input, m_contactMgr, aTb.setMulInverseMul(A,B)}, `hkGskAgentUtil_processCollisionNoTim(in, &entry(16(r1)), &data(20(r1)), m_cache(+12), m_manifold(+48), m_separatingNormal(+32), result)`; processCollision: HK_TIMER_BEGIN_LIST, if (m_timeOfSeparatingNormal(+24) == startTime(80)) {calcTimInfo; if (m_separatingNormal(3) > tolerance) {.. -= dot4xyz1(timInfo); if still > tolerance -> end}}, HK_TIMER_SPLIT_LIST, m_timeOfSeparatingNormal = endTime(84), processCollisionNoTim, HK_TIMER_END_LIST.
- hkpResponseModifier::setSurfaceVelocity(manager, body, constraintOwner, vel): instance = manager->getConstraintInstance() (vt+72), return if 0; constraintOwner virtual at vt+32; timer; copy of vel, setNeg4 if body == instance->m_entities[0]; findModifier(instance, TYPE_MODIFIER_MOVING_SURFACE); if found set velocity, else new hkpMovingSurfaceModifierConstraintAtom (48 bytes, ctor sets type and m_modifierAtomSize = 48), velocity, hkpWorldConstraintUtil::addModifier; timer end.
- hkpMoppAgent::staticLinearCast (0x208): timer, bTa.setMulInverseMul(*bodyB motion, *bodyA motion), shapeA->getAabb(bTa, tolerance, aabb), builds hkpAabbCastInput and calls hkpMoppAabbCastVirtualMachine::aabbCast; SimplexTest ctor needs pool constants at 0, 24, 200, 208; hkpFastMeshShape/hkpConvexPieceMeshShape need the classes with their vtables (thunks `@16@..`).
- Searches finished without a match: applyPointImpulse 19, hkFloor 29, hkFloorToInt 41.5, hkFloatToInt 19, getConstraintInfoUtil 10 lines. Idea: the Havok compiler may be an older build too; sym.py may be extended to Havok units.

## Lessons of 28 December, 14:10-15:10
- **ConstIterator**: `for (VoidList::ConstIterator it = list.Begin(), end = list.End(); it != end; ++it)` gives the original order of the registers (iterator r30, end r31); the debug map showed it: `GetNode__Q34Util8VoidList13ConstIteratorCFv` behind the first caller. Which weak functions stand behind a caller in the debug map also tells const/non-const and Iterator/ConstIterator.
- Implicit copy constructors must stay implicit: explicit ones changed Begin()/End() from 14 to 10 words in the debug build.
- `const T &end = x.End();` (reference bound to a temporary) puts the value behind the locals of a function expanded later: solved ScadMgr::FindGoodie.
- **Order of the temporaries tells the call chain**: locals of an expanded function change their order with every step of copying. FindInternal had the order of FindGoodie itself = an even number of steps -> it calls FindEntity, which calls FindGoodie.
- `if (range) return true; return false;` as body of an inline bool function is folded into the caller's branch, `return a && b;` is not (li 0/li 1 + compare).
- **IR strength reduction**: `a[i] = x; i++;` as two statements makes `i` an induction variable (temporary with a high number, `i` vanishes from the DWARF); `a[i++] = x;` leaves it to the code generator (low priority, variable stays). Two running pointers to the same array = a reference/pointer variable (`const T &p = arr[i];`) and direct `arr[i]` both in use; the one used first in the text gets the higher number.
- The first `li 0` of the function is the representative of all zeros in the loop (`mr rX,rI` copies): the order of the initialisations counts.
- `if (!x) continue;` instead of nested ifs: visible in the DWARF nesting (blocks without variables are not listed; a vanished reference leaves an empty block only if nothing else is declared in it).
- The result of a struct assignment with 4 floats loaded first and stored afterwards = `v.Assign(a[0], a[1], a[2], a[3])`.
- NG WAD00 string pool: /tmp/pool_NG00.txt (names of all module and schema registrators); NG WAD02 likewise ('CoreTasking.cpp', 'Memory::AllocModule', ..). Print with tools/ee/pstr.py.
- New in tools: nbclr.py FILE.. (forget natbad entries), XNEED in dfm.py (functions that members in types.h need), eng.h block of a function that belongs to one unit: text must not start with inline/namespace.
- **Entities with a StackAllocator (NG WAD00)**: `int n = GetStatesSize(*ops)`-like results of inline functions vanish from the DWARF; `void *p = NewArray<unsigned char>(allocator, tag, n)` (conversion U8 * -> void *) STAYS visible (r21 ..), `T *p = NewArray<T>(..)` and `allocator.Push(n)` vanish. A visible `X *a +l r0` = pointer variable replaced by propagation; a reference (`const X &a = arr[i]`) vanishes and leaves an empty block.
- **PushAlign**: `NGASSERT(ISPOWER2(align)); old = (U32)mark; mask = align - 1; aligned = (old + mask) & ~mask; mark = (U8 *)aligned; ..; return aligned - old;` (exact). The new mark must go through a variable, otherwise the code generator forwards the stored value and its register is coloured first (highest number of all).
- Sum of the sizes: `(var + expr)` / `(expr + var)`: ALIGN_ADDR (template) puts the variable first, the open form `((memSize + 3) & ~3) + x` keeps the order.
- A loop with a constant count of 3 (`for (int e = 0; e < 3; e++) sum += a[i].count[e];`) is unrolled completely: visible as several `+=` on one source line plus an empty block.
- `for (int i = 0, count = techCount; i < count; i++)` = double test `ble; ble` + mtctr; without the local count the member is loaded again in each round.
- ParamCargo::CreateInfo is { int bufferSize; int textureCount; } (DWARF of ModelInstanceArticle::CreateInfo).
- colc.py: BIG=1 takes the biggest function with that name; dsym.py FILE SECTION [N] = symbols of a section of our object + who uses them; xgd.py = xgv.py for exact debug sizes.
- The definitions `System::Module *X::someModule = &mod;` belong into the natural files (World.cpp, SceneGraph.cpp done), otherwise the injected `//@nat var:` definition can land inside an unnamed namespace or shift the .data pool (then change `//@first .data`).

## Lessons of 28 December, 15:10-16:25 (entity files of NG WAD00)
- **NG WAD00 debug build: many functions are exactly 5 words bigger than the same text gives** (NewArray 53 vs 48, `_ConstructArray` 31 vs 26, Find/ForceCast/VerifyType for World entities, DeleteHelperClass<EntityPoolEnum>::Delete/DeleteArray, Material/RenderMode/Renderable::Destroy ...). Not all of them: functions of ScadMgr.cpp, the Fix functions, VerifyType<Renderable3D>, GetShaderObject are exact. "-5" in dsx.py for an NG00 function = treat it as exact (reason unknown; no influence on the release code).
- **NG WAD00 does not pool .rodata** (like NG WAD02 and RT WAD03): `#pragma merge_float_consts on` stands in front of its pool text (ctx.pkl, tools/pool.py). NG WAD01 does pool.
- `ConstructTraits<int>` and `ConstructTraits<void *>` are trivial (also unsigned char, unsigned short; CasterSort/BoundingBox of NG WAD01); char/bool are complex. With the trivial version `n` of NewArray is used once -> its expression is propagated into the size -> other registers.
- `unsigned char *x = NewArray<unsigned char>(..)` vanishes from the DWARF, `void *x = NewArray<unsigned char>(..)` stays; results of inline functions with a returned local vanish (`CoreJob *job = queue->Pop();`).
- Sizes accumulated directly in the member: `info.size = a * sizeof(X) + b * sizeof(X) + c + d; info.size = ALIGN_ADDR(info.size, 16) + n;`. A function is not expanded automatically with >= 16 IR statements -> extra locals count although they leave no code.
- The reverse order of first use in the debug map gives the statement order, e.g. `if (batches.Get()) batches.Fix(offset);` (Get listed behind Fix).
- `&& lods[1].lodDist ?` (without `!= 0.0f`) for `fcmpu f1,f0(0)`; `Vector(float)` = `data.x = data.y = data.z = value` and must be `explicit`; `count | (primType << 16)`, `displayList + (size - 32)` for the operand order; AddOwner needs `if (owners == 0) {..} else {..}`.
- A 3-times loop is unrolled completely (`total += asset->paramFormats[i].count;` = `add r25,r7,r6; add r25,r25,r5`).
- IR CSE/strength reduction keeps `const T *` and `T *` pointers apart; `owner->SignalAddJob()` vs `owner->addJobEvent.Signal()` changes the base register; `result = dvdStatus = X` vs two statements; functions with strings must be ordinary (not `inline`) so that the strings are pooled; `key = 0` (64-bit) stores the low word first; a load behind a store of the same member = `volatile`.
- `Memory::AllocModule` is the name of Memory.cpp's module registrator ("MEMNAME" placeholder); names of the other registrators: /tmp/pool_NG00.txt / NG02 list in the string pools.
- gv.py's `D=1` compile does not define DEBUG classes; use dsx.py/dsv.py/xgd.py for exact debug sizes.
- gv.py replaces only the FIRST occurrence of OLD (text that occurs twice in a file!); dsv.py/gmv.py replace all.
- **Invariant assignment in a loop** (IRO_PullOutInvariantAssignments -> IRO_CopyLoopTestToLoopPreheader): a reference local bound to a temporary (`const T &end = x.End();` in an expanded function) inside a loop gives a copied loop test (`cmpwi; ble` in front); with a value local the loop stays `b test`.
- **`entity->GetTexture()->tileX = asset->tileX` vs `entity->texMem->texture.tileX = ..`**: the accessor makes the address first, the direct access the value first (register numbers of value and pointer swapped).
- ScadMgr::FindGoodie: exact debug size 65 words with `Iterator begin = Begin(); Iterator end = End(); Iterator it; it = BinaryFind(..);`, but the release function needs `const Iterator &end` (66 words); CollisionMeshBlobEntity::Create (FindGoodie expanded in a loop) needs the value version. Texts with 65 words: bV_eV_iA; `const &begin` + End() twice; named comparator + (bV_eR_iR | bR_eV_iR | bR_eR_iI): none fits all places.
- var:-entries in natbad.pkl appear when a file in front defines an object for the first time in another form -> `nbclr.py FILE` and compile again (Game.cpp, sceneGraphModule).

## 28 December, 17:15: where everything is, for a later game too
- **Build integration of the hand-written files (checkpoint 8, commit 636cb2c):** project `tools/handwritten.py` (prepare/compile/merge), `config/handwritten/{context.tar.xz,files.json}`, `config.handwritten` in configure.py, rules `handwritten*` in tools/project.py. Export: `natexp.py write` -> `natinc.py` -> `hwexp.py write` (takes the newest texts of gmopen.py, run a full gmopen first) -> `ninja` -> `tools/b12.sh 0 1 2` -> `readme8.py` (env DATE PREV OFF LAST) -> pack.sh.
- objdiff compares raw offsets of pooled data. tools/cp/rawoff.py = matched natural functions that differ only in offsets (all files, objects of the last gmopen), rawone.py FILE.. = the same for some files, compiled anew; lay.py/lay2.py = objects at other offsets; tools/ee/dorder.py FILE = static objects of a file in the original order with line, offset, size (`--` missing, `<<` misplaced); ddecl.py FILE = their declarations; tools/cp/dfirst.py FILE.. tries `//@first .data HEX`; tools/cp/nodes.py = objects with a destructor (12 bytes in front), list ctornode.txt.
- dfm.gprelude lays the objects of the files in front out at their exact original offsets (fill words; arrays >= 8 bytes start at a multiple of 8) and adds the static objects of the file that the text does not have (`ALLOBJ=0` switches this off).
- **CHECKPOINT 8 DELIVERED = c26cb5e (28 Dec 17:19)**: 21,133 functions counted by the build (REV0), REV1 20,820, REV2 20,767, all DOLs verified, clone test ok, folder manifest identical (2,479 files). User (17:17): copy EVERY checkpoint along the way, with scripts and notes. Procedure: `python3 tools/cp/saveall.py` (tools/decompiler/* and state.tar.xz) -> README -> commit -> pack.sh LAST_DELIVERED -> device_commit_files to _to_delete/rt_update.tgz + tools/decompiler/state.tar.xz -> apply.py on the device -> manifest check -> remove _to_delete -> DELIVERED.

## 28 Dec 20:15: lessons of the model/asset/blob entity files (NG WAD00/WAD01)
- **const IS INVISIBLE IN THE DWARF AND CHANGES THE CODE.** The debug info (abbreviations: no DW_TAG_const_type at all) does not know const, so types.h has members such as `CinematicAsset *asset` that were `const CinematicAsset *asset` in the game. IRO_ExprsSameSemantically compares the types of loads including const: with `const` the loop unroller makes a load `unsigned int` next to a load `const unsigned int`, common subexpression elimination no longer combines them -> a "superfluous" reload of the same member (`lwz r0,4(r5)` although r6 holds the value). GetTotalCinematicTime was solved by `const World::CinematicAsset *asset`. => for near misses with a reload (ours keeps the value) or a missing reload try const at the pointer members / locals / parameters first. All assets of the entities (`asset`, `instanceParamKey` ...) are const in the source.
- Quirk of IRO_CommonSubs (0x62ed80, 0x62f2a0, 0x62f030, 0x62ede0): an expression that is available from another block AND is repeated later in ITS OWN block becomes the generator of a second group: it is loaded again (`@T2 = expr`), only the later ones of the block use T2. So a reload of an available value = the value is used twice in that block. Blocks that contain only a label have Last = 0: their GEN/KILL sets run through to the end of the function.
- **Every inline function of the call chain must be exact in debug size AND number of assertions** (dsx.py -0), also the parts that vanish in the release (`if (refreshScale) ..` with a constant false, empty DirectDispatchBegin/End): each statement counts for the inliner and the IR optimiser. Debug size alone is not enough: local references/pointers inside inline functions leave the debug size alone but change the release (`const float &sx = x; v[0].SetScalar(i, sx);` in Matrix33::SetRowInternal; `Vector3 &o = *(Vector3 *)this; o = v;` in Vector(const Vector3 &): the address stands in a register and the removal of dead stack stores is blocked by loads through a pointer).
- dwblk.py FILE REGEX shows the scopes (blocks) of the release DWARF, original against ours: an (empty) block that only the original has = an expanded inline function lacks an inner scope with a local variable. dwsig.py = the same as one line with variables; a variable `:r0` = coalesced/optimised away; a variable that is only a copy of a temporary is left out.
- dmraw.py REGEX [N] [BEFORE] = lines of the debug map WITHOUT filtering (dmap.py leaves out template functions).
- Virtual registers: parameters from 32 on, then named locals, then temporaries by DESCENDING @-number; allocation goes from the highest number down; webs with degree >= 29 first (floats 32).
- -O3 path of the code generator (0x5b3850): CSE(0) -> constants -> copies -> adds -> loops -> merge blocks -> forward peephole 0x5b7900 -> CSE(1). Dead stores to stack variables are removed by the forward peephole; a load through a register pointer in between blocks it.
- Heap argument `li r4,0` = Memory::EntityPool (or heap by value), `lis/lwz r4,@` = `const H &` template with Memory::GlobalHeap.
- Assertions at the start of the Create functions of the entities: NGASSERT(size >= sizeof(XAsset)), then NGASSERT(mem) / NGASSERT(ent).
- `Matrix43::operator=(const Matrix43 &)` IS a loop over GetV(i) (the section "27 Dec 12:45: zViewportInit solved" says the opposite: wrong). ViewMatrix::operator= = loop over 4 Vector4. Matrix43::Identity() returns `const Matrix43IdentityType &`, MakeIdentity() { *this = Identity(); }.
- Overloads: dfm.gnat keeps all texts of one qualified name together; the texts of member overloads are divided by `//@ovl`, a big one (>= 2500 characters) is left out and no longer hides the small ones (`CameraFlyBlobEntity::Evaluate()` was missing because of `Evaluate(float ..)`).
- ThreadStackMarkSentry: ctor wm(GetThreadStackMark()), dtor SetThreadStackMark(wm) with 1 assertion `mem <= GetThreadStackMark()`.
- Tools: tools/ee/prg.py (pragma in front of one function), allcc.py (small test with all compilers), onecc.py VARFILE (variants of a small test, much faster than gmv.py: 0.05 s each), combo.py TEMPLATE (all combinations of alternatives [[NAME:a|b]]).

## 28 Dec 21:15 — LESSONS OF RefEval, GLOBAL FX, CHANNEL, CONTAINER HEADERS
- **`//@keepinline`** (new directive): dfm strips `inline` at line starts of `X.h.cpp` files; with this line in the text `inline` stays (needed when a header function is both called and expanded; RefQuat_Lerp).
- **Header files with templates (`X_NGnn.h.cpp`)**: write a helper `void zz_name(..)` between `#pragma dont_inline on` and `#pragma dont_inline reset` that calls every template function; the compiler then writes all of them. Loops over iterators must stand in the helper itself (template instances are compiled at the end, after the pragma was reset, and there everything is expanded). Use the results (a loop without effect is removed). Explicit instantiation does not work for them. Examples: Channel.h.cpp, Global_NG02.h.cpp, Containers_NG02.h.cpp, Containers_NG00.h.cpp.
- dfm.py `XNEED` = names that need further natural functions of the unit (`ThreadStack`, `StackPoolArray` -> GetThreadStackAllocator).
- **RefEval (11,928 B, largest function of the game)**: (1) all inline functions with exact debug size; (2) `if (p8) x = *p8++; else x = *p16++;` has the SAME debug size as `x = p8 ? .. : ..`, but only the if/else keeps the variable in the DWARF (`outIndex:r4`), the ternary makes it vanish; (3) `x = p; x = ALIGN(x);` through a reference parameter = two statements (+2 debug words each; the DWARF shows the register of the first web); (4) `out[bit1 ^ (bit0 ^ 1)]` instead of `bit1 ^ bit0 ^ 1`: then the IR optimiser makes no common subexpression, the code generator does -> its temporary has a higher number -> degree 29 instead of 28 -> other colour order. Method: compare the block with a second, matching expansion of the same inline function; `deg.py FILE FUNC V,V` writes the neighbours to /tmp/nbr.txt.
- Register allocator: the simplifier looks at the webs in ASCENDING number; degree < 29 (neighbours already removed do not count) = removed, gets its colour later; >= 29 stays = gets its colour first; then from the highest number down.
- A `kill` between two equal expressions can come from an assignment to an address-taken variable (loads through pointers depend on it).
- `if (!uid64)` != `if (uid64 == 0)`: `!x` of a 64-bit value gives `li r0,0; srawi r0,r0,31; xor; or.` (GlobalFXEntity::Create).
- `unsigned char *mem = NewArray<unsigned char>(..)` is not listed in the DWARF, `void *mem = NewArray<unsigned char>(..)` is.
- Functions whose small inline functions all stay calls (GlobalFXEntity::Create, QuatInterleaveKey::RefLerp: 59 -> 2307 statements REJECTED) come out right by themselves through the take-back rule when all callees have their real bodies.
- Lerp code of assets: `(1.0f - t)`, both weights multiplied by `1.0f / 16384.0f` (vectors), quaternions `1.0f / 32768.0f`; increments such as `i++, tableOfContents++` stand in the for header (both have the line of the closing brace).
- `asu.py` groups of strings are shifted by one function; an explicit instantiation `template struct X<Y>;` was not carried out for one class (RenderCustomizerSchema<DTRFrontBufferEntity>) -> helper `void *zz_schema() {..}`.
- CSE rule (`_IRO_IsSubableExpressionDefault` 0x580470): `plain register variable + constant` is never a common subexpression, `(x + a) + b` or `{type conversion} + c` is; `CON=1 python3 tools/ee/irx.py LOG N` shows conversions as `{..}`; an instruction without own line entry (lte.py "-") = assignment made by the optimiser; IRO_ConstantFolding folds only one level per pass; `&obj->member` arguments are substituted into inline functions (no register), results of reference-returning inline functions stay temporaries.
- Exact texts: PoolArray::Begin()/End() of the release return `pool` / `pool + size` directly; `StaticStackAllocator::PushAlign` = `mask = align - 1; aligned = ((unsigned long)mark + mask) & ~mask; pad = aligned - (unsigned long)mark; mark = aligned; return pad;`; `Matrix43::MakeTranslate(..) { Matrix33::MakeIdentity(); SetPos(..); }`; `Vector::OneY()` calls `Vector4::OneY()`; Vector2 `operator*(const Vector2 &a, float b) { Vector2 r; Mul(r, a, b); return r; }`, ctor = `Assign(x, y)`, no own copy constructor; `Math::fmod(float,float)` = `return fmodf(x, y);` (file needs `//@need fmodf`); `Lerp(Vector3)` with `float s = 1.0f - t;`; `ModelInstanceArticle::SetTransform` = `NGASSERT(Valid()); model.SetRootTransform(m); model.CommitWorldTransformAttached();`; `AmendTransform(transform, refreshScale)` = `if (refreshScale) transform->RefreshScale(); NGASSERT; Channel::AutoMemberCommand..`; `LightPointSpot::SetColor` = `data.color.Assign(color.x(), color.y(), color.z(), data.color.w())`.
- Commands: `AutoMemberCommandN` = 2 assertions (Limbo 1) + `DirectDispatchBegin(); (inst->*fn)(..); DirectDispatchEnd();` (Channel 1 assertion each, Limbo/PostRenderChannel 2); `Node::Attach` = `NGASSERT(!Attached()); NGASSERT(IsUpdateThread()); updateThread = true; Channel::DirectDispatchBegin(); ApplyAttach(); Channel::DirectDispatchEnd();`, Detach the same with PostRenderChannel and ApplyDetach.
- `(unsigned int)*key64 & 0xFF` shares the low-word load; `info.memSize = a; info.memSize = ALIGN_SIZE(info.memSize, 4) + b; ..` intermediate stores vanish; macro `ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))` != inline ALIGN_ADDR; one superfluous statement shifts the 100-instruction block cut; a dead store is kept when the second value is read through a pointer; an invariant reference assignment is only hoisted out of a loop when executed unconditionally; `for (int i = 0, end = count; i < end; i++)` = count loaded once and loop unrolled by 8; memory sizes as sums in the order of the later arrays, not combined.
- Tools of the day: gmf.py (fast variant tester with alternatives), onecc.py/combo.py/allcc.py/prg.py (mini tests), oasm.py/oasl.py (original assembly with line offsets), bylin.py (pseudo C++ per source line), inlt.py (all inliner trace lines), irb.py + irx.py (IR log), asall.py/asput.py (assertions), offcnt.py (natural matches that the build does not count), readme9.py (README of a checkpoint).

## 28 Dec 22:50 — LESSONS OF THE LOADER FILES (LoadHelpers, LoadStream, LoadQueries, TableManager, DynaMemory)
- **`ALIGN_ADDR` exact text**: `(T)(((unsigned long)addr + align - 1) & ~((long)align - 1))` (int -> unsigned long conversion of `~(..)` hides `andc` -> `not; and`); the macro `ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))` on ints gives `andc`.
- Template member functions defined OUTSIDE of their class (DLList: NewList, AddHead, AddTail, Insert, Remove, RemHead, Tail, GetCount, InsertSorted) stand at the END of the unit in the debug map, in-class ones behind their first caller.
- **New tools:** `dmiss.py FILE FROM TO` = functions of the debug map between two functions that our debug build lacks (shows immediately which inline functions the original text uses: `operator->`, `InPool`, unnamed-namespace NameHash ..). `asgr.py UNIT FROM TO` = raw list of the numbered statics: `__FUNCTION__` (length of the name = whose group it is), `_enabled`, then the strings in the order condition, FILE NAME (only at its first use in the unit; length tells the .cpp), message; strings that existed before are not repeated (`-str reuse`). asu.py's alignment can be off by some functions -> check with asgr.py.
- Conditions are written without blanks: `workFileInUse==false`, `queryList.Full()==false`, `loadEntry!=NULL`, `loadStage==ENDED`, `volIndex>=0 && volIndex<MEMVOL_IDX_NOMORE`, `volume`.
- **PoolList exact:** Front/Back `NGASSERT(size > 0 && tail.next != &tail)` / `tail.prev != &tail`; `Erase(it)`: `NGASSERT(InPool(it))`, `Erase(first, last)`: `InPool(first) || (first == last)`, `InPool(last) || last == End()`; `--`: `NGASSERT(node->prev != tail)`; SetPool: base SetPool, `if (size == 0) { NGASSERT(poolHead == 0); return; }`, then on function level `NodeType *n = pool, *endn = pool + size - 1;` (one word still missing).
- **Early return or nested block?** Variables of a function level stand in the DWARF (dwl entries with depth 0) in order of declaration, those of a nested block reversed; a function-level variable initialised by an inline function's result vanishes WITHOUT a block, one in a nested block leaves an empty block (dwblk.py). -> `if (list.Empty()) return; T *x = &list.Front();` instead of `if (!list.Empty()) { .. }` (UpdateLoadQueue, UpdateQueries, UpdateStreams, MSTLoadItem::Finish).
- Release DWARF blocks: every `case` of the loader's Update functions has its own `{ }`: `bool isOk = file->OpenAsync(..); NGASSERT(isOk);`, `bool isError = file->GetStatus() == STATUS_ERROR; if (isError) ..`.
- **A local of an inline function that is returned (`MemVolume *volume = ..; return volume;`) changes the register order of ALL callers** (GetVolume: DiscardSectionTable, Finish); an extra local for the base (`MemVolume *volumes = memVolume;`) makes the base an object = coloured after the temporaries.
- `unsigned short x = key->packLangID & 0xFFFF;` = the variable has no register of its own in the DWARF (r0), the value gets a later number.
- `QueryResults *qr = &queryResults; qr->a = ..` -> first store `8(this)`, the others relative to the pointer.
- `continue` counts as an IR statement: ScanLoadedForMST has `if (tabType != TYPE_MASTER) continue;` twice = 16 statements, not expanded.
- `//@stdc strcmp` in a natural file = strcmp is declared without side effects (string.h): values stay in registers over the call.
- `//= Class::name NG02` in eng.h: the block is only used in this unit (PoolListBase::PushBack belongs to Containers.cpp of NG WAD02 and must be a call elsewhere).
- A value that an inline function returns but the caller ignores: `LockWorkFile(); item->Begin(&workFile);` (address is computed again in every branch).
- Module priorities are pairs `{ PRIORITY_AFTER, module, 0 }, { PRIORITY_AFTER, module, 2 }`; `static RelativePriority priority[N]`, `count = N; return priority;`.
- MemHandle: `UnlockData()` (`lockFlags &= ~1`, 5 debug words), `ConfirmReloc()` (`lockFlags |= 4`, 4), `LockFlags()` 3, `MoveDist()` 28 (0 in the release).
- PoolAllocatorBase::Free = `NodeType *oldTop = top; top = (NodeType *)p; top->next = oldTop; --size;`, Owns = `p > buffer && p < buffer + blockSize * maxBlocks`. DLList in the debug build has a member `count`; AddHead = `Insert(node, 0)`, AddTail = `Insert(node, tailPrev)`, InsertSorted with `T *lastNode = Tail();`.
- Scheduler (before register allocation): critical first, most successors made available, largest path, kind (mr/fmr > stores > other > loads and `li`), source order; IU2 cannot take an instruction that depends on an integer result of the previous cycle.
- `NATV=1 python3 tools/ee/gm.py FILE` prints why a function of another natural file is not injected; then `nbclr.py FILE..`.

## 29 Dec 00:30 — LESSONS OF Domain / DomainMgr / Blobloids / ConfigMgr / BootStrapper (all complete except Blobloids InsertBlobloid 11 lines and the units' __sinit_)
- **A call belongs into the function where the debug size says "+2" (`mr rX; bl F`)**: DynaMem::Release(handle) stood in ConfigManager::AddINIFile (31 of 31, wrong) instead of Configs::HandoffINIFile (21 of 23). Nesting depth decides whether the local that an inline function returns is an OBJECT (low number, coloured early) or an IR TEMPORARY (coloured late): one level more or less changes the register order. So: correct every debug size of ALL functions of the call tree first, then look at registers.
- **State machines: `stage = X; if (stage == X) { .. }`**: the test vanishes in the release (constant forwarded through memory), but it ends the block: other order of stores, variables in a nested block. Seen as −3/−4 words in the debug size.
- **Accessor instead of member** (`schemas[i]->GetTypeWML()` instead of `->typeWML`): the same debug size, but in the release the value is an IR temporary instead of a code generator temporary → key and value change registers. Look up which accessors the class has: `dmc.py CLASSREGEX` (all functions of a class in the debug map with sizes).
- **`const char *` for pointers to strings**: a global `char *p` passed to a `const char *` parameter gets an object for the parameter (type conversion), `const char *p` is substituted directly (then CSE temporary = coloured last). Wrong types of auto-declared variables: `ctxsub.py OLD NEW` (then pch.py and nbclr.py FILE, because the failed injections are remembered in natbad.pkl). The same for casts: `(char *)handle->Data()` where Data() returns char * already prevents the copy propagation → no needless casts.
- `(*p >= 12 && *p <= 13) || *p == 0 || *p == 10` with the memory access written every time: compares stay signed (`cmpwi 12; blt; cmpwi 13; ble`); with a local `char c` the front end makes `(U8)(c - 12) <= 1`.
- `list.Empty()` inside of assertions counts one word more than `size == 0` (Containers.h: Begin/End `Empty() || (blockPool != 0)`, Back `!Empty() && (backBlock != 0)`, SetBlockSize `Empty()`, PushBlock `blockSize`). −3 per assertion = exact when the strings lie more than 32 KB behind the start of .data (addis needed).
- An empty block in the release DWARF = a local in a nested block that vanished (`Block *newBlock = new ..` in the if branch of PushBlock); compare with `dwblk.py FILE REGEX`: positions of the blocks tell which inline function has one block too many or too few.
- BlockAllocatorArray::At: `n, k, block` fits 1 and 3 levels of nesting, `block, n, k` 2 levels (GetAssetIDFromList with operator[]); the file has now `At(idx)` there although the map shows operator[].
- Functions whose expansions were taken back (ActUnloadAll::Execute) match as soon as all callees have their natural text; there `domain->refMask` is read directly.
- `volatile enOpStatus opStatus` in IO::MediaObject (a load without use stays between OSLockMutex/OSUnlockMutex); BlockAllocatorArray ctor `: size(0), blockPool(0), backBlock(0), blockCount(0), heap(h), memTag(tag) { SetBlockSize(n); }`, Clear = `ClearBlocks(); size = 0;`.
- A variable of the same block assigned again = second web = other register (StartLoad); `stage != DONE ? WORKING : READY` gives `li 1; cmp; beq; li 2`; a test on the PARAMETER is folded for a constant argument, on the member not; `if (!(t < c))` = fcmpo; blt, `t >= c` gives cror; `if (x == false) { advance } else { found = x; break; }` for FindMetaBlock; `a[n] = v; n++;` = two loads of n.
- Functions with an assertion can pass the limit of 15 statements because of it (`((void)0)` counts): ChopToWordEnd is called, not expanded, only with its NGASSERT; TrimComments needs the keyword `inline`.
- New tools: `dmc.py`, `dda.py FILE REGEX` (disassembly of our debug build), `irw.py FILE SHORTNAME OUT` (IR log of one function out of the whole file, 60 s), `ctxsub.py`, `dwv.py REGEX` (original DWARF variables).
- dfm.py: helpers of classes that stand outside of their namespace in types.h (ConfigManager for Configs::ConfigManager) are injected now.

## 29 Dec 01:50 — LESSONS OF THE FILE / MEDIA / PAD FILES (LFDevice, File, MediaFile, MediaCommands, MediaObject, MediaIO, MediaHandlerLocalFS, Pad, ConsolePadDevice, ConsolePadDeviceNativeWii)
- One variable reused for two results costs one debug word (`mr r31,r3 .. mr r4,r31` instead of `mr r4,r3`): `Activity *activity = CreateActivity(X); QueueActivity(activity); ActCheckpoint *checkpoint = (ActCheckpoint *)CreateActivity(ACT_CHECKPOINT); checkpoint->Configure(..); QueueActivity(checkpoint); parentDom->WeAreNow(..);`.
- Order of two pointer locals = order of the colours (`char *dst` first, then `const char *src`).
- The increment/condition of a `for` loop has the line of its closing brace; the line of the closing brace tells whether ifs are nested or `continue`s. A loop with a call in its body whose `Next()` is evaluated once needs a `nextFile` variable.
- Unrolled fix-up loops: count in a local first; result of a hash in a local before the compare.
- `new T` + `Reset()` seen once only -> `list.PushBack(); list.Back().Init(..)`.
- After changing a signature/declaration run `nbclr.py FILE..`; `easy.py` = list of open functions that consist mostly of expanded inline functions.
- `ok = DVDOpen(..) ? true : false;` (= `(bool)f()`, `!!f()`) and `ok = f() != 0;` give different register order (LFDevice::OpenHandle/Close need the ternary; `bool resultStart = DVDSeekAsync(..) != 0` is fine).
- `if (!mem) return;` + if/else blocks in FreeGlobalHeap/MallocDebugWrapper::Free = exact blocks in all callers.
- Loops with a local end: `Iterator it = X.Begin(); Iterator end = X.End(); for (; it != end; ++it)` (+3 debug words); `while (it != list.End())` in erase loops.
- `if (!cond) continue;` instead of nested ifs adds statements: > 15 statements keep a function from being expanded (QueueReady is called from Run). `bool isDone = cntRemain < 1; return isDone;`.
- A dead load that stays in the original = `volatile` member (IO::MediaError::errCode, opStatus).
- Two debug words more in the caller and less in the callee = member function instead of static one (`MediaModule::RegisterHandler` is static).
- **Static objects defined BEHIND a function are not addressed relative to the section base in that function**: Pad.cpp defines attachedList/headDevice/devices behind PadModule::FinalStepEnd -> the position of data definitions in the file matters.
- Colour order: `for (int i = 0, count = X.Size(); i < count; ++i)` (i lower) vs. `int count = X.Size(); for (int i = 0; ..)`; `(int)devices.Size()` / `devices.size` instead of `devices.Size()` (FindAvailableDevice); `PadDevice *device;` declared in front of the loop (AttachAllPads).
- `a >= 0 && a <= 2` = one `cmplwi`, folded with a constant argument.
- **`//@pool HEX`** in front of a data definition (`static const T name[..] = {..};` at the beginning of a line, up to the next empty line) cuts the constant pool there, so that own .rodata objects of a natural file get the original offset (NG WAD01: .rodata starts at 0x806D5A10; HEX = offset).
- `lfsu/stfsu 8(r8)` = the address is used again later (CalculateSwingVector: `float f1 = deltaAcc[index].z();`).
- Function templates must be defined in front of their use AND be `inline` to be expanded when > 15 statements.
- `start = size = 0;` in CircularQueue::SetPool (the chain stores size first).
- Header functions that stay calls in the original although they are tiny: MediaMogul::GetDirtyDiscCallBack/SetDirtyDiscCallBack (only declared in types.h now).
- asgr.py: `__FUNCTION__ L` = length of the function's name, one `_enabled` per assertion, `@ 3` = 4-byte constant passed by reference (Memory::GlobalHeap), then strings.
- **The number of statements/virtual registers of a loop body decides whether the IR optimiser moves the address of an array element out of it**: with a third branch in TransformButtons (`else if (value >= analogMax) {.. = 1.0f;} else {.. = (float)(value - analogMin) / (float)(analogMax - analogMin);}`; folded away for analogMax = 1) the loop got the original form (`lwzx r11,base,i*16` instead of a walking pointer). When a loop has a walking pointer in ours and `lwzx base+index` in the original: look for more branches that vanish by constant folding.
- `v.Assign(x, y, z)` (3 loads, then 3 stores) != `v.x() = ..; v.y() = ..; v.z() = ..;` (load/store pairs): seen as +19 debug words for two vectors.
- **Containers: `PushBack()`/`PushFront()` of CircularQueue construct the new element: `++size; new (&Back()) T;`** (debug: +5 words without, +8 with a constructor); in the release only the address computation is left = the address occurs twice = CSE temporaries (low priority) instead of code generator temporaries. Look for this pattern when a store through a container address has the wrong registers.
- Conditions of the container assertions (lengths from asn.py): `!Empty() && (pool != NULL)` (26), `(Size() != MaxSize()) && (pool != NULL)` (39, CircularQueue), `(Size() < MaxSize()) && (pool != NULL)` (38, PoolArray), `(index >= 0) && (index < Size()) && (pool != NULL)` (50), `(index >= 0) && (index < Size())` (32), `Empty() || (pool != NULL)` (25), `!Empty()` (8). **An assertion with a message is 3 words longer** (9th argument: lis, addi, stw to the stack).
- **An inline function that returns an ENUM (assigned to an enum variable) blocks the constant folding of the array index** (`WiimoteControllerMode mode = ConvertWiimoteControllerMode(0); table[mode][x]`): `(table + (0 << 4)) + x * 4` is folded by the code generator only -> index register first (`lwzx r4,index,base`).
- `int size = X.Size(); if (size == N)` has the same debug size as `if (X.Size() == N)`, but `size` stays an object in the release (coloured after the code generator temporaries): solved PadNative::Poll.
- Order of the float parameters of an inlined function decides f28/f29 (parameters are numbered in order): `center` stands in front of `deadMax` in TransformSticks.
- `float invLen = 1.0f / len; Mul(r, v, invLen);` instead of `Mul(r, v, 1.0f / len)` (SafeNormalize2: len f1, invLen f2). LengthSqrN calls `Dot(v, v)`, which calls `DotN(a, b)`.
- **NG WAD01: .bss enters the section list before .rodata** (dfm.py puts a function `zz_pools_()` that uses three .bss objects in front, env B01=0 switches it off): solved CalculateSwingVector.
- New tool: `xda.py VARFILE FILE REGEX` = variants with the debug sizes of dda.py (also for templates whose names are not in the map).

## 29 Dec 02:25 — LESSONS OF PoolManager AND Font.cpp
- **An assertion that is compiled out completely in the release (not even `((void)0)`) exists**: `NGASSERT(MEMCheckExpHeap(..))` at the start of FreePhysicalMemory1/2; with `((void)0)` FreePhysicalMemory has the complexity 44 and is not expanded in pass 1 (limit 40), without it 40 -> ~PoolManager matches. When a function at nesting level 1 stays a call in ours: compute its complexity with inl.py and look for such statements.
- `count * (int)sizeof(T)` / `count * 8` in a memcpy behind `NewArray<T>(.., count)` = the product is calculated again (int instead of unsigned long multiplication: no common subexpression) (TextureFont::MakeBrightMaterial).
- `UI::fontModule` (.data object) is defined BEHIND the functions that use it (no section base): `extern FontModule *fontModule;` in front, definition at the end of the file.
- Functions whose expansions are all taken back (TextureFont::Draw) show the calls of the SOURCE directly: `(T *)handle->GetEntity()` instead of `**handle`.
- `UI::Font::GetCharAndAdvance` = nextCharacter of xGameFont.cpp (UTF-8), needs the keyword `inline` (16 statements).
- Font.cpp (23 functions, 9.2 KB) took 10 minutes with the method "write the whole file": fl/bylin/dwv/asgr/dmraw first, then the entity file pattern.
- Tag eMemMgrTag_UI = 67; entity types TextureFont 0x49000000, FontAssetBlobEntity 0x41380000; the immediate prototype of the fonts has the UID 0x2300009918.

## 29 Dec 03:50-04:55 — LESSONS OF RenderState, HomeMenu, MathUtil, Matrix, xHavok
- Scopes of the release DWARF (`dwblk.py`, variants: `dwbv.py`) show the exact structure: a variable declared one block too deep = one more level; variables that vanish at function level give no block; in nested blocks one empty block per scope/expanded function whose locals vanished; line numbers without code between two declarations = further (vanished) declarations.
- `x = f();` with `bool x` and an int function (implicit conversion) or `? true : false` != `x = f() != 0;` (registers; ReadDvdFile). `default: break;` counts as statement (a function > 15 statements is not expanded).
- Loop end in a local (`for (; col1 < end; ..)`) = another unrolled form than `col1 < row1 + i`.
- Array count must be an int (`#define NUM_ELEMENTS(x) ((int)(sizeof(x) / sizeof(x[0])))`): the unsigned compare prevents complete unrolling and folding of a const table.
- `bool loaded = readBack && LoadState(v, ..); if (loaded)` keeps `v` as an object with its own register; one virtual register less in a loop changes the colour order (degree 29 -> 28).
- `stateDefaults[(unsigned int)id]` prevents the CSE of `id * 4` in the IR (the backend merges it: other registers).
- A struct with a class/union member has a real `operator=` in the debug map (StateDelta 7 words, Entry 9 words): write it out, then copies read from memory again.
- Static objects without namespace in their symbol (`hmMod`) stand outside the namespace. RT/NG `X.h.cpp` files with big `inline` functions need `//@keepinline`.
- Unnamed `.data` constant `@N` read with `lwz` = enumerator bound to the `const H &heap` parameter of NewArray (value: fv.py; 1 = Memory::GlobalHeapSecondary); 3-argument NewArray = AllocGlobalHeap with alignment 16.
- **The data part of the debug map names the functions that contain an NGASSERT**: `@LOCAL@FUNC@_enabled`, `_enabled$N`, `__FUNCTION__$N` (`dmraw.py gHavokCamZNear 5 6`).
- Matrix.cpp: `expr * leaf` is emitted as `fmuls leaf, expr`; unary minus on the first factor gives `fneg` first; assertions of a .cpp file are located in `asgr.py UNIT FROM TO` by the length of `__FUNCTION__` = length of the function's name; each float that lives across a call costs 5 debug words.
- Objects with `__attribute__((aligned(32)))` in the file (WiiFifoBuffer, hint: gap in .bss) switch the IR optimiser off for every function that touches them (switch = compare tree, empty loops stay, `const int` folds, `int` does not).
- `switch ((int)unsignedVar)` = signed compares; `pad * (height * 2)` != `pad * height * 2`; `a = b = c = X;` is evaluated from right to left; `x * -1.0f` is not folded to fneg.
- `a.m_size` instead of `a.getSize()` in hkArray::operator= decides registers; a local copy `int posX = x;` in an expanded function decides registers; stack position of a struct shows its alignment.
- Wii psq text of the Havok vector functions: loads, in-place operations and stores interleaved in small asm statements (setInterpolate4, setAbs4 in inl/hkg_math.h are exact = pattern for hksrc/h/hk_math.h).
- Enumerators/#defines of a natural file are unknown when its functions are expanded in other files -> literals inside functions that others may expand; static objects of the file must be named in `//@own` and defined in the right namespace.

## 29 Dec 05:50 — LESSONS OF MaterialDepot, Viewport, StateOp (all three complete, 27 KB in one hour with the method "whole file")
- **Structure first, registers last**: `strd.py FILE MANGLED-REGEX` counts the structural differences only; new `strv.py VARFILE FILE MANGLED-REGEX` = the same for text variants (format of gmf.py), `xgv.py VARFILE FILE -s REGEX` = for variants of types.h/eng.h. Bring that number to 0, then the registers usually fall into place.
- **`for (const T *p = a, *end = p + n; p != end; ++p)`** (end calculated from the loop variable) is a common form of loops over arrays in the engine (Effect::FindFeature): begin/count are loaded once, the end is one register per loop.
- `if (!x) { NGASSERT(false); } return x;` instead of `if (x) return x; NGASSERT(false); return 0;` (GetFeature): the second form adds a test.
- **`const T *p`**: accessors `x() const` return the value (temporary of the call = param object disappears), `x()` of a non-const object returns a reference (address temporary + load, the param object stays). The colours f0..f4 of expanded functions tell which one was used: `const LightKitData *d` in the loop, but `light->data.color.x()` for a non-const light.
- `As33()` (returns *this) inside a loop = reference parameter = invariant assignment = the loop test is copied in front (IRO_PullOutInvariantAssignments); a cast `(const Matrix33 &)mat` is not.
- `while (n & 3) { int idx = n & 3; .. }`: idx is a common subexpression with the condition.
- Four ints that live to the end of a function but are missing in the DWARF = members of a local struct (scalarised early: high numbers, coloured before the loop temporaries): `struct { int x, y; } p0, p1;` in ComputeScissorAABB.
- `((const Vector *)planes)[j]` next to `planes[j].w()` = two induction variables, `(const Vector &)planes[j]` only one.
- A variable that is assigned again (`wgop = geom->wiiGeomStateOp;`, `wsop = shaderOps.states;`): the DWARF shows only the register of its first value; the second one is a temporary (coloured earlier).
- `VertexBuffer *vertexBuffers = geom->GetVertexBuffers();` (accessor) = temporary, coloured before the named variables, and +2 debug words.
- Sums: `1 + a + b + c` is emitted as `(a + b + 1) + c`; the order of a, b, c can be read from the `add` instructions (permutations with gmf.py).
- `if (x == 3 || x == 2)` = `cmpwi 3; beq; cmpwi 2; bne`; `case 2: case 3:` = range check. `MIN(4, u8)` = `cmplwi 4; bgt`.
- std::sort of the C++ library: the second half of the function uses the variables the other way round (`m` runs up, `i1` runs down) = 46 register differences solved. The names in the DWARF only belong to the first value of a variable!
- Static class members that are defined BEHIND a function are addressed directly in it (Viewport::pointSecCount ..), others relative to the section base (needs >= 3 objects of the section in the function). `//@need g_instance` in a natural file = static class member of a file in front (Light.cpp defines LightKitManager::g_instance) is put in front.
- GX constants of the light: `GXInitLightAttn(light, atten, 0, 0, 1, -5 / radius, 14 / radius^2)`.
- New: tools/ee/srtv.py (variants of std::sort in a small file). Names of the GX library as macros/typedefs at the end of gmsrc/h/ee.h (GXColor, GXLightObj, GXTevStageID, GXSetTexCoordGen ..).

### 29 Dec 05:50-06:40: Viewport, StateOp, GenericShader, Effect, Texture, Material, Renderable3D, RenderTarget (NG WAD01)
- `//@poolfn KEY` in front of a function (up to the first line `}`): the function stands in the constant pool in the place of object KEY (its own initial values of a local structure), before all other functions (Viewport::EnableFog, KEY 0000 = {0,0,0,255}).
- `GXFogType type = cond ? A : B;` as a variable in front of the call = the compare stands before the conversions of the other arguments.
- Functions of `X.h.cpp`/natural files that the release does not contain (expanded everywhere) are not injected into other files -> eng.h block (`//= Name NG01`).
- dsx.py sometimes fails at the first run after a change ("illegal use of 'inline'") -> run it again. Alternatives `[[A:..||..]]` must not end with `]` and not contain `||`.
- **`const float` parameters of the GX functions** (`inline void GXPosition2f32(const float x, const float y)`): a constant argument is loaded anew for every use (lfs in front of every stfs), with `float x` the constants are loaded once. The functions with short parameters (GXPosition3s16) must stay without const (GRendererWiiImpl::DrawLineStrip). ScreenRenderTarget::ApplyWiiHDR (7,132 B) matched at once with this.
- **Reference variable on a member of an array element** (`_GXTexObj *&texObj = HDRtexture[i].GetHandleRef();`): the address of the element (this + 240 + i * 36) becomes the induction variable, the member stays as displacement 12; with `HDRtexture[i].GetHandle()` both offsets melt into 252. The DWARF does not list the reference (its value is replaced).
- A local pointer that the DWARF does not list can exist all the same (`renderMode` in ApplyWiiHDR: loaded once at its first use, line of the first use).
- `deltas[node.dirtyIndex].priority` three times instead of a reference `DELTA &delta`; loop variables `it`, `end` declared in front of the loop (`const StateDelta *it = a, *end = it + n; for (; it != end; ++it)`) = one nesting level less. dwblk.py shows it: compare the scopes first, the registers follow.
- **BeginRender = "B mode"** (IR optimiser off): an object used by the function has an alignment attribute: `extern unsigned char lastDynLight[8] __attribute__((aligned(4)))` (ctx.pkl decl). Signs: `? 1 : 0` pattern stays, members loaded again.
- Static colors of a function (`static GXColor tmpZero;` without initial value = .bss) of a function that is expanded in another file: write them as file statics in the eng.h block; dfm.py compares the names of .bss objects without `$123`.
- `//@stdc strcmp`: with strcmp from string.h (no side effects) loads of members are kept over the calls (Effect::Create, FindParam twice).
- `for (int i = 0, count = techCount; i < count; ++i)` in FindTechnique (+2 debug words against `i < techCount`).
- `Vector::Normalize()` against `Normalize3()`: other registers for the constants 3.0 and 0.0 (Effect Startup).
- `if (max < x) max = x;` is not `max = MAX(max, x)`.
- NodeListBase::Erase, VoidList::GetIterator/Erase/PushBack(NodeType *), MaterialDepot::AddMaterial/RemoveMaterial/AddEffect/RemoveEffect, Renderable::Create, LightingState::Create, Geometry::ComputeBroadBound exist now (types.h / eng.h).
- Tools: sym.py/bylin.py print the arguments of C functions (GX, OS ..) with the prototypes of ctx.pkl; dfm.py does not inject functions that stand behind `//@pool`/`//@poolfn` into other files (their constant objects would stand in the pool twice; `//@noinj` is not needed for them any more), up to 160 rounds to leave out functions that do not compile, `__attribute__` in a declaration does not make it a function, `//@pool` in front of `const char *name[] = ..`.

## 29 Dec, 07:00-09:40: Space, View, Movie, ShadowMapView complete; HIDDEN STATEMENTS found by counting raw instructions
- **The number of raw instructions (before every optimisation) shows statements that neither the DWARF nor the size of the debug build shows.** A block is cut before the statement
  that starts with more than 100 raw instructions; when only the place of a cut is wrong, compile with another limit: `python3 tools/ee/cutc.py 115` makes the compiler copy
  `Wii/0x4201_127c115`, use it with `MWV=Wii/0x4201_127c115 NOPCH=1 python3 tools/ee/gm.py FILE`; the limit with which the function matches tells how many raw instructions are too many/too few.
  Results of 29 Dec (all in h/types.h): `Vector4::operator[]` = `{ const float *f = (const float *)this; return f[i]; }` (two statements = the value goes through a temporary: LFS + FMR),
  `Math::Dot(const Vector &, const Vector &)` has a statement in front of its return (`((void)0);` = an assertion that is off in both builds),
  `Matrix33::SetInternal` = `{ const float &s = f; v[col].SetScalar(row, s); }` (debug size exact now). With them MakeLookInternal (760 B, 67 variants without success before),
  Invert(Matrix43, orthogonal) (752 B), Mul(ViewMatrix, ViewMatrix, Matrix43) (876 B), ShadowMapView::Finish/SetViewport/BuildStatic.. matched at once and nothing was lost in 5,600 functions.
  -> For every near miss in NG code with a block of more than 100 instructions: count first (rawv.py, pcd.py .. 5b3560 + bcnt.py), then look for accessors with two statements.
- An inline function with ONE `return` expression is put into the expression; with a second statement in front (also an empty assertion) its result gets a temporary (+1 FMR/MR).
  A local float for the result (`float d = ..; return d;`) is NOT the same.
- **Look at the types of the static objects (`filobj.py FILE.cpp`): `X[1]` = an array of one element -> the functions contain loops `for (int i = 0; i < 1; i++)`.** The loop disappears,
  but its invariants are hoisted (floats and addresses in saved registers at the start of the function). `1 << (i + 1)` with i = 0 stays `slw r0,r1,r1`.
- `tyv.py VARFILE FILE.. [-w REGEX] [-d REGEX] [-T N] [-n]` = variants of h_w/types.h with several replacements each (new); `-n` = without PCH (a PCH may not contain functions without `inline`).
- A static const object of a header (`namespace Math { const Matrix43IdentityType _matIdentity; }`) belongs to every unit; a function that uses the pooled .bss needs it in its own file (`//@own _matIdentity`).
- `GetListNode()` of Space/View/Viewport/Effect/Material (`return &listNode;`), `SetReady(bool)`, `SetRenderTarget(..)`: use the member functions of the debug map, not the members.
- A cast `(const Renderable3D *)renderable` and not `Util::ForceCast<..>` when one raw instruction is too many (ForceCast returns through a temporary).
- Constants of an operator parameter: `v * 0.5f` loads the constant for every component (4 x LIS + LFS), `v / 2.0f` (through Math::recip) once.
- StaticBuilder: `geom.ApplyAttach()`/`ApplyDetach()` (not Attach/Detach, which also set updateThread: stores at 10 then 8 = Attach, only 8 = ApplyAttach); FixedIndexBuffer::BindBuffer:
  `displayList = list; SetSizes(0, size); buffer = (unsigned short *)bufferObj.handle.displayList; ownBufferSize = 0;`; counts evaluated once in a local in front of the loop; `//@need GetWiiGeomStateOp`.
- FrustumPlanes::Cull/CullLOD: all six dot products in locals first, then all six limits, then `(d0 < l0) | ..`; a function that returns `int` has no `neg; or; srwi`;
  `float scale = lodData.x(), offset = lodData.y(); fade = scale * distSqr + offset;` (locals decide the operand order of fmadds); `flags |= CONST | ((unsigned int)(x >> 1) << 22)`; `mask & (flags >> 22)` operand order as written.
- `Math::Matrix43(x->GetWorldMatrix()).GetPos()` = copy of the matrix on the stack; reference variables are never in the DWARF; `if (c) x = 7; else x = 3;` -> one conditional expression with the line of the last branch;
  `operator/(const Vector &v, float f)` = `Vector r; Mul(r, v, Math::recip(f)); return r;`; `GetShader(tech, stage, lod, features, pass)`; env `RNG=FROM,TO` of strd.py/strv.py.
- **`x * 0.25f` is emitted as `fmuls d,(0.25),(x)`, `x / 4.0f` as `fmuls d,(x),(0.25)`** -> the operand order shows a division by a power of two.
- A forwarded member read through a pointer gives `frsp`; reading it once into a local in front (+5 debug words = f31 saved) removes it.
- `float d = Math::Dot((const Math::Vector &)plane, v); d += plane.w(); return d;` (22 words) versus one expression (25): the RIGHT operand with a call is evaluated first.
- Function arguments are evaluated right to left; a result that must survive another call costs 3 debug words -> shows the parameter order (`MatrixLookAt(o, Zero(), dir * -dist, OneY())`: eye = zero, `zaxis = at - eye`).
- `radius = Math::Length(radiusVec)` instead of `radiusVec.Length()` (one nesting level less -> other registers); `renderables[i]` instead of a pointer that is incremented; a local index in front:
  `int index = queue.Size(); T *p = &array[index];` made RenderMovie match.
- Functions in unnamed namespaces stand in the debug map in file order; stripped ones leave their weak callees (first use) in front of the next function; an `inline`/in-class function stands behind its caller.
- `(float)range` with a local `unsigned int range = 1;` is not folded (the conversion stays), `(float)1` is.
- The structure of ShadowMapView.cpp is the well-known sample "Practical PSM / trapezoidal shadow maps" of a graphics card maker (same helper structs BoundingBox/BoundingSphere/Frustum): texts written from that structure matched almost at once.
- `Graphics::DirLight` = light of the renderer {dir, color}; the one of the asset is `World::LightKitAsset::DirLight`. `Graphics::SamplerContext(addressU, addressV, addressW, srgb, min, mag, mip, lodBias, maxMip, aniso, border)`: bits 0/3/6, 31, 9/11/13, 15, 19, 23.

### 29 Dec 09:00 - 12:45: ProjectShadow.cpp, Collide.h, ImmediateContext (all complete except CollKDTree_CollideLine)
- `NodeListBase() { tail.prev = tail.next = &tail; }` (chain = 3 raw instructions). `-0.0f` and infinity are shared constants of the pool texts (tools/once/pool_neginf.py UNIT; done for NG WAD01; RT WAD02 has 1, RT WAD04 2 such constants still as byte arrays).
- An `int` loop variable compared with `cmplwi` = `i < sizeof(a) / sizeof(a[0])` (the outer loop is then not unrolled). RenderState API: `SetXxx(unsigned short priority, value)`, blend values follow GX_BL_*.
- A function in which even the smallest functions are CALLED = all expansions were taken back: every inline function needs its real body. `template World::ImmediateContext<Sext::VertexUV>::~ImmediateContext();` in front when the original has no destructor call.
- Order of local Vector declarations decides stack slots, order of float declarations registers/schedule (`float x0, z0, edge0, x1, z1, x2, z2, edge1, edge2;`). `node = 1; if (tree.branchCount) node = 2;` (one line) is not `? 2 : 1` (neg/or/srwi).
- Accessor returning `const T &` -> the const `y()` returns by value. Direct member `lower.data.x` vs. accessor `lower.x()` decides the operand order of `a - b * c`.
- `//@pool` also for functions with static const locals and for template instantiations with static consts (list all offsets).
- Dead stores through a pointer are removed: `Sub(half, upper, lower); Mul(quarter, half, 0.25f); Mul(half, half, 0.5f);`.
- int->float conversions: stack slots are reused behind a branch of an expanded function with several returns, not inside one expression (`clamp(T lo, T v, T hi) { return v <= lo ? lo : (v >= hi ? hi : v); }`, evaluation order hi, v, lo = parameters lo, v, hi).
- `const int maxCasters = insize;` used only for DeleteArray prevents the CSE of `count * sizeof(T)` with NewArray.
- Instructions without own line entry (lte.py "-") = same statement as the instruction in front, or a CSE temporary: `if (list[i].index < N) { cur = &list[i]; ..` (full expression in the condition, pointer variable afterwards). An entry is written whenever the STATEMENT of two neighbouring instructions differs, also inside one line: shows which instructions belong to one statement.
- `DistanceTo(v)` = `Math::Length(v - *this)`: the NUMBER OF NESTED INLINE LEVELS decides (even/odd) in which order the locals of rsqrt get their registers.
- U16 comparison: locals `unsigned short a = .., b = ..; return a > b;` keep the 16-bit compare; `less::operator()` 13 debug words = operator< returns int, 10 = bool.
- NG debug build = `-use_lmw_stmw off` (dbgsz.NG). An assertion costs 20 debug words with one simple condition, +3 per further condition, +3 with a message.
- **Arguments of inline functions**: an argument made only of plain locals and constants is put into the body (evaluated AT THE STORE, code generator temporary = coloured first); an argument with a member load or a call gets a parameter object that is evaluated in front, right to left. `translateX = lower.x(); .. m.Assign(.., XPos - translateX * scaleX, ..)` therefore is not `m.Assign(.., XPos - lower.x() * scaleX, ..)`. Variables that vanish this way have r0/f0 in the DWARF.
- **Evaluation order shows the parameter order** (right to left): static ComputeObjectMatrix(mat, cameraMat, znear, perspScale, orthoScale, worldMat, ..): the object's matrix is the SECOND matrix.
- **Scopes (dwblk.py) must be SAME before registers are worth looking at**: a static table inside an `if` block gives a block (EndApplyState: blendFactorTable), a `const T &x = f();` too; function-level locals of expanded functions give none. `if (x.verts) { .. }` with a local of an inline function's result = one more block than `if (!x.verts) continue;`.
- Fewer than 3 pooled .bss objects although 3 are used = one of them is DEFINED BEHIND the function (the statics of ProjectShadowView stand at the end of the file).
- **Two kinds of temporaries**: a function with exactly one `return expr;` gets its result temporary in a second phase (numbers in program order, low virtual number = coloured late); a function with a local (`T *p = (T *)mem; return p;`) or several returns gets its objects while it is expanded (higher virtual number). CreateParamData had to be the second kind: DrawReceivers, ImmediateInstanceArticle::Create and the constructor of ImmediateContext<VertexUV> depended on it.
- **EXACT MODEL OF THE REGISTER ALLOCATOR for our compiler**: `python3 tools/ee/gra.py FILE FUNC OUT.pkl` dumps the interference graphs of all tries; `gra.simulate(N, a, rank=..)` gives exactly our registers (checked with 758 registers of DrawReceivers). Way of working: write down the registers of the original for some virtual registers (dict TG), then try single moves of the numbers (rank of one register between others): the move that gives 0 differences names the value whose KIND is wrong (parameter/local/result temporary/CSE). Example /tmp/grax2.py -> tools/once/gra_example.py. Costs/spill picks: `spl.py FILE FUNC`; which register holds a value: `vof.py FILE FUNC PCODE-REGEX TEXT..`; order with names: `cola.py`.
- `bvar.py SCRIPT FILE [NAMES]` / `bvk.py SCRIPT FILE REGEX [BEFORE AFTER]`: many variants of a fragment as functions of ONE compile (0.2 s per variant); first reproduce the difference there. `dsv2.py VARFILE FILE REGEX`: debug sizes for variants of eng.h/types.h (several hash seeds: the debug compile of a header file injects a changing set of functions).
- SetStateImmediate & Co. stand in eng.h (block of SetStateImmediate NG01) for the other files of the unit; COMPOUND_FLAG(id) replaces the table there.
- **Checkpoint 11** (29 Dec 12:58): 21,394 functions counted by the build (81.95 %), 427 hand-written files, 100 functions match apart from the offsets of their data (tools/cp/offcnt.py).
- A const table that is indexed with a constant (`stateHandlerTable[id].compoundFlag`) is folded only in functions that are compiled BEFORE the table is written out (= before the first function of the unit that reads it at run time): ProjectShadow.cpp folds it, SimpleShadow.cpp (behind RenderState.cpp) loads it.

### 29 Dec 12:45 - 13:50: SimpleShadow.cpp, Collide.h complete, Geometry.h, Skeleton.cpp
- **Order of the objects decides between text forms of an inline accessor**: `v[i] = m.GetV(i)` leaves the result temporary of GetV as pointer variable (late group, program order), `v[i] = m.v[i]` puts the address straight into the loads (code generator temporary, coloured first when its degree is high). Matrix33::operator= is `for (..) v[i] = m.v[i]; TrashEndRow(); return *this;` (28 debug words); `Matrix33::Identity()` returns the object through a type conversion (`*(const Matrix33 *)&_matIdentity`): then the address gets a temporary of its own; `Zero()` has none.
- `TrashEndRow()` is an empty function: 2 debug words per call; the missing 2 words of an operator/setter can be this call.
- **B mode in SimpleShadow::Draw**: `float gFloatTex[8] __attribute__((aligned(32)))` is used in the function -> IR optimiser off. Signs of B mode: two `b` to the same place one behind the other (unreachable `b` of an empty else), `slwi` strength reduced as an index of its own (`add r9,this,r3; lwz r5,24(r9)`), const tables loaded at run time.
- `(srcFactor < N)`-assertions on the array element, then `int srcFactor = stateNodes[..].value.i;` as locals: gives the order of the two loads' registers (EndApplyState).
- `AFTER_X` in a block of eng.h: dfm defines the macro when the file stands behind X.cpp in its unit (AFTER_RenderState: COMPOUND_FLAG loads stateHandlerTable).
- `static T *Get() { if (x) return x; .. return x; }` (early return) = `beq; b` pair + reload at the end.
- Constants: 0x2EDBE6FE is `EPSILON * EPSILON` (1e-5f * 1e-5f), not 1e-10f.
- Mark of the thread stack = `Memory::ThreadStackMarkSentry sentry;` (scalarised struct member = highest virtual number: coloured last / first spill slot); its destructor code has the line of the last statement.
- `Skeleton::Evaluate(Model *)` calls AmendSkinMatrices (ordinary functions of the file that are defined later are expanded, too).
- Three Vector copies `Vector p0(tri->v0[0]); p1; p2;` first, then the three assignments: loads of all three in front of the stores.
- Vector::x()/y()/z() const with a second (empty) statement = 3 more raw instructions in MakeScale(const Vector &): needed for Skeleton::Evaluate (block cut); checked with a full gmopen (see below).

## 29 Dec 13:51 - 14:36: SkinBuilder.cpp 23/23, SkinBuilderWii.cpp 5/5, SkinBuilderPC.inl 1/1, Skeleton 5/5, Collide.cpp 4/4
- **THE DEBUG MAP PROVES WHICH ACCESSOR A FUNCTION USES**: `Vector::x() const` is emitted for the first time at entry 546 of the link, MakeScale(const Vector &) stands at 389 and SetRowInternal(int, const Vector &) at 375 -> both use GetScalarX/Y/Z (376..386). Before inventing hidden statements look at the entry numbers (`dmsz.py REGEX` prints entry number, size, name).
- `Vector::GetScalarX/Y/Z() const { ((void)0); return Vector4::GetScalarX(); }` (a second statement = the result gets a temporary); then SetRowInternal is natural (`v[0].SetScalar(i, vec.GetScalarX()); ..`) and `Math::Dot(const Vector &, const Vector &)` is just `return Dot3(a, b);` (the statement there was a wrong repair). sk2_types undone by sk3_types; sk4_types = Dot. SetRowInternal(int, float, float, float) still needs the three `const float &`.
- `Flatten` with scale: `Mul(descaleMat[i], local, parentDescale)` without As33() (an As33() call = 2 debug words) -> debug size exact.
- `const unsigned char *p; unsigned char b = p[i];` gives LBZX + RLWINM (conversion const unsigned char -> unsigned char), `unsigned char *p` or `const unsigned char b` loads directly. The same for `const Vector4 *` -> `(const Vector &)p[i]` as argument.
- An accessor that returns another type than the member (int GetX() of an unsigned char member) makes a temporary: the variable is then no longer a named one (register order). GetAnimBoundDataCount returns unsigned char.
- `Vector v(f)` stores z, y, x (`data.x = data.y = data.z = f`), `Vector v(f, f, f)` x, y, z.
- Parity again: `Math::Length(a - b)` 14 lines, `Length3`, `v.Length()`, `v.DistanceTo(w)` 0 lines.
- `v0 = a - center` is 3 debug words bigger than `Sub(v0, a, center)`; +18 = six of them (TriBoxOverlap).
- `if (abs(d) > r) return false; return true;` in an inline function + `if (!F()) return false; return true;` keeps mfcr/rlwinm./beq; `return !(abs(d) > r)` is folded to cntlzw.
- **Paired singles (SkinBuilderWii.cpp):** register variables + one `asm { }` per instruction in macros; the addresses are folded, the instructions scheduled as usual. The pointer of the write gather pipe must be `register volatile void *` (otherwise earlier psq_st to the same place are removed as dead). In the STORE macros all ps_merge stand in front of all psq_st. A class with nothing but a destructor (`WiiWriteGatherSentry`) gives the call at every `return;`. `if (n == 1) { for (end = p + n; p < end; ) { .. cur++, p += 2; } sect++; if (sect >= count) return; }`. SkinPos with 2 bones: the weight is missing in the branch for equal matrices (error of the original).
- Pattern files: tools/once/mk_skinwii.py, mk_skinpc.py write the repeated parts.
- ImmediateContext assertions: Commit `state == STATE_Constructed` (26), AddToScene `rend` (4) and `state == STATE_Committed` (24), destructor 44 characters (`state == STATE_ERROR || state == STATE_Added`). AllocUpdateFrame(size, align): 1 assertion (15 characters, file "Memory.h"); SingleBufferAllocator::Alloc 2 (15; 20 + message 62), in namespace Memory. ALIGN_ADDR should be `(T)(((A)addr + align - 1) & ~(align - 1))` (5 debug words, ours 6).
- A declaration has the line of its LAST row in the DWARF, the code of its arguments the line of the first row. `SECS=60 python3 sched/rord.py UNIT FUNC list|BLOCK` works on game objects. The set of injected functions of a DEBUG compile depends on Python's hash seed (PYTHONHASHSEED=0..7).

## 29 Dec 14:36 - 15:36 (xBSP, xUpdateCull, xScene, xMemoryManagerGeneral, iFMV, xFMV, zLensFlare, zPlayerActionWallClimb: all complete)
- `mallocWrapper(size, tag)` / `freeWrapper(ptr)` (blocks of eng.h): when several allocations of a function use the SAME constant object (`@24950` for all allocations, `@24955` for all frees in RT WAD00) the calls go through these wrappers; each direct `NewArray(Memory::GlobalHeap, ..)` has a constant object of its own (3 or more -> base register). `xMEMALLOC(size, align, tag, id)` = natural xMemAlloc of xMemMgr.cpp, expanded with the memWatermark code.
- Many natural files still contain `#if 0 // !! (10140) undefined identifier 'X'` with the rat/rotu text: list them (`grep -n "^#if 0 // !!" gmsrc/*.cpp`) and enable them by adding the missing helper; texts of header functions: /root/ee/rat/src/rt/Engine/Core/x/*.h.
- `wDir.up_normalize()` instead of `safe_normalize(xVec3::m_UnitAxisY)` (parity); sums: `(dy2 + dw2) / dm + dy * gravity + 0.25f * (g2 * dm)`.
- xBSPInit: the "take-back of all expansions" of the inliner comes by itself with a natural text; also zPlayerActionWallClimb::Move (all xVec3 functions are calls). A switch with 4 cases = compares in source order, 8 cases = binary search. `flags & 1` is not xEntIsVisible (= `(flags & 5) == 1`). A name defined in types.h and in eng.h gives "context: redefined": keep one text.
- **A local variable that is assigned in a statement of its own decides about `x == -1` folding**: `S32 entrynum = DVDConvertPathToEntrynum(..); return entrynum != -1;` (iFileExists) = `cmpwi r3,-1; bne`, every other form = subfic/addi/or/srwi.
- **Scopes of expanded functions**: a function with its local variables at the top level gives NO scope in the caller, one with `for (T *c = ..;..)` gives an empty scope. zModuleGradientCurve::GetCurve = `zGradientCurve *c = curves, *end = curves + numCurves; for (; c != end; c++)` (debug size and scopes exact, repairs the registers of the callers).
- **Loops with a time**: `Time curTime = GetStartupTime(); while (curTime.GetTicks() < startTime.GetTicks() + 200) curTime = GetStartupTime();`. 64-bit variables and class objects in register pairs do not appear in the DWARF.
- `bool found = false; for (..) if (..) { found = true; break; } return found;` = `li r6,0 .. li r6,1` in front of the loop; `return true` inside the loop has the `li 0` behind it.
- A function that is called although it has 4 bytes (zLensFlare::DrawLensFlare/GetPixelArea): the text stands behind `return;` (its variables are in the DWARF); more than 15 statements = not expanded. zPlayerActionWallClimb::ValidLimbPos: `hit` is always false, the rest of the text (`if (isObject) ..`) makes it too long to be expanded. One statement more or less decides (test with `((void)0);`): zLensFlare::Init(asset) has 16 with a reference variable.
- min/max with `?:`: `Width <= width ? Width : width` = `mr rD,width; cmplw Width,width; bgt; mr rD,Width`. `(U32)width < Width ? 0 : (width - Width) >> 1` = subfe/andc, `Width > width ? (Width - width) >> 1 : 0` = subfe/and.
- `i < 4U` with an int = cmplwi. Order of nested declarations: the DWARF lists `refWorld, offset` for `xVec3 offset, refWorld;`.
- **New directives (tools/dfm.py):** `//@front NAME ..` = functions of files in front that must stand in front of the text (they own static objects); `//@local TYPE NAME` = the static local variable NAME of such a function gets its original place in .bss/.data (used: iFMV.cpp, volumeScale of xFMVGetBinkCompliantVolume). `//@pool 0A9C 0AA8` + `namespace { const xVec3 A = {..}, B = {..}; }` on one line = own constant objects at their offsets.
- New tool: tools/ee/ourtx.py FILE [REGEX [LINES]] (complete text that is compiled for a natural file). inl.py/inlt.py understand GMTEXT.
- Math::clamp<T>(lo, value, hi). `NewArray<sSpot>(eMemStaticType_0, tag, numSpots * sizeof(sSpot))` (bytes instead of a count: mistake of the original, 144 bytes per spot).

## 29 Dec 15:36 - 16:05 (SaveData, AnimSetup complete)
- **Register order with a model instead of trying** (AnimationSetRead, 4,312 B): all structure equal, one variable in r16 instead of r18. `/tmp/gsim.py` (copy: tools/once/gra_example2.py) moved the rank of single virtual registers in gra.simulate: "ids must be numbered in front of the name" = the 64-bit ids are results of SINGLE-return functions (late group) -> `.Get()` of Sext::uid instead of `.internalUid`. Always ask the model first: `rank=lambda v: r if v==X else v`.
- `int bannerSize = CONST;` (not const) + `(float)bannerSize / 16384.0f` = `li; xoris; ..` is not folded; `const int` and the literal are folded by the front end. `size = X; size = ALIGN(size)` directly in a MEMBER is not folded either (`addi r0,r5,21999; clrrwi`).
- `f(a) + f(b)`: the right operand is evaluated first. `a * b * c` of U32 variables is emitted as `(c * a) * b`.
- `array != NULL` (local array) stays as `addic. r0,r1,24; beq`; `if (array)` is folded, a pointer variable too.
- `if (!astate) { continue; }` instead of `if (astate) { .. }`: the following declarations stand in the block of the loop body (compare the scopes with dwblk.py).
- Variables of type `const char *` that are replaced by the result of a single-return function do not appear in the DWARF (neither in the original nor in ours); `T *const` do appear in ours.
- Strings in the initialiser of a global array of pointers are objects of their own in .rodata: `//@pool 1DA4 1DB8 ..` (one key per string) in front of the array.
- xMemAlloc contains the memset; `mallocWrapper(count * sizeof(T), tag)` / `freeWrapper(p)` in AnimationSetRead.
- zQueue_t (types.h) with the texts of the debug map (add_queue, fetch_queue_copy_offset, get_queue(elem, offs), get_queue_last, swap) is right for AnimSoundEntry; std::ceil(float) is an own inline function (`ceil__3stdFf`).

## 29 Dec 16:05 - 16:40: loading screen, pipe/beam, performance display, object/particle locator
- **Finished (natural, all functions match):** zNGLoadingScreen 15/15, zContextObjectPipe 16/16, zContextObjectBeam 11/11, zPerformanceDisplay 8/8,
  zObjectLocator 41/41, zParticleLocator 43/43. bodies/*.py of these six files correspond to gmsrc.
- **Type scripts applied to h/types.h (never rerun):** tools/once/nls_types.py, cop_types.py, obl_types.py, pal_types.py. eng.h got xMat3x3Equals/xMat4x3Equals.
- **Lessons**
  - `default: xASSERT(..); break;` (= `((void)0)`) in a switch inside a loop changes the order in which the loop constants (lis of the case values) are hoisted.
    When only the order of `lis` of case constants differs, try the default case with an assertion first (`default: break;` without it changes nothing).
  - `if (Flash) { ((void)0); }  else {` gives `beq +8; b end` (a jump over a jump); the text without ((void)0) gives one inverted branch.
  - An own `operator=` for a plain struct (Basic::ColorF) broke another function (UI::TextureFont::Draw): scheduling of loads. Leave the implicit one.
  - rat's xTWEAKABLE values are `const F32 X = ..` in the release build.
  - Aggregate with a call: `zContextObjectPriority p = { GetType(), dist2, pos };` = zeroes first, then the three values.
  - `v.safe_normalize(v)` = the pattern with `len < 1e-5f` and an empty then branch; xVec3NormalizeSafe(v) = the one with 1e-10.
  - `int x = 85, y;` (not const, also when used for all calls): the conversion to float of a propagated constant stays in the code; a literal 85 is folded.
  - `sum *= 1000.0f;` as its own statement gives `fmuls f1,f1,f0`; `sum * 1000.0f` in the argument gives `fmuls f1,f0,f1`.
  - A compare whose result is not used (fcmpo + cror without a branch) = `if (a <= b) return;` followed by a dead float statement and ((void)0)s.
  - `.GetScalarX()` instead of `.x()` changed the load order (1.0f / m).
  - `vertex = (xVec3 &)hkVectors[i];` = lfsx + two lfs; hkVector4 with negated components = constructor with four values (ps_merge00), not setNeg4.
  - zObjectLocator.cpp is a copy of zParticleLocator.cpp (rat has the ancestor); PL_RAND_SCALE/OBJ_RAND_SCALE are not const.
- **Small things left in these files:** make_locations: p/endp are function level variables in the original (`U8 *p = .., *endp = ..; for (; p != endp; p += stride)`),
  setup_volume_model/get_offset_model_vert: no variable `shape` in the DWARF (write it into the switch), Start of the loading screen debug -475 of 949 (many assertions).

### PLACE TO CONTINUE
1. Whole files next (method "WRITE THE WHOLE FILE"): xCamSupport, xSplineAsset, zCommonPlayerActionPushPull, zPlayerHeadTracker, zCommonPlayerContextActions,
   zWallePlayerActions, xUtil.h, zParticleSystemUber, zPolygonalVolume, zPlayerConstrainer, zGust, xDecal, xFX render_strip, xAnim.
2. Near misses with the new methods (gra.py ranks, default assertion, scopes): InsertBlobloid, DrawLineStrip, Multithread Acquire, PoolAllocatorBase::Reset, InstanceParamLookup ...
3. Havok game glue: xHavokInterface, HavokShapeBuilder, zWallePlayerCharacterProxyCollisionListener; then the Havok library (exact headers first).
4. Names pass (274 candidates in names.tsv), send the user the numbers. 100+ functions with own data offsets (offcnt.py), linking more units.
5. Hourly report again as soon as work goes on (last one sent 16:37, 21,555 functions).
- **Checkpoint 12 (29 Dec 16:51):** all three main.dol OK; REV0 21,468 of 22,823 counted by the build (83.05 % by size), REV1 21,149 of 22,871 (78.99 %), REV2 21,095 of 22,875 (77.99 %); repcmp lost 0;
  110 functions match apart from data offsets; the working copy counts 21,562 (94.47 %, 84.99 % by size); gmn.pkl 5,880; names: 25,729 in 8,351 functions, 9,778 mine, 12,920 debug info, 3,031 repos, 271 of mine with a candidate.
