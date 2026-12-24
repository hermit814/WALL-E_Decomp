// GXTexture.c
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
typedef struct { u32 dummy[8]; } GXTexObj;
typedef struct { u32 dummy[4]; } GXTexRegion;
typedef struct { u32 dummy[3]; } GXTlutObj;
typedef struct { u32 dummy[4]; } GXTlutRegion;
typedef struct {
    u32 mode0;      /* 00 */
    u32 mode1;      /* 04 */
    u32 image0;     /* 08 */
    u32 image3;     /* 0C */
    void *userData; /* 10 */
    u32 fmt;        /* 14 */
    u32 tlutName;   /* 18 */
    u16 loadCnt;    /* 1C */
    u8 loadFmt;     /* 1E */
    u8 flags;       /* 1F */
} __GXTexObjInt;
typedef struct {
    u32 image1;     /* 00 */
    u32 image2;     /* 04 */
    u32 sizes;      /* 08 */
    u8 is32bMipmap; /* 0C */
    u8 isCached;    /* 0D */
} __GXTexRegionInt;
typedef struct {
    u32 tlut;       /* 00 */
    u32 loadTlut0;  /* 04 */
    u16 numEntries; /* 08 */
} __GXTlutObjInt;
typedef struct {
    u32 loadTlut1;          /* 00 */
    __GXTlutObjInt tlutObj; /* 04 */
} __GXTlutRegionInt;
enum { GX_TF_I4, GX_TF_I8, GX_TF_IA4, GX_TF_IA8, GX_TF_RGB565, GX_TF_RGB5A3, GX_TF_RGBA8, GX_TF_C4 = 8, GX_TF_C8, GX_TF_C14X2, GX_TF_CMPR = 14, GX_TF_Z8 = 0x11, GX_TF_Z16 = 0x13, GX_TF_Z24X8 = 0x16, GX_CTF_R4 = 0x20, GX_CTF_RA4 = 0x22, GX_CTF_RA8 = 0x23, GX_CTF_A8 = 0x27, GX_CTF_R8 = 0x28, GX_CTF_G8 = 0x29, GX_CTF_B8 = 0x2A, GX_CTF_RG8 = 0x2B, GX_CTF_GB8 = 0x2C, GX_CTF_Z4 = 0x30, GX_CTF_Z8M = 0x39, GX_CTF_Z8L = 0x3A, GX_CTF_Z16L = 0x3C };
typedef int GXTexFmt;
void __GXFlushTextureState(void);
static u8 GXTexMode0Ids[8] = {0x80, 0x81, 0x82, 0x83, 0xA0, 0xA1, 0xA2, 0xA3};
static u8 GXTexMode1Ids[8] = {0x84, 0x85, 0x86, 0x87, 0xA4, 0xA5, 0xA6, 0xA7};
static u8 GXTexImage0Ids[8] = {0x88, 0x89, 0x8A, 0x8B, 0xA8, 0xA9, 0xAA, 0xAB};
static u8 GXTexImage1Ids[8] = {0x8C, 0x8D, 0x8E, 0x8F, 0xAC, 0xAD, 0xAE, 0xAF};
static u8 GXTexImage2Ids[8] = {0x90, 0x91, 0x92, 0x93, 0xB0, 0xB1, 0xB2, 0xB3};
static u8 GXTexImage3Ids[8] = {0x94, 0x95, 0x96, 0x97, 0xB4, 0xB5, 0xB6, 0xB7};
static u8 GXTexTlutIds[8] = {0x98, 0x99, 0x9A, 0x9B, 0xB8, 0xB9, 0xBA, 0xBB};
static u8 GX2HWFiltConv[6] = {0x00, 0x04, 0x01, 0x05, 0x02, 0x06};

// 0x8030B5D8, size 0x124
u32 GXGetTexBufferSize(u16 width, u16 height, u32 format, GXBool mipmap, u8 max_lod) {
    u32 tileShiftX;
    u32 tileShiftY;
    u32 tileBytes;
    u32 bufferSize;
    u32 nx;
    u32 ny;
    u32 level;

    switch (format) {
    case GX_TF_I4:
    case GX_TF_C4:
    case GX_TF_CMPR:
    case GX_CTF_R4:
    case GX_CTF_Z4:
        tileShiftX = 3;
        tileShiftY = 3;
        break;
    case GX_TF_I8:
    case GX_TF_IA4:
    case GX_TF_C8:
    case GX_TF_Z8:
    case GX_CTF_RA4:
    case GX_CTF_A8:
    case GX_CTF_R8:
    case GX_CTF_G8:
    case GX_CTF_B8:
    case GX_CTF_Z8M:
    case GX_CTF_Z8L:
        tileShiftX = 3;
        tileShiftY = 2;
        break;
    case GX_TF_IA8:
    case GX_TF_RGB565:
    case GX_TF_RGB5A3:
    case GX_TF_RGBA8:
    case GX_TF_C14X2:
    case GX_TF_Z16:
    case GX_TF_Z24X8:
    case GX_CTF_RA8:
    case GX_CTF_RG8:
    case GX_CTF_GB8:
    case GX_CTF_Z16L:
        tileShiftX = 2;
        tileShiftY = 2;
        break;
    default:
        tileShiftX = tileShiftY = 0;
        break;
    }

    if (format == GX_TF_RGBA8 || format == GX_TF_Z24X8) {
        tileBytes = 64;
    } else {
        tileBytes = 32;
    }

    if (mipmap == GX_TRUE) {
        bufferSize = 0;
        for (level = 0; level < max_lod; level++) {
            nx = ((width + (1 << tileShiftX) - 1) >> tileShiftX);
            ny = ((height + (1 << tileShiftY) - 1) >> tileShiftY);
            bufferSize += nx * ny * tileBytes;

            if (width == 1 && height == 1) break;

            width = (width > 1) ? width >> 1 : 1;
            height = (height > 1) ? height >> 1 : 1;
        }
    } else {
        nx = ((width + (1 << tileShiftX) - 1) >> tileShiftX);
        ny = ((height + (1 << tileShiftY) - 1) >> tileShiftY);
        bufferSize = nx * ny * tileBytes;
    }

    return bufferSize;
}

// 0x8030B6FC, size 0xC0
void __GetImageTileCount(GXTexFmt fmt, u16 wd, u16 ht, u32 *rowTiles, u32 *colTiles, u32 *cmpTiles) {
    u32 texRowShift;
    u32 texColShift;

    switch (fmt) {
    case GX_TF_I4:
    case GX_TF_C4:
    case GX_TF_CMPR:
    case GX_CTF_R4:
    case GX_CTF_Z4:
        texRowShift = 3;
        texColShift = 3;
        break;
    case GX_TF_I8:
    case GX_TF_IA4:
    case GX_TF_C8:
    case GX_TF_Z8:
    case GX_CTF_RA4:
    case GX_CTF_A8:
    case GX_CTF_R8:
    case GX_CTF_G8:
    case GX_CTF_B8:
    case GX_CTF_Z8M:
    case GX_CTF_Z8L:
        texRowShift = 3;
        texColShift = 2;
        break;
    case GX_TF_IA8:
    case GX_TF_RGB565:
    case GX_TF_RGB5A3:
    case GX_TF_RGBA8:
    case GX_TF_C14X2:
    case GX_TF_Z16:
    case GX_TF_Z24X8:
    case GX_CTF_RA8:
    case GX_CTF_RG8:
    case GX_CTF_GB8:
    case GX_CTF_Z16L:
        texRowShift = 2;
        texColShift = 2;
        break;
    default:
        texRowShift = texColShift = 0;
        break;
    }

    if (wd == 0) wd = 1;
    if (ht == 0) ht = 1;

    *rowTiles = (wd + (1 << texRowShift) - 1) >> texRowShift;
    *colTiles = (ht + (1 << texColShift) - 1) >> texColShift;
    *cmpTiles = (fmt == GX_TF_RGBA8 || fmt == GX_TF_Z24X8) ? 2 : 1;
}

// 0x8030B7BC, size 0x20C
void GXInitTexObj(GXTexObj *obj, void *image_ptr, u16 width, u16 height, u32 format, u32 wrap_s, u32 wrap_t, u8 mipmap) {
    __GXTexObjInt *t = (__GXTexObjInt *)obj;
    u32 rowT;
    u32 colT;
    u32 rowC;
    u32 colC;
    u32 maxLOD;
    u8 lmax;

    memset(t, 0, 0x20);

    SET_REG_FIELD(0, t->mode0, 2, 0, wrap_s);
    SET_REG_FIELD(0, t->mode0, 2, 2, wrap_t);
    SET_REG_FIELD(0, t->mode0, 1, 4, 1);

    if (mipmap) {
        t->flags |= 1;

        if (format == GX_TF_C4 || format == GX_TF_C8 || format == GX_TF_C14X2) {
            SET_REG_FIELD(0, t->mode0, 3, 5, 5);
        } else {
            SET_REG_FIELD(0, t->mode0, 3, 5, 6);
        }

        if (width > height) {
            maxLOD = 31 - __cntlzw(width);
        } else {
            maxLOD = 31 - __cntlzw(height);
        }

        lmax = 16.0f * maxLOD;
        SET_REG_FIELD(0, t->mode1, 8, 8, lmax);
    } else {
        SET_REG_FIELD(0, t->mode0, 3, 5, 4);
    }

    SET_REG_FIELD(0, t->image0, 10, 0, width - 1);
    SET_REG_FIELD(0, t->image0, 10, 10, height - 1);
    SET_REG_FIELD(0, t->image0, 4, 20, format & 0xF);
    SET_REG_FIELD(0, t->image3, 24, 0, (u32)image_ptr >> 5);

    t->fmt = format;

    switch (format & 0xF) {
    case 0:
    case 8:
        t->loadFmt = 1;
        rowT = 3;
        colT = 3;
        break;
    case 1:
    case 2:
    case 9:
        t->loadFmt = 2;
        rowT = 3;
        colT = 2;
        break;
    case 3:
    case 4:
    case 5:
    case 10:
        t->loadFmt = 2;
        rowT = 2;
        colT = 2;
        break;
    case 6:
        t->loadFmt = 3;
        rowT = 2;
        colT = 2;
        break;
    case 14:
        t->loadFmt = 0;
        rowT = 3;
        colT = 3;
        break;
    default:
        t->loadFmt = 2;
        rowT = 2;
        colT = 2;
        break;
    }

    rowC = (width + (1 << rowT) - 1) >> rowT;
    colC = (height + (1 << colT) - 1) >> colT;
    t->loadCnt = (rowC * colC) & 0x7FFF;
    t->flags |= 2;
}

// 0x8030B9C8, size 0x48
void GXInitTexObjCI(GXTexObj *obj, void *image_ptr, u16 width, u16 height, u32 format, u32 wrap_s, u32 wrap_t, u8 mipmap, u32 tlut_name) {
    __GXTexObjInt *t = (__GXTexObjInt *)obj;

    GXInitTexObj(obj, image_ptr, width, height, format, wrap_s, wrap_t, mipmap);

    t->flags &= ~2;
    t->tlutName = tlut_name;
}

// 0x8030BA10, size 0x104
void GXInitTexObjLOD(GXTexObj *obj, u32 min_filt, u32 mag_filt, f32 min_lod, f32 max_lod, f32 lod_bias, u8 bias_clamp, u8 do_edge_lod, u32 max_aniso) {
    __GXTexObjInt *t = (__GXTexObjInt *)obj;
    u8 lbias;
    u8 lmin;
    u8 lmax;

    if (lod_bias < -4.0f) {
        lod_bias = -4.0f;
    } else if (lod_bias >= 4.0f) {
        lod_bias = 3.99f;
    }

    lbias = (u8)(32.0f * lod_bias);
    SET_REG_FIELD(0, t->mode0, 8, 9, lbias);
    SET_REG_FIELD(0, t->mode0, 1, 4, (mag_filt == 1));
    SET_REG_FIELD(0, t->mode0, 3, 5, GX2HWFiltConv[min_filt]);
    SET_REG_FIELD(0, t->mode0, 1, 8, (do_edge_lod ? 0 : 1));
    t->mode0 &= ~0x20000;
    t->mode0 &= ~0x40000;
    SET_REG_FIELD(0, t->mode0, 2, 19, max_aniso);
    SET_REG_FIELD(0, t->mode0, 1, 21, bias_clamp);

    if (min_lod < 0.0f) {
        min_lod = 0.0f;
    } else if (min_lod > 10.0f) {
        min_lod = 10.0f;
    }

    lmin = (u8)(16.0f * min_lod);

    if (max_lod < 0.0f) {
        max_lod = 0.0f;
    } else if (max_lod > 10.0f) {
        max_lod = 10.0f;
    }

    lmax = (u8)(16.0f * max_lod);
    SET_REG_FIELD(0, t->mode1, 8, 0, lmin);
    SET_REG_FIELD(0, t->mode1, 8, 8, lmax);
}

// 0x8030BB14, size 0x14
void GXInitTexObjWrapMode(GXTexObj *obj, u32 s, u32 t) {
    __GXTexObjInt *to = (__GXTexObjInt *)obj;

    SET_REG_FIELD(0, to->mode0, 2, 0, s);
    SET_REG_FIELD(0, to->mode0, 2, 2, t);
}

// 0x8030BB28, size 0x8
void GXInitTexObjTlut(GXTexObj *obj, u32 tlut_name) {
    __GXTexObjInt *t = (__GXTexObjInt *)obj;

    t->tlutName = tlut_name;
}

// 0x8030BB30, size 0x8
void GXInitTexObjUserData(GXTexObj *obj, void *user_data) {
    __GXTexObjInt *t = (__GXTexObjInt *)obj;

    t->userData = user_data;
}

// 0x8030BB38, size 0x8
void *GXGetTexObjUserData(const GXTexObj *obj) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)obj;

    return t->userData;
}

// 0x8030BB40, size 0xC
void *GXGetTexObjData(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return (void *)(GET_REG_FIELD(t->image3, 24, 0) << 5);
}

// 0x8030BB4C, size 0x14
u16 GXGetTexObjWidth(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return (u16)(GET_REG_FIELD(t->image0, 10, 0) + 1);
}

// 0x8030BB60, size 0x14
u16 GXGetTexObjHeight(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return (u16)(GET_REG_FIELD(t->image0, 10, 10) + 1);
}

// 0x8030BB74, size 0x8
u32 GXGetTexObjFmt(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return t->fmt;
}

// 0x8030BB7C, size 0xC
u32 GXGetTexObjWrapS(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return GET_REG_FIELD(t->mode0, 2, 0);
}

// 0x8030BB88, size 0xC
u32 GXGetTexObjWrapT(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return GET_REG_FIELD(t->mode0, 2, 2);
}

// 0x8030BB94, size 0xC
GXBool GXGetTexObjMipMap(const GXTexObj *to) {
    const __GXTexObjInt *t = (const __GXTexObjInt *)to;

    return (t->flags & 1) == 1;
}

// 0x8030BBA0, size 0x164
void GXLoadTexObjPreLoaded(const GXTexObj *obj, const GXTexRegion *region, u32 id) {
    __GXTlutRegionInt *tlr;
    __GXTexObjInt *t = (__GXTexObjInt *)obj;
    __GXTexRegionInt *r = (__GXTexRegionInt *)region;

    SET_REG_FIELD(0, t->mode0, 8, 24, GXTexMode0Ids[id]);
    SET_REG_FIELD(0, t->mode1, 8, 24, GXTexMode1Ids[id]);
    SET_REG_FIELD(0, t->image0, 8, 24, GXTexImage0Ids[id]);
    SET_REG_FIELD(0, r->image1, 8, 24, GXTexImage1Ids[id]);
    SET_REG_FIELD(0, r->image2, 8, 24, GXTexImage2Ids[id]);
    SET_REG_FIELD(0, t->image3, 8, 24, GXTexImage3Ids[id]);

    GX_WRITE_BP_REG(t->mode0);
    GX_WRITE_BP_REG(t->mode1);
    GX_WRITE_BP_REG(t->image0);
    GX_WRITE_BP_REG(r->image1);
    GX_WRITE_BP_REG(r->image2);
    GX_WRITE_BP_REG(t->image3);

    if (!(t->flags & 2)) {
        tlr = (__GXTlutRegionInt *)gx->tlutRegionCallback(t->tlutName);

        SET_REG_FIELD(0, tlr->tlutObj.tlut, 8, 24, GXTexTlutIds[id]);
        GX_WRITE_BP_REG(tlr->tlutObj.tlut);
    }

    gx->tImage0[id] = t->image0;
    gx->tMode0[id] = t->mode0;
    gx->dirtyState |= 1;
    gx->bpSentNot = 0;
}

// 0x8030BD04, size 0x54
void GXLoadTexObj(const GXTexObj *obj, u32 id) {
    GXTexRegion *r;

    r = (GXTexRegion *)gx->texRegionCallback(obj, id);
    GXLoadTexObjPreLoaded(obj, r, id);
}

// 0x8030BD58, size 0x28
void GXInitTlutObj(GXTlutObj *tlut_obj, void *lut, u32 fmt, u16 n_entries) {
    __GXTlutObjInt *t = (__GXTlutObjInt *)tlut_obj;

    t->tlut = 0;
    SET_REG_FIELD(0, t->tlut, 2, 10, fmt);
    SET_REG_FIELD(0, t->loadTlut0, 24, 0, (u32)lut >> 5);
    SET_REG_FIELD(0, t->loadTlut0, 8, 24, 0x64);
    t->numEntries = n_entries;
}

// 0x8030BD80, size 0x94
void GXLoadTlut(const GXTlutObj *tlut_obj, u32 tlut_name) {
    __GXTlutRegionInt *r;
    __GXTlutObjInt *t = (__GXTlutObjInt *)tlut_obj;

    r = (__GXTlutRegionInt *)gx->tlutRegionCallback(tlut_name);
    __GXFlushTextureState();
    GX_WRITE_BP_REG(t->loadTlut0);
    GX_WRITE_BP_REG(r->loadTlut1);
    __GXFlushTextureState();
    SET_REG_FIELD(0, t->tlut, 10, 0, r->loadTlut1 & 0x3FF);
    r->tlutObj = *t;
}

// 0x8030BE14, size 0xB4
void GXInitTexCacheRegion(GXTexRegion *region, u8 is_32b_mipmap, u32 tmem_even, u32 size_even, u32 tmem_odd, u32 size_odd) {
    u32 WidthExp2;
    __GXTexRegionInt *t = (__GXTexRegionInt *)region;

    switch (size_even) {
    case 0:
        WidthExp2 = 3;
        break;
    case 1:
        WidthExp2 = 4;
        break;
    case 2:
        WidthExp2 = 5;
        break;
    }

    t->image1 = 0;
    SET_REG_FIELD(0, t->image1, 15, 0, tmem_even >> 5);
    SET_REG_FIELD(0, t->image1, 3, 15, WidthExp2);
    SET_REG_FIELD(0, t->image1, 3, 18, WidthExp2);

    switch (size_odd) {
    case 0:
        WidthExp2 = 3;
        break;
    case 1:
        WidthExp2 = 4;
        break;
    case 2:
        WidthExp2 = 5;
        break;
    case 3:
        WidthExp2 = 0;
        break;
    }

    t->image2 = 0;
    SET_REG_FIELD(0, t->image2, 15, 0, tmem_odd >> 5);
    SET_REG_FIELD(0, t->image2, 3, 15, WidthExp2);
    SET_REG_FIELD(0, t->image2, 3, 18, WidthExp2);

    t->is32bMipmap = is_32b_mipmap;
    t->isCached = 1;
}

// 0x8030BEC8, size 0x20
void GXInitTlutRegion(GXTlutRegion *region, u32 tmem_addr, u32 tlut_size) {
    __GXTlutRegionInt *t = (__GXTlutRegionInt *)region;

    t->loadTlut1 = 0;
    tmem_addr -= 0x80000;
    SET_REG_FIELD(0, t->loadTlut1, 10, 0, tmem_addr >> 9);
    SET_REG_FIELD(0, t->loadTlut1, 11, 10, tlut_size);
    SET_REG_FIELD(0, t->loadTlut1, 8, 24, 0x65);
}

// 0x8030BEE8, size 0x48
void GXInvalidateTexAll(void) {
    u32 reg0;
    u32 reg1;

    __GXFlushTextureState();
    reg0 = 0x66001000;
    reg1 = 0x66001100;
    GX_WRITE_BP_REG(reg0);
    GX_WRITE_BP_REG(reg1);
    __GXFlushTextureState();
}

// 0x8030BF30, size 0x14
GXTexRegionCallback GXSetTexRegionCallback(GXTexRegionCallback f) {
    GXTexRegionCallback oldcb = gx->texRegionCallback;

    gx->texRegionCallback = f;
    return oldcb;
}

// 0x8030BF44, size 0x14
GXTlutRegionCallback GXSetTlutRegionCallback(GXTlutRegionCallback f) {
    GXTlutRegionCallback oldcb = gx->tlutRegionCallback;

    gx->tlutRegionCallback = f;
    return oldcb;
}

// 0x8030BF58, size 0x7C
void GXSetTexCoordScaleManually(u32 coord, u8 enable, u16 ss, u16 ts) {
    gx->tcsManEnab = (gx->tcsManEnab & ~(1 << coord)) | (enable << coord);

    if (enable) {
        SET_REG_FIELD(0, gx->suTs0[coord], 16, 0, (u16)(ss - 1));
        SET_REG_FIELD(0, gx->suTs1[coord], 16, 0, (u16)(ts - 1));
        GX_WRITE_BP_REG(gx->suTs0[coord]);
        GX_WRITE_BP_REG(gx->suTs1[coord]);
        gx->bpSentNot = 0;
    }
}

// 0x8030BFD4, size 0x64
void GXSetTexCoordCylWrap(u32 coord, u8 s_enable, u8 t_enable) {
    SET_REG_FIELD(0, gx->suTs0[coord], 1, 17, s_enable);
    SET_REG_FIELD(0, gx->suTs1[coord], 1, 17, t_enable);

    if (gx->tcsManEnab & (1 << coord)) {
        GX_WRITE_BP_REG(gx->suTs0[coord]);
        GX_WRITE_BP_REG(gx->suTs1[coord]);
        gx->bpSentNot = 0;
    }
}

// 0x8030C038, size 0x90
void __SetSURegs(u32 tmap, u32 tcoord) {
    u32 w;
    u32 h;
    u8 s_bias;
    u8 t_bias;

    w = GET_REG_FIELD(gx->tImage0[tmap], 10, 0);
    h = GET_REG_FIELD(gx->tImage0[tmap], 10, 10);
    SET_REG_FIELD(0, gx->suTs0[tcoord], 16, 0, w);
    SET_REG_FIELD(0, gx->suTs1[tcoord], 16, 0, h);
    s_bias = GET_REG_FIELD(gx->tMode0[tmap], 2, 0) == 1;
    t_bias = GET_REG_FIELD(gx->tMode0[tmap], 2, 2) == 1;
    SET_REG_FIELD(0, gx->suTs0[tcoord], 1, 16, s_bias);
    SET_REG_FIELD(0, gx->suTs1[tcoord], 1, 16, t_bias);
    GX_WRITE_BP_REG(gx->suTs0[tcoord]);
    GX_WRITE_BP_REG(gx->suTs1[tcoord]);
    gx->bpSentNot = 0;
}

// 0x8030C0C8, size 0x168
void __GXSetSUTexRegs(void) {
    u32 nStages;
    u32 nIndStages;
    u32 i;
    u32 map;
    u32 tmap;
    u32 coord;
    u32 *ptref;

    if (gx->tcsManEnab != 0xFF) {
        nStages = GET_REG_FIELD(gx->genMode, 4, 10) + 1;
        nIndStages = GET_REG_FIELD(gx->genMode, 3, 16);

        for (i = 0; i < nIndStages; i++) {
            switch (i) {
            case 0:
                tmap = GET_REG_FIELD(gx->iref, 3, 0);
                coord = GET_REG_FIELD(gx->iref, 3, 3);
                break;
            case 1:
                tmap = GET_REG_FIELD(gx->iref, 3, 6);
                coord = GET_REG_FIELD(gx->iref, 3, 9);
                break;
            case 2:
                tmap = GET_REG_FIELD(gx->iref, 3, 12);
                coord = GET_REG_FIELD(gx->iref, 3, 15);
                break;
            case 3:
                tmap = GET_REG_FIELD(gx->iref, 3, 18);
                coord = GET_REG_FIELD(gx->iref, 3, 21);
                break;
            }

            if (!(gx->tcsManEnab & (1 << coord))) {
                __SetSURegs(tmap, coord);
            }
        }

        for (i = 0; i < nStages; i++) {
            ptref = &gx->tref[i / 2];
            map = gx->texmapId[i];
            tmap = map & ~0x100;

            if (i & 1) {
                coord = GET_REG_FIELD(*ptref, 3, 15);
            } else {
                coord = GET_REG_FIELD(*ptref, 3, 3);
            }

            if (tmap != 0xFF && !(gx->tcsManEnab & (1 << coord)) && (gx->tevTcEnab & (1 << i))) {
                __SetSURegs(tmap, coord);
            }
        }
    }
}

// 0x8030C230, size 0x354
void __GXSetTmemConfig(u32 config) {
    switch (config) {
    case 2:
        GX_WRITE_BP_REG(0x8C0D8000);
        GX_WRITE_BP_REG(0x900DC000);
        GX_WRITE_BP_REG(0x8D0D8800);
        GX_WRITE_BP_REG(0x910DC800);
        GX_WRITE_BP_REG(0x8E0D9000);
        GX_WRITE_BP_REG(0x920DD000);
        GX_WRITE_BP_REG(0x8F0D9800);
        GX_WRITE_BP_REG(0x930DD800);
        GX_WRITE_BP_REG(0xAC0DA000);
        GX_WRITE_BP_REG(0xB00DC400);
        GX_WRITE_BP_REG(0xAD0DA800);
        GX_WRITE_BP_REG(0xB10DCC00);
        GX_WRITE_BP_REG(0xAE0DB000);
        GX_WRITE_BP_REG(0xB20DD400);
        GX_WRITE_BP_REG(0xAF0DB800);
        GX_WRITE_BP_REG(0xB30DDC00);
        break;
    case 1:
        GX_WRITE_BP_REG(0x8C0D8000);
        GX_WRITE_BP_REG(0x900DC000);
        GX_WRITE_BP_REG(0x8D0D8800);
        GX_WRITE_BP_REG(0x910DC800);
        GX_WRITE_BP_REG(0x8E0D9000);
        GX_WRITE_BP_REG(0x920DD000);
        GX_WRITE_BP_REG(0x8F0D9800);
        GX_WRITE_BP_REG(0x930DD800);
        GX_WRITE_BP_REG(0xAC0DA000);
        GX_WRITE_BP_REG(0xB00DE000);
        GX_WRITE_BP_REG(0xAD0DA800);
        GX_WRITE_BP_REG(0xB10DE800);
        GX_WRITE_BP_REG(0xAE0DB000);
        GX_WRITE_BP_REG(0xB20DF000);
        GX_WRITE_BP_REG(0xAF0DB800);
        GX_WRITE_BP_REG(0xB30DF800);
        break;
    case 0:
    default:
        GX_WRITE_BP_REG(0x8C0D8000);
        GX_WRITE_BP_REG(0x900DC000);
        GX_WRITE_BP_REG(0x8D0D8400);
        GX_WRITE_BP_REG(0x910DC400);
        GX_WRITE_BP_REG(0x8E0D8800);
        GX_WRITE_BP_REG(0x920DC800);
        GX_WRITE_BP_REG(0x8F0D8C00);
        GX_WRITE_BP_REG(0x930DCC00);
        GX_WRITE_BP_REG(0xAC0D9000);
        GX_WRITE_BP_REG(0xB00DD000);
        GX_WRITE_BP_REG(0xAD0D9400);
        GX_WRITE_BP_REG(0xB10DD400);
        GX_WRITE_BP_REG(0xAE0D9800);
        GX_WRITE_BP_REG(0xB20DD800);
        GX_WRITE_BP_REG(0xAF0D9C00);
        GX_WRITE_BP_REG(0xB30DDC00);
        break;
    }
}
