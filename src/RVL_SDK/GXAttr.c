// GXAttr.c
// Functions are listed in the order of the original object.

#include "gx_int.h"

extern GXData *const __GXData;
#define gx __GXData
typedef union { u8 _u8; u16 _u16; u32 _u32; s8 _s8; s16 _s16; s32 _s32; f32 _f32; } PPCWGPipe;
volatile PPCWGPipe GXWGFifo : 0xCC008000;
#define GX_WRITE_U8(ub) GXWGFifo._u8 = (u8)(ub)
#define GX_WRITE_U16(us) GXWGFifo._u16 = (u16)(us)
#define GX_WRITE_U32(ui) GXWGFifo._u32 = (u32)(ui)
#define GX_WRITE_F32(f) GXWGFifo._f32 = (f32)(f)
#define ASSERTMSGLINE(line, cond, msg) ((void)0)
#define SET_REG_FIELD(line, reg, size, shift, val) do { ASSERTMSGLINE(line, ((u32)(val) & ~((1 << (size)) - 1)) == 0, "GX Internal: Register field out of range"); (reg) = ((u32)__rlwimi((u32)(reg), (val), (shift), (32 - (shift) - (size)), (31 - (shift)))); } while (0)
#define GET_REG_FIELD(reg, size, shift) ((int)((reg) >> (shift)) & ((1 << (size)) - 1))
#define GX_WRITE_SOME_REG2(a, b, c, addr) { GX_WRITE_U8(a); GX_WRITE_U8(b); GX_WRITE_U32(c); }
#define GX_WRITE_BP_REG(reg) { GX_WRITE_U8(0x61); GX_WRITE_U32((reg)); }
#define GX_WRITE_CP_REG(addr, value) { GX_WRITE_U8(0x08); GX_WRITE_U8(addr); GX_WRITE_U32(value); }
#define GX_WRITE_XF_REG(addr, value) { GX_WRITE_U8(0x10); GX_WRITE_U32(0x1000 + (addr)); GX_WRITE_U32(value); }
void *memset(void *dst, int val, u32 n);
void *memcpy(void *dst, const void *src, u32 n);
typedef enum { GX_VA_PNMTXIDX, GX_VA_TEX0MTXIDX, GX_VA_TEX1MTXIDX, GX_VA_TEX2MTXIDX, GX_VA_TEX3MTXIDX, GX_VA_TEX4MTXIDX, GX_VA_TEX5MTXIDX, GX_VA_TEX6MTXIDX, GX_VA_TEX7MTXIDX, GX_VA_POS, GX_VA_NRM, GX_VA_CLR0, GX_VA_CLR1, GX_VA_TEX0, GX_VA_TEX1, GX_VA_TEX2, GX_VA_TEX3, GX_VA_TEX4, GX_VA_TEX5, GX_VA_TEX6, GX_VA_TEX7, GX_POS_MTX_ARRAY, GX_NRM_MTX_ARRAY, GX_TEX_MTX_ARRAY, GX_LIGHT_ARRAY, GX_VA_NBT, GX_VA_MAX_ATTR, GX_VA_NULL = 0xFF } GXAttr;
typedef enum { GX_NONE, GX_DIRECT, GX_INDEX8, GX_INDEX16 } GXAttrType;
typedef enum { GX_NRM_XYZ, GX_NRM_NBT, GX_NRM_NBT3 } GXCompCnt;
typedef enum { GX_U8 } GXCompType;
typedef enum { GX_VTXFMT0 } GXVtxFmt;
typedef enum { GX_TEXCOORD0, GX_TEXCOORD1, GX_TEXCOORD2, GX_TEXCOORD3, GX_TEXCOORD4, GX_TEXCOORD5, GX_TEXCOORD6, GX_TEXCOORD7, GX_TEXCOORD_NULL = 0xFF } GXTexCoordID;
typedef enum { GX_TG_MTX3x4, GX_TG_MTX2x4, GX_TG_BUMP0, GX_TG_BUMP1, GX_TG_BUMP2, GX_TG_BUMP3, GX_TG_BUMP4, GX_TG_BUMP5, GX_TG_BUMP6, GX_TG_BUMP7, GX_TG_SRTG } GXTexGenType;
typedef enum { GX_TG_POS, GX_TG_NRM, GX_TG_BINRM, GX_TG_TANGENT, GX_TG_TEX0, GX_TG_TEX1, GX_TG_TEX2, GX_TG_TEX3, GX_TG_TEX4, GX_TG_TEX5, GX_TG_TEX6, GX_TG_TEX7, GX_TG_TEXCOORD0, GX_TG_TEXCOORD1, GX_TG_TEXCOORD2, GX_TG_TEXCOORD3, GX_TG_TEXCOORD4, GX_TG_TEXCOORD5, GX_TG_TEXCOORD6, GX_TG_COLOR0, GX_TG_COLOR1 } GXTexGenSrc;
typedef struct { GXAttr attr; GXCompCnt cnt; GXCompType type; u8 frac; } GXVtxAttrFmtList;

// 0x80308E40, size 0x264
void GXSetVtxDesc(GXAttr attr, GXAttrType type) {
    switch (attr) {
    case GX_VA_PNMTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 0, type); break;
    case GX_VA_TEX0MTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 1, type); break;
    case GX_VA_TEX1MTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 2, type); break;
    case GX_VA_TEX2MTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 3, type); break;
    case GX_VA_TEX3MTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 4, type); break;
    case GX_VA_TEX4MTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 5, type); break;
    case GX_VA_TEX5MTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 6, type); break;
    case GX_VA_TEX6MTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 7, type); break;
    case GX_VA_TEX7MTXIDX: SET_REG_FIELD(0, gx->vcdLo, 1, 8, type); break;
    case GX_VA_POS: SET_REG_FIELD(0, gx->vcdLo, 2, 9, type); break;
    case GX_VA_NRM:
        if (type != GX_NONE) {
            gx->hasNrms = GX_TRUE;
            gx->hasBiNrms = GX_FALSE;
            gx->nrmType = type;
        } else {
            gx->hasNrms = GX_FALSE;
        }
        break;
    case GX_VA_NBT:
        if (type != GX_NONE) {
            gx->hasBiNrms = GX_TRUE;
            gx->hasNrms = GX_FALSE;
            gx->nrmType = type;
        } else {
            gx->hasBiNrms = GX_FALSE;
        }
        break;
    case GX_VA_CLR0: SET_REG_FIELD(0, gx->vcdLo, 2, 13, type); break;
    case GX_VA_CLR1: SET_REG_FIELD(0, gx->vcdLo, 2, 15, type); break;
    case GX_VA_TEX0: SET_REG_FIELD(0, gx->vcdHi, 2, 0, type); break;
    case GX_VA_TEX1: SET_REG_FIELD(0, gx->vcdHi, 2, 2, type); break;
    case GX_VA_TEX2: SET_REG_FIELD(0, gx->vcdHi, 2, 4, type); break;
    case GX_VA_TEX3: SET_REG_FIELD(0, gx->vcdHi, 2, 6, type); break;
    case GX_VA_TEX4: SET_REG_FIELD(0, gx->vcdHi, 2, 8, type); break;
    case GX_VA_TEX5: SET_REG_FIELD(0, gx->vcdHi, 2, 10, type); break;
    case GX_VA_TEX6: SET_REG_FIELD(0, gx->vcdHi, 2, 12, type); break;
    case GX_VA_TEX7: SET_REG_FIELD(0, gx->vcdHi, 2, 14, type); break;
    default: break;
    }

    if (gx->hasNrms || gx->hasBiNrms) {
        SET_REG_FIELD(0, gx->vcdLo, 2, 11, gx->nrmType);
    } else {
        SET_REG_FIELD(0, gx->vcdLo, 2, 11, 0);
    }

    gx->dirtyState |= 8;
}

static void __GXXfVtxSpecs(void) {
    u32 nCols;
    u32 nNrm;
    u32 nTex;
    u32 reg;

    nNrm = gx->hasBiNrms ? 2 : gx->hasNrms ? 1 : 0;

    nCols = (u32)(33 - __cntlzw(GET_REG_FIELD(gx->vcdLo, 4, 13))) / 2;
    nTex = 33 - __cntlzw(GET_REG_FIELD(gx->vcdHi, 16, 0));
    nTex /= 2;
    reg = (u32)((nTex << 4) | nCols) | nNrm * 4;
    GX_WRITE_XF_REG(8, reg);
    gx->bpSentNot = 1;
}

// 0x803090A4, size 0xB0
void __GXSetVCD(void) {
    GX_WRITE_CP_REG(0x50, gx->vcdLo);
    GX_WRITE_CP_REG(0x60, gx->vcdHi);
    __GXXfVtxSpecs();
}

// 0x80309154, size 0x12C
void __GXCalculateVLim(void) {
    static u8 tbl1[] = {0, 4, 1, 2};
    static u8 tbl2[] = {0, 8, 1, 2};
    static u8 tbl3[] = {0, 12, 1, 2};

    GXCompCnt nc;
    u32 vlm;
    u32 b;
    u32 vl;
    u32 vh;
    u32 va;

    if (gx->vNum != 0) {
        vl = gx->vcdLo;
        vh = gx->vcdHi;
        va = gx->vatA[0];
        nc = (GXCompCnt)GET_REG_FIELD(va, 1, 9);

        vlm = GET_REG_FIELD(vl, 1, 0);
        vlm += (u8)GET_REG_FIELD(vl, 1, 1);
        vlm += (u8)GET_REG_FIELD(vl, 1, 2);
        vlm += (u8)GET_REG_FIELD(vl, 1, 3);
        vlm += (u8)GET_REG_FIELD(vl, 1, 4);
        vlm += (u8)GET_REG_FIELD(vl, 1, 5);
        vlm += (u8)GET_REG_FIELD(vl, 1, 6);
        vlm += (u8)GET_REG_FIELD(vl, 1, 7);
        vlm += (u8)GET_REG_FIELD(vl, 1, 8);
        vlm += tbl3[(u8)GET_REG_FIELD(vl, 2, 9)];

        if (nc == 1) {
            b = 3;
        } else {
            b = 1;
        }

        vlm += tbl3[(u8)GET_REG_FIELD(vl, 2, 11)] * b;
        vlm += tbl1[(u8)GET_REG_FIELD(vl, 2, 13)];
        vlm += tbl1[(u8)GET_REG_FIELD(vl, 2, 15)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 0)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 2)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 4)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 6)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 8)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 10)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 12)];
        vlm += tbl2[(u8)GET_REG_FIELD(vh, 2, 14)];

        gx->vLim = vlm;
    }
}

// 0x80309280, size 0x34
void GXClearVtxDesc(void) {
    gx->vcdLo = 0;
    SET_REG_FIELD(0, gx->vcdLo, 2, 9, 1);
    gx->vcdHi = 0;
    gx->hasNrms = GX_FALSE;
    gx->hasBiNrms = GX_FALSE;
    gx->dirtyState |= 8;
}

static inline void SETVAT(u32 *va, u32 *vb, u32 *vc, GXAttr attr, GXCompCnt cnt, GXCompType type, u8 shft) {
    switch (attr) {
    case GX_VA_POS:
        SET_REG_FIELD(0, *va, 1, 0, cnt);
        SET_REG_FIELD(0, *va, 3, 1, type);
        SET_REG_FIELD(0, *va, 5, 4, shft);
        break;
    case GX_VA_NRM:
    case GX_VA_NBT:
        SET_REG_FIELD(0, *va, 3, 10, type);
        if (cnt == GX_NRM_NBT3) {
            SET_REG_FIELD(0, *va, 1, 9, 1);
            SET_REG_FIELD(0, *va, 1, 31, 1);
        } else {
            SET_REG_FIELD(0, *va, 1, 9, cnt);
            SET_REG_FIELD(0, *va, 1, 31, 0);
        }
        break;
    case GX_VA_CLR0:
        SET_REG_FIELD(0, *va, 1, 13, cnt);
        SET_REG_FIELD(0, *va, 3, 14, type);
        break;
    case GX_VA_CLR1:
        SET_REG_FIELD(0, *va, 1, 17, cnt);
        SET_REG_FIELD(0, *va, 3, 18, type);
        break;
    case GX_VA_TEX0:
        SET_REG_FIELD(0, *va, 1, 21, cnt);
        SET_REG_FIELD(0, *va, 3, 22, type);
        SET_REG_FIELD(0, *va, 5, 25, shft);
        break;
    case GX_VA_TEX1:
        SET_REG_FIELD(0, *vb, 1, 0, cnt);
        SET_REG_FIELD(0, *vb, 3, 1, type);
        SET_REG_FIELD(0, *vb, 5, 4, shft);
        break;
    case GX_VA_TEX2:
        SET_REG_FIELD(0, *vb, 1, 9, cnt);
        SET_REG_FIELD(0, *vb, 3, 10, type);
        SET_REG_FIELD(0, *vb, 5, 13, shft);
        break;
    case GX_VA_TEX3:
        SET_REG_FIELD(0, *vb, 1, 18, cnt);
        SET_REG_FIELD(0, *vb, 3, 19, type);
        SET_REG_FIELD(0, *vb, 5, 22, shft);
        break;
    case GX_VA_TEX4:
        SET_REG_FIELD(0, *vb, 1, 27, cnt);
        SET_REG_FIELD(0, *vb, 3, 28, type);
        SET_REG_FIELD(0, *vc, 5, 0, shft);
        break;
    case GX_VA_TEX5:
        SET_REG_FIELD(0, *vc, 1, 5, cnt);
        SET_REG_FIELD(0, *vc, 3, 6, type);
        SET_REG_FIELD(0, *vc, 5, 9, shft);
        break;
    case GX_VA_TEX6:
        SET_REG_FIELD(0, *vc, 1, 14, cnt);
        SET_REG_FIELD(0, *vc, 3, 15, type);
        SET_REG_FIELD(0, *vc, 5, 18, shft);
        break;
    case GX_VA_TEX7:
        SET_REG_FIELD(0, *vc, 1, 23, cnt);
        SET_REG_FIELD(0, *vc, 3, 24, type);
        SET_REG_FIELD(0, *vc, 5, 27, shft);
        break;
    default: break;
    }
}

// 0x803092B4, size 0x1A0
void GXSetVtxAttrFmt(GXVtxFmt vtxfmt, GXAttr attr, GXCompCnt cnt, GXCompType type, u8 frac) {
    u32 *va;
    u32 *vb;
    u32 *vc;

    va = &gx->vatA[vtxfmt];
    vb = &gx->vatB[vtxfmt];
    vc = &gx->vatC[vtxfmt];

    SETVAT(va, vb, vc, attr, cnt, type, frac);

    gx->dirtyState |= 0x10;
    gx->dirtyVAT |= (u8)(1 << (u8)vtxfmt);
}

// 0x80309454, size 0x1C4
void GXSetVtxAttrFmtv(GXVtxFmt vtxfmt, const GXVtxAttrFmtList *list) {
    u32 *va;
    u32 *vb;
    u32 *vc;

    va = &gx->vatA[vtxfmt];
    vb = &gx->vatB[vtxfmt];
    vc = &gx->vatC[vtxfmt];

    while (list->attr != GX_VA_NULL) {
        SETVAT(va, vb, vc, list->attr, list->cnt, list->type, list->frac);
        list++;
    }

    gx->dirtyState |= 0x10;
    gx->dirtyVAT |= (u8)(1 << (u8)vtxfmt);
}

// 0x80309618, size 0x80
void __GXSetVAT(void) {
    s32 i = 0;
    u32 dirtyVAT = gx->dirtyVAT;

    do {
        if (dirtyVAT & 1) {
            GX_WRITE_CP_REG(i | 0x70, gx->vatA[i]);
            GX_WRITE_CP_REG(i | 0x80, gx->vatB[i]);
            GX_WRITE_CP_REG(i | 0x90, gx->vatC[i]);
        }
        dirtyVAT >>= 1;
        i++;
    } while (dirtyVAT);

    GX_WRITE_U8(0); /* NOP */
    gx->dirtyVAT = 0;
}

// 0x80309698, size 0x40
void GXSetArray(GXAttr attr, const void *base_ptr, u8 stride) {
    GXAttr cpAttr;

    if (attr == GX_VA_NBT) attr = GX_VA_NRM;

    cpAttr = attr - GX_VA_POS;

    GX_WRITE_CP_REG(cpAttr | 0xA0, (u32)base_ptr & 0x3FFFFFFF);
    GX_WRITE_CP_REG(cpAttr | 0xB0, stride);
}

// 0x803096D8, size 0x10
void GXInvalidateVtxCache(void) {
    GX_WRITE_U8(0x48);
}

// 0x803096E8, size 0x228
void GXSetTexCoordGen2(GXTexCoordID dst_coord, GXTexGenType func, GXTexGenSrc src_param, u32 mtx, GXBool normalize, u32 pt_texmtx) {
    u32 reg = 0;
    u32 row;
    u32 form;

    form = 0;
    row = 5;

    switch (src_param) {
    case GX_TG_POS: row = 0; form = 1; break;
    case GX_TG_NRM: row = 1; form = 1; break;
    case GX_TG_BINRM: row = 3; form = 1; break;
    case GX_TG_TANGENT: row = 4; form = 1; break;
    case GX_TG_COLOR0: row = 2; break;
    case GX_TG_COLOR1: row = 2; break;
    case GX_TG_TEX0: row = 5; break;
    case GX_TG_TEX1: row = 6; break;
    case GX_TG_TEX2: row = 7; break;
    case GX_TG_TEX3: row = 8; break;
    case GX_TG_TEX4: row = 9; break;
    case GX_TG_TEX5: row = 10; break;
    case GX_TG_TEX6: row = 11; break;
    case GX_TG_TEX7: row = 12; break;
    default: break;
    }

    switch (func) {
    case GX_TG_MTX2x4:
        reg = 0;
        SET_REG_FIELD(0, reg, 1, 2, form);
        SET_REG_FIELD(0, reg, 5, 7, row);
        break;
    case GX_TG_MTX3x4:
        reg = 0;
        SET_REG_FIELD(0, reg, 1, 1, 1);
        SET_REG_FIELD(0, reg, 1, 2, form);
        SET_REG_FIELD(0, reg, 5, 7, row);
        break;
    case GX_TG_BUMP0:
    case GX_TG_BUMP1:
    case GX_TG_BUMP2:
    case GX_TG_BUMP3:
    case GX_TG_BUMP4:
    case GX_TG_BUMP5:
    case GX_TG_BUMP6:
    case GX_TG_BUMP7:
        reg = 0;
        SET_REG_FIELD(0, reg, 1, 2, form);
        SET_REG_FIELD(0, reg, 3, 4, 1);
        SET_REG_FIELD(0, reg, 5, 7, row);
        SET_REG_FIELD(0, reg, 3, 12, src_param - GX_TG_TEXCOORD0);
        SET_REG_FIELD(0, reg, 3, 15, func - GX_TG_BUMP0);
        break;
    case GX_TG_SRTG:
        reg = 0;
        SET_REG_FIELD(0, reg, 1, 2, form);
        if (src_param == GX_TG_COLOR0) {
            SET_REG_FIELD(0, reg, 3, 4, 2);
        } else {
            SET_REG_FIELD(0, reg, 3, 4, 3);
        }
        SET_REG_FIELD(0, reg, 5, 7, 2);
        break;
    default: break;
    }

    gx->texGen[dst_coord] = reg;
    gx->dirtyState |= 0x10000 << dst_coord;

    reg = 0;
    SET_REG_FIELD(0, reg, 6, 0, pt_texmtx - 64);
    SET_REG_FIELD(0, reg, 1, 8, normalize);
    gx->dualTexGen[dst_coord] = reg;

    switch (dst_coord) {
    case GX_TEXCOORD0: SET_REG_FIELD(0, gx->matIdxA, 6, 6, mtx); break;
    case GX_TEXCOORD1: SET_REG_FIELD(0, gx->matIdxA, 6, 12, mtx); break;
    case GX_TEXCOORD2: SET_REG_FIELD(0, gx->matIdxA, 6, 18, mtx); break;
    case GX_TEXCOORD3: SET_REG_FIELD(0, gx->matIdxA, 6, 24, mtx); break;
    case GX_TEXCOORD4: SET_REG_FIELD(0, gx->matIdxB, 6, 0, mtx); break;
    case GX_TEXCOORD5: SET_REG_FIELD(0, gx->matIdxB, 6, 6, mtx); break;
    case GX_TEXCOORD6: SET_REG_FIELD(0, gx->matIdxB, 6, 12, mtx); break;
    default: SET_REG_FIELD(0, gx->matIdxB, 6, 18, mtx); break;
    }

    gx->dirtyState |= 0x4000000;
}

// 0x80309910, size 0x24
void GXSetNumTexGens(u8 nTexGens) {
    SET_REG_FIELD(0, gx->genMode, 4, 0, nTexGens);
    gx->dirtyState |= 0x2000000;
    gx->dirtyState |= 4;
}
