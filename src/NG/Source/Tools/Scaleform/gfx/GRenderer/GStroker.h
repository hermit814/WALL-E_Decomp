#ifndef INC_GSTROKER_H
#define INC_GSTROKER_H

#include "GCompoundShape.h"

#define GFC_INTERSECTION_EPSILON 0.01f
#define GFC_COINCIDENT_EPSILON 0.0001f

struct GStrokerTypes {
    enum LineCapType { ButtCap = 0, SquareCap = 1, RoundCap = 2 };
    enum LineJoinType { MiterJoin = 0, MiterBevelJoin = 1, MiterRoundJoin = 2, RoundJoin = 3, BevelJoin = 4 };
};

// A vertex of a stroke and the distance to the next one
struct GStrokeVertexType {
    Float x, y;
    Float dist;

    GStrokeVertexType() {}
    GStrokeVertexType(Float _x, Float _y) : x(_x), y(_y), dist(0) {}

    bool CalcDistance(const GStrokeVertexType &v) {
        dist = GMath2D::CalcDistance(*this, v);
        return dist > GFC_COINCIDENT_EPSILON;
    }
};

// The vertices of a stroke without coincident ones
class GStrokePath {
public:
    GStrokePath() : Path(), Closed(false) {}

    void RemoveAll() {
        Path.removeAll();
        Closed = false;
    }
    void AddVertex(const GStrokeVertexType &v) {
        if (Path.size() > 1) {
            if (!Path[Path.size() - 2].CalcDistance(Path[Path.size() - 1])) Path.removeLast();
        }
        Path.add(v);
    }
    void ClosePath(bool closeFlag);
    bool IsClosed() const { return Closed; }
    UInt GetNumVertices() const { return Path.size(); }
    GStrokeVertexType &GetVertex(UInt i) { return Path[i]; }
    const GStrokeVertexType &GetVertex(UInt i) const { return Path[i]; }
    const GStrokeVertexType &GetVertexPrev(UInt i) const {
        if (i == 0) i += Path.size();
        return Path[i - 1];
    }
    const GStrokeVertexType &GetVertexNext(UInt i) const {
        if (++i >= Path.size()) i -= Path.size();
        return Path[i];
    }
    const GStrokeVertexType &GetVertexForw(UInt i) const {
        if (i >= Path.size()) i -= Path.size();
        return Path[i];
    }

private:
    GPodBVector<GStrokeVertexType> Path;
    bool Closed;
};

// Converts lines to shapes
class GStroker : public GStrokerTypes {
public:
    GStroker() : Width(1.0f), WidthAbs(1.0f), LineJoin(RoundJoin), StartLineCap(RoundCap), EndLineCap(RoundCap), MiterLimit(4.0f), Path() {}

    void SetWidth(Float w) {
        Width = w / 2.0f;
        WidthAbs = (Width < 0) ? -Width : Width;
    }
    void SetLineJoin(LineJoinType lj) { LineJoin = lj; }
    void SetStartLineCap(LineCapType lc) { StartLineCap = lc; }
    void SetEndLineCap(LineCapType lc) { EndLineCap = lc; }
    void SetMiterLimit(Float ml) { MiterLimit = ml; }
    void GenerateStroke(const GCompoundShape &csIn, int lineStyle, GCompoundShape &csOut) { generateEquidistant(csIn, lineStyle, csOut, true); }
    void GenerateContour(const GCompoundShape &csIn, int lineStyle, GCompoundShape &csOut) { generateEquidistant(csIn, lineStyle, csOut, false); }

private:
    void calcArc(GCompoundShape &cs, Float x, Float y, Float dx1, Float dy1, Float dx2, Float dy2);
    void calcMiter(GCompoundShape &cs, const GStrokeVertexType &v0, const GStrokeVertexType &v1, const GStrokeVertexType &v2, Float dx1, Float dy1, Float dx2, Float dy2, LineJoinType lineJoin, Float miterLimit, Float epsilon, Float dbevel);
    void calcCap(GCompoundShape &cs, const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, LineCapType lineCap);
    void calcJoin(GCompoundShape &cs, const GStrokeVertexType &v0, const GStrokeVertexType &v1, const GStrokeVertexType &v2, Float len1, Float len2);
    void generateEquidistant(GCompoundShape &cs, bool stroke);
    void generateEquidistant(const GCompoundShape &csIn, int lineStyle, GCompoundShape &csOut, bool stroke);

    Float Width;
    Float WidthAbs;
    LineJoinType LineJoin;
    LineCapType StartLineCap;
    LineCapType EndLineCap;
    Float MiterLimit;
    GStrokePath Path;
};

#endif
