# Scripts of the decompilation

Written by tools/savescripts.py, 29 December 2026. How they work together and what was learned: NOTES.md.

## tools: General: compiling, comparing, project

| Script | What it does |
| --- | --- |
| ab.py | ab.py UNIT FUNC-REGEX [FROM TO [MASTER]] : original \| ours side by side, aligned |
| abd.py |  |
| abl.py | abl.py LISTFILE N SEED OPT.. : like ab.py, but for a list of names |
| addpkl.py | addpkl.py DST SRC : merge the results of SRC into DST (new entries only, or with F=1 all) |
| addrel.py | addrel.py : writes add_relocations (addresses that dtk does not recognise, found where the compiled function has a relocation and the original does not) and block_relocations (loops that jump back to the start of their function) for the Scaleform functions con |
| adiff.py | normalised differences between the original function and the last compiled object (relocated operands, simplified mnemonics and branch targets do not count) |
| algn.py |  |
| alias.py | alias.py : loaded values that the compiler would have read again where the original does not (so they were variables). mwcc's rules for common subexpressions, measured with small tests: exact alias test along blocks with one predecessor, a coarse one at joins; |
| allgame.py | allgame.py OUT.pkl : all stored results of the game (first entry of each function in the SKIP list, without those emitted from the header) as one file for reverg.py |
| allk.py | allk.py UNIT FUNC FILE KEY [JSON] : all values of one choice, sorted |
| alllib.py | alllib.py OUT.pkl : TGT=hk\|gx\|fm\|sd\|hb\|ms\|tr\|bk ; all stored results of a library (first entry of each function in the lists of opn.py) as one file for reverg.py |
| an.py |  |
| anond.py |  |
| aperm.py | aperm.py SPEC [SECONDS] [RX] (TGT): search for the declaration order and the variable sharing of functions made of paired single assembler. SPEC blocks: === mangled name sig <return type> (<parameters, the object is 'const T *t' or 'T *t'>) top <C statement in |
| api.py | api.py : the inline functions of inl/lib.h as rewrite rules: call -> body (expand), body -> call (contract) |
| apply.py |  |
| args.py |  |
| args2.py |  |
| askf.py | askf.py : helpers for scripts: ask(unit,fn,text,raw=1) -> server answer ; score(answer,fn,lo,hi) ; many(unit,fn,texts,lo,hi,raw) -> scores (2 threads) |
| asm.py | asm.py REGEX [N [skip]] : retail code of functions (names shortened) |
| asm1.py |  |
| asmall.py |  |
| asmc.py | asmc.py UNIT [FUNC\|prefix*..] : compact asm; constants and strings resolved (=0.5, ="abc"), prologue/epilogue as [frame N, saved regs] / ret |
| asmc_old.py |  |
| asmf.py |  |
| asmg.py |  |
| asmh.py |  |
| asmo.py | asmo.py T LO HI [REGEX] : short asm of the open functions (list /tmp/ol_T.txt of openl.py) with LO..HI instructions |
| asmtxt.py | asmtxt.py : short text of functions of the split asm, with the values of constants in place of their labels (also those reached through the start of the constant pool) |
| asmu.sh | asmu.sh UNIT [FUNC..] : wanted code of the open functions of a unit (asmc) |
| aw.sh |  |
| b12.sh |  |
| ba3.py | ba3.py RESULT regex N [ctx] : where the line driven decompiler stops |
| bailat.py | bailat.py RESULT regex N : where a class of functions stops |
| bails.py |  |
| bailx.py | bailx.py RESULT REGEX [N]: functions whose best result is the given message, with size |
| bestnm.py | bestnm.py OUT.pkl [K]: (env TGT) the K best stored drafts (*.nm with *.sc) of every open function -> OUT.pkl.nm/.sc (K>1: OUT_1, OUT_2 ..) |
| bf.py |  |
| bf2.py |  |
| bf3.py |  |
| bg.sh | bg.sh OUTFILE COMMAND.. : run a command detached from the session, output to OUTFILE, "END" at the end |
| bga.py | bga.py SECS UNIT[:REGEX].. : puts all functions of the units that do not match yet into the queue of bgq.py |
| bgq.py | bgq.py : background worker, takes lines 'UNIT FUNC SECS [SEED]' from /root/w/bgq.txt and runs nperm.py on them one after another (nice 19); results: np/, log /root/w/bgq.log. Ends when the file bgq.stop exists |
| bis.py | bis.py UI NAME.. : which other functions of the unit make NAME come out differently |
| bk.sh |  |
| bkgen.py | bkgen.py [UNIT..]: Bink masters (bksrc/) with the headers inlined -> cu/binkwii/ |
| bl.py |  |
| bl2.py | for functions with a given bail: the instruction at which it happens (and the call before) |
| bl3.py | bails by code location: BF=bails file, regex, option set |
| bmode.py | bmode.py NEAR[,..] OUT [MAXSCORE] (env TGT NP LINE): the stored drafts compiled again with a line in front of the body (default: a local variable with an alignment qualifier, which switches several optimizer passes off); matches -> OUT, scores -> OUT.sc2 |
| brk.py |  |
| bsscount.py |  |
| buck.py | buck.py RESULT : failure categories by function size |
| ca.py |  |
| callers.py |  |
| cand.py | cand.py REV [LIB,..] : units whose functions all match and whose data is the same as in the original object: candidates for linking from source; -> /tmp/cand.json |
| canon.py | canon.py : structure clean-up of drafts as syntax trees dt : if (A) { S; R } R -> if (A) { S } R (R = the rest of the body, ends with return) oc : if (A) X if (B) X -> if (A \|\| B) X (X ends with return/break/continue/goto) an : if (A) { if (B) X } -> if (A &&  |
| casesw.py | casesw.py NEAR OUT : near misses with 'case A: case B:' groups: other orders of the labels in a group tried |
| casm.py | casm.py : asmof(unit, text, func) -> list of compiled instructions (own compiler call, flags of the unit); for experiments |
| cat.py | cat.py RESULT regex [n] : functions whose failure text matches, with sizes |
| causes.py |  |
| cc.sh | cc.sh FILE [flags...] -> /tmp/cc.o and disassembly through blk.dis |
| cc1.py | cc1.py SRC.c UNIT [REGEX [N [DL]]] : compile one hand-written source file with the unit's flags and compare every function with the original object. env INCD = extra include dirs (:), LANG_ = c\|c++, CFX = extra flags, CV = compiler version |
| ccall.py | ccall.py ADDR\|NAME [DIS] : who calls a function of the compiler (addresses with the name of the function they lie in); without DIS the 127 compiler, /tmp/a5.dis = GC/3.0a5.2 (names through the pairs of ccwalk.py) |
| ccd.py | ccd.py ADDR\|NAME.. : real differences of functions of the 127 compiler against GC/3.0a5.2 (see ccreal.py), with the instructions of both |
| cce.py | cce.py CODE [LINES]: compile a snippet with the header of TGT, print the messages |
| ccf.sh | ccf.sh FILE REGEX : compile with the game flags, print the instructions of the functions whose name matches |
| ccmp.py | ccmp.py : functions of two CodeWarrior compilers side by side. Reads the disassemblies /tmp/cc.dis (Wii/0x4201_127, with names) and /tmp/a5.dis (GC/3.0a5.2) and writes /tmp/ccmp.pkl: list of (name, address in 127, address in the other or None, similarity) |
| ccreal.py | ccreal.py LO HI [DIS] : functions whose code really differs between the 127 compiler and the other build (stack slots, registers, line numbers of internal errors and the shifted instruction numbers left out) |
| ccsym.py | ccsym.py EXE [OUT.pkl] : names of the functions and variables of a CodeWarrior compiler (records in the debug information of the exe) -> pickle name -> address (default: tools/ccsym.pkl for the work compiler) |
| cct.py | cct.py FILE.c [FLAGS]: compile a small C file with the SDK flags and print a compact disassembly |
| cctest.py | cctest.py SNIPPET NAME[=hexbytes] ... : effect of a patched compiler function (first bytes replaced, default c3 = return at once) on a snippet; prints stores per function qz* |
| ccwalk.py | ccwalk.py [DIS] [OUT] : follows the calls of the 127 compiler (/tmp/cc.dis, with names) and of another build (default /tmp/a5.dis = GC/3.0a5.2) side by side -> pickle {address in 127: (address in the other, number of differing instructions, length)}; -d NAME\|A |
| cerr.py | cerr.py : filter for compiler messages: one short line per error |
| cfg.py | which part of the program the tools work on: TGT=gx is Scaleform + libjpeg + zlib, the default is the game code |
| cfg_on.py | which part of the program the tools work on: TGT=gx is Scaleform + libjpeg + zlib, the default is the game code |
| cfgadd.py | cfgadd.py HEADER.h < text : adds lines ('add CLASS:' blocks, pre: ..) to the end of the block of a header in gxh.cfg |
| cfgset.py | cfgset.py HEADER.h : replaces (or appends) the whole block of a header in tools/gxh.cfg with the text on stdin (without the [HEADER] line) and makes the header again |
| ch.sh | ch.sh HEADER : compiles the header alone (release), short errors |
| chg.sh | chg.sh FILE REGEX : compile FILE with the flags of the game behind types.h (HK_BODIES, HK_VECTOR4_CTORS) + hkg_math.h, print instructions of matching functions (REL=1 relocations) |
| chk.sh | chk.sh FILE [ver] : for every function f*: is the timer test of kind B (neg/or/srwi.) or E (extsb.) |
| chk1.py |  |
| chkhdr.py | chkhdr.py : compile h/types.h with the size checks h/t.cpp (env HK=1: with HK_BODIES) |
| chkstatic.py | chkstatic.py : member functions taken as static although their callers load r3 (or one register more than they have parameters) in front of the call: probably not static |
| ck.sh | ck.sh UNIT [LINES]: compile errors, debug sizes that are wrong (own functions first), matching count |
| cl.py |  |
| cl.sh | cl.sh NAME.. : class texts from hksrc/h/hk_types.h |
| cls.py | cls.py NAME.. : class definition(s) from hg/types.h (Scaleform/game types out of the DWARF); env T=file, N=max characters per class (default 5000) |
| cls1.py | cls1.py NAME.. : definition(s) of a class in h/types.h that are active for the Havok units (without the functions unless F=1) |
| clsh.py | clsh.py CLASS[:BASE].. : skeleton of the class declaration (functions from the symbol table, virtual ones in the order of the vtable) |
| cmp2.py |  |
| cmpfn.py | cmpfn.py FILE FUNC : compile a block with ch.sh's setup and compare every instruction (with relative branch targets and relocations) with the original object |
| cmpgx.py |  |
| cmprel.py | compare relocs dtk recovered with the ELF's own .rela sections (ground truth) |
| cmpv.py |  |
| cnr.py | cnr.py NEAR.pkl OUT.pkl : canon.py variants of near drafts (all sites / single sites), compiled; exact ones -> OUT, better ones -> OUT.nm/.sc env TGT RX MAXD |
| cnt.py |  |
| cntrt.py |  |
| colord.py | colord.py OBJ\|UNIT FUNC : possible colouring orders of the saved integer registers of a function (final registers known). rule found 25 Dec: a web that lives across calls takes the LOWEST free register among the saved registers that are already opened, otherwi |
| comp.py | comp.py UNIT\|all RESULT[,RESULT..] : composes one C file per unit from functions that were matched one by one, each with declarations of its own. Natural entries (no 'need' set) decide the declarations; entries that see a symbol with another type get a macro w |
| comprun.py | comprun.py UNIT[,UNIT]\|all RESULT[,RESULT..] : comp.py for whole units with a repair loop; writes comp/<unit>.c and /tmp/comp_<TGT>.json |
| constv.py | constv.py NAME… : value of constants (label in the split asm) by function: lists the constants a function loads |
| cparse.py | cparse.py : pieces of a C text: preprocessor lines, types, declarations, definitions; names and normalised signatures |
| csig.py | csig.py : signatures of the C functions of the current library (TGT) -> csig.pkl, used for calls between libraries |
| ctd.py | ctd.py OUT SKIP [UNITS] : constructors and destructors: what the compiler generates by itself (members, bases, vtables) is found by compiling the function with an empty body, decompiling that object code with the same engine and taking its statements out of th |
| ctest.sh | ctest.sh : clone test of the project with stock compilers only (REV0) |
| cuasm.py | cuasm.py UNIT FUNC [FILE] [FROM TO] : wanted and compiled instructions side by side (C file cu/UNIT.c); env ONLYDIFF=1 |
| cuclimb.py | cuclimb.py UNIT FUNC [ROUNDS] [N] : hill climbing over the order of the local declarations of FUNC in cu/UNIT.c (C mode, whole unit); env SEED TGT FILE(other source) WRITE=1 (write the best order back) SPLIT=1 |
| cudata.py | cudata.py UNIT [FILE] : compares the data sections of the compiled cu file with the original unit (order, sizes and contents); prints the first differences per section |
| cudirect.py | cudirect.py UNIT GLOBAL [FILE] : for every open function that has a local pointer 'T *p = &GLOBAL;' try direct accesses GLOBAL.x (and the other way round) |
| cump.py | cump.py UNIT FUNC [FILE] [SECONDS] : mutation permuter for one function of a natural C file (cu/UNIT.c); static inline helpers in front of it stay as they are. env SEED STAG (variants without progress) NP (processes with different seeds) TGT; best text: /tmp/c |
| cumul.py | cumul.py UNIT [FILE] : optimises ALL open functions of a cu file at once (one compile scores every function). Per function: choices @[A:x@\|y@] and orders @{A:l1@;l2@} inside the body (letters are local to the function), then hill climbing over the order of the |
| cuord.py | cuord.py UNIT FUNC FILE [TRIES] : hill climbing over the order of the lines between /*<*/ and /*>*/ (one statement per line; several regions possible); env MASK=1 (register independent score first) SEED TGT WRITE=1 |
| cuput.py | cuput.py UNIT FUNC FROMFILE [TOFILE] : takes the body of FUNC from FROMFILE into the unit's cu file (TOFILE: result file, default the cu file itself) |
| cuq.sh | cuq.sh : works through /root/w/cunm/queue (lines: UNIT FUNC SECONDS); every function starts from cunm/FUNC.c; the best text goes back to cunm/FUNC.c, matches to cunm/done |
| cus.py |  |
| cuvar.py | cuvar.py UNIT FUNC [FILE] : also @[A:x@\|y@] and @{A:l1@;l2@} (safe with ]] and \| inside); tries the choices in the unit file: [[A:x\|y\|z]] (same letter = same index, \\p = \|) and {{A:l1;;l2;;l3}} (all orders of the parts); all combinations up to MAXC (300), oth |
| cw.py | CodeWarrior symbol demangler -> type AST |
| cx.py | cx.py : parser + printer for the C++ subset of the drafts. Everything is made of tuples, so mutated trees share their parts. expressions: ('id',name) ('num',txt) ('str',txt) ('mem',e,op,name) ('idx',e,i) ('call',f,args) ('un',op,e) ('post',op,e) ('bin',op,a,b) |
| cxm.py | cxm.py UNIT FUNC[,FUNC..] REGION[,REGION..] [FILE] : line based mutation search for natural C++ units (locals: const, order, split, hoist, types, choices). FUNC = mangled name or its beginning (scored functions), REGION = names of the source functions whose li |
| d1.py |  |
| data2c.py | data2c.py UNIT [NAME[=TYPE][:scalar] ..] : C definitions of the data objects of a unit (from the split asm); TYPE u8 s8 u16 s16 u32 s32 float double; default by directive |
| datai.py | initialisers for data objects, from the original bytes, relocations and debug types |
| dbd.py | dbd.py UNIT REGEX : our debug build (-inline off, asserts on) of the functions whose mangled name matches, with the wanted size |
| dbg.py |  |
| dbg1.py |  |
| dbg2.py |  |
| dbg3.py | dbg3.py fn : webs and variable binding of a function |
| dbga.py |  |
| dbgcall.py |  |
| dbgchk.py | dbgchk.py FILE.cpp [REGEX] : compile FILE (a file that the tools have written) with the flags of the debug build and compare the size of every function in the object with the map of the debug build: name got/map (only different ones, or all with ALL=1) |
| dbgf.py |  |
| dbglib.py |  |
| dbgrb.py |  |
| dbgsq.py |  |
| dbgst.py |  |
| dbgsz.py | dbgsz.py : compile text with the flags of the debug build and return code sizes |
| dbgv.py |  |
| dbi.py | dbi.py CLASS [MAX] : inline and other members of a middleware class in the debug build's map (all instances merged), sizes in bytes; R = also in the retail program |
| dbinl.py |  |
| dbl.py |  |
| dblib2.py |  |
| dbn.py |  |
| dbs.py | dbs.py FILE [RX]: sizes of the functions of a snippet compiled like the debug build, with the sizes of the debug map beside them (names printed when the map has them) |
| dbs.sh | dbs.sh FILE REGEX : code (all inline functions out of line) of FILE with the flags of the debug build, game mode; size in bytes behind the name |
| dc3.py | line and variable driven decompiler: registers are bound to the original variables (DWARF) through |
| dc4.py | calls, stack objects, constructors for the line driven decompiler (methods are put on dc3.Fn3 / Ren3) |
| dcat.py | dcat.py NEAR.nm [N] [SEED]: classes of differences of the stored drafts (compiled again with the current headers): reg = same instructions, other registers; ord = same set of instructions in another order; stk = other frame; op = other instructions |
| dclimb.py | dclimb.py FILE NAME [ROUNDS] [N] [OUT.pkl]: hill climbing over the order of the declaration lines of NAME (C mode); env SEED INIT(first round random count) |
| dcls.py | dcls.py NAME[,NAME]: members of the class as in the debug information (offset, size, type), bases, methods of the symbol table |
| dd.py |  |
| dead8.py | dead8.py [TGT env]: open functions with 8-byte stack slots written by two stw from a 64-bit pair and never read (by-value struct argument of an inline function) |
| dec.py |  |
| declv.py | dv.py UNIT FULLFUNC [SECS] : search over WHERE and in WHICH ORDER the local variables of a function of an FMOD master are declared (T at the top of the function / I at the top with its initialiser / S where they are declared now / F with the first assignment / |
| df.py | df.py UNIT FUNC [MASTER.cpp] [CTX] : only the real differences (masks, offsets, registers) between the original and the compiled function; env FROM/TO instruction range, ALL=1 everything. Last line: which original register stands for which of ours. |
| dfa.sh | dfa.sh UNIT [MAX] : differences of all open functions of a master (df.py), at most MAX lines each |
| dfm.py | dfm.py : compile an FMOD master (text) and compare one function with the original; used by df.py, vt.py |
| dfq.py | dfq.py UNIT [REGEX] [MAX] : like dfa.sh, but compiles only once; only functions that exist in our object. env ALL=1 also the equal lines around (CTX) |
| dfstruct.py | structure only (registers masked): dfstruct.py UNIT FUNC [MASTER] |
| die.py | die.py fn... : DWARF tree of a function with location lists |
| dis.sh | dis.sh FILE [FUNC-regex] : compile a C++/C file with the FMOD flags (env VER, CFL) and print compact asm |
| dist.py |  |
| dline.py | .debug_line parser: per compile unit a sorted list of (address, file index, line, is_stmt, column) rows |
| dlist.sh | dlist.sh UNIT [all] : functions of a unit in the debug build in source order with exact sizes |
| dm.py |  |
| dmap.py | dmap.py : functions listed in the debug build's map (nothing inlined there) |
| dmn.py | dmn.py [NAME..] : small demangler for the CodeWarrior names of the Scaleform code; dmn(name) -> (scope list, method, parameter list, const) |
| dobj.py | dobj.py OBJ [REGEX] : functions of an object file in the debug build's map, in address order (size name); weak functions appear only in the first object that has them |
| dord.py | dord.py UNIT FUNC [SECS] [MASTER]: hill climbing over the order of the local declarations of one function (any unit dfm.py knows; own compile per variant). Every declaration statement 'type a, b, c;' / 'type a = expr;' at the head of a block is split and permu |
| dperm.py | dperm.py FILE NAME [N] [OUT.pkl]: random permutations of the declaration lines at the top of function NAME (block file with //%def), tested by the C-mode server; env SEED, KEEP=regex of lines that stay |
| dr.py | dr.py REGEX [OPT[;OPT]] : fresh draft(s) of a function, full text, score and differences |
| drall.py | drall.py OUT OPT : drafts with source lines of all open game functions |
| drive.py |  |
| ds.py | ds.py FILE.cpp (or stdin) : code sizes of the functions of a snippet compiled with the flags of the debug build (types.h with bodies and the Havok libraries are included) |
| dsf.py | dsf.py REGEX [N] : inline/other functions of the debug build whose demangled text matches; size, text, first unit |
| dsl.py |  |
| dsn.py | dsn.py FILE [RX] [H]: compile a snippet with the flags of TGT (H=1: with types.h), compact disassembly |
| dspasm.sh |  |
| dspgen.py | dspgen.py: writes fmsrc/h/fmod_dsp_X.h and fmsrc/fmod_dsp_X.cpp from the descriptions in /tmp/dspd_*.py |
| dst.py |  |
| dsz.py | dsz.py regex : debug-build sizes by mangled name |
| dsz1.py | dsz1.py UNIT REGEX : debug sizes (words) of the functions of our unit, inline ones too: original / ours |
| dtempty.py | open destructors: does an empty body do? TGT=gx or game |
| dts.py | test all destructors / weak lib functions with 'inl', one at a time; prints result classes |
| due.sh |  |
| dumphand.py | dumphand.py OUTFILE REGEX [alllib.pkl] : stored results (merged file of alllib.py / allgame.py) as a hand file |
| dumpunit.py | dumpunit.py UNIT : stored results (sdc, sdh, sd14f) of one SDK unit in original order: text of the last lines of the prelude + function |
| dv.py | dv.py FILE: FILE = definitions (one per line, inline ...); prints the debug size of each (compiled one at a time) and the wanted size |
| dvar.py | dvar.py HEAD BODYVARIANTSFILE FUNC : for every variant: debug size and difference to the original |
| dw.py |  |
| dz.py | dz.py REGEX [N] : functions of the debug build whose readable name matches: size, object |
| dz.sh | dz.sh FILE [REGEX] : sizes of the functions of a hand block (and of the inline functions it uses) in the debug build: mine / original (map of the debug build) |
| dzg.sh | dzg.sh FILE [REGEX] : like dz.sh, for blocks of the game (HK_VECTOR4_CTORS, inl/hkg_math.h) |
| e1.py |  |
| elf.py |  |
| emit.py |  |
| engab.py | engab.py OUT OPTS [RX] : fresh drafts of open near functions with the present engine, compiled: OUT = {name: (text, ok, score)}; with CMP=old.pkl only functions whose text differs from the old one are compiled and compared env NEAR=v9.pkl NMAX NP |
| engst.py | engst.py DIR.d : state of a running engine job: parts done, new exact functions |
| err2.py |  |
| errs.py |  |
| errs3.py | errs3.py RESULT regex n skip: compile errors with the source line |
| ex.py |  |
| exall.py | exall.py UNIT FUNC FILE K1,K2 : table of scores for all values of the choices K1 (rows) and K2 (columns), the others from env FIX (default 0) |
| exc.py |  |
| exf.py | exf.py UNIT FUNC FILE : like ex.py, but FILE is the complete source with choices @[A:x@\|y@] (env FIX MAX SECS N TGT) |
| exh.py | exh.py UNIT FUNC FILE : hill climbing with restarts over the choices @[A:x@\|y@] of a complete source file (env FIX SECS N TGT SEED OUT) |
| exmin.py | exmin.py UNIT FUNC FILE JSON : shows for a solution (score 0) which alternatives of every choice also give 0; env FIX |
| extra.py | extra.py [UNIT..] : functions of the compiled masters (TGT=fm default) that the original object does not have (non-weak = wrong: must be inline in the class) |
| fa.py | fa.py NAMEREGEX FROM TO : numbered instructions |
| fails.py | fails.py RESULT regex k skip width : examples of failures (reason + asm length) |
| fam.py |  |
| famx.py | famx.py OUT RESULT[,..] : open functions that have the same instructions as a matched one get its text (names replaced with the help of the drafts) |
| ff.py | ff.py UNITMAP.. : find compiler version and flags; args SRC:UNIT ; prints the best combinations (matched functions, summed score) |
| fixal.py |  |
| fixn.py | fixn.py : asset fix-up functions (Sext::*::Fix(long)): pointer members are moved with Pointer32::Fix / Get() const as in the original |
| fixst.py | fixst.py OUT.pkl NAMEREGEX 'old=>new' [...] : stored results (SKIP list, or IN=file) with text replacements ('re:old=>new' = regular expression), compiled and compared again; exact ones go to OUT.pkl ; env LST=file with names instead of the regex, SHOWSRC=1 pr |
| fl.py |  |
| fld.py | fld.py CLASS OFF..: member at an offset |
| flib.py | flib.py OUT : library of known functions (matched source + fresh draft) as statement trees, for finding their inlined bodies OUT = {name: dict(u, addr, weak, q, nm, meth, const, par=[(type,name)], B=[bodies])} |
| fm.sh |  |
| fmflags.py | fmflags.py: matches of all FMOD units of the project source under several flag sets |
| fmgen.py | fmgen.py [UNIT..]: masters fmsrc/<unit>.c\|.cpp -> cu/fmodwii/<unit>.c (headers from fmsrc/h inlined, C++ units get the first line //c++); fmgen.py back UNIT FILE: stores the body of FILE as master |
| fmx.py | fmx.py [CFX..] : all masters (fmsrc) under extra compiler flags; prints the units/functions that do not match. env ONLYU=regex |
| fn.py | fn.py REGEX [N] : full names of retail functions |
| fnc.py |  |
| fnfile.py | address -> (file, line) of each function; file cached |
| fnw.py |  |
| frz.sh | frz.sh DIR : frozen copy of the tools (like vr.sh) for any other script; TGT as usual |
| ft.py |  |
| fv.py | functions with the idiom  bcc1 T; ... ; bncc L; b T; L:   and not matched yet |
| fv2.py |  |
| fxt.py |  |
| gd.py | gd.py RESULT [REGEX] : middleware functions whose hand written inline body does not match yet, grouped |
| gen_cfg.py |  |
| gencreate.py | gencreate.py OUT.txt : natural sources for the simple functions that make a Havok agent (create..Agent): new CLASS(arguments) |
| genfire.py |  |
| genreg.py | genreg.py OUT.txt : natural sources of the agent registration functions of Havok (registerAgent*, initAgentFunc*) from the disassembly |
| globopt.py |  |
| gmiss.py | gmiss.py [CLASSRX]: inline functions of the game that the debug map lists and the headers lack, with the open functions in front of them in the debug objects (first users) |
| grd.py |  |
| grun.sh | grun.sh OUT OPTS SKIP [units] [PRIOR,..] : like lrun.sh for the middleware (frozen copy in /root/wg) |
| gsearch.py | gsearch.py OUT SKIP[,..] NEAR[,..] [PASSES] [UNITS] : option search for the game code (classes stay classes, so one variant per function and file). Coordinate descent: every pass flips one option for all open functions; a flip is kept when the similarity score |
| gsr.sh | gsr.sh OUT SKIP NEAR PASSES [units] : gsearch.py in a frozen copy of the tools (env D=dir, default /root/wg; NP TOGS MAXS TXV ONLY) |
| gsrc.py | gsrc.py UNIT.. : the generated source of a Havok unit in the project (without preamble, pool seeds and drafts), to be rewritten as natural C++ |
| guard.py | guard.py : function-local statics with a run time initialiser (if (!guard) { x.f = v; guard = 1; }) are folded into their declaration |
| gunit.py | gunit.py : functions that match in the natural unit builds (mkgx2.pkl) and are in no other result list -> gunit.pkl (listed in GSKIP) |
| gxap.py |  |
| gxauto.py | gxauto.py : proposes bodies for small inline functions of the debug map (getters, setters, flag tests) from the members and enums of the class; writes /tmp/gxauto.in and /tmp/gxleft.txt |
| gxbind.py | gxbind.py UNIT.. : functions and objects whose binding (global/weak/local) differs from symbols.txt -> inline or not in the source |
| gxcount.py | gxcount.py [UNIT..] : checks the natural masters gxsrc/*.cpp (hksrc, gmsrc with SRC=) byte for byte and stores the matching functions in gxn.pkl (hkn.pkl, gmn.pkl) |
| gxd.py | gxd.py UNIT [FUNC*..] : asmc.py dump with the inlined GPodBVector growth collapsed to [grow] (Scaleform); env VT=1: vertices/triangles of GStrokerAA/GEdgeAA |
| gxdata.py | gxdata.py UNIT [MASTER] : data sections of a natural master (gxsrc, hksrc, gmsrc, fmsrc ..) against the original unit |
| gxdbg.py | gxdbg.py REGEX [N] : sizes of the inline functions without inlining against the debug build of the middleware |
| gxdord.py | gxdord.py UNIT [N] : order of the functions in the debug library (link map) against our debug build. A function that stands somewhere else, or not after its user, is written in the .cpp in the original (or in the class in ours) |
| gxh.sh |  |
| gxib.py |  |
| gxlib.py | gxlib.py : inl/gx/lib.in (inline functions of the original Scaleform headers, written by hand) -> inl/gx/lib.h with the mangled names (//@ lines) |
| gxo.py | gxo.py UNIT..: open (not yet matched) functions of a Scaleform unit: retail size, debug size, demangled text |
| gxord.py | gxord.py UNIT.. : order of the functions in .text of natural masters against the original object (functions of both only); lists the functions that have to move |
| gxordv.py | gxordv.py UNIT REGEX : both function orders (original \| ours), only the lines that fit REGEX (plus one neighbour) |
| gxout.py | gxout.py UNIT : functions that are inline in our source but stand on their own in the debug library's order (link map), i.e. not directly after a function that uses them -> they are written in the .cpp in the original. Order of the output = order in the .cpp |
| gxps.sh | gxps.sh UNIT FUNCNAME(unmangled) [args of pcp.py] : what every pass of the code generator does to one function of a Scaleform master (FLAT=file: other flat source, see /tmp/gx/mkflat.py) |
| gxs.py | gxs.py UNIT FUNC VARFILE FROM TO [NAME..] : code of an instruction range for every variant (one line each), first line = original. DIFF=1 prints the difference list (df style) of the named variants instead. |
| gxst.py |  |
| gxsz.py | gxsz.py UNIT [REGEX] : sizes of the functions of a Scaleform master without inlining against the debug build of the library (exact test for the source); env ALL=1 also shows the right ones |
| gxt.py | gxt.py : clean-ups of the Scaleform drafts on the level of the text |
| gxv.py | gxv.py UNIT FUNC-REGEX VARFILE : try variants of a master (debug sizes and retail distance). VARFILE is Python: list V of (name, [(old, new), ..]) with M = master text, H = header dict to patch as ('h:NAME', old, new) |
| gxw.py | gxw.py UNIT FUNC-REGEX VARFILE [NAME..] : like gxv.py, but short: master line = everything that is not right, variants = only what changes. Names are shortened by dmn. VARFILE see gxv.py; a variant may also be (name, [(old,new)..]) with headers (works on the f |
| h6.py |  |
| ha.sh | ha.sh NAME-REGEX.. : instructions of library functions, compact |
| hadd.py | hadd.py mem\|util\|lib\|havok < TEXT : appends TEXT to the master inl/X.h and at the same place in h/types.h (which holds a copy of the masters) |
| hand.py | hand.py file.cpp : functions separated by "//@ mangled" lines; compares each variant with the original |
| handlist.py |  |
| hb.py | hb.py FILE (OUT=results.pkl keeps the matches) : test hand written bodies. FILE: blocks '=== mangled-name-regex' + header line(s)/body lines; first line of a block may be '@h full header' ; text before the first block goes in front (helpers) |
| hbgen.py | hbgen.py [UNIT..] : hbsrc/UNIT.cpp + common headers -> cu/homebuttonLib/UNIT.c ; hbgen.py back UNIT FILE : body of FILE -> hbsrc/UNIT.cpp |
| hc.py | hc.py FILE\|- [OUT.pkl] : send the blocks of FILE to the server hs.py and print the answer (env DL WD MAXC TOP ALLC ADD REG ... are passed on) |
| hcls.py | hcls.py HEADER..: classes with inline functions in an original header (hfl.txt), with line range and number of functions; what is already in gxh.cfg is marked '+' |
| hdr.py |  |
| hdradd.py | hdradd.py FILE.. : declarations of inline members (inl/members.txt: class\|declaration) that the debug information does not list (idempotent) |
| hdrfix.py | hdrfix.py FILE.. : put the hand-written Havok class definitions of inl/hk_cls.h next to the ones made from the debug info: #ifdef HK_BODIES <hand-written> #else <original> #endif (idempotent; run after mkhdr.py) |
| heap.py |  |
| heapn.py | heapn.py : allocation templates of the original (Delete, DeleteArray, NewArray) put back into the text of a function |
| hf.py | hf.py NEAR.pkl[,..] get REGEX : print the best draft of the functions that match, as blocks '//@ mangled |
| hfl.py | hfl.py : files of the Scaleform units from the DWARF: header -> functions with their line, written to hfl.txt; include lists per unit to hfl_inc.txt |
| hist.py | hist.py RESULT [N] [LO HI] : distribution of the best scores of the unmatched functions, the N nearest |
| hits.py | hits.py ACC [N] : which out-of-line inline functions of the retail build are also found expanded in unmatched functions |
| hkadd.py | hkadd.py FILE [strong] : put the //@ blocks of FILE into inl/hk_math.h (or inl/hk_strong.h): replaces blocks of the same name, else appends (math: 'before NAME' via env BEFORE) |
| hkah.py | hkah.py VARFILE NAME [UNIT] : applies a variant (list of (old,new)) to the Havok headers or to the master of UNIT (one occurrence per pair) |
| hkarr.py | local hkArray objects of the Havok library: the draft writes them as int arrays with their constructor and destructor expanded; fix(L) puts the class back |
| hkc.py | hkc.py UNIT.. [-d] : compiles the header alone first, then the natural Havok units; one line per unit + functions that are present but differ (missing ones only counted). -d = also debug sizes |
| hkdbg.py | hkdbg.py FILE.h [FLAGS\|FLAGS..] : debug sizes of the functions behind '//@' markers of FILE (and of hk_math.h) against the map of the debug build |
| hkdd.py | hkdd.py REGEX : disassembly of our debug build (-O1 -inline off) of the header functions (from /tmp/dbg/hkmath.o, made by hkmath.py) |
| hkdecl.py | hkdecl.py (TGT=hk): declarations for the Havok functions whose mangled names are no identifiers (hkArray<..> parameters): they have to be real C++ members. writes inl/hk_decl.txt: A\|class\|declaration (add) R\|class\|old line\|new line (replace) N\|class\|line (clas |
| hkdv.py | hkdv.py VARFILE REGEX [game] : debug size difference (words) of header functions for variants V=[(name,[(old,new)..])..]; 'game' = with the constructors of hkVector4 |
| hkfix.py | hkfix.py : after changing the return type of a virtual function in a base class: gives all overriding functions in the derived classes the same type (repeats the header compile until no 'virtual function override type mismatch' is left) |
| hkgen.py | Rebuild Havok reflection units (hk*Class.cpp) as C++ from their data and static initialiser |
| hki.sh | hki.sh REGEX [SHOW] [LINES] : test template instances of Havok, short report |
| hkinst.py | hkinst.py OUT [REGEX] : members of class templates of Havok as explicit instantiations of the templates in inl/hk_tmpl.h (env SHOW=1 prints the differences of what does not match) |
| hklay.py | hklay.py OUT.txt : (TGT=hk) members of Havok classes without debug info, from the accesses in the drafts and matched functions -> format of inl/hk_base.txt |
| hkm.py | hkm.py FILE [RX] (TGT=hk or none): the functions behind '//@ mangled' markers of FILE are compiled out of line with the flags of TGT and compared with the original code |
| hkmath.py | hkmath.py [REGEX] [-a] : debug sizes of all functions that hk_math.h/hk_inl.h/hk_types.h define (compiled with 'inline' switched off) against the debug map; prints the differing ones (-a = all) |
| hkn.py | hkn.py map UNIT [REGEX [N]] : functions of a Havok unit in the order of the debug build: debug size, retail size, m = already matched in the older lists hkn.py asm UNIT REGEX [N-M] : original code, short hkn.py ck UNIT [FLATFILE] : natural master: errors, reta |
| hknest.py | hknest.py NAME PARENT .. : moves a struct of the top level of hk_types.h into its class and qualifies the uses elsewhere (hksrc/h, hksrc/*.cpp) |
| hkplan.py | hkplan.py [MIN MAX] : open Havok functions per unit with sizes, after removing what is natural-ok now (hkn.pkl); sorted by open bytes; marks units that already have a natural file |
| hkpost.py | hkpost.py : Havok's inline functions in decompiled text (list of lines) -> calls of the inline functions in inl/lib_hk.h |
| hkrefl.py | hkrefl.py [REGEX] : compares hksrc/h/hk_types.h with the reflection data of all hk...Class.cpp units: missing classes, members, wrong offsets and sizes. R = {C++ name: (size, parent, members)} is saved in /root/w/hkrefl.pkl |
| hkrun.py |  |
| hkrun.sh |  |
| hkt.py | hkt.py < EDITS : edits hksrc/h/hk_types.h. '=CLASS' selects a class (also nested A::B by its last name), then lines: '+text' add at the end of the class, '-text' delete the line that contains text, 'old => new' replace inside of the class, '^text' insert at th |
| hktim.py | hktim.py : Havok timer macros in the instruction list -> one pseudo instruction ('hktimer',[string address,..]) |
| hku.py | hku.py UNIT.. [-c] [-s] [-r REGEX] : everything for writing a Havok unit: map of the debug build, asm of the functions that are still open (compact), -s = also the old sources of the matched functions, -c = class texts, -a = asm of all |
| hkv.py | hkv.py NAME FILE [N] : try alternative definitions for one template instance. FILE holds alternatives separated by '//---' lines, each one a list of replacements <<<old>>> <<<new>>> or whole text that is appended to inl/hk_tmpl.h under another class name (see  |
| hkw.py | hkw.py UNIT REGEX VARFILE [NAMES..] : variants of a Havok/game master (V=[(name,[(old,new)..])..], M = master text, headers can be changed too): differing lines per function; DBG=1 also debug size differences. KEEP=name writes the flat text to /tmp/hk/keep.cpp |
| hkwd.py | hkwd.py OUT [REGEX] : functions that are defined inside the Havok classes of the headers (constructors, destructors, inline members), emitted by a use without inlining (env SHOW=1 prints the differences of what does not match) |
| hkwd.sh | hkwd.sh REGEX [LINES] [WIDTH] : functions defined inside the Havok classes: how many match, first differences |
| hkwl.py | hkwl.py : weak functions of the library that come out right from the header (list of hkm.py, OKF=/tmp/okf.txt) -> hkwl.pkl (opt 'hkw': emitted from the header) |
| hm.sh | hm.sh : test compile of h/types.h as the game (HK_BODIES + HK_VECTOR4_CTORS) and without Havok bodies |
| hot.py |  |
| hperm.py | hperm.py REGEX SECS SEED UNIT:FUNCREGEX.. [-w] : searches the definition of an INLINE function (REGEX matches its first line in the flattened unit) that fits several functions at once: functions with asm {}: order of the declarations and of independent stateme |
| hs.py | hs.py NEAR.pkl[,..] : server that keeps the assembly of the units in memory; hc.py sends it the blocks of a file (format of hf.py) (any TGT; socket /tmp/hs_<TGT>.sock) |
| hsg.py | hsg.py REGEX : asm of game functions, short |
| hsrun.py | part of hs.py that is read again for every request |
| hsz.py | hsz.py HEADER [REGEX] : exact test of the inline functions of a natural Scaleform header: calls every inline function that the debug build knows for the classes of the header and compares the sizes. VF=varfile (list V of (name,[(old,new)..]) on the flattened h |
| hu.py | hu.py RESULT FILE OUT : (TGT=gx) hand functions tested inside their whole natural unit (matched functions of RESULT in front, automatic inlining); exact ones -> OUT; DL lines of difference |
| hunks.py | hunks.py RESULT : most common single-instruction differences over all nonmatching drafts, plus closeness histogram |
| hv.py | hv.py UNIT REGEX FILE [w] : tries every combination of the alternatives [[a\|b\|..]] / [[N:a\|b]] (same N = same choice; {{a;;b;;c}} = all orders of the statements) in the function text(s) of FILE, which replace the functions with the same head in the master of U |
| hvh.py | hvh.py NAME-REGEX FUNCTION-TEXT-FILE OLD-TEXT-FILE VARIANTS-FILE : one function compiled with variants of a piece of the header ('---' lines separate the variants) |
| hvm.py | hvm.py SPEC [N] (TGT=hk): like hvx.py, but many variants of ONE inline function per compile (fast). SPEC: '=== target [wrapper]' ; text with choices [[a\|b]] / [[X:a\|b]] / [[X?a\|b]] ; the '//@ target' block is varied, other //@ blocks replace those of hk_math.h |
| hvx.py | hvx.py SPEC [N] [SHOW] (TGT=hk): search over source alternatives of inline Havok math functions. SPEC as for hv.py but one text (no %% parts) with choices [[a\|b\|c]] or named [[X:a\|b\|c]] (same name = same index everywhere; [[X?..]] reuses the index of X with ot |
| hx.py | hx.py SPEC : variants of the inline functions of Havok's vector header (inl/hkg_math.h, used for the game AND the library) against test functions of both SPEC: '%test game\|lib WHAT' WHAT = mangled name of a weak header function (forced out of line) or FILE:NAM |
| hx.sh | hx.sh HEADER.. : makes the headers of gxh.cfg again and applies the small corrections of tools/gxh.fix (sed lines: HEADER<TAB>sed command) |
| ilab.py | ilab.py : laboratory for inline functions. Compiles small stand-alone texts with the retail flags and |
| impl.py | impl.py : implicit (compiler-made) destructors/constructors of the Scaleform library = functions of the ELF without a DWARF entry; result impl.pkl {mangled: line or None}. impl.py chk = headers/units that write such a destructor by hand; impl.py REGEX = list |
| inclass.py | inclass.py FILE CLASS.. [REV=1] : moves the bodies of the member functions defined in FILE into the class definitions (declaration order kept) |
| incm.py | incm.py : i++ that the scheduler moved in front of the last statements of a loop body (they still index with the old value) -> increment of the for statement (text lines + line numbers) |
| inl.py |  |
| inlst.py |  |
| ipa.py |  |
| ipd.py |  |
| ir.py |  |
| irl.py | irl.py UNIT FUNC(unmangled name, n-th with FUNC:2) [MASTER.cpp\|-] [MODE] : the front end's own log of its IR optimiser (patched copy of the compiler /root/re/log10a, analysis only) MODE msg (default): passes and messages only \| dump REGEX: the IR after/before  |
| irp.py | irp.py FILE\|UNIT FUNC [PASS-REGEX\|FIRST\|LAST] : prints the whole IR of a function after a pass as statements (log of irl.py; FILE = log extract that starts with the function) |
| irs.py | irs.py LOG FUNC REGEX [CTX] : shows lines matching REGEX (context CTX) in each dump, only when the text changes |
| irsz.py | irsz.py UNIT FUNC [PASS-REGEX] : number of nodes in every flowgraph node inside loops (log of irl.py) - the unroller skips loops that are too big |
| irt.py | irt.py UNIT FUNC : for the log of irl.py: in which pass does each temporary (@n) appear first, and which passes make objects dead (last pass where it is seen) |
| irw.py | irw.py UNIT FUNC NAME : follow a variable/temp through the passes of the IR optimiser (log of irl.py): prints the statements with NAME whenever they change; env W=width |
| iso.py | iso.py IN.cpp OUT.cpp FUNCMARK.. : copy of a master (choices allowed) in which the bodies of all functions are removed except the ones whose definition contains a mark (in-class functions stay). For fast variant searches in big units; check the result in the w |
| j2.sh | j2.sh DIR/FILE.c UNIT : like jj.sh for any unit; env RX N DL CFX CV |
| jj.sh | jj.sh NAME.. : check hand-written jpeg/zlib units ; env RX=regex shows differences |
| jt.py | jt.py UNIT: jump tables of a unit with the label numbers of asmc.py (case value 0.. -> Lk; '-' = same target as most frequent/default) |
| k30.py | k30.py UNIT [FUNC-REGEX] : for functions of OUR object (hooked compiler): do the registers of the original fit the colouring model with K = 29 / 30 / without r1 as neighbour? prints: function, mismatches with K, K+1, noR1 (only when they differ) |
| kall.py | kall.py : replaces every occurrence of the body of a known function (flib.py library) in a line-wrapped tree of lg.py : statements, statement runs and expressions |
| kcopy.py | kcopy.py : `li rY,K; .. mr rX,rY` in one block: rX holds the constant (the compiler copies a register that has the value already) |
| kinds.py | statistics per mutation kind |
| la.py | la.py TGT NAME.. (env U=unit) : asm of library functions in one line each (labels L1..), optional A=width |
| la2.py | la2.py UNIT NAME… : compact asm (prologue/epilogue, lis/addi pairs, crclr removed; strings shown); ALL = every function of the unit; env FROM/TO = range of functions by index, A = width |
| lay.py | lay.py CLASS.. : data members of classes (TGT=gx) |
| lcv.py |  |
| lcw.py |  |
| lcx.py |  |
| lcy.py |  |
| ld.py | ld.py CLASS\|RX [N] [SEED] : fresh drafts; every difference with the draft statements of the same source line env OPT='L,nl,er;L,er' (best one is shown) ND CX=1 (lines around) W RX MAXD (only functions with at most MAXD differences) DC=/tmp/dcat.pkl |
| lfl.sh | lfl.sh LIB VER FLAGS.. : matched functions with other flags (quick run in its own directory) |
| lg.py | lg.py OUT DRAFTS[,..] SKIP[,..] : statement groups of one source line -> inline functions (the line table of the game code shows them) DRAFTS = output of drall.py (drafts with source lines). Results like mp.py: OUT, OUT.nm, OUT.sc env NP TL RX MAXB ONLY VB=1 |
| lib.py | lib.py : recognise the expansions of the original inline functions (inl/lib.h) in the decompiled statements |
| libchk.py | libchk.py [regex] : checks every function of inl/lib.h against the debug build's size and the retail code |
| line1.py |  |
| linkok.py | linkok.py REV FILE.json : units of FILE whose object from source has the functions in the original order (and what is extra); prints the good ones |
| linktry.py | linktry.py REV CAND.json : adds the units of CAND to config/matching.json for REV as long as main.dol stays identical; units that break it are dropped again |
| livegx.py | livegx.py RESULT OUT [units] : every draft of a unit compiled together with the matched functions in one natural file with automatic inlining; drafts that match there -> OUT (same format as other results, opt 'unit') |
| ll.py |  |
| llf.py |  |
| ln.py | ln.py fn... : original instructions annotated with file:line |
| lnv.py | lnv.py UNIT FUNC FILE.cc BASEJSON KEY N regex : show the lines matching regex for every choice of KEY |
| lnx.py | lnx.py NAME-REGEX: instructions with their source lines |
| loopfn.py | loopfn.py FILE CLASS FUNC OUT : every outermost for loop of CLASS::FUNC (C++ unit file) gets a choice @[Ln:direct@\|call of a new inline member function@] ; for tools/cxm.py |
| lost.py | functions that the backup had as natural matches and the present state has not: python3 tools/lost.py BACKUPDIR [hkn.pkl] |
| lr.sh | lr.sh LIB OUT [OPTS] [PRIOR] : run the generic engine on a whole library |
| lrun.sh | lrun.sh OUT OPTS SKIP [units] : run only the given options on functions not matched in SKIP, in a frozen copy (/root/wl) |
| lsearch.py | lsearch.py OUT PRIOR[,..] [MAXSIZE] [REGEX] : search decompiler options per function (TGT=lib) by hill climbing on the similarity score. Many variants of one function are compiled in one file. Results: OUT (matches of this run + PRIOR), OUT.nm (best drafts), O |
| lt.py | lt.py UNIT-REGEX FILE [N DL] : compile a hand-written snippet for a library unit (TGT=..) with the library prelude and compare every function in it that exists in the original; prints a side by side diff (first N functions, DL lines) |
| lw.sh | lw.sh : wait until the frozen game run (/root/wl) is over |
| m1.sh | m1.sh NAME.. : check hand-written MSL_C units (msl/NAME.c); env RX N DL O(ptions) |
| mapo.py | mapo.py UNIT [FROM_REGEX [N]] : functions of a unit in the order of the debug build (size name), templates of containers shortened |
| marknm.py | marknm.py : puts 'Does not match the original code yet.' above the functions of the natural sources that do not match; removes the note where a function matches now. Edit L when that changes. |
| memcls.py | memcls.py : memory class of every Havok class, from its destructor (last 'li r6,K' in front of deallocateChunk of the object itself) -> inl/hk_mem.txt CLASS\|K |
| merge.py | merge.py OUT A[,B..] : union of the matched functions, best drafts of what is left |
| mergep.py |  |
| mf.py |  |
| mine.py | mine.py RESULT N : clusters of statements that share one source line and recur (inlined helpers) |
| mine2.py | mine.py RESULT N : clusters of statements that share one source line and recur (inlined helpers) |
| miss.py |  |
| mk.py |  |
| mkagents.py | mkagents.py : classes of the Havok collision agents for inl/hk_agents.h (hierarchy from the RTTI, members from the symbols) |
| mkall.sh |  |
| mkauto.py | mkauto.py OUT RESULT.. : inline definitions of the weak functions whose decompiled body matches the retail code (TGT=gx) |
| mkcls.py | mkcls.py UNIT.. [-n] : natural source of the reflection units (hk...Class.cpp) from their data and static initialiser -> hksrc/UNIT.cpp (-n: only print) |
| mkconf.py |  |
| mkdbg.py | mkdbg.py : makes the research compilers Wii/0x4201_127dbg (log of the IR optimiser) and Wii/0x4201_127dbf (log with the flow graph after every phase) from the work compiler (cfg.VER) |
| mkgx.py | mkgx.py RESULT [units] : write the Scaleform units (TGT=gx): matched strong functions as text, inline/template functions through forced calls, everything in the original order; whole units are compiled and compared, what fails is taken out again |
| mkgx2.py | mkgx2.py RESULT [units] : (env WR=1 writes the project files) natural units: the functions of the .cpp first, forced calls for what is still missing at the end. Write the Scaleform units (TGT=gx): matched strong functions as text, inline/template functions thr |
| mkh.py | mkh.py HEADER.. : writes gxsrc/h/HEADER from tools/gxh.cfg (classes from natcls.py, forward declarations found by itself). A header with the line '// edited by hand' is not overwritten. gxh.cfg: blocks [Header.h] / inc: A.h B.h / fwd: X Y / cls: C1 C2 .. (orde |
| mkhdr.py |  |
| mkhdr3.py |  |
| mkhk.py | mkhk.py [OUT] : hksrc/h/hk_types.h = the Havok classes of h/types.h (HK_BODIES, HK_LIB_BODIES, INLINE_DTORS switched on, conditionals resolved) with everything they need |
| mklib.py | mklib.py RESULT [units] : write the units of a library without debug info (TGT=hk\|fm\|bk\|hb\|sd\|ms\|tr) into the project: matched functions as text, drafts under NON_MATCHING, everything in the original order; whole units are compiled with the project flags and c |
| mkmath.py | mkmath.py : inl/hk_math.h (library) from the master inl/hkg_math.h (game): the parts between '#ifdef HK_VECTOR4_CTORS' and '#endif' are left out |
| mknear.py | mknear.py OUT ACC A,B,C : best draft of every function that is not matched yet |
| mksrc.py | Write matched functions into a source tree that mirrors the original one |
| mksrc2.py | Write matched functions into a source tree that mirrors the original one |
| mktail.py | mktail.py : puts the current library text (inl/mem.h, lib.h, havok.h) and the declarations it needs back into h/types.h |
| mkv.py |  |
| mkvar.py | mkvar.py NAME BASE VA:OLDHEX:NEWHEX .. : research variant Wii/0x4201_127NAME of the compiler Wii/0x4201_127BASE with bytes changed at virtual addresses of .text |
| mkweak.py | mkweak.py : inl/weak.h = matched weak functions of the game (they were inline in the original headers), so that the template engine finds their expansions |
| mkx.py | mkx.py UNIT IN OUT : inline headers of a master with choices |
| ml.py |  |
| mp.py | mp.py OUT NEAR[,..] SKIP[,..] : mutation permuter. Every open function gets its own compile jobs with many variants per file env TL=seconds per function, MAXS / MINS score window, NP processes, ONLY=file with names, STAG=variants without progress before giving |
| mpr.sh | mpr.sh OUT NEAR[,..] SKIP[,..] : mp.py in a frozen copy of the tools (env D=dir, default /root/wm; TGT TL MAXS MINS NP NF ONLY PH SEED STAG RX MAXB); results go to /root/w/OUT while it runs |
| mthab.py | mthab.py FILE.. : A/B test of a changed inl/hk_math.h: matched functions (env R=files) and near drafts (files NEAR.pkl given as arguments, .nm/.sc) that use vector functions are compiled again with the present library. prints matched functions that fail now, n |
| multi.py | try every variant on some functions, print the best diff only |
| mut.py | mut.py : random mutations of the statement/expression trees of cx.py |
| mutall.py | mutall.py IN OUT [LIST\|all\|-LIST]: header copy in which the first data member of the listed classes (all classes; all but the listed ones) is mutable LIST: file with one qualified class name per line (template arguments dropped) |
| mutcmp.py | mutcmp.py A B [N]: compare two outputs of mutt.py |
| mutt.py | mutt.py OUT RES[,RES] [NM[,NM]] [RX]: compile the stored texts (matched RES, drafts NM) with the header HDIR, store {name:(score,unit,kind)} |
| muttest.sh | muttest.sh CLASS[,CLASS..] : all const functions with `mutable` in the first member of the given classes; prints what changes against /tmp/mt0.pkl |
| mv.py | mv.py SPEC [N] : search over source variants of one function, many variants per compile (any library: env TGT). SPEC: //T mangled-target-name function of the original object //D regex size [regex size ..] sizes that functions of the variant text must have in t |
| mvn.py | mvn.py UNIT FUNC [MASTER]: which single renumbering (a node takes the place of another one) brings the registers closer to the original? (exact colouring model). FC=1 floats, ALLN=1 also the temps of the code generator, TWO=SEC random double moves |
| mx.py | mx.py UNIT FUNC FILE [SECS] : FILE = complete master (with #include lines) that contains choices @[A:x@\|y@]; hill climbing over the choices (exh.py, RAW=1), the best variant is resolved into /tmp/mx_best.cpp; with APPLY=1 it is written to fmsrc/UNIT.cpp when t |
| mylines.py | compile a file with -sym dwarf-2 and return per function rows (offset, line, stmt) |
| natcls.py | natcls.py NAME.. : natural class texts for the Scaleform headers: class from hg/types.h with the known inline bodies (inl/gx/lib.in, auto.h) put into the class; NAME of a template = section of inl/gx/tmpl.h |
| natput.py | natput.py [gx fm bk hb tr aw hk] : writes the natural units (gxsrc, fmsrc, bksrc, hbsrc, cu/TRK.., cu/arc, cu/wenc) and their headers into the project; removes the files they replace |
| nb.sh | nb.sh RESULT LO HI [N] [CH] : fresh drafts (so.py) of the functions whose best score in RESULT lies between LO and HI |
| nbr.py | nbr.py UNIT FULLFUNC NODE [NODE..] : after rsb.py: neighbours of virtual registers in the interference graph (number:name:our register), and the PCode where the neighbour is used |
| nbs.py |  |
| nbz.sh | nbz.sh RESULT LO HI ZLO ZHI [N] [SEED]: fresh drafts of open functions with score LO..HI and size ZLO..ZHI: only the differences |
| nc.sh | nc.sh FILE REGEX : ch.sh without constructors of hkVector4 |
| nd.py | nd.py NEAR.pkl[,..] LO HI [DL] : differences only of the open functions whose best draft scores between LO and HI (any TGT); env RX, WD |
| near.py | classify near misses: instruction-level difference between best variant and target |
| nearest.py | nearest.py RESULT lo hi [skip] : nearest misses, source and difference |
| nft.py | nft.py UNIT [REGEX]: tables of a Scaleform unit (objects made of 32 bit words with relocations) as C++ initialisers, strings resolved |
| nl.py | nl.py NEAR[.nm] LO HI [N] [SEED] [ZLO ZHI] : compile the stored drafts (as they are) of the functions with a score between LO and HI; prints source and differences env ND=lines of differences, LN=source lines, RX=regex, CLS=reg\|ord\|stk\|op1\|op4 (only functions  |
| nodraft.py | nodraft.py NEAR[,NEAR..] OPT\|OPT.. OUT [N SEED] (env TGT): open functions without a scored draft in NEAR.sc, classified (bail / compile error) |
| nops.py |  |
| nos.py |  |
| nos2.py |  |
| npc.py |  |
| npcn.py | npcn.py : zNPCState::Create<T>() - allocation from the NPC factory + expanded constructor + Initialize() -> zNPCCreate<T>() (constructors in inl/npc.h) |
| npcs.py |  |
| npct.py |  |
| npct2.py | typed text of the expanded constructors: npct2.py REGEX [all] |
| npd.py | npd.py UNIT.. [-t SECS] [-r REGEX] [-n MAXLINES] : for every function of the natural units that does not match yet (and is in the unit file itself): mutation search (nperm.py) for SECS seconds, two at a time; prints the improvement and the changed statements ( |
| nperm.py | nperm.py UNIT FUNC [SECONDS=600] [MASTER\|-] [SEED] : mutation search (mut.py) for ONE function of a natural master. The function must stand in the master itself (not in a header). Only compiles the function + headers. Every improvement is written to /root/w/np |
| npm.py | npm.py UNIT FUNC [BODYFILE] [MASTER\|-] : takes the body found by nperm.py and undoes every change that is not needed for its score (delta debugging on the printed lines, parsed again with cx). Prints the smallest set of changes and writes the body to np/UNIT.F |
| npv.py | npv.py UNIT FUNC [FILE] : puts the body found by nperm.py (np/UNIT.FUNC.txt) into the master, writes /tmp/gx/np.cpp (flattened) and shows what is still different. APPLY=1 writes it into the master |
| nr.py | nr.py CLASS[,CLASS] [N] [SKIP] [RX] : drafts of open game functions of one difference class (/tmp/dcat.pkl made by dcat.py) as hf.py blocks with their differences, small ones first env NEAR=v9.pkl MINZ MAXZ MAXD (score) W ND LN, KEY=regex on the missing/extra  |
| nrd.py |  |
| ns.py | ns.py RESULT REGEX N [OPS] : near misses in one line per function: size, score, options and the instruction differences only (TGT=lib) env MAXD = at most so many differing places (default 6), SKIP |
| nsd.py | nsd.py UNIT FULLFUNC [FLATFILE\|-] [CTX] : differences between the original and ours without the offsets of the stack slots and without branch targets |
| nt.py |  |
| numfit.py | numfit.py UNIT FULLFUNC [CLASS 4\|3] [SECS] : after rsf.sh (pcdump in /root/re/v_UNIT): which NUMBERING (declaration order) of the named locals gives the registers of the original? search by moving one local at a time (exact colouring model pcd); prints the new |
| numpass.py | numpass.py UNIT FULLFUNC [CLASS] IDS.. : in which pass (and with which degree at each visit) the nodes are pushed (after rsf.sh); uses the model of numfit.py |
| nview.py | nview.py NEAR(.nm/.sc[/.ns file]) LO HI [REGEX] : (env TGT, NSF=file.ns) near misses by number of differing instructions: draft (compact) + differences; W=width of a difference, SH=maximal lines of the draft |
| nx.py | nx.py NEAR.pkl LO HI [N] [RX] : drafts (compact) with their differences, small functions first (any TGT); env MAXZ MINZ ND W LN SEEN=file (names not to be shown again), SK=n skip |
| odiff.py | odiff.py UNIT FUNC [N] : differences as objdiff sees them (project build REV0) |
| odt.py |  |
| off.py |  |
| onekind.py |  |
| oobj.sh | oobj.sh UNIT OUT.o [MASTER.cpp] : object file of an FMOD master (headers inlined, FMOD flags) |
| openasm.py | openasm.py UNIT.. : asm of the OPEN functions only (compact), with debug sizes |
| openl.py | openl.py REGEX [MAX] : open functions (instructions, name) of TGT, smallest first |
| openlist.py |  |
| openu.py | openu.py TGT [N] [size\|count\|avg] [REGEX]: open functions grouped by unit (count, bytes, all functions of the unit) |
| opf.py | opf.py TGT UNIT.. : the open functions of units (names, sizes) |
| opl.py |  |
| opn.py | opn.py [N]: open functions of TGT grouped by base name; count, bytes |
| opn2.py | opn2.py [UNIT..] : (env TGT) open functions per unit: count/instructions; with UNIT the names |
| opn_fl.py |  |
| opu.py | opu.py TGT UNIT.. : open functions of units (size, name) in address order |
| ourv.py | ourv.py UNIT REGEX [MASTER.cpp\|-] : variables and their registers in OUR object (compiled with -sym dwarf-2), next to those of the original (vars.py). Lines: O = original, U = ours. Use it to see in which register each variable lives (same names needed). RET=1 |
| ovw.py | ovw.py UNIT FUNC-REGEX VARFILE [NAME..] : like gxw.py, but shows the variables and registers (ourv.py) of each variant; original first |
| pa.py | pa.py REGEX [N] [MAXINS]: asm of functions, one line each |
| pack.sh | pack.sh LAST_DELIVERED "message" : commit and pack the changed files for the user's folder |
| par.py |  |
| pasm.py | pasm.py UNIT [REGEX] : asm of a Scaleform unit in short form: inlined new/AddRef/Release/string and value destructors, virtual calls of GASObject and built-in names are replaced by names. ~V[x] = ~GASValue at stack x, ~S[x] = release of the GASString at x, REL |
| passes.sh | passes.sh UNIT FUNCNAME(unmangled) [args of pcp.py] : what every pass of the code generator does to one function of an FMOD master (SRC=file: other C++ text; MASTER=copy of a master) |
| passtr.py | passtr.py UNIT [FUNC] : after rsb.py/rsf.sh: which nodes are pushed in which pass of the last colouring round (with the degrees of the nodes that stay) |
| pat.py | pat.py RESULT[,..] [MAXSCORE] [N] : histogram of the instruction differences of the best drafts (TGT=lib or the game) patterns are normalised (registers, numbers, labels); second column: functions in which this is the only kind of difference env EX=examples pe |
| patchcc.py | patchcc.py SRCDIR DSTDIR [all] : copy of a CodeWarrior compiler (Wii/1.0, 1.0a, 0x4201_127) that accepts the same displacements for psq_l/psq_st as the older builds. The compilers that built the game check 'offset == (offset & 0xfff)', i.e. 0..4095 (the instru |
| patchcc2.py | patchcc2.py SRCDIR DSTDIR : copy of a CodeWarrior compiler (already treated by patchcc.py) in which 'addi rA,rB,K ... psq_stx f,0,rA' becomes 'psq_st f,K(rB)' only when rA has no other use, and never an instruction with update. That is how the compiler of the  |
| patchcc3.py | patchcc3.py SRC DST : (paths relative to build/compilers) structure alignment as in the retail compiler: block copies use the natural alignment of the TYPE (byte / halfword copies through pointers), local objects stay aligned to at least 4 bytes and copies bet |
| pcdump.sh | pcdump.sh FILE.cpp OUTDIR [flag set: fm\|gx\|hk\|gm] : compiles with the hooked compiler, leaves OUTDIR/pcdump.bin and OUTDIR/o.o |
| pdlib.py |  |
| pdtest.py | pdtest.py NEAR OUT : verify the best drafts of functions that use pooled .bss/.data |
| perm.py | perm.py UNIT FUNC FILE : tries the orders of the statements in the region /*<P*/ a; b; c; /*P>*/ (declarations), for all values of the choices named in env CHK=A,B (the others from FIX, default 0). env TGT SECS SW OUT N MAXP (number of random orders if there a |
| pf.py | pf.py RESULT REGEX [N] : draft text and differences of near misses (all libraries and the game); env NT=1 no text, DL=.. differences, ML=.. text lines |
| pg.py |  |
| phic.py |  |
| pick.py | pick.py FILE OUT JSON : resolve choices |
| plc.py |  |
| pmx.py | pmx.py UNIT FULLFUNC FILE.cpp [SECS] : local search over the ORDER of the statements in the regions /*<P*/ a; b; c; /*P>*/ (one or more regions) together with the choices @[A:x@\|y@] of a complete master file (headers inlined). Best variant -> /tmp/pmx_best.cpp |
| pool.py | reproduce a unit's .rodata pool: constants in order of first use, then pooled strings |
| pooldef.py | pooldef.py : definitions of the .bss and .data objects of a unit in the original order, so that the compiler addresses them relative to the start of the section like in the original (it does that for objects in the first 32K of a section when a function uses t |
| poolst.py |  |
| posttest.py | posttest.py RESULT [REGEX N DL] : apply the text idioms (ug.post) to the near drafts of a result and compile them again |
| ppcmp.py |  |
| prag.py |  |
| pragtest.py | pragtest.py OUT.pkl NM.nm[,..] 'pragma' ... : drafts of the open functions compiled under a #pragma (PRAG0); exact ones go to OUT; env NP, URX=unit regex, NRX=name regex |
| prelink.py | prelink.py REV LIST.json OUT.json : removes the units from LIST whose source object lacks a symbol that another object of the link needs (undefined at link time) |
| probe.py |  |
| prof.py |  |
| prof2.py |  |
| progress.sh | progress.sh [TGT..] : matched functions and bytes per area (areas not named: last known values); writes progress.txt |
| ps.py | ps.py LO HI [RX] [SKIPRX] : asm of the open functions of TGT between LO and HI bytes, compact |
| ps2.py |  |
| pt.py |  |
| ptag.py |  |
| purge.py | purge.py LIST FILE.. : removes functions from result files (their stored text no longer matches) |
| put.sh | put.sh FILE [LINES] [WIDTH] : check a hand file for Havok, short report |
| putcu.py | putcu.py [DRY] : writes the natural SDK and C library units (cu/, comp/) into the project: common heads become headers, every function gets its address |
| puthand.py | puthand.py : copy the hand-written units (complete, checked with cc1.py) into the project, with flags, unit lists and headers |
| pv.py |  |
| q.sh | q.sh FILE : runs the lines of FILE one after another (every line is a resumable command); finished lines are kept in FILE.done, so the script can be started again after a restart |
| qdiff.py | qdiff.py RESULT NEAR[,NEAR] [REGEX] [N]: what the permuter changed (draft -> match) |
| r12.sh |  |
| ra.py |  |
| raw.py | raw.py n... : print asm of functions |
| rc.py | rc.py CPP FUNC [sed-expr..]: compile an edited copy of a generated file with the current flags; print function asm |
| readme.py | readme.py : refresh the README of the project (progress report and numbers) from the build report; env DATE='23 December 2026' PREV='11614 14.97 22 December' |
| readme7.py | readme.py : refresh the README of the project (progress report and numbers) from the build report; env DATE='23 December 2026' PREV='11614 14.97 22 December' |
| readme8.py | readme.py : refresh the README of the project (progress report and numbers) from the build report; env DATE='23 December 2026' PREV='11614 14.97 22 December' |
| readme9.py | readme.py : refresh the README of the project (progress report and numbers) from the build report; env DATE='23 December 2026' PREV='11614 14.97 22 December' |
| red.py | red.py IN OUT FUNCMARK.. : keeps the head of a C++ file (up to //--- body) and only the functions whose definition line contains one of the marks (top-level definitions), closes the namespace |
| rederive.py | rederive.py OUT LIST : functions (one name per line) matched again with fresh drafts under the current headers; OUT = result file (goes to the front of SKIP) |
| regmap.py | regmap.py LISTING [N,N,..] : register correspondence (target -> ours) per region of a side-by-side listing written by cuasm.py/show.sh; the numbers are the region borders |
| regr.py | regr.py ASMREGEX OPTS : functions of the game whose code contains an instruction matching the regex: matched in near17? matches now? |
| regs.py | regs.py UNIT FUNC FILE : register use per wanted register -> own register (counts) |
| regs.sh | regs.sh REGEX: compile /tmp/t2.txt, one line per function: register of every constant |
| rehdr.sh |  |
| rehk.sh | rehk.sh : recompute inl/hk_decl.txt (declarations for the Havok units) and rebuild the header |
| rel.sh | rel.sh FILE REGEX : compile a plain snippet with the flags of the game's release build and list the functions |
| relcmp.py | relcmp.py UNITPATH FUNC : relocations and bytes of the original and of our object |
| reld.py |  |
| ren.py |  |
| renear.py | renear.py NEAR OUT [MAXSCORE] [NB] (env TGT): the stored drafts of NEAR.nm compiled again in batches with the present compile environment; matches -> OUT |
| rep.py | rep.py : prints the hourly report table (markdown) from progress.txt + last row of hourlog.json; rep.py add "text" stores the row |
| repcmp.py | repcmp.py [REGEX] : project report (build/REV0/report.json) against the delivered one (ok_cp6.json): matching functions per library, lost functions, units with functions that do not match |
| rescue.py | rescue.py RESULT [MAXSCORE] : drafts that are exact when they are compiled alone move to the matched functions (TGT=lib) |
| rever.py | re-verify the matched functions of a result file with the current flags |
| rever_on.py | re-verify the matched functions of a result file with the current flags |
| reverg.py | re-verify the matched functions of a game (or gx) result: reverg.py RESULT [OUT] ; prints those that no longer match |
| rg.sh | rg.sh UNIT FUNC FILE.cpp BORDERS : register correspondence (target:ours) per region for a master variant without choices |
| rh.sh | rh.sh : rehdr.sh + test compile (library mode); a good header is kept as /root/w/types.good |
| rodata.py | rodata.py UNIT.. : strings and constants in the .rodata/.data/.sdata of units (original DOL) |
| rs.py |  |
| rsb.py | rsb.py UNIT FULLFUNC [MASTER] : register view (like rsf.sh) for every unit whose compiler is GC/3.0a5.2 (Bink, SDK, Home Menu) or Wii/1.0a: names, virtual registers, our register, register of the original. Leaves pcdump.bin/o.o in /root/re/v_UNIT (DUMP for num |
| rsf.sh | rsf.sh UNIT FULLFUNC [ARGS] : register view of an FMOD master function (names, virtual registers, our register, register of the original); V=1 prints the PCode too |
| rsl.py | rsl.py : common parts of the register solver: compiles a draft with the hooked compiler and compares it with the original use: env TGT (as usual), the compiler with the dump hook is chosen here |
| rsstat.py | rsstat.py OUT NEAR[,..] SKIP[,..] : state of the best draft of every open function: same / reg (only registers) / other / len |
| rt.py | round trip test: parse every matched/draft body, print, compare tokens |
| rt2.py | compile check: matched bodies printed by cx must still match |
| rtti.py | rtti.py [REGEX] : class hierarchy from the run time type information of the original objects (all libraries that have it) -> /root/w/rtti.pkl {class: [(base,offset)..]} (all bases, direct ones first as written by the compiler) |
| run_fl.py |  |
| runall.sh |  |
| runl.py | runl.py BAILSFILE REGEX OPTS[\|OPTS..] OUT : generate + compile a class of functions; store matches |
| runq.sh | runq.sh "job1" "job2" .. : run jobs one after the other in the background (log runq.log) |
| runw.sh | runw.sh out log : full RT run, returns when finished or after 580 s |
| rv.py | alternatives for one template function: file with <<<old>>> <<<new>>> separated by //--- |
| rv2.py | like rv.py, prints for each alternative which registers of the original are paired with which registers of the draft |
| rvhk.sh |  |
| rvl.py | rvl.py NAMEREGEX... : verify stored matched functions (all result files of the area) whose names match; env TGT |
| rvsum.py | rvsum.py : functions of the stored Havok results that hold in no version any more (reads /tmp/rv_*.pkl of reverg.py) |
| rw.py | rows of functions compiled from a snippet: offset:line[-]  joined with the asm |
| samp.py |  |
| sarr.py | sarr.py UNIT NAME TYPE : initial data of an object in the original asm as a C initialiser (TYPE u8 s8 u16 s16 u32 s32 f32 f64) |
| savescripts.py | savescripts.py : keeps every script for later games: collects the scripts that still stand in /tmp (scripts/tmp_scripts.tar.xz, newest version of each name, older ones stay under their old content) and writes the index of all tools with their first line of hel |
| scan1.py |  |
| scan2.py |  |
| scc.py |  |
| sd2.py | sd2.py UNIT [FILE] [SECTION]: literal pools side by side (original \| ours), decoded as float/double/hex; run like cudata.py (TGT=fm ...) |
| sdf.py | sdf.py UNIT FUNC [MASTER\|""] [CTX]: structural differences only (registers ignored); blocks '-' original, '+' ours. env FROM/TO original index range, CV |
| sdopen.py | sdopen.py [UNIT] : open SDK functions (instr counts) not in sdc/sdh; with UNIT the names of one unit |
| sdv.py | sdv.py UNIT FULLFUNC VARFILE [NAMES..] : structural difference count (sdx) of every variant |
| sdx.py | sdx.py UNIT FUNC [FLATFILE\|-] [CTX] : structural differences only (registers, stack offsets and labels ignored); left original, right ours |
| search.py | search.py OUT SKIP[,SKIP..] SECONDS NEAREST_RESULT maxscore [units] : hill climbing over the decompiler's open choices |
| seclist.py |  |
| sens.py |  |
| setcls.py | setcls.py FILE : put the class layouts of FILE ('@ NAME : public BASE' + member lines) into inl/hk_base.txt (replacing older entries there and in inl/hk_auto.txt), then regenerate the header |
| show.py |  |
| show.sh | show.sh UNIT FUNC FILE.cpp(master variant without choices) : side by side |
| show1.py |  |
| sigs.py |  |
| sim.py | contexts: (level parity, instruction list [(def, uses)], target colours, busy {var: set of colours that are not available}) |
| sim2.py |  |
| sim5.py |  |
| simp.py | statement tree clean-up: merge chained phi variables and turn "else v = K" into a default value |
| small.py | small.py RESULT lo hi maxsize skipfile : small functions that compile but differ |
| smp.py | smp.py SEED N LO HI SMIN SMAX OPT: random open functions, draft + differences |
| smrun.py |  |
| snap.sh | snap.sh DIR : frozen copy of the tools and headers for Havok checks (paths rewritten), e.g. /root/wr |
| snapg.sh | snapg.sh DIR : frozen copy of the tools and headers for checks of the game results |
| so.py | so.py START N LO HI OPTS [RX]: open functions of TGT ordered by size (START = index, 'rSEED' = random order): best draft and differences. SK=regex of names to leave out, CH=chars of the draft, BL=1 only bails |
| sord.py | sord.py UNIT FUNC FILE [SECS]: hill climbing over the ORDER OF STATEMENTS (and declarations). FILE = master text in which regions are marked by lines '//@{' and '//@}': every line inside is one statement (or declaration); lines may move inside their region as  |
| splitanon.py | splitanon.py IN MAIN ANON : the classes in unnamed namespaces go to a header of their own (they carry the name of the source file, so they cannot come from a precompiled header) |
| src.py | src.py RESULT regex : source found for functions, with retail and debug sizes |
| ss.py | ss.py UNIT.. : strings of a unit (asm files of the SDK) with their offset from the start of the run of string objects |
| ssad.sh | ssad.sh UNIT FUNC FILE [TGT] : ssa-normalised difference list of one function for a given source file |
| st.py |  |
| st64.py |  |
| stat2.py | functions of classes that must be static: a caller fails with an undefined r3 unless the callee is static |
| statics.py | decide member/static for functions the debug info leaves open, from argument register use |
| statics2.py | member or static: live-in registers of the callee and argument registers at every call site |
| statics3.py | static or member function: from the registers the debug info gives for the parameters, and stack arguments at call sites |
| status.py | status.py: totals per library, matched so far (all result files), size classes of the open functions |
| stchk.py |  |
| stdtest.py | stdtest.py game\|gx\|hk OUT : the open drafts that call a standard function, compiled with the functions recognised (STDH=1, HDIR=h_std) and without; prints what gets better |
| stkd.py |  |
| stmw.py |  |
| stripped.py | stripped.py REV FILE.json : functions of the units in FILE that the linker left out of main.elf |
| strs.py |  |
| sub.py | sub.py FILE EDITS : EDITS = file with blocks <<<old===new>>> (each old text must occur; first occurrence unless the block starts with <<<*) |
| subpkl.py | subpkl.py OUT REGEX : stored results of the game (SKIP list) whose text or name matches, as one result file (for reverg.py) |
| sv.py |  |
| sw.py |  |
| sym.py |  |
| symd.py | symd.py UNIT VARFILE [REGEX]: which functions/objects do variants emit? Compares the symbol list of every variant (retail flags) with the master and with the original unit. '+' new, '-' gone, 'want' = in the original but not in ours. |
| syms.py |  |
| t1.py |  |
| tabl.py | tabl.py UNIT NAME : body of a table (nft.py) as C++ initialiser lines |
| tailasm.py |  |
| tb.py |  |
| tc.py | tc.py FILE.cpp [REGEX]: compile with the header and print the code |
| tf.py | tf.py 'OPT;OPT..' REGEX REGEX ... : like tryf for several functions in one process (CH = characters, DF=1 diffs) |
| tfl.py |  |
| th.py | try hand-written helper + body for a game function: th.py REGEX HELPFILE BODYFILE |
| thunk.py | thunk.py [REGEX] : adjustor functions '@N@name' that the compiled units do not contain yet: per class with such functions in its virtual table the key function is defined with an empty body and the functions that the compiler then emits are compared with the o |
| thv.py |  |
| ti.py |  |
| tin.py | tin.py NAME.. : layout and members of a template of the original program, written with its own parameters (TGT=gx) |
| tl.py |  |
| tm.py |  |
| tmkind.py | tmkind.py NEAR.pkl : (TGT=hk) which stored drafts with a timer give the materialised form (srwi.) of hkBool tests when compiled |
| topo.py | topo.py UNIT FUNC FILE : search over the order of independent statements. Regions in FILE: /*<T*/ st; st; ... /*T>*/ (straight-line statements, no control flow; statements inside {..} or ending without ; are not allowed). Choices @[A:x@\|y@] are kept from env F |
| tot.py | tot.py : functions/bytes per library and how many are matched in the newest result files |
| tot1.py |  |
| tot2.py | tot2.py [TGT..] : progress = project report of the last checkpoint (report_cp6.json) + functions that became ok in the workspace since then. Writes progress.txt for rep.py. BASE=1 : stores the present ok sets as the state of the checkpoint (run right after a c |
| totals.py |  |
| tp2.py |  |
| tpl1.py |  |
| tpls.py |  |
| trim.py | trim.py: trim(flat, M, rx) removes the bodies of all out-of-line functions of the unit text whose head does not match rx (speeds up variant runs of large units). |
| try1.py |  |
| tryb.py | tryb.py RESULT regex N seed opts : re-decompile functions of a failure class with the current tools |
| tryf.py | tryf.py REGEX OPT [N]: generate, compile, show score and draft |
| tryv.py | tryv.py UNIT FULLFUNC [VFILE] : variants of a piece of source, one compile each, prints the number of different lines. VFILE (default /tmp/try_v.py) defines old (text that occurs once), V (list of replacements); optional BASE (file, default the master), pre(s) |
| tst.py | tst.py FILE.cpp [REGEX] [DIS] : compiles a small test file with the natural Scaleform headers and compares every function that exists in the program (debug size, retail code of any unit) |
| tu.py | whole translation unit comparison |
| tvar.py | tvar.py REGEX VARFILE : try replacements in inl/hk_tmpl.h (and hk_cls.h) for template instances; VARFILE: blocks '=== old' lines .. '--- new' lines .. (several '--- ' alternatives); every block is varied on its own while the others keep their current text; pri |
| txfold.py | txfold.py : text templates of inlined functions (inl/text.txt): blocks 'pattern / ---->/ replacement', separated by lines '===='. $name = a name or expression (the same everywhere), $name: = any expression |
| txt.py | txt.py : rewrites of decompiled text (lists of lines, four spaces per level) that keep the meaning |
| types_.py |  |
| tyt.py |  |
| ub.py | ub.py RESULT [REGEX [N]]: what is left, by failure and bytes; REGEX lists functions whose message matches |
| uchk.py | uchk.py UNIT [MASTER] : compile a whole unit without a server and compare every function of the original object byte for byte (relocated fields by target name) |
| ucmp.py | ucmp.py REGEX [DEFINES..] : compiles source units of the project as build.ninja does (plus defines) into /tmp/ucmp and compares every function with the original object; V=1 lists the differing ones |
| ud.py | ud.py RESULT [REGEX [N]] : one line per differing draft (TGT=lib): size, score, first differences ; env MAX SKIP SORT |
| udiff.py | udiff.py REGEX [N] [DL]: differences of functions as compiled by the last 'uvar.py - ...' run |
| uf.py | uf.py UNIT.. : functions and data objects of original units with sizes (s = static) |
| uflag.py | uflag.py RESULT [unit regex] : which compiler / flags fit every unit of a library best (matched + near drafts, C or C++ without the game types) |
| ug.py | ug.py : prebuilt libraries without debug info (cfg.LIB): every function becomes a C style function with its mangled name, an explicit self parameter and types from the mangled name; classes the game's debug info describes keep their members |
| ulist.py | units.py TGT [MASTERDIR] : per unit open/all functions (open/all bytes), sorted by size; * = has a master |
| un.py | un.py UNIT [asm] : everything about a unit for writing it naturally: classes that only this unit defines, variables with line numbers, tables, debug sizes; 'asm' = collapsed asm without prototype templates, thunks and destructors |
| uniq.py | uniq.py : definitions that were put in front of a function (helper functions, classes, macros): the same text is written once per unit, different ones with the same name get names of their own |
| unitratio.py | unitratio.py [MAXBYTES] : per unit of the library TGT: matched / all functions with size <= MAXBYTES; units with a low ratio first |
| units.py |  |
| unk.py |  |
| unkm.py | members whose class is a template instance that the header generator could not name: real type from the debug information -> inl/tmembers.txt |
| unroll.py | unroll.py : the compiler unrolls short counted loops (8 rounds at a time + a loop for the rest); the unrolled copy is removed, the rest loop does everything |
| uo.py | uo.py UNITREGEX : open functions of the units (size, best score, name) (any TGT) |
| up.py |  |
| urel.py | urel.py REGEX [N]: relocation differences of weak functions after 'uvar.py - ...' (score 0.001) |
| us.py | us.py RESULT REGEX [N [DL]] : drafts of functions that differ, with the differences (TGT=lib); regex on name; env MAX= size limit, SORT=score |
| utilfix.py | utilfix.py IN OUT : containers of namespace Util as real class templates (inl/util.h) in types.h; the members of unnamed instances get their element types |
| uv.py | uv.py [REGEX] [N]: what uvar.py left over |
| uvar.py | uvar.py FILE UNITS [REGEX]: variants of the header text, judged by all inline functions of whole units in their original order (TGT=gx). FILE: '<<<' old text '===' variant ... '>>>' ; blocks are combined; '-' = no variants |
| uvport.py | uvport.py FILE: put the first variant of every block of a uvar.py file into inl/gx/tmpl.h or lib.in |
| uvt.sh | uvt.sh FILE [UNITS]: all variants of FILE at once, compared with bg/uvar.pkl |
| v.py |  |
| v.sh |  |
| var.py | var.py TARGET [FILE] : many variants of one function in one compile; the variants (text with F__ as the function's name, separated by '===' lines, text before a line '//:' belongs to all) are compared with the original function; prints number of different inst |
| var2.py |  |
| vars.py | vars.py UNIT [REGEX] (TGT=gx default; for the libraries with DWARF in the retail ELF): variables of the functions of a unit: line:type name[register]; { } = nested blocks, <name ..> = inlined function's block when known. One line per function. |
| ver.py |  |
| vers.py |  |
| vers1.py |  |
| vf.py | vf.py MANGLED 'signature with NAME' < variants : many bodies as functions of one file, compared with the instructions of the original (TGT as usual). Variants: python expression on stdin that gives a list of bodies, or text blocks separated by '===' lines |
| volsearch.py | volsearch.py NEAR[,..] OUT [MAXSCORE] : which globals are volatile? Compiles the best draft of every open function with its scalar globals declared volatile and keeps the smallest set that makes the code better. |
| vr.sh | vr.sh OUT SKIP[,..] UNITS : ver.py in a frozen copy of the tools (env D=dir, default /root/wv; TGT VOPTS NP TL...); results go to /root/w/OUT; restart with the same arguments resumes (OUT.d); FRESH=1 starts again |
| vs.sh | vs.sh UNIT FUNC FILE.cpp(with choices) KEY N [N..] : side by side differences for choice KEY = N (others 0) |
| vt.py | vt.py UNIT FUNC [VFILE] : variants in parallel (2 processes), prints: key, really different lines (masks and offsets included), structural differences (registers masked), length. VFILE (default /tmp/vt.py) gets M (the master text) and defines V: list or dict o |
| vtab.py | vtab.py CLASS.. : vtables of FMOD classes from the split asm: offset, function (demangled), overriding class |
| vtest.sh | vtest.sh COMPILER OUT SKIP PRIOR [units]: do the drafts of PRIOR match with another compiler version? (copy in /root/wv) |
| vtl.py |  |
| vtn.py | vtn.py CLASS [OFF..] : names of the virtual functions of a Scaleform class by vtable offset (from the retail vtables); vt(CLASS) -> {off: name} |
| vto.py | vto.py UNIT [MASTER] : order of the symbols in .data (vtables, jump tables), original \| ours |
| vu.py | vu.py LIBPREFIX VER[,VER..] [MAXUNITS] [EXTRA FLAGS] : compile the checked-in sources of the project with other compiler versions and count the functions that equal the original object |
| waitw.sh |  |
| wasm.py | wasm.py HEADER.h [REGEX] : short asm of the weak functions of a header that have no text yet ('//?' lines); debug-only ones just with size |
| wchk.py |  |
| weakfix.sh | weakfix.sh : regenerate inl/weak.h + header until it compiles; functions that do not compile go to inl/weakbad.txt |
| weakgx.py | weakgx.py : /root/w/weakgx.pkl = {(class, method): set of 'w' (weak in the retail objects) / 's' (strong) / 'd' (only in the debug list)} plus sizes; class without template arguments as in DWARF text |
| webs.py |  |
| why.py | why.py NAME : after 'hf.py … put' with this function last: which relocation/bytes differ (reads the object in b/hf) |
| whyt.py | whyt.py FUNCTION-REGEX TEMPLATE-REGEX [OPT]: why the expansion of an inline function is not recognised: deepest mismatch for every start statement |
| wrap.py |  |
| wsrc.py | wsrc.py RESULT REGEX N [skip] : decompiled text of weak functions (matched first, then best drafts), one line each |
| wtxt.py | wtxt.py HEADER.h.. : ready cfg lines ('add CLASS:' blocks) for the trivial weak functions of a generated header that have no text yet (from the retail asm); the others are printed as comments |
| wv.py | wv.py UNIT FUNCS VARIANTFILE : variants of text replacements; file: blocks '### name' then pairs '<<<' old '===' new '>>>' ; prints scores |
| xd.py |  |

## tools/ee: Game code (debug info, debug map, Evil Engine sources, hand-written files)

| Script | What it does |
| --- | --- |
| acheck.py | acheck.py [FILE..] [-a] : number of assert macros of the natural functions against the debug build's sizes. d = original debug size - our debug size without any macro (instructions); one assert costs about 22..34, a warning 40..55, a DBprintf 5..10. Prints the |
| addc.py | addc.py CLASS < lines : insert member declarations (one per line, with or without '//+') before the closing '};' of 'struct CLASS' in h/types.h (first top level definition). Lines that exist already in the struct are skipped |
| addmem.py | addmem.py CLASS 'DECLARATION;' .. : adds member declarations to a class of h/types.h (in front of its closing brace, under the comment about the debug build's map file); Outer::Inner for nested classes; a declaration that is there already is skipped |
| alias.py | alias.py -> /root/ee/alias.pkl {name: qualified name}: types that the repositories have at file scope and WALL-E's debug info in a namespace or class (Sext::xMovePointAsset ..) |
| allcc.py | allcc.py SOURCE.cpp SYMBOL-REGEX [N] [FLAGS] : compiles a small test with every compiler of the project's folder (GC/* and Wii/*) and shows the first N instructions of the function for each different result |
| aln.py | aln.py FILE REGEX [-n] : inserts/removes blank lines in the functions of a natural file (only functions whose code is equal) so that the statements stand on their original lines (line table of the original); -n = only shows |
| anch.py | anch.py FILE BASENAME [N]: pooled objects (.data/.bss/.rodata) of a function of a natural file in the order in which the code generator meets them; the section whose THIRD object comes last gets its base register first |
| anitab.py | anitab.py SHEETFILE CLASS : natural text of CLASS::Type::CreateAnimTable from the generated text and the lines of the sheet |
| asall.py | asall.py OUT.pkl [K/M] [FILE..] : debug build (-O1 -inline off) of the natural files; for every function that the original debug map knows: number of assertions (static `_enabled`) and size, ours and original. asall.py show OUT.pkl.. [REGEX] : functions whose  |
| asg.py | asg.py SYMFILE REGEX [FROM TO] : simple assignments `this->member = constant/member` of a function of a sym.py output as lines (offset,'text') for mkb.py body files |
| asgr.py | asgr.py UNIT(RT00..NG02) FROM TO : raw list of the numbered statics and strings of the debug map between two numbers (numbers = last column of asu.py): __FUNCTION__ (length of the function's name), _enabled .., strings (length without the final 0) |
| asn.py | asn.py REGEX : assertions of the debug build (one static `_enabled` each) from the debug map: for inline functions the number and the lengths of condition/file strings; asn.py -s FROM TO : the statics `_enabled$N` / @LOCAL@..@_enabled between two addresses in  |
| asput.py | asput.py LISTFILE : puts assertions in front of the bodies of inline functions in h/types.h and gmsrc/h/eng.h. Lines of LISTFILE: `N TEXT-OF-THE-DEFINITION-UP-TO-THE-OPENING-PARENTHESIS \| cond ; cond ..` (N = number of definitions to change, normally 1; the te |
| asu.py | asu.py UNIT(RT00..RT04\|NG00..NG02) REGEX : assertions (statics _enabled / already_asserted / been_here) of ordinary functions in the debug build, from the numbered statics of the debug map. A function's __FUNCTION__ string gives the length of its name, the num |
| bb.py |  |
| bcnt.py |  |
| bigopen.py | bigopen.py [N] [REGEX] : the biggest open functions of the game code: size, debug words, file, name |
| blk.py | blk.py FUNCNAME : tree of the lexical blocks of a function in the original debug information, with the instruction range of every block (index of the first and last+1 instruction) and its variables |
| bt.py | bt.py [MAXBYTES] [FROMSIZE] [-f FILE-REGEX] : next open functions by size (smallest first) with decompiled text and locals; functions listed in /root/w/bt.skip are left out. Prints at most MAXBYTES (default 26000) |
| bvar.py | bvar.py SCRIPT.py FILE [NAME,..] : many variants of a code fragment as functions of ONE compile (0.2 s per variant). The script sets HEAD (text in front, optional), FN (function text with %(n)s = name and %(v)s = variant; the functions must be called zz_NAME)  |
| bvk.py | bvk.py SCRIPT.py FILE REGEX [BEFORE AFTER] : like bvar.py, prints for every variant the instructions around the first one that matches REGEX |
| bylin.py | bylin.py FILE REGEX [WIDTH] : pseudo C++ of the functions of a file (symh.py), one row per source line; rows of many parts (expanded functions) are shortened in the middle |
| calls.py | calls.py FILE REGEX [VARFILE] : the calls that are left in our code of the functions (for every variant of VARFILE, blocks as in gv.py) |
| cdat.py | cdat.py FILE REGEX : anonymous .rodata objects whose address is taken by functions of the original (aggregate initialisers): instruction, name, size, words as float / hex |
| cdis.py |  |
| clo.py | clo.py FILE REGEX : all inline functions that a function needs in the debug build (closure of the calls) with their sizes: ours \| original (from the debug map, '?' = the name is not in the map) |
| cmpd.py | cmpd.py SRC.cpp [flags]: compile a small source with the debug flags (or given flags) and print the code |
| cola.py | cola.py FILE SHORTNAME NEEDLE [CLASS=4]: order in which the allocator gives out the registers, for every section whose text contains NEEDLE (e.g. '79:' or an object name); V:register:object, only V numbers with saved registers and named ones unless ALL=1; GMTE |
| colc.py | colc.py FILE FUNC [CLASS=4]: order in which the register allocator gives out the registers (class 4 = general, 3 = float): last try; V number, register, object name; only callee-saved registers unless ALL=1; several functions with that name: BIG=1 the biggest  |
| colf.py | colf.py FILE FUNC NEEDLE [CLASS=4]: like colc.py, but for functions whose base name exists several times: only the sections with an object called NEEDLE (last one) |
| combo.py | combo.py TEMPLATE SYMBOL-REGEX WANT-REGEX [N/M] [FLAGS] : all combinations of the alternatives [[NAME:a\|b\|c]] (or [[NAME]] = repeated use of the same choice) in a small test; prints the ones whose code contains the wanted pattern and a table of the instruction |
| cpblk.py | copies a function that is expanded everywhere from a natural file (gmsrc/X.h.cpp) into a block of gmsrc/h/eng.h so that other files can use it python3 tools/ee/cpblk.py FILE NAME [NG\|NG01\|..] [-m MACRO ..] NAME = Class::name as in the definition; -m: macros of |
| cpp.py | Small C++ scanner for the Evil Engine repositories and for our own sources: strip(t), cond(t,defs) and scan(t) -> list of functions / declarations with scope, name, parameters, body. |
| cst.py | cst.py [FILE..] [n=MAXLINES] [w] : tries 'const' for every local variable with an initialiser and every pointer parameter of the open functions of the natural files (register numbers often depend on it). All open functions of a file are tested with one compila |
| ctxsub.py | ctxsub.py OLD NEW [-n] : replaces a declaration text in ctx.pkl everywhere (decl, need, ut ..): for a wrong type of an auto-declared variable, for example 'extern char *defaultSectionName;' -> 'extern const char *defaultSectionName;'; -n only counts. Rebuild t |
| ctxv.py | ctxv.py VARFILE : tries variants of a text block of gmsrc/h/eng.h. VARFILE: first block = OLD text, then blocks separated by '%%' = new texts (a line '# name' first). For every variant: lines that differ for the pairs given in the environment variable CHK='FIL |
| cutc.py | cutc.py N : makes the compiler copy Wii/0x4201_127cN whose code generator cuts a basic block after more than N instructions instead of 100 (N <= 127; only for experiments: tells where the original's blocks were cut; use with MWV=Wii/0x4201_127cN NOPCH=1) |
| cvshow.py | cvshow.py VARFILE N FILE REGEX : like ctxv.py, but shows the differences of the function for variant N |
| dall.py | dall.py OUT.pkl [N/M] : debug build (-O1 -inline off) of all natural files; collects for every function that the debug map knows: size in the map, our size, files. dall.py show OUT.pkl.. [REGEX] prints the functions of HEADERS (not defined by the natural file  |
| dat.py | dat.py REGEX [MAXBYTES] : data objects of the original program whose name matches REGEX: address, size, section, contents as words / floats / text |
| dbd.py | dbd.py REGEX [VARFILE] : code of the debug build (-O1 -inline off) of an inline function of h/types.h (with VARFILE = the last alternative compiled by izt.py stays in /tmp/dbg/izt.o); prints the instructions |
| dbo.py | dbo.py OBJ MANGLED-REGEX : disassembly of functions of an object file of the debug-size test (/tmp/dbg/*.o); without OBJ: the newest one |
| dcal.py | dcal.py [N] : calibration of the assert macros: debug size difference of matching natural functions against the macros that their text uses |
| dcal2.py | dcal2.py [FILE..] : check of the debug sizes with a model of the assert macros. Every file is compiled four times (dfm DBGMAC=K,KV,KW), so the size of each function is known as a linear function of the macro sizes; the macro sizes are fitted per file (string o |
| dd.py | dd.py FILE REGEX [N] : compact differences of functions of a natural file: original \| ours, only lines that differ (branch targets ignored; NR=1: register numbers and stack offsets too), with the instruction in front |
| dda.py | dda.py FILE REGEX [MAXLINES] : disassembly of OUR debug build (-O1 -inline off) of the functions of a natural file whose mangled name matches REGEX, with the size of the original debug build from the map (to see which words are missing). GMTEXT=file: other tex |
| ddecl.py | ddecl.py FILE : definitions of the static objects of a natural file that are missing in it (type from the debug info), in the original order |
| deadmr.py | deadmr.py DUMP : instructions of a PCode dump (pcd.py) whose defined virtual registers are never read (dead code that waits for the elimination in front of the register allocator) |
| deg.py | deg.py FILE FUNCNAME [V,V..] : degree of the virtual registers when the register allocator looks at them (K = 29 for general registers; a register whose degree is < K goes on the stack and gets its colour later than the ones behind it); with V numbers: the nei |
| dln.py | dln.py FUNC_REGEX [-s] : instructions of functions of the original with the source line (relative to the line of the function) from the line table; -s = only a summary per line (line: instructions) |
| dmap.py | dmap.py REGEX [N=20] [all] : N lines of the debug map from the first function whose demangled name matches (words, name); templates only with 'all' |
| dmc.py | dmc.py CLASSREGEX [NAMEREGEX] : all functions of a class in the debug map (each once): size in words and mangled name; CLASSREGEX is matched behind the '__' of the name, for example Q27Domains10BlobAddArg |
| dmiss.py | dmiss.py FILE FROM_REGEX TO_REGEX : functions of the debug map between two functions (first match of FROM .. first match of TO behind it) that our debug build of the natural file does not contain, and the functions of ours that stand in the unit's map elsewher |
| dmraw.py | dmraw.py REGEX [N] [BEFORE] : lines of the debug map as they are (also template functions, which dmap.py leaves out): size in words and mangled name, N lines from the first match on |
| dmsz.py | dmsz.py REGEX [-n] : debug sizes (in words) of all functions of the debug build's map whose mangled name matches REGEX, in the order of the map (the line number tells the neighbourhood, see dmraw.py); -n: demangled names |
| dorder.py | dorder.py FILE.. [-a] : static objects of a natural file in the original order (line, section, offset, size, type, name) with the offset in our object; '--' = missing in our object, '<<' = other distance than the object in front; without -a only sections with  |
| drycmp.py | drycmp.py NEW [OLD] : functions gained / lost between two dry runs of mksrc2 |
| ds.py | ds.py FILE [REGEX] [-0] : debug sizes of a natural file with names: 'ours - original' in instructions (names of the debug map; -0 also prints equal ones). Without REGEX: functions whose name contains the file name, or that stand in the file itself. |
| dstr.py | dstr.py ADDR COUNT : the strings a table of pointers in the game's data points to (REV0) |
| dsv.py | dsv.py VARFILE FILE REGEX [REGEX_GM] : debug sizes (dsx.py) for text variants of gmsrc/FILE.cpp (the file itself is not changed; three at a time); with REGEX_GM also the result of gm.py. VARFILE: blocks '@@ NAME' followed by 'OLD lines' / '=>' / 'NEW lines' (m |
| dsv2.py | dsv2.py VARFILE FILE MANGLED-REGEX : debug sizes (dda.py ... 0) for variants of ANY file: first line = path relative to /root/w (gmsrc/h/eng.h, h_w/types.h, gmsrc/X.cpp), then OLD ==== alternatives ---- ..; tries several hash seeds (the set of injected functio |
| dsx.py | dsx.py FILE [REGEX] [-0] : like ds.py, but the sizes are looked up in ALL objects of the debug map (header functions, e.g. of Havok). ds.py FILE [REGEX] [-0] : debug sizes of a natural file with names: 'ours - original' in instructions (names of the debug map; |
| dsym.py | dsym.py FILE SECTION [N] : symbols of a section (.data, .bss, .rodata) of our object of a natural file with offsets and sizes (first N), who refers to the anonymous ones |
| dsz.py | dsz.py FILE REGEX : debug sizes of the functions of a natural file (ours \| original's debug map) that match REGEX, equal ones too; run gm.py FILE -D first (or R=1 compiles again) |
| dwblk.py | dwblk.py FILE REGEX : blocks (expanded inline functions / scopes) of a function in the release DWARF with their address range as instruction numbers, original (o) and ours (w) next to each other |
| dwbv.py | dwbv.py VARFILE FILE REGEX : blocks of the release DWARF (dwblk.py) for text variants of gmsrc/FILE.cpp (format of gmf.py/dsv.py); left the original, then one column per variant (only variants that differ) |
| dwcmp.py |  |
| dwl.py | dwl.py FILE [FUNC_REGEX] [-a] : compiles the natural file gmsrc/FILE.cpp with debug information and compares the local variables and parameters of every function (names, types, places, declaration lines relative to the function) with the debug information of t |
| dwn.py | dwn.py [FILE..] : names of local variables and parameters of all natural files against the debug information of the original: 'orig <- mine' for variables that stand at the same place (order, type, location) but have another name; result also in /root/w/dwn.tx |
| dwo.py |  |
| dwsig.py | dwsig.py FILE REGEX : release DWARF of functions of a natural file as one line, original above ours: variables (name:register) and blocks with their nesting depth ("0{" = block of the function's outermost level, "1{" = nested ...). The blocks are the expanded  |
| dwt.py | dwt.py REGEX : struct/class/enum types of the original debug info (members, types, offsets, lines of declaration) |
| dwv.py |  |
| easy.py | easy.py [RATIO] [MINBYTES] : open game functions that consist mostly of expanded inline functions (release size in instructions >= RATIO x size of the debug build in words; default 1.6, 240 bytes) = short source texts, good next targets; same numbers as bigope |
| ena.py | ena.py REGEX : number of checks (xASSERT/xFAIL/xWARN, each has a static '_enabled') per function in the debug build; from the debug map |
| engv.py | engv.py NAME < spec > varfile : variants for gv.py of a block of h/eng.h. spec: pieces 'OLD\n=>\nNEW with [[a\|b]]' separated by lines '%%' |
| enums.py | enumerators of the repositories: name -> value; written into /root/ee/mac.pkl (macros, enumerators) |
| eport.py | tries the text of the Evil Engine repositories for the functions of the game: python3 tools/ee/eport.py OUT.pkl [-r REGEX] [-s ok,nm,no] [-u UNITS] [-v] [-e N] result: {unit:{mangled:(header,body lines,need,opts,(repo,file,line))}} of the functions that match  |
| ev.py | ev.py FILE REGEX VARFILE : like gv.py, but the alternatives replace text of gmsrc/h/eng.h and h/types.h (restored afterwards). VARFILE: blocks '@@E OLD' (eng.h) / '@@T OLD' (types.h) .. '@@ NEW' .. '@@', divided by '%%'; [[a\|b]] alternatives. Prints the number |
| evadd.py | evadd.py NAME.. : adds event names (eEvent...) that were found by their hash value to evn.pkl; HASH:NAME = name of another hash constant |
| evar.py | evar.py SPEC : variants of an inline function. SPEC (python): P = file (default gmsrc/h/eng.h), A = text there, V = {name: new text}, FILES = natural files, RX = functions to show, DB = [names whose debug size is shown] |
| evh.py |  |
| evn.py | evn.py VALUE.. : names of event numbers / type numbers; VALUE = hex, decimal or HI:LO (lis HI; addi LO) |
| ext.py | ext.py FILE NAME OUT <<< SPEC : takes the definition NAME (name or name(paramcount)) of gmsrc/FILE.cpp, applies the replacements of SPEC (OLD \\n=>\\n NEW, separated by '%%'; NEW with [[a\|b]] alternatives, '\|' of the text as '\\\|' inside of them) and writes a  |
| fc.py | fc.py FUNC_REGEX : the floating point and other constants that functions of the original load from .rodata, in order |
| files.py |  |
| filobj.py | filobj.py FILE: static objects (.data/.bss/.rodata named) that belong to a source file, in address order, with size and declaration (decl of ctx.pkl) |
| fl.py | fl.py FILE : all functions of a source file of the game in the order of their lines: line, size, debug size, state (nat = natural text matches, gen = generated text matches, open), name |
| flip.py | flip.py [FILE..] [n=MAXLINES] [w] : tries reference <-> pointer for every local variable that is only initialised (the compiler shares address calculations differently). Made from cst.py. All open functions of a file are tested with one compilation. w = write  |
| flist.py | flist.py FILE.cpp.. : functions of a source file in the order of their lines, from wl.pkl: line, size, state in the generated set, matching or OPEN, name; first line: path and unit (works for files that fl.py does not know) |
| fv.py | fv.py VA\|INDEX@VA : value of the constant that the lis/lfs pair at this place loads (REV0 main.dol) usage: fv.py FUNCVA LISINDEX LFSINDEX or fv.py @ADDRESS [N] |
| gasm.py | gasm.py FILE [REGEX] [-a] : compact asm of the functions of a game file that the natural file does not match yet (-a: all), with DWARF locals and debug size |
| gdbg.py | functions of the debug build of a game file in source order: python3 tools/ee/dbgf.py FILE (every function between the first and the last one that the debug info places in the file) list per unit: /root/ee/dbgl.pkl = {unit:[(address,size,mangled)]} |
| gm.py | gm.py FILE.. [-e N] [-a] : compiles natural game files (gmsrc/FILE.cpp) in the context of their unit and compares every function. -a = also list the functions that match |
| gmauto.py | gmauto.py FILE.. : functions with compile errors are switched off (#if 0 // !! error) until the file compiles; then the count. Functions that are switched off already stay so. |
| gmc2.py | gmc2.py SUFFIX : compares gmn.pkl / gmopen.txt with the result of another run (GMS=SUFFIX gmopen.py): functions lost and gained, open functions whose number of differing lines changed |
| gmcmp.py | gmcmp.py OLD [NEW=gmn.pkl] : functions lost / gained between two states of gmn.pkl |
| gmcount.py | gmcount.py [FILE..] : checks the natural game files gmsrc/*.cpp and stores the matching functions in gmn.pkl {file:{mangled:1}} |
| gmdefs.py |  |
| gmerr.py | gmerr.py REGEX [N] : lines of the switched-off functions whose message matches: compiles the file with this function switched on and prints the source line |
| gmf.py | gmf.py VARFILE FILE REGEX [N] : like gmv.py (text variants of gmsrc/FILE.cpp), but fast: compiled in the process, two at a time, the file itself is not touched (3 s per variant instead of 10). VARFILE: blocks '@@ NAME' / OLD lines / '=>' / NEW lines / '--' nex |
| gmlist.py | gmlist.py [FILE..] : state of all natural game files -> gml.pkl {file:(functions of the file {mangled:(size,lines\|None)},error)}; prints the functions that compile but differ, the closest first |
| gmopen.py | gmopen.py [FILE..] : open functions of the natural game files with the number of differing lines, smallest first -> /root/w/gmopen.txt; also refreshes gmn.pkl |
| gmport.py | first version of a natural game file: python3 tools/ee/gmport.py FILE.. -> gmsrc/FILE.cpp (never overwrites; -f = to stdout) text of the repositories where it matches, else our matching text with the new names, else the text of the repositories (marked), else  |
| gmset.py | gmset.py FILE < text : puts functions into a natural game file. The text holds function definitions; the definition with the same name (and as many parameters) in the file is replaced, a new one goes in front of the function named in the last line '//@before N |
| gmv.py | gmv.py VARFILE FILE REGEX [N] : text variants of gmsrc/FILE.cpp (format as in dsv.py): lines per function and the first N differing lines |
| goff.py | goff.py ['PRAGMA'] [FILE..] : compiles the natural game files with and without a pragma in front of the text and lists the functions that come closer with it |
| gperm.py | gperm.py FILE FUNC_REGEX [SECONDS=300] [SEED] : mutation search (mut.py) for one function of a natural game file. Improvements go to /root/w/np/g_FILE.FUNC.txt (score, then the body). env K=population, KEEP=1 all other functions stay |
| gra.py | gra.py FILE FUNCNAME OUT.pkl : interference graphs of all tries of the register allocator (class CL=4 general, 3 float; GMTEXT=text) into OUT.pkl, and a check of the model: simulate(..) gives the registers of our compile. As a module: load(p) -> list of (a,b,N |
| gradump.py | gdb script (python): the whole interference graph when the simplifier starts; environment PCFN = function, CL = class (4 general, 3 float), GROUT = output (pickle, list of tries) |
| grax.py |  |
| gsc.py |  |
| gsh.py | gsh.py FILE [REGEX] [-l] [-m MAX] : every open function of a natural game file: original assembly (compact, repeated library blocks cut) and the text that the file has for it. -l = only the list with sizes and differing lines |
| gt.py | gt.py REGEX : generated text (fin4.pkl, matched) of game functions; '~' = text that does not match (fin4.pkl.nm) |
| gu.py | gu.py REGEX : which generated texts (fin4.pkl) contain REGEX |
| gv.py | gv.py FILE REGEX VARFILE [w] : tries every combination of the alternatives of VARFILE in the natural game file gmsrc/FILE.cpp and compares the functions that match REGEX. VARFILE: function definitions separated by lines '%%'; [[a\|b\|c]] alternatives, [[N:a\|b]]  |
| gxc.py | gxc.py FILE REGEX : GX calls of the original function with their arguments (enum names), in order, with line offsets |
| hdl.py | hdl.py [REGEX] : inline functions of the game's debug build (in the map file, not in the ELF as functions of their own or only weak) that have no text in h/types.h / gmsrc/h/eng.h yet: size and name |
| hkgv.py | hkgv.py VARFILE FILE REGEX [FILE REGEX ..] : alternatives of functions of inl/hkg_math.h ('@@ OLD' .. '@@ NEW' .. '@@', alternatives divided by '%%' lines) tested with natural files: number of differing lines per function; the header is restored at the end ('w |
| hkvar.py | hkvar.py VARFILE FILE..: alternatives for a text of inl/hkg_math.h (OLD ==== alt ---- alt), each tested on FILEs after pch |
| hopen.py |  |
| idx.py | index of all functions of the Evil Engine repositories -> /root/ee/idx.pkl : {qualified name: [dict(repo,file,line,ret,params,ptext,quals,init,body,decl)]}, macros, classes |
| idz.py | idz.py VARFILE [w] : debug size of inline functions of h/types.h (or h/eng.h) for alternative texts. VARFILE: function definitions with [[a\|b\|c]] alternatives, separated by '%%'; every combination is compiled without inlining (-O1 -inline off) and its size com |
| inl.py | inl.py FILE [REGEX] : what the compiler's inliner did in a natural file: complexity of every function before and after the expansion of its calls (traced in the compiler with gdb). The compiler (_CInline_CallGraphInlining) takes back ALL expansions of a functi |
| inl2.py | inl2.py FILE REGEX : the decisions of the inliner for NESTED calls of the functions REGEX: pass (1: calls inside of expanded functions, 2: inside of those ..), complexity of the callee, expanded or not. Rule (level 0): pass 0 expands every inlinable call; pass |
| inlsz.py | inlsz.py [REGEX] : all inline functions of h/types.h (and gmsrc/h/eng.h) compiled out of line without optimisation of inlining, sizes compared with the debug build's map file: the text of an inline function decides about the registers of its users, so every di |
| inlt.py | inlt.py FILE [MIN] : every trace line of the inliner for a natural file in the compiler's order (complexity before -> after), also functions that share a short name (inl.py keeps only the last one of a name) |
| insn.py | insn.py MASKHEX VALUEHEX [PYEXPR on w] : functions of the original (game code) that contain an instruction w with w & mask == value; natural matched ones with * |
| irb.py | irb.py FILE "Class::Func" MARK [OUT] : IR log (irone.py, dbf compiler) of ONE function of a natural file: the part between two "Starting function" lines whose text contains MARK (a name of a local variable, for functions that share a short name) is written to  |
| irlog.py | irlog.py FILE REGEX [dbf] : log of the compiler's IR optimiser for the functions of a natural file whose mangled name matches REGEX (compiler with the log switched on; dbf = with the flow graph after every phase) |
| irone.py | irone.py FILE FUNCTEXT [FUNCTEXT..] > LOG : IR log (dbf compiler) of a natural file that is reduced to the functions whose definition line contains one of the texts (inline helper functions 'inlined everywhere' stay); the file itself is not changed |
| irphase.py | irphase.py LOGFILE REGEX.. : for every object/regex: the phase of the IR dump (irlog.py FILE FUNC dbf all raw > LOGFILE) in which it appears first and the lines around it |
| irq.py |  |
| irw.py | irw.py FILE SHORTNAME OUT : IR log (dbf compiler) of the functions SHORTNAME of a natural file, compiled as the WHOLE file (irb.py/irone.py reduce the file first and fail when the function is then not emitted); parts are written to OUT.1, OUT.2 .. in the order |
| irx.py | irx.py LOGFILE [N] [MAX] : assignments of dump number N (default: last; 1 = first) of an IR log with dumps (irlog.py FILE REGEX dbf > LOGFILE) as expressions |
| izt.py | izt.py REGEX VARFILE [w] : debug sizes of inline functions of h/types.h for alternatives ('@@ OLD' .. '@@ NEW' .. '@@' blocks with [[a\|b\|c]], [[N:a\|b]]; blocks separated by '%%'). Every alternative is compiled without inlining (-O1 -inline off); prints the fun |
| jt.py | jt.py UNIT MANGLED\|REGEX : jump tables that an original function uses (UNIT = RT03, NG01 ..): entry number -> instruction number in the function |
| loc.py | loc.py FUNC_REGEX.. : local variables of functions of the original with their places (stack offset or register) from the debug information of the ELF |
| loc0.py |  |
| loopv.py |  |
| lte.py | lte.py FILE MANGLED-REGEX [FROM TO] : entries of the line table (instruction:+line) of our object (natural file with debug information) next to the original's; '-' = no entry of its own |
| meth.py |  |
| mini.py | mini.py FILE.cpp [REGEX] : compiles a small stand-alone file with the flags of the game code (RT part) and prints the disassembly of the functions that match REGEX. Extra compiler options in OPT. |
| miniv.py | miniv.py FILE.cpp [REGEX] : like mini.py, but prints the local variables with their registers (DWARF) of the small stand-alone file |
| mkas.py |  |
| mkb.py |  |
| mkctx.py | context for natural game files: /root/ee/ctx.pkl = dict(decl={base name:[(mangled,text)]}, file={game file:(unit,[mangled in line order])}, pool={unit:text}, ut={unit:unit text}, need={mangled:[declaration lines]}) |
| mkeng.py | inline functions of the engine headers: text of the repositories for every function of the debug map that comes from a header; checked by the size in the debug build. python3 tools/ee/mkeng.py -> gmsrc/h/eng_auto.h (exact ones), /root/ee/eng.pkl {mangled:(stat |
| mkeng2.py | the inline functions that h/types.h defines itself ('//@ name' blocks): text of the repositories with the same debug size -> /root/ee/eng2.pkl {mangled:(state,ours,original,header,body,repo,file,line)} |
| mkeng3.py | mkeng3.py [-n] : the inline functions of the headers that are not verified yet (eng.pkl: error / differs), compiled in the context of the game files (types, hand-written blocks of eng.h, verified blocks); new exact ones go into eng.pkl + engb.pkl. All function |
| mkengb.py | blocks of the verified inline functions: /root/ee/engb.pkl = [(mangled, base name, qualified name, text)] in the order callee before caller; from /root/ee/eng.pkl (state exact) |
| mkgv.py | mkgv.py : global variables of the original by address from the debug information -> /root/ee/gv.pkl {address: (name, compile unit, source file, line, section, [symbols], size)} |
| moff.py | moff.py TYPE OFFSET.. : member path at an offset of a type (debug information); without offsets: the layout |
| names.py | real names for the placeholders (a0, t1, v2 ..) of the generated game functions. python3 tools/ee/names.py IN.pkl OUT.pkl [REPORT] (IN.pkl + IN.pkl.nm as written by merge.py; needs /root/ee/wl.pkl and /root/ee/idx.pkl) order of the evidence: 1 debug info of WA |
| nat.py | nat.py : makes the decompiled text of pc.py shorter and closer to the original spelling (used by sh.py): member names for raw offsets, structure copies, virtual functions, names of events and types, unused temporaries; one source line that expands to more than |
| natgen.py | natgen.py [FILE..] : puts the generated text of open functions (fin4.pkl.nm, names replaced) into the natural files, marked '// ~ generated'. Files without natural text are created. |
| natx.py |  |
| nbclr.py | nbclr.py FILE.. \| -s : forgets the functions that were marked as 'do not compile here' for these natural files (natbad.pkl); -s only shows the counts |
| nbr.py | gdb script (python): neighbours of virtual registers in the interference graph when the simplifier looks at them the first time; environment PCFN = function, PCV = list of numbers |
| near.py | near.py FUNC_REGEX [BEFORE AFTER] : the functions around FUNC in the debug build's map file (header functions stand behind their first user) |
| norig.py | norig.py [-x] : origin of every parameter and local variable of the natural game files (gmsrc/*.cpp, gmsrc/h/eng.h) -> /root/w/names.tsv columns: file, function, kind (param/local/static), name, origin (debug = debug information of WALL-E for this function, ma |
| nrv.py | nrv.py VARFILE FILE REGEX [MAX] : like gv.py, but the number of lines that differ without looking at registers (dd.py NR=1) for every combination; restores the file, eng.h and types.h |
| oasl.py | oasl.py ASMFILE FROM TO [WIDTH] : output of oasm.py as one row per line entry (instructions joined with ';', shortened names) |
| oasm.py | oasm.py REGEX [OUT] : assembly of functions of the original with the line offset of the original in front of the first instruction of each line entry ('+N'); long runs of equal text stay readable with grep/sed on OUT |
| oasm2.py |  |
| ocol.py | ocol.py MANGLED-REGEX [COLS=4] [FROM TO] - original listing (oasm.py) printed in COLS columns; FROM/TO = instruction range |
| od.py |  |
| ol.py | ol.py FILE REGEX [-a\|-s] (-s: one line per function, "original line>our line") : compiles the natural file with line information and shows the instructions of a function by source line: original (relative to its first line) \| ours; only different lines unless  |
| olt.py | olt.py REGEX : line table of the original for functions (name regex, mangled or readable; all WAD units): instruction number:line relative to the function's line. No natural file is necessary. |
| one.py |  |
| onecc.py | onecc.py VARFILE SYMBOL-REGEX WANT-REGEX [FLAGS] [COMPILER]: compiles variants of a small test (VARFILE: base text, then blocks '@@ NAME' with OLD lines / '=>' / NEW lines / '--' next pair) with the work compiler and prints for each variant whether the functio |
| our.py | our.py FILE REGEX [FROM TO] : our compiled code of a function of a natural file, four instructions per line (ORIG=1 the original) |
| ourt.py | our release code of a function in columns (like ocol.py for the original) python3 tools/ee/ourt.py FILE MANGLED-REGEX [COLUMNS [FROM TO]] GMTEXT=file: other text, HDIR=copy of the headers |
| ourtx.py | the complete text that is compiled for a natural file (with everything that is injected) python3 tools/ee/ourtx.py FILE [REGEX [LINES]] (text: /tmp/ourtx_FILE.cpp) GMTEXT, HDIR as in ourt.py |
| ov.py | ov.py FILE REGEX [TEXTFILE] : local variables + registers of OUR compile of the natural file (-sym dwarf-2) below those of the original (names must be the same) |
| pc.py | pc.py FILE [REGEX] [-a] [-o OPT,OPT] : decompiled text of the open functions of a game source file with the original line numbers (+N = relative to the function), parameters and locals of the debug info -a = also functions that match already |
| pcd.py | pcd.py FILE FUNCNAME [ADDR] : PCode of a function of a natural game file as it goes into the register allocator (virtual registers, '!' = defined); result in /tmp/pcd.txt (.2 = second try after spilling). ADDR: other break point, e.g. 5b3560 (before the global |
| pcdump.py | gdb script (python): dumps the PCode of one function in front of the register allocation (GPR class): environment PCFN = function name, PCAT = hex address of the break point (default: buildinterferencegraph), PCOUT = output file |
| pch.py | pch.py [-x] : builds h/allhkb.mch from h/types.h, prints the errors with their lines; -x = removes the lines of h/types.h that have errors (only lines that end with '; //+') and tries again |
| pcount.py | pcount.py FILE FUNCNAME REGEX : number of PCode instructions matching REGEX (e.g. 'STFS.*distResult') in front of every pass of the code generator's optimiser (shows which pass removes them); PCLN=n: also the first n matching lines when they change |
| pcount_gdb.py |  |
| plan.py | plan.py [N] : game source files with functions that are open in both sets (generated, natural): number, bytes, natural file (n = yes, x = does not compile), functions with repository text |
| poolcmp.py | poolcmp.py FILE FROM TO : constant pool (.rodata) of our object of a natural file beside the original, first differences (functions of other files that are put in front can add constants -> //@noinj) |
| prg.py | prg.py FILE FUNCNAME 'HEAD TEXT' 'PRAGMA' [N] : compiles gmsrc/FILE.cpp with '#pragma PRAGMA' in front of the function whose definition starts with HEAD TEXT and shows the first N differing lines (own test of the options of the optimiser; several pragmas divid |
| pstr.py | pstr.py UNIT(RT04\|NG02..) BASEHEX OFF[,OFF..] \| FROM-TO : strings of the string pool (.rodata + BASE + OFF) of an original WAD object |
| q2.py |  |
| rawv.py | rawv.py VARFILE FILE BASENAME [MIN] [PART] : raw PCode block sizes (before the global optimiser) of the variants of a text (format of gmf.py): for every variant the blocks with more than MIN instructions (default 60) with number of instructions and last instru |
| redu.py | rd(FILE): text of a natural file; with the environment variable ONLY='text;text' reduced to the functions whose definition line contains one of the texts (functions marked 'inlined everywhere' stay) |
| refs.py |  |
| regonly.py | regonly.py [FILE..] : open functions of the natural files whose code differs from the original only in register numbers / stack offsets (candidates for pcd.py/deg.py); writes regonly.txt |
| rmap.py | rmap.py FILE REGEX [ALL=1]: register webs of a function: original register -> our register, per definition (aligned like dd.py); only webs with callee-saved registers unless ALL=1; '*' = different |
| rp.py | rp.py FILE < text : replaces (or uncomments) functions of a natural file. Input: blocks '@@ NAME' (regex-free name as written in front of the parameter list; 'NAME#2' = second definition) followed by the new text. '@@ + ' inserts the text at the top, '@@ - NAM |
| rt.py | rt.py NAME [REPO]: text of a function (qualified or simple name) in the Evil Engine repositories: rat first, then the others that differ in length |
| rtplan.py | rtplan.py [N]: open functions (neither generated nor natural text matches) that have a text in the Evil Engine repositories, largest first: size, file, function, length of the text, repository |
| sbs.py | sbs.py FILE REGEX FROM TO: original \| ours side by side by index (no alignment) |
| sh.py | sh.py FILE [REGEX] [-a] : decompiled text (pc/FILE.txt) of the open functions + locals of the debug info ('DW': type name+line, {} = nested block); functions that match in the meantime are left out (-a = all); shortened by nat.py (-raw: not, -full: long expans |
| shl.py | shl.py SHEET FUNCREGEX [N N ..] [A-B] : complete lines '+N:' of the functions of a sheet (ws.py) whose header line matches; without numbers the whole function |
| shp.py |  |
| shs.py | shs.py SHEETFILE REGEX [WIDTH] : functions of a sheet file (ws.py output) whose header line matches, lines cut to WIDTH |
| shv.py | shv.py FILE REGEX VARFILE IDX.. : shows the comparison for one combination of a gv.py variant file |
| shw.py |  |
| shw14.py | shw14.py VARFILE FILE REGEX i,j,k [N]: diff of single alternatives of the label A of a gv.py file; restores the file, eng.h and types.h afterwards |
| sit.py |  |
| spl.py | spl.py FILE FUNCNAME [V,V..] : the spill candidates of the register allocator, last try: V, cost, degree, cost/degree and flags of every node that is left when no register has a degree < K; '>' = the one that is pushed (the lowest cost/degree; pushed first = c |
| srch.py |  |
| srch2.py |  |
| srch3.py |  |
| srtv.py | srtv.py VARFILE : variants of std::sort/std::__sort132 of the C++ library in a small stand-alone file (T = 8 bytes, comparison and swap not expanded, like ShaderRefEntry of MaterialDepot.cpp). VARFILE = text of the function with alternatives [[a\|\|b\|\|c]]; print |
| st.py | st.py NAME.. : definition of a type in h/types.h (qualified names allowed), with offsets of the members where they are simple |
| stk.py | gdb script: at every hit of the functions named in STKFN (addresses hex, comma) prints the chain of return addresses found on the stack (compiler 127); STKMAX hits |
| strd.py | strd.py FILE MANGLED-REGEX [CONTEXT] [-l] : STRUCTURAL differences of a function (registers are ignored, stack offsets are replaced by sp#): left the original, right ours, with the lines of both line tables; for big functions whose registers are still complete |
| strv.py | strv.py VARFILE FILE MANGLED-REGEX : number of structural differences (strd.py: registers ignored) for text variants of gmsrc/FILE.cpp (format of gmf.py/dsv.py) |
| swt.py | swt.py SHEET REG [EVN]: cases of a switch that is compiled as a compare tree: value, event name, target instruction and its line offset (sheet of ws.py -a -r) |
| sym.py | sym.py FILE REGEX [-a] [-n WIDTH] : readable pseudo C++ of functions of the original (symbolic execution of the release code): member names, constants, calls with arguments, grouped by basic block and source line (+N = line relative to the function); zSceneFin |
| symh.py | symh.py FILE REGEX [WIDTH] : like sym.py -a, but the expanded heap code (operator delete / FreeGlobalHeap) is cut out |
| tc.py | tc.py FILE.cpp [REGEX] : compiles a small test file with the flags of the game and prints the instructions |
| tn.py | tn.py FILE SNIPPET.cpp [REGEX] : compiles a piece of code like a natural file of the unit FILE (with h/types.h, eng.h ..) and prints the instructions of the functions that match REGEX (default: test). In the snippet '@@T OLD .. @@ NEW .. @@' replaces text of h |
| ts.py | ts.py : sizes (complexities) of inline functions of a snippet: every function testa* called once |
| txv.py | variants of a whole natural file made by a small python script; for structure variants that gmf.py (text blocks) cannot express python3 tools/ee/txv.py SCRIPT.py FILE MANGLED-REGEX SCRIPT fills V[name]=text; it can use base (text of gmsrc/FILE.cpp or of GMTEXT |
| tyv.py | tyv.py VARFILE FILE.. [-w REGEX] [-T N] : variants of h_w/types.h (or another header) with SEVERAL replacements each. VARFILE: first line = path relative to /root/w (h_w/types.h), then variants '@@ NAME', in each any number of 'OLD lines' '=>' 'NEW lines' '--' |
| verdif.py | verdif.py [MAX] [VERSION] [HDIR] : near misses of the natural files (gmopen.txt, up to MAX lines): which of the differing original instructions does another compiler version get right? (default GC/3.0a5.2 with the headers h_a5) |
| vfa.py | vfa.py : merges the results of vfb.py (vfout/*.json) into the natural files where the text of the function is still the same |
| vfb.py | vfb.py [SECONDS=40] [MAXDIFF=200] : runs vf.py over all open functions of natural files (gmopen.txt) that have vector calls, results to vfout/ (merge: vfa.py). Finished ones are remembered in vfout/done.txt (FILE FN text hash) |
| vfm.py | vfm.py FILE FUNC_REGEX [SECONDS=120] [w] : looks for the spelling of the vector/matrix/accessor calls of one natural game function: the library has several forms of the same operation (pointer call, reference call, member function, operator; frame->dpos / setD |
| vof.py | vof.py FILE FUNCNAME PCODE-REGEX TEXT.cpp .. : virtual register (group 1 of the regex) and object name of a value just before the register allocation, for several texts; e.g. 'STW +r\\d+ (r\\d+) 200' |
| vtb.py | vtb.py CLASS-REGEX [SLOT..] : virtual function tables of the original: slot number (as in the VObj_x_N names: byte offset/4) and function |
| vto.py | vto.py CLASSMANGLED(12GFxMovieRoot) : vtable of a library class from the split original objects: slot offset, symbol |
| wf.py | wf.py FILE < text : writes functions into a natural file (gmsrc/FILE.cpp, created if absent). Every function of the input replaces the one with the same name and parameter types ('#if 0' blocks around it go away) or is inserted at its place (original line numb |
| wfm.py | wfm.py < text : several natural files at once; '//@@ FILE' starts the text for gmsrc/FILE.cpp (wf.py). Then the files are compiled and the functions of the input are reported |
| wgt.py | wgt.py FILE [-d 'DECLARATIONS'] 'STATEMENT' .. : weight of statements for the whole-function inliner, measured with the original compiler inside the natural file gmsrc/FILE.cpp. A test function behind the text contains the declarations, the statement and N fil |
| wl.py | list of all game functions: /root/ee/wl.pkl = [dict(u,ui,n,q,args,const,file,line,size,st,h,b,need,opt,dw)]; st = ok\|nm\|no; dw = DWARF names of the parameters in order (None = no name) |
| ws.py | ws.py FILE [FUNC_REGEX] [-r] [-n] : work sheet of functions of the original: parameters and local variables with declaration lines (relative to the line of the function) and places, the instructions grouped by source line (line table), constants, repository te |
| wsl.py | wsl.py SHEETFILE [FROM] [TO] : sheet of ws.py sorted by source line, constants resolved shorter |
| wt.py | wt.py : library to measure how far a function is below/above the limit of the whole-function inliner. use: from wt import *; M=Meas('xDecal','intersect_env(',ANCHOR_TEXT,STATEMENT); M.cap(text) = number of additional simple statements that still fit (-1: too l |
| xc.py | xc.py FROM TO [COLS] : disassembly of the compiler between two addresses (hex), compact, with symbol names |
| xcf.py | xcf.py DISFILE FROM TO : compact listing (3 instructions a line) of a part of a disassembly file, e.g. /tmp/a5.dis 634ae0 635100 |
| xda.py | xda.py VARFILE FILE REGEX : as xgd.py (same VARFILE), but prints the debug sizes from dda.py ("ours N original M"), also for functions whose name is not in the map (template arguments with another scope). |
| xgd.py | xgd.py VARFILE FILE REGEX : as xgv.py (same VARFILE), but prints the exact debug sizes (dsx.py) of the functions that match REGEX for every alternative. |
| xgv.py | xgv.py VARFILE FILE.. [-D REGEX] [-d REGEX N] [-w REGEX] : alternatives for a text in ANOTHER natural file (or header) than the tested ones. VARFILE: first line = path of the file to change (relative to /root/w); then the OLD text, a line '====', the alternati |
| xhc.py |  |
| xref.py | xref.py REGEX [MAX] : functions of the original program whose code refers to a symbol (data or function) that matches REGEX; from the relocations of the split objects |

## tools/cp: Export to the project

| Script | What it does |
| --- | --- |
| cumatch.py | which functions match inside every cu file (current compiler settings) |
| dbas.py |  |
| dbrule.py |  |
| dfirst.py | dfirst.py FILE.. : functions with a constant .data distance: tries //@first .data |
| gamecp.sh | names: debug info, Evil Engine repositories, own ones (ledger in /root/ee/ledger.pkl) |
| hwcomp.py | hwcomp.py : compiles every natural game file once with its own tag; keeps text and object in /tmp/hwx/g_FILE/WADnn.{cpp,o} |
| hwexp.py | hwexp.py [write] : contexts of the hand-written game files for the build of the project (config/handwritten/context.tar.xz), from the texts of hwcomp.py (/tmp/hwx). Run natexp.py write and natinc.py first (tree files, include/engine). |
| lay.py | lay.py FILE.. : objects of .data/.bss of a natural object with an offset that differs from the original |
| lay2.py |  |
| libcp.sh |  |
| mancheck.py | mancheck.py ROOT MANIFEST : (runs on the user's computer) compares the files of the project folder with manifest.json |
| manifest.py | manifest.py : list of all files of the project's last commit with their md5 (without CR) -> /mnt/user-data/outputs/manifest.json; copied to the user's folder with a checkpoint and checked there with mancheck.py |
| natexp.py | natexp.py : hand-written game files (gmsrc) -> project: src/<original path>; the machine-written versions of the same files move to src/generated; headers to include/engine; list of the names of my own. Run it on a clean project tree (git), see README of the p |
| natinc.py | natinc.py : headers of the hand-written game files -> include/engine, list of the origin of the names -> docs/names.md, docs/names_mine.tsv |
| nodes.py | nodes.py : static objects with a destructor (12 bytes of the chain of __register_global_object stand in front of them) -> /root/w/ctornode.txt; from the objects in /tmp/hwx and /tmp/dfpy_ro* |
| offcnt.py | offcnt.py [SAVE.json] : functions of the hand-written files that match in the workspace (gmn.pkl) but do not count at 100 % in build/REV0/report.json, per file; SAVE.json = list of all functions at 100 % per unit (for repcmp.py style comparisons) |
| own.py |  |
| patch_compilers_new.py | Makes the four compiler variants that this project needs from stock CodeWarrior builds. python tools/patch_compilers.py COMPILERS_DIR [--stamp FILE] The game, Havok, Scaleform and the C library were built with CodeWarrior builds that nobody has archived. They  |
| rawoff.py |  |
| rawone.py | rawone.py FILE.. : natural files compiled anew, matched functions with raw differences (offsets) |
| rev12.sh |  |
| saveall.py | saveall.py : scripts, notes and working data of the decompilation for the user's project folder: tools/decompiler/{README.md,INDEX.md,NOTES.md,scripts.tar.xz} (in git) and state.tar.xz (not in git, /mnt/user-data/outputs) Restore: unpack scripts.tar.xz and sta |
