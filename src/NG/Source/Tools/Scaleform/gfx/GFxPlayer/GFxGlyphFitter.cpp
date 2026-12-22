// GFxGlyphFitter.cpp
#define UNIT_GFxGlyphFitter
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x804DD250, size 0x18, line 24
void GFxGlyphFitter::Reset() {
    this->Contours.Size = 0;
    this->Vertices.Size = 0;
    this->LerpRampX.Size = 0;
    this->LerpRampY.Size = 0;
}

// 0x804DD270, size 0x1B0, line 33
// TODO: void GFxGlyphFitter::MoveTo(int, int)

// 0x804DD420, size 0x144, line 46
// TODO: void GFxGlyphFitter::LineTo(int, int)

// 0x804DD570, size 0x1B8, line 79
// TODO: void GFxGlyphFitter::computeBounds()
//   locals: unsigned int i; unsigned int j; short minX; short minY; short maxX; short maxY; ContourType &c; int sum; Parti
//           cleGeometry::VertexType__v3 v1

// 0x804DD730, size 0x30C, line 124
// TODO: void GFxGlyphFitter::detectEvents(GFxGlyphFitter::FitDir)
//   locals: unsigned int i; unsigned int j; int idx; int minCoord; bool done; ParticleGeometry::VertexType__v3 v3; Particl
//           eGeometry::VertexType__v3 v2; ParticleGeometry::VertexType__v3 v1; short t

// 0x804DDA40, size 0x844, line 201
// TODO: void GFxGlyphFitter::computeLerpRamp(GFxGlyphFitter::FitDir, int, int, int, int)
//   locals: int prev; int top1; int top2; int top1s; int top2s; int y; int minCoord; int minDist; unsigned char event; uns
//           igned int i; unk::GPodVector &ramp; ParticleGeometry::VertexType__v3 v1; ParticleGeometry::VertexType__v3 v2; 
//           unsigned int topIdx; bool done

// 0x804DE290, size 0x1F0, line 324
// TODO: void GFxGlyphFitter::FitGlyph(int, int, int, int)

