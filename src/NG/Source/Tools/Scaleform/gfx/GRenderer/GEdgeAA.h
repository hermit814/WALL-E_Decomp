#ifndef INC_GEDGEAA_H
#define INC_GEDGEAA_H

#include "GContainers.h"
#include "GMath2D.h"

// Adds a border of transparent triangles to a triangulated mesh. An edge is
// addressed by one number: the index of the triangle * 4 + the edge in it.
class GEdgeAA {
public:
    enum AA_Method { AA_OuterEdges, AA_AllEdges, AA_AllTriangles };

    struct VertexType {
        Float x, y;
        int id;

        VertexType() {}
        VertexType(Float _x, Float _y) : x(_x), y(_y), id(-1) {}
    };

    struct TriangleType {
        UInt v1, v2, v3;
    };

    GEdgeAA() : Vertices(), Edges(), MeshTriangles(), EdgeIdx(), FanEdges(), TmpStarVer(), Triangles() {}

    void Clear();
    void AddVertex(const GPointType &v);
    void AddTriangle(UInt v1, UInt v2, UInt v3, UInt style);
    void ProcessEdges(Float width, AA_Method aaMethod);
    void SortTrianglesByStyle();

    static Float GetIntersectionMiterLimit() { return 2.5f; }
    UInt GetNumVertices() const { return Vertices.size(); }
    const VertexType &GetVertex(UInt i) const { return Vertices[i]; }
    UInt GetNumTriangles() const { return Triangles.size(); }
    const TriangleType &GetTriangle(UInt i) const { return Triangles[i]; }

private:
    struct EdgeType {
        UInt v1, v2;
        UInt tri;
    };

    struct MeshTriType {
        UInt iniVer[3];
        UInt newVer[3];
        UInt startEdge;
        int adjTri[3];
        int extVer[3];
        char edgeStat[3];
        int style;
    };

    class EdgeIdxLess {
    public:
        EdgeIdxLess(const GPodBVector<VertexType> &ver, const GPodBVector<EdgeType> &edges) : Vertices(ver), Edges(edges) {}
        bool operator()(UInt a, UInt b) const {
            const EdgeType &ea = Edges[a];
            const EdgeType &eb = Edges[b];
            if (ea.v1 != eb.v1) return ea.v1 < eb.v1;
            return ea.v2 < eb.v2;
        }

    private:
        const GPodBVector<VertexType> &Vertices;
        const GPodBVector<EdgeType> &Edges;
    };

    class EdgeLess {
    public:
        EdgeLess(const GPodBVector<VertexType> &ver, const GPodBVector<EdgeType> &edges) : Vertices(ver), Edges(edges) {}
        bool operator()(UInt a, const EdgeType &eb) const {
            const EdgeType &ea = Edges[a];
            if (ea.v1 != eb.v1) return ea.v1 < eb.v1;
            return ea.v2 < eb.v2;
        }

    private:
        const GPodBVector<VertexType> &Vertices;
        const GPodBVector<EdgeType> &Edges;
    };

    class TriangleLess {
    public:
        TriangleLess(const GPodBVector<VertexType> &ver) : Vertices(ver) {}
        bool operator()(const TriangleType &a, const TriangleType &b) const {
            int a1 = Vertices[a.v1].id;
            int a2 = Vertices[a.v2].id;
            int b1 = Vertices[b.v1].id;
            int b2 = Vertices[b.v2].id;
            if (a1 != b1) return a1 < b1;
            if (a2 != b2) return a2 < b2;
            return Vertices[a.v3].id < Vertices[b.v3].id;
        }

    private:
        const GPodBVector<VertexType> &Vertices;
    };

    static UInt triangleNextIdx(UInt edge, UInt delta) { return (edge & ~3) | VertexIdx[(edge & 3) + delta]; }
    int adjacentTriangle(int edge) const { return MeshTriangles[edge >> 2].adjTri[edge & 3]; }
    const VertexType &triangleVertex(UInt edge, UInt delta) const { return Vertices[MeshTriangles[edge >> 2].iniVer[VertexIdx[(edge & 3) + delta]]]; }
    UInt triangleNewVerIdx(UInt edge) const { return MeshTriangles[edge >> 2].newVer[edge & 3]; }
    UInt triangleNewVerIdx(UInt edge, UInt delta) const { return MeshTriangles[edge >> 2].newVer[VertexIdx[(edge & 3) + delta]]; }

    void buildAdjacencyTable();
    int findAdjacentTriangle(UInt edge) const;
    bool buildEdgesFan(UInt start);
    void calcIntersectionPoint(Float width, Float miterLimit, UInt edge1, UInt edge2, Float *x, Float *y) const;
    void correctCrossIntersection(const VertexType &v0, const MeshTriType &tri, UInt edge, VertexType *ver, Float k) const;

    GPodBVector<VertexType> Vertices;
    GPodBVector<EdgeType> Edges;
    GPodBVector<MeshTriType> MeshTriangles;
    GPodVector<UInt> EdgeIdx;
    GPodBVector<int> FanEdges;
    GPodBVector<UInt> TmpStarVer;
    GPodBVector<TriangleType> Triangles;

    static const UInt VertexIdx[6];
};

#endif
