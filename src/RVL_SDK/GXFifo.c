// GXFifo.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GXCPInterruptHandler(int a0, int a1);
extern int BreakPointCB;
extern int CPUFifo[];
extern int CPUFifoReady;
extern int GPFifo[];
extern int GPFifoReady;
extern int GXOverflowSuspendInProgress;
int OSDisableInterrupts(void);
void *OSGetCurrentThread(void);
int OSRestoreInterrupts(int);
extern int __GXCurrentThread;
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
int CPGPLinkCheck(void);
void __GXSaveFifo(void);
extern int CPGPLinked;
void GXFlush(void);
void OSClearContext(void *);
void OSReport(const char *, ...);
long OSResumeThread(void *);
void OSSetCurrentContext(void *);
int OSSuspendThread(void *);
int PPCMfwpar(void);
void PPCMtwpar(int);
void PPCSync(void);
extern int __GXCurrentBP;
extern const int __GXData;
extern int __GXOverflowCount;
extern int __cpReg;
extern int __piReg;
#endif

#ifdef NON_MATCHING
// 0x80308158, size 0x160. Compiles, but does not match the original code.
void GXCPInterruptHandler(int a0, int a1) {
    int tmp1[180];
    *(int *)((char *)__GXData + 0xc) = *(unsigned short *)__cpReg;
    if ((*(int *)((char *)__GXData + 0x8) >> 3) & 1 && (*(int *)((char *)__GXData + 0xc) >> 1) & 1) {
        OSResumeThread((void *)__GXCurrentThread);
        GXOverflowSuspendInProgress = 0;
        int t1 = *(int *)((char *)__GXData + 0x10);
        *(int *)((char *)__GXData + 0x10) |= 3;
        *(unsigned short *)((char *)__cpReg + 0x4) = *(int *)((char *)__GXData + 0x10);
        int t2 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) = (t2 | 4) & -9;
        *(unsigned short *)((char *)__cpReg + 0x2) = (t2 | 4) & -9;
    }
    if ((*(int *)((char *)__GXData + 0x8) >> 2) & 1 && *(int *)((char *)__GXData + 0xc) & 1) {
        __GXOverflowCount++;
        int t3 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) = (t3 & -5) | 8;
        *(unsigned short *)((char *)__cpReg + 0x2) = (t3 & -5) | 8;
        int t4 = *(int *)((char *)__GXData + 0x10);
        *(int *)((char *)__GXData + 0x10) = (t4 | 1) & -3;
        *(unsigned short *)((char *)__cpReg + 0x4) = (t4 | 1) & -3;
        GXOverflowSuspendInProgress = 1;
        OSSuspendThread((void *)__GXCurrentThread);
    }
    int t5 = *(int *)((char *)__GXData + 0x8);
    if ((t5 >> 5) & 1 && (*(int *)((char *)__GXData + 0xc) >> 4) & 1) {
        *(int *)((char *)__GXData + 0x8) &= -33;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        if (BreakPointCB) {
            OSClearContext(tmp1);
            OSSetCurrentContext(tmp1);
            ((void (*)())BreakPointCB)();
            OSClearContext(tmp1);
            OSSetCurrentContext((void *)a1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803082B8, size 0x8C. Compiles, but does not match the original code.
int GXInitFifoBase(void *a0, int a1, int a2) {
    *(int *)a0 = a1;
    *(int *)((char *)a0 + 0x4) = a1 + a2 - 4;
    *(int *)((char *)a0 + 0x8) = a2;
    *(int *)((char *)a0 + 0x1c) = 0;
    *(int *)((char *)a0 + 0xc) = a2 - 16384;
    *(int *)((char *)a0 + 0x10) = (a2 >> 1) & 0x7fffffe0;
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0x14) = a1;
    *(int *)((char *)a0 + 0x18) = a1;
    *(int *)((char *)a0 + 0x1c) = 0;
    if (0 < 0) {
        *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x8);
    }
    return OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x80308344, size 0xF8. Compiles, but does not match the original code.
int CPGPLinkCheck(void) {
    int v1 = 0;
    if (!*(unsigned char *)&CPUFifoReady || !*(unsigned char *)&GPFifoReady) {
        return 0;
    }
    if ((unsigned int)CPUFifo[0] == (unsigned int)GPFifo[0]) {
        v1 = 1;
    }
    if ((unsigned int)CPUFifo[1] == (unsigned int)GPFifo[1]) {
        v1++;
    }
    if ((unsigned int)v1 == 2) {
        return 1;
    }
    int t1 = CPUFifo[1] - GPFifo[0];
    int t2 = GPFifo[1] - CPUFifo[0];
    int v2 = 0;
    if (t1 > 0 && t2 > 0) {
        v2 = 1;
    } else if (t1 < 0 && t2 < 0) {
        v2 = 1;
    }
    if (v2) {
        OSReport("CPUFifo: %08X - %08X\n", CPUFifo[0], CPUFifo[1]);
        OSReport("GP Fifo: %08X - %08X\n", GPFifo[0], GPFifo[1]);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030843C, size 0x1E0. Compiles, but does not match the original code.
void GXSetCPUFifo(void *a0) {
    int t1 = OSDisableInterrupts();
    if (!a0) {
        *(unsigned char *)&CPUFifoReady = 0;
        *(unsigned char *)&CPGPLinked = 0;
        *(unsigned char *)((char *)CPUFifo + 0x22) = 0;
        *(unsigned char *)((char *)CPUFifo + 0x21) = 0;
        OSRestoreInterrupts(t1);
        return;
    }
    CPUFifo[0] = *(int *)a0;
    CPUFifo[1] = *(int *)((char *)a0 + 0x4);
    CPUFifo[2] = *(int *)((char *)a0 + 0x8);
    CPUFifo[3] = *(int *)((char *)a0 + 0xc);
    CPUFifo[4] = *(int *)((char *)a0 + 0x10);
    CPUFifo[5] = *(int *)((char *)a0 + 0x14);
    CPUFifo[6] = *(int *)((char *)a0 + 0x18);
    CPUFifo[7] = *(int *)((char *)a0 + 0x1c);
    CPUFifo[8] = *(int *)((char *)a0 + 0x20);
    *(unsigned char *)&CPUFifoReady = 1;
    *(unsigned char *)((char *)CPUFifo + 0x21) = 1;
    unsigned char t2 = CPGPLinkCheck();
    if (t2) {
        *(unsigned char *)&CPGPLinked = 1;
        *(unsigned char *)((char *)CPUFifo + 0x22) = 1;
        *(int *)((char *)__piReg + 0xc) = CPUFifo[0] & 0x3fffffff;
        *(int *)((char *)__piReg + 0x10) = CPUFifo[1] & 0x3fffffff;
        *(int *)((char *)__piReg + 0x14) = (CPUFifo[6] & 0x1fffffe0) | (0 & 0xe000001f);
        int t3 = *(int *)((char *)__GXData + 0x10);
        *(int *)((char *)__GXData + 0x10) |= 3;
        *(unsigned short *)((char *)__cpReg + 0x4) = *(int *)((char *)__GXData + 0x10);
        int t4 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) = (t4 | 4) & -9;
        *(unsigned short *)((char *)__cpReg + 0x2) = (t4 | 4) & -9;
        int t5 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) |= 16;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
    } else {
        *(unsigned char *)((char *)CPUFifo + 0x22) = 0;
        if (*(unsigned char *)&CPGPLinked) {
            int t6 = *(int *)((char *)__GXData + 0x8);
            *(int *)((char *)__GXData + 0x8) &= -17;
            *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
            *(unsigned char *)&CPGPLinked = 0;
        }
        int t7 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) &= -13;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__piReg + 0xc) = CPUFifo[0] & 0x3fffffff;
        *(int *)((char *)__piReg + 0x10) = CPUFifo[1] & 0x3fffffff;
        *(int *)((char *)__piReg + 0x14) = (CPUFifo[6] & 0x1fffffe0) | (0 & 0xe000001f);
    }
    PPCSync();
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8030861C, size 0x290. Compiles, but does not match the original code.
void GXSetGPFifo(void *a0) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)__GXData + 0x8);
    *(int *)((char *)__GXData + 0x8) &= 0xfffffffe;
    *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
    int t3 = *(int *)((char *)__GXData + 0x8);
    *(int *)((char *)__GXData + 0x8) &= -13;
    *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
    if (!a0) {
        *(unsigned char *)&GPFifoReady = 0;
        *(unsigned char *)&CPGPLinked = 0;
        int t4 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) &= -17;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        *(unsigned char *)((char *)GPFifo + 0x21) = 0;
        *(unsigned char *)((char *)GPFifo + 0x22) = 0;
        OSRestoreInterrupts(t1);
        return;
    }
    GPFifo[0] = *(int *)a0;
    GPFifo[1] = *(int *)((char *)a0 + 0x4);
    GPFifo[2] = *(int *)((char *)a0 + 0x8);
    GPFifo[3] = *(int *)((char *)a0 + 0xc);
    GPFifo[4] = *(int *)((char *)a0 + 0x10);
    GPFifo[5] = *(int *)((char *)a0 + 0x14);
    GPFifo[6] = *(int *)((char *)a0 + 0x18);
    GPFifo[7] = *(int *)((char *)a0 + 0x1c);
    GPFifo[8] = *(int *)((char *)a0 + 0x20);
    *(unsigned char *)&GPFifoReady = 1;
    *(unsigned char *)((char *)GPFifo + 0x22) = 1;
    *(unsigned short *)((char *)__cpReg + 0x20) = *(int *)a0;
    *(unsigned short *)((char *)__cpReg + 0x24) = GPFifo[1];
    *(unsigned short *)((char *)__cpReg + 0x30) = GPFifo[7];
    *(unsigned short *)((char *)__cpReg + 0x34) = GPFifo[6];
    *(unsigned short *)((char *)__cpReg + 0x38) = GPFifo[5];
    *(unsigned short *)((char *)__cpReg + 0x28) = GPFifo[3];
    *(unsigned short *)((char *)__cpReg + 0x2c) = GPFifo[4];
    *(unsigned short *)((char *)__cpReg + 0x22) = (GPFifo[0] >> 16) & 16383;
    *(unsigned short *)((char *)__cpReg + 0x26) = (GPFifo[1] >> 16) & 16383;
    *(unsigned short *)((char *)__cpReg + 0x32) = GPFifo[7] >> 16;
    *(unsigned short *)((char *)__cpReg + 0x36) = (GPFifo[6] >> 16) & 16383;
    *(unsigned short *)((char *)__cpReg + 0x3a) = (GPFifo[5] >> 16) & 16383;
    *(unsigned short *)((char *)__cpReg + 0x2a) = (unsigned int)GPFifo[3] >> 16;
    *(unsigned short *)((char *)__cpReg + 0x2e) = (unsigned int)GPFifo[4] >> 16;
    PPCSync();
    unsigned char t5 = CPGPLinkCheck();
    if (t5) {
        *(unsigned char *)&CPGPLinked = 1;
        *(unsigned char *)((char *)GPFifo + 0x21) = 1;
        int t6 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) = (t6 | 4) & -9;
        *(unsigned short *)((char *)__cpReg + 0x2) = (t6 | 4) & -9;
        int t7 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) |= 16;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
    } else {
        *(unsigned char *)&CPGPLinked = 0;
        *(unsigned char *)((char *)GPFifo + 0x21) = 0;
        int t8 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) &= -13;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        int t9 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) &= -17;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
    }
    *(unsigned short *)((char *)__cpReg + 0x2) = (*(int *)((char *)__GXData + 0x8) & -3) & -33;
    *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
    int t10 = *(int *)((char *)__GXData + 0x10);
    *(int *)((char *)__GXData + 0x10) |= 3;
    *(unsigned short *)((char *)__cpReg + 0x4) = *(int *)((char *)__GXData + 0x10);
    int t11 = *(int *)((char *)__GXData + 0x8);
    *(int *)((char *)__GXData + 0x8) |= 1;
    *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x803088AC, size 0x100. Compiles, but does not match the original code.
void __GXSaveFifo(void) {
    int t1 = OSDisableInterrupts();
    if (*(unsigned char *)&CPUFifoReady) {
        int t2 = (*(int *)((char *)__piReg + 0x14) & 0x1fffffe0) + 0x80000000;
        *(unsigned char *)((char *)CPUFifo + 0x20) = (*(int *)((char *)__piReg + 0x14) >> 29) & 1;
        CPUFifo[6] = t2;
    }
    if (*(unsigned char *)&GPFifoReady) {
        GPFifo[5] = ((*(unsigned short *)((char *)__cpReg + 0x38) & 0xffff) | ((*(unsigned short *)((char *)__cpReg + 0x3a) & 0xffff) << 16)) + 0x80000000;
        GPFifo[7] = (*(unsigned short *)((char *)__cpReg + 0x30) & 0xffff) | ((*(unsigned short *)((char *)__cpReg + 0x32) & 0xffff) << 16);
    }
    if (*(unsigned char *)&CPGPLinked) {
        CPUFifo[5] = GPFifo[5];
        CPUFifo[7] = GPFifo[7];
        GPFifo[6] = CPUFifo[6];
        *(unsigned char *)((char *)GPFifo + 0x20) = *(unsigned char *)((char *)CPUFifo + 0x20);
    } else if (*(unsigned char *)&CPUFifoReady) {
        CPUFifo[7] = CPUFifo[6] - CPUFifo[5];
        if (CPUFifo[6] - CPUFifo[5] < 0) {
            CPUFifo[7] += CPUFifo[2];
        }
    }
    OSRestoreInterrupts(t1);
}
#endif

// 0x803089AC, size 0x8
int __GXIsGPFifoReady(void) {
    return *(unsigned char *)&GPFifoReady;
}

// 0x803089B4, size 0x44
int GXSetBreakPtCallback(int a0) {
    int t1 = BreakPointCB;
    int t2 = OSDisableInterrupts();
    BreakPointCB = a0;
    OSRestoreInterrupts(t2);
    return t1;
}

// 0x803089F8, size 0x7C
void __GXFifoInit(void) {
    __OSSetInterruptHandler(17, (int)GXCPInterruptHandler);
    __OSUnmaskInterrupts(16384);
    __GXCurrentThread = (int)OSGetCurrentThread();
    GXOverflowSuspendInProgress = 0;
    memset(CPUFifo, 0, 36);
    memset(GPFifo, 0, 36);
    *(unsigned char *)&CPUFifoReady = 0;
    *(unsigned char *)&GPFifoReady = 0;
}

#ifdef NON_MATCHING
// 0x80308A74, size 0x1A0. Compiles, but does not match the original code.
void __GXCleanGPFifo(void) {
    if (*(unsigned char *)&GPFifoReady) {
        int t1 = OSDisableInterrupts();
        int t2 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) &= 0xfffffffe;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        int t3 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) &= -13;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        GPFifo[7] = 0;
        GPFifo[5] = GPFifo[6];
        *(unsigned short *)((char *)__cpReg + 0x30) = 0;
        *(unsigned short *)((char *)__cpReg + 0x32) = GPFifo[7] >> 16;
        *(unsigned short *)((char *)__cpReg + 0x34) = GPFifo[6];
        *(unsigned short *)((char *)__cpReg + 0x36) = (GPFifo[6] >> 16) & 16383;
        *(unsigned short *)((char *)__cpReg + 0x38) = GPFifo[5];
        *(unsigned short *)((char *)__cpReg + 0x3a) = (GPFifo[5] >> 16) & 16383;
        PPCSync();
        if (*(unsigned char *)&CPGPLinked) {
            CPUFifo[5] = GPFifo[5];
            CPUFifo[6] = GPFifo[6];
            CPUFifo[7] = GPFifo[7];
            *(int *)((char *)__piReg + 0x14) = (GPFifo[6] & 0x1fffffe0) | (0 & 0xe000001f);
            int t4 = *(int *)((char *)__GXData + 0x8);
            *(int *)((char *)__GXData + 0x8) = (t4 | 4) & -9;
            *(unsigned short *)((char *)__cpReg + 0x2) = (t4 | 4) & -9;
            int t5 = *(int *)((char *)__GXData + 0x8);
            *(int *)((char *)__GXData + 0x8) |= 16;
            *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        }
        int t6 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) = (t6 & -3) & -33;
        *(unsigned short *)((char *)__cpReg + 0x2) = (t6 & -3) & -33;
        __GXCurrentBP = 0;
        int t7 = *(int *)((char *)__GXData + 0x10);
        *(int *)((char *)__GXData + 0x10) |= 3;
        *(unsigned short *)((char *)__cpReg + 0x4) = *(int *)((char *)__GXData + 0x10);
        int t8 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) |= 1;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        OSRestoreInterrupts(t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80308C14, size 0xC8. Compiles, but does not match the original code.
void *GXRedirectWriteGatherPipe(void *a0) {
    int t1 = OSDisableInterrupts();
    GXFlush();
    do {
    } while (PPCMfwpar() & 1);
    PPCMtwpar(0xc008000);
    if (*(unsigned char *)&CPGPLinked) {
        int t2 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) &= -17;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
        int t3 = *(int *)((char *)__GXData + 0x8);
        *(int *)((char *)__GXData + 0x8) &= -13;
        *(unsigned short *)((char *)__cpReg + 0x2) = *(int *)((char *)__GXData + 0x8);
    }
    __GXSaveFifo();
    *(int *)((char *)__piReg + 0xc) = 0;
    *(int *)((char *)__piReg + 0x10) = 0x4000000;
    *(int *)((char *)__piReg + 0x14) = ((unsigned int)a0 & 0x1fffffe0) | (0 & 0xe000001f);
    PPCSync();
    OSRestoreInterrupts(t1);
    return (void *)0xcc008000;
}
#endif

#ifdef NON_MATCHING
// 0x80308CDC, size 0x164. Compiles, but does not match the original code.
void GXRestoreWriteGatherPipe(void) {
    int t1 = OSDisableInterrupts();
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    *(volatile unsigned char *)0xcc008000 = 0;
    PPCSync();
    do {
    } while (PPCMfwpar() & 1);
    PPCMtwpar(0xc008000);
    *(int *)((char *)__piReg + 0xc) = CPUFifo[0] & 0x3fffffff;
    *(int *)((char *)__piReg + 0x10) = CPUFifo[1] & 0x3fffffff;
    *(int *)((char *)__piReg + 0x14) = (CPUFifo[6] & 0x1fffffe0) | (0 & 0xe000001f);
    if (*(unsigned char *)&CPGPLinked) {
        int t2 = __GXData;
        int t3 = *(int *)((char *)t2 + 0x10) | 3;
        *(int *)((char *)t2 + 0x10) = t3;
        *(unsigned short *)((char *)__cpReg + 0x4) = t3;
        int t4 = (*(int *)((char *)t2 + 0x8) | 4) & -9;
        *(int *)((char *)t2 + 0x8) = t4;
        *(unsigned short *)((char *)__cpReg + 0x2) = t4;
        int t5 = *(int *)((char *)t2 + 0x8) | 16;
        *(int *)((char *)t2 + 0x8) = t5;
        *(unsigned short *)((char *)__cpReg + 0x2) = t5;
    }
    PPCSync();
    OSRestoreInterrupts(t1);
}
#endif
