#ifdef NON_MATCHING
// 0x800E3470, size 0x3D0, line 78. Compiles, but does not match the original code.
bool zIWallNet::GetWallNetNavHandleOutsideCases(const zWallNetPosition *start, const zWallNetPosition *destination, float boundRadius, zWallNetNav &oNav) {
    if (!start->IsOnWallNet()) {
        if (!destination->IsOnWallNet()) {
            oNav.edgeID = 4097;
            oNav.edgeWallNet = 0;
            oNav.triID = 255;
            oNav.triWallNet = 0;
            oNav.validSolutionFound = true;
            oNav.destinationIsOnDirectPath = true;
            oNav.startIsOutsideOfWallNet = true;
            oNav.destIsOutsideOfWallNet = true;
            oNav.curDest = destination->curPos;
            int t1 = ((*(unsigned char *)((char *)&oNav + 0x2c) | 120) >> 7) & 1;
            if (t1) {
                oNav.dir.x = destination->curPos.x - start->curPos.x;
                oNav.dir.y = destination->curPos.y - start->curPos.y;
                oNav.dir.z = destination->curPos.z - start->curPos.z;
                oNav.dir.y = 0.0f;
                float t2 = (oNav.dir.z * oNav.dir.z + (oNav.dir.x * oNav.dir.x + 0.0f * 0.0f)) * xrsqrt(oNav.dir.z * oNav.dir.z + (oNav.dir.x * oNav.dir.x + 0.0f * 0.0f));
                if (t2 < 1e-05f) {
                    oNav.dir = xVec3::m_Null;
                } else {
                    oNav.dir.x *= 1.0f / t2;
                    oNav.dir.y *= 1.0f / t2;
                    oNav.dir.z *= 1.0f / t2;
                }
                oNav.dist = t2;
            }
            return true;
        }
        oNav.edgeID = 4097;
        oNav.edgeWallNet = 0;
        oNav.triID = 255;
        oNav.triWallNet = 0;
        oNav.validSolutionFound = true;
        oNav.destinationIsOnDirectPath = false;
        oNav.startIsOutsideOfWallNet = true;
        oNav.destIsOutsideOfWallNet = false;
        if (start->curWallNet) {
            xVec3 edgeNormal;
            start->curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)start, oNav.curDest, edgeNormal);
        } else {
            xVec3 edgeNormal_2;
            destination->curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)start, oNav.curDest, edgeNormal_2);
        }
        oNav.dir.x = oNav.curDest.x - start->curPos.x;
        oNav.dir.y = oNav.curDest.y - start->curPos.y;
        oNav.dir.z = oNav.curDest.z - start->curPos.z;
        oNav.dir.y = 0.0f;
        float t3 = (oNav.dir.z * oNav.dir.z + (oNav.dir.x * oNav.dir.x + 0.0f * 0.0f)) * xrsqrt(oNav.dir.z * oNav.dir.z + (oNav.dir.x * oNav.dir.x + 0.0f * 0.0f));
        if (t3 < 1e-05f) {
            oNav.dir = xVec3::m_Null;
        } else {
            oNav.dir.x *= 1.0f / t3;
            oNav.dir.y *= 1.0f / t3;
            oNav.dir.z *= 1.0f / t3;
        }
        oNav.dist = t3 + (0.01f + boundRadius);
        oNav.curDest.x = oNav.dir.x * oNav.dist + start->curPos.x;
        oNav.curDest.y = oNav.dir.y * oNav.dist + start->curPos.y;
        oNav.curDest.z = oNav.dir.z * oNav.dist + start->curPos.z;
        return true;
    }
    if (!destination->IsOnWallNet()) {
        zWallNetPosition insideDest;
        __ct__16zWallNetPositionFRC16zWallNetPosition(&insideDest, (void *)destination);
        insideDest.MakeValidByMovingInside(0.01f + boundRadius);
        zIWallNet::GetWallNetNav(start, &insideDest, boundRadius, oNav);
        oNav.destIsOutsideOfWallNet = true;
        __dt__16zWallNetPositionFv(&insideDest, -1);
        return true;
    }
    return false;
}
#endif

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

#ifdef NON_MATCHING
// 0x800E4950, size 0x3F4, line 565. Compiles, but does not match the original code.
bool zIWallNet::IntersectsSweptCircle(const zWallNet *wallNet, const zWallNetPosition *swcStart, const xVec3 *swcDir, float swcRadius, float swcDistance, zWallNetCollis &collis) {
    if (!swcStart->IsOnWallNet()) {
        collis.hitIt = false;
        collis.consumed = true;
        return false;
    }
    int t1 = swcStart->curTriangleId;
    zSweptCircle swc;
    swc.PrepareXZ(*(const xVec3 *)swcStart, swcRadius, *swcDir, swcDistance);
    int searchTriangles[256];
    int searchTrianglesFront = 0;
    int searchTrianglesBack;
    int isInSearchTriangles[256];
    memset(isInSearchTriangles, 0, 1024);
    searchTriangles[0] = t1;
    searchTrianglesBack = 1;
    isInSearchTriangles[t1] = 1;
    collis.movableDist = swcDistance;
    swcRadius = 1.0f;
    int *v1 = searchTriangles + 1;
    while (searchTrianglesBack > searchTrianglesFront) {
        int curSearchTriangle = searchTriangles[searchTrianglesFront];
        zSweptCircle tempSwc;
        swcDir = (const xVec3 *)*(int *)((char *)&swc + 0x4);
        *((int *)&tempSwc) = *((int *)&swc);
        *(int *)((char *)&tempSwc + 0x4) = (int)swcDir;
        tempSwc.radius = swc.radius;
        tempSwc.dist = swc.dist;
        tempSwc.dir = swc.dir;
        tempSwc.end = swc.end;
        tempSwc.left = swc.left;
        tempSwc.curDist = swc.curDist;
        tempSwc.curEnd = swc.curEnd;
        tempSwc.hitSomething = swc.hitSomething;
        tempSwc.contactPoint = swc.contactPoint;
        int i = 0;
        int *v2;
        for (v2 = v1; i < 3; i++) {
            if (wallNet->TriEdgeIntersectsSweptCircle(&wallNet->wallNetAsset->triangles[curSearchTriangle], i, tempSwc)) {
                unsigned char t2 = wallNet->wallNetAsset->connections->conx[i + (curSearchTriangle << 2)];
                if ((int)t2 == 255) {
                    swc.hitSomething = true;
                    collis.consumed = true;
                    collis.hitIt = true;
                    collis.wallNet = (zWallNet *)wallNet;
                    collis.sweepDist = swcDistance;
                    collis.triIDs[collis.numberOfCollisions] = curSearchTriangle;
                    collis.edgeIDs[collis.numberOfCollisions] = *(unsigned short *)((char *)wallNet->wallNetAsset->triangles + (i * 2 + (curSearchTriangle << 3)));
                    if (collis.calculateNormal) {
                        unsigned int t3 = collis.numberOfCollisions;
                        float t4 = (wallNet->wallNetAsset->vertices[wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].dstVertex].x - wallNet->wallNetAsset->vertices[wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].srcVertex].x) * (swcRadius / wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].lengthXZ);
                        float t5 = (wallNet->wallNetAsset->vertices[wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].dstVertex].z - wallNet->wallNetAsset->vertices[wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].srcVertex].z) * (swcRadius / wallNet->wallNetAsset->edges[wallNet->wallNetAsset->triangles[curSearchTriangle].edges[i]].lengthXZ);
                        if ((wallNet->wallNetAsset->triangles[curSearchTriangle].flags & (1 << i)) > 0) {
                            collis.collisionNormals[t3].x = -t5;
                            collis.collisionNormals[t3].y = 0.0f;
                            collis.collisionNormals[t3].z = t4;
                        } else {
                            collis.collisionNormals[t3].x = t5;
                            collis.collisionNormals[t3].y = 0.0f;
                            collis.collisionNormals[t3].z = -t4;
                        }
                    }
                    if (collis.calculateExactPoint) {
                        unsigned int t6 = collis.numberOfCollisions;
                        float t7 = tempSwc.contactPoint.y;
                        collis.collisionPoints[t6].x = tempSwc.contactPoint.x;
                        collis.collisionPoints[t6].y = 0.0f;
                        collis.collisionPoints[t6].z = t7;
                    }
                    collis.collisionDist[collis.numberOfCollisions] = tempSwc.curDist;
                    if (tempSwc.curDist < collis.movableDist) {
                        collis.movableDist = tempSwc.curDist;
                        collis.closestCollision = collis.numberOfCollisions;
                        if (collis.calculateExactPoint) {
                            float t8 = tempSwc.curEnd.y;
                            collis.endPoint.x = tempSwc.curEnd.x;
                            collis.endPoint.y = 0.0f;
                            collis.endPoint.z = t8;
                        }
                    }
                    collis.numberOfCollisions++;
                } else if (!isInSearchTriangles[t2]) {
                    *v2 = t2;
                    v2++;
                    searchTrianglesBack++;
                    isInSearchTriangles[t2] = 1;
                }
            }
        }
        searchTrianglesFront++;
        v1 = v2;
    }
    if (swc.hitSomething) {
        return true;
    }
    float t9 = swc.curEnd.y;
    collis.endPoint.x = swc.curEnd.x;
    collis.endPoint.y = 0.0f;
    collis.endPoint.z = t9;
    collis.sweepDist = swcDistance;
    collis.movableDist = swcDistance;
    collis.hitIt = false;
    collis.consumed = true;
    return false;
}
#endif
