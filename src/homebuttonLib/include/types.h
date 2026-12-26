// Basic types
#ifndef NW4HBM_TYPES_H
#define NW4HBM_TYPES_H

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef long long s64;
typedef float f32;
typedef double f64;
typedef int BOOL;
typedef unsigned long size_t;
#define NULL 0
#define NW4HBM_ASSERT(exp) (void)0
#define offsetof(T, m) ((size_t)&((T *)0)->m)

typedef struct _GXColor { u8 r, g, b, a; } GXColor;
typedef struct _GXColorS10 { s16 r, g, b, a; } GXColorS10;
typedef struct _GXTexObj { u32 dummy[8]; } GXTexObj;
typedef struct _GXTlutObj { u32 dummy[3]; } GXTlutObj;
typedef struct Vec { f32 x, y, z; } Vec;
typedef enum _GXIndTexMtxID { GX_ITM_OFF, GX_ITM_0, GX_ITM_1, GX_ITM_2 } GXIndTexMtxID;
typedef f32 Mtx[3][4];
typedef f32 Mtx44[4][4];

extern "C" {
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
int memcmp(const void *, const void *, size_t);
size_t strlen(const char *);
int strcmp(const char *, const char *);
int strncmp(const char *, const char *, size_t);
char *strcpy(char *, const char *);
char *strncpy(char *, const char *, size_t);
size_t wcslen(const wchar_t *);
wchar_t *wcsncpy(wchar_t *, const wchar_t *, size_t);

void GXSetFog(int type, f32 startz, f32 endz, f32 nearz, f32 farz, GXColor color);
void GXSetTevSwapModeTable(int table, int red, int green, int blue, int alpha);
void GXSetZTexture(int op, int fmt, u32 bias);
void GXSetNumChans(u8 n);
void GXSetChanCtrl(int chan, u8 enable, int amb, int mat, u32 light, int diff, int attn);
void GXSetNumTexGens(u8 n);
void GXSetTexCoordGen2(int coord, int func, int src, u32 mtx, u8 normalize, u32 postmtx);
void GXSetNumIndStages(u8 n);
void GXSetBlendMode(int type, int src, int dst, int op);
void GXSetNumTevStages(u8 n);
void GXSetTevDirect(int stage);
void GXSetTevSwapMode(int stage, int ras, int tex);
void GXSetTevOrder(int stage, int coord, int map, int color);
void GXSetTevOp(int stage, int mode);
void GXSetTevColor(int id, GXColor color);
void GXSetTevColorS10(int id, GXColorS10 color);
void GXSetTevKColor(int id, GXColor color);
void GXSetTevKColorSel(int stage, int sel);
void GXSetTevKAlphaSel(int stage, int sel);
void GXSetTevColorIn(int stage, int a, int b, int c, int d);
void GXSetTevAlphaIn(int stage, int a, int b, int c, int d);
void GXSetTevColorOp(int stage, int op, int bias, int scale, u8 clamp, int out);
void GXSetTevAlphaOp(int stage, int op, int bias, int scale, u8 clamp, int out);
void GXSetVtxAttrFmt(int fmt, int attr, int cnt, int type, u8 frac);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int attr, int type);
void GXInitTexObj(GXTexObj *obj, void *image, u16 width, u16 height, int format, int wrapS, int wrapT, u8 mipmap);
void GXInitTexObjLOD(GXTexObj *obj, int min, int mag, f32 minLod, f32 maxLod, f32 bias, u8 clamp, u8 edge, int aniso);
void GXLoadTexObj(const GXTexObj *obj, int id);
void GXBegin(int prim, int fmt, u16 n);
void GXLoadPosMtxImm(const Mtx mtx, u32 id);
void GXSetCurrentMtx(u32 id);
void GXLoadTexMtxImm(const Mtx mtx, u32 id, int type);
}

volatile union WGPipe { u8 u8; u16 u16; u32 u32; s8 s8; s16 s16; s32 s32; f32 f32; } GXWGFifo : 0xCC008000;
static inline void GXPosition3f32(f32 x, f32 y, f32 z) { GXWGFifo.f32 = x; GXWGFifo.f32 = y; GXWGFifo.f32 = z; }
static inline void GXPosition2f32(f32 x, f32 y) { GXWGFifo.f32 = x; GXWGFifo.f32 = y; }
static inline void GXColor1u32(u32 c) { GXWGFifo.u32 = c; }
static inline void GXColor4u8(u8 r, u8 g, u8 b, u8 a) { GXWGFifo.u8 = r; GXWGFifo.u8 = g; GXWGFifo.u8 = b; GXWGFifo.u8 = a; }
static inline void GXTexCoord2f32(f32 s, f32 t) { GXWGFifo.f32 = s; GXWGFifo.f32 = t; }
static inline void GXTexCoord2u16(u16 s, u16 t) { GXWGFifo.u16 = s; GXWGFifo.u16 = t; }
static inline void GXEnd(void) {}

#endif
