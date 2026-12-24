// GXInit.c
// Functions are listed in the order of the original object.

#include "gx_int.h"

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
typedef long long OSTime;
typedef volatile u32 vu32;
typedef volatile u16 vu16;
typedef struct { u32 dummy[8]; } GXTexObj;
typedef struct { u32 dummy[4]; } GXTexRegion;
typedef struct { u32 dummy[4]; } GXTlutRegion;
typedef struct { u8 pad[128]; } GXFifoObj;
typedef struct { u8 r, g, b, a; } GXColor;
typedef struct { u32 attr; u32 cnt; u32 type; u8 frac; } GXVtxAttrFmtList;
typedef struct { u32 viTVmode; u16 fbWidth; u16 efbHeight; u16 xfbHeight; u16 viXOrigin; u16 viYOrigin; u16 viWidth; u16 viHeight; u32 xFBmode; u8 field_rendering; u8 aa; u8 sample_pattern[12][2]; u8 vfilter[7]; } GXRenderModeObj;
typedef struct OSShutdownFunctionInfo { BOOL (*func)(BOOL final, u32 event); u32 priority; struct OSShutdownFunctionInfo *next; struct OSShutdownFunctionInfo *prev; } OSShutdownFunctionInfo;
typedef f32 Mtx[3][4];
extern GXRenderModeObj GXNtsc480IntDf, GXPal528IntDf, GXEurgb60Hz480IntDf, GXMpal480IntDf;
OSTime OSGetTime(void);
void OSRegisterVersion(const char *id);
void OSRegisterShutdownFunction(OSShutdownFunctionInfo *info);
void PPCSync(void);
u32 PPCMfhid2(void);
void PPCMthid2(u32 hid2);
void PPCMtwpar(u32 wpar);
u32 VIGetTvFormat(void);
u32 __OSBusClock : 0x800000F8;
u32 GXGetTexObjFmt(const GXTexObj *to);
GXBool GXGetTexObjMipMap(const GXTexObj *to);
void GXSetBreakPtCallback(void *cb);
void GXSetDrawSyncCallback(void *cb);
void GXSetDrawDoneCallback(void *cb);
void __GXAbort(void);
void GXSetMisc(u32 token, u32 val);
void __GXFifoInit(void);
void GXInitFifoBase(GXFifoObj *fifo, void *base, u32 size);
void GXSetCPUFifo(GXFifoObj *fifo);
void GXSetGPFifo(GXFifoObj *fifo);
void __GXPEInit(void);
void __GXFlushTextureState(void);
void GXInitTexCacheRegion(GXTexRegion *region, GXBool is_32b_mipmap, u32 tmem_even, u32 size_even, u32 tmem_odd, u32 size_odd);
void GXInitTlutRegion(GXTlutRegion *region, u32 tmem_addr, u32 tlut_size);
void __GXSetIndirectMask(u32 mask);
void __GXSetTmemConfig(u32 config);
void GXSetCopyClear(GXColor clear_clr, u32 clear_z);
void GXSetTexCoordGen2(u32 dst_coord, u32 func, u32 src_param, u32 mtx, GXBool normalize, u32 pt_texmtx);
void GXSetNumTexGens(u8 nTexGens);
void GXClearVtxDesc(void);
void GXInvalidateVtxCache(void);
void GXSetArray(u32 attr, const void *base_ptr, u8 stride);
void GXSetVtxAttrFmtv(u32 vtxfmt, const GXVtxAttrFmtList *list);
void GXSetLineWidth(u8 width, u32 texOffsets);
void GXSetPointSize(u8 pointSize, u32 texOffsets);
void GXEnableTexOffsets(u32 coord, u8 line_enable, u8 point_enable);
void GXLoadPosMtxImm(const f32 mtx[3][4], u32 id);
void GXLoadNrmMtxImm(const f32 mtx[3][4], u32 id);
void GXSetCurrentMtx(u32 id);
void GXLoadTexMtxImm(const f32 mtx[][4], u32 id, u32 type);
void GXSetViewport(f32 left, f32 top, f32 wd, f32 ht, f32 nearz, f32 farz);
void GXSetProjectionv(const f32 *ptr);
void __GXSetGenMode(void);
void GXSetCoPlanar(GXBool enable);
void GXSetCullMode(u32 mode);
void GXSetClipMode(u32 mode);
void GXSetScissor(u32 left, u32 top, u32 wd, u32 ht);
void GXSetScissorBoxOffset(s32 x_off, s32 y_off);
void GXSetNumChans(u8 nChans);
void GXSetChanCtrl(u32 chan, GXBool enable, u32 amb_src, u32 mat_src, u32 light_mask, u32 diff_fn, u32 attn_fn);
void GXSetChanAmbColor(u32 chan, GXColor amb_color);
void GXSetChanMatColor(u32 chan, GXColor mat_color);
void GXInvalidateTexAll(void);
GXTexRegionCallback GXSetTexRegionCallback(GXTexRegionCallback f);
GXTlutRegionCallback GXSetTlutRegionCallback(GXTlutRegionCallback f);
void GXInitTexObj(GXTexObj *obj, void *image_ptr, u16 width, u16 height, u32 format, u32 wrap_s, u32 wrap_t, GXBool mipmap);
void GXLoadTexObj(GXTexObj *obj, u32 id);
void GXSetTevOrder(u32 stage, u32 coord, u32 map, u32 color);
void GXSetNumTevStages(u8 nStages);
void GXSetTevOp(u32 id, u32 mode);
void GXSetAlphaCompare(u32 comp0, u8 ref0, u32 op, u32 comp1, u8 ref1);
void GXSetZTexture(u32 op, u32 fmt, u32 bias);
void GXSetTevKColorSel(u32 stage, u32 sel);
void GXSetTevKAlphaSel(u32 stage, u32 sel);
void GXSetTevSwapMode(u32 stage, u32 ras_sel, u32 tex_sel);
void GXSetTevSwapModeTable(u32 table, u32 red, u32 green, u32 blue, u32 alpha);
void GXSetTevDirect(u32 tev_stage);
void GXSetNumIndStages(u8 nIndStages);
void GXSetIndTexCoordScale(u32 ind_state, u32 scale_s, u32 scale_t);
void GXSetFog(u32 type, f32 startz, f32 endz, f32 nearz, f32 farz, GXColor color);
void GXSetFogRangeAdj(GXBool enable, u16 center, void *table);
void GXSetBlendMode(u32 type, u32 src_factor, u32 dst_factor, u32 op);
void GXSetColorUpdate(GXBool update_enable);
void GXSetAlphaUpdate(GXBool update_enable);
void GXSetZMode(GXBool compare_enable, u32 func, GXBool update_enable);
void GXSetZCompLoc(GXBool before_tex);
void GXSetDither(GXBool dither);
void GXSetDstAlpha(GXBool enable, u8 alpha);
void GXSetPixelFmt(u32 pix_fmt, u32 z_fmt);
void GXSetFieldMask(GXBool odd_mask, GXBool even_mask);
void GXSetFieldMode(GXBool field_mode, GXBool half_aspect_ratio);
void GXSetDispCopySrc(u16 left, u16 top, u16 wd, u16 ht);
void GXSetDispCopyDst(u16 wd, u16 ht);
u32 GXSetDispCopyYScale(f32 vscale);
void GXSetCopyClamp(u32 clamp);
void GXSetCopyFilter(GXBool aa, const u8 sample_pattern[12][2], GXBool vf, const u8 vfilter[7]);
void GXSetDispCopyGamma(u32 gamma);
void GXSetDispCopyFrame2Field(u32 mode);
void GXClearBoundingBox(void);
void GXPokeColorUpdate(GXBool update_enable);
void GXPokeAlphaUpdate(GXBool update_enable);
void GXPokeDither(GXBool dither);
void GXPokeBlendMode(u32 type, u32 src_factor, u32 dst_factor, u32 op);
void GXPokeAlphaMode(u32 func, u8 threshold);
void GXPokeAlphaRead(u32 mode);
void GXPokeDstAlpha(GXBool enable, u8 alpha);
void GXPokeZMode(GXBool compare_enable, u32 func, GXBool update_enable);
void GXSetGPMetric(u32 perf0, u32 perf1);
void GXClearGPMetric(void);
#define GX_SET_CP_REG(reg, value) __cpReg[reg] = (value)
#define GXSetTexCoordGen(dst, func, src, mtx) GXSetTexCoordGen2((dst), (func), (src), (mtx), GX_FALSE, 125)
#define OSPhysicalToUncached(paddr) ((void *)((u32)(paddr) + 0xC0000000))
#define OSUncachedToPhysical(caddr) ((u32)((u8 *)(caddr) - 0xC0000000))
#define GX_PI_CTX_READ32
const char *__GXVersion = "<< RVL_SDK - GX \trelease build: Dec 11 2007 01:34:15 (0x4199_60831) >>";
static BOOL __GXShutdown(BOOL final, u32 event);
static u32 DefaultTexData[8] __attribute__((aligned(32))) = {0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF};
static GXVtxAttrFmtList GXDefaultVATList[] = {
    {9, 1, 4, 0},
    {10, 0, 4, 0},
    {11, 1, 5, 0},
    {12, 1, 5, 0},
    {13, 1, 4, 0},
    {14, 1, 4, 0},
    {15, 1, 4, 0},
    {16, 1, 4, 0},
    {17, 1, 4, 0},
    {18, 1, 4, 0},
    {19, 1, 4, 0},
    {20, 1, 4, 0},
    {255, 0, 0, 0},
};
static f32 GXDefaultProjData[7] = {1.0f, 0.0f, 1.0f, 0.0f, -1.0f, -2.0f, 0.0f};
static u32 GXTexRegionAddrTable[48] = {
    0x00000, 0x10000, 0x20000, 0x30000, 0x40000, 0x50000, 0x60000, 0x70000, 0x08000, 0x18000, 0x28000, 0x38000, 0x48000, 0x58000, 0x68000, 0x78000,
    0x00000, 0x90000, 0x20000, 0xB0000, 0x40000, 0x98000, 0x60000, 0xB8000, 0x80000, 0x10000, 0xA0000, 0x30000, 0x88000, 0x50000, 0xA8000, 0x70000,
    0x00000, 0x90000, 0x20000, 0xB0000, 0x40000, 0x90000, 0x60000, 0xB0000, 0x80000, 0x10000, 0xA0000, 0x30000, 0x80000, 0x50000, 0xA0000, 0x70000,
};
static OSShutdownFunctionInfo GXShutdownFuncInfo = {__GXShutdown, 127, NULL, NULL};
static GXFifoObj FifoObj;
static GXData gxData;
GXData *const __GXData = &gxData;
#define gx __GXData
vu32 *__piReg = NULL;
vu16 *__cpReg = NULL;
vu16 *__peReg = NULL;
vu16 *__memReg = NULL;
static void __GXInitGX(void);
static inline u32 __GXReadMEMCounterU32(u32 regAddrL, u32 regAddrH) {
    u32 ctrH0;
    u32 ctrH1;
    u32 ctrL;

    ctrH0 = __memReg[regAddrH];
    do {
        ctrH1 = ctrH0;
        ctrL = __memReg[regAddrL];
        ctrH0 = __memReg[regAddrH];
    } while (ctrH0 != ctrH1);

    return (ctrH0 << 16) | ctrL;
}

// 0x80306F8C, size 0xF4
static void *__GXDefaultTexRegionCallback(const GXTexObj *t_obj, int id) {
    u32 fmt;
    GXBool mm;

    fmt = GXGetTexObjFmt(t_obj);
    mm = GXGetTexObjMipMap(t_obj);
    id = id % 8;

    switch ((int)fmt) {
    case 6:
        if (mm) {
            return gx->texRegions2[id];
        }
        return gx->texRegions1[id];
    case 8:
    case 9:
    case 10:
        return gx->texRegions0[id];
    default:
        if (mm) {
            return gx->texRegions1[id];
        }
        return gx->texRegions0[id];
    }
}

// 0x80307080, size 0x24
static void *__GXDefaultTlutRegionCallback(u32 idx) {
    if (idx >= 20) {
        return NULL;
    }
    return gx->tlutRegions[idx];
}

// 0x803070A4, size 0x16C
static BOOL __GXShutdown(BOOL final, u32 event) {
    static u32 peCount;
    static OSTime time;
    static BOOL calledOnce = FALSE;
    u32 peCountNew;
    OSTime timeNew;

    if (!final) {
        if (!calledOnce) {
            peCount = __GXReadMEMCounterU32(40, 39);
            time = OSGetTime();
            calledOnce = TRUE;
            return FALSE;
        }

        timeNew = OSGetTime();
        peCountNew = __GXReadMEMCounterU32(40, 39);

        if (timeNew - time < 10) {
            return FALSE;
        }

        if (peCountNew != peCount) {
            peCount = peCountNew;
            time = timeNew;
            return FALSE;
        }
    } else {
        GXSetBreakPtCallback(NULL);
        GXSetDrawSyncCallback(NULL);
        GXSetDrawDoneCallback(NULL);

        GX_WRITE_U32(0);
        GX_WRITE_U32(0);
        GX_WRITE_U32(0);
        GX_WRITE_U32(0);
        GX_WRITE_U32(0);
        GX_WRITE_U32(0);
        GX_WRITE_U32(0);
        GX_WRITE_U32(0);

        PPCSync();

        GX_SET_CP_REG(1, 0);
        GX_SET_CP_REG(2, 3);

        gx->abtWaitPECopy = GX_TRUE;

        __GXAbort();
    }

    return TRUE;
}

// 0x80307210, size 0x130
void __GXInitRevisionBits(void) {
    u32 i;

    for (i = 0; i < 8; i++) {
        SET_REG_FIELD(0, gx->vatA[i], 1, 30, 1);
        SET_REG_FIELD(0, gx->vatB[i], 1, 31, 1);
        GX_WRITE_CP_REG(i | 0x80, gx->vatB[i]);
    }

    {
        u32 reg1 = 0;
        u32 reg2 = 0;

        SET_REG_FIELD(0, reg1, 1, 0, 1);
        SET_REG_FIELD(0, reg1, 1, 1, 1);
        SET_REG_FIELD(0, reg1, 1, 2, 1);
        SET_REG_FIELD(0, reg1, 1, 3, 1);
        SET_REG_FIELD(0, reg1, 1, 4, 1);
        SET_REG_FIELD(0, reg1, 1, 5, 1);
        GX_WRITE_XF_REG(0, reg1);

        SET_REG_FIELD(0, reg2, 1, 0, 1);
        GX_WRITE_XF_REG(18, reg2);
    }

    {
        u32 reg = 0;

        SET_REG_FIELD(0, reg, 1, 0, 1);
        SET_REG_FIELD(0, reg, 1, 1, 1);
        SET_REG_FIELD(0, reg, 1, 2, 1);
        SET_REG_FIELD(0, reg, 1, 3, 1);
        SET_REG_FIELD(0, reg, 8, 24, 0x58);
        GX_WRITE_BP_REG(reg);
    }
}

// 0x80307340, size 0x504
GXFifoObj *GXInit(void *base, u32 size) {
    static BOOL shutdownFuncRegistered = FALSE;
    u32 i;
    u32 reg;
    u32 freqBase;
    u32 hid2;

    OSRegisterVersion(__GXVersion);

    gx->inDispList = GX_FALSE;
    gx->dlSaveContext = GX_TRUE;
    gx->abtWaitPECopy = GX_TRUE;
    gx->tcsManEnab = 0;
    gx->tevTcEnab = 0;

    GXSetMisc(1, 0);

    __piReg = OSPhysicalToUncached(0x0C003000);
    __cpReg = OSPhysicalToUncached(0x0C000000);
    __peReg = OSPhysicalToUncached(0x0C001000);
    __memReg = OSPhysicalToUncached(0x0C004000);

    __GXFifoInit();
    GXInitFifoBase(&FifoObj, base, size);
    GXSetCPUFifo(&FifoObj);
    GXSetGPFifo(&FifoObj);

    if (!shutdownFuncRegistered) {
        OSRegisterShutdownFunction(&GXShutdownFuncInfo);
        shutdownFuncRegistered = TRUE;
    }

    __GXPEInit();

    hid2 = PPCMfhid2();
    PPCMtwpar(OSUncachedToPhysical(0xCC008000));
    PPCMthid2(hid2 | 0x40000000);

    gx->genMode = 0;
    SET_REG_FIELD(0, gx->genMode, 8, 24, 0);
    gx->bpMask = 255;
    SET_REG_FIELD(0, gx->bpMask, 8, 24, 0x0F);
    gx->lpSize = 0;
    SET_REG_FIELD(0, gx->lpSize, 8, 24, 0x22);

    for (i = 0; i < 16; i++) {
        gx->tevc[i] = 0;
        gx->teva[i] = 0;
        gx->tref[i / 2] = 0;
        gx->texmapId[i] = 0xFF;
        SET_REG_FIELD(0, gx->tevc[i], 8, 24, 0xC0 + i * 2);
        SET_REG_FIELD(0, gx->teva[i], 8, 24, 0xC1 + i * 2);
        SET_REG_FIELD(0, gx->tevKsel[i / 2], 8, 24, 0xF6 + i / 2);
        SET_REG_FIELD(0, gx->tref[i / 2], 8, 24, 0x28 + i / 2);
    }

    gx->iref = 0;
    SET_REG_FIELD(0, gx->iref, 8, 24, 0x27);

    for (i = 0; i < 8; i++) {
        gx->suTs0[i] = 0;
        gx->suTs1[i] = 0;
        SET_REG_FIELD(0, gx->suTs0[i], 8, 24, 0x30 + i * 2);
        SET_REG_FIELD(0, gx->suTs1[i], 8, 24, 0x31 + i * 2);
    }

    SET_REG_FIELD(0, gx->suScis0, 8, 24, 0x20);
    SET_REG_FIELD(0, gx->suScis1, 8, 24, 0x21);
    SET_REG_FIELD(0, gx->cmode0, 8, 24, 0x41);
    SET_REG_FIELD(0, gx->cmode1, 8, 24, 0x42);
    SET_REG_FIELD(0, gx->zmode, 8, 24, 0x40);
    SET_REG_FIELD(0, gx->peCtrl, 8, 24, 0x43);
    SET_REG_FIELD(0, gx->cpTex, 2, 7, 0);

    gx->zScale = 16777216.0f;
    gx->zOffset = 0.0f;
    gx->dirtyState = 0;
    gx->dirtyVAT = GX_FALSE;

    freqBase = __OSBusClock / 500;
    __GXFlushTextureState();
    reg = (freqBase >> 11) | 0x400 | 0x69000000;
    GX_WRITE_BP_REG(reg);
    __GXFlushTextureState();
    reg = (freqBase / 0x1080) | 0x200 | 0x46000000;
    GX_WRITE_BP_REG(reg);

    __GXInitRevisionBits();

    for (i = 0; i < 8; i++) {
        GXInitTexCacheRegion((GXTexRegion *)gx->texRegions0[i], GX_FALSE, GXTexRegionAddrTable[i], 0, GXTexRegionAddrTable[i + 8], 0);
        GXInitTexCacheRegion((GXTexRegion *)gx->texRegions1[i], GX_FALSE, GXTexRegionAddrTable[i + 16], 0, GXTexRegionAddrTable[i + 24], 0);
        GXInitTexCacheRegion((GXTexRegion *)gx->texRegions2[i], GX_TRUE, GXTexRegionAddrTable[i + 32], 0, GXTexRegionAddrTable[i + 40], 0);
    }

    for (i = 0; i < 16; i++) {
        GXInitTlutRegion((GXTlutRegion *)gx->tlutRegions[i], 0xC0000 + 0x2000 * i, 16);
    }

    for (i = 0; i < 4; i++) {
        GXInitTlutRegion((GXTlutRegion *)gx->tlutRegions[i + 16], 0xE0000 + 0x8000 * i, 64);
    }

    GX_SET_CP_REG(3, 0);
    SET_REG_FIELD(0, gx->perfSel, 4, 4, 0);
    GX_WRITE_CP_REG(0x20, gx->perfSel);
    GX_WRITE_XF_REG(6, 0);
    reg = 0x23000000;
    GX_WRITE_BP_REG(reg);
    reg = 0x24000000;
    GX_WRITE_BP_REG(reg);
    reg = 0x67000000;
    GX_WRITE_BP_REG(reg);

    __GXSetIndirectMask(0);
    __GXSetTmemConfig(2);
    __GXInitGX();

    return &FifoObj;
}

// 0x80307844, size 0x914
static void __GXInitGX(void) {
    GXRenderModeObj *rmode;
    GXTexObj tex_obj;
    Mtx identity_mtx;
    GXColor clear = {64, 64, 64, 255};
    GXColor black = {0, 0, 0, 0};
    GXColor white = {255, 255, 255, 255};
    u32 i;

    switch (VIGetTvFormat()) {
    case 0:
        rmode = &GXNtsc480IntDf;
        break;
    case 1:
        rmode = &GXPal528IntDf;
        break;
    case 5:
        rmode = &GXEurgb60Hz480IntDf;
        break;
    case 2:
        rmode = &GXMpal480IntDf;
        break;
    default:
        rmode = &GXNtsc480IntDf;
        break;
    }

    GXSetCopyClear(clear, 0xFFFFFF);

    GXSetTexCoordGen(0, 1, 4, 60);
    GXSetTexCoordGen(1, 1, 5, 60);
    GXSetTexCoordGen(2, 1, 6, 60);
    GXSetTexCoordGen(3, 1, 7, 60);
    GXSetTexCoordGen(4, 1, 8, 60);
    GXSetTexCoordGen(5, 1, 9, 60);
    GXSetTexCoordGen(6, 1, 10, 60);
    GXSetTexCoordGen(7, 1, 11, 60);
    GXSetNumTexGens(1);
    GXClearVtxDesc();
    GXInvalidateVtxCache();

    for (i = 9; i <= 24; i++) {
        GXSetArray(i, gx, 0);
    }

    for (i = 0; i < 8; i++) {
        GXSetVtxAttrFmtv(i, GXDefaultVATList);
    }

    GXSetLineWidth(6, 0);
    GXSetPointSize(6, 0);
    GXEnableTexOffsets(0, GX_FALSE, GX_FALSE);
    GXEnableTexOffsets(1, GX_FALSE, GX_FALSE);
    GXEnableTexOffsets(2, GX_FALSE, GX_FALSE);
    GXEnableTexOffsets(3, GX_FALSE, GX_FALSE);
    GXEnableTexOffsets(4, GX_FALSE, GX_FALSE);
    GXEnableTexOffsets(5, GX_FALSE, GX_FALSE);
    GXEnableTexOffsets(6, GX_FALSE, GX_FALSE);
    GXEnableTexOffsets(7, GX_FALSE, GX_FALSE);

    identity_mtx[0][0] = 1.0f;
    identity_mtx[0][1] = 0.0f;
    identity_mtx[0][2] = 0.0f;
    identity_mtx[0][3] = 0.0f;
    identity_mtx[1][0] = 0.0f;
    identity_mtx[1][1] = 1.0f;
    identity_mtx[1][2] = 0.0f;
    identity_mtx[1][3] = 0.0f;
    identity_mtx[2][0] = 0.0f;
    identity_mtx[2][1] = 0.0f;
    identity_mtx[2][2] = 1.0f;
    identity_mtx[2][3] = 0.0f;
    GXLoadPosMtxImm(identity_mtx, 0);
    GXLoadNrmMtxImm(identity_mtx, 0);
    GXSetCurrentMtx(0);
    GXLoadTexMtxImm(identity_mtx, 60, 0);
    GXLoadTexMtxImm(identity_mtx, 125, 0);
    GXSetViewport(0.0f, 0.0f, rmode->fbWidth, rmode->xfbHeight, 0.0f, 1.0f);
    GXSetProjectionv(GXDefaultProjData);
    __GXSetGenMode();
    GXSetCoPlanar(GX_FALSE);
    GXSetCullMode(2);
    GXSetClipMode(0);
    GXSetScissor(0, 0, rmode->fbWidth, rmode->efbHeight);
    GXSetScissorBoxOffset(0, 0);

    GXSetNumChans(0);
    GXSetChanCtrl(4, GX_FALSE, 0, 1, 0, 0, 2);
    GXSetChanAmbColor(4, black);
    GXSetChanMatColor(4, white);
    GXSetChanCtrl(5, GX_FALSE, 0, 1, 0, 0, 2);
    GXSetChanAmbColor(5, black);
    GXSetChanMatColor(5, white);

    GXInvalidateTexAll();
    GXSetTexRegionCallback((GXTexRegionCallback)__GXDefaultTexRegionCallback);
    GXSetTlutRegionCallback(__GXDefaultTlutRegionCallback);

    GXInitTexObj(&tex_obj, DefaultTexData, 4, 4, 3, 0, 0, GX_FALSE);
    GXLoadTexObj(&tex_obj, 0);
    GXLoadTexObj(&tex_obj, 1);
    GXLoadTexObj(&tex_obj, 2);
    GXLoadTexObj(&tex_obj, 3);
    GXLoadTexObj(&tex_obj, 4);
    GXLoadTexObj(&tex_obj, 5);
    GXLoadTexObj(&tex_obj, 6);
    GXLoadTexObj(&tex_obj, 7);

    GXSetTevOrder(0, 0, 0, 4);
    GXSetTevOrder(1, 1, 1, 4);
    GXSetTevOrder(2, 2, 2, 4);
    GXSetTevOrder(3, 3, 3, 4);
    GXSetTevOrder(4, 4, 4, 4);
    GXSetTevOrder(5, 5, 5, 4);
    GXSetTevOrder(6, 6, 6, 4);
    GXSetTevOrder(7, 7, 7, 4);
    GXSetTevOrder(8, 255, 255, 255);
    GXSetTevOrder(9, 255, 255, 255);
    GXSetTevOrder(10, 255, 255, 255);
    GXSetTevOrder(11, 255, 255, 255);
    GXSetTevOrder(12, 255, 255, 255);
    GXSetTevOrder(13, 255, 255, 255);
    GXSetTevOrder(14, 255, 255, 255);
    GXSetTevOrder(15, 255, 255, 255);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 3);
    GXSetAlphaCompare(7, 0, 0, 7, 0);
    GXSetZTexture(0, 0x11, 0);

    for (i = 0; i < 16; i++) {
        GXSetTevKColorSel(i, 6);
        GXSetTevKAlphaSel(i, 0);
        GXSetTevSwapMode(i, 0, 0);
    }

    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapModeTable(1, 0, 0, 0, 3);
    GXSetTevSwapModeTable(2, 1, 1, 1, 3);
    GXSetTevSwapModeTable(3, 2, 2, 2, 3);

    for (i = 0; i < 16; i++) {
        GXSetTevDirect(i);
    }

    GXSetNumIndStages(0);
    GXSetIndTexCoordScale(0, 0, 0);
    GXSetIndTexCoordScale(1, 0, 0);
    GXSetIndTexCoordScale(2, 0, 0);
    GXSetIndTexCoordScale(3, 0, 0);

    GXSetFog(0, 0.0f, 1.0f, 0.1f, 1.0f, black);
    GXSetFogRangeAdj(GX_FALSE, 0, NULL);
    GXSetBlendMode(0, 4, 5, 0);
    GXSetColorUpdate(GX_TRUE);
    GXSetAlphaUpdate(GX_TRUE);
    GXSetZMode(GX_TRUE, 3, GX_TRUE);
    GXSetZCompLoc(GX_TRUE);
    GXSetDither(GX_TRUE);
    GXSetDstAlpha(GX_FALSE, 0);
    GXSetPixelFmt(0, 0);
    GXSetFieldMask(GX_TRUE, GX_TRUE);
    GXSetFieldMode(rmode->field_rendering, ((rmode->viHeight == 2 * rmode->xfbHeight) ? GX_TRUE : GX_FALSE));

    GXSetDispCopySrc(0, 0, rmode->fbWidth, rmode->efbHeight);
    GXSetDispCopyDst(rmode->fbWidth, rmode->efbHeight);
    GXSetDispCopyYScale((f32)(rmode->xfbHeight) / (f32)(rmode->efbHeight));
    GXSetCopyClamp(3);
    GXSetCopyFilter(rmode->aa, rmode->sample_pattern, GX_TRUE, rmode->vfilter);
    GXSetDispCopyGamma(0);
    GXSetDispCopyFrame2Field(0);
    GXClearBoundingBox();

    GXPokeColorUpdate(GX_TRUE);
    GXPokeAlphaUpdate(GX_TRUE);
    GXPokeDither(GX_FALSE);
    GXPokeBlendMode(0, 0, 1, 15);
    GXPokeAlphaMode(7, 0);
    GXPokeAlphaRead(1);
    GXPokeDstAlpha(GX_FALSE, 0);
    GXPokeZMode(GX_TRUE, 7, GX_TRUE);

    GXSetGPMetric(35, 22);
    GXClearGPMetric();
}
