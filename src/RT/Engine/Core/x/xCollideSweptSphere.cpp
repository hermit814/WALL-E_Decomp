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
    sws->hitIt = 0;
    if (!sws->init_collide && sws->dist != 0.0f && sws->curdist != sws->dist) {
        sws->hitIt = 1;
        sws->worldPos.AddScale(sws->start, sws->dir, sws->curdist);
        sws->worldNormal.x = sws->worldPos.x - sws->worldContact.x;
        sws->worldNormal.y = sws->worldPos.y - sws->worldContact.y;
        sws->worldNormal.z = sws->worldPos.z - sws->worldContact.z;
        if (fabsf(sws->worldNormal.dot(sws->worldNormal) - 1.0f) <= 1e-05f) {
            sws->worldNormal.assign(sws->worldNormal.x, sws->worldNormal.y, sws->worldNormal.z);
        } else if (fabsf(sws->worldNormal.dot(sws->worldNormal)) <= 1e-05f) {
            sws->worldNormal.assign(0.0f, 1.0f, 0.0f);
        } else {
            sws->worldNormal.normalize();
        }
        xVec3 tanplane;
        tanplane.assign(((const xSweptSphere *)sws)->dir.y * ((const xSweptSphere *)sws)->worldNormal.z - ((const xSweptSphere *)sws)->worldNormal.y * ((const xSweptSphere *)sws)->dir.z, ((const xSweptSphere *)sws)->dir.z * ((const xSweptSphere *)sws)->worldNormal.x - ((const xSweptSphere *)sws)->worldNormal.z * ((const xSweptSphere *)sws)->dir.x, ((const xSweptSphere *)sws)->dir.x * ((const xSweptSphere *)sws)->worldNormal.y - ((const xSweptSphere *)sws)->worldNormal.x * ((const xSweptSphere *)sws)->dir.y);
        float t1 = ((const xSweptSphere *)sws)->dir.x * ((const xSweptSphere *)sws)->worldNormal.y - ((const xSweptSphere *)sws)->worldNormal.x * ((const xSweptSphere *)sws)->dir.y;
        if (tanplane.dot(tanplane) < 1e-07f) {
            xVec3 in_plane;
            if (sws->dir.x <= 0.8f && sws->dir.x >= -0.8f) {
                in_plane.assign(0.0f, sws->dir.z, -sws->dir.y);
            } else {
                in_plane.assign(-sws->dir.z, 0.0f, sws->dir.x);
            }
            if (!(in_plane.dot(in_plane) < 9.9999994e-11f)) {
                in_plane.normalize();
            }
            tanplane.assign(sws->dir.y * in_plane.z - in_plane.y * sws->dir.z, sws->dir.z * in_plane.x - in_plane.z * sws->dir.x, sws->dir.x * in_plane.y - in_plane.x * sws->dir.y);
            float t2 = sws->dir.z * in_plane.x - in_plane.z * sws->dir.x;
        }
        tanplane.normalize();
        sws->worldTangent.assign(tanplane.y * sws->worldNormal.z - sws->worldNormal.y * tanplane.z, tanplane.z * sws->worldNormal.x - sws->worldNormal.z * tanplane.x, tanplane.x * sws->worldNormal.y - sws->worldNormal.x * tanplane.y);
        if (fabsf(sws->worldTangent.dot(sws->worldTangent) - 1.0f) <= 1e-05f) {
            sws->worldTangent.assign(sws->worldTangent.x, sws->worldTangent.y, sws->worldTangent.z);
        } else if (fabsf(sws->worldTangent.dot(sws->worldTangent)) <= 1e-05f) {
            sws->worldTangent.assign(0.0f, 1.0f, 0.0f);
        } else {
            sws->worldTangent.normalize();
        }
        if (sws->worldTangent.dot(sws->dir) < 0.0f) {
            sws->worldTangent.x = -sws->worldTangent.x;
            sws->worldTangent.y = -sws->worldTangent.y;
            sws->worldTangent.z = -sws->worldTangent.z;
        }
    }
}
#endif
