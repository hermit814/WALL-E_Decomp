// TPL.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef struct { u16 numEntries; u8 unpacked, pad; u32 format; void *data; } ClutHdr;
typedef struct { u16 h, w; u32 format; void *data; u32 ws, wt, mn, mg; float bias; u8 edge, minl, maxl, unpacked; } TexHdr;
typedef struct { TexHdr *tex; ClutHdr *clut; } TplDesc;
typedef struct { u32 version, num; TplDesc *desc; } Tpl;

// Functions and globals defined in other units, or later in this one
void OSPanic(const char *, int, const char *, ...);
void GXInitTexObj(void *, const void *, unsigned short, unsigned short, int, int, int, unsigned char);
void GXInitTexObjLOD(void *, int, int, float, float, float, unsigned char, unsigned char, int);

// 0x8032D484, size 0x114
void TPLBind(Tpl *pal) {
    u16 i;
    if (pal->version != 2142000) OSPanic("TPL.c", 25, "invalid version number for texture palette");
    pal->desc = (TplDesc *)((u32)pal->desc + (u32)pal);
    for (i = 0; i < pal->num; i++) {
        if (pal->desc[i].tex) {
            pal->desc[i].tex = (TexHdr *)((u32)pal + (u32)pal->desc[i].tex);
            if (!pal->desc[i].tex->unpacked) {
                pal->desc[i].tex->data = (void *)((u32)pal + (u32)pal->desc[i].tex->data);
                pal->desc[i].tex->unpacked = 1;
            }
        }
        if (pal->desc[i].clut) {
            pal->desc[i].clut = (ClutHdr *)((u32)pal + (u32)pal->desc[i].clut);
            if (!pal->desc[i].clut->unpacked) {
                pal->desc[i].clut->data = (void *)((u32)pal + (u32)pal->desc[i].clut->data);
                pal->desc[i].clut->unpacked = 1;
            }
        }
    }
}

// 0x8032D598, size 0x20
void *TPLGet(void *a0, unsigned long a1) {
    return (void *)(*(int *)((char *)a0 + 0x8) + (a1 % *(int *)((char *)a0 + 0x4) << 3));
}

// 0x8032D5B8, size 0xE0
void TPLGetGXTexObjFromPalette(void *a0, void *a1, unsigned long a2) {
    int t1 = *(int *)((char *)a0 + 0x8);
    unsigned int t2 = a2 % *(int *)((char *)a0 + 0x4);
    GXInitTexObj(a1, (const void *)*(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x8), *(unsigned short *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x2), *(unsigned short *)*(int *)((char *)t1 + t2 * 8), *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x4), *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0xc), *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x10), *(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x21) != *(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x22));
    GXInitTexObjLOD(a1, *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x14), *(int *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x18), (float)*(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x21), (float)*(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x22), *(float *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x1c), 0, *(unsigned char *)((char *)*(int *)((char *)t1 + t2 * 8) + 0x20), 0);
}
