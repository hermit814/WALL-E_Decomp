// xCollideSweptSphere.cpp: written by hand, 1 of 3 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xCollideSweptSphere.cpp):
//   xSweptSpherePrepare
// Not matching yet:
//   xSweptSphereGetResults

// 0x80024B80, size 0x124, line 109
void xSweptSpherePrepare(xSweptSphere &sws, const xVec3 &a1, const xVec3 &a2, float a3, float a4, int chkby, unsigned int filterFlags)
{
    sws.detect_initial_penetration = false;
    sws.xEntFilterFlags = filterFlags;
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
