// GCompoundShape.cpp
#define UNIT_GCompoundShape
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on


// 0x805A95C0, size 0x40, line 23
void GCompoundShape::RemoveAll() {
    this->Vertices.Size = 0;
    this->Paths.Size = 0;
    this->CurrPath = 0;
    this->MinStyle = 0x7fffffff;
    this->MaxStyle = 0x80000001;
    this->MinX = 1.0f;
    this->MinY = 1.0f;
    this->MaxX = 0.0f;
    this->MaxY = 0.0f;
}

#ifdef NON_MATCHING
// 0x805A9600, size 0x18, line 37. Compiles, but does not match the original code.
void GCompoundShape::SetCurveTolerance(float t) {
    this->CurveTolerance = t;
    float t1 = t * 0.25f;
    this->ToleranceSquare = t1 * t1;
}
#endif

// 0x805A9620, size 0x180, line 45
// TODO: void GCompoundShape::BeginPath(int, int, int)

// 0x805A97A0, size 0x280, line 62
// TODO: void GCompoundShape::BeginPath(int, int, int, float, float)

// 0x805A9A20, size 0x14C, line 70
// TODO: void GCompoundShape::ClosePath()

// 0x805A9B70, size 0x1AC, line 80
// TODO: void GCompoundShape::AddCurve(float, float, float, float)

// 0x805A9D20, size 0x30C, line 97
// TODO: void GCompoundShape::flattenQuadraticCurve(float, float, float, float, float, float)
//   locals: float x12; float y12; float x23; float y23; float dx; float dy; float d; float x123; float y123

// 0x805AA030, size 0x1D4, line 190
// TODO: bool GCompoundShape::PointInShape(float, float, bool) const
//   locals: int styleCount; unsigned int i; unsigned int j; GPointType p2; GPointType p1; int dir

// 0x805AA210, size 0x4C, line 235
// TODO: void GCompoundShape::ScaleAndTranslate(float, float, float, float)
//   locals: unsigned int i

