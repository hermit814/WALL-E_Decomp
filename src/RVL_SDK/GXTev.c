// GXTev.c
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
#define GX32(o) (*(unsigned int *)(__GXData + (o)))
#define GXA(o) ((unsigned int *)(__GXData + (o)))
#define GXF(o) (*(float *)(__GXData + (o)))
#define DIRTY(v) GX32(0x5fc) |= (v)
struct _GXColorS10 { short r, g, b, a; };
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
typedef struct _GXColorS10 _GXColorS10;

// Functions and globals defined in other units, or later in this one
extern unsigned char *const __GXData;
volatile PPCWGPipe GXWGFifo : 0xcc008000;

// 0x8030C9D0, size 0x94
static int TEVCOpTableST0[5] = { 0xC008F8AF, 0xC008A89F, 0xC008AC8F, 0xC008FFF8, 0xC008FFFA };
static int TEVCOpTableST1[5] = { 0xC008F80F, 0xC008089F, 0xC0080C8F, 0xC008FFF8, 0xC008FFF0 };
static int TEVAOpTableST0[5] = { 0xC108F2F0, 0xC108FFD0, 0xC108F2F0, 0xC108FFC0, 0xC108FFD0 };
static int TEVAOpTableST1[5] = { 0xC108F070, 0xC108FF80, 0xC108F070, 0xC108FFC0, 0xC108FF80 };
#define __GXData ((GXData *)__GXData)
void GXSetTevOp(int id, u32 mode) {
    int *c;
    int *a;
    u32 reg;
    if (id == 0) {
        c = &TEVCOpTableST0[mode];
        a = &TEVAOpTableST0[mode];
    } else {
        c = &TEVCOpTableST1[mode];
        a = &TEVAOpTableST1[mode];
    }
    reg = gx->tevc[id];
    reg = (*c & 0xffffff) | (reg & 0xff000000);
    BPREG(reg);
    gx->tevc[id] = reg;
    reg = gx->teva[id];
    reg = (*a & 0xfffff0) | (reg & 0xff00000f);
    BPREG(reg);
    gx->teva[id] = reg;
    BPSENT;
}
#undef __GXData

// 0x8030CA64, size 0x40
#define __GXData ((int)__GXData)
void GXSetTevColorIn(int a0, int a1, int a2, int a3, int a4) {
    int t1 = __GXData;
    int t2 = t1 + (a0 << 2);
    int t3 = __rlwimi(__rlwimi(*(int *)((char *)t2 + 0x180), a1, 12, 16, 19), a2, 8, 20, 23);
    *(volatile unsigned char *)0xcc008000 = 97;
    int t4 = __rlwimi(__rlwimi(t3, a3, 4, 24, 27), a4, 0, 28, 31);
    *(volatile int *)0xcc008000 = t4;
    *(int *)((char *)t2 + 0x180) = t4;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#undef __GXData

// 0x8030CAA4, size 0x40
#define __GXData ((int)__GXData)
void GXSetTevAlphaIn(int a0, int a1, int a2, int a3, int a4) {
    int t1 = __GXData;
    int t2 = t1 + (a0 << 2);
    int t3 = __rlwimi(__rlwimi(*(int *)((char *)t2 + 0x1c0), a1, 13, 16, 18), a2, 10, 19, 21);
    *(volatile unsigned char *)0xcc008000 = 97;
    int t4 = __rlwimi(__rlwimi(t3, a3, 7, 22, 24), a4, 4, 25, 27);
    *(volatile int *)0xcc008000 = t4;
    *(int *)((char *)t2 + 0x1c0) = t4;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#undef __GXData

// 0x8030CAE4, size 0x58
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetTevColorOp(int stage, int op, unsigned int bias, unsigned int scale, unsigned char clamp, unsigned int out) {
    unsigned int reg = GXA(0x180)[stage];
    FSET(reg, op, 18, 13, 13);
    if (op <= 1) {
        FSET(reg, scale, 20, 10, 11);
        FSET(reg, bias, 16, 14, 15);
    } else {
        FSET(reg, op, 19, 10, 11);
        FSET(reg, 3, 16, 14, 15);
    }
    FSET(reg, clamp, 19, 12, 12);
    FSET(reg, out, 22, 8, 9);
    BPREG(reg);
    GXA(0x180)[stage] = reg;
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CB3C, size 0x58
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetTevAlphaOp(int stage, int op, unsigned int bias, unsigned int scale, unsigned char clamp, unsigned int out) {
    unsigned int reg = GXA(0x1c0)[stage];
    FSET(reg, op, 18, 13, 13);
    if (op <= 1) {
        FSET(reg, scale, 20, 10, 11);
        FSET(reg, bias, 16, 14, 15);
    } else {
        FSET(reg, op, 19, 10, 11);
        FSET(reg, 3, 16, 14, 15);
    }
    FSET(reg, clamp, 19, 12, 12);
    FSET(reg, out, 22, 8, 9);
    BPREG(reg);
    GXA(0x1c0)[stage] = reg;
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CB94, size 0x60
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetTevColor(unsigned int id, _GXColor color) {
    unsigned int rgba, regRA, regBG;
    regRA = (0xe0 + id * 2) << 24;
    rgba = *(unsigned int *)&color;
    FSET(regRA, rgba, 8, 24, 31);
    FSET(regRA, rgba, 12, 12, 19);
    regBG = (0xe1 + id * 2) << 24;
    FSET(regBG, rgba, 24, 24, 31);
    FSET(regBG, rgba, 28, 12, 19);
    BPREG(regRA);
    BPREG(regBG);
    BPREG(regBG);
    BPREG(regBG);
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CBF4, size 0x64
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetTevColorS10(unsigned int id, _GXColorS10 color) {
    unsigned int sRG, sBA, regRA, regBG;
    regRA = (0xe0 + id * 2) << 24;
    sRG = ((unsigned int *)&color)[0];
    sBA = ((unsigned int *)&color)[1];
    FSET(regRA, sRG, 16, 21, 31);
    FSET(regRA, sBA, 12, 9, 19);
    regBG = (0xe1 + id * 2) << 24;
    FSET(regBG, sBA, 16, 21, 31);
    FSET(regBG, sRG, 12, 9, 19);
    BPREG(regRA);
    BPREG(regBG);
    BPREG(regBG);
    BPREG(regBG);
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CC58, size 0x5C
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetTevKColor(unsigned int id, _GXColor color) {
    unsigned int rgba, regRA, regBG;
    regRA = (0xe0 + id * 2) << 24;
    rgba = *(unsigned int *)&color;
    FSET(regRA, rgba, 8, 24, 31);
    FSET(regRA, rgba, 12, 12, 19);
    FSET(regRA, 8, 20, 8, 11);
    regBG = (0xe1 + id * 2) << 24;
    FSET(regBG, rgba, 24, 24, 31);
    FSET(regBG, rgba, 28, 12, 19);
    FSET(regBG, 8, 20, 8, 11);
    BPREG(regRA);
    BPREG(regBG);
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CCB4, size 0x50
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetTevKColorSel(unsigned int stage, unsigned int sel) {
    unsigned int *reg = &GXA(0x200)[stage >> 1];
    if (stage & 1) {
        FSET(*reg, sel, 14, 13, 17);
    } else {
        FSET(*reg, sel, 4, 23, 27);
    }
    BPREG(*reg);
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CD04, size 0x50
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetTevKAlphaSel(unsigned int stage, unsigned int sel) {
    unsigned int *reg = &GXA(0x200)[stage >> 1];
    if (stage & 1) {
        FSET(*reg, sel, 19, 8, 12);
    } else {
        FSET(*reg, sel, 9, 18, 22);
    }
    BPREG(*reg);
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CD54, size 0x3C
#define __GXData ((int)__GXData)
void GXSetTevSwapMode(int a0, int a1, int a2) {
    *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c0) = __rlwimi(__rlwimi(*(int *)((char *)(__GXData + (a0 << 2)) + 0x1c0), a1, 0, 30, 31), a2, 2, 28, 29);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)(__GXData + (a0 << 2)) + 0x1c0);
    *(unsigned short *)((char *)__GXData + 0x2) = 0;
}
#undef __GXData

// 0x8030CD90, size 0x7C
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetTevSwapModeTable(int table, unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha) {
    unsigned int idx, id2;
    idx = table * 2;
    id2 = table * 2 + 1;
    FSET(GXA(0x200)[idx], red, 0, 30, 31);
    FSET(GXA(0x200)[idx], green, 2, 28, 29);
    BPREG(GXA(0x200)[idx]);
    FSET(GXA(0x200)[id2], blue, 0, 30, 31);
    FSET(GXA(0x200)[id2], alpha, 2, 28, 29);
    BPREG(GXA(0x200)[id2]);
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CE0C, size 0x38
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetAlphaCompare(unsigned int comp0, unsigned char ref0, unsigned int op, unsigned int comp1, unsigned char ref1) {
    unsigned int reg = 0xf3000000;
    FSET(reg, ref0, 0, 24, 31);
    FSET(reg, ref1, 8, 16, 23);
    FSET(reg, comp0, 16, 13, 15);
    FSET(reg, comp1, 19, 10, 12);
    FSET(reg, op, 22, 8, 9);
    BPREG(reg);
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CE44, size 0x8C
#undef FIFO8
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#undef FIFO32
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#undef FIFOF
#define FIFOF (*(volatile float *)0xcc008000)
#undef BPSENT
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
void GXSetZTexture(unsigned int op, unsigned int fmt, unsigned int bias) {
    unsigned int zenv0 = 0, zenv1 = 0;
    unsigned int type;
    FSET(zenv0, bias, 0, 8, 31);
    FSET(zenv0, 0xf4, 24, 0, 7);
    switch (fmt) {
    case 0x11: type = 0; break;
    case 0x13: type = 1; break;
    case 0x16: type = 2; break;
    default: type = 2; break;
    }
    FSET(zenv1, type, 0, 30, 31);
    FSET(zenv1, op, 2, 28, 29);
    FSET(zenv1, 0xf5, 24, 0, 7);
    BPREG(zenv0);
    BPREG(zenv1);
    BPSENT;
}
#undef FIFO8
#define FIFO8 GXWGFifo._u8
#undef FIFO32
#define FIFO32 GXWGFifo._u32
#undef FIFOF
#define FIFOF GXWGFifo._f32
#undef BPSENT
#define BPSENT gx->bpSent = 0

// 0x8030CED0, size 0x15C
#define __GXData ((GXData *)__GXData)
void GXSetTevOrder(int stage, int coord, int map, int color) {
    static int c2r[9] = { 0, 1, 0, 1, 0, 1, 7, 5, 6 };
    u32 *ptref;
    u32 tmap, tcoord;
    ptref = &gx->tref[stage / 2];
    gx->texmapId[stage] = map;
    tmap = map & ~0x100;
    tmap = (tmap >= 8) ? 0 : tmap;
    if (coord >= 8) {
        tcoord = 0;
        gx->tevTcEnab &= ~(1 << stage);
    } else {
        tcoord = coord;
        gx->tevTcEnab |= (1 << stage);
    }
    if (stage & 1) {
        FSET(*ptref, tmap, 12, 17, 19);
        FSET(*ptref, tcoord, 15, 14, 16);
        FSET(*ptref, (color == 0xff) ? 7 : c2r[color], 19, 10, 12);
        FSET(*ptref, (map != 0xff && !(map & 0x100)), 18, 13, 13);
    } else {
        FSET(*ptref, tmap, 0, 29, 31);
        FSET(*ptref, tcoord, 3, 26, 28);
        FSET(*ptref, (color == 0xff) ? 7 : c2r[color], 7, 22, 24);
        FSET(*ptref, (map != 0xff && !(map & 0x100)), 6, 25, 25);
    }
    BPREG(*ptref);
    BPSENT;
    gx->dirtyState |= 1;
}
#undef __GXData

// 0x8030D02C, size 0x24
#define __GXData ((int)__GXData)
void GXSetNumTevStages(unsigned char a0) {
    *(int *)((char *)__GXData + 0x254) = __rlwimi(*(int *)((char *)__GXData + 0x254), a0 - 1, 10, 18, 21);
    *(int *)((char *)__GXData + 0x5fc) |= 4;
}
#undef __GXData
