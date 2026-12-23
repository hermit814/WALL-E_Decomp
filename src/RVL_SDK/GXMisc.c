// GXMisc.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void GXFinishInterruptHandler(int a0, int a1);
void GXTokenInterruptHandler(int a0, int a1);
extern int DrawDone;
extern int DrawDoneCB;
extern int FinishQueue;
int OSDisableInterrupts(void);
void OSInitThreadQueue(void *);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
void PPCSync(void);
extern int TokenCB;
extern const int __GXData;
void __GXSetDirtyState(void);
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
extern int __peReg;
#ifdef NON_MATCHING
void OSClearContext(void *);
long long OSGetTime(void);
void OSSetCurrentContext(void *);
void OSWakeupThread(void *);
void __GXCleanGPFifo(void);
void __GXInitRevisionBits(void);
int __GXIsGPFifoReady(void);
extern int __memReg;
#endif

#ifdef NON_MATCHING
// 0x80309934, size 0x8C. Compiles, but does not match the original code.
void GXSetMisc(int a0, unsigned long a1) {
    switch (a0) {
    case 1:
        *(unsigned short *)((char *)__GXData + 0x4) = a1;
        *(unsigned short *)__GXData = (__cntlzw((unsigned short)a1) >> 5) & 65535;
        *(unsigned short *)((char *)__GXData + 0x2) = 1;
        if (!(unsigned short)a1) {
            return;
        }
        *(int *)((char *)__GXData + 0x5fc) |= 8;
        return;
    case 2:
        *(bool *)((char *)__GXData + 0x5f9) = a1 != 0;
        return;
    case 3:
        *(bool *)((char *)__GXData + 0x5fa) = a1 != 0;
        return;
    default:
        return;
    }
}
#endif

// 0x803099C0, size 0x5C
void GXFlush(void) {
    if (*(int *)((char *)__GXData + 0x5fc)) {
        __GXSetDirtyState();
    }
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    PPCSync();
}

#ifdef NON_MATCHING
// 0x80309A1C, size 0x164. Compiles, but does not match the original code.
void __GXAbort(void) {
    if (*(unsigned char *)((char *)__GXData + 0x5fa)) {
        if ((unsigned char)__GXIsGPFifoReady()) {
            unsigned short v1 = *(unsigned short *)((char *)__memReg + 0x4e);
            int v2;
            unsigned short v3;
            do {
                v3 = v1;
                v1 = *(unsigned short *)((char *)__memReg + 0x4e);
                v2 = *(unsigned short *)((char *)__memReg + 0x50);
            } while (v1 != (unsigned int)v3);
            int v4 = (v1 << 16) | v2;
            unsigned short v5;
            int v6;
            do {
                long long t1 = OSGetTime();
                do {
                } while (!(0x8ULL < (long long)(OSGetTime() - t1)));
                v5 = *(unsigned short *)((char *)__memReg + 0x4e);
                unsigned short v7;
                do {
                    v7 = v5;
                    v5 = *(unsigned short *)((char *)__memReg + 0x4e);
                    v6 = *(unsigned short *)((char *)__memReg + 0x50);
                } while (v5 != (unsigned int)v7);
                v4 = (v5 << 16) | v6;
            } while ((unsigned int)((v5 << 16) | v6) != (unsigned int)v4);
        }
    }
    *(volatile int *)0xcc003018 = 1;
    long long t2 = OSGetTime();
    do {
    } while (!(0x32ULL < (long long)(OSGetTime() - t2)));
    *(volatile int *)0xcc003018 = 0;
    long long t3 = OSGetTime();
    do {
    } while (!(0x5ULL < (long long)(OSGetTime() - t3)));
}
#endif

#ifdef NON_MATCHING
// 0x80309B80, size 0x1B4. Compiles, but does not match the original code.
void GXAbortFrame(void) {
    if (*(unsigned char *)((char *)__GXData + 0x5fa)) {
        if ((unsigned char)__GXIsGPFifoReady()) {
            unsigned short v1 = *(unsigned short *)((char *)__memReg + 0x4e);
            int v2;
            unsigned short v3;
            do {
                v3 = v1;
                v1 = *(unsigned short *)((char *)__memReg + 0x4e);
                v2 = *(unsigned short *)((char *)__memReg + 0x50);
            } while (v1 != (unsigned int)v3);
            int v4 = (v1 << 16) | v2;
            unsigned short v5;
            int v6;
            do {
                long long t1 = OSGetTime();
                do {
                } while (!(0x8ULL < (long long)(OSGetTime() - t1)));
                v5 = *(unsigned short *)((char *)__memReg + 0x4e);
                unsigned short v7;
                do {
                    v7 = v5;
                    v5 = *(unsigned short *)((char *)__memReg + 0x4e);
                    v6 = *(unsigned short *)((char *)__memReg + 0x50);
                } while (v5 != (unsigned int)v7);
                v4 = (v5 << 16) | v6;
            } while ((unsigned int)((v5 << 16) | v6) != (unsigned int)v4);
        }
    }
    *(volatile int *)0xcc003018 = 1;
    long long t2 = OSGetTime();
    do {
    } while (!(0x32ULL < (long long)(OSGetTime() - t2)));
    *(volatile int *)0xcc003018 = 0;
    long long t3 = OSGetTime();
    do {
    } while (!(0x5ULL < (long long)(OSGetTime() - t3)));
    if ((unsigned char)__GXIsGPFifoReady()) {
        __GXCleanGPFifo();
        __GXInitRevisionBits();
        *(int *)((char *)__GXData + 0x5fc) = 0;
        *(volatile int *)0xcc008000 = 0;
        *(volatile int *)0xcc008000 = 0;
        *(volatile int *)0xcc008000 = 0;
        *(volatile int *)0xcc008000 = 0;
        *(volatile int *)0xcc008000 = 0;
        *(volatile int *)0xcc008000 = 0;
        *(volatile int *)0xcc008000 = 0;
        *(volatile int *)0xcc008000 = 0;
        PPCSync();
    }
}
#endif

// 0x80309D34, size 0xC0
void GXDrawDone(void) {
    int t1 = OSDisableInterrupts();
    *(volatile unsigned char *)0xcc008000 = 97;
    int t2 = __GXData;
    *(volatile int *)0xcc008000 = 0x45000002;
    if (*(int *)((char *)t2 + 0x5fc)) {
        __GXSetDirtyState();
    }
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    *(volatile int *)0xcc008000 = 0;
    PPCSync();
    *(unsigned char *)&DrawDone = 0;
    OSRestoreInterrupts(t1);
    int t3 = OSDisableInterrupts();
    while (!*(unsigned char *)&DrawDone) {
        OSSleepThread(&FinishQueue);
    }
    OSRestoreInterrupts(t3);
}

// 0x80309DF4, size 0x24
void GXPixModeSync(void) {
    *(volatile unsigned char *)0xcc008000 = 97;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = *(int *)((char *)t1 + 0x22c);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}

// 0x80309E18, size 0x10
void GXPokeAlphaMode(int a0, int a1) {
    *(unsigned short *)((char *)__peReg + 0x6) = __rlwimi(a1, a0, 8, 0, 23);
}

// 0x80309E28, size 0x18
void GXPokeAlphaRead(int a0) {
    *(unsigned short *)((char *)__peReg + 0x8) = __rlwimi(0, a0, 0, 30, 31) | 4;
}

// 0x80309E40, size 0x14
void GXPokeAlphaUpdate(int a0) {
    *(unsigned short *)((char *)__peReg + 0x2) = __rlwimi(*(unsigned short *)((char *)__peReg + 0x2), a0, 4, 27, 27);
}

#ifdef NON_MATCHING
// 0x80309E54, size 0x5C. Compiles, but does not match the original code.
void GXPokeBlendMode(int a0, int a1, int a2, int a3) {
    int v1 = 0;
    unsigned short t1 = *(unsigned short *)((char *)__peReg + 0x2);
    switch (a0) {
    case 1:
    case 3: {
        v1 = 1;
        break;
    }
    }
    *(unsigned short *)((char *)__peReg + 0x2) = (((((((__rlwimi(((__cntlzw(a0 - 3) << 6) & 2048) | (((t1 & 0xfffffffe) | ((v1 & 0x1))) & 0xfffff7ff), __cntlzw(a0 - 2), 28, 30, 30) & 0xffff0fff) | ((a3 & 0xf) << 12)) & 0xfffff8ff) | ((a1 & 0x7) << 8)) & 0xffffff1f) | ((a2 & 0x7) << 5)) & 0xffffff) | ((65 & 0xff) << 24);
}
#endif

// 0x80309EB0, size 0x14
void GXPokeColorUpdate(int a0) {
    *(unsigned short *)((char *)__peReg + 0x2) = __rlwimi(*(unsigned short *)((char *)__peReg + 0x2), a0, 3, 28, 28);
}

// 0x80309EC4, size 0x18
void GXPokeDstAlpha(int a0, int a1) {
    *(unsigned short *)((char *)__peReg + 0x4) = __rlwimi(__rlwimi(0, a1, 0, 24, 31), a0, 8, 23, 23);
}

// 0x80309EDC, size 0x14
void GXPokeDither(int a0) {
    *(unsigned short *)((char *)__peReg + 0x2) = __rlwimi(*(unsigned short *)((char *)__peReg + 0x2), a0, 2, 29, 29);
}

// 0x80309EF0, size 0x1C
void GXPokeZMode(int a0, int a1, int a2) {
    *(unsigned short *)__peReg = __rlwimi(__rlwimi(__rlwimi(0, a0, 0, 31, 31), a1, 1, 28, 30), a2, 4, 27, 27);
}

// 0x80309F0C, size 0x44
int GXSetDrawSyncCallback(int a0) {
    int t1 = TokenCB;
    int t2 = OSDisableInterrupts();
    TokenCB = a0;
    OSRestoreInterrupts(t2);
    return t1;
}

#ifdef NON_MATCHING
// 0x80309F50, size 0x84. Compiles, but does not match the original code.
void GXTokenInterruptHandler(int a0, int a1) {
    int tmp1[180];
    unsigned short t1 = *(unsigned short *)((char *)__peReg + 0xe);
    if (TokenCB) {
        OSClearContext(tmp1);
        OSSetCurrentContext(tmp1);
        ((void (*)(int))TokenCB)(t1);
        OSClearContext(tmp1);
        OSSetCurrentContext((void *)a1);
    }
    *(unsigned short *)((char *)__peReg + 0xa) |= 4;
}
#endif

// 0x80309FD4, size 0x44
int GXSetDrawDoneCallback(int a0) {
    int t1 = DrawDoneCB;
    int t2 = OSDisableInterrupts();
    DrawDoneCB = a0;
    OSRestoreInterrupts(t2);
    return t1;
}

#ifdef NON_MATCHING
// 0x8030A018, size 0x80. Compiles, but does not match the original code.
void GXFinishInterruptHandler(int a0, int a1) {
    int tmp1[181];
    *(unsigned short *)((char *)__peReg + 0xa) |= 8;
    *(unsigned char *)&DrawDone = 1;
    if (DrawDoneCB) {
        OSClearContext(tmp1);
        OSSetCurrentContext(tmp1);
        ((void (*)())DrawDoneCB)();
        OSClearContext(tmp1);
        OSSetCurrentContext((void *)a1);
    }
    OSWakeupThread(&FinishQueue);
}
#endif

// 0x8030A098, size 0x64
void __GXPEInit(void) {
    __OSSetInterruptHandler(18, (int)GXTokenInterruptHandler);
    __OSSetInterruptHandler(19, (int)GXFinishInterruptHandler);
    OSInitThreadQueue(&FinishQueue);
    __OSUnmaskInterrupts(8192);
    __OSUnmaskInterrupts(4096);
    *(unsigned short *)((char *)__peReg + 0xa) = *(unsigned short *)((char *)__peReg + 0xa) | 15;
}
