// OSArena.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int __OSArenaHi;
extern int __OSArenaLo;
extern int s_mem2ArenaHi;
extern int s_mem2ArenaLo;

// 0x8031DB18, size 0x8
void *OSGetMEM1ArenaHi(void) {
    return (void *)__OSArenaHi;
}

// 0x8031DB20, size 0x8
void *OSGetMEM2ArenaHi(void) {
    return (void *)s_mem2ArenaHi;
}

// 0x8031DB28, size 0x8
int OSGetArenaHi(void) {
    return __OSArenaHi;
}

// 0x8031DB30, size 0x8
void *OSGetMEM1ArenaLo(void) {
    return (void *)__OSArenaLo;
}

// 0x8031DB38, size 0x8
void *OSGetMEM2ArenaLo(void) {
    return (void *)s_mem2ArenaLo;
}

// 0x8031DB40, size 0x8
int OSGetArenaLo(void) {
    return __OSArenaLo;
}

// 0x8031DB48, size 0x8
void OSSetMEM1ArenaHi(int a0) {
    __OSArenaHi = a0;
}

// 0x8031DB50, size 0x8
void OSSetMEM2ArenaHi(int a0) {
    s_mem2ArenaHi = a0;
}

// 0x8031DB58, size 0x8
void OSSetArenaHi(int a0) {
    __OSArenaHi = a0;
}

// 0x8031DB60, size 0x8
void OSSetMEM1ArenaLo(int a0) {
    __OSArenaLo = a0;
}

// 0x8031DB68, size 0x8
void OSSetMEM2ArenaLo(int a0) {
    s_mem2ArenaLo = a0;
}

// 0x8031DB70, size 0x8
void OSSetArenaLo(int a0) {
    __OSArenaLo = a0;
}

#ifdef NON_MATCHING
// 0x8031DB78, size 0x34. Compiles, but does not match the original code.
void *OSAllocFromMEM1ArenaLo(int a0, int a1) {
    int t1 = a1 - 1;
    int t2 = ~(t1 | t1) & (a1 + __OSArenaLo - 1);
    __OSArenaLo = ~(t1 | t1) & (t2 + a0 + a1 - 1);
    return (void *)t2;
}
#endif
