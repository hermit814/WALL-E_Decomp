// 0x80098CB0, size 0x1C, line 70
// zCamVelocity::clear(): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80098C40, size 0x5C, line 203
// zCamRayHelper::castRay(const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80094620, size 0x40, line 275
// zCamDriver::~zCamDriver(): defined inline in a header, emitted at the end of WAD01.cpp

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

// 0x80092A40, size 0x164, line 409
void zCamDriver::cart_to_polar(zCamBasis &basis) {
    xVec3 *p1070 = &basis.loc;
    float t4;
    float t3;
    xVec3 *p75 = p1070;
    xVec3 *p1720 = &basis.origin;
    float t1 = p1070->y - (&basis.origin)->y;
    float p896;
    float p195 = p75->x;
    xVec3 *p1501 = &basis.origin;
    float p2703 = p1501->x;
    float p518 = p2703;
    float t2 = p195 - p518;
    t3 = p75->z - p1501->z;
    v3dist(basis.dist, p1501, p1070);
    basis.theta = t4 = xatan2(t2, t3);
    const float p2724 = t1 / basis.dist;
    p896 = p2724;
    basis.phi = xasin(p896);
    float p814 = p896;
    return;
    {
        float v1;
    }
}

// 0x80091CB0, size 0xCC, line 428
// zCamDriver::polar_to_cart(zCamBasis &): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80092EE0, size 0x3C, line 439
// zCamDriver::pc_interp1d(float &, float, float, float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80092E40, size 0x74, line 445
void zCamDriver::pc_interp1d(float &a0, float vmax, float a2, float a3, float a4) {
    float v1 = xmin(a3 * 60.0f * a2, 1.0f);
    float t1 = a4 * 60.0f * a2;
    v1 *= vmax - a0;
    if (v1 > t1) {
        v1 = t1;
    } else if (v1 < -t1) {
        v1 = -t1;
    }
    a0 += v1;
}

#ifdef NON_MATCHING
// 0x80098CF0, size 0x210, line 463. Compiles, but does not match the original code.
void zCamDriver::pc_interp3d(xVec3 &a0, const xVec3 &a1, float a2, float a3, float a4) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 vel;
    float t1 = 60.0f * a3 * a2;
    float v1;
    if (t1 < 1.0f) {
        v1 = t1;
    } else {
        v1 = 1.0f;
    }
    float t2 = 60.0f * a4 * a2;
    float t3 = (a1.x - a0.x) * v1;
    float t4 = (a1.z - a0.z) * v1;
    *(float *)((char *)&vel + 0x4) = (a1.y - a0.y) * v1;
    float t5 = vel.y * vel.y;
    *((float *)&vel) = t3;
    float t6 = vel.x;
    *(float *)((char *)&vel + 0x8) = t4;
    float t7 = vel.z * vel.z + (t6 * t6 + t5);
    float t9 = t7 * xrsqrt(t7);
    if (t9 > t2) {
        float t10 = t2 / t9;
        float t11 = vel.z * t10;
        float t12 = vel.y * t10;
        vel = xVec3Make(vel.x * t10, t12, t11);
    }
    float t13 = a0.z;
    float t14 = vel.z;
    float t15 = a0.y + vel.y;
    a0.x = a0.x + vel.x;
    float t16 = t13 + t14;
    a0.y = t15;
    a0.z = t16;
}
#endif

#ifdef NON_MATCHING
// 0x80098F00, size 0x210, line 474. Compiles, but does not match the original code.
void zCamDriver::pc_interpxy(xVec3 &a0, const xVec3 &a1, float a2, float a3, float a4) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 vel;
    float t1 = 60.0f * a3 * a2;
    float v1;
    if (t1 < 1.0f) {
        v1 = t1;
    } else {
        v1 = 1.0f;
    }
    float t2 = 60.0f * a4 * a2;
    float t3 = a1.y - a0.y;
    float t5 = (a1.z - a0.z) * v1;
    *((float *)&vel) = (a1.x - a0.x) * v1;
    float t6 = vel.x;
    *(float *)((char *)&vel + 0x8) = t5;
    float t7 = vel.z * vel.z + (t6 * t6 + 0.0f * 0.0f);
    *(float *)((char *)&vel + 0x4) = t3 * v1;
    vel.y = 0.0f;
    float t8 = t7 * xrsqrt(t7);
    if (t8 > t2) {
        float t9 = t2 / t8;
        float t10 = vel.z * t9;
        float t11 = vel.y * t9;
        vel = xVec3Make(vel.x * t9, t11, t10);
    }
    float t12 = a0.z;
    float t13 = vel.z;
    float t14 = a0.y + vel.y;
    a0.x = a0.x + vel.x;
    float t15 = t12 + t13;
    a0.y = t14;
    a0.z = t15;
}
#endif

// 0x80094560, size 0x2C, line 525
// zCamDriver::blend3(float &, float, float, float, float): defined inline in a header, emitted at the end of WAD01.cpp
