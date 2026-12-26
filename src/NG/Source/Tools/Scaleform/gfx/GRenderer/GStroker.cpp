#include "GStroker.h"

// Removes the vertices that coincide with their successors at the end
void GStrokePath::ClosePath(bool closeFlag) {
    Closed = false;
    if (closeFlag && Path.size()) AddVertex(Path[0]);
    if (Path.size() > 1) Closed = !Path[Path.size() - 1].CalcDistance(Path[0]);

    while (Path.size() > 1) {
        if (Path[Path.size() - 2].CalcDistance(Path[Path.size() - 1])) break;
        GStrokeVertexType t = Path[Path.size() - 1];
        Path.removeLast();
        Path.removeLast();
        Path.add(t);
    }

    if (Closed) {
        while (Path.size() > 2) {
            if (Path[Path.size() - 1].CalcDistance(Path[0])) break;
            Path.removeLast();
        }
        if (Path.size() < 3) Closed = false;
    }
}

void GStroker::calcArc(GCompoundShape &cs, Float x, Float y, Float dx1, Float dy1, Float dx2, Float dy2) {
    Float a1 = atan2f(dy1, dx1);
    Float a2 = atan2f(dy2, dx2);
    Float da = acosf(WidthAbs / (WidthAbs + 0.25f * cs.GetCurveTolerance())) * 2.0f;
    int n, i;

    cs.AddVertex(x + dx1, y + dy1);
    if (a1 > a2) a2 += 2.0f * Float(GFC_MATH_PI);
    n = int((a2 - a1) / da);
    da = (a2 - a1) / (n + 1);
    a1 += da;
    for (i = 0; i < n; i++) {
        cs.AddVertex(x + cos(a1) * WidthAbs, y + sin(a1) * WidthAbs);
        a1 += da;
    }
    cs.AddVertex(x + dx2, y + dy2);
}

void GStroker::calcMiter(GCompoundShape &cs, const GStrokeVertexType &v0, const GStrokeVertexType &v1, const GStrokeVertexType &v2, Float dx1, Float dy1, Float dx2, Float dy2, LineJoinType lineJoin, Float miterLimit, Float epsilon, Float dbevel) {
    Float xi = v1.x;
    Float yi = v1.y;
    Float di = 1;
    Float lim = WidthAbs * miterLimit;
    bool miterLimitExceeded = true; // Assume the worst
    bool intersectionFailed = true; // Assume the worst

    if (GMath2D::CalcIntersection(v0.x + dx1, v0.y + dy1, v1.x + dx1, v1.y + dy1, v1.x + dx2, v1.y + dy2, v2.x + dx2, v2.y + dy2, &xi, &yi, epsilon)) {
        // The intersection exists: check the distance to it
        di = GMath2D::CalcDistance(v1.x, v1.y, xi, yi);
        if (di <= lim) {
            cs.AddVertex(xi, yi);
            miterLimitExceeded = false;
        }
        intersectionFailed = false;
    } else {
        // The lines are parallel. If v0 and v2 are on opposite sides of the
        // perpendicular in v1 the next line continues the previous one.
        Float x2 = v1.x + dx1;
        Float y2 = v1.y + dy1;
        if (((v0.x - x2) * dy1 - (v0.y - y2) * dx1 < 0.0) != ((v2.x - x2) * dy1 - (v2.y - y2) * dx1 < 0.0)) {
            cs.AddVertex(v1.x + dx1, v1.y + dy1);
            miterLimitExceeded = false;
        }
    }

    if (miterLimitExceeded) {
        switch (lineJoin) {
        case MiterBevelJoin:
            cs.AddVertex(v1.x + dx1, v1.y + dy1);
            cs.AddVertex(v1.x + dx2, v1.y + dy2);
            break;

        case MiterRoundJoin:
            calcArc(cs, v1.x, v1.y, dx1, dy1, dx2, dy2);
            break;

        default:
            if (intersectionFailed) {
                cs.AddVertex(v1.x + dx1 - dy1 * miterLimit, v1.y + dy1 + dx1 * miterLimit);
                cs.AddVertex(v1.x + dx2 + dy2 * miterLimit, v1.y + dy2 - dx2 * miterLimit);
            } else {
                Float x1 = v1.x + dx1;
                Float y1 = v1.y + dy1;
                Float x2 = v1.x + dx2;
                Float y2 = v1.y + dy2;
                di = (lim - dbevel) / (di - dbevel);
                cs.AddVertex(x1 + (xi - x1) * di, y1 + (yi - y1) * di);
                cs.AddVertex(x2 + (xi - x2) * di, y2 + (yi - y2) * di);
            }
            break;
        }
    }
}

void GStroker::calcCap(GCompoundShape &cs, const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, LineCapType lineCap) {
    Float dx1 = (v1.y - v0.y) / len;
    Float dy1 = (v0.x - v1.x) / len;
    Float dx2 = 0;
    Float dy2 = 0;

    dx1 *= WidthAbs;
    dy1 *= WidthAbs;
    if (lineCap != RoundCap) {
        if (lineCap == SquareCap) {
            dx2 = dy1;
            dy2 = dx1;
        }
        cs.AddVertex(v0.x - dx1 + dx2, v0.y - dy1 - dy2);
        cs.AddVertex(v0.x + dx1 + dx2, v0.y + dy1 - dy2);
    } else {
        Float a1 = atan2f(-dy1, -dx1);
        Float a2 = a1 + Float(GFC_MATH_PI);
        Float da = acosf(WidthAbs / (WidthAbs + 0.25f * cs.GetCurveTolerance())) * 2.0f;
        int i;
        int n = int((a2 - a1) / da);
        da = (a2 - a1) / (n + 1);
        a1 += da;
        cs.AddVertex(v0.x - dx1, v0.y - dy1);
        for (i = 0; i < n; i++) {
            cs.AddVertex(v0.x + cos(a1) * WidthAbs, v0.y + sin(a1) * WidthAbs);
            a1 += da;
        }
        cs.AddVertex(v0.x + dx1, v0.y + dy1);
    }
}

void GStroker::calcJoin(GCompoundShape &cs, const GStrokeVertexType &v0, const GStrokeVertexType &v1, const GStrokeVertexType &v2, Float len1, Float len2) {
    Float dx1, dy1, dx2, dy2;
    Float epsilon = (len1 + len2) * GFC_INTERSECTION_EPSILON;
    dx1 = WidthAbs * (v1.y - v0.y) / len1;
    dy1 = WidthAbs * (v0.x - v1.x) / len1;
    dx2 = WidthAbs * (v2.y - v1.y) / len2;
    dy2 = WidthAbs * (v1.x - v2.x) / len2;

    if (GMath2D::CrossProduct(v0, v1, v2) > 0) {
        // Inner join
        calcMiter(cs, v0, v1, v2, dx1, dy1, dx2, dy2, MiterBevelJoin, ((len1 < len2) ? len1 : len2) / WidthAbs, epsilon, 0);
    } else {
        // Outer join
        Float dx = (dx1 + dx2) / 2;
        Float dy = (dy1 + dy2) / 2;
        Float dbevel = sqrtf(dx * dx + dy * dy);

        LineJoinType lj = LineJoin;
        if (lj == RoundJoin || lj == BevelJoin) {
            // The bevel is so close to the arc that one vertex is enough
            if (WidthAbs - dbevel < 0.25f * cs.GetCurveTolerance() / 2) {
                if (GMath2D::CalcIntersection(v0.x + dx1, v0.y + dy1, v1.x + dx1, v1.y + dy1, v1.x + dx2, v1.y + dy2, v2.x + dx2, v2.y + dy2, &dx, &dy, epsilon)) {
                    cs.AddVertex(dx, dy);
                } else {
                    cs.AddVertex(v1.x + dx1, v1.y + dy1);
                }
                return;
            }
        }

        switch (lj) {
        case MiterJoin:
        case MiterBevelJoin:
        case MiterRoundJoin:
            calcMiter(cs, v0, v1, v2, dx1, dy1, dx2, dy2, lj, MiterLimit, epsilon, dbevel);
            break;

        case RoundJoin:
            calcArc(cs, v1.x, v1.y, dx1, dy1, dx2, dy2);
            break;

        default:
            cs.AddVertex(v1.x + dx1, v1.y + dy1);
            cs.AddVertex(v1.x + dx2, v1.y + dy2);
            break;
        }
    }
}

void GStroker::generateEquidistant(GCompoundShape &cs, bool stroke) {
    if (Path.GetNumVertices() < 2) return;

    int i;
    if (Path.IsClosed()) {
        if (stroke || Width > 0) {
            cs.BeginPath(0, -1, -1);
            for (i = 0; i < Path.GetNumVertices(); i++) {
                calcJoin(cs, Path.GetVertexPrev(i), Path.GetVertex(i), Path.GetVertexNext(i), Path.GetVertexPrev(i).dist, Path.GetVertex(i).dist);
            }
            cs.ClosePath();
        }
        if (stroke || Width < 0) {
            cs.BeginPath(0, -1, -1);
            for (i = Path.GetNumVertices() - 1; i >= 0; i--) {
                calcJoin(cs, Path.GetVertexNext(i), Path.GetVertex(i), Path.GetVertexPrev(i), Path.GetVertex(i).dist, Path.GetVertexPrev(i).dist);
            }
            cs.ClosePath();
        }
    } else {
        cs.BeginPath(0, -1, -1);
        calcCap(cs, Path.GetVertex(0), Path.GetVertex(1), Path.GetVertex(0).dist, StartLineCap);
        for (i = 1; i < Path.GetNumVertices() - 1; i++) {
            calcJoin(cs, Path.GetVertexPrev(i), Path.GetVertex(i), Path.GetVertexNext(i), Path.GetVertexPrev(i).dist, Path.GetVertex(i).dist);
        }
        calcCap(cs, Path.GetVertex(Path.GetNumVertices() - 1), Path.GetVertex(Path.GetNumVertices() - 2), Path.GetVertex(Path.GetNumVertices() - 2).dist, EndLineCap);
        for (i = Path.GetNumVertices() - 2; i; i--) {
            calcJoin(cs, Path.GetVertexNext(i), Path.GetVertex(i), Path.GetVertexPrev(i), Path.GetVertex(i).dist, Path.GetVertexPrev(i).dist);
        }
        cs.ClosePath();
    }
}

void GStroker::generateEquidistant(const GCompoundShape &csIn, int lineStyle, GCompoundShape &csOut, bool stroke) {
    UInt i, j;

    Path.RemoveAll();
    for (i = 0; i < csIn.GetNumPaths(); i++) {
        const GCompoundShape::SPath &path = csIn.GetPath(i);
        if (lineStyle >= 0 && path.GetLineStyle() != lineStyle) continue;
        if (path.GetNumVertices() == 0) continue;

        // Does the path go on where the last one ended?
        bool sequential = false;
        UInt n = Path.GetNumVertices();
        if (n) {
            const GStrokeVertexType &v0 = Path.GetVertex(n - 1);
            GPointType v = path.GetVertex(0);
            if (GMath2D::CalcDistance(v0, v) <= GFC_COINCIDENT_EPSILON) sequential = true;
        }

        if (sequential) {
            for (j = 1; j < path.GetNumVertices(); j++) {
                const GPointType &v = path.GetVertex(j);
                Path.AddVertex(GStrokeVertexType(v.x, v.y));
            }
        } else {
            if (n) {
                Path.ClosePath(!stroke);
                generateEquidistant(csOut, stroke);
                Path.RemoveAll();
            }
            for (j = 0; j < path.GetNumVertices(); j++) {
                const GPointType &v = path.GetVertex(j);
                Path.AddVertex(GStrokeVertexType(v.x, v.y));
            }
        }
    }
    if (Path.GetNumVertices() > 1) {
        Path.ClosePath(!stroke);
        generateEquidistant(csOut, stroke);
    }
}
