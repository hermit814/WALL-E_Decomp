#ifndef INC_GTESSELLATOR_H
#define INC_GTESSELLATOR_H

#include "GContainers.h"
#include "GMath2D.h"
#include "GCompoundShape.h"

// Walks along a base line: the pieces between its left and its right vertex
template<class ArrayType> class GTessBaseLineIterator {
public:
    typedef typename ArrayType::ValueType ValueType;

    template<class BaseLineType> GTessBaseLineIterator(ArrayType &array, BaseLineType *base, ValueType *start)
        : Array(array), Start(start), Pos(base->firstChain), Num(base->numChains), Left(base->vertexLeft), Right(array[base->firstChain].vertex), Last(base->vertexRight), Style(base->styleLeft), First(true) {}

    template<class StyleFunction> bool Next(StyleFunction style) {
        First = false;
        if (Num) {
            --Num;
            Left = Right;
            Start = &Array[Pos++];
            Right = Num ? Array[Pos].vertex : Last;
            Style = style(Start);
            return true;
        }
        return false;
    }
    bool IsFirst() const { return First; }
    bool IsLast() const { return Num == 0; }

    ArrayType &Array;
    UInt Pos;
    UInt Num;
    UInt Last;
    ValueType *Start;
    UInt Left;
    UInt Right;
    UInt Style;
    bool First;
};

class GTessellator {
public:
    enum FillRuleType { FillNonZero, FillEvenOdd };

    // The direction of a vertex in a monotone polygon
    enum { DirMask = 0x40000000 };

    enum Coherence_e { Coherence_Unknown, Coherence_Single, Coherence_Convex, Coherence_CurveLeft, Coherence_CurveRight };

    enum { ChainIntersected = 1, ChainEnd = 2, ChainVisible = 4, ChainVertex = 8 };

    struct EdgeType {
        UInt lower;
        UInt upper;
        Float slope;
        EdgeType *next;
    };
    struct MonoChainType {
        EdgeType *edge;
        Float ySort;
        Float xb;
        Float xt;
        int dir;
        UInt leftStyle;
        UInt rightStyle;
        UInt leftBelow;
        UInt leftAbove;
        UInt rightBelow;
        UInt rightAbove;
        UInt flags;
        UInt posIntr;
        UInt posScan;
    };
    struct PathInfoType {
        int start;
        int end;
        UInt leftStyle;
        UInt rightStyle;
    };
    struct IntersectionType {
        UInt pos1;
        UInt pos2;
        Float y;
    };
    struct BaseLineType {
        Float y;
        UInt styleLeft;
        UInt vertexLeft;
        UInt vertexRight;
        UInt firstChain;
        UInt numChains;
        UInt leftAbove;
    };
    struct MonoVertexType {
        UInt vertex;
        MonoVertexType *next;
    };
    struct MonotoneType {
        MonoVertexType *start;
        UInt lastVertex;
        UInt prevVertex1;
        UInt prevVertex2;
        UInt style;
        BaseLineType *lowerBase;
    };
    struct ScanChainType {
        MonoChainType *chain;
        MonotoneType *monotone;
        UInt vertex;
    };
    struct PendingEndType {
        UInt vertex;
        MonotoneType *monotone;
    };
    struct TriangleType {
        UInt v1, v2, v3;
    };

    // Orders the vertices of the scan beams from the bottom to the top
    class CmpScanbeams {
    public:
        CmpScanbeams(const GPodBVector<GPointType, 10> &ver) : Vertices(ver) {}
        bool operator()(UInt a, UInt b) { return Vertices[a].y < Vertices[b].y; }

    private:
        const GPodBVector<GPointType, 10> &Vertices;
    };

    GTessellator()
        : FillRule(FillNonZero), OptimizeDirection(true), OptimizeCoherence(true), OptimizeMonotones(true), PilotTriangulation(true), SwapCoordinates(false), HistHor(), HistVer(), VisibleStyles(), Vertices(256),
          Paths(), Edges(256), MonoChains(), MonoChainsSorted(), Scanbeams(), ActiveChains(), InteriorChains(), ValidChains(), InteriorOrder(), Intersections(), StyleCounts(), MinStyle(0x3FFFFFFF), MaxStyle(0),
          MinX(1e30f), MinY(1e30f), MaxX(-1e30f), MaxY(-1e30f), EpsilonX(0), EpsilonY(0), SwapEdgesTable(), EventVertices(256), LastVertex(), ChainsBelow(), ChainsAbove(), BaseLines(), PendingEnds(), Monotones(),
          MonoVertices(256), MonoStack(), Triangles(256), LeftVertices(), RightVertices(), ConvexShape(), TrianglesCutOff(0), ShapeCoherence(Coherence_Unknown), LeftCoherence(Coherence_Unknown),
          RightCoherence(Coherence_Unknown) {}

    void SetFillRule(FillRuleType rule) { FillRule = rule; }
    void SetDirOptimization(bool flag) { OptimizeDirection = flag; }
    void SetCoherenceOptimization(bool flag) { OptimizeCoherence = flag; }
    void SetMonotoneOptimization(bool flag) { OptimizeMonotones = flag; }
    void SetPilotTriangulation(bool flag) { PilotTriangulation = flag; }
    void SetStyleVisibility(UInt style, bool visible);
    void RemoveAll();
    void AddShape(const GCompoundShape &shape, int maxStyle);
    void Monotonize();
    void Monotonize(const GCompoundShape &shape, int maxStyle);
    void SortMonotonesByStyle();
    void TriangulateMonotone(UInt idx);

    UInt GetNumVertices() const { return EventVertices.size(); }
    UInt GetNumMonotones() const { return Monotones.size(); }
    UInt GetNumTriangles() const { return Triangles.size(); }
    const GPointType &GetVertex(UInt i) const { return EventVertices[i]; }
    const MonotoneType &GetMonotone(UInt i) const { return Monotones[i]; }
    const TriangleType &GetTriangle(UInt i) const { return Triangles[i]; }

private:
    static bool activeChainLess(const MonoChainType *a, const MonoChainType *b) {
        if (a->xb != b->xb) return a->xb < b->xb;
        return a->xt < b->xt;
    }
    static bool intersectionLess(const IntersectionType &a, const IntersectionType &b) { return a.y < b.y; }
    static bool monoChainLess(const MonoChainType *a, const MonoChainType *b) { return a->ySort < b->ySort; }
    static bool styleLess(const MonotoneType &a, const MonotoneType &b) { return a.style < b.style; }
    static int startingMonotoneStyle(const ScanChainType *scan) { return scan->chain->rightAbove; }
    static int pendingMonotoneStyle(const PendingEndType *pe) { return pe->monotone ? pe->monotone->style : 0; }
    static bool isLeft(UInt vertex) { return (vertex & DirMask) != 0; }
    static Float distanceSquare(const GPointType &v1, const GPointType &v2) {
        Float dx = v2.x - v1.x;
        Float dy = v2.y - v1.y;
        return dx * dx + dy * dy;
    }

    Float calcX(const EdgeType *edge, Float y) const {
        const GPointType &v = Vertices[edge->lower];
        return v.x + (y - v.y) * edge->slope;
    }

    bool forwardMin(int i, int start) const;
    bool forwardMax(int i, int end) const;
    bool reverseMin(int i, int end) const;
    bool reverseMax(int i, int start) const;
    void buildEdgeList(UInt start, UInt numEdges, int step, UInt leftStyle, UInt rightStyle);
    void addPath(const GCompoundShape::SPath &path, int maxStyle);
    void decomposePath(const PathInfoType &path);
    UInt findElderStyle() const;
    void addStyles(const MonoChainType *chain);
    void setStyleBounds(const MonoChainType *chain);
    void perceiveStyles(const GPodVector<MonoChainType *> &aet);
    void setupIntersections();
    UInt nextScanbeam(Float yb, Float yt, UInt startIdx, UInt numStarting);
    UInt addEventVertex(const GPointType &v) {
        if (v.y > LastVertex.y || v.x > LastVertex.x) {
            LastVertex = v;
            EventVertices.add(LastVertex);
        }
        return EventVertices.size() - 1;
    }
    UInt addEventVertex(const MonoChainType *chain, Float y, bool force);
    MonotoneType *startMonotone(UInt style);
    UInt lastMonoVertex(const MonotoneType *m) const;
    static void resetMonotone(MonotoneType *m, UInt style) {
        m->start = 0;
        m->lastVertex = ~0U;
        m->prevVertex1 = ~0U;
        m->prevVertex2 = ~0U;
        m->style = style;
        m->lowerBase = 0;
    }
    void growMonotone(MonotoneType *m, UInt vertex);
    void growMonotone(MonotoneType *m, UInt left, UInt right) {
        if (left != ~0U) growMonotone(m, left | DirMask);
        if (right != ~0U) growMonotone(m, right & ~DirMask);
    }
    void growMonotoneAndConnect(ScanChainType *scan, UInt vertex, bool flag);
    void removeLastMonoVertex(MonotoneType *m);
    void replaceMonotone(ScanChainType *scan, UInt style);
    void replaceMonotone(PendingEndType *pe, UInt style);
    void startMonotone(ScanChainType *scan, UInt vertex);
    void connectPendingToLeft(ScanChainType *scan, UInt targetVertex);
    void connectPendingToRight(ScanChainType *scan, UInt targetVertex);
    void connectStartingToLeft(ScanChainType *scan, BaseLineType *upperBase, UInt targetVertex);
    void connectStartingToRight(ScanChainType *scan, BaseLineType *upperBase, UInt targetVertex);
    void connectStartingToPending(ScanChainType *scan, BaseLineType *upperBase);
    void connectStarting(ScanChainType *scan, BaseLineType *upperBase);
    void addPendingEnd(ScanChainType *scan1, ScanChainType *scan2, Float y);
    UInt nextChainInBundle(UInt below, UInt above, UInt vertex) const;
    void sweepScanbeam(const GPodVector<MonoChainType *> &aet, Float yb);
    void swapChains(UInt start, UInt end);
    void processInterior(Float yb, Float yt, UInt perceiveFlag);
    void optimizeDirection();
    void prepareChainsAndScanbeams();
    Float triangleCrossProduct(UInt v1, UInt v2, UInt v3) const { return GMath2D::CrossProduct(EventVertices[v1 & ~DirMask], EventVertices[v2 & ~DirMask], EventVertices[v3 & ~DirMask]); }
    void addTriangle(const TriangleType &tri) {
        if (tri.v1 != tri.v2 && tri.v2 != tri.v3 && tri.v3 != tri.v1) Triangles.add(tri);
    }
    void addTriangle(UInt v1, UInt v2, UInt v3);
    bool addTrianglePilot(UInt v1, UInt v2, UInt v3);
    bool shapeCoherent(UInt vertex);
    void findMaxDiameter(UInt *v1, UInt *v2) const;
    void triangulateCoherentCurve();
    void triangulateConvexShape();
    void processCoherentShape();
    void createCoherentNucleus(UInt v1, UInt v2, UInt v3);
    bool triangulateMonotonePilot(UInt idx);
    void triangulateMonotoneRegular(UInt idx);

    FillRuleType FillRule;
    bool OptimizeDirection;
    bool OptimizeCoherence;
    bool OptimizeMonotones;
    bool PilotTriangulation;
    bool SwapCoordinates;
    GPodVector<UInt> HistHor;
    GPodVector<UInt> HistVer;
    GPodVector<bool> VisibleStyles;
    GPodBVector<GPointType, 10> Vertices;
    GPodBVector<PathInfoType> Paths;
    GPodBVector<EdgeType, 10> Edges;
    GPodBVector<MonoChainType> MonoChains;
    GPodVector<MonoChainType *> MonoChainsSorted;
    GPodBVector<UInt, 10> Scanbeams;
    GPodVector<MonoChainType *> ActiveChains;
    GPodVector<MonoChainType *> InteriorChains;
    GPodVector<UInt> ValidChains;
    GPodVector<UInt> InteriorOrder;
    GPodBVector<IntersectionType> Intersections;
    GPodVector<int> StyleCounts;
    UInt MinStyle;
    UInt MaxStyle;
    Float MinX;
    Float MinY;
    Float MaxX;
    Float MaxY;
    Float EpsilonX;
    Float EpsilonY;
    GPodVector<UInt> SwapEdgesTable;
    GPodBVector<GPointType, 10> EventVertices;
    GPointType LastVertex;
    GPodVector<ScanChainType> ChainsBelow;
    GPodVector<ScanChainType> ChainsAbove;
    GPodBVector<BaseLineType, 4> BaseLines;
    GPodBVector<PendingEndType> PendingEnds;
    GPodBVector<MonotoneType> Monotones;
    GPodBVector<MonoVertexType, 10> MonoVertices;
    GPodBVector<UInt, 8> MonoStack;
    GPodBVector<TriangleType, 10> Triangles;
    GPodBVector<UInt, 8> LeftVertices;
    GPodBVector<UInt, 8> RightVertices;
    GPodBVector<UInt, 8> ConvexShape;
    UInt TrianglesCutOff;
    Coherence_e ShapeCoherence;
    Coherence_e LeftCoherence;
    Coherence_e RightCoherence;
};

#endif
