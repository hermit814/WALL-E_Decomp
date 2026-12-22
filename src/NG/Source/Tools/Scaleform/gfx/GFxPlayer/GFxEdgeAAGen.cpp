// GFxEdgeAAGen.cpp
#define UNIT_GFxEdgeAAGen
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

#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GContainers.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GRenderer.h"

// 0x804B01B0, size 0x1F4, line 32
// TODO: GFxEdgeAAGenerator::GFxEdgeAAGenerator(GTessellator &, const std::garray<GFxFillStyle> *)
//   locals: unsigned int i; int fillSize; unsigned int triangle; unsigned int triangleCount; int style

#ifdef NON_MATCHING
// 0x804B0410, size 0x2B4, line 90. Compiles, but does not match the original code.
GFxEdgeAAGenerator::~GFxEdgeAAGenerator() {
}
#endif

// 0x804B06D0, size 0x40, line 95
void GFxEdgeAAGenerator::ProcessAndSortEdges(float a0, GEdgeAA::AA_Method a1) {
    ((GEdgeAA *)this)->ProcessEdges(a0, a1);
    if (this->UsingTextures) {
        ((GEdgeAA *)this)->SortTrianglesByStyle();
    }
}

// 0x804B0710, size 0x8, line 103
unsigned int GFxEdgeAAGenerator::GetVertexCount() const {
    return this->EdgeAA.Vertices.Size;
}

// 0x804B0B30, size 0x118, line 109
// TODO: CalcTriangleColorWeight<GRenderer::VertexXY16iC32>(const GRenderer::VertexXY16iC32 &, const GRenderer::VertexXY16iC32 &, const GRenderer::VertexXY16iC32 &)
//   locals: float ratio; float dxB; float dyB; float dxA; float dyA; float dotAB; float lenBsq

// 0x804B1110, size 0x118, line 109
// TODO: CalcTriangleColorWeight<GRenderer::VertexXY16iCF32>(const GRenderer::VertexXY16iCF32 &, const GRenderer::VertexXY16iCF32 &, const GRenderer::VertexXY16iCF32 &)
//   locals: float ratio; float dxB; float dyB; float dxA; float dyA; float dotAB; float lenBsq

// 0x804B0720, size 0x40C, line 167
// TODO: void UpdateTriangleColors(GRenderer::VertexXY16iC32 &, GRenderer::VertexXY16iC32 &, GRenderer::VertexXY16iC32 &, int, int, int)
//   locals: float ratio

// 0x804B0C50, size 0x4BC, line 225
// TODO: void UpdateTriangleColors(GRenderer::VertexXY16iCF32 &, GRenderer::VertexXY16iCF32 &, GRenderer::VertexXY16iCF32 &, int, int, int)
//   locals: float ratio

// 0x804B1230, size 0x1B4, line 310
// TODO: void GFxEdgeAAGenerator::UpdateEdgeAATriangleColors(GFxVertexArray *)
//   locals: vf; unsigned int i; GRenderer::VertexXY16iC32 *prawVertices; GRenderer::VertexXY16iCF32 *prawVertices

// 0x804B13F0, size 0xC0, line 357
// TODO: void GFxEdgeAAGenerator::AddTrianglesAndUpdateColors(GFxVertexArray *, GFxMesh *)
//   locals: unsigned int i

// 0x804B1620, size 0x1C4, line 371
// TODO: bool GFxEdgeAAGenerator::GenerateSolidMesh(GFxVertexArray *, GFxMesh *, float)
//   locals: int fillsSize; unsigned int i; int id

// 0x804B17F0, size 0x238, line 419
// TODO: bool GFxEdgeAAGenerator::GenerateSolidMesh(GFxVertexArray *, GFxMesh *, const GMatrix2D &)
//   locals: int fillsSize; unsigned int i; GPoint<float> pt; int id

// 0x804B1A30, size 0xFA4, line 575
// TODO: unsigned int GFxEdgeAAGenerator::GenerateTexturedMeshes(GFxVertexArray *, std::garray<GFxMesh> *, float)
//   locals: GFxEdgeAAGenerator_VertexCollector vertices; unsigned int i; int s1; int s2; int s3; unsigned int meshCount; i
//           nt id; bool haveTextures; bool sharePrimitives; gft; unsigned long v3Factor; unsigned long v2Factor; unsigned 
//           long v1Factor; unsigned int iv3; unsigned int iv2; unsigned int iv1

