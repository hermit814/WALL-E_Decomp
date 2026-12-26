#include "GContainers.h"
#include "GCompoundShape.h"

#define GFC_CURVE_COLLINEARITY_EPSILON 0.0001f

void GCompoundShape::RemoveAll() {
    Vertices.removeAll();
    Paths.removeAll();
    CurrPath = 0;
    MinStyle = 0x7FFFFFFF;
    MaxStyle = -0x7FFFFFFF;
    MinX = 1.0f;
    MinY = 1.0f;
    MaxX = 0.0f;
    MaxY = 0.0f;
}

void GCompoundShape::SetCurveTolerance(Float t) {
    CurveTolerance = t;
    ToleranceSquare = t / 4;
    ToleranceSquare *= ToleranceSquare;
}

void GCompoundShape::BeginPath(int lStyle, int rStyle, int lineStyle) {
    Paths.add(SPath(this, Vertices.size(), lStyle, rStyle, lineStyle));
    CurrPath = &Paths.last();
    if (lStyle >= 0) {
        if (lStyle < MinStyle) MinStyle = lStyle;
        if (lStyle > MaxStyle) MaxStyle = lStyle;
    }
    if (rStyle >= 0) {
        if (rStyle < MinStyle) MinStyle = rStyle;
        if (rStyle > MaxStyle) MaxStyle = rStyle;
    }
}

void GCompoundShape::BeginPath(int lStyle, int rStyle, int lineStyle, Float x, Float y) {
    BeginPath(lStyle, rStyle, lineStyle);
    AddVertex(x, y);
}

void GCompoundShape::ClosePath() {
    if (CurrPath && CurrPath->GetNumVertices() > 1) {
        const GPointType &v = CurrPath->GetVertex(0);
        AddVertex(v.x, v.y);
    }
}

void GCompoundShape::AddCurve(Float cx, Float cy, Float ax, Float ay) {
    const GPointType &v = Vertices.last();
    if (GMath2D::AbsCrossProduct(v, GPointType(cx, cy), GPointType(ax, ay)) < GFC_CURVE_COLLINEARITY_EPSILON) {
        AddVertex(ax, ay);
    } else {
        flattenQuadraticCurve(v.x, v.y, cx, cy, ax, ay);
    }
}

// Adds lines instead of a curve: splits it in the middle until it is flat
void GCompoundShape::flattenQuadraticCurve(Float x1, Float y1, Float x2, Float y2, Float x3, Float y3) {
    Float x12 = (x1 + x2) * 0.5f;
    Float y12 = (y1 + y2) * 0.5f;
    Float x23 = (x2 + x3) * 0.5f;
    Float y23 = (y2 + y3) * 0.5f;
    Float dx = x3 - x1;
    Float dy = y3 - y1;
    Float d = fabsf((x2 - x3) * dy - (y2 - y3) * dx);

    if (d > GFC_CURVE_COLLINEARITY_EPSILON) {
        if (d * d <= ToleranceSquare * (dx * dx + dy * dy)) {
            AddVertex(x3, y3);
            return;
        }
    } else {
        AddVertex(x3, y3);
        return;
    }

    Float x123 = (x12 + x23) * 0.5f;
    Float y123 = (y12 + y23) * 0.5f;
    flattenQuadraticCurve(x1, y1, x12, y12, x123, y123);
    flattenQuadraticCurve(x123, y123, x23, y23, x3, y3);
}

bool GCompoundShape::PointInShape(Float x, Float y, bool nonZeroFill) const {
    int styleCount = 0;
    UInt i, j;

    for (i = 0; i < Paths.size(); i++) {
        const SPath &path = Paths[i];
        int leftStyle = path.GetLeftStyle();
        int rightStyle = path.GetRightStyle();
        if (leftStyle != rightStyle) {
            for (j = 1; j < path.GetNumVertices(); j++) {
                GPointType p1 = path.GetVertex(j - 1);
                GPointType p2 = path.GetVertex(j);
                if (p1.y != p2.y) {
                    int dir = 1;
                    if (p1.y > p2.y) {
                        GAlg::SwapElements(p1, p2);
                        dir = -1;
                    }
                    if (y >= p1.y && y < p2.y && GMath2D::CrossProduct(p1, p2, GPointType(x, y)) > 0) {
                        if (nonZeroFill) {
                            if (leftStyle >= 0) styleCount += (leftStyle + 1) * dir;
                            if (rightStyle >= 0) styleCount -= (rightStyle + 1) * dir;
                        } else {
                            if (leftStyle >= 0) styleCount ^= 1;
                            if (rightStyle >= 0) styleCount ^= 1;
                        }
                    }
                }
            }
        }
    }
    return styleCount != 0;
}

void GCompoundShape::ScaleAndTranslate(Float scaleX, Float scaleY, Float tx, Float ty) {
    for (UInt i = 0; i < Vertices.size(); i++) {
        GPointType &v = Vertices[i];
        v.x *= scaleX;
        v.y *= scaleY;
        v.x += tx;
        v.y += ty;
    }
}
