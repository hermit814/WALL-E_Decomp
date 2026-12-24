// GXBump.c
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
typedef enum { GX_ITM_OFF, GX_ITM_0, GX_ITM_1, GX_ITM_2, GX_ITM_S0 = 5, GX_ITM_S1, GX_ITM_S2, GX_ITM_T0 = 9, GX_ITM_T1, GX_ITM_T2 } GXIndTexMtxID;
typedef enum { GX_INDTEXSTAGE0, GX_INDTEXSTAGE1, GX_INDTEXSTAGE2, GX_INDTEXSTAGE3 } GXIndTexStageID;
typedef u32 GXTevStageID;
typedef u32 GXIndTexFormat;
typedef u32 GXIndTexBiasSel;
typedef u32 GXIndTexWrap;
typedef u32 GXIndTexAlphaSel;
typedef u32 GXIndTexScale;
typedef int GXTexCoordID;
typedef int GXTexMapID;

// 0x8030C584, size 0x68
void GXSetTevIndirect(GXTevStageID tev_stage, GXIndTexStageID ind_stage, GXIndTexFormat format, GXIndTexBiasSel bias_sel, u32 matrix_sel, GXIndTexWrap wrap_s, GXIndTexWrap wrap_t, GXBool add_prev, GXBool utc_lod, GXIndTexAlphaSel alpha_sel) {
    u32 reg;

    reg = 0;
    SET_REG_FIELD(0, reg, 2, 0, ind_stage);
    SET_REG_FIELD(0, reg, 2, 2, format);
    SET_REG_FIELD(0, reg, 3, 4, bias_sel);
    SET_REG_FIELD(0, reg, 2, 7, alpha_sel);
    SET_REG_FIELD(0, reg, 4, 9, matrix_sel);
    SET_REG_FIELD(0, reg, 3, 13, wrap_s);
    SET_REG_FIELD(0, reg, 3, 16, wrap_t);
    SET_REG_FIELD(0, reg, 1, 19, utc_lod);
    SET_REG_FIELD(0, reg, 1, 20, add_prev);
    SET_REG_FIELD(0, reg, 8, 24, tev_stage + 16);
    GX_WRITE_BP_REG(reg);
    gx->bpSentNot = 0;
}

// 0x8030C5EC, size 0x154
void GXSetIndTexMtx(GXIndTexMtxID mtx_id, const f32 offset[2][3], s8 scale_exp) {
    s32 mtx[6];
    u32 reg;
    u32 id;

    switch (mtx_id) {
    case GX_ITM_0:
    case GX_ITM_1:
    case GX_ITM_2:
        id = mtx_id - GX_ITM_0;
        break;
    case GX_ITM_S0:
    case GX_ITM_S1:
    case GX_ITM_S2:
        id = mtx_id - GX_ITM_S0;
        break;
    case GX_ITM_T0:
    case GX_ITM_T1:
    case GX_ITM_T2:
        id = mtx_id - GX_ITM_T0;
        break;
    case 4:
    case 8:
    default:
        id = 0;
        break;
    }

    mtx[0] = (s32)(1024.0f * offset[0][0]) & 0x7FF;
    mtx[1] = (s32)(1024.0f * offset[1][0]) & 0x7FF;
    scale_exp += 17;

    reg = 0;
    SET_REG_FIELD(0, reg, 11, 0, mtx[0]);
    SET_REG_FIELD(0, reg, 11, 11, mtx[1]);
    SET_REG_FIELD(0, reg, 2, 22, scale_exp & 3);
    SET_REG_FIELD(0, reg, 8, 24, id * 3 + 6);
    GX_WRITE_BP_REG(reg);

    mtx[2] = (s32)(1024.0f * offset[0][1]) & 0x7FF;
    mtx[3] = (s32)(1024.0f * offset[1][1]) & 0x7FF;

    reg = 0;
    SET_REG_FIELD(0, reg, 11, 0, mtx[2]);
    SET_REG_FIELD(0, reg, 11, 11, mtx[3]);
    SET_REG_FIELD(0, reg, 2, 22, (scale_exp >> 2) & 3);
    SET_REG_FIELD(0, reg, 8, 24, id * 3 + 7);
    GX_WRITE_BP_REG(reg);

    mtx[4] = (s32)(1024.0f * offset[0][2]) & 0x7FF;
    mtx[5] = (s32)(1024.0f * offset[1][2]) & 0x7FF;

    reg = 0;
    SET_REG_FIELD(0, reg, 11, 0, mtx[4]);
    SET_REG_FIELD(0, reg, 11, 11, mtx[5]);
    SET_REG_FIELD(0, reg, 2, 22, (scale_exp >> 4) & 3);
    SET_REG_FIELD(0, reg, 8, 24, id * 3 + 8);
    GX_WRITE_BP_REG(reg);

    gx->bpSentNot = 0;
}

// 0x8030C740, size 0x104
void GXSetIndTexCoordScale(GXIndTexStageID ind_state, GXIndTexScale scale_s, GXIndTexScale scale_t) {
    switch (ind_state) {
    case GX_INDTEXSTAGE0:
        SET_REG_FIELD(0, gx->IndTexScale0, 4, 0, scale_s);
        SET_REG_FIELD(0, gx->IndTexScale0, 4, 4, scale_t);
        SET_REG_FIELD(0, gx->IndTexScale0, 8, 24, 0x25);
        GX_WRITE_BP_REG(gx->IndTexScale0);
        break;
    case GX_INDTEXSTAGE1:
        SET_REG_FIELD(0, gx->IndTexScale0, 4, 8, scale_s);
        SET_REG_FIELD(0, gx->IndTexScale0, 4, 12, scale_t);
        SET_REG_FIELD(0, gx->IndTexScale0, 8, 24, 0x25);
        GX_WRITE_BP_REG(gx->IndTexScale0);
        break;
    case GX_INDTEXSTAGE2:
        SET_REG_FIELD(0, gx->IndTexScale1, 4, 0, scale_s);
        SET_REG_FIELD(0, gx->IndTexScale1, 4, 4, scale_t);
        SET_REG_FIELD(0, gx->IndTexScale1, 8, 24, 0x26);
        GX_WRITE_BP_REG(gx->IndTexScale1);
        break;
    case GX_INDTEXSTAGE3:
        SET_REG_FIELD(0, gx->IndTexScale1, 4, 8, scale_s);
        SET_REG_FIELD(0, gx->IndTexScale1, 4, 12, scale_t);
        SET_REG_FIELD(0, gx->IndTexScale1, 8, 24, 0x26);
        GX_WRITE_BP_REG(gx->IndTexScale1);
        break;
    default:
        break;
    }

    gx->bpSentNot = 0;
}

// 0x8030C844, size 0xCC
void GXSetIndTexOrder(GXIndTexStageID ind_stage, GXTexCoordID tex_coord, GXTexMapID tex_map) {
    if (tex_map == 0xFF) {
        tex_map = 0;
    }
    if (tex_coord == 0xFF) {
        tex_coord = 0;
    }

    switch (ind_stage) {
    case GX_INDTEXSTAGE0:
        SET_REG_FIELD(0, gx->iref, 3, 0, tex_map);
        SET_REG_FIELD(0, gx->iref, 3, 3, tex_coord);
        break;
    case GX_INDTEXSTAGE1:
        SET_REG_FIELD(0, gx->iref, 3, 6, tex_map);
        SET_REG_FIELD(0, gx->iref, 3, 9, tex_coord);
        break;
    case GX_INDTEXSTAGE2:
        SET_REG_FIELD(0, gx->iref, 3, 12, tex_map);
        SET_REG_FIELD(0, gx->iref, 3, 15, tex_coord);
        break;
    case GX_INDTEXSTAGE3:
        SET_REG_FIELD(0, gx->iref, 3, 18, tex_map);
        SET_REG_FIELD(0, gx->iref, 3, 21, tex_coord);
        break;
    default:
        break;
    }

    GX_WRITE_BP_REG(gx->iref);
    gx->dirtyState |= 3;
    gx->bpSentNot = 0;
}

// 0x8030C910, size 0x20
void GXSetNumIndStages(u8 nIndStages) {
    SET_REG_FIELD(0, gx->genMode, 3, 16, nIndStages);
    gx->dirtyState |= 6;
}

// 0x8030C930, size 0x48
void GXSetTevDirect(GXTevStageID tev_stage) {
    GXSetTevIndirect(tev_stage, GX_INDTEXSTAGE0, 0, 0, GX_ITM_OFF, 0, 0, GX_FALSE, GX_FALSE, 0);
}

// 0x8030C978, size 0x4
void __GXUpdateBPMask(void) {
}

// 0x8030C97C, size 0x30
void __GXSetIndirectMask(u32 mask) {
    SET_REG_FIELD(0, gx->bpMask, 8, 0, mask);
    GX_WRITE_BP_REG(gx->bpMask);
    gx->bpSentNot = 0;
}

// 0x8030C9AC, size 0x24
void __GXFlushTextureState(void) {
    GX_WRITE_BP_REG(gx->bpMask);
    gx->bpSentNot = 0;
}
