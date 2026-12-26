#ifndef INC_GTYPES2DF_H
#define INC_GTYPES2DF_H

#include "GTypes.h"
#include "GMath.h"
#include "GTLTypes.h"

template<class T> class GPoint {
public:
    T x, y;

    GPoint() {}
    explicit GPoint(T val) { SetPoint(val); }
    GPoint(T xval, T yval) { SetPoint(xval, yval); }
    GPoint(const GPoint<T> &src) { SetPoint(src); }

    void SetPoint(T val) { x = y = val; }
    void SetPoint(T xval, T yval) { x = xval; y = yval; }
    void SetPoint(const GPoint<T> &src) { SetPoint(src.x, src.y); }
    void Clear() { x = y = 0; }
    GPoint<T> &operator=(const GPoint<T> &src) { SetPoint(src); return *this; }

    void Offset(T dx, T dy) { x += dx; y += dy; }
    void Offset(const GPoint<T> &src) { Offset(src.x, src.y); }
    void operator+=(const GPoint<T> &src) { Offset(src); }
    void operator-=(const GPoint<T> &src) { Offset(-src.x, -src.y); }
    GPoint<T> operator-() const { return GPoint<T>(-x, -y); }

    bool operator==(const GPoint<T> &p) const { return x == p.x && y == p.y; }
    bool operator!=(const GPoint<T> &p) const { return x != p.x || y != p.y; }

    void Mul(T sx, T sy) { x *= sx; y *= sy; }
    void Mul(T s) { Mul(s, s); }

    T Dot(T xval, T yval) const { return x * xval + y * yval; }
    T Dot(const GPoint<T> &p) const { return Dot(p.x, p.y); }
    T DistanceSquared() const { return Dot(*this); }
    T Distance() const { return (T)sqrt(DistanceSquared()); }
};

template<class T> class GSize {
public:
    T Width, Height;

    GSize() {}
    GSize(T w, T h) { SetSize(w, h); }
    GSize(const GSize<T> &src) { SetSize(src); }

    void SetSize(T w, T h) { Width = w; Height = h; }
    void SetSize(const GSize<T> &src) { SetSize(src.Width, src.Height); }
};

template<class T> class GRect {
public:
    T Left, Top, Right, Bottom;

    GRect() {}
    GRect(T left, T top, T right, T bottom) { SetRect(left, top, right, bottom); }
    GRect(T width, T height) { SetRect(width, height); }
    explicit GRect(T size) { SetRect(size, size); }
    GRect(const GRect<T> &src) { SetRect(src); }
    GRect(const GSize<T> &size) { SetRect(size); }
    GRect(T left, T top, const GSize<T> &size) { SetRect(left, top, size); }
    GRect(const GPoint<T> &topLeft, const GSize<T> &size) { SetRect(topLeft, size); }
    GRect(const GPoint<T> &topLeft, const GPoint<T> &bottomRight) { SetRect(topLeft, bottomRight); }

    void SetRect(T left, T top, T right, T bottom) { Left = left; Top = top; Right = right; Bottom = bottom; }
    void SetRect(T width, T height) { SetRect(0, 0, width, height); }
    void SetRect(const GRect<T> &src) { SetRect(src.Left, src.Top, src.Right, src.Bottom); }
    void SetRect(const GSize<T> &size) { SetRect(0, 0, size.Width, size.Height); }
    void SetRect(T left, T top, const GSize<T> &size) { SetRect(left, top, left + size.Width, top + size.Height); }
    void SetRect(const GPoint<T> &topLeft, const GSize<T> &size) { SetRect(topLeft.x, topLeft.y, size); }
    void SetRect(const GPoint<T> &topLeft, const GPoint<T> &bottomRight) { SetRect(topLeft.x, topLeft.y, bottomRight.x, bottomRight.y); }
    GRect<T> &operator=(const GRect<T> &src) { SetRect(src); return *this; }
    void Clear() { SetRect(GPoint<T>(0, 0), GSize<T>(0, 0)); }

    T Width() const { return Right - Left; }
    T Height() const { return Bottom - Top; }

    bool IsNull() const { return Right == Left && Bottom == Top; }
    bool IsEmpty() const { return Left >= Right || Top >= Bottom; }
    bool IsNormal() const { return Right >= Left && Bottom >= Top; }

    bool Contains(T x, T y) const { return x <= Right && x >= Left && y <= Bottom && y >= Top; }
    bool Contains(const GRect<T> &r) const { return Right >= r.Right && Bottom >= r.Bottom && Left <= r.Left && Top <= r.Top; }
    bool Contains(const GPoint<T> &p) const { return p.x <= Right && p.x >= Left && p.y <= Bottom && p.y >= Top; }
    bool Intersects(const GRect<T> &r) const {
        if (Bottom >= r.Top && r.Bottom >= Top && r.Right >= Left && Right >= r.Left) return true;
        else return false;
    }
    bool operator==(const GRect<T> &r) const { return Left == r.Left && Right == r.Right && Top == r.Top && Bottom == r.Bottom; }
    bool operator!=(const GRect<T> &r) const { return Left != r.Left || Right != r.Right || Top != r.Top || Bottom != r.Bottom; }

    void Offset(T dx, T dy) { Left += dx; Right += dx; Top += dy; Bottom += dy; }
    void Offset(const GPoint<T> &p) { Offset(p.x, p.y); }
    void OffsetX(T dx) { Left += dx; Right += dx; }
    void operator+=(const GPoint<T> &p) { Offset(p); }
    void operator-=(const GPoint<T> &p) { Offset(-p); }

    void Expand(T left, T top, T right, T bottom) { Left -= left; Right += right; Top -= top; Bottom += bottom; }
    void Expand(T w, T h) { Expand(w, h, w, h); }
    void Expand(T s) { Expand(s, s, s, s); }
    void Contract(T left, T top, T right, T bottom) { Left += left; Right -= right; Top += top; Bottom -= bottom; }
    void Contract(T s) { Contract(s, s, s, s); }

    void SetWidth(T w) { Right = Left + w; }
    void SetHeight(T h) { Bottom = Top + h; }
    void SetSize(T w, T h) { SetWidth(w); SetHeight(h); }
    GPoint<T> TopLeft() const { return GPoint<T>(Left, Top); }
    GPoint<T> TopRight() const { return GPoint<T>(Right, Top); }
    GPoint<T> BottomLeft() const { return GPoint<T>(Left, Bottom); }
    GPoint<T> BottomRight() const { return GPoint<T>(Right, Bottom); }
    void SetTopLeft(const GPoint<T> &p) { Left = p.x; Top = p.y; }
    void SetBottomRight(const GPoint<T> &p) { Right = p.x; Bottom = p.y; }

    GRect<T> &ExpandToPoint(T x, T y) {
        Left = std::gmin<T>(Left, x);
        Top = std::gmin<T>(Top, y);
        Right = std::gmax<T>(Right, x);
        Bottom = std::gmax<T>(Bottom, y);
        return *this;
    }
    GRect<T> &ExpandToPoint(const GPoint<T> &p) { return ExpandToPoint(p.x, p.y); }
    GRect<T> & Union(T left, T top, T right, T bottom) {
        GRect<T> dest;
        UnionRect(&dest, GRect<T>(left, top, right, bottom));
        *this = dest;
        return *this;
    }
    GRect<T> &Union(const GRect<T> &r) { return Union(r.Left, r.Top, r.Right, r.Bottom); }
    void UnionRect(GRect<T> *pdest, const GRect<T> &rect) const {
        pdest->Left = (Left > rect.Left) ? rect.Left : Left;
        pdest->Right = (Right > rect.Right) ? Right : rect.Right;
        pdest->Top = (Top > rect.Top) ? rect.Top : Top;
        pdest->Bottom = (Bottom > rect.Bottom) ? Bottom : rect.Bottom;
    }

    // Keeps the common part
    GRect<T> & Intersect(T left, T top, T right, T bottom) {
        GRect<T> dest;
        if (!IntersectRect(&dest, GRect<T>(left, top, right, bottom))) Clear();
        else *this = dest;
        return *this;
    }
    GRect<T> &Intersect(const GRect<T> &r) { return Intersect(r.Left, r.Top, r.Right, r.Bottom); }
    // False when there is no common part
    bool IntersectRect(GRect<T> *pdest, const GRect<T> &rect) const {
        if (!Intersects(rect)) return false;
        pdest->Left = (Left > rect.Left) ? Left : rect.Left;
        pdest->Right = (Right > rect.Right) ? rect.Right : Right;
        pdest->Top = (Top > rect.Top) ? Top : rect.Top;
        pdest->Bottom = (Bottom > rect.Bottom) ? rect.Bottom : Bottom;
        return true;
    }
    void SetLerp(const GRect<T> &r1, const GRect<T> &r2, Float t) {
        Left = r1.Left + (r2.Left - r1.Left) * t;
        Top = r1.Top + (r2.Top - r1.Top) * t;
        Right = r1.Right + (r2.Right - r1.Right) * t;
        Bottom = r1.Bottom + (r2.Bottom - r1.Bottom) * t;
    }
    GPoint<T> ClampPoint(const GPoint<T> &pt) const {
        GPoint<T> np;
        np.x = (Left >= pt.x) ? Left : ((Right <= pt.x) ? Right : pt.x);
        np.y = (Top >= pt.y) ? Top : ((Bottom <= pt.y) ? Bottom : pt.y);
        return np;
    }
};

typedef GPoint<Float> GPointF;
typedef GSize<Float> GSizeF;
typedef GRect<Float> GRectF;

#endif
