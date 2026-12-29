// zWallNet.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// functions of zWallNet.h
// 0x800E3D60, size 0x14, line 108
zWallNetTriangle *zWallNet::GetTriangle(int triIdx) const { return &wallNetAsset->triangles[triIdx]; }

// 0x800E3F40, size 0x1E8, line 110
inline bool zWallNet::IsInTriangleXZ(const zWallNetTriangle *tri, const xVec3 &pos) const
{
    if (!IsOnSideOfEdgeXZ(tri->edges[0], pos, TriangleIsOnLeftOfEdge(tri, 0)))
        return false;
    if (!IsOnSideOfEdgeXZ(tri->edges[1], pos, TriangleIsOnLeftOfEdge(tri, 1)))
        return false;
    if (!IsOnSideOfEdgeXZ(tri->edges[2], pos, TriangleIsOnLeftOfEdge(tri, 2)))
        return false;
    return true;
}
bool zWallNet::IsInTriangleXZ(int triIdx, const xVec3 &pos) const { return IsInTriangleXZ(GetTriangle(triIdx), pos); }

// 0x800E4810, size 0xDC, line 130
inline void zWallNet::GetTriEdgeNormal(const zWallNetTriangle *tri, int triEdgeIdx, xVec3 &normal) const
{
    const zWallNetEdge *edge = GetEdge(tri->edges[triEdgeIdx]);
    const xVec3 *src = GetVertex(edge->srcVertex);
    const xVec3 *dst = GetVertex(edge->dstVertex);
    xVec3 dir;
    dir.Sub(*dst, *src);
    dir.Scale(1.0f / edge->lengthXZ);
    if (TriangleIsOnLeftOfEdge(tri, triEdgeIdx))
        normal.assign(-dir.z, 0.0f, dir.x);
    else
        normal.assign(dir.z, 0.0f, -dir.x);
}
void zWallNet::GetTriEdgeNormal(int triIdx, int triEdgeIdx, xVec3 &normal) const { GetTriEdgeNormal(GetTriangle(triIdx), triEdgeIdx, normal); }

// 0x800E4150, size 0x6B4, line 420
int zWallNet::GetConnectedTriangleIDOnPathXZ(int triIdx, const xVec3 &start, const xVec3 &end, int &triEdgeIdx, xVec3 &intersection) const
{




    const zWallNetTriangle *tri = GetTriangle(triIdx);




    bool isOnLeft = TriangleIsOnLeftOfEdge(tri, 0);
    if (IsOnSideOfEdgeXZ(tri->edges[0], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[0], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[0], start, end, intersection))
    {
        triEdgeIdx = 0;
        return GetTriConx(triIdx, 0);
    }


    isOnLeft = TriangleIsOnLeftOfEdge(tri, 1);
    if (IsOnSideOfEdgeXZ(tri->edges[1], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[1], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[1], start, end, intersection))
    {
        triEdgeIdx = 1;
        return GetTriConx(triIdx, 1);
    }


    isOnLeft = TriangleIsOnLeftOfEdge(tri, 2);
    if (IsOnSideOfEdgeXZ(tri->edges[2], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[2], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[2], start, end, intersection))
    {
        triEdgeIdx = 2;
        return GetTriConx(triIdx, 2);
    }



    triEdgeIdx = 3;
    return 255;
}
