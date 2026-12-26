#ifndef INC_GFXMESH_H
#define INC_GFXMESH_H

#include "GFxShape.h"
#include "GRenderer.h"
#include "GFxVertex.h"
#include "GTLTypes.h"

struct GFxDisplayContext;
struct GTessellator;

struct GFxMesh : public GNewOverrideBase {
    UInt StyleCount;
    UInt Styles[3];
    GRenderer::GouraudFillType FillType;
    std::garray<UInt16> TriangleIndices;
    GRenderer::CachedData TriangleIndicesCache;
    GFxMesh();
    void AddTriangles(UInt, const GTessellator &);
    void SetEdgeAAStyles(UInt, UInt, UInt, UInt);
    void SetGouraudFillType(GRenderer::GouraudFillType);
    void Display(const GFxDisplayContext &, const GFxFillStyle *, UInt, UInt, UInt, Float, bool);
    ~GFxMesh() { TriangleIndicesCache.ReleaseData(GRenderer::Cached_Index); }
    void Clear() {
        TriangleIndicesCache.ReleaseData(GRenderer::Cached_Index);
        TriangleIndices.clear();
        StyleCount = 0;
        Styles[0] = 0xFFFFFFFF;
        Styles[1] = 0xFFFFFFFF;
        Styles[2] = 0xFFFFFFFF;
        FillType = GRenderer::GFill_Color;
    }
    void SetStyle(UInt style) {
        Styles[0] = style;
        StyleCount = 1;
    }
    UInt GetStyle() const { return Styles[0]; }
    UInt GetTriangleCount() const { return (UInt)TriangleIndices.size() / 3; }
    void AddTriangle(UInt16 v1, UInt16 v2, UInt16 v3) {
        TriangleIndices.push_back(v1);
        TriangleIndices.push_back(v2);
        TriangleIndices.push_back(v3);
    }
};

struct GFxCachedStroke : public GNewOverrideBase {
    int Style;
    std::garray<short> Coords;
    GRenderer::CachedData CoordsCache;
    std::garray<UInt> CoordCounts;
    GFxMesh *pCachedMesh;
    Float CachedWidth;
    bool EdgeAADisabled;
    bool EdgeAA;
    bool AllowCxformAddAlpha;
    bool UsedStrokerAA;
    bool CachedScaleFlag;
    Float CachedStrokeMatrixSx;
    Float CachedStrokeMatrixSy;
    GFxVertexArray Vertices;
    GRenderer::CachedData VerticesCache;
    GFxCachedStroke();
    ~GFxCachedStroke();
    void AddShapePathVertices(const GCompoundShape &, UInt, Float);
    void Display(GFxDisplayContext &, const GFxLineStyle &, const GMatrix2D &, Float, Float, bool, bool);
    void BoundCheckPoint(GPoint<Float> *, Float, Float);
    int GetStyle() const { return Style; }
    void SetEdgeAADisabled(bool a0) { EdgeAADisabled = a0; }
    bool IsUsingEdgeAA() const { return EdgeAA; }
};

struct GFxMeshSet : public GFxCompoundShapeAcceptor, public GNewOverrideBase {
    struct MeshSubShape;
    struct MeshSubShape {
        UInt MeshCount;
        UInt StrokeCount;
        UInt VertexStartIndex;
        UInt VertexCount;
        MeshSubShape() { MeshCount = StrokeCount = VertexStartIndex = VertexCount = 0; }
    };
    Float ScreenPixelSize;
    Float PixelCurveError;
    Float ScaleMultiplier;
    Float ScaleMultiplierInv;
    bool EdgeAADisabled;
    bool EdgeAA;
    bool EdgeAAFailed;
    bool AllowCxformAddAlpha;
    bool OptimizeTriangles;
    std::garray<GFxMesh> Meshes;
    std::garray<GFxCachedStroke> Strokes;
    GFxVertexArray Vertices;
    GRenderer::CachedData VerticesCache;
    std::garray<GFxMeshSet::MeshSubShape> Shapes;
    virtual ~GFxMeshSet() { VerticesCache.ReleaseData(GRenderer::Cached_Vertex); }
    virtual void SetShapeBounds(const GRect<Float> &, Float);
    virtual void AddTesselatedShape(const GCompoundShape &, const std::garray<GFxFillStyle> &, GFxDisplayContext &);
    GFxMeshSet(Float, Float, bool, bool);
    void Display(GFxDisplayContext &, const GMatrix2D &, const GRenderer::Cxform &, GRenderer::BlendType, const std::garray<GFxFillStyle> &, const std::garray<GFxLineStyle> &);
    bool GetAllowCxformAddAlpha() const { return AllowCxformAddAlpha; }
    void SetAllowCxformAddAlpha(bool a0) { AllowCxformAddAlpha = a0; }
    Float GetScreenPixelSize() const { return ScreenPixelSize; }
    bool HasEdgeAAFailed() const { return EdgeAAFailed; }
    bool IsUsingEdgeAA() const { return EdgeAA; }
    bool IsOptimizingTriangles() const { return OptimizeTriangles; }
    Float GetCurveError() const { return PixelCurveError; }
};
//? GFxMeshSet::MeshSubShape::operator=(const GFxMeshSet::MeshSubShape &)  debug 0x24  debug GFxMesh

#endif
