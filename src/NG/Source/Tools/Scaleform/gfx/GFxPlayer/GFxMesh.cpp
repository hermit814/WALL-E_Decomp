// GFxMesh.cpp
#define UNIT_GFxMesh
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
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GMath2D.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMesh.h"

// 0x804EBE80, size 0x34, line 73
// TODO: GFxMesh::GFxMesh()

// 0x804EBEC0, size 0x278, line 85
// TODO: void GFxMesh::AddTriangles(unsigned int, const GTessellator &)
//   locals: unsigned int index; unsigned int triangle

// 0x804EC140, size 0x14, line 116
// TODO: void GFxMesh::SetEdgeAAStyles(unsigned int, unsigned int, unsigned int, unsigned int)

// 0x804EC160, size 0x8, line 123
// TODO: void GFxMesh::SetGouraudFillType(GRenderer::GouraudFillType)

// 0x804EC170, size 0x1B0, line 146
// TODO: void GFxMesh::Display(const GFxDisplayContext &, const GFxFillStyle *, unsigned int, unsigned int, unsigned int, float, bool)
//   locals: cp; GRenderer::FillTexture *pft[3]; GRenderer::FillTexture ft[3]; unsigned int styleIndex

// 0x804EC320, size 0xA4, line 222
// TODO: GFxCachedStroke::GFxCachedStroke()

// 0x804EC3D0, size 0x1C8, line 247
// TODO: GFxCachedStroke::~GFxCachedStroke()

// 0x804EC5A0, size 0x468, line 259
// TODO: void GFxCachedStroke::AddShapePathVertices(const GCompoundShape &, unsigned int, float)
//   locals: unsigned int startIndex; unsigned int j

// 0x804ECA10, size 0x1FAC, line 291
// TODO: void GFxCachedStroke::Display(GFxDisplayContext &, const GFxLineStyle &, const GMatrix2D &, float, float, bool, bool)
//   locals: float strokeScaleFactor; float resultScaleFactor; float width; bool matrixPreMultiply; bool useCachedStroke; f
//           loat sx; float sy; float rot; float rotf; float screenSpaceWidth; bool useStrokerAA; bool useEdgeAA; unsigned 
//           int j; unsigned int index; cp; float sy2; float sx2; float scaleTolerance; GPoint<float> pt; unsigned int c; u
//           nsigned int i; GCompoundShape lineShape; bool needEdgeAA; GMatrix2D mInv; GMatrix2D m; GStrokerAA strokerAA; f
//           loat aaWidth; GColor nc; GColor c; unsigned long outsideFactor; unsigned long fillFactor; unsigned long outsid
//           eColor; float strokeWidth; float edgeAAWidth; GCompoundShape strokeShape; GStroker stroker; GTessellator strok
//           eTess; GFxEdgeAAGenerator aaGen; std::garray<GFxFillStyle> strokeFillStyles; GFxFillStyle strokeFillStyle; boo
//           l edgeGenSuccess; float multiplier; unsigned int fillsSize; GFxFillStyle *pfill

// 0x804EF5B0, size 0x5C, line 1023
// TODO: void GFxCachedStroke::BoundCheckPoint(GPoint<float> *, float, float)

// 0x804EF610, size 0xE8, line 1078
// TODO: GFxMeshSet::GFxMeshSet(float, float, bool, bool)

// 0x804EFE40, size 0x368, line 1094
// TODO: void GFxMeshSet::Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &, GRenderer::BlendType, const std::garray<GFxFillStyle> &, const std::garray<GFxLineStyle> &)
//   locals: GRenderer *prenderer; GMatrix2D m; bool canBlend; unsigned int ishape; unsigned int imesh; unsigned int istrip
//           ; bool needMeshData; float strokeOffset; unsigned int i; cp; GMatrix2D strokeMat

// 0x804F01B0, size 0x108, line 1186
// TODO: void GFxMeshSet::SetShapeBounds(const GRect<float> &, float)
//   locals: float maxf; float edgeAAAdjust

// 0x804F02C0, size 0xE78, line 1221
// TODO: void GFxMeshSet::AddTesselatedShape(const GCompoundShape &, const std::garray<GFxFillStyle> &, GFxDisplayContext &)
//   locals: unsigned int i; unsigned int j; GTessellator tess; bool useEdgeAA; unk::garray pathsMatched; unsigned int mesh
//           Count; GFxVertexArray newVertices; GFxEdgeAAGenerator aaGen; unsigned int count; vf; int style

