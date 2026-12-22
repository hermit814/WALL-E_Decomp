// GFxGlyphCache.cpp
#define UNIT_GFxGlyphCache
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GContainers.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxGlyphParam.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxGlyphCache.h"

// 0x804D3C10, size 0x7C, line 34
// TODO: GFxGlyphSlotQueue::GFxGlyphSlotQueue()

// 0x804D3D40, size 0x4D4, line 81
// TODO: GFxGlyphNode * GFxGlyphSlotQueue::packGlyph(unsigned int, unsigned int, GFxGlyphNode *)
//   locals: GFxGlyphNode *newGlyph; unsigned int dh; unsigned int dw

// 0x804D4220, size 0x100, line 171
// TODO: void GFxGlyphSlotQueue::splitGlyph(GFxGlyphDynaSlot *, bool, unsigned int)
//   locals: GFxGlyphNode *root; GFxGlyphDynaSlot *newSlot; unsigned int newW

// 0x804D4320, size 0x19C, line 294
// TODO: GFxGlyphDynaSlot * GFxGlyphSlotQueue::initNewSlot(GFxGlyphBand *, unsigned int, unsigned int)

// 0x804D44C0, size 0x344, line 320
// TODO: GFxGlyphNode * GFxGlyphSlotQueue::allocateNewSlot(unsigned int, unsigned int)
//   locals: unsigned int bandInTexture; GFxGlyphDynaSlot *slot

// 0x804D4810, size 0x900, line 367
// TODO: void GFxGlyphSlotQueue::releaseGlyphTree(GFxGlyphNode *)

// 0x804D58B0, size 0x38C, line 384
// TODO: void GFxGlyphSlotQueue::releaseSlot(GFxGlyphDynaSlot *)
//   locals: GFxGlyphBand *band

// 0x804D5C40, size 0x124, line 417
// TODO: void GFxGlyphSlotQueue::mergeSlots(GFxGlyphDynaSlot *, GFxGlyphDynaSlot *, unsigned int)
//   locals: GFxGlyphDynaSlot *slot

// 0x804D5D70, size 0x208, line 450
// TODO: GFxGlyphDynaSlot * GFxGlyphSlotQueue::mergeSlotWithNeighbor(GFxGlyphDynaSlot *)
//   locals: GFxGlyphBand *band; GFxGlyphDynaSlot *target; bool toRight; bool mergeRect; unsigned int w; unsigned int x; GF
//           xGlyphNode *targetGlyph; GFxGlyphNode *slotGlyph

// 0x804D5F80, size 0x820, line 545
// TODO: GFxGlyphNode * GFxGlyphSlotQueue::extrudeOldSlot(unsigned int, unsigned int)
//   locals: GFxGlyphDynaSlot *slot; unsigned int i; unsigned int queueLimit; GFxGlyphDynaSlot *mergedWith; GFxGlyphBand *b
//           and; GFxGlyphDynaSlot *to; unsigned int w2

// 0x804D67A0, size 0x274, line 644
// TODO: GFxGlyphNode * GFxGlyphSlotQueue::FindGlyph(const GFxGlyphParam &)

// 0x804D6A20, size 0x554, line 651
// TODO: GFxGlyphNode * GFxGlyphSlotQueue::AllocateGlyph(const GFxGlyphParam &, unsigned int, unsigned int)
//   locals: GFxGlyphNode *glyph

// 0x804D8760, size 0x2C, line 683
// TODO: void GFxGlyphSlotQueue::UnlockAllGlyphs()
//   locals: GFxGlyphDynaSlot *slot

// 0x804D8790, size 0x83C, line 739
// TODO: GFxGlyphNode * GFxGlyphSlotQueue::findFontInSlot(GFxGlyphNode *, const GFxFontResource *)

// 0x804D8FD0, size 0xA0, line 757
// TODO: void GFxGlyphSlotQueue::CleanUpFont(const GFxFontResource *)
//   locals: GFxGlyphDynaSlot *slot

// 0x804D9070, size 0x374, line 782
// TODO: GFxGlyphRasterCache::GFxGlyphRasterCache()
//   locals: unsigned int i

// 0x804D9490, size 0x56C, line 810
// TODO: GFxGlyphRasterCache::~GFxGlyphRasterCache()

// 0x804D9A00, size 0x178, line 818
// TODO: void GFxGlyphRasterCache::RemoveAll()

// 0x804D9B80, size 0x464, line 848
// TODO: void GFxGlyphRasterCache::Init(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int)
//   locals: unsigned int w; unsigned int h; unsigned int sw; unsigned int sh

// 0x804D9FF0, size 0x9C, line 880
// TODO: void GFxGlyphRasterCache::releaseAllTextures()
//   locals: unsigned int i

// 0x804DA090, size 0x8, line 946
// TODO: void GFxGlyphRasterCache::CleanUpFont(const GFxFontResource *)

// 0x804DA0A0, size 0x6EC, line 1016
// TODO: void GFxGlyphRasterCache::stackBlur(GImage &, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int)
//   locals: unsigned int x; unsigned int y; unsigned int xp; unsigned int yp; unsigned int i; unsigned int stackPtr; unsig
//           ned int stackStart; unsigned char *srcPixPtr; unsigned char *dstPixPtr; unsigned int pix; unsigned int stackPi
//           x; unsigned int sum; unsigned int sumIn; unsigned int sumOut; unsigned int wm; unsigned int hm; unsigned int d
//           iv; unsigned int mulSum; unsigned int shrSum; int stride

// 0x804DA790, size 0x8A8, line 1229
// TODO: GFx_RecursiveBlur<GFxImgBlurWrapperX, GPodVector<float>, GPodVector<unsigned char>>(GFxImgBlurWrapperX &, float, GPodVector<float> &, GPodVector<unsigned char> &)
//   locals: int w; int h; int wb; int x; int y; float s; float q; float q2; float q3; float b0; float b2; float b3; float 
//           b4; float b1; float *sum2

// 0x804DB040, size 0x8A4, line 1229
// TODO: GFx_RecursiveBlur<GFxImgBlurWrapperY, GPodVector<float>, GPodVector<unsigned char>>(GFxImgBlurWrapperY &, float, GPodVector<float> &, GPodVector<unsigned char> &)
//   locals: int w; int h; int wb; int x; int y; float s; float q; float q2; float q3; float b0; float b2; float b3; float 
//           b4; float b1; float *sum2

// 0x804DB8F0, size 0xB0, line 1320
// TODO: void GFxGlyphRasterCache::strengthenImage(GImage &, unsigned int, unsigned int, unsigned int, unsigned int, float, int)
//   locals: unsigned int y; unsigned int x; unsigned char *p; int v

// 0x804DB9A0, size 0x358, line 1389
// TODO: void GFxGlyphRasterCache::CalcGlyphParam(float, unsigned int, float, float, const GFxGlyphParam &, GFxGlyphParam *, unsigned short *, unsigned short *) const
//   locals: float k; float blurX; float blurY; float outline; float d; float height; float maxHeight; unsigned int intBlur
//           Y

// 0x804DBD00, size 0xF84, line 1467
// TODO: GFxGlyphNode * GFxGlyphRasterCache::rasterizeAndPack(GRenderer *, const GFxGlyphParam &, const GFxShapeCharacterDef *, unsigned int, GFxLog *)
//   locals: unsigned int i; unsigned int j; unsigned int intBlurX; unsigned int intBlurY; float dx; float dy; int lowerCas
//           eTop; int upperCaseTop; bool autoFit; GFxGlyphNode *glyph; int padX; int padY; int imgX1; int imgX2; int imgY1
//           ; int imgY2; bool cellsToSweep; unsigned int imgW; unsigned int imgH; unsigned int imgX; unsigned int imgY; fl
//           oat k; int nominalSize; ParticleGeometry::VertexType__v3 v; int bias

// 0x804DCC90, size 0x228, line 1693
// TODO: void GFxGlyphRasterCache::UpdateTextures(GRenderer *)
//   locals: unsigned int i; unsigned int j; unsigned int numRects

// 0x804DCEC0, size 0xB0, line 1726
// TODO: GFxGlyphNode * GFxGlyphRasterCache::GetGlyph(GRenderer *, const GFxGlyphParam &, const GFxShapeCharacterDef *, unsigned int, GFxLog *)
//   locals: GFxGlyphNode *glyph

// Functions without line information
// 0x804D93F0, size 0x40
// TODO: __dt__Q219GFxGlyphRasterCache11TextureTypeFv

// 0x804D9430, size 0x40
// TODO: __dt__Q219GFxGlyphRasterCache19TextureEventHandlerFv

// 0x804D9470, size 0x20
// TODO: __ct__Q219GFxGlyphRasterCache11TextureTypeFv

