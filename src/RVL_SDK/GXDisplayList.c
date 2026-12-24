// GXDisplayList.c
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

// Functions and globals defined in other units, or later in this one
extern GXData *const __GXData;
volatile PPCWGPipe GXWGFifo : 0xcc008000;

// 0x8030D654, size 0x74
void GXCallDisplayList(void *list, u32 nbytes) {
    if (gx->dirtyState != 0) __GXSetDirtyState();
    if (*(u32 *)&gx->vNumNot == 0) __GXSendFlushPrim();
    FIFO8 = 0x40;
    FIFO32 = (u32)list;
    FIFO32 = nbytes;
}
