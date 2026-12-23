// OSInterrupt.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void __OSDispatchInterrupt(int a0, void *a1);
extern int InterruptHandlerTable;
#ifdef NON_MATCHING
void ExternalInterruptHandler(int, void *);
extern int InterruptPrioTable[];
int OSDisableInterrupts(void);
int OSDisableScheduler(void);
int OSEnableScheduler(void);
long long OSGetTime(void);
void OSLoadContext(void *);
int OSRestoreInterrupts(int);
int SetInterruptMask(int, int);
extern int __OSLastInterrupt;
extern int __OSLastInterruptSrr0;
extern int __OSLastInterruptTime;
int __OSReschedule(void);
int __OSSetExceptionHandler(int, int);
void *memset(void *, int, unsigned long);
#endif

// 0x803223D4, size 0x14
asm int OSDisableInterrupts(void) {
    nofralloc
    mfmsr r3
    rlwinm r4, r3, 0, 17, 15
    mtmsr r4
    extrwi r3, r3, 1, 16
    blr
}

// 0x803223E8, size 0x14
asm int OSEnableInterrupts(void) {
    nofralloc
    mfmsr r3
    ori r4, r3, 0x8000
    mtmsr r4
    extrwi r3, r3, 1, 16
    blr
}

// 0x803223FC, size 0x24
asm int OSRestoreInterrupts(int a0) {
    nofralloc
    cmpwi r3, 0x0
    mfmsr r4
    beq L_80322410
    ori r5, r4, 0x8000
    b L_80322414
L_80322410:
    rlwinm r5, r4, 0, 17, 15
L_80322414:
    mtmsr r5
    extrwi r3, r4, 1, 16
    blr
}

// 0x80322420, size 0x14
int __OSSetInterruptHandler(int a0, int a1) {
    int t1 = *(int *)((char *)InterruptHandlerTable + a0 * 4);
    *(int *)((char *)InterruptHandlerTable + a0 * 4) = a1;
    return t1;
}

// 0x80322434, size 0x10
int __OSGetInterruptHandler(int a0) {
    return *(int *)((char *)InterruptHandlerTable + a0 * 4);
}

#ifdef NON_MATCHING
// 0x80322444, size 0xC4. Compiles, but does not match the original code.
void __OSInterruptInit(void) {
    InterruptHandlerTable = 0x80003040;
    memset((void *)0x80003040, 0, 128);
    *(int *)0x800000c4 = 0;
    *(int *)0x800000c8 = 0;
    *(volatile int *)0xcc003004 = 240;
    *(volatile int *)0xcd000034 = 0x40000000;
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)0x800000c4;
    *(int *)0x800000c4 = -16 | t2;
    int t3 = ~(t2 | *(int *)0x800000c8) & 0xfffffff0;
    int t4 = (-16 | t2) | *(int *)0x800000c8;
    int v1 = t3;
    while (v1) {
        v1 = SetInterruptMask(v1, t4);
    }
    OSRestoreInterrupts(t1);
    __OSSetExceptionHandler(4, (int)ExternalInterruptHandler);
}
#endif

// 0x80322508, size 0x25C, TODO: SetInterruptMask
#ifdef NON_MATCHING
// 0x80322764, size 0x80. Compiles, but does not match the original code.
void __OSMaskInterrupts(int a0) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)0x800000c8;
    int t3 = a0 & ~(*(int *)0x800000c4 | t2);
    int t4 = a0 | *(int *)0x800000c4;
    *(int *)0x800000c4 = t4;
    int t5 = t4 | t2;
    int v1 = t3;
    while (v1) {
        v1 = SetInterruptMask(v1, t5);
    }
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x803227E4, size 0x80. Compiles, but does not match the original code.
int __OSUnmaskInterrupts(int a0) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)0x800000c4;
    int t3 = a0 & (t2 | *(int *)0x800000c8);
    *(int *)0x800000c4 &= ~a0;
    int t4 = *(int *)0x800000c4 | *(int *)0x800000c8;
    int v1 = t3;
    while (v1) {
        v1 = SetInterruptMask(v1, t4);
    }
    OSRestoreInterrupts(t1);
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x80322864, size 0x2A4. Compiles, but does not match the original code.
void __OSDispatchInterrupt(int a0, void *a1) {
    int t1 = *(volatile int *)0xcc003004;
    int t2 = *(volatile int *)0xcc003000 & 0xfffeffff;
    if (!t2 || !(t2 & t1)) {
        OSLoadContext(a1);
    }
    int v1;
    if (t2 & 128) {
        unsigned short t3 = *(volatile unsigned short *)0xcc00401e;
        if (t3 & 1) {
            v1 = 0 | 0x80000000;
        } else {
            v1 = 0;
        }
        if (t3 & 2) {
            v1 |= 0x40000000;
        }
        if (t3 & 4) {
            v1 |= 0x20000000;
        }
        if (t3 & 8) {
            v1 |= 0x10000000;
        }
        if (t3 & 16) {
            v1 |= 0x8000000;
        }
    } else {
        v1 = 0;
    }
    if (t2 & 64) {
        unsigned short t4 = *(volatile unsigned short *)0xcc00500a;
        if (t4 & 8) {
            v1 |= 0x4000000;
        }
        if (t4 & 32) {
            v1 |= 0x2000000;
        }
        if (t4 & 128) {
            v1 |= 0x1000000;
        }
    }
    if (t2 & 32 && *(volatile int *)0xcd006c00 & 8) {
        v1 |= 0x800000;
    }
    if (t2 & 16) {
        int t5 = *(volatile int *)0xcd006800;
        if (t5 & 2) {
            v1 |= 0x400000;
        }
        if (t5 & 8) {
            v1 |= 0x200000;
        }
        if (t5 & 2048) {
            v1 |= 0x100000;
        }
        int t6 = *(volatile int *)0xcd006814;
        if (t6 & 2) {
            v1 |= 0x80000;
        }
        if (t6 & 8) {
            v1 |= 0x40000;
        }
        if (t6 & 2048) {
            v1 |= 0x20000;
        }
        int t7 = *(volatile int *)0xcd006828;
        if (t7 & 2) {
            v1 |= 0x10000;
        }
        if (t7 & 8) {
            v1 |= 32768;
        }
    }
    if (t2 & 8192) {
        v1 |= 32;
    }
    if (t2 & 4096) {
        v1 |= 64;
    }
    if (t2 & 1024) {
        v1 |= 4096;
    }
    if (t2 & 512) {
        v1 |= 8192;
    }
    if (t2 & 256) {
        v1 |= 128;
    }
    if (t2 & 8) {
        v1 |= 2048;
    }
    if (t2 & 4) {
        v1 |= 1024;
    }
    if (t2 & 2) {
        v1 |= 512;
    }
    if (t2 & 2048) {
        v1 |= 16384;
    }
    if (t2 & 1) {
        v1 |= 256;
    }
    if (t2 & 16384) {
        v1 |= 16;
    }
    int t8 = v1 & ~(*(int *)0x800000c4 | *(int *)0x800000c8);
    if (t8) {
        int *v3 = InterruptPrioTable;
        int v2;
        while (true) {
            int t9 = t8 & *v3;
            if (t9) {
                v2 = (short)__cntlzw(t9);
                break;
            }
            v3++;
        }
        void (*t10)(int, void *) = ((void (**)(int, void *))InterruptHandlerTable)[v2];
        if (t10) {
            if (v2 > 4) {
                *(unsigned short *)&__OSLastInterrupt = v2;
                long long t11 = OSGetTime();
                (&__OSLastInterruptTime)[1] = (unsigned int)t11;
                __OSLastInterruptTime = (unsigned int)(t11 >> 32);
                __OSLastInterruptSrr0 = *(int *)((char *)a1 + 0x198);
            }
            OSDisableScheduler();
            t10(v2, a1);
            OSEnableScheduler();
            __OSReschedule();
            OSLoadContext(a1);
        }
    }
    OSLoadContext(a1);
}
#endif

// 0x80322B08, size 0x50
asm void ExternalInterruptHandler(int a0, void * a1) {
    nofralloc
    stw r0, 0x0(r4)
    stw r1, 0x4(r4)
    stw r2, 0x8(r4)
    stmw r6, 0x18(r4)
    mfspr r0, 913
    stw r0, 0x1a8(r4)
    mfspr r0, 914
    stw r0, 0x1ac(r4)
    mfspr r0, 915
    stw r0, 0x1b0(r4)
    mfspr r0, 916
    stw r0, 0x1b4(r4)
    mfspr r0, 917
    stw r0, 0x1b8(r4)
    mfspr r0, 918
    stw r0, 0x1bc(r4)
    mfspr r0, 919
    stw r0, 0x1c0(r4)
    stwu r1, -0x8(r1)
    b __OSDispatchInterrupt
}
