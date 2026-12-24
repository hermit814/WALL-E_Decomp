// GXFifo.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef struct GXData {
    u16 vNumNot, bpSent, vNum, vLim;
    u32 cpEnable, cpStatus, cpClr, vcdLo, vcdHi, vatA[8], vatB[8], vatC[8], lpSize, matIdxA, matIdxB, indexBase[4], indexStride[4];
    u32 ambColor[2], matColor[2], chanCtrl[4], texGen[8], dualTexGen[8], suTs0[8], suTs1[8], suScis0, suScis1, tref[8], iref, bpMask, indTexScale0, indTexScale1;
    u32 tevc[16], teva[16], tevKsel[8], cmode0, cmode1, zmode, peCtrl, cpDispSrc, cpDispSize, cpDispStride, cpDisp, cpTexSrc, cpTexSize, cpTexStride, cpTex;
    u8 cpTexZ;
    u32 genMode, texRegions0[8][4], texRegions1[8][4], texRegions2[4][4], tlutRegions[20][4];
    u32 nextTexRgn, nextTexRgnCI, pad510[14];
    void *(*texRegionCallback)(const void *, u32);
    void *(*tlutRegionCallback)(u32);
    u32 nrmType;
    u8 hasNrms, hasBiNrms;
    u32 projType;
    f32 projMtx[6], vpLeft, vpTop, vpWd, vpHt, vpNearz, vpFarz, zOffset, zScale;
    u32 tImage0[8], tMode0[8], texmapId[16], tcsManEnab, tevTcEnab, perf0, perf1, perfSel;
    u8 inDispList, dlSaveContext, abtWaitPECopy, dirtyVAT;
    u32 dirtyState;
} GXData;
typedef union { u8 _u8; u16 _u16; u32 _u32; s8 _s8; s16 _s16; s32 _s32; f32 _f32; } PPCWGPipe;
#define gx __GXData
#define FIFO8 GXWGFifo._u8
#define FIFO16 GXWGFifo._u16
#define FIFO32 GXWGFifo._u32
#define FIFOF GXWGFifo._f32
#define BPREG(v) { FIFO8 = 0x61; FIFO32 = (v); }
#define XFREG(a) { FIFO8 = 0x10; FIFO32 = (a); }
#define CPREG(a, v) { FIFO8 = 0x08; FIFO8 = (a); FIFO32 = (v); }
#define FSET(r, v, sh, mb, me) (r) = __rlwimi((r), (v), (sh), (mb), (me))
#define BPSENT gx->bpSent = 0
typedef struct { u8 *base, *top; u32 size, hiWatermark, loWatermark; u8 *rdPtr, *wrPtr; s32 count; u8 wrap, bind_cpu, bind_gp; } GXFifoPriv;
typedef struct { u8 b[0x2c8]; } OSContext;

// Functions and globals defined in other units, or later in this one
void OSReport(const char *, ...);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void *OSGetCurrentThread(void);
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
void *memset(void *, int, unsigned long);
void GXCPInterruptHandler(s16 interrupt, OSContext *context);
u8 CPGPLinkCheck(void);
void __GXSaveFifo(void);
extern GXData *const __GXData;
volatile PPCWGPipe GXWGFifo : 0xcc008000;
extern GXFifoPriv CPUFifo;
extern GXFifoPriv GPFifo;
extern volatile u16 *__cpReg;
extern volatile u32 *__piReg;
extern u8 CPUFifoReady;
extern u8 GPFifoReady;
extern u8 CPGPLinked;
extern void *__GXCurrentThread;
extern int GXOverflowSuspendInProgress;
extern u32 __GXOverflowCount;
extern void (*BreakPointCB)(void);
extern void *__GXCurrentBP;

// 0x80308158, size 0x160
#pragma auto_inline on
static inline void WriteFifoIntEnable(u8 hi, u8 lo) {
    FSET(gx->cpEnable, hi, 2, 29, 29);
    FSET(gx->cpEnable, lo, 3, 28, 28);
    __cpReg[1] = gx->cpEnable;
}
static inline void WriteFifoIntReset(u8 hi, u8 lo) {
    FSET(gx->cpClr, hi, 0, 31, 31);
    FSET(gx->cpClr, lo, 1, 30, 30);
    __cpReg[2] = gx->cpClr;
}
static inline void FifoReadEnable(void) { FSET(gx->cpEnable, 1, 0, 31, 31); __cpReg[1] = gx->cpEnable; }
static inline void FifoReadDisable(void) { FSET(gx->cpEnable, 0, 0, 31, 31); __cpReg[1] = gx->cpEnable; }
static inline void FifoLink(u8 en) { FSET(gx->cpEnable, (en ? 1 : 0), 4, 27, 27); __cpReg[1] = gx->cpEnable; }
#pragma auto_inline off
void GXCPInterruptHandler(s16 interrupt, OSContext *context) {
    OSContext ctx;
    gx->cpStatus = __cpReg[0];
    if (((gx->cpEnable >> 3) & 1) && ((gx->cpStatus >> 1) & 1)) {
        OSResumeThread(__GXCurrentThread);
        GXOverflowSuspendInProgress = 0;
        WriteFifoIntReset(1, 1);
        WriteFifoIntEnable(1, 0);
    }
    if (((gx->cpEnable >> 2) & 1) && (gx->cpStatus & 1)) {
        __GXOverflowCount++;
        WriteFifoIntEnable(0, 1);
        WriteFifoIntReset(1, 0);
        GXOverflowSuspendInProgress = 1;
        OSSuspendThread(__GXCurrentThread);
    }
    if (((gx->cpEnable >> 5) & 1) && ((gx->cpStatus >> 4) & 1)) {
        FSET(gx->cpEnable, 0, 5, 26, 26);
        __cpReg[1] = gx->cpEnable;
        if (BreakPointCB) {
            OSClearContext(&ctx);
            OSSetCurrentContext(&ctx);
            BreakPointCB();
            OSClearContext(&ctx);
            OSSetCurrentContext(context);
        }
    }
}

// 0x803082B8, size 0x8C
#pragma auto_inline on
#pragma auto_inline off
static inline void InitFifoPtrs(GXFifoPriv *f, void *rd, void *wr) {
    int en = OSDisableInterrupts();
    f->rdPtr = rd;
    f->wrPtr = wr;
    f->count = (u8 *)wr - (u8 *)rd;
    if (f->count < 0) f->count += f->size;
    OSRestoreInterrupts(en);
}
static inline void InitFifoLimits(GXFifoPriv *f, u32 hi, u32 lo) {
    f->hiWatermark = hi;
    f->loWatermark = lo;
}
void GXInitFifoBase(GXFifoPriv *fifo, void *base, u32 size) {
    fifo->base = base;
    fifo->top = (u8 *)base + size - 4;
    fifo->size = size;
    fifo->count = 0;
    InitFifoLimits(fifo, size - 0x4000, (size / 2) & ~0x1f);
    InitFifoPtrs(fifo, base, base);
}

// 0x80308344, size 0xF8
#pragma auto_inline on
#pragma auto_inline off
u8 CPGPLinkCheck(void) {
    u32 n = 0;
    s32 d1, d2;
    int over;
    u8 *cb, *ct, *gb, *gt;
    if (!CPUFifoReady || !GPFifoReady) return 0;
    if (CPUFifo.base == GPFifo.base) n++;
    if (CPUFifo.top == GPFifo.top) n++;
    if (n == 2) return 1;
    d1 = CPUFifo.top - GPFifo.base;
    d2 = GPFifo.top - CPUFifo.base;
    over = (d1 > 0 && d2 > 0) || (d1 < 0 && d2 < 0);
    if (over) {
        OSReport("CPUFifo: %08X - %08X\n", CPUFifo.base, CPUFifo.top);
        OSReport("GP Fifo: %08X - %08X\n", GPFifo.base, GPFifo.top);
    }
    return 0;
}

// 0x8030843C, size 0x1E0
#pragma auto_inline on
#pragma auto_inline off
static inline u32 PIW(u32 a) { u32 r = 0; FSET(r, a, 0, 3, 26); return r; }
static inline void SetPI1(void) {
    __piReg[3] = (u32)CPUFifo.base & 0x3fffffff;
    __piReg[4] = (u32)CPUFifo.top & 0x3fffffff;
    __piReg[5] = PIW((u32)CPUFifo.wrPtr);
}
static inline void SetPI2(u32 b, u32 t, u32 w) {
    u32 r = 0;
    __piReg[3] = b & 0x3fffffff;
    __piReg[4] = t & 0x3fffffff;
    FSET(r, w, 0, 3, 26);
    __piReg[5] = r;
}
static inline void SetPI3(void) {
    u32 r;
    __piReg[3] = (u32)CPUFifo.base & 0x3fffffff;
    __piReg[4] = (u32)CPUFifo.top & 0x3fffffff;
    r = 0;
    FSET(r, (u32)CPUFifo.wrPtr & 0x3fffffff, 0, 3, 26);
    __piReg[5] = r;
}
static inline void SetPI4(void) {
    u32 r, a;
    __piReg[3] = (u32)CPUFifo.base & 0x3fffffff;
    __piReg[4] = (u32)CPUFifo.top & 0x3fffffff;
    a = (u32)CPUFifo.wrPtr & 0x3fffffff;
    r = 0;
    FSET(r, a >> 5, 5, 3, 26);
    __piReg[5] = r;
}
static inline void SetPI5(void) {
    u32 r = 0;
    __piReg[3] = (u32)CPUFifo.base & 0x3fffffff;
    __piReg[4] = (u32)CPUFifo.top & 0x3fffffff;
    FSET(r, ((u32)CPUFifo.wrPtr & 0x3fffffff) >> 5, 5, 3, 26);
    __piReg[5] = r;
}
void GXSetCPUFifo(GXFifoPriv *fifo) {
    u32 reg;
    int en = OSDisableInterrupts();
    if (fifo == 0) {
        CPUFifoReady = 0;
        CPGPLinked = 0;
        CPUFifo.bind_gp = 0;
        CPUFifo.bind_cpu = 0;
        OSRestoreInterrupts(en);
        return;
    }
    CPUFifo = *fifo;
    CPUFifoReady = 1;
    CPUFifo.bind_cpu = 1;
    if (CPGPLinkCheck()) {
        CPGPLinked = 1;
        CPUFifo.bind_gp = 1;
        SetPI3();
        WriteFifoIntReset(1, 1);
        WriteFifoIntEnable(1, 0);
        FifoLink(1);
    } else {
        CPUFifo.bind_gp = 0;
        if (CPGPLinked) {
            FifoLink(0);
            CPGPLinked = 0;
        }
        WriteFifoIntEnable(0, 0);
        SetPI3();
    }
    PPCSync();
    OSRestoreInterrupts(en);
}

// 0x8030861C, size 0x290
#pragma auto_inline on
#pragma auto_inline off
void GXSetGPFifo(GXFifoPriv *fifo) {
    u32 reg;
    int en = OSDisableInterrupts();
    FifoReadDisable();
    WriteFifoIntEnable(0, 0);
    if (fifo == 0) {
        GPFifoReady = 0;
        CPGPLinked = 0;
        FifoLink(0);
        GPFifo.bind_cpu = 0;
        GPFifo.bind_gp = 0;
        OSRestoreInterrupts(en);
        return;
    }
    GPFifo = *fifo;
    GPFifoReady = 1;
    GPFifo.bind_gp = 1;
    __cpReg[16] = (u32)GPFifo.base & 0xffff;
    __cpReg[18] = (u32)GPFifo.top & 0xffff;
    __cpReg[24] = GPFifo.count & 0xffff;
    __cpReg[26] = (u32)GPFifo.wrPtr & 0xffff;
    __cpReg[28] = (u32)GPFifo.rdPtr & 0xffff;
    __cpReg[20] = GPFifo.hiWatermark & 0xffff;
    __cpReg[22] = GPFifo.loWatermark & 0xffff;
    __cpReg[17] = ((u32)GPFifo.base & 0x3fffffff) >> 16;
    __cpReg[19] = ((u32)GPFifo.top & 0x3fffffff) >> 16;
    __cpReg[25] = GPFifo.count >> 16;
    __cpReg[27] = ((u32)GPFifo.wrPtr & 0x3fffffff) >> 16;
    __cpReg[29] = ((u32)GPFifo.rdPtr & 0x3fffffff) >> 16;
    __cpReg[21] = GPFifo.hiWatermark >> 16;
    __cpReg[23] = GPFifo.loWatermark >> 16;
    PPCSync();
    if (CPGPLinkCheck()) {
        CPGPLinked = 1;
        GPFifo.bind_cpu = 1;
        WriteFifoIntEnable(1, 0);
        FifoLink(1);
    } else {
        CPGPLinked = 0;
        GPFifo.bind_cpu = 0;
        WriteFifoIntEnable(0, 0);
        FifoLink(0);
    }
    reg = gx->cpEnable;
    FSET(reg, 0, 1, 30, 30);
    FSET(reg, 0, 5, 26, 26);
    __cpReg[1] = reg;
    __cpReg[1] = gx->cpEnable;
    WriteFifoIntReset(1, 1);
    FifoReadEnable();
    OSRestoreInterrupts(en);
}

// 0x803088AC, size 0x100
#pragma auto_inline on
#pragma auto_inline off
static inline u32 ReadCP(u32 l, u32 h) {
    return (__cpReg[h] << 16) | __cpReg[l];
}
void __GXSaveFifo(void) {
    int en = OSDisableInterrupts();
    if (CPUFifoReady) {
        u32 reg = __piReg[5];
        CPUFifo.wrPtr = (u8 *)((reg & 0x1fffffe0) + 0x80000000);
        CPUFifo.wrap = (reg >> 29) & 1;
    }
    if (GPFifoReady) {
        GPFifo.rdPtr = (u8 *)(ReadCP(28, 29) + 0x80000000);
        GPFifo.count = ReadCP(24, 25);
    }
    if (CPGPLinked) {
        CPUFifo.rdPtr = GPFifo.rdPtr;
        CPUFifo.count = GPFifo.count;
        GPFifo.wrPtr = CPUFifo.wrPtr;
        GPFifo.wrap = CPUFifo.wrap;
    } else if (CPUFifoReady) {
        CPUFifo.count = CPUFifo.wrPtr - CPUFifo.rdPtr;
        if (CPUFifo.count < 0) CPUFifo.count += CPUFifo.size;
    }
    OSRestoreInterrupts(en);
}

// 0x803089AC, size 0x8
#define GPFifoReady (*(int (*))&GPFifoReady)
int __GXIsGPFifoReady(void) {
    return *(unsigned char *)&GPFifoReady;
}
#undef GPFifoReady

// 0x803089B4, size 0x44
#define BreakPointCB (*(int (*))&BreakPointCB)
int GXSetBreakPtCallback(int a0) {
    int t1 = BreakPointCB;
    int t2 = OSDisableInterrupts();
    BreakPointCB = a0;
    OSRestoreInterrupts(t2);
    return t1;
}
#undef BreakPointCB

// 0x803089F8, size 0x7C
#define CPUFifo (*(int (*)[])&CPUFifo)
#define CPUFifoReady (*(int (*))&CPUFifoReady)
#define GPFifo (*(int (*)[])&GPFifo)
#define GPFifoReady (*(int (*))&GPFifoReady)
#define GXCPInterruptHandler ((void (*)(int, int))GXCPInterruptHandler)
#define __GXCurrentThread (*(int (*))&__GXCurrentThread)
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
#undef CPUFifo
#undef CPUFifoReady
#undef GPFifo
#undef GPFifoReady
#undef GXCPInterruptHandler
#undef __GXCurrentThread

// 0x80308A74, size 0x1A0
#pragma auto_inline on
#pragma auto_inline off
void __GXCleanGPFifo(void) {
    int en;
    u32 reg;
    if (!GPFifoReady) return;
    en = OSDisableInterrupts();
    FifoReadDisable();
    WriteFifoIntEnable(0, 0);
    GPFifo.rdPtr = GPFifo.wrPtr;
    GPFifo.count = 0;
    __cpReg[24] = GPFifo.count & 0xffff;
    __cpReg[26] = (u32)GPFifo.wrPtr & 0xffff;
    __cpReg[28] = (u32)GPFifo.rdPtr & 0xffff;
    __cpReg[25] = GPFifo.count >> 16;
    __cpReg[27] = ((u32)GPFifo.wrPtr & 0x3fffffff) >> 16;
    __cpReg[29] = ((u32)GPFifo.rdPtr & 0x3fffffff) >> 16;
    PPCSync();
    if (CPGPLinked) {
        CPUFifo.rdPtr = GPFifo.rdPtr;
        CPUFifo.wrPtr = GPFifo.wrPtr;
        CPUFifo.count = GPFifo.count;
        reg = 0;
        FSET(reg, (u32)CPUFifo.wrPtr, 0, 3, 26);
        __piReg[5] = reg;
        WriteFifoIntEnable(1, 0);
        FifoLink(1);
    }
    FSET(gx->cpEnable, 0, 1, 30, 30);
    FSET(gx->cpEnable, 0, 5, 26, 26);
    __cpReg[1] = gx->cpEnable;
    __GXCurrentBP = 0;
    WriteFifoIntReset(1, 1);
    FifoReadEnable();
    OSRestoreInterrupts(en);
}

// 0x80308C14, size 0xC8
#pragma auto_inline on
#pragma auto_inline off
void *GXRedirectWriteGatherPipe(void *ptr) {
    u32 reg = 0;
    int en = OSDisableInterrupts();
    GXFlush();
    while (PPCMfwpar() & 1) {}
    PPCMtwpar(0x0c008000);
    if (CPGPLinked) {
        FifoLink(0);
        WriteFifoIntEnable(0, 0);
    }
    __GXSaveFifo();
    __piReg[3] = 0;
    __piReg[4] = 0x04000000;
    FSET(reg, (u32)ptr, 0, 3, 26);
    __piReg[5] = reg;
    PPCSync();
    OSRestoreInterrupts(en);
    return (void *)0xcc008000;
}

// 0x80308CDC, size 0x164
#pragma auto_inline on
#pragma auto_inline off
void GXRestoreWriteGatherPipe(void) {
    u32 i;
    u32 reg;
    int en = OSDisableInterrupts();
    for (i = 0; i < 31; i++) FIFO8 = 0;
    PPCSync();
    while (PPCMfwpar() & 1) {}
    PPCMtwpar(0x0c008000);
    SetPI3();
    if (CPGPLinked) {
        WriteFifoIntReset(1, 1);
        WriteFifoIntEnable(1, 0);
        FifoLink(1);
    }
    PPCSync();
    OSRestoreInterrupts(en);
}
