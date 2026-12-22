// GFxMorphCharacter.cpp
#define UNIT_GFxMorphCharacter
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
namespace GMemory { void *Alloc(unsigned long); }
namespace GMemory { void Free(void *); }
namespace GMemory { void *Realloc(void *, unsigned long); }
extern "C" void *memset(void *, int, unsigned long);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxShape.h"

// 0x804F1320, size 0x94, line 105
// TODO: GFxMorphCharacterDef::GFxMorphCharacterDef()

#ifdef NON_MATCHING
// 0x804F1960, size 0xAC, line 113. Compiles, but does not match the original code.
GFxMorphCharacterDef::~GFxMorphCharacterDef() {
}
#endif

// 0x804F1A10, size 0x760, line 121
// TODO: void GFxMorphCharacterDef::Display(GFxDisplayContext &, GFxCharacter *)
//   locals: unsigned long i; unsigned long n; float ratio; GRect<float> NewBound; unsigned int rest1; unsigned int rest2; 
//           unsigned int fill0; unsigned int fill1; unsigned int line; float ax1; float ay1; float ax2; float ay2; GFxShap
//           eCharacterDef::PathsIterator pathIter1; GFxShapeCharacterDef::PathsIterator pathIter2; GFxShapeCharacterDef::E
//           dgesIterator edges1; GFxShapeCharacterDef::EdgesIterator edges2; GMatrix2D mat; GRenderer::Cxform cx; float ma
//           xError; bool meshMismatch; bool edgeAADisabled; bool useEdgeAA; GFxMorphCharacterDef::Path &p; unk::Edge edge2
//           ; unk::Edge edge1

// 0x804F2170, size 0x284, line 276
// TODO: void GFxMorphCharacterDef::Tesselate(GFxCompoundShapeAcceptor *, float, GFxDisplayContext &) const
//   locals: GCompoundShape cs; unsigned long n; unsigned long i

// 0x804F2400, size 0x844, line 394
// TODO: bool GFxMorphCharacterDef::PointTestLocal(const GPoint<float> &, bool, const GFxPointTestCacheProvider *) const
//   locals: bool result; unsigned int ishape; GPoint<float> &lht; GCompoundShape cs; unsigned int i; unsigned int shapeCou
//           nt

// 0x804F2C50, size 0x478, line 548
// TODO: void GFxMorphCharacterDef::ReadMorphFillStyle(GFxLoadProcess *, GFxTagType, GFxFillStyle &, GFxFillStyle &)
//   locals: GColor c2; GColor c1; bool linearRGB; unsigned char numGradients; unsigned int j; int bitmapCharId

// 0x804F30D0, size 0x1528, line 634
// TODO: void GFxMorphCharacterDef::Read(GFxLoadProcess *, GFxTagType, bool)
//   locals: GRect<float> bound1; GRect<float> bound2; GRect<float> rbound1; GRect<float> rbound2; unsigned int i; unsigned
//            int rest1; unsigned int rest2; GFxShapeCharacterDef::PathsIterator pathIter1; GFxShapeCharacterDef::PathsIter
//           ator pathIter2; GFxFillStyle fs2; GFxFillStyle fs1

// Functions without line information
// 0x804F18A0, size 0xBC
// TODO: __dt__Q220GFxMorphCharacterDef4PathFv

// 0x804F4600, size 0x208
// TODO: __as__Q220GFxMorphCharacterDef4PathFRCQ220GFxMorphCharacterDef4Path

