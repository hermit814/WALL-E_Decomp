// GXGeometry.c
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
typedef enum { GX_CULL_NONE, GX_CULL_FRONT, GX_CULL_BACK, GX_CULL_ALL } GXCullMode;
typedef u32 GXPrimitive;
typedef u32 GXVtxFmt;
typedef u32 GXTexOffset;
typedef u32 GXTexCoordID;
void __GXSetSUTexRegs(void);
void __GXUpdateBPMask(void);
void __GXSetGenMode(void);
void __GXSetVCD(void);
void __GXSetVAT(void);
void __GXCalculateVLim(void);
void __GXSetMatrixIndex(u32 matIdxAttr);
void __GXSetViewport(void);
void __GXSetProjection(void);
void __GXSendFlushPrim(void);

// 0x8030A0FC, size 0x278. Does not match the original code yet.
void __GXSetDirtyState(void) {
    u32 dState = gx->dirtyState;
    u32 ad;
    u32 tB;
    u32 tA;
    u32 tmp;
    u32 dB;
    u32 reg;

    if (dState & 0x1) {
        __GXSetSUTexRegs();
    }
    if (dState & 0x2) {
        __GXUpdateBPMask();
    }
    if (dState & 0x4) {
        __GXSetGenMode();
    }
    if (dState & 0x8) {
        __GXSetVCD();
    }
    if (dState & 0x10) {
        __GXSetVAT();
    }
    if (dState & 0x18) {
        __GXCalculateVLim();
    }

    dState &= ~0xFF;

    if (dState) {
        tmp = dState & 0xF00;
        if (tmp) {
            if (tmp & 0x100) {
                GX_WRITE_XF_REG(10, gx->ambColor[0]);
            }
            if (tmp & 0x200) {
                GX_WRITE_XF_REG(11, gx->ambColor[1]);
            }
            if (tmp & 0x400) {
                GX_WRITE_XF_REG(12, gx->matColor[0]);
            }
            if (tmp & 0x800) {
                GX_WRITE_XF_REG(13, gx->matColor[1]);
            }
        }

        tA = dState & 0x0100F000;
        if (tA) {
            u32 lA;
            u32 iA;
            ad = 0x100E;
            if (tA & 0x01000000) {
                reg = GET_REG_FIELD(gx->genMode, 3, 4);
                GX_WRITE_XF_REG(9, reg);
            }

            lA = GET_REG_FIELD(tA, 4, 12);
            iA = 0;
            while (lA) {
                if (lA & 1) {
                    GX_WRITE_U8(0x10);
                    GX_WRITE_U32(ad);
                    GX_WRITE_U32(gx->chanCtrl[iA]);
                }
                lA >>= 1;
                iA++;
                ad++;
            }
        }

        tB = dState & 0x02FF0000;
        if (tB) {
            u32 iB;
            u32 lB;
            ad = 0x1040;
            if (tB & 0x02000000) {
                reg = GET_REG_FIELD(gx->genMode, 4, 0);
                GX_WRITE_XF_REG(63, reg);
            }

            lB = GET_REG_FIELD(tB, 8, 16);
            iB = 0;
            while (lB) {
                dB = ad + 16;

                if (lB & 1) {
                    GX_WRITE_U8(0x10);
                    GX_WRITE_U32(ad);
                    GX_WRITE_U32(gx->texGen[iB]);
                    GX_WRITE_U8(0x10);
                    GX_WRITE_U32(dB);
                    GX_WRITE_U32(gx->dualTexGen[iB]);
                }
                lB >>= 1;
                ad++;
                iB++;
            }
        }

        if (dState & 0x04000000) {
            __GXSetMatrixIndex(0);
            __GXSetMatrixIndex(5);
        }
        if (dState & 0x10000000) {
            __GXSetViewport();
        }
        if (dState & 0x08000000) {
            __GXSetProjection();
        }

        gx->bpSentNot = 1;
    }

    gx->dirtyState = 0;
}

// 0x8030A374, size 0x14C
void GXBegin(GXPrimitive type, GXVtxFmt vtxfmt, u16 nverts) {
    if (gx->dirtyState != 0) {
        __GXSetDirtyState();
    }

    if (*(u32 *)&gx->vNumNot == 0) {
        __GXSendFlushPrim();
    }

    GX_WRITE_U8(vtxfmt | type);
    GX_WRITE_U16(nverts);
}

// 0x8030A4C0, size 0xD8
void __GXSendFlushPrim(void) {
    u32 i;
    u32 sz = gx->vNum * gx->vLim;

    GX_WRITE_U8(0x98);
    GX_WRITE_U16(gx->vNum);

    for (i = 0; i < sz; i += 4) {
        GX_WRITE_U32(0);
    }

    gx->bpSentNot = 1;
}

// 0x8030A598, size 0x34
void GXSetLineWidth(u8 width, GXTexOffset texOffsets) {
    SET_REG_FIELD(0, gx->lpSize, 8, 0, width);
    SET_REG_FIELD(0, gx->lpSize, 3, 16, texOffsets);
    GX_WRITE_BP_REG(gx->lpSize);
    gx->bpSentNot = 0;
}

// 0x8030A5CC, size 0x34
void GXSetPointSize(u8 pointSize, GXTexOffset texOffsets) {
    SET_REG_FIELD(0, gx->lpSize, 8, 8, pointSize);
    SET_REG_FIELD(0, gx->lpSize, 3, 19, texOffsets);
    GX_WRITE_BP_REG(gx->lpSize);
    gx->bpSentNot = 0;
}

// 0x8030A600, size 0x3C
void GXEnableTexOffsets(GXTexCoordID coord, u8 line_enable, u8 point_enable) {
    SET_REG_FIELD(0, gx->suTs0[coord], 1, 18, line_enable);
    SET_REG_FIELD(0, gx->suTs0[coord], 1, 19, point_enable);
    GX_WRITE_BP_REG(gx->suTs0[coord]);
    gx->bpSentNot = 0;
}

// 0x8030A63C, size 0x28
void GXSetCullMode(GXCullMode mode) {
    GXCullMode hwMode;

    hwMode = (GXCullMode)(((mode & 1) << 1) | ((mode >> 1) & 1));
    SET_REG_FIELD(0, gx->genMode, 2, 14, hwMode);
    gx->dirtyState |= 4;
}

// 0x8030A664, size 0x1C
void GXGetCullMode(GXCullMode *mode) {
    GXCullMode hwMode = (GXCullMode)GET_REG_FIELD(gx->genMode, 2, 14);

    *mode = (GXCullMode)((hwMode & 2) >> 1);
    SET_REG_FIELD(0, *mode, 1, 1, hwMode);
}

// 0x8030A680, size 0x34
void GXSetCoPlanar(u8 enable) {
    SET_REG_FIELD(0, gx->genMode, 1, 19, enable);
    GX_WRITE_BP_REG(0xFE080000);
    GX_WRITE_BP_REG(gx->genMode);
}

// 0x8030A6B4, size 0x24
void __GXSetGenMode(void) {
    GX_WRITE_BP_REG(gx->genMode);
    gx->bpSentNot = 0;
}
