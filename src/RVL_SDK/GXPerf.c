// GXPerf.c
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
typedef enum { GX_PERF0_VERTICES, GX_PERF0_CLIP_VTX, GX_PERF0_CLIP_CLKS, GX_PERF0_XF_WAIT_IN, GX_PERF0_XF_WAIT_OUT, GX_PERF0_XF_XFRM_CLKS, GX_PERF0_XF_LIT_CLKS, GX_PERF0_XF_BOT_CLKS, GX_PERF0_XF_REGLD_CLKS, GX_PERF0_XF_REGRD_CLKS, GX_PERF0_CLIP_RATIO, GX_PERF0_TRIANGLES, GX_PERF0_TRIANGLES_CULLED, GX_PERF0_TRIANGLES_PASSED, GX_PERF0_TRIANGLES_SCISSORED, GX_PERF0_TRIANGLES_0TEX, GX_PERF0_TRIANGLES_1TEX, GX_PERF0_TRIANGLES_2TEX, GX_PERF0_TRIANGLES_3TEX, GX_PERF0_TRIANGLES_4TEX, GX_PERF0_TRIANGLES_5TEX, GX_PERF0_TRIANGLES_6TEX, GX_PERF0_TRIANGLES_7TEX, GX_PERF0_TRIANGLES_8TEX, GX_PERF0_TRIANGLES_0CLR, GX_PERF0_TRIANGLES_1CLR, GX_PERF0_TRIANGLES_2CLR, GX_PERF0_QUAD_0CVG, GX_PERF0_QUAD_NON0CVG, GX_PERF0_QUAD_1CVG, GX_PERF0_QUAD_2CVG, GX_PERF0_QUAD_3CVG, GX_PERF0_QUAD_4CVG, GX_PERF0_AVG_QUAD_CNT, GX_PERF0_CLOCKS, GX_PERF0_NONE } GXPerf0;
typedef enum { GX_PERF1_TEXELS, GX_PERF1_TX_IDLE, GX_PERF1_TX_REGS, GX_PERF1_TX_MEMSTALL, GX_PERF1_TC_CHECK1_2, GX_PERF1_TC_CHECK3_4, GX_PERF1_TC_CHECK5_6, GX_PERF1_TC_CHECK7_8, GX_PERF1_TC_MISS, GX_PERF1_VC_ELEMQ_FULL, GX_PERF1_VC_MISSQ_FULL, GX_PERF1_VC_MEMREQ_FULL, GX_PERF1_VC_STATUS7, GX_PERF1_VC_MISSREP_FULL, GX_PERF1_VC_STREAMBUF_LOW, GX_PERF1_VC_ALL_STALLS, GX_PERF1_VERTICES, GX_PERF1_FIFO_REQ, GX_PERF1_CALL_REQ, GX_PERF1_VC_MISS_REQ, GX_PERF1_CP_ALL_REQ, GX_PERF1_CLOCKS, GX_PERF1_NONE } GXPerf1;
typedef volatile u16 vu16;
extern vu16 *__cpReg;
#define GX_SET_CP_REG(reg, value) __cpReg[reg] = (value)

// 0x8030DBD4, size 0x82C
void GXSetGPMetric(GXPerf0 perf0, GXPerf1 perf1) {
    u32 reg;

    switch (gx->perf0) {
    case GX_PERF0_VERTICES:
    case GX_PERF0_CLIP_VTX:
    case GX_PERF0_CLIP_CLKS:
    case GX_PERF0_XF_WAIT_IN:
    case GX_PERF0_XF_WAIT_OUT:
    case GX_PERF0_XF_XFRM_CLKS:
    case GX_PERF0_XF_LIT_CLKS:
    case GX_PERF0_XF_BOT_CLKS:
    case GX_PERF0_XF_REGLD_CLKS:
    case GX_PERF0_XF_REGRD_CLKS:
    case GX_PERF0_CLIP_RATIO:
    case GX_PERF0_CLOCKS:
        GX_WRITE_XF_REG(6, 0);
        break;
    case GX_PERF0_TRIANGLES:
    case GX_PERF0_TRIANGLES_CULLED:
    case GX_PERF0_TRIANGLES_PASSED:
    case GX_PERF0_TRIANGLES_SCISSORED:
    case GX_PERF0_TRIANGLES_0TEX:
    case GX_PERF0_TRIANGLES_1TEX:
    case GX_PERF0_TRIANGLES_2TEX:
    case GX_PERF0_TRIANGLES_3TEX:
    case GX_PERF0_TRIANGLES_4TEX:
    case GX_PERF0_TRIANGLES_5TEX:
    case GX_PERF0_TRIANGLES_6TEX:
    case GX_PERF0_TRIANGLES_7TEX:
    case GX_PERF0_TRIANGLES_8TEX:
    case GX_PERF0_TRIANGLES_0CLR:
    case GX_PERF0_TRIANGLES_1CLR:
    case GX_PERF0_TRIANGLES_2CLR:
        reg = 0x23000000;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_QUAD_0CVG:
    case GX_PERF0_QUAD_NON0CVG:
    case GX_PERF0_QUAD_1CVG:
    case GX_PERF0_QUAD_2CVG:
    case GX_PERF0_QUAD_3CVG:
    case GX_PERF0_QUAD_4CVG:
    case GX_PERF0_AVG_QUAD_CNT:
        reg = 0x24000000;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_NONE:
        break;
    default:
        break;
    }

    switch (gx->perf1) {
    case GX_PERF1_TEXELS:
    case GX_PERF1_TX_IDLE:
    case GX_PERF1_TX_REGS:
    case GX_PERF1_TX_MEMSTALL:
    case GX_PERF1_TC_CHECK1_2:
    case GX_PERF1_TC_CHECK3_4:
    case GX_PERF1_TC_CHECK5_6:
    case GX_PERF1_TC_CHECK7_8:
    case GX_PERF1_TC_MISS:
    case GX_PERF1_CLOCKS:
        reg = 0x67000000;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_VC_ELEMQ_FULL:
    case GX_PERF1_VC_MISSQ_FULL:
    case GX_PERF1_VC_MEMREQ_FULL:
    case GX_PERF1_VC_STATUS7:
    case GX_PERF1_VC_MISSREP_FULL:
    case GX_PERF1_VC_STREAMBUF_LOW:
    case GX_PERF1_VC_ALL_STALLS:
    case GX_PERF1_VERTICES:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 0);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_FIFO_REQ:
    case GX_PERF1_CALL_REQ:
    case GX_PERF1_VC_MISS_REQ:
    case GX_PERF1_CP_ALL_REQ:
        reg = 0;
        GX_SET_CP_REG(3, reg);
        break;
    case GX_PERF1_NONE:
        break;
    default:
        break;
    }

    gx->perf0 = perf0;
    switch (gx->perf0) {
    case GX_PERF0_VERTICES:
        GX_WRITE_XF_REG(6, 0x273);
        break;
    case GX_PERF0_CLIP_VTX:
        GX_WRITE_XF_REG(6, 0x14A);
        break;
    case GX_PERF0_CLIP_CLKS:
        GX_WRITE_XF_REG(6, 0x16B);
        break;
    case GX_PERF0_XF_WAIT_IN:
        GX_WRITE_XF_REG(6, 0x84);
        break;
    case GX_PERF0_XF_WAIT_OUT:
        GX_WRITE_XF_REG(6, 0xC6);
        break;
    case GX_PERF0_XF_XFRM_CLKS:
        GX_WRITE_XF_REG(6, 0x210);
        break;
    case GX_PERF0_XF_LIT_CLKS:
        GX_WRITE_XF_REG(6, 0x252);
        break;
    case GX_PERF0_XF_BOT_CLKS:
        GX_WRITE_XF_REG(6, 0x231);
        break;
    case GX_PERF0_XF_REGLD_CLKS:
        GX_WRITE_XF_REG(6, 0x1AD);
        break;
    case GX_PERF0_XF_REGRD_CLKS:
        GX_WRITE_XF_REG(6, 0x1CE);
        break;
    case GX_PERF0_CLOCKS:
        GX_WRITE_XF_REG(6, 0x21);
        break;
    case GX_PERF0_CLIP_RATIO:
        GX_WRITE_XF_REG(6, 0x153);
        break;
    case GX_PERF0_TRIANGLES:
        reg = 0x2300AE7F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_CULLED:
        reg = 0x23008E7F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_PASSED:
        reg = 0x23009E7F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_SCISSORED:
        reg = 0x23001E7F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_0TEX:
        reg = 0x2300AC3F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_1TEX:
        reg = 0x2300AC7F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_2TEX:
        reg = 0x2300ACBF;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_3TEX:
        reg = 0x2300ACFF;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_4TEX:
        reg = 0x2300AD3F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_5TEX:
        reg = 0x2300AD7F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_6TEX:
        reg = 0x2300ADBF;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_7TEX:
        reg = 0x2300ADFF;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_8TEX:
        reg = 0x2300AE3F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_0CLR:
        reg = 0x2300A27F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_1CLR:
        reg = 0x2300A67F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_TRIANGLES_2CLR:
        reg = 0x2300AA7F;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_QUAD_0CVG:
        reg = 0x2402C0C6;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_QUAD_NON0CVG:
        reg = 0x2402C16B;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_QUAD_1CVG:
        reg = 0x2402C0E7;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_QUAD_2CVG:
        reg = 0x2402C108;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_QUAD_3CVG:
        reg = 0x2402C129;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_QUAD_4CVG:
        reg = 0x2402C14A;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_AVG_QUAD_CNT:
        reg = 0x2402C1AD;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF0_NONE:
        break;
    default:
        break;
    }

    gx->perf1 = perf1;
    switch (gx->perf1) {
    case GX_PERF1_TEXELS:
        reg = 0x67000000 | 0x42;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_TX_IDLE:
        reg = 0x67000000 | 0x84;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_TX_REGS:
        reg = 0x67000000 | 0x63;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_TX_MEMSTALL:
        reg = 0x67000000 | 0x129;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_TC_MISS:
        reg = 0x67000000 | 0x252;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_CLOCKS:
        reg = 0x67000000 | 0x21;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_TC_CHECK1_2:
        reg = 0x67000000 | 0x14B;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_TC_CHECK3_4:
        reg = 0x67000000 | 0x18D;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_TC_CHECK5_6:
        reg = 0x67000000 | 0x1CF;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_TC_CHECK7_8:
        reg = 0x67000000 | 0x211;
        GX_WRITE_BP_REG(reg);
        break;
    case GX_PERF1_VC_ELEMQ_FULL:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 2);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_VC_MISSQ_FULL:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 3);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_VC_MEMREQ_FULL:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 4);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_VC_STATUS7:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 5);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_VC_MISSREP_FULL:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 6);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_VC_STREAMBUF_LOW:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 7);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_VC_ALL_STALLS:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 9);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_VERTICES:
        SET_REG_FIELD(0, gx->perfSel, 4, 4, 8);
        GX_WRITE_CP_REG(0x20, gx->perfSel);
        break;
    case GX_PERF1_FIFO_REQ:
        reg = 2;
        GX_SET_CP_REG(3, reg);
        break;
    case GX_PERF1_CALL_REQ:
        reg = 3;
        GX_SET_CP_REG(3, reg);
        break;
    case GX_PERF1_VC_MISS_REQ:
        reg = 4;
        GX_SET_CP_REG(3, reg);
        break;
    case GX_PERF1_CP_ALL_REQ:
        reg = 5;
        GX_SET_CP_REG(3, reg);
        break;
    case GX_PERF1_NONE:
        break;
    default:
        break;
    }

    gx->bpSentNot = 0;
}

// 0x8030E400, size 0x10
void GXClearGPMetric(void) {
    u32 reg;

    reg = 4;
    GX_SET_CP_REG(2, reg);
}
