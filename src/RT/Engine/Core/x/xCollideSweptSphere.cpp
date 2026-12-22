#ifdef NON_MATCHING
// 0x80024B80, size 0x124, line 109. Compiles, but does not match the original code.
void xSweptSpherePrepare(xSweptSphere &a0, const xVec3 &a1, const xVec3 &a2, float a3, float a4, int a5, unsigned int a6) {
    xCapsule tmpC;
    float t1 = a1.x;
    float t2 = (float)a3;
    float t3 = a2.x;
    float t4 = t3 * a3 + t1;
    float t5 = a1.y;
    float t6 = a1.z;
    float t7 = a2.y;
    float t8 = a2.z;
    float t9 = t7 * a3 + t5;
    a0.detect_initial_penetration = false;
    float t10 = t8 * a3 + t6;
    a0.xEntFilterFlags = a6;
    a0.jsp = 0;
    a0.type = (xCollideSphereHitType)0;
    a0.start.x = t1;
    a0.start.y = t5;
    a0.start.z = t6;
    a0.end.x = t4;
    a0.end.y = t9;
    a0.end.z = t10;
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
    if (t2 < 0.0001f) {
        a0.dist = 0.0f;
        a0.curdist = 0.0f;
    } else {
        a0.dir.x = t3;
        a0.dir.y = t7;
        a0.dir.z = t8;
        a0.curdist = t2;
        a0.init_collide = false;
        a0.detect_initial_penetration = false;
        tmpC.start.x = t1;
        tmpC.start.y = t5;
        tmpC.start.z = t6;
        tmpC.end.x = t4;
        tmpC.end.y = t9;
        tmpC.end.z = t10;
        tmpC.r = a4;
        xBoxInitBoundCapsule(&a0.box, &tmpC);
        a0.chkby = a5;
    }
}
#endif

// 0x80024CB0, size 0x240, line 163
// TODO: void xSweptSpherePrepare(xSweptSphere *, const xVec3 *, const xVec3 *, float, int, unsigned int)
//   locals: xCapsule tmpC

// 0x80024F00, size 0x520, line 232
// TODO: void xSweptSphereGetResults(xSweptSphere *)
//   locals: xVec3 tanplane; float tandot; xVec3 in_plane
