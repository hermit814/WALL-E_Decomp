#include "GEdgeAA.h"

const UInt GEdgeAA::VertexIdx[6] = { 0, 1, 2, 0, 1, 2 };

void GEdgeAA::AddVertex(const GPointType &v) {
    VertexType ver;
    ver.x = v.x;
    ver.y = v.y;
    ver.id = -1;
    Vertices.add(ver);
}

void GEdgeAA::AddTriangle(UInt v1, UInt v2, UInt v3, UInt style) {
    MeshTriType tri;
    EdgeType edge;

    tri.iniVer[0] = v1;
    tri.iniVer[1] = v2;
    tri.iniVer[2] = v3;
    tri.newVer[0] = v1;
    tri.newVer[1] = v2;
    tri.newVer[2] = v3;
    tri.startEdge = Edges.size();
    tri.adjTri[0] = tri.adjTri[1] = tri.adjTri[2] = -1;
    tri.extVer[0] = tri.extVer[1] = tri.extVer[2] = -1;
    tri.edgeStat[0] = tri.edgeStat[1] = tri.edgeStat[2] = 0;
    tri.style = style;

    edge.v1 = v1;
    edge.v2 = v2;
    edge.tri = MeshTriangles.size() << 2;
    Edges.add(edge);
    edge.v1 = v2;
    edge.v2 = v3;
    edge.tri++;
    Edges.add(edge);
    edge.v1 = v3;
    edge.v2 = v1;
    edge.tri++;
    Edges.add(edge);
    MeshTriangles.add(tri);
}

void GEdgeAA::buildAdjacencyTable() {
    UInt i;

    EdgeIdx.allocate(Edges.size());
    for (i = 0; i < Edges.size(); i++) EdgeIdx[i] = i;
    EdgeIdxLess less(Vertices, Edges);
    GAlg::QuickSort(EdgeIdx, less);
    for (i = 0; i < MeshTriangles.size(); i++) {
        MeshTriType &tri = MeshTriangles[i];
        tri.adjTri[0] = findAdjacentTriangle(tri.startEdge);
        tri.adjTri[1] = findAdjacentTriangle(tri.startEdge + 1);
        tri.adjTri[2] = findAdjacentTriangle(tri.startEdge + 2);
    }
}

// Collects the edges around a vertex. The result is true for a closed fan.
bool GEdgeAA::buildEdgesFan(UInt start) {
    int first = start;
    int edge = first;
    int edge2;
    bool closed = false;
    int slow = 0x7FFFFFFF;
    UInt slowIdx = 0;

    FanEdges.removeAll();
    for (;;) {
        FanEdges.add(edge);
        edge2 = triangleNextIdx(edge, 2);
        FanEdges.add(edge2);
        if (edge == slow || edge2 == slow) {
            FanEdges.removeAll();
            return true;
        }
        edge = adjacentTriangle(edge2);
        if (edge == first) {
            closed = true;
            break;
        }
        if (edge < 0) break;
        slow = FanEdges[slowIdx++];
    }

    GAlg::ReverseContainer(FanEdges);
    if (closed) return true;

    for (;;) {
        edge = adjacentTriangle(first);
        if (edge < 0) break;
        FanEdges.add(edge);
        first = triangleNextIdx(edge, 1);
        FanEdges.add(first);
        if (edge == slow || first == slow) {
            FanEdges.removeAll();
            return true;
        }
        slow = FanEdges[slowIdx++];
    }
    return false;
}

void GEdgeAA::calcIntersectionPoint(Float width, Float miterLimit, UInt edge1, UInt edge2, Float *x, Float *y) const {
    VertexType a = triangleVertex(FanEdges[edge1], 0);
    VertexType b = triangleVertex(FanEdges[edge1], 1);
    VertexType c = triangleVertex(FanEdges[edge2], 0);
    VertexType d = triangleVertex(FanEdges[edge2], 1);
    Float xc = b.x;
    Float yc = b.y;
    Float dx1 = fabsf(a.x - b.x);
    Float dy1 = fabsf(a.y - b.y);
    Float dx2 = fabsf(c.x - d.x);
    Float dy2 = fabsf(c.y - d.y);
    Float epsilon = (dx1 + dy1 + dx2 + dy2) * 0.01f;

    GMath2D::CalcParallel(&a, &b, width);
    GMath2D::CalcParallel(&c, &d, width);
    if (GMath2D::CalcIntersection(a, b, c, d, x, y, epsilon)) {
        Float dist = GMath2D::CalcDistance(*x, *y, xc, yc);
        Float limit = fabsf(width) * miterLimit;
        if (dist > limit) {
            limit /= dist;
            *x = xc + (*x - xc) * limit;
            *y = yc + (*y - yc) * limit;
        }
    } else {
        if (dx1 + dy1 > dx2 + dy2) {
            *x = b.x;
            *y = b.y;
        } else {
            *x = c.x;
            *y = c.y;
        }
    }
}

// Moves the vertex if it lies behind the opposite edge
void GEdgeAA::correctCrossIntersection(const VertexType &v0, const MeshTriType &tri, UInt edge, VertexType *ver, Float k) const {
    const VertexType &a = Vertices[tri.newVer[VertexIdx[edge + 1]]];
    const VertexType &b = Vertices[tri.newVer[VertexIdx[edge + 2]]];
    if (GMath2D::CrossProduct(*ver, a, b) < -0.1) return;

    Float x, y;
    Float epsilon = (fabsf(v0.x - ver->x) + fabsf(v0.y - ver->y) + fabsf(a.x - b.x) + fabsf(a.y - b.y)) * 0.01f;
    if (GMath2D::CalcIntersection(v0, *ver, a, b, &x, &y, epsilon)) {
        x += (v0.x - x) * k;
        y += (v0.y - y) * k;
        ver->x = x;
        ver->y = y;
    }
}

int GEdgeAA::findAdjacentTriangle(UInt edge) const {
    EdgeType key;
    key.v1 = Edges[edge].v2;
    key.v2 = Edges[edge].v1;
    EdgeLess less(Vertices, Edges);
    UInt pos = GAlg::LowerBound(EdgeIdx, key, less);
    if (pos < EdgeIdx.size()) {
        const EdgeType &e = Edges[EdgeIdx[pos]];
        if (e.v1 == key.v1 && e.v2 == key.v2) return e.tri;
    }
    return -1;
}

void GEdgeAA::ProcessEdges(Float width, AA_Method aaMethod) {
    UInt i, j, k;

    Triangles.removeAll();
    buildAdjacencyTable();
    if (width >= 0) return;
    if (aaMethod == AA_OuterEdges) width *= 2;

    for (i = 0; i < MeshTriangles.size(); i++) {
        MeshTriType &tri = MeshTriangles[i];
        for (j = 0; j < 3; j++) {
            if (tri.edgeStat[j] & 1) continue;

            bool cyclic = buildEdgesFan((i << 2) + j);
            if (FanEdges.size() == 0) continue;
            if (cyclic && MeshTriangles[FanEdges[0] >> 2].style == MeshTriangles[FanEdges.last() >> 2].style) continue;

            Float x, y;
            UInt adjVal;
            TmpStarVer.removeAll();
            const VertexType &v0 = Vertices[tri.iniVer[j]];
            if (!cyclic) {
                // The outer vertex
                calcIntersectionPoint(-width, 10.0f, 0, FanEdges.size() - 1, &x, &y);
                UInt ver = Vertices.size();
                Vertices.add(VertexType(x, y));
                TmpStarVer.add(ver);
                adjVal = FanEdges[0];
                MeshTriangles[adjVal >> 2].extVer[VertexIdx[(adjVal & 3) + 1]] = ver;
                adjVal = FanEdges.last();
                MeshTriangles[adjVal >> 2].extVer[adjVal & 3] = ver;
            }

            if (aaMethod == AA_OuterEdges) continue;
            if (aaMethod == AA_AllEdges) {
                // One new vertex for all neighbours of the same style
                UInt start, end;
                start = 0;
                while (start < FanEdges.size()) {
                    const MeshTriType &first = MeshTriangles[FanEdges[start] >> 2];
                    for (end = start + 1; end < FanEdges.size(); end++) {
                        if (first.style != MeshTriangles[FanEdges[end] >> 2].style) break;
                    }
                    calcIntersectionPoint(width, 10.0f, start, end - 1, &x, &y);
                    UInt ver = Vertices.size();
                    Vertices.add(VertexType(x, y));
                    TmpStarVer.add(ver);
                    VertexType &newVertex = Vertices.last();
                    for (k = start; k < end; k += 2) {
                        adjVal = triangleNextIdx(FanEdges[k], 1);
                        MeshTriType &t = MeshTriangles[adjVal >> 2];
                        correctCrossIntersection(Vertices[tri.iniVer[j]], t, adjVal & 3, &newVertex, 0.25f);
                        t.newVer[adjVal & 3] = ver;
                        t.edgeStat[adjVal & 3] |= 1;
                    }
                    start = end;
                }
            } else {
                // Every triangle becomes smaller
                for (k = 0; k < FanEdges.size(); k += 2) {
                    adjVal = triangleNextIdx(FanEdges[k], 1);
                    MeshTriType &t = MeshTriangles[FanEdges[k] >> 2];
                    UInt triVerIdx = adjVal & 3;
                    if (t.newVer[triVerIdx] == t.iniVer[triVerIdx]) {
                        VertexType v1 = Vertices[t.iniVer[0]];
                        VertexType v2 = Vertices[t.iniVer[1]];
                        VertexType v3 = Vertices[t.iniVer[2]];
                        if (GMath2D::ShrinkTriangle(&v1, &v2, &v3, width, 0.01f)) {
                            t.newVer[0] = Vertices.size();
                            Vertices.add(v1);
                            t.newVer[1] = Vertices.size();
                            Vertices.add(v2);
                            t.newVer[2] = Vertices.size();
                            Vertices.add(v3);
                        } else {
                            t.newVer[0] = t.newVer[1] = t.newVer[2] = Vertices.size();
                            Vertices.add(v1);
                        }
                    }
                    t.edgeStat[triVerIdx] |= 1;
                    TmpStarVer.add(t.newVer[triVerIdx]);
                }
            }

            // Triangulate the polygon around the vertex: always cut off the
            // vertex with the largest distance
            while (TmpStarVer.size() > 2) {
                UInt n = TmpStarVer.size();
                Float maxDist = 0;
                UInt maxIdx = 0;
                for (k = 0; k < n; k++) {
                    Float d = GMath2D::CalcDistance(Vertices[TmpStarVer[k]], v0);
                    if (d > maxDist) {
                        maxDist = d;
                        maxIdx = k;
                    }
                }
                UInt i1 = (maxIdx + n - 1) % n;
                UInt i2 = maxIdx;
                UInt i3 = (maxIdx + 1) % n;
                TriangleType t;
                t.v1 = TmpStarVer[i1];
                t.v2 = TmpStarVer[i2];
                t.v3 = TmpStarVer[i3];
                Triangles.add(t);
                TmpStarVer.removeAt(maxIdx);
            }
        }
    }

    for (i = 0; i < MeshTriangles.size(); i++) {
        MeshTriType &tri = MeshTriangles[i];
        TriangleType t;
        if (tri.newVer[0] != tri.newVer[1] && tri.newVer[1] != tri.newVer[2] && tri.newVer[2] != tri.newVer[0]) {
            t.v1 = tri.newVer[0];
            t.v2 = tri.newVer[1];
            t.v3 = tri.newVer[2];
            Triangles.add(t);
        }

        for (j = 0; j < 3; j++) {
            Vertices[tri.newVer[j]].id = tri.style;
            if (tri.edgeStat[j] & 2) continue;

            int adj = tri.adjTri[j];
            int v1, v2, v3, v4;
            if (adj < 0) {
                // The border of the mesh
                v3 = tri.extVer[VertexIdx[j + 1]];
                v4 = tri.extVer[j];
                if (v3 >= 0 && v4 >= 0) {
                    v1 = triangleNewVerIdx((i << 2) | j);
                    v2 = triangleNewVerIdx((i << 2) | j, 1);
                    t.v1 = v1;
                    t.v2 = v2;
                    t.v3 = v4;
                    Triangles.add(t);
                    t.v1 = v4;
                    t.v2 = v2;
                    t.v3 = v3;
                    Triangles.add(t);
                }
            } else {
                // The border between two styles
                MeshTriType &tri2 = MeshTriangles[adj >> 2];
                if (tri2.style != tri.style || aaMethod == AA_AllTriangles) {
                    v1 = triangleNewVerIdx((i << 2) | j);
                    v2 = triangleNewVerIdx((i << 2) | j, 1);
                    v3 = triangleNewVerIdx(adj);
                    v4 = triangleNewVerIdx(adj, 1);
                    t.v1 = v1;
                    t.v2 = v2;
                    t.v3 = v4;
                    Triangles.add(t);
                    t.v1 = v4;
                    t.v2 = v2;
                    t.v3 = v3;
                    Triangles.add(t);
                    tri2.edgeStat[adj & 3] |= 2;
                }
            }
            tri.edgeStat[j] |= 2;
        }
    }
}

void GEdgeAA::SortTrianglesByStyle() {
    UInt i;
    for (i = 0; i < Triangles.size(); i++) {
        TriangleType &tri = Triangles[i];
        if (Vertices[tri.v2].id < Vertices[tri.v1].id) GAlg::SwapElements(tri.v2, tri.v1);
        if (Vertices[tri.v3].id < Vertices[tri.v2].id) GAlg::SwapElements(tri.v3, tri.v2);
        if (Vertices[tri.v2].id < Vertices[tri.v1].id) GAlg::SwapElements(tri.v2, tri.v1);
    }
    GAlg::QuickSort(Triangles, TriangleLess(Vertices));
}
