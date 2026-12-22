// GFxVertex.cpp
#define UNIT_GFxVertex
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxVertex.h"

// 0x805A8B80, size 0x4, line 25
void GFxVertexInterface::InitVertex(GFxVertexType *a0, float a1, float a2, unsigned long a3) {
}

// 0x805A8B90, size 0x4, line 27
void GFxVertexInterface::SetXY(GFxVertexType *a0, float a1, float a2) {
}

// 0x805A8BA0, size 0x10, line 29
void GFxVertexInterface::GetXY(GFxVertexType *a0, float *a1, float *a2) {
    *a1 = 0.0f;
    *a2 = 0.0f;
}

// 0x805A8BB0, size 0x4, line 35
void GFxVertexInterface::SetColor(GFxVertexType *a0, unsigned long a1) {
}

// 0x805A8BC0, size 0x4, line 37
void GFxVertexInterface::SetFactor(GFxVertexType *a0, unsigned long a1) {
}

// 0x805A8BD0, size 0x8, line 39
unsigned long GFxVertexInterface::GetColor(GFxVertexType *a0) {
    return 0;
}

// 0x805A8BE0, size 0x8, line 44
unsigned long GFxVertexInterface::GetFactor(GFxVertexType *a0) {
    return 0;
}

// 0x805A9300, size 0x2C, line 77
// TODO: void GFxVertexInterface_XY16i::InitVertex(GFxVertexType *, float, float, unsigned long)
//   locals: hkpWingedEdge::Vertex__v2 *p

// 0x805A9330, size 0x2C, line 87
// TODO: void GFxVertexInterface_XY16i::SetXY(GFxVertexType *, float, float)
//   locals: hkpWingedEdge::Vertex__v2 *p

// 0x805A9360, size 0x4C, line 96
// TODO: void GFxVertexInterface_XY16i::GetXY(GFxVertexType *, float *, float *)
//   locals: hkpWingedEdge::Vertex__v2 *p

// 0x805A93B0, size 0xC, line 117
// TODO: void GFxVertexInterface_XY32f::InitVertex(GFxVertexType *, float, float, unsigned long)
//   locals: hkpWingedEdge::Vertex__v3 *p

// 0x805A93C0, size 0xC, line 127
// TODO: void GFxVertexInterface_XY32f::SetXY(GFxVertexType *, float, float)
//   locals: hkpWingedEdge::Vertex__v3 *p

// 0x805A93D0, size 0x14, line 136
// TODO: void GFxVertexInterface_XY32f::GetXY(GFxVertexType *, float *, float *)
//   locals: hkpWingedEdge::Vertex__v3 *p

// 0x805A93F0, size 0x30, line 153
// TODO: void GFxVertexInterface_XY16iC32::InitVertex(GFxVertexType *, float, float, unsigned long)
//   locals: GRenderer::VertexXY16iC32 *p

// 0x805A9420, size 0x2C, line 163
// TODO: void GFxVertexInterface_XY16iC32::SetXY(GFxVertexType *, float, float)
//   locals: GRenderer::VertexXY16iC32 *p

// 0x805A9450, size 0x4C, line 172
// TODO: void GFxVertexInterface_XY16iC32::GetXY(GFxVertexType *, float *, float *)
//   locals: GRenderer::VertexXY16iC32 *p

// 0x805A94A0, size 0x8, line 179
// TODO: void GFxVertexInterface_XY16iC32::SetColor(GFxVertexType *, unsigned long)

// 0x805A94B0, size 0x8, line 184
// TODO: unsigned long GFxVertexInterface_XY16iC32::GetColor(GFxVertexType *)

// 0x805A94C0, size 0x38, line 206
// TODO: void GFxVertexInterface_XY16iCF32::InitVertex(GFxVertexType *, float, float, unsigned long)
//   locals: hkpWingedEdge::Vertex *p

// 0x805A9500, size 0x2C, line 217
// TODO: void GFxVertexInterface_XY16iCF32::SetXY(GFxVertexType *, float, float)
//   locals: hkpWingedEdge::Vertex *p

// 0x805A9530, size 0x4C, line 226
// TODO: void GFxVertexInterface_XY16iCF32::GetXY(GFxVertexType *, float *, float *)
//   locals: hkpWingedEdge::Vertex *p

// 0x805A9580, size 0x8, line 233
// TODO: void GFxVertexInterface_XY16iCF32::SetColor(GFxVertexType *, unsigned long)

// 0x805A9590, size 0x8, line 238
// TODO: unsigned long GFxVertexInterface_XY16iCF32::GetColor(GFxVertexType *)

// 0x805A95A0, size 0x8, line 244
// TODO: void GFxVertexInterface_XY16iCF32::SetFactor(GFxVertexType *, unsigned long)

// 0x805A95B0, size 0x8, line 249
// TODO: unsigned long GFxVertexInterface_XY16iCF32::GetFactor(GFxVertexType *)

// 0x805A8CF0, size 0x124, line 260
// TODO: GFxVertexDesc * GFxVertexArray::GetFormatDesc(GRenderer::VertexFormat)

// 0x805A8E60, size 0x5C, line 302
// TODO: GFxVertexArray::GFxVertexArray(GRenderer::VertexFormat, unsigned int)

// 0x805A8EC0, size 0x60, line 332
// TODO: GFxVertexArray::~GFxVertexArray()

// 0x805A8F20, size 0x6C, line 340
// TODO: bool GFxVertexArray::SetFormat(GRenderer::VertexFormat)
//   locals: unsigned int oldSize

// 0x805A8F90, size 0x8C, line 356
// TODO: void GFxVertexArray::Resize(unsigned int)

// 0x805A9020, size 0xE4, line 395
// TODO: void GFxVertexArray::Reserve(unsigned int, bool)

// 0x805A9110, size 0x30, line 433
// TODO: void GFxVertexArray::Clear()

// 0x805A9140, size 0xC4, line 441
// TODO: GFxVertexRef GFxVertexArray::AppendVertex()

// 0x805A9210, size 0xB8, line 460
// TODO: void GFxVertexArray::AppendVertices(const GFxVertexArray &)

// 0x805A92D0, size 0x2C, line 485
// TODO: void GFxVertexArray::ApplyToRenderer(GRenderer *, GRenderer::CacheProvider *) const

// Functions without line information
// 0x805A8BF0, size 0x40
// TODO: __dt__24GFxVertexInterface_XY16iFv

// 0x805A8C30, size 0x40
// TODO: __dt__24GFxVertexInterface_XY32fFv

// 0x805A8C70, size 0x40
// TODO: __dt__27GFxVertexInterface_XY16iC32Fv

// 0x805A8CB0, size 0x40
// TODO: __dt__28GFxVertexInterface_XY16iCF32Fv

