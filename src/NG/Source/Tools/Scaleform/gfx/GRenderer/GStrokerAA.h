#ifndef INC_GSTROKERAA_H
#define INC_GSTROKERAA_H

#include "GContainers.h"
#include "GStroker.h"

// Triangulates a stroke with soft edges. A cross section has four vertices:
// total left - solid left - solid right - total right.
class GStrokerAA : public GStrokerTypes {
public:
    struct VertexType {
        Float x, y;
        int id; // The style or -1 for a transparent vertex

        VertexType() {}
        VertexType(Float _x, Float _y, int _id) : x(_x), y(_y), id(_id) {}
    };

    struct TriangleType {
        UInt v1, v2, v3;
    };

    GStrokerAA() : LineJoin(RoundJoin), StartLineCap(RoundCap), EndLineCap(RoundCap), MiterLimit(4.0f), StyleLeft(0), StyleRight(0), WidthLeft(0), WidthRight(0), AaWidthLeft(0.5f), AaWidthRight(0.5f), Tolerance(1.0f), Path(), Vertices(), Triangles() {}

    void RemoveAll() {
        Path.RemoveAll();
        Vertices.removeAll();
        Triangles.removeAll();
    }

    void SetLineJoin(LineJoinType lj) { LineJoin = lj; }
    void SetStartLineCap(LineCapType lc) { StartLineCap = lc; }
    void SetEndLineCap(LineCapType lc) { EndLineCap = lc; }
    void SetMiterLimit(Float ml) { MiterLimit = ml; }
    void SetSolidWidth(Float w) { WidthLeft = WidthRight = w / 2.0f; }
    void SetAntiAliasWidth(Float w) { AaWidthLeft = AaWidthRight = w; }
    void SetCurveTolerance(Float t) { Tolerance = t; }

    void Tessellate(const GCompoundShape &cs, int lineStyle);

    UInt GetNumVertices() const { return Vertices.size(); }
    const VertexType &GetVertex(UInt i) const { return Vertices[i]; }
    UInt GetNumTriangles() const { return Triangles.size(); }
    const TriangleType &GetTriangle(UInt i) const { return Triangles[i]; }

private:
    struct WidthsType {
        Float solidWidthL;
        Float solidWidthR;
        Float solidWidth;
        Float totalWidthL;
        Float totalWidthR;
        Float totalWidth;
        Float widthCoeff;
        Float solidCoeffL;
        Float solidCoeffR;
        Float solidLimitL;
        Float solidLimitR;
        Float totalLimitL;
        Float totalLimitR;
        bool solidFlagL;
        bool solidFlagR;
        bool aaFlagL;
        bool aaFlagR;
        bool solidFlag;
        bool rightSideCalc;

        WidthsType() : solidWidthL(0), solidWidthR(0), solidWidth(0), totalWidthL(0), totalWidthR(0), totalWidth(0), widthCoeff(0), solidCoeffL(0), solidCoeffR(0), solidLimitL(0), solidLimitR(0), totalLimitL(0), totalLimitR(0), solidFlagL(false), solidFlagR(false), aaFlagL(false), aaFlagR(false), solidFlag(false), rightSideCalc(false) {}
    };

    struct JoinParamType {
        Float dx1SolidL, dy1SolidL, dx1TotalL, dy1TotalL;
        Float dx2SolidL, dy2SolidL, dx2TotalL, dy2TotalL;
        Float dx3SolidL, dy3SolidL, dx3TotalL, dy3TotalL;
        Float dx1SolidR, dy1SolidR, dx1TotalR, dy1TotalR;
        Float dx2SolidR, dy2SolidR, dx2TotalR, dy2TotalR;
        Float dx3SolidR, dy3SolidR, dx3TotalR, dy3TotalR;
        Float dbSolidL, dbTotalL;
        Float dbSolidR, dbTotalR;
        Float xMiterPrevL, yMiterPrevL, xMiterPrevR, yMiterPrevR;
        Float dMiterPrevL, dMiterPrevR;
        Float xMiterThisL, yMiterThisL, xMiterThisR, yMiterThisR;
        Float dMiterThisL, dMiterThisR;
        Float xMiterNextL, yMiterNextL, xMiterNextR, yMiterNextR;
        Float dMiterNextL, dMiterNextR;
        Float xSolidMiterL, ySolidMiterL, xSolidMiterR, ySolidMiterR;
        Float dSolidMiterL, dSolidMiterR;
        bool badMiterPrevL, badMiterPrevR;
        bool badMiterThisL, badMiterThisR;
        bool badMiterNextL, badMiterNextR;
        bool rightTurnPrev, rightTurnThis, rightTurnNext;
        bool overlapPrev, overlapThis;

        JoinParamType() :
            dx1SolidL(0), dy1SolidL(0), dx1TotalL(0), dy1TotalL(0), dx2SolidL(0), dy2SolidL(0), dx2TotalL(0), dy2TotalL(0), dx3SolidL(0), dy3SolidL(0), dx3TotalL(0), dy3TotalL(0),
            dx1SolidR(0), dy1SolidR(0), dx1TotalR(0), dy1TotalR(0), dx2SolidR(0), dy2SolidR(0), dx2TotalR(0), dy2TotalR(0), dx3SolidR(0), dy3SolidR(0), dx3TotalR(0), dy3TotalR(0),
            dbSolidL(0), dbTotalL(0), dbSolidR(0), dbTotalR(0),
            xMiterPrevL(0), yMiterPrevL(0), xMiterPrevR(0), yMiterPrevR(0), dMiterPrevL(0), dMiterPrevR(0),
            xMiterThisL(0), yMiterThisL(0), xMiterThisR(0), yMiterThisR(0), dMiterThisL(0), dMiterThisR(0),
            xMiterNextL(0), yMiterNextL(0), xMiterNextR(0), yMiterNextR(0), dMiterNextL(0), dMiterNextR(0),
            xSolidMiterL(0), ySolidMiterL(0), xSolidMiterR(0), ySolidMiterR(0), dSolidMiterL(0), dSolidMiterR(0),
            badMiterPrevL(false), badMiterPrevR(false), badMiterThisL(false), badMiterThisR(false), badMiterNextL(false), badMiterNextR(false),
            rightTurnPrev(false), rightTurnThis(false), rightTurnNext(false), overlapPrev(false), overlapThis(false) {}
    };

    UInt addVertex(Float x, Float y, int id) {
        Vertices.add(VertexType(x, y, id));
        return Vertices.size() - 1;
    }
    void addTriangle(UInt v1, UInt v2, UInt v3) {
        TriangleType tri;
        tri.v1 = v1;
        tri.v2 = v2;
        tri.v3 = v3;
        Triangles.add(tri);
    }

    static bool MitersIntersect(Float ax, Float ay, Float bx, Float by, Float cx, Float cy, Float dx, Float dy, Float epsilon);

    void calcButtCap(const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, const WidthsType &w, bool endFlag);
    void calcRoundCap(const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, const WidthsType &w, bool endFlag);
    void calcCap(const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, const WidthsType &w, bool endFlag);
    void calcRoundJoin(const GStrokeVertexType &v1, const WidthsType &w, const JoinParamType &jp);
    void calcBevelJoin(const GStrokeVertexType &v1, const WidthsType &w, const JoinParamType &jp, LineJoinType lineJoin);
    void calcButtJoin(const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, const WidthsType &w);
    void calcMiterJoin(const GStrokeVertexType &v1, const WidthsType &w, JoinParamType &jp, LineJoinType lineJoin);
    void calcJoinParam(const GStrokeVertexType &v0, const GStrokeVertexType &v1, const GStrokeVertexType &v2, const WidthsType &w, JoinParamType &jp);
    void calcInitialJoinParam(const GStrokeVertexType &v0, const GStrokeVertexType &v1, const WidthsType &w, JoinParamType &jp);
    void calcJoin(const GStrokeVertexType &v0, const GStrokeVertexType &v1, const GStrokeVertexType &v2, const WidthsType &w, JoinParamType &jp);
    void calcWidths(WidthsType &w) const;
    void tessellate();

    LineJoinType LineJoin;
    LineCapType StartLineCap;
    LineCapType EndLineCap;
    Float MiterLimit;
    int StyleLeft;
    int StyleRight;
    Float WidthLeft;
    Float WidthRight;
    Float AaWidthLeft;
    Float AaWidthRight;
    Float Tolerance;
    GStrokePath Path;
    GPodBVector<VertexType> Vertices;
    GPodBVector<TriangleType> Triangles;
    UInt SolidL;
    UInt SolidR;
    UInt TotalL;
    UInt TotalR;
};

#endif
