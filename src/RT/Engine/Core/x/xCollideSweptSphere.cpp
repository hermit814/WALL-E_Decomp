#ifdef NON_MATCHING
// 0x80024B80, size 0x124, line 109. Compiles, but does not match the original code.
void xSweptSpherePrepare(xSweptSphere &a0, const xVec3 &a1, const xVec3 &a2, float a3, float a4, int a5, unsigned int a6) {
    xCapsule tmpC;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    t1 = a1.x;
    t2 = a2.x * a3 + t1;
    t3 = a1.y;
    t4 = a1.z;
    t5 = a2.z;
    t6 = a2.y * a3 + t3;
    a0.detect_initial_penetration = false;
    t7 = t5 * a3 + t4;
    a0.xEntFilterFlags = a6;
    a0.jsp = 0;
    a0.type = (xCollideSphereHitType)0;
    a0.start = a1;
    a0.end.x = t2;
    a0.end.y = t6;
    a0.end.z = t7;
    a0.radius = a4;
    a0.optr = 0;
    a0.mptr = 0;
    a0.triInfo = 0;
    a0.surfaceID = 0x0ULL;
    a0.worldNormal.x = 0.0f;
    a0.worldNormal.y = 0.0f;
    a0.worldNormal.z = 0.0f;
    a0.worldContact.x = 0.0f;
    a0.worldContact.y = 0.0f;
    a0.worldContact.z = 0.0f;
    a0.dist = a3;
    if ((float)(double)a3 < 0.0001f) {
        a0.dist = 0.0f;
        a0.curdist = 0.0f;
    } else {
        a0.dir = a2;
        a0.curdist = (float)(double)a3;
        a0.init_collide = false;
        a0.detect_initial_penetration = false;
        tmpC.start.x = t1;
        tmpC.start.y = t3;
        tmpC.start.z = t4;
        tmpC.end.x = t2;
        tmpC.end.y = t6;
        tmpC.end.z = t7;
        tmpC.r = a4;
        xBoxInitBoundCapsule(&a0.box, &tmpC);
        a0.chkby = a5;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80024CB0, size 0x240, line 163. Compiles, but does not match the original code.
void xSweptSpherePrepare(xSweptSphere *a0, const xVec3 *a1, const xVec3 *a2, float a3, int a4, unsigned int a5) {
    xCapsule tmpC;
    float t1 = a2->y - a1->y;
    float t2 = a2->x - a1->x;
    float t3 = t1 * t1;
    float t4 = a2->z - a1->z;
    a0->xEntFilterFlags = a5;
    float t5 = t2 * t2 + t3;
    a0->jsp = 0;
    float t6 = t4 * t4 + t5;
    a0->type = (xCollideSphereHitType)0;
    a0->start = *a1;
    a0->end = *a2;
    a0->radius = a3;
    a0->optr = 0;
    a0->mptr = 0;
    a0->triInfo = 0;
    a0->surfaceID = 0x0ULL;
    a0->worldNormal.x = 0.0f;
    a0->worldNormal.y = 0.0f;
    a0->worldNormal.z = 0.0f;
    a0->worldContact.x = 0.0f;
    a0->worldContact.y = 0.0f;
    a0->worldContact.z = 0.0f;
    a0->dir.x = t2;
    a0->dir.y = t1;
    a0->dir.z = t4;
    float v1;
    if (t6 < 9.9999994e-11f) {
        v1 = 0.0f;
    } else {
        float t7 = t6 * xrsqrt(t6);
        float t8 = 1.0f / t7;
        a0->dir.x = a0->dir.x * t8;
        a0->dir.y = a0->dir.y * t8;
        a0->dir.z = a0->dir.z * t8;
        v1 = t7;
    }
    float t9 = (float)(double)v1;
    a0->dist = v1;
    if (t9 < 0.0001f) {
        a0->dist = 0.0f;
        a0->curdist = 0.0f;
    } else {
        a0->curdist = t9;
        float t10 = a1->x;
        a0->init_collide = false;
        float t11 = a1->y;
        a0->detect_initial_penetration = false;
        float t12 = a1->z;
        float t13 = a2->x;
        float t14 = a2->y;
        float t15 = a2->z;
        tmpC.start.x = t10;
        tmpC.start.y = t11;
        tmpC.start.z = t12;
        tmpC.end.x = t13;
        tmpC.end.y = t14;
        tmpC.end.z = t15;
        tmpC.r = a3;
        xBoxInitBoundCapsule(&a0->box, &tmpC);
        a0->v[0].x = 0.0f;
        a0->v[0].y = 0.0f;
        a0->v[0].z = 0.0f;
        a0->v[1].x = 0.0f;
        a0->v[1].y = 0.0f;
        a0->v[1].z = 0.0f;
        a0->v[2].x = 0.0f;
        a0->v[2].y = 0.0f;
        a0->v[2].z = 0.0f;
        a0->chkby = a4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80024F00, size 0x520, line 232. Compiles, but does not match the original code.
void xSweptSphereGetResults(xSweptSphere *sws) {
    xVec3 in_plane;
    xVec3 tanplane;
    float t17;
    float t19;
    float t29;
    float t9;
    bool t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float n1;
    float n2;
    float n3;
    float n4;
    float n5;
    float n6;
    float t10;
    float n7;
    float n8;
    float n9;
    float t11;
    float n10;
    float n11;
    float n12;
    float t12;
    float t13;
    float t14;
    float n14;
    float n13;
    float n15;
    float t15;
    float t16;
    float n16;
    float n17;
    float n18;
    float n19;
    float t18;
    float n20;
    float n21;
    float n22;
    float n23;
    float n25;
    float n24;
    float t20;
    float t21;
    float t22;
    float t23;
    float n26;
    float n27;
    float n28;
    float n30;
    float n29;
    float n31;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    float n32;
    float n33;
    float n34;
    float t30;
    float n35;
    float n36;
    float n37;
    float n38;
    float n39;
    float n40;
    t1 = sws->init_collide;
    sws->hitIt = 0;
    if (!t1 && sws->dist != 0.0f && sws->curdist != sws->dist) {
        t2 = sws->dir.y * sws->curdist + sws->start.y;
        t3 = sws->dir.x * sws->curdist + sws->start.x;
        t4 = t2 - sws->worldContact.y;
        t5 = t3 - sws->worldContact.x;
        t6 = sws->dir.z * sws->curdist + sws->start.z;
        t7 = t5 * t5 + t4 * t4;
        t8 = t6 - sws->worldContact.z;
        n1 = t3;
        n2 = t2;
        n3 = t6;
        n4 = t5;
        n5 = t4;
        n6 = t8;
        sws->hitIt = 1;
        sws->worldPos.x = n1;
        t9 = t8 * t8 + t7;
        sws->worldPos.y = n2;
        t10 = t9 - 1.0f;
        sws->worldPos.z = n3;
        sws->worldNormal.x = n4;
        sws->worldNormal.y = n5;
        sws->worldNormal.z = n6;
        if (fabsf(t10) <= 1e-05f) {
            n7 = t5;
            n8 = t4;
            n9 = t8;
            sws->worldNormal.x = n7;
            sws->worldNormal.y = n8;
            sws->worldNormal.z = n9;
        } else {
            if (fabsf(t9) <= 1e-05f) {
                sws->worldNormal.x = 0.0f;
                sws->worldNormal.y = 1.0f;
                sws->worldNormal.z = 0.0f;
            } else {
                t11 = 1.0f / (t9 * xrsqrt(t9));
                n10 = sws->worldNormal.x * t11;
                n11 = sws->worldNormal.y * t11;
                n12 = sws->worldNormal.z * t11;
                sws->worldNormal.x = n10;
                sws->worldNormal.y = n11;
                sws->worldNormal.z = n12;
            }
        }
        t12 = sws->dir.z * sws->worldNormal.x - sws->worldNormal.z * sws->dir.x;
        t13 = sws->dir.y * sws->worldNormal.z - sws->worldNormal.y * sws->dir.z;
        t14 = t12 * t12;
        n14 = t13;
        n13 = t12;
        n15 = sws->dir.x * sws->worldNormal.y - sws->worldNormal.x * sws->dir.y;
        tanplane.y = n13;
        t15 = sws->dir.x * sws->worldNormal.y - sws->worldNormal.x * sws->dir.y;
        tanplane.x = n14;
        t16 = t13 * t13 + t14;
        tanplane.z = n15;
        if (t15 * t15 + t16 < 1e-07f) {
            if (sws->dir.x <= 0.8f && sws->dir.x >= -0.8f) {
                n16 = sws->dir.z;
                n17 = -sws->dir.y;
                in_plane.x = 0.0f;
                in_plane.y = n16;
                in_plane.z = n17;
            } else {
                n18 = -sws->dir.z;
                n19 = sws->dir.x;
                in_plane.y = 0.0f;
                in_plane.x = n18;
                in_plane.z = n19;
            }
            t17 = in_plane.z * in_plane.z + (in_plane.x * in_plane.x + in_plane.y * in_plane.y);
            if (!(t17 < 9.9999994e-11f)) {
                t18 = 1.0f / (t17 * xrsqrt(t17));
                n20 = in_plane.x * t18;
                n21 = in_plane.y * t18;
                n22 = in_plane.z * t18;
                in_plane.x = n20;
                in_plane.y = n21;
                in_plane.z = n22;
            }
            n23 = sws->dir.y * in_plane.z - in_plane.y * sws->dir.z;
            n25 = sws->dir.z * in_plane.x - in_plane.z * sws->dir.x;
            n24 = sws->dir.x * in_plane.y - in_plane.x * sws->dir.y;
            tanplane.x = n23;
            tanplane.z = n24;
            tanplane.y = n25;
        }
        t19 = tanplane.z * tanplane.z + (tanplane.x * tanplane.x + tanplane.y * tanplane.y);
        t20 = 1.0f / (t19 * xrsqrt(t19));
        t21 = tanplane.x * t20;
        t22 = tanplane.z * t20;
        t23 = tanplane.y * t20;
        n26 = t21;
        n27 = t23;
        n28 = t22;
        n30 = t23 * sws->worldNormal.z - sws->worldNormal.y * t22;
        n29 = t22 * sws->worldNormal.x - sws->worldNormal.z * t21;
        n31 = t21 * sws->worldNormal.y - sws->worldNormal.x * t23;
        tanplane.x = n26;
        tanplane.y = n27;
        t24 = t22 * sws->worldNormal.x - sws->worldNormal.z * t21;
        tanplane.z = n28;
        t25 = t23 * sws->worldNormal.z - sws->worldNormal.y * t22;
        t26 = t21 * sws->worldNormal.y - sws->worldNormal.x * t23;
        sws->worldTangent.y = n29;
        t27 = t24 * t24;
        sws->worldTangent.x = n30;
        t28 = t25 * t25 + t27;
        sws->worldTangent.z = n31;
        t29 = t26 * t26 + t28;
        if (fabsf(t29 - 1.0f) <= 1e-05f) {
            n32 = t25;
            n33 = t24;
            n34 = t26;
            sws->worldTangent.x = n32;
            sws->worldTangent.y = n33;
            sws->worldTangent.z = n34;
        } else {
            if (fabsf(t29) <= 1e-05f) {
                sws->worldTangent.x = 0.0f;
                sws->worldTangent.y = 1.0f;
                sws->worldTangent.z = 0.0f;
            } else {
                t30 = 1.0f / (t29 * xrsqrt(t29));
                n35 = sws->worldTangent.x * t30;
                n36 = sws->worldTangent.y * t30;
                n37 = sws->worldTangent.z * t30;
                sws->worldTangent.x = n35;
                sws->worldTangent.y = n36;
                sws->worldTangent.z = n37;
            }
        }
        if (sws->worldTangent.z * sws->dir.z + (sws->worldTangent.x * sws->dir.x + sws->worldTangent.y * sws->dir.y) < 0.0f) {
            n38 = -sws->worldTangent.x;
            n39 = -sws->worldTangent.y;
            n40 = -sws->worldTangent.z;
            sws->worldTangent.x = n38;
            sws->worldTangent.y = n39;
            sws->worldTangent.z = n40;
        }
    }
}
#endif
