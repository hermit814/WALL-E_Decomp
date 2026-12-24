// OSAudioSystem.c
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
#define ACR(o) (*(volatile u32 *)(0xcd800000 + (o)))
#define US(t) (((t) * 8) / ((*(u32 *)0x800000f8 / 4) / 125000))

// Functions and globals defined in other units, or later in this one
u32 OSGetTick(void);
void *OSGetArenaHi(void);
void __AIClockInit(u32 flag);
extern BOOL __OSInIPL;
extern u8 DSPInitCode[128];
volatile u16 __DSPRegs[32] : 0xcc005000;

// 0x8031DBAC, size 0x220
void __AIClockInit(u32 flag) {
    u32 r, t;
    r = ACR(0x180);
    r &= ~0x100;
    r |= flag << 8;
    r &= ~0x80;
    ACR(0x180) = r;
    r = ACR(0x1d0);
    r &= ~0x80000000;
    r &= ~0x40000000;
    ACR(0x1d0) = r;
    t = OSGetTick();
    while (US(OSGetTick() - t) < 100) ;
    if (flag == 0) {
        r = ACR(0x1cc);
        r &= ~0x3ffc0;
        r |= 0xfc0;
        r &= ~0x3f;
        r |= 0;
        r &= ~0x7fc0000;
        r |= 0x4640000;
        ACR(0x1cc) = r;
    } else {
        r = ACR(0x1cc);
        r &= ~0x3ffc0;
        r |= 0xffc0;
        r &= ~0x3f;
        r |= 0xe;
        r &= ~0x7fc0000;
        r |= 0x4b00000;
        ACR(0x1cc) = r;
    }
    t = OSGetTick();
    while (US(OSGetTick() - t) < 100) ;
    r = ACR(0x1d0);
    r &= ~0x10000000;
    ACR(0x1d0) = r;
    t = OSGetTick();
    while (US(OSGetTick() - t) < 1000) ;
    r = ACR(0x1d0);
    r &= ~0x40000000;
    r |= 0x40000000;
    ACR(0x1d0) = r;
    t = OSGetTick();
    while (US(OSGetTick() - t) < 1000) ;
    r = ACR(0x1d0);
    r &= ~0x80000000;
    r |= 0x80000000;
    ACR(0x1d0) = r;
    t = OSGetTick();
    while (US(OSGetTick() - t) < 1000) ;
}

// 0x8031DDCC, size 0x1C8
void __OSInitAudioSystem(void) {
    u16 r;
    u32 t;
    if (!__OSInIPL) __AIClockInit(1);
    memcpy((void *)((u32)OSGetArenaHi() - 128), (void *)0x81000000, 128);
    memcpy((void *)0x81000000, DSPInitCode, 128);
    DCFlushRange((void *)0x81000000, 128);
    __DSPRegs[9] = 0x43;
    __DSPRegs[5] = 0x8ac;
    __DSPRegs[5] |= 1;
    while (__DSPRegs[5] & 1) ;
    __DSPRegs[0] = 0;
    while (((__DSPRegs[2] << 16) | __DSPRegs[3]) & 0x80000000) ;
    *(volatile u32 *)&__DSPRegs[16] = 0x1000000;
    *(volatile u32 *)&__DSPRegs[18] = 0;
    *(volatile u32 *)&__DSPRegs[20] = 0x20;
    r = __DSPRegs[5];
    while (!(r & 0x20)) r = __DSPRegs[5];
    __DSPRegs[5] = r;
    t = OSGetTick();
    while ((s32)(OSGetTick() - t) < 0x892) ;
    *(volatile u32 *)&__DSPRegs[16] = 0x1000000;
    *(volatile u32 *)&__DSPRegs[18] = 0;
    *(volatile u32 *)&__DSPRegs[20] = 0x20;
    r = __DSPRegs[5];
    while (!(r & 0x20)) r = __DSPRegs[5];
    __DSPRegs[5] = r;
    __DSPRegs[5] &= ~0x800;
    while (__DSPRegs[5] & 0x400) ;
    __DSPRegs[5] &= ~4;
    r = __DSPRegs[2];
    while (!(r & 0x8000)) r = __DSPRegs[2];
    (void)__DSPRegs[3];
    __DSPRegs[5] |= 4;
    __DSPRegs[5] = 0x8ac;
    __DSPRegs[5] |= 1;
    while (__DSPRegs[5] & 1) ;
    memcpy((void *)0x81000000, (void *)((u32)OSGetArenaHi() - 128), 128);
}

// 0x8031DF94, size 0xCC
#define OSGetTick ((int (*)(void))OSGetTick)
void __OSStopAudioSystem(void) {
    *(volatile unsigned short *)0xcc00500a = 2052;
    *(volatile unsigned short *)0xcc005036 &= 32767;
    volatile unsigned short *t1 = (volatile unsigned short *)0xcc00500a;
    unsigned short v1 = *t1;
    while (v1 & 1024) {
        v1 = *t1;
    }
    for (v1 = *t1; v1 & 512; v1 = *t1) {
    }
    *t1 = 2220;
    *(volatile unsigned short *)0xcc005000 = 0;
    do {
    } while (((*(volatile unsigned short *)0xcc005004 & 0xffff) << 16 | *(volatile unsigned short *)0xcc005006 & 0xffff) & 0x80000000);
    int t3 = OSGetTick();
    do {
    } while (OSGetTick() - t3 < 44);
    *t1 |= 1;
    for (v1 = *t1; v1 & 1; v1 = *t1) {
    }
}
#undef OSGetTick
