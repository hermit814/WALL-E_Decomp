#ifndef INC_GMATH2D_H
#define INC_GMATH2D_H

#include "GMath.h"
#include "GTypes.h"

struct GPointType {
    Float x, y;
    GPointType() {}
    GPointType(Float _x, Float _y) : x(_x), y(_y) {}
};

namespace GMath2D {
inline UInt URound(Float v) { return UInt(v + 0.5f); }

inline Float CrossProduct(Float x1, Float y1, Float x2, Float y2, Float x, Float y) { return (x - x2) * (y2 - y1) - (y - y2) * (x2 - x1); }

template<class Vertex1, class Vertex2> inline Float CrossProduct(const Vertex1 &line1, const Vertex1 &line2, const Vertex2 &pt) {
    return (pt.x - line2.x) * (line2.y - line1.y) - (pt.y - line2.y) * (line2.x - line1.x);
}

template<class Vertex1, class Vertex2> inline Float AbsCrossProduct(const Vertex1 &line1, const Vertex1 &line2, const Vertex2 &pt) {
    Float d = (pt.x - line2.x) * (line2.y - line1.y) - (pt.y - line2.y) * (line2.x - line1.x);
    return (d < 0.0) ? -d : d;
}

inline Float CalcDistance(Float x1, Float y1, Float x2, Float y2) {
    Float dx = x2 - x1;
    Float dy = y2 - y1;
    return sqrtf(dx * dx + dy * dy);
}

// Distance of a point from a line
inline Float CalcLinePointDistance(Float x1, Float y1, Float x2, Float y2, Float x, Float y) {
    Float dx = x2 - x1;
    Float dy = y2 - y1;
    Float d = sqrtf(dx * dx + dy * dy);
    if (d == 0) return CalcDistance(x1, y1, x, y);
    return ((x - x2) * dy - (y - y2) * dx) / d;
}

template<class Vertex1, class Vertex2> inline Float CalcDistance(const Vertex1 &v1, const Vertex2 &v2) {
    Float dx = v2.x - v1.x;
    Float dy = v2.y - v1.y;
    return sqrtf(dx * dx + dy * dy);
}

// Intersection of two lines. With parallel lines the result is their center.
inline bool CalcIntersection(Float ax, Float ay, Float bx, Float by, Float cx, Float cy, Float dx, Float dy, Float *x, Float *y, Float epsilon) {
    Float num = (ay - cy) * (dx - cx) - (ax - cx) * (dy - cy);
    Float den = (bx - ax) * (dy - cy) - (by - ay) * (dx - cx);
    if (fabsf(den) < epsilon) {
        *x = ax / 4 + bx / 4 + cx / 4 + dx / 4;
        *y = ay / 4 + by / 4 + cy / 4 + dy / 4;
        return false;
    }
    Float u = num / den;
    *x = ax + u * (bx - ax);
    *y = ay + u * (by - ay);
    return true;
}

template<class Vertex1, class Vertex2> inline bool CalcIntersection(const Vertex1 &a, const Vertex1 &b, const Vertex2 &c, const Vertex2 &d, Float *x, Float *y, Float epsilon) {
    return CalcIntersection(a.x, a.y, b.x, b.y, c.x, c.y, d.x, d.y, x, y, epsilon);
}

// Moves a line to the side
template<class VertexType> inline void CalcParallel(VertexType *v1, VertexType *v2, Float width) {
    Float dx = v2->x - v1->x;
    Float dy = v1->y - v2->y;
    Float d = sqrtf(dx * dx + dy * dy);
    Float ox = width * dy / d;
    Float oy = width * dx / d;
    v1->x -= ox;
    v1->y -= oy;
    v2->x -= ox;
    v2->y -= oy;
}

// The position of the point's projection on the segment: 0...1
inline Float CalcPointToSegmentPos(Float x1, Float y1, Float x2, Float y2, Float px, Float py) {
    Float dx = x2 - x1;
    Float dy = y2 - y1;
    if (dx == 0 && dy == 0) return 0;
    return ((px - x1) * dx + (py - y1) * dy) / (dx * dx + dy * dy);
}

template<class Vertex1, class Vertex2> Float CalcPointToSegmentPos(const Vertex1 &line1, const Vertex1 &line2, const Vertex2 &pt) {
    return CalcPointToSegmentPos(line1.x, line1.y, line2.x, line2.y, pt.x, pt.y);
}

// Makes a triangle smaller by width, but not more than possible
template<class VertexType> bool ShrinkTriangle(VertexType *v1, VertexType *v2, VertexType *v3, Float width, Float epsilon) {
    bool ret = true;
    Float d1 = CalcDistance(*v1, *v2);
    Float d2 = CalcDistance(*v2, *v3);
    Float d3 = CalcDistance(*v3, *v1);
    Float p = (d1 + d2 + d3) / 2;
    Float r = sqrtf((p - d1) * (p - d2) * (p - d3) / p);

    if (r < 0.01) {
        // The triangle has no area
        Float k = CalcPointToSegmentPos(*v1, *v2, *v3);
        if (k > 0 && k < 1) {
            *v1 = *v2 = *v3;
            return false;
        }
        k = CalcPointToSegmentPos(*v2, *v3, *v1);
        if (k > 0 && k < 1) {
            *v2 = *v3 = *v1;
            return false;
        }
        *v3 = *v1 = *v2;
        return false;
    }
    if (width < -r) {
        width = -r;
        ret = false;
    }

    Float xx[6];
    Float yy[6];
    Float dx1 = (v2->y - v1->y) * width / d1;
    Float dy1 = (v2->x - v1->x) * width / d1;
    Float dx2 = (v3->y - v2->y) * width / d2;
    Float dy2 = (v3->x - v2->x) * width / d2;
    Float dx3 = (v1->y - v3->y) * width / d3;
    Float dy3 = (v1->x - v3->x) * width / d3;
    xx[0] = v1->x + dx1;
    yy[0] = v1->y - dy1;
    xx[1] = v2->x + dx1;
    yy[1] = v2->y - dy1;
    xx[2] = v2->x + dx2;
    yy[2] = v2->y - dy2;
    xx[3] = v3->x + dx2;
    yy[3] = v3->y - dy2;
    xx[4] = v3->x + dx3;
    yy[4] = v3->y - dy3;
    xx[5] = v1->x + dx3;
    yy[5] = v1->y - dy3;
    CalcIntersection(xx[4], yy[4], xx[5], yy[5], xx[0], yy[0], xx[1], yy[1], &v1->x, &v1->y, epsilon);
    CalcIntersection(xx[0], yy[0], xx[1], yy[1], xx[2], yy[2], xx[3], yy[3], &v2->x, &v2->y, epsilon);
    CalcIntersection(xx[2], yy[2], xx[3], yy[3], xx[4], yy[4], xx[5], yy[5], &v3->x, &v3->y, epsilon);
    return ret;
}

// Parameter of the extremum of a quadratic curve in one coordinate, -1 if there is none
inline Float CalcQuadCurveExtremum(Float x1, Float x2, Float x3) {
    Float den = 2 * x2 - x1 - x3;
    return (den == 0) ? -1 : (x2 - x1) / den;
}

inline void CalcPointOnQuadCurve(Float x1, Float y1, Float x2, Float y2, Float x3, Float y3, Float t, Float *x, Float *y) {
    Float x12 = x1 + t * (x2 - x1);
    Float y12 = y1 + t * (y2 - y1);
    Float x23 = x2 + t * (x3 - x2);
    Float y23 = y2 + t * (y3 - y2);
    *x = x12 + t * (x23 - x12);
    *y = y12 + t * (y23 - y12);
}
}

#endif
