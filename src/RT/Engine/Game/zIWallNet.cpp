#ifdef NON_MATCHING
// 0x800E3470, size 0x3D0, line 78. Compiles, but does not match the original code.
bool zIWallNet::GetWallNetNavHandleOutsideCases(const zWallNetPosition *start, const zWallNetPosition *destination, float boundRadius, zWallNetNav &oNav) {
    xVec3 tmp1;
    xVec3 edgeNormal;
    zWallNetPosition insideDest;
    float t6;
    float t18;
    unsigned int t1;
    int t2;
    float t3;
    float t4;
    float t5;
    float t7;
    float t8;
    float t9;
    unsigned int t10;
    unsigned int t11;
    unsigned int t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    if (!start->IsOnWallNet()) {
        if (!destination->IsOnWallNet()) {
            t1 = *(unsigned char *)((char *)&oNav + 0x2c) | 120;
            oNav.edgeID = 4097;
            t2 = (t1 >> 7) & 1;
            oNav.edgeWallNet = 0;
            oNav.triID = 255;
            oNav.triWallNet = 0;
            *(unsigned char *)((char *)&oNav + 0x2c) = t1;
            oNav.curDest = destination->curPos;
            if (t2) {
                t3 = destination->curPos.x - start->curPos.x;
                oNav.dir.x = t3;
                t4 = t3 * t3 + 0.0f * 0.0f;
                oNav.dir.y = destination->curPos.y - start->curPos.y;
                t5 = destination->curPos.z - start->curPos.z;
                oNav.dir.y = 0.0f;
                oNav.dir.z = t5;
                t6 = t5 * t5 + t4;
                t7 = t6 * xrsqrt(t6);
                if (t7 < 1e-05f) {
                    oNav.dir = xVec3::m_Null;
                } else {
                    t8 = oNav.dir.y * (1.0f / t7);
                    t9 = oNav.dir.z * (1.0f / t7);
                    oNav.dir.x = oNav.dir.x * (1.0f / t7);
                    oNav.dir.y = t8;
                    oNav.dir.z = t9;
                }
                oNav.dist = t7;
            }
            return true;
        } else {
            t10 = *(unsigned char *)((char *)&oNav + 0x2c) | 64;
            oNav.edgeID = 4097;
            t11 = (t10 & -33) | 16;
            oNav.edgeWallNet = 0;
            t12 = t11 & -9;
            oNav.triID = 255;
            oNav.triWallNet = 0;
            *(unsigned char *)((char *)&oNav + 0x2c) = t12;
            if (start->curWallNet) {
                start->curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)start, oNav.curDest, edgeNormal);
            } else {
                destination->curWallNet->FindClosestBoundEdgeID(*(const xVec3 *)start, oNav.curDest, tmp1);
            }
            t13 = oNav.curDest.y;
            t14 = oNav.curDest.x - start->curPos.x;
            t15 = oNav.curDest.z;
            oNav.dir.x = t14;
            t16 = t14 * t14 + 0.0f * 0.0f;
            oNav.dir.y = t13 - start->curPos.y;
            t17 = t15 - start->curPos.z;
            oNav.dir.y = 0.0f;
            oNav.dir.z = t17;
            t18 = t17 * t17 + t16;
            t19 = t18 * xrsqrt(t18);
            if (t19 < 1e-05f) {
                oNav.dir = xVec3::m_Null;
            } else {
                t20 = oNav.dir.y * (1.0f / t19);
                t21 = oNav.dir.z * (1.0f / t19);
                oNav.dir.x = oNav.dir.x * (1.0f / t19);
                oNav.dir.y = t20;
                oNav.dir.z = t21;
            }
            t22 = oNav.dir.x;
            t23 = oNav.dir.y;
            t24 = oNav.dir.z;
            t25 = t19 + (0.01f + boundRadius);
            oNav.dist = t25;
            oNav.curDest.x = t22 * t25 + start->curPos.x;
            oNav.curDest.y = t23 * t25 + start->curPos.y;
            oNav.curDest.z = t24 * t25 + start->curPos.z;
            return true;
        }
    } else {
        if (!destination->IsOnWallNet()) {
            __ct__16zWallNetPositionFRC16zWallNetPosition(&insideDest, (void *)destination);
            insideDest.MakeValidByMovingInside(0.01f + boundRadius);
            zIWallNet::GetWallNetNav(start, &insideDest, boundRadius, oNav);
            oNav.destIsOutsideOfWallNet = true;
            __dt__16zWallNetPositionFv(&insideDest, -1);
            return true;
        }
        return false;
    }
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

// 0x800E4950, size 0x3F4, line 565
// TODO: bool zIWallNet::IntersectsSweptCircle(const zWallNet *, const zWallNetPosition *, const xVec3 *, float, float, zWallNetCollis &)
//   locals: zSweptCircle swc; int searchTriangles[256]; int searchTrianglesFront; int searchTrianglesBack; int isInSearchT
//           riangles[256]; zSweptCircle tempSwc; int curSearchTriangle; int i
