// 0x80098CB0, size 0x1C, line 70
// zCamVelocity::clear(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80098C40, size 0x5C, line 203
// zCamRayHelper::castRay(const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80094620, size 0x40, line 275
// zCamDriver::~zCamDriver(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80098C30, size 0x4, line 297
void zCamDriver::update_position(float a0, bool a1, xVec3 &a2, xVec3 &a3, xVec3 &a4) {
}

// 0x80098CA0, size 0x8, line 300
bool zCamDriver::update_collision(float a0, const zCamBasis &a1, zCamRayHelper::rayInfo a2, zCamRestConfig &a3, zCamBasis &a4, zCamVelocity &a5, bool &a6) {
    return false;
}

// 0x80098CD0, size 0x20, line 301
bool zCamDriver::update_occlude(float a0, const zCamBasis &a1, zCamRestConfig &a2, zCamBasis &a3, xVec3 &a4) {
    a4.x = a1.origin.x;
    a4.y = a1.origin.y;
    a4.z = a1.origin.z;
    return false;
}

// 0x80098C10, size 0x4, line 302
void zCamDriver::update_rest(float a0, const zCamTarget **a1, int a2, const xVec3 &a3, const zCamBasis &a4, const zCamBasis &a5, const zCamVelocity &a6, zCamRestConfig &a7) {
}

// 0x80099110, size 0x4, line 305
void zCamDriver::post_process(const zCamBasis &a0, const xVec3 &a1, const zCamRestConfig &a2) {
}

// 0x80098400, size 0xC, line 308
float zCamDriver::getCurrentDefaultHeight() {
    return sCamTweakPivotHeightCur;
}

// 0x80097650, size 0xC, line 309
float zCamDriver::getCurrentYawOffset(const zCamRestConfig &a0) {
    return 0.0f;
}

// 0x800999D0, size 0xC, line 310
float zCamDriver::getCurrentPitchOffset(const zCamRestConfig &a0) {
    return 0.0f;
}

#ifdef NON_MATCHING
// 0x80092A40, size 0x164, line 409. Compiles, but does not match the original code.
void zCamDriver::cart_to_polar(zCamBasis &basis) {
    float t1 = basis.loc.y - basis.origin.y;
    float t2 = basis.loc.x - basis.origin.x;
    float t3 = basis.loc.z - basis.origin.z;
    v3dist(basis.dist, &basis.origin, &basis.loc);
    float t4 = xatan2(t2, t3);
    float t5 = t1 / basis.dist;
    basis.theta = t4;
    basis.phi = xasin(t5);
    return;
    float v1;
}
#endif

// 0x80091CB0, size 0xCC, line 428
// zCamDriver::polar_to_cart(zCamBasis &): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80092EE0, size 0x3C, line 439
// zCamDriver::pc_interp1d(float &, float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x80092E40, size 0x74, line 445. Compiles, but does not match the original code.
void zCamDriver::pc_interp1d(float &a0, float vmax, float a2, float a3, float a4) {
    float v1 = xmin(60.0f * a3 * a2, 1.0f);
    float vel = v1 * (vmax - a0);
    if (vel > 60.0f * a4 * a2) {
        vel = 60.0f * a4 * a2;
    } else if (vel < -(60.0f * a4 * a2)) {
        vel = -(60.0f * a4 * a2);
    }
    a0 += vel;
}
#endif

#ifdef NON_MATCHING
// 0x80098CF0, size 0x210, line 463. Compiles, but does not match the original code.
void zCamDriver::pc_interp3d(xVec3 &p, const xVec3 &a1, float vmax, float a3, float a4) {
    float v1 = xmin(60.0f * a3 * vmax, 1.0f);
    vmax = 60.0f * a4 * vmax;
    xVec3 vel;
    *(float *)((char *)&vel + 0x4) = (a1.y - ((const xVec3 &)p).y) * v1;
    *((float *)&vel) = (a1.x - ((const xVec3 &)p).x) * v1;
    *(float *)((char *)&vel + 0x8) = (a1.z - ((const xVec3 &)p).z) * v1;
    float vmag = vel.length();
    if (vmag > vmax) {
        vel.assign(vel.x * (vmax / vmag), vel.y * (vmax / vmag), vel.z * (vmax / vmag));
    }
    p.Add(vel);
}
#endif

#ifdef NON_MATCHING
// 0x80098F00, size 0x210, line 474. Compiles, but does not match the original code.
void zCamDriver::pc_interpxy(xVec3 &a0, const xVec3 &a1, float a2, float a3, float a4) {
    xVec3 vel;
    float t1 = 60.0f * a3 * a2;
    float v1;
    if (t1 < 1.0f) {
        v1 = t1;
    } else {
        v1 = 1.0f;
    }
    float t2 = 60.0f * a4 * a2;
    *((float *)&vel) = (a1.x - a0.x) * v1;
    float t4 = vel.x;
    *(float *)((char *)&vel + 0x8) = (a1.z - a0.z) * v1;
    float t5 = vel.z * vel.z + (t4 * t4 + 0.0f * 0.0f);
    *(float *)((char *)&vel + 0x4) = (a1.y - a0.y) * v1;
    vel.y = 0.0f;
    float t6 = t5 * xrsqrt(t5);
    if (t6 > t2) {
        float t7 = t2 / t6;
        float t8 = vel.z * t7;
        float t9 = vel.y * t7;
        vel.x = vel.x * t7;
        vel.y = t9;
        vel.z = t8;
    }
    a0.x = a0.x + vel.x;
    a0.y = a0.y + vel.y;
    a0.z = a0.z + vel.z;
}
#endif

// 0x80094560, size 0x2C, line 525
// zCamDriver::blend3(float &, float, float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp
