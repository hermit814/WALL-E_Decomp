// GXFrameBuf.c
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
typedef struct { u32 viTVmode; u16 fbWidth, efbHeight, xfbHeight, viXOrigin, viYOrigin, viWidth, viHeight; u32 xFBmode; u8 field_rendering, aa, sample_pattern[12][2], vfilter[7]; } GXRenderModeObj;
#define GX32(o) (*(unsigned int *)(__GXData + (o)))
#define GXA(o) ((unsigned int *)(__GXData + (o)))
#define GXF(o) (*(float *)(__GXData + (o)))
#define DIRTY(v) GX32(0x5fc) |= (v)
typedef struct { u8 r, g, b, a; } GXColor;

// Functions and globals defined in other units, or later in this one
extern GXData *const __GXData;
volatile PPCWGPipe GXWGFifo : 0xcc008000;

// 0x8030A6D8, size 0x138
void GXAdjustForOverscan(const GXRenderModeObj *rmin, GXRenderModeObj *rmout, u16 hor, u16 ver) {
    u16 hor2 = hor * 2;
    u16 ver2 = ver * 2;
    u32 verf, tv;
    if (rmin != rmout) *rmout = *rmin;
    tv = rmin->viTVmode & 3;
    rmout->fbWidth = rmin->fbWidth - hor2;
    verf = (ver2 * rmin->efbHeight) / (u32)rmin->xfbHeight;
    rmout->efbHeight = rmin->efbHeight - verf;
    if (rmin->xFBmode == 0 && tv == 0) rmout->xfbHeight = rmin->xfbHeight - ver2 / 2;
    else rmout->xfbHeight = rmin->xfbHeight - ver2;
    rmout->viWidth = rmin->viWidth - hor2;
    if (tv == 1) rmout->viHeight = rmin->viHeight - ver2 * 2;
    else rmout->viHeight = rmin->viHeight - ver2;
    rmout->viXOrigin = rmin->viXOrigin + hor;
    rmout->viYOrigin = rmin->viYOrigin + ver;
}

// 0x8030A810, size 0x40
#define __GXData ((int)__GXData)
void GXSetDispCopySrc(unsigned short a0, unsigned short a1, unsigned short a2, unsigned short a3) {
    *(int *)((char *)__GXData + 0x230) = __rlwimi(__rlwimi(__rlwimi(0, a0, 0, 22, 31), a1, 10, 12, 21), 73, 24, 0, 7);
    *(int *)((char *)__GXData + 0x234) = __rlwimi(__rlwimi(__rlwimi(0, a2 - 1, 0, 22, 31), a3 - 1, 10, 12, 21), 74, 24, 0, 7);
}
#undef __GXData

// 0x8030A850, size 0x40
#define __GXData ((int)__GXData)
void GXSetTexCopySrc(unsigned short a0, unsigned short a1, unsigned short a2, unsigned short a3) {
    *(int *)((char *)__GXData + 0x240) = __rlwimi(__rlwimi(__rlwimi(0, a0, 0, 22, 31), a1, 10, 12, 21), 73, 24, 0, 7);
    *(int *)((char *)__GXData + 0x244) = __rlwimi(__rlwimi(__rlwimi(0, a2 - 1, 0, 22, 31), a3 - 1, 10, 12, 21), 74, 24, 0, 7);
}
#undef __GXData

// 0x8030A890, size 0x24
#define __GXData ((unsigned char *)__GXData)
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetDispCopyDst(unsigned short wd, unsigned short ht) {
    unsigned short stride = (int)(wd * 2 & 0xffff) >> 5;
    GX32(0x238) = 0;
    FSET(GX32(0x238), stride, 0, 22, 31);
    FSET(GX32(0x238), 0x4d, 24, 0, 7);
}
#undef __GXData
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030A8B4, size 0x11C
void GXSetTexCopyDst(u16 wd, u16 ht, int fmt, u8 mipmap) {
    u32 rowTiles, colTiles, cmpTiles, peTexFmt;
    gx->cpTexZ = 0;
    peTexFmt = fmt & 0xf;
    if (fmt == 0x13) peTexFmt = 0xb;
    switch (fmt) {
    case 0: case 1: case 2: case 3: case 0x26:
        FSET(gx->cpTex, 3, 15, 15, 16);
        break;
    default:
        FSET(gx->cpTex, 2, 15, 15, 16);
        break;
    }
    gx->cpTexZ = (fmt & 0x10) == 0x10;
    FSET(gx->cpTex, peTexFmt >> 3, 3, 28, 28);
    peTexFmt = peTexFmt & 7;
    __GetImageTileCount(fmt, wd, ht, &rowTiles, &colTiles, &cmpTiles);
    gx->cpTexStride = 0;
    FSET(gx->cpTexStride, rowTiles * cmpTiles, 0, 22, 31);
    FSET(gx->cpTexStride, 0x4d, 24, 0, 7);
    FSET(gx->cpTex, mipmap, 9, 22, 22);
    FSET(gx->cpTex, peTexFmt, 4, 25, 27);
}

// 0x8030A9D0, size 0x20
#define __GXData ((int)__GXData)
void GXSetDispCopyFrame2Field(int a0) {
    *(int *)((char *)__GXData + 0x23c) = __rlwimi(*(int *)((char *)__GXData + 0x23c), a0, 12, 18, 19);
    *(int *)((char *)__GXData + 0x24c) &= 0xffffcfff;
}
#undef __GXData

// 0x8030A9F0, size 0x28
#define __GXData ((int)__GXData)
void GXSetCopyClamp(int a0) {
    *(int *)((char *)__GXData + 0x23c) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x23c), a0, 0, 31, 31), a0, 0, 30, 30);
    *(int *)((char *)__GXData + 0x24c) = __rlwimi(__rlwimi(*(int *)((char *)__GXData + 0x24c), a0, 0, 31, 31), a0, 0, 30, 30);
}
#undef __GXData

// 0x8030AA18, size 0x230
static inline u32 __GXGetNumXfbLines_(u32 efbHt, u32 iScale) {
    u32 count, realHt, iScaleD;
    count = (efbHt - 1) * 0x100;
    realHt = (count / iScale) + 1;
    iScaleD = iScale;
    if (iScaleD > 0x80 && iScaleD < 0x100) {
        while ((iScaleD % 2) == 0) iScaleD /= 2;
        if ((efbHt % iScaleD) == 0) realHt++;
    }
    if (realHt > 0x400) realHt = 0x400;
    return realHt;
}
f32 GXGetYScaleFactor(u16 efbHeight, u16 xfbHeight) {
    f32 fScale, yScale;
    u32 iScale, tgtHt, realHt;
    tgtHt = xfbHeight;
    yScale = (f32)xfbHeight / (f32)efbHeight;
    iScale = (u32)(256.0f / yScale) & 0x1ff;
    realHt = __GXGetNumXfbLines_(efbHeight, iScale);
    while (realHt > xfbHeight) {
        tgtHt--;
        yScale = (f32)tgtHt / (f32)efbHeight;
        iScale = (u32)(256.0f / yScale) & 0x1ff;
        realHt = __GXGetNumXfbLines_(efbHeight, iScale);
    }
    fScale = yScale;
    while (realHt < xfbHeight) {
        fScale = yScale;
        tgtHt++;
        yScale = (f32)tgtHt / (f32)efbHeight;
        iScale = (u32)(256.0f / yScale) & 0x1ff;
        realHt = __GXGetNumXfbLines_(efbHeight, iScale);
    }
    return fScale;
}

// 0x8030AC48, size 0xCC
u32 GXSetDispCopyYScale(f32 vscale) {
    u32 scale, check, reg, ht;
    scale = (u32)(256.0f / vscale) & 0x1ff;
    check = (scale != 256);
    reg = 0;
    FSET(reg, scale, 0, 23, 31);
    FSET(reg, 0x4e, 24, 0, 7);
    BPREG(reg);
    BPSENT;
    FSET(gx->cpDisp, check, 10, 21, 21);
    ht = ((gx->cpDispSize >> 10) & 0x3ff) + 1;
    return __GXGetNumXfbLines_(ht, scale);
}

// 0x8030AD14, size 0x78
void GXSetCopyClear(GXColor clr, u32 z) {
    u32 reg;
    reg = 0;
    FSET(reg, clr.r, 0, 24, 31);
    FSET(reg, clr.a, 8, 16, 23);
    FSET(reg, 0x4f, 24, 0, 7);
    BPREG(reg);
    reg = 0;
    FSET(reg, clr.b, 0, 24, 31);
    FSET(reg, clr.g, 8, 16, 23);
    FSET(reg, 0x50, 24, 0, 7);
    BPREG(reg);
    reg = 0;
    FSET(reg, z, 0, 8, 31);
    FSET(reg, 0x51, 24, 0, 7);
    BPREG(reg);
    BPSENT;
}

// 0x8030AD8C, size 0x1E4
void GXSetCopyFilter(u8 aa, const u8 sp[12][2], u8 vf, const u8 vfilter[7]) {
    u32 msLoc[4];
    u32 coeff0, coeff1;
    if (aa) {
        msLoc[0] = 0;
        FSET(msLoc[0], sp[0][0], 0, 28, 31);
        FSET(msLoc[0], sp[0][1], 4, 24, 27);
        FSET(msLoc[0], sp[1][0], 8, 20, 23);
        FSET(msLoc[0], sp[1][1], 12, 16, 19);
        FSET(msLoc[0], sp[2][0], 16, 12, 15);
        FSET(msLoc[0], sp[2][1], 20, 8, 11);
        FSET(msLoc[0], 1, 24, 0, 7);
        msLoc[1] = 0;
        FSET(msLoc[1], sp[3][0], 0, 28, 31);
        FSET(msLoc[1], sp[3][1], 4, 24, 27);
        FSET(msLoc[1], sp[4][0], 8, 20, 23);
        FSET(msLoc[1], sp[4][1], 12, 16, 19);
        FSET(msLoc[1], sp[5][0], 16, 12, 15);
        FSET(msLoc[1], sp[5][1], 20, 8, 11);
        FSET(msLoc[1], 2, 24, 0, 7);
        msLoc[2] = 0;
        FSET(msLoc[2], sp[6][0], 0, 28, 31);
        FSET(msLoc[2], sp[6][1], 4, 24, 27);
        FSET(msLoc[2], sp[7][0], 8, 20, 23);
        FSET(msLoc[2], sp[7][1], 12, 16, 19);
        FSET(msLoc[2], sp[8][0], 16, 12, 15);
        FSET(msLoc[2], sp[8][1], 20, 8, 11);
        FSET(msLoc[2], 3, 24, 0, 7);
        msLoc[3] = 0;
        FSET(msLoc[3], sp[9][0], 0, 28, 31);
        FSET(msLoc[3], sp[9][1], 4, 24, 27);
        FSET(msLoc[3], sp[10][0], 8, 20, 23);
        FSET(msLoc[3], sp[10][1], 12, 16, 19);
        FSET(msLoc[3], sp[11][0], 16, 12, 15);
        FSET(msLoc[3], sp[11][1], 20, 8, 11);
        FSET(msLoc[3], 4, 24, 0, 7);
    } else {
        msLoc[0] = 0x01666666;
        msLoc[1] = 0x02666666;
        msLoc[2] = 0x03666666;
        msLoc[3] = 0x04666666;
    }
    BPREG(msLoc[0]);
    BPREG(msLoc[1]);
    BPREG(msLoc[2]);
    BPREG(msLoc[3]);
    coeff0 = 0;
    FSET(coeff0, 0x53, 24, 0, 7);
    coeff1 = 0;
    FSET(coeff1, 0x54, 24, 0, 7);
    if (vf) {
        FSET(coeff0, vfilter[0], 0, 26, 31);
        FSET(coeff0, vfilter[1], 6, 20, 25);
        FSET(coeff0, vfilter[2], 12, 14, 19);
        FSET(coeff0, vfilter[3], 18, 8, 13);
        FSET(coeff1, vfilter[4], 0, 26, 31);
        FSET(coeff1, vfilter[5], 6, 20, 25);
        FSET(coeff1, vfilter[6], 12, 14, 19);
    } else {
        FSET(coeff0, 0, 0, 26, 31);
        FSET(coeff0, 0, 6, 20, 25);
        FSET(coeff0, 21, 12, 14, 19);
        FSET(coeff0, 22, 18, 8, 13);
        FSET(coeff1, 21, 0, 26, 31);
        FSET(coeff1, 0, 6, 20, 25);
        FSET(coeff1, 0, 12, 14, 19);
    }
    BPREG(coeff0);
    BPREG(coeff1);
    BPSENT;
}

// 0x8030AF70, size 0x14
#define __GXData ((int)__GXData)
void GXSetDispCopyGamma(int a0) {
    *(int *)((char *)__GXData + 0x23c) = __rlwimi(*(int *)((char *)__GXData + 0x23c), a0, 7, 23, 24);
}
#undef __GXData

// 0x8030AF84, size 0x13C
void GXCopyDisp(void *dest, u8 clear) {
    u32 reg;
    u8 change;
    if (clear) {
        reg = gx->zmode;
        FSET(reg, 1, 0, 31, 31);
        FSET(reg, 7, 1, 28, 30);
        BPREG(reg);
        reg = gx->cmode0;
        FSET(reg, 0, 0, 31, 31);
        FSET(reg, 0, 1, 30, 30);
        BPREG(reg);
    }
    change = 0;
    if ((clear || (gx->peCtrl & 7) == 3) && ((gx->peCtrl >> 6) & 1) == 1) {
        change = 1;
        reg = gx->peCtrl;
        FSET(reg, 0, 6, 25, 25);
        BPREG(reg);
    }
    BPREG(gx->cpDispSrc);
    BPREG(gx->cpDispSize);
    BPREG(gx->cpDispStride);
    reg = 0;
    FSET(reg, (u32)dest, 27, 8, 31);
    FSET(reg, 0x4b, 24, 0, 7);
    BPREG(reg);
    FSET(gx->cpDisp, clear, 11, 20, 20);
    FSET(gx->cpDisp, 1, 14, 17, 17);
    FSET(gx->cpDisp, 0x52, 24, 0, 7);
    BPREG(gx->cpDisp);
    if (clear) {
        BPREG(gx->zmode);
        BPREG(gx->cmode0);
    }
    if (change) BPREG(gx->peCtrl);
    BPSENT;
}

// 0x8030B0C0, size 0x158
void GXCopyTex(void *dest, u8 clear) {
    u32 reg, pe;
    u8 change;
    if (clear) {
        reg = gx->zmode;
        FSET(reg, 1, 0, 31, 31);
        FSET(reg, 7, 1, 28, 30);
        BPREG(reg);
        reg = gx->cmode0;
        FSET(reg, 0, 0, 31, 31);
        FSET(reg, 0, 1, 30, 30);
        BPREG(reg);
    }
    change = 0;
    pe = gx->peCtrl;
    if (gx->cpTexZ && (pe & 7) != 3) {
        change = 1;
        FSET(pe, 3, 0, 29, 31);
    }
    if ((clear || (pe & 7) == 3) && ((pe >> 6) & 1) == 1) {
        change = 1;
        FSET(pe, 0, 6, 25, 25);
    }
    if (change) BPREG(pe);
    BPREG(gx->cpTexSrc);
    BPREG(gx->cpTexSize);
    BPREG(gx->cpTexStride);
    reg = 0;
    FSET(reg, (u32)dest, 27, 8, 31);
    FSET(reg, 0x4b, 24, 0, 7);
    BPREG(reg);
    FSET(gx->cpTex, clear, 11, 20, 20);
    FSET(gx->cpTex, 0, 14, 17, 17);
    FSET(gx->cpTex, 0x52, 24, 0, 7);
    BPREG(gx->cpTex);
    if (clear) {
        BPREG(gx->zmode);
        BPREG(gx->cmode0);
    }
    if (change) BPREG(gx->peCtrl);
    BPSENT;
}

// 0x8030B218, size 0x38
#define __GXData ((int)__GXData)
void GXClearBoundingBox(void) {
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = 0x550003ff;
    int t1 = __GXData;
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = 0x560003ff;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#undef __GXData
