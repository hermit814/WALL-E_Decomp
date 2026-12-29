// zWallNet_RT03.h.cpp: written by hand, 1 of 1 functions match the original (REV0).

// functions of zWallNet.h (WAD03)
// 0x801D39F0, size 0x61C, line 384
int zWallNet::GetConnectedTriangleIDOnPathXZ(int triIdx, const xVec3 &start, const xVec3 &end) const
{




    const zWallNetTriangle *tri = GetTriangle(triIdx);




    bool isOnLeft = TriangleIsOnLeftOfEdge(tri, 0);
    if (IsOnSideOfEdgeXZ(tri->edges[0], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[0], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[0], start, end))
        return GetTriConx(triIdx, 0);

    isOnLeft = TriangleIsOnLeftOfEdge(tri, 1);
    if (IsOnSideOfEdgeXZ(tri->edges[1], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[1], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[1], start, end))
        return GetTriConx(triIdx, 1);

    isOnLeft = TriangleIsOnLeftOfEdge(tri, 2);
    if (IsOnSideOfEdgeXZ(tri->edges[2], start, isOnLeft) && IsOnSideOfEdgeXZ(tri->edges[2], end, !isOnLeft)
        && EdgeIntersectsLineSegmentXZ(tri->edges[2], start, end))
        return GetTriConx(triIdx, 2);

    return 255;
}
