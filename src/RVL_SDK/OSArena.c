// OSArena.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
#define ROUND(n, a) (((u32)(n) + (a) - 1) & ~((a) - 1))

// Functions and globals defined in other units, or later in this one
extern void *__OSArenaLo;
extern int __OSArenaHi;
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
#define __OSArenaLo (*(int (*))&__OSArenaLo)
void *OSGetMEM1ArenaLo(void) {
    return (void *)__OSArenaLo;
}
#undef __OSArenaLo

// 0x8031DB38, size 0x8
void *OSGetMEM2ArenaLo(void) {
    return (void *)s_mem2ArenaLo;
}

// 0x8031DB40, size 0x8
#define __OSArenaLo (*(int (*))&__OSArenaLo)
int OSGetArenaLo(void) {
    return __OSArenaLo;
}
#undef __OSArenaLo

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
#define __OSArenaLo (*(int (*))&__OSArenaLo)
void OSSetMEM1ArenaLo(int a0) {
    __OSArenaLo = a0;
}
#undef __OSArenaLo

// 0x8031DB68, size 0x8
void OSSetMEM2ArenaLo(int a0) {
    s_mem2ArenaLo = a0;
}

// 0x8031DB70, size 0x8
#define __OSArenaLo (*(int (*))&__OSArenaLo)
void OSSetArenaLo(int a0) {
    __OSArenaLo = a0;
}
#undef __OSArenaLo

// 0x8031DB78, size 0x34
void *OSAllocFromMEM1ArenaLo(u32 size, u32 align) {
    void *ptr;
    u8 *lo;
    ptr = __OSArenaLo;
    lo = ptr = (void *)ROUND(ptr, align);
    lo += size;
    lo = (u8 *)ROUND(lo, align);
    __OSArenaLo = lo;
    return ptr;
}
