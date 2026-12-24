// GXPixel.c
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
typedef struct { u8 r, g, b, a; } GXColor;
typedef struct { u16 r[10]; } GXFogAdjTable;
typedef u32 GXFogType;
typedef u32 GXBlendMode;
typedef u32 GXBlendFactor;
typedef u32 GXLogicOp;
typedef u32 GXCompare;
typedef u32 GXPixelFmt;
typedef u32 GXZFmt16;
void __GXFlushTextureState(void);

// 0x8030D050, size 0x22C
void GXSetFog(GXFogType type, f32 startz, f32 endz, f32 nearz, f32 farz, GXColor color) {
    u32 fogclr = 0;
    u32 fog0 = 0;
    u32 fog1 = 0;
    u32 fog2 = 0;
    u32 fog3 = 0;
    f32 A;
    f32 B;
    f32 B_mant;
    f32 C;
    f32 a;
    f32 c;
    u32 B_expn;
    u32 b_m;
    u32 a_hex;
    u32 c_hex;
    u32 fsel;
    u32 proj;
    u32 rgba;

    fsel = type & 7;
    proj = (type >> 3) & 1;

    if (proj) {
        if (farz == nearz || endz == startz) {
            a = 0.0f;
            c = 0.0f;
        } else {
            A = 1.0f / (endz - startz);
            a = A * (farz - nearz);
            c = A * (startz - nearz);
        }
    } else {
        if (farz == nearz || endz == startz) {
            A = 0.0f;
            B = 0.5f;
            C = 0.0f;
        } else {
            A = (farz * nearz) / ((farz - nearz) * (endz - startz));
            B = farz / (farz - nearz);
            C = startz / (endz - startz);
        }

        B_mant = B;
        B_expn = 0;
        while (B_mant > 1.0) {
            B_mant /= 2.0f;
            B_expn++;
        }
        while (B_mant > 0.0f && B_mant < 0.5) {
            B_mant *= 2.0f;
            B_expn--;
        }

        a = A / (f32)(1 << (B_expn + 1));
        b_m = 8.388638e6f * B_mant;
        c = C;

        SET_REG_FIELD(0, fog1, 24, 0, b_m);
        SET_REG_FIELD(0, fog2, 5, 0, B_expn + 1);
        SET_REG_FIELD(0, fog1, 8, 24, 0xEF);
        SET_REG_FIELD(0, fog2, 8, 24, 0xF0);
    }

    a_hex = *(u32 *)&a;
    c_hex = *(u32 *)&c;

    SET_REG_FIELD(0, fog0, 11, 0, a_hex >> 12);
    SET_REG_FIELD(0, fog0, 8, 11, a_hex >> 23);
    SET_REG_FIELD(0, fog0, 1, 19, a_hex >> 31);
    SET_REG_FIELD(0, fog0, 8, 24, 0xEE);

    SET_REG_FIELD(0, fog3, 11, 0, c_hex >> 12);
    SET_REG_FIELD(0, fog3, 8, 11, c_hex >> 23);
    SET_REG_FIELD(0, fog3, 1, 19, c_hex >> 31);
    SET_REG_FIELD(0, fog3, 1, 20, proj);
    SET_REG_FIELD(0, fog3, 3, 21, fsel);
    SET_REG_FIELD(0, fog3, 8, 24, 0xF1);

    rgba = *(u32 *)&color;
    SET_REG_FIELD(0, fogclr, 24, 0, rgba >> 8);
    SET_REG_FIELD(0, fogclr, 8, 24, 0xF2);

    GX_WRITE_BP_REG(fog0);
    GX_WRITE_BP_REG(fog1);
    GX_WRITE_BP_REG(fog2);
    GX_WRITE_BP_REG(fog3);
    GX_WRITE_BP_REG(fogclr);
    gx->bpSentNot = 0;
}

// 0x8030D27C, size 0x124
void GXSetFogRangeAdj(GXBool enable, u16 center, const GXFogAdjTable *table) {
    u32 i;
    u32 range_adj;
    u32 range_c;

    if (enable) {
        for (i = 0; i < 10; i += 2) {
            range_adj = 0;
            SET_REG_FIELD(0, range_adj, 12, 0, table->r[i]);
            SET_REG_FIELD(0, range_adj, 12, 12, table->r[i + 1]);
            SET_REG_FIELD(0, range_adj, 8, 24, (i / 2) + 0xE9);
            GX_WRITE_BP_REG(range_adj);
        }
    }

    range_c = 0;
    SET_REG_FIELD(0, range_c, 10, 0, center + 342);
    SET_REG_FIELD(0, range_c, 1, 10, enable);
    SET_REG_FIELD(0, range_c, 8, 24, 0xE8);
    GX_WRITE_BP_REG(range_c);
    gx->bpSentNot = 0;
}

// 0x8030D3A0, size 0x50
void GXSetBlendMode(GXBlendMode type, GXBlendFactor src_factor, GXBlendFactor dst_factor, GXLogicOp op) {
    u32 reg;

    reg = gx->cmode0;
    SET_REG_FIELD(0, reg, 1, 11, (type == 3));
    SET_REG_FIELD(0, reg, 1, 0, type);
    SET_REG_FIELD(0, reg, 1, 1, (type == 2));
    SET_REG_FIELD(0, reg, 4, 12, op);
    SET_REG_FIELD(0, reg, 3, 8, src_factor);
    SET_REG_FIELD(0, reg, 3, 5, dst_factor);
    GX_WRITE_BP_REG(reg);
    gx->cmode0 = reg;
    gx->bpSentNot = 0;
}

// 0x8030D3F0, size 0x2C
void GXSetColorUpdate(GXBool update_enable) {
    u32 reg;

    reg = gx->cmode0;
    SET_REG_FIELD(0, reg, 1, 3, update_enable);
    GX_WRITE_BP_REG(reg);
    gx->cmode0 = reg;
    gx->bpSentNot = 0;
}

// 0x8030D41C, size 0x2C
void GXSetAlphaUpdate(GXBool update_enable) {
    u32 reg;

    reg = gx->cmode0;
    SET_REG_FIELD(0, reg, 1, 4, update_enable);
    GX_WRITE_BP_REG(reg);
    gx->cmode0 = reg;
    gx->bpSentNot = 0;
}

// 0x8030D448, size 0x34
void GXSetZMode(GXBool compare_enable, GXCompare func, GXBool update_enable) {
    u32 reg;

    reg = gx->zmode;
    SET_REG_FIELD(0, reg, 1, 0, compare_enable);
    SET_REG_FIELD(0, reg, 3, 1, func);
    SET_REG_FIELD(0, reg, 1, 4, update_enable);
    GX_WRITE_BP_REG(reg);
    gx->zmode = reg;
    gx->bpSentNot = 0;
}

// 0x8030D47C, size 0x30
void GXSetZCompLoc(GXBool before_tex) {
    SET_REG_FIELD(0, gx->peCtrl, 1, 6, before_tex);
    GX_WRITE_BP_REG(gx->peCtrl);
    gx->bpSentNot = 0;
}

// 0x8030D4AC, size 0xA8
void GXSetPixelFmt(GXPixelFmt pix_fmt, GXZFmt16 z_fmt) {
    static u32 p2f[8] = {0, 1, 2, 3, 4, 4, 4, 5};
    u32 oldPeCtrl;
    u8 aa;

    oldPeCtrl = gx->peCtrl;
    SET_REG_FIELD(0, gx->peCtrl, 3, 0, p2f[pix_fmt]);
    SET_REG_FIELD(0, gx->peCtrl, 3, 3, z_fmt);

    if (oldPeCtrl != gx->peCtrl) {
        GX_WRITE_BP_REG(gx->peCtrl);
        aa = (pix_fmt == 2);
        SET_REG_FIELD(0, gx->genMode, 1, 9, aa);
        gx->dirtyState |= 4;
    }

    if (p2f[pix_fmt] == 4) {
        SET_REG_FIELD(0, gx->cmode1, 2, 9, pix_fmt - 4);
        SET_REG_FIELD(0, gx->cmode1, 8, 24, 0x42);
        GX_WRITE_BP_REG(gx->cmode1);
    }

    gx->bpSentNot = 0;
}

// 0x8030D554, size 0x2C
void GXSetDither(GXBool dither) {
    u32 reg;

    reg = gx->cmode0;
    SET_REG_FIELD(0, reg, 1, 2, dither);
    GX_WRITE_BP_REG(reg);
    gx->cmode0 = reg;
    gx->bpSentNot = 0;
}

// 0x8030D580, size 0x30
void GXSetDstAlpha(GXBool enable, u8 alpha) {
    u32 reg;

    reg = gx->cmode1;
    SET_REG_FIELD(0, reg, 8, 0, alpha);
    SET_REG_FIELD(0, reg, 1, 8, enable);
    GX_WRITE_BP_REG(reg);
    gx->cmode1 = reg;
    gx->bpSentNot = 0;
}

// 0x8030D5B0, size 0x34
void GXSetFieldMask(GXBool odd_mask, GXBool even_mask) {
    u32 reg;

    reg = 0;
    SET_REG_FIELD(0, reg, 1, 0, even_mask);
    SET_REG_FIELD(0, reg, 1, 1, odd_mask);
    SET_REG_FIELD(0, reg, 8, 24, 0x44);
    GX_WRITE_BP_REG(reg);
    gx->bpSentNot = 0;
}

// 0x8030D5E4, size 0x70
void GXSetFieldMode(GXBool field_mode, GXBool half_aspect_ratio) {
    SET_REG_FIELD(0, gx->lpSize, 1, 22, half_aspect_ratio);
    GX_WRITE_BP_REG(gx->lpSize);
    __GXFlushTextureState();
    GX_WRITE_BP_REG(field_mode | 0x68000000);
    __GXFlushTextureState();
}
