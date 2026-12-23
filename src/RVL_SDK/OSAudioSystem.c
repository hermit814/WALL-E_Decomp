// OSAudioSystem.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSGetTick(void);
#ifdef NON_MATCHING
void __AIClockInit(int a0);
void DCFlushRange(void *, unsigned long);
extern int DSPInitCode[];
int OSGetArenaHi(void);
extern int __OSInIPL;
void *memcpy(void *, const void *, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x8031DBAC, size 0x220. Compiles, but does not match the original code.
void __AIClockInit(int a0) {
    *(volatile int *)0xcd800180 = ((*(volatile int *)0xcd800180 & -257) | (a0 << 8)) & -129;
    *(volatile int *)0xcd8001d0 &= 0x3fffffff;
    int t1 = OSGetTick();
    do {
    } while (((OSGetTick() - t1) << 3) / (((unsigned int)*(int *)0x800000f8 >> 2) / 0x1e848) < 100);
    if (!a0) {
        *(volatile int *)0xcd8001cc = (((*(volatile int *)0xcd8001cc & 0xfffc003f) | 4032) & 0xf803ffc0) | 0x4640000;
    } else {
        *(volatile int *)0xcd8001cc = (((((*(volatile int *)0xcd8001cc & 0xfffc003f) | 65472) & 0xffffffc0) | 14) & 0xf803ffff) | 0x4b00000;
    }
    int t2 = OSGetTick();
    do {
    } while (((OSGetTick() - t2) << 3) / (((unsigned int)*(int *)0x800000f8 >> 2) / 0x1e848) < 100);
    *(volatile int *)0xcd8001d0 &= 0xefffffff;
    int t3 = OSGetTick();
    do {
    } while (((OSGetTick() - t3) << 3) / (((unsigned int)*(int *)0x800000f8 >> 2) / 0x1e848) < 1000);
    *(volatile int *)0xcd8001d0 = (*(volatile int *)0xcd8001d0 & 0xbfffffff) | 0x40000000;
    int t4 = OSGetTick();
    do {
    } while (((OSGetTick() - t4) << 3) / (((unsigned int)*(int *)0x800000f8 >> 2) / 0x1e848) < 1000);
    *(volatile int *)0xcd8001d0 = (*(volatile int *)0xcd8001d0 & 0x7fffffff) | 0x80000000;
    int t5 = OSGetTick();
    do {
    } while (((OSGetTick() - t5) << 3) / (((unsigned int)*(int *)0x800000f8 >> 2) / 0x1e848) < 1000);
}
#endif

#ifdef NON_MATCHING
// 0x8031DDCC, size 0x1C8. Compiles, but does not match the original code.
void __OSInitAudioSystem(void) {
    if (!__OSInIPL) {
        __AIClockInit(1);
    }
    memcpy((void *)(OSGetArenaHi() - 128), (const void *)0x81000000, 128);
    memcpy((void *)0x81000000, DSPInitCode, 128);
    DCFlushRange((void *)0x81000000, 128);
    *(volatile unsigned short *)0xcc005012 = 67;
    *(volatile unsigned short *)0xcc00500a = 2220;
    *(volatile unsigned short *)0xcc00500a = *(volatile unsigned short *)0xcc00500a | 1;
    do {
    } while (*(volatile unsigned short *)0xcc00500a & 1);
    *(volatile unsigned short *)0xcc005000 = 0;
    do {
    } while (((*(volatile unsigned short *)0xcc005006 & 0xffff) | ((*(volatile unsigned short *)0xcc005004 & 0xffff) << 16)) & 0x80000000);
    *(volatile int *)0xcc005020 = 0x1000000;
    *(volatile int *)0xcc005024 = 0;
    *(volatile int *)0xcc005028 = 32;
    unsigned short t1 = *(volatile unsigned short *)0xcc00500a;
    unsigned short v1 = t1;
    while (!(v1 & 32)) {
        v1 = *(volatile unsigned short *)0xcc00500a;
    }
    *(volatile unsigned short *)0xcc00500a = v1;
    int t2 = OSGetTick();
    do {
    } while (OSGetTick() - t2 < 2194);
    *(volatile int *)0xcc005020 = 0x1000000;
    *(volatile int *)0xcc005024 = 0;
    *(volatile int *)0xcc005028 = 32;
    unsigned short t3 = *(volatile unsigned short *)0xcc00500a;
    unsigned short v2 = t3;
    while (!(v2 & 32)) {
        v2 = *(volatile unsigned short *)0xcc00500a;
    }
    *(volatile unsigned short *)0xcc00500a = v2;
    *(volatile unsigned short *)0xcc00500a = *(volatile unsigned short *)0xcc00500a & -2049;
    do {
    } while (*(volatile unsigned short *)0xcc00500a & 1024);
    *(volatile unsigned short *)0xcc00500a = *(volatile unsigned short *)0xcc00500a & -5;
    unsigned short t4 = *(volatile unsigned short *)0xcc005004;
    unsigned short v3 = t4;
    while (!(v3 & 32768)) {
        v3 = *(volatile unsigned short *)0xcc005004;
    }
    *(volatile unsigned short *)0xcc00500a = *(volatile unsigned short *)0xcc00500a | 4;
    *(volatile unsigned short *)0xcc00500a = 2220;
    *(volatile unsigned short *)0xcc00500a = *(volatile unsigned short *)0xcc00500a | 1;
    do {
    } while (*(volatile unsigned short *)0xcc00500a & 1);
    memcpy((void *)0x81000000, (const void *)(OSGetArenaHi() - 128), 128);
}
#endif

// 0x8031DF94, size 0xCC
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
