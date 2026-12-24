// GXLight.c
// Functions are listed in the order of the original object.

typedef struct _GXColor { unsigned char r, g, b, a; } _GXColor;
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
typedef struct { u8 r, g, b, a; } GXColor;

// Functions and globals defined in other units, or later in this one
extern GXData *const __GXData;
volatile PPCWGPipe GXWGFifo : 0xcc008000;

// 0x8030B250, size 0x1C
void GXInitLightAttn(void *a0, float a1, float a2, float a3, float a4, float a5, float a6) {
    *(float *)((char *)a0 + 0x10) = a1;
    *(float *)((char *)a0 + 0x14) = a2;
    *(float *)((char *)a0 + 0x18) = a3;
    *(float *)((char *)a0 + 0x1c) = a4;
    *(float *)((char *)a0 + 0x20) = a5;
    *(float *)((char *)a0 + 0x24) = a6;
}

// 0x8030B26C, size 0x10
void GXInitLightPos(void *a0, float a1, float a2, float a3) {
    *(float *)((char *)a0 + 0x28) = a1;
    *(float *)((char *)a0 + 0x2c) = a2;
    *(float *)((char *)a0 + 0x30) = a3;
}

// 0x8030B27C, size 0x1C
void GXInitLightDir(void *a0, float a1, float a2, float a3) {
    *(float *)((char *)a0 + 0x34) = -a1;
    *(float *)((char *)a0 + 0x38) = -a2;
    *(float *)((char *)a0 + 0x3c) = -a3;
}

// 0x8030B298, size 0xC
void GXInitLightColor(void *a0, _GXColor a1) {
    *(int *)((char *)a0 + 0xc) = *(int *)&a1;
}

// 0x8030B2A4, size 0x7C
asm void GXLoadLightObjImm(const void *a0, int a1) {
    nofralloc
    cntlzw r0, r4
    lis r4, 0xcc01
    subfic r5, r0, 0x1f
    li r0, 0x10
    clrlslwi r5, r5, 29, 4
    stb r0, -0x8000(r4)
    addi r0, r5, 0x600
    oris r0, r0, 0xf
    stw r0, -0x8000(r4)
    lwz r0, 0xc(r3)
    xor r6, r6, r6
    psq_l f5, 0x10(r3), 0, 0
    psq_l f4, 0x18(r3), 0, 0
    psq_l f3, 0x20(r3), 0, 0
    psq_l f2, 0x28(r3), 0, 0
    psq_l f1, 0x30(r3), 0, 0
    psq_l f0, 0x38(r3), 0, 0
    stwu r6, -0x8000(r4)
    stw r6, 0x0(r4)
    stw r6, 0x0(r4)
    stw r0, 0x0(r4)
    psq_st f5, 0x0(r4), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    psq_st f3, 0x0(r4), 0, 0
    psq_st f2, 0x0(r4), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    li r0, 0x1
    lwz r3, __GXData
    sth r0, 0x2(r3)
    blr
}

// 0x8030B320, size 0x40
void GXLoadLightObjIndx(u32 idx, u32 light) {
    u32 reg, addr, idx2;
    idx2 = 31 - __cntlzw(light);
    idx2 &= 7;
    addr = idx2 * 16 + 0x600;
    reg = 0;
    FSET(reg, addr, 0, 20, 31);
    FSET(reg, 15, 12, 16, 19);
    FSET(reg, idx, 16, 0, 15);
    FIFO8 = 0x38;
    FIFO32 = reg;
    gx->bpSent = 1;
}

// 0x8030B360, size 0xD8
void GXSetChanAmbColor(int chan, GXColor color) {
    u32 reg, colIdx;
    switch (chan) {
    case 0: colIdx = 0; reg = gx->ambColor[0]; FSET(reg, *(u32 *)&color, 0, 0, 23); break;
    case 1: colIdx = 1; reg = gx->ambColor[1]; FSET(reg, *(u32 *)&color, 0, 0, 23); break;
    case 2: colIdx = 0; reg = gx->ambColor[0]; FSET(reg, color.a, 0, 24, 31); break;
    case 3: colIdx = 1; reg = gx->ambColor[1]; FSET(reg, color.a, 0, 24, 31); break;
    case 4: colIdx = 0; reg = *(u32 *)&color; break;
    case 5: colIdx = 1; reg = *(u32 *)&color; break;
    default: return;
    }
    gx->dirtyState |= 0x100 << colIdx;
    gx->ambColor[colIdx] = reg;
}

// 0x8030B438, size 0xD8
void GXSetChanMatColor(int chan, GXColor color) {
    u32 reg, colIdx;
    switch (chan) {
    case 0: colIdx = 0; reg = gx->matColor[0]; FSET(reg, *(u32 *)&color, 0, 0, 23); break;
    case 1: colIdx = 1; reg = gx->matColor[1]; FSET(reg, *(u32 *)&color, 0, 0, 23); break;
    case 2: colIdx = 0; reg = gx->matColor[0]; FSET(reg, color.a, 0, 24, 31); break;
    case 3: colIdx = 1; reg = gx->matColor[1]; FSET(reg, color.a, 0, 24, 31); break;
    case 4: colIdx = 0; reg = *(u32 *)&color; break;
    case 5: colIdx = 1; reg = *(u32 *)&color; break;
    default: return;
    }
    gx->dirtyState |= 0x400 << colIdx;
    gx->matColor[colIdx] = reg;
}

// 0x8030B510, size 0x24
#define __GXData ((int)__GXData)
void GXSetNumChans(unsigned char a0) {
    int t1 = __GXData;
    *(int *)((char *)t1 + 0x254) = __rlwimi(*(int *)((char *)t1 + 0x254), a0, 4, 25, 27);
    *(int *)((char *)t1 + 0x5fc) = (*(int *)((char *)t1 + 0x5fc) | 0x1000000) | 4;
}
#undef __GXData

// 0x8030B534, size 0xA4
void GXSetChanCtrl(int chan, u8 enable, u32 amb_src, u32 mat_src, u32 light_mask, u32 diff_fn, u32 attn_fn) {
    int d__ __attribute__((aligned(16))); (void)d__;
    u32 reg, idx;
    idx = chan & 3;
    reg = 0;
    FSET(reg, enable, 1, 30, 30);
    FSET(reg, mat_src, 0, 31, 31);
    FSET(reg, amb_src, 6, 25, 25);
    FSET(reg, (attn_fn == 0) ? 0 : diff_fn, 7, 23, 24);
    FSET(reg, (attn_fn != 2), 9, 22, 22);
    FSET(reg, (attn_fn != 0), 10, 21, 21);
    FSET(reg, light_mask, 2, 26, 29);
    FSET(reg, light_mask, 7, 17, 20);
    gx->chanCtrl[idx] = reg;
    gx->dirtyState |= 0x1000 << idx;
    if (chan == 4) {
        gx->chanCtrl[2] = reg;
        gx->dirtyState |= 0x5000;
    } else if (chan == 5) {
        gx->chanCtrl[3] = reg;
        gx->dirtyState |= 0xa000;
    }
}
