// GXMisc.c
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
    u8 inDispList, dlSaveContext, dirtyVAT, abtWait;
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
typedef long long OSTime;
typedef struct { u8 b[0x2c8]; } OSContext;

// Functions and globals defined in other units, or later in this one
long long OSGetTime(void);
u8 __GXIsGPFifoReady(void);
void PPCSync(void);
void __GXSetDirtyState(void);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
void OSInitThreadQueue(void *);
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
void GXTokenInterruptHandler(s16 interrupt, OSContext *context);
void GXFinishInterruptHandler(s16 interrupt, OSContext *context);
extern GXData *const __GXData;
volatile PPCWGPipe GXWGFifo : 0xcc008000;
extern volatile u16 *__memReg;
extern volatile u16 *__peReg;
extern void (*TokenCB)(u16);
extern void (*DrawDoneCB)(void);
extern volatile u8 DrawDone;
extern u32 FinishQueue[2];

// 0x80309934, size 0x8C
void GXSetMisc(int token, u32 val) {
    switch (token) {
    case 1:
        gx->vNum = val;
        gx->vNumNot = !gx->vNum;
        gx->bpSent = 1;
        if (gx->vNum) gx->dirtyState |= 8;
        break;
    case 2: gx->dlSaveContext = (val != 0); break;
    case 3: gx->dirtyVAT = (val != 0); break;
    case 0: break;
    default: break;
    }
}

// 0x803099C0, size 0x5C
#define __GXData ((int)__GXData)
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
#undef __GXData

// 0x80309A1C, size 0x164
static inline u32 __GXReadMEMCounterU32(u32 regL, u32 regH) {
    u32 ctrH0, ctrH1, ctrL;
    ctrH0 = __memReg[regH];
    do {
        ctrH1 = ctrH0;
        ctrL = __memReg[regL];
        ctrH0 = __memReg[regH];
    } while (ctrH0 != ctrH1);
    return (ctrH0 << 16) | ctrL;
}
static inline void __GXAbortWait(u32 clocks) {
    OSTime time0, time1;
    time0 = OSGetTime();
    do {
        time1 = OSGetTime();
    } while (time1 - time0 <= clocks / 4);
}
static inline void __GXAbortWaitPECopyDone(void) {
    u32 peCnt0, peCnt1;
    peCnt0 = __GXReadMEMCounterU32(40, 39);
    do {
        peCnt1 = peCnt0;
        __GXAbortWait(32);
        peCnt0 = __GXReadMEMCounterU32(40, 39);
    } while (peCnt0 != peCnt1);
}
void __GXAbort(void) {
    if (gx->dirtyVAT && __GXIsGPFifoReady()) __GXAbortWaitPECopyDone();
    *(volatile u32 *)0xcc003018 = 1;
    __GXAbortWait(200);
    *(volatile u32 *)0xcc003018 = 0;
    __GXAbortWait(20);
}

// 0x80309B80, size 0x1B4
static inline void __GXAbort_(void) {
    if (gx->dirtyVAT && __GXIsGPFifoReady()) __GXAbortWaitPECopyDone();
    *(volatile u32 *)0xcc003018 = 1;
    __GXAbortWait(200);
    *(volatile u32 *)0xcc003018 = 0;
    __GXAbortWait(20);
}
static inline void GXFlush_(void) {
    if (gx->dirtyState) __GXSetDirtyState();
    FIFO32 = 0; FIFO32 = 0; FIFO32 = 0; FIFO32 = 0;
    FIFO32 = 0; FIFO32 = 0; FIFO32 = 0; FIFO32 = 0;
    PPCSync();
}
void GXAbortFrame(void) {
    __GXAbort_();
    if (__GXIsGPFifoReady()) {
        __GXCleanGPFifo();
        __GXInitRevisionBits();
        gx->dirtyState = 0;
        GXFlush_();
    }
}

// 0x80309D34, size 0xC0
#define DrawDone (*(int (*))&DrawDone)
#define FinishQueue (*(int (*))&FinishQueue)
#define __GXData ((int)__GXData)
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
#undef DrawDone
#undef FinishQueue
#undef __GXData

// 0x80309DF4, size 0x24
#define __GXData ((int)__GXData)
void GXPixModeSync(void) {
    *(volatile unsigned char *)0xcc008000 = 97;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = *(int *)((char *)t1 + 0x22c);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#undef __GXData

// 0x80309E18, size 0x10
#define __peReg (*(int (*))&__peReg)
void GXPokeAlphaMode(int a0, int a1) {
    *(unsigned short *)((char *)__peReg + 0x6) = __rlwimi(a1, a0, 8, 0, 23);
}
#undef __peReg

// 0x80309E28, size 0x18
#define __peReg (*(int (*))&__peReg)
void GXPokeAlphaRead(int a0) {
    *(unsigned short *)((char *)__peReg + 0x8) = __rlwimi(0, a0, 0, 30, 31) | 4;
}
#undef __peReg

// 0x80309E40, size 0x14
#define __peReg (*(int (*))&__peReg)
void GXPokeAlphaUpdate(int a0) {
    *(unsigned short *)((char *)__peReg + 0x2) = __rlwimi(*(unsigned short *)((char *)__peReg + 0x2), a0, 4, 27, 27);
}
#undef __peReg

// 0x80309E54, size 0x5C
void GXPokeBlendMode(int type, u32 src, u32 dst, u32 op) {
    u32 reg = __peReg[1];
    FSET(reg, (type == 1 || type == 3), 0, 31, 31);
    FSET(reg, (type == 3), 11, 20, 20);
    FSET(reg, (type == 2), 1, 30, 30);
    FSET(reg, op, 12, 16, 19);
    FSET(reg, src, 8, 21, 23);
    FSET(reg, dst, 5, 24, 26);
    FSET(reg, 0x41, 24, 0, 7);
    __peReg[1] = reg;
}

// 0x80309EB0, size 0x14
#define __peReg (*(int (*))&__peReg)
void GXPokeColorUpdate(int a0) {
    *(unsigned short *)((char *)__peReg + 0x2) = __rlwimi(*(unsigned short *)((char *)__peReg + 0x2), a0, 3, 28, 28);
}
#undef __peReg

// 0x80309EC4, size 0x18
#define __peReg (*(int (*))&__peReg)
void GXPokeDstAlpha(int a0, int a1) {
    *(unsigned short *)((char *)__peReg + 0x4) = __rlwimi(__rlwimi(0, a1, 0, 24, 31), a0, 8, 23, 23);
}
#undef __peReg

// 0x80309EDC, size 0x14
#define __peReg (*(int (*))&__peReg)
void GXPokeDither(int a0) {
    *(unsigned short *)((char *)__peReg + 0x2) = __rlwimi(*(unsigned short *)((char *)__peReg + 0x2), a0, 2, 29, 29);
}
#undef __peReg

// 0x80309EF0, size 0x1C
#define __peReg (*(int (*))&__peReg)
void GXPokeZMode(int a0, int a1, int a2) {
    *(unsigned short *)__peReg = __rlwimi(__rlwimi(__rlwimi(0, a0, 0, 31, 31), a1, 1, 28, 30), a2, 4, 27, 27);
}
#undef __peReg

// 0x80309F0C, size 0x44
#define TokenCB (*(int (*))&TokenCB)
int GXSetDrawSyncCallback(int a0) {
    int t1 = TokenCB;
    int t2 = OSDisableInterrupts();
    TokenCB = a0;
    OSRestoreInterrupts(t2);
    return t1;
}
#undef TokenCB

// 0x80309F50, size 0x84
void GXTokenInterruptHandler(s16 interrupt, OSContext *context) {
    OSContext ctx;
    u32 reg;
    u16 token = __peReg[7];
    if (TokenCB) {
        OSClearContext(&ctx);
        OSSetCurrentContext(&ctx);
        TokenCB(token);
        OSClearContext(&ctx);
        OSSetCurrentContext(context);
    }
    reg = __peReg[5];
    FSET(reg, 1, 2, 29, 29);
    __peReg[5] = reg;
}

// 0x80309FD4, size 0x44
#define DrawDoneCB (*(int (*))&DrawDoneCB)
int GXSetDrawDoneCallback(int a0) {
    int t1 = DrawDoneCB;
    int t2 = OSDisableInterrupts();
    DrawDoneCB = a0;
    OSRestoreInterrupts(t2);
    return t1;
}
#undef DrawDoneCB

// 0x8030A018, size 0x80
void GXFinishInterruptHandler(s16 interrupt, OSContext *context) {
    OSContext ctx;
    u32 reg;
    reg = __peReg[5];
    FSET(reg, 1, 3, 28, 28);
    __peReg[5] = reg;
    DrawDone = 1;
    if (DrawDoneCB) {
        OSClearContext(&ctx);
        OSSetCurrentContext(&ctx);
        DrawDoneCB();
        OSClearContext(&ctx);
        OSSetCurrentContext(context);
    }
    OSWakeupThread(FinishQueue);
}

// 0x8030A098, size 0x64
#define FinishQueue (*(int (*))&FinishQueue)
#define GXFinishInterruptHandler ((void (*)(int, int))GXFinishInterruptHandler)
#define GXTokenInterruptHandler ((void (*)(int, int))GXTokenInterruptHandler)
#define __peReg (*(int (*))&__peReg)
void __GXPEInit(void) {
    __OSSetInterruptHandler(18, (int)GXTokenInterruptHandler);
    __OSSetInterruptHandler(19, (int)GXFinishInterruptHandler);
    OSInitThreadQueue(&FinishQueue);
    __OSUnmaskInterrupts(8192);
    __OSUnmaskInterrupts(4096);
    *(unsigned short *)((char *)__peReg + 0xa) = *(unsigned short *)((char *)__peReg + 0xa) | 15;
}
#undef FinishQueue
#undef GXFinishInterruptHandler
#undef GXTokenInterruptHandler
#undef __peReg
