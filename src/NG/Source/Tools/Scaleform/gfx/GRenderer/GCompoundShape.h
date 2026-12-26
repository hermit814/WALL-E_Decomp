#ifndef INC_GCOMPOUNDSHAPE_H
#define INC_GCOMPOUNDSHAPE_H

#include "GContainers.h"
#include "GMath2D.h"

class GCompoundShape {
public:
    class SPath {
    public:
        SPath() {}
        SPath(const GCompoundShape *shape, UInt start, int lStyle, int rStyle, int lineStyle) : Shape(shape), NumVertices(0), StartVertex(start), LStyle(lStyle), RStyle(rStyle), LineStyle(lineStyle) {}
        int GetLeftStyle() const { return LStyle; }
        int GetRightStyle() const { return RStyle; }
        int GetLineStyle() const { return LineStyle; }
        UInt GetNumVertices() const { return NumVertices; }
        const GPointType &GetVertex(UInt i) const { return Shape->GetVertex(StartVertex + i); }

    private:
        friend class GCompoundShape;
        void incNumVertices() { ++NumVertices; }

        const GCompoundShape *Shape;
        UInt NumVertices;
        UInt StartVertex;
        int LStyle;
        int RStyle;
        int LineStyle;
    };

    GCompoundShape() : CurveTolerance(1.0f), ToleranceSquare(0.0625f), CurrPath(0), MinStyle(0x7FFFFFFF), MaxStyle(-0x7FFFFFFF), MinX(1.0f), MinY(1.0f), MaxX(0.0f), MaxY(0.0f), NonZeroFill(false) {}

    void RemoveAll();
    void SetNonZeroFill(bool nonZeroFill) { NonZeroFill = nonZeroFill; }
    bool IsNonZeroFill() const { return NonZeroFill; }
    void SetCurveTolerance(Float t);
    Float GetCurveTolerance() const { return CurveTolerance; }
    void BeginPath(int leftStyle, int rightStyle, int lineStyle);
    void BeginPath(int leftStyle, int rightStyle, int lineStyle, Float x, Float y);
    void AddVertex(Float x, Float y) {
        Vertices.add(GPointType(x, y));
        CurrPath->incNumVertices();
    }
    void AddCurve(Float cx, Float cy, Float ax, Float ay);
    void ClosePath();
    bool PointInShape(Float x, Float y, bool nonZeroFill) const;
    void ScaleAndTranslate(Float scaleX, Float scaleY, Float tx, Float ty);
    UInt GetNumPaths() const { return Paths.size(); }
    const SPath &GetPath(UInt i) const { return Paths[i]; }
    const GPointType &GetVertex(UInt i) const { return Vertices[i]; }

private:
    void flattenQuadraticCurve(Float x1, Float y1, Float x2, Float y2, Float x3, Float y3);

    Float CurveTolerance;
    Float ToleranceSquare;
    GPodBVector<GPointType, 8> Vertices;
    GPodBVector<SPath> Paths;
    SPath *CurrPath;
    int MinStyle;
    int MaxStyle;
    Float MinX;
    Float MinY;
    Float MaxX;
    Float MaxY;
    bool NonZeroFill;
};

#endif
