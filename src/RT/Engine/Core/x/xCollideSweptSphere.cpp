// 0x80024B80, size 0x124, line 109
void xSweptSpherePrepare(xSweptSphere &sws, const xVec3 &a1, const xVec3 &a2, float a3, float a4, int chkby, unsigned int a6) {
    sws.detect_initial_penetration = false;
    sws.xEntFilterFlags = a6;
    sws.jsp = 0;
    sws.type = (xCollideSphereHitType)0;
    sws.start = a1;
    sws.end.x = a2.x * a3 + a1.x;
    sws.end.y = a2.y * a3 + a1.y;
    sws.end.z = a2.z * a3 + a1.z;
    sws.radius = a4;
    sws.optr = 0;
    sws.mptr = 0;
    sws.triInfo = 0;
    sws.surfaceID = 0x0ULL;
    sws.worldNormal.x = 0.0f;
    sws.worldNormal.y = 0.0f;
    sws.worldNormal.z = 0.0f;
    sws.worldContact.x = 0.0f;
    sws.worldContact.y = 0.0f;
    sws.worldContact.z = 0.0f;
    sws.dist = a3;
    xCapsule tmpC;
    if ((float)(double)a3 < 0.0001f) {
        sws.dist = 0.0f;
        sws.curdist = 0.0f;
    } else {
        sws.dir = a2;
        sws.curdist = (float)(double)a3;
        sws.init_collide = false;
        sws.detect_initial_penetration = false;
        tmpC.start = a1;
        tmpC.end.x = a2.x * a3 + a1.x;
        tmpC.end.y = a2.y * a3 + a1.y;
        tmpC.end.z = a2.z * a3 + a1.z;
        tmpC.r = a4;
        xBoxInitBoundCapsule(&sws.box, &tmpC);
        sws.chkby = chkby;
    }
}

// 0x80024CB0, size 0x240, line 163
void xSweptSpherePrepare(xSweptSphere *a0, const xVec3 *a1, const xVec3 *a2, float a3, int a4, unsigned int a5) {
    xCapsule tmpC;
    float t12;
    float t21;
    float t15;
    float t20;
    float t9;
    float t11;
    float t19;
    float t10;
    float t14;
    float t18;
    float t4;
    float t17;
    float t6;
    float t16;
    float t8;
    float t2;
    float t5;
    float t7;
    float t1;
    float t3;
    float v1;
    float t13;
    float n3;
    float n6;
    float n2;
    float n9;
    float n5;
    float n8;
    float n4;
    float n7;
    float n10;
    float n11;
    float n12;
    float n13;
    t1 = a1->y;
    t2 = a2->y;
    t3 = a1->x;
    t4 = t2 - t1;
    t5 = a2->x;
    t6 = t5 - t3;
    t7 = a1->z;
    t8 = a2->z;
    t9 = t4 * t4;
    t10 = t8 - t7;
    n3 = t1;
    n6 = t2;
    n2 = t3;
    n9 = t4;
    n5 = t5;
    n8 = t6;
    n4 = t7;
    n7 = t8;
    n10 = t10;
    a0->xEntFilterFlags = a5;
    t11 = t6 * t6 + t9;
    a0->jsp = 0;
    t12 = t10 * t10 + t11;
    a0->type = (xCollideSphereHitType)0;
    a0->start.x = n2;
    a0->start.y = n3;
    a0->start.z = n4;
    a0->end.x = n5;
    a0->end.y = n6;
    a0->end.z = n7;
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
    a0->dir.x = n8;
    a0->dir.y = n9;
    a0->dir.z = n10;
    if (t12 < 9.9999994e-11f) {
        v1 = 0.0f;
    } else {
        t13 = t12 * xrsqrt(t12);
        t14 = 1.0f / t13;
        n11 = a0->dir.x * t14;
        n12 = a0->dir.y * t14;
        n13 = a0->dir.z * t14;
        a0->dir.x = n11;
        a0->dir.y = n12;
        a0->dir.z = n13;
        v1 = t13;
    }
    t15 = (float)(double)v1;
    a0->dist = v1;
    if (t15 < 0.0001f) {
        a0->dist = 0.0f;
        a0->curdist = 0.0f;
    } else {
        a0->curdist = t15;
        t16 = a1->x;
        a0->init_collide = false;
        t17 = a1->y;
        a0->detect_initial_penetration = false;
        t18 = a1->z;
        t19 = a2->x;
        t20 = a2->y;
        t21 = a2->z;
        tmpC.start.x = t16;
        tmpC.start.y = t17;
        tmpC.start.z = t18;
        tmpC.end.x = t19;
        tmpC.end.y = t20;
        tmpC.end.z = t21;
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

#ifdef NON_MATCHING
// 0x80024F00, size 0x520, line 232. Compiles, but does not match the original code.
void xSweptSphereGetResults(xSweptSphere *sws) {
    xVec3 in_plane;
    xVec3 tanplane;
    sws->hitIt = 0;
    if (!sws->init_collide && sws->dist != 0.0f && sws->curdist != sws->dist) {
        float t1 = sws->dir.y * sws->curdist + sws->start.y;
        float t2 = sws->dir.x * sws->curdist + sws->start.x;
        float t3 = t1 - sws->worldContact.y;
        float t4 = t2 - sws->worldContact.x;
        float t5 = sws->dir.z * sws->curdist + sws->start.z;
        float t6 = t4 * t4 + t3 * t3;
        float t7 = t5 - sws->worldContact.z;
        float n1 = t2;
        float n2 = t1;
        float n3 = t5;
        float n4 = t4;
        float n5 = t3;
        float n6 = t7;
        sws->hitIt = 1;
        sws->worldPos.x = n1;
        float t8 = t7 * t7 + t6;
        sws->worldPos.y = n2;
        float t9 = t8 - 1.0f;
        sws->worldPos.z = n3;
        sws->worldNormal.x = n4;
        sws->worldNormal.y = n5;
        sws->worldNormal.z = n6;
        if (fabsf(t9) <= 1e-05f) {
            float n7 = t4;
            float n8 = t3;
            float n9 = t7;
            sws->worldNormal.x = n7;
            sws->worldNormal.y = n8;
            sws->worldNormal.z = n9;
        } else {
            if (fabsf(t8) <= 1e-05f) {
                sws->worldNormal.x = 0.0f;
                sws->worldNormal.y = 1.0f;
                sws->worldNormal.z = 0.0f;
            } else {
                float t10 = 1.0f / (t8 * xrsqrt(t8));
                float n10 = sws->worldNormal.x * t10;
                float n11 = sws->worldNormal.y * t10;
                float n12 = sws->worldNormal.z * t10;
                sws->worldNormal.x = n10;
                sws->worldNormal.y = n11;
                sws->worldNormal.z = n12;
            }
        }
        float t11 = sws->dir.z * sws->worldNormal.x - sws->worldNormal.z * sws->dir.x;
        float t12 = sws->dir.y * sws->worldNormal.z - sws->worldNormal.y * sws->dir.z;
        float t13 = t11 * t11;
        float n14 = t12;
        float n13 = t11;
        float n15 = sws->dir.x * sws->worldNormal.y - sws->worldNormal.x * sws->dir.y;
        tanplane.y = n13;
        float t14 = sws->dir.x * sws->worldNormal.y - sws->worldNormal.x * sws->dir.y;
        tanplane.x = n14;
        float t15 = t12 * t12 + t13;
        tanplane.z = n15;
        if (t14 * t14 + t15 < 1e-07f) {
            if (sws->dir.x <= 0.8f && sws->dir.x >= -0.8f) {
                float n16 = sws->dir.z;
                float n17 = -sws->dir.y;
                in_plane.x = 0.0f;
                in_plane.y = n16;
                in_plane.z = n17;
            } else {
                float n18 = -sws->dir.z;
                float n19 = sws->dir.x;
                in_plane.y = 0.0f;
                in_plane.x = n18;
                in_plane.z = n19;
            }
            float t16 = in_plane.z * in_plane.z + (in_plane.x * in_plane.x + in_plane.y * in_plane.y);
            if (!(t16 < 9.9999994e-11f)) {
                float t17 = 1.0f / (t16 * xrsqrt(t16));
                float n20 = in_plane.x * t17;
                float n21 = in_plane.y * t17;
                float n22 = in_plane.z * t17;
                in_plane.x = n20;
                in_plane.y = n21;
                in_plane.z = n22;
            }
            float n23 = sws->dir.y * in_plane.z - in_plane.y * sws->dir.z;
            float n25 = sws->dir.z * in_plane.x - in_plane.z * sws->dir.x;
            float n24 = sws->dir.x * in_plane.y - in_plane.x * sws->dir.y;
            tanplane.x = n23;
            tanplane.z = n24;
            tanplane.y = n25;
        }
        float t18 = tanplane.z * tanplane.z + (tanplane.x * tanplane.x + tanplane.y * tanplane.y);
        float t19 = 1.0f / (t18 * xrsqrt(t18));
        float t20 = tanplane.x * t19;
        float t21 = tanplane.z * t19;
        float t22 = tanplane.y * t19;
        float n26 = t20;
        float n27 = t22;
        float n28 = t21;
        float n30 = t22 * sws->worldNormal.z - sws->worldNormal.y * t21;
        float n29 = t21 * sws->worldNormal.x - sws->worldNormal.z * t20;
        float n31 = t20 * sws->worldNormal.y - sws->worldNormal.x * t22;
        tanplane.x = n26;
        tanplane.y = n27;
        float t23 = t21 * sws->worldNormal.x - sws->worldNormal.z * t20;
        tanplane.z = n28;
        float t24 = t22 * sws->worldNormal.z - sws->worldNormal.y * t21;
        float t25 = t20 * sws->worldNormal.y - sws->worldNormal.x * t22;
        sws->worldTangent.y = n29;
        float t26 = t23 * t23;
        sws->worldTangent.x = n30;
        float t27 = t24 * t24 + t26;
        sws->worldTangent.z = n31;
        float t28 = t25 * t25 + t27;
        if (fabsf(t28 - 1.0f) <= 1e-05f) {
            float n32 = t24;
            float n33 = t23;
            float n34 = t25;
            sws->worldTangent.x = n32;
            sws->worldTangent.y = n33;
            sws->worldTangent.z = n34;
        } else {
            if (fabsf(t28) <= 1e-05f) {
                sws->worldTangent.x = 0.0f;
                sws->worldTangent.y = 1.0f;
                sws->worldTangent.z = 0.0f;
            } else {
                float t29 = 1.0f / (t28 * xrsqrt(t28));
                float n35 = sws->worldTangent.x * t29;
                float n36 = sws->worldTangent.y * t29;
                float n37 = sws->worldTangent.z * t29;
                sws->worldTangent.x = n35;
                sws->worldTangent.y = n36;
                sws->worldTangent.z = n37;
            }
        }
        if (sws->worldTangent.z * sws->dir.z + (sws->worldTangent.x * sws->dir.x + sws->worldTangent.y * sws->dir.y) < 0.0f) {
            float n38 = -sws->worldTangent.x;
            float n39 = -sws->worldTangent.y;
            float n40 = -sws->worldTangent.z;
            sws->worldTangent.x = n38;
            sws->worldTangent.y = n39;
            sws->worldTangent.z = n40;
        }
    }
}
#endif
