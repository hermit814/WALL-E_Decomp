// OSSync.c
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

// Functions and globals defined in other units, or later in this one
void __OSSystemCallVectorStart(void);
void __OSSystemCallVectorEnd(void);

// 0x80325084, size 0x20
asm void SystemCallVector(void) {
    nofralloc
    mfspr r9, 1008
    ori r10, r9, 0x8
    mtspr 1008, r10
    isync
    sync
    mtspr 1008, r9
    rfi
    nop
}

// 0x803250A4, size 0x60
void __OSInitSystemCall(void) {
    memcpy((void *)0x80000c00, __OSSystemCallVectorStart, (u32)__OSSystemCallVectorEnd - (u32)__OSSystemCallVectorStart);
    DCFlushRangeNoSync((void *)0x80000c00, 0x100);
    asm { sync }
    ICInvalidateRange((void *)0x80000c00, 0x100);
}
