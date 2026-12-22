// 0x800E3470, size 0x3D0, line 78
// TODO: bool zIWallNet::GetWallNetNavHandleOutsideCases(const zWallNetPosition *, const zWallNetPosition *, float, zWallNetNav &)
//   locals: xVec3 edgeNormal; zWallNetPosition insideDest

// 0x800E3840, size 0x508, line 158
// TODO: void zIWallNet::GetWallNetNav(const zWallNetPosition *, const zWallNetPosition *, float, zWallNetNav &)
//   locals: zWallNetFrustumXZ searchFrustum; int curSearchTriangle; int prevEdgeId; int curEdgeID

// 0x800E3D80, size 0x1B8, line 335
// TODO: bool zIWallNet::IntersectsLine(const zWallNet *, const zWallNetPosition *, const xVec3 *, zWallNetCollis &)
//   locals: int lineStartTriId; xVec3 *startPos; int curSearchTriangle; int nextSearchTriangle; xVec3 triCollPoint; int sp
//           tEdgeIndex; int collisEdgeID

// 0x800E48F0, size 0x54, line 415
bool zIWallNet::IntersectsLine(const zWallNet *a0, const zWallNetPosition *a1, const xVec3 *a2, float a3, zWallNetCollis &a4) {
    xVec3 lineEnd;
    float t1 = a2->y;
    float t2 = a2->z;
    lineEnd.x = a2->x * a3 + a1->curPos.x;
    lineEnd.y = t1 * a3 + a1->curPos.y;
    lineEnd.z = t2 * a3 + a1->curPos.z;
    return zIWallNet::IntersectsLine(a0, a1, &lineEnd, a4);
}

// 0x800E4950, size 0x3F4, line 565
// TODO: bool zIWallNet::IntersectsSweptCircle(const zWallNet *, const zWallNetPosition *, const xVec3 *, float, float, zWallNetCollis &)
//   locals: zSweptCircle swc; int searchTriangles[256]; int searchTrianglesFront; int searchTrianglesBack; int isInSearchT
//           riangles[256]; zSweptCircle tempSwc; int curSearchTriangle; int i
