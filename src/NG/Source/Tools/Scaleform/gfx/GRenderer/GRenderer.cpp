// GRenderer.cpp
#define UNIT_GRenderer
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x805B19D0, size 0x34, line 41
// TODO: __sinit_\GRenderer_cpp

// 0x805B0EC0, size 0x30, line 45
GRenderer::Cxform::Cxform() {
    this->SetIdentity();
}

// 0x805B0EF0, size 0x94, line 53
// TODO: void GRenderer::Cxform::Concatenate(const GRenderer::Cxform &)

// 0x805B0F90, size 0x188, line 68
// TODO: GRenderer::Cxform::Transform(const GColor) const

// 0x805B1120, size 0x3C, line 81
// TODO: void GRenderer::Cxform::Format(char *) const

// 0x805B1160, size 0x2C, line 96
// TODO: void GRenderer::Cxform::SetIdentity()

// 0x805B1190, size 0x78, line 108
// TODO: bool GRenderer::Cxform::IsIdentity() const

// 0x805B1790, size 0x138, line 191
// TODO: void GPixelFilterBilinearRGBA32(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)
//   locals: int weight

// 0x805B18D0, size 0xFC, line 234
// TODO: void GPixelFilterBilinearRGB24(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)
//   locals: int weight

// 0x805B1680, size 0x104, line 271
// TODO: void GPixelFilterBilinearRGBtoRGBA32(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)

// 0x805B1630, size 0x50, line 284
// TODO: void GPixelFilterBilinearGray8(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)

// 0x805B1320, size 0x308, line 306
// TODO: GImageResizeFilter2x2<void (*)(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)>(unsigned char *, int, int, int, int, const unsigned char *, int, int, int, int, void (*)(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int))
//   locals: GPodVector<int> srcCoordX; int x; int y; unsigned char *pDst2; int srcWidth1; int x2; int x1; int xFract; int 
//           xInt; unsigned char *pDst3; unsigned char *pSrcRow2; unsigned char *pSrcRow1; int yInt; int yFract

// 0x805B1210, size 0x110, line 397
// TODO: void GRenderer::ResizeImage(unsigned char *, int, int, int, const unsigned char *, int, int, int, GRenderer::ResizeImageType)

