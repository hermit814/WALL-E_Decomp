// 0x80098CB0, size 0x1C, line 70
void zCamVelocity::clear() {
    this->theta = 0.0f;
    this->phi = 0.0f;
    this->auto_theta = 0.0f;
    this->auto_phi = 0.0f;
}

// 0x80098C40, size 0x5C, line 203
// TODO: void zCamRayHelper::castRay(const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &)

// 0x80094620, size 0x40, line 275
// zCamDriver::~zCamDriver(): defined inline in the class, see the end of WAD01.cpp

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
    float t4;
    float t3;
    float t1;
    float t2;
    float t5;
    double t6;
    float t7;
    float t8;
    float t9;
    float v1;
    float v2;
    double t10;
    t1 = basis.loc.y - basis.origin.y;
    t2 = basis.loc.x - basis.origin.x;
    t3 = basis.loc.z - basis.origin.z;
    t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    t5 = xrsqrt(t4);
    basis.dist = t4 * t5;
    t6 = atan2(t2, t3);
    t7 = (float)t6;
    t8 = xAngleClampFast(t7);
    t9 = t1 / basis.dist;
    basis.theta = t8;
    if (t9 > 1.0f) {
        v1 = 1.0f;
    } else {
        v1 = t9;
    }
    if (v1 < -1.0f) {
        v2 = -1.0f;
    } else {
        v2 = v1;
    }
    t10 = asin(v2);
    basis.phi = (float)t10;
}
#endif

// 0x80091CB0, size 0xCC, line 428
void zCamDriver::polar_to_cart(zCamBasis &basis) {
    float t3;
    float t1;
    float t2;
    float t4;
    t1 = basis.phi;
    t2 = basis.dist;
    t3 = basis.theta;
    t4 = t2 * (float)cos(t1);
    basis.loc.x = t4 * (float)sin(t3) + basis.origin.x;
    basis.loc.y = t2 * (float)sin(t1) + basis.origin.y;
    basis.loc.z = t4 * (float)cos(t3) + basis.origin.z;
}

// 0x80092EE0, size 0x3C, line 439
void zCamDriver::pc_interp1d(float &a0, float a1, float a2, float a3) {
    float t1 = 60.0f * a3 * a2;
    float v1;
    if (t1 < 1.0f) {
        v1 = t1;
    } else {
        v1 = 1.0f;
    }
    a0 = v1 * (a1 - a0) + a0;
}

#ifdef NON_MATCHING
// 0x80092E40, size 0x74, line 445. Compiles, but does not match the original code.
void zCamDriver::pc_interp1d(float &a0, float a1, float a2, float a3, float a4) {
    float t1 = 60.0f * a3 * a2;
    float v1;
    if (t1 < 1.0f) {
        v1 = t1;
    } else {
        v1 = 1.0f;
    }
    float t2 = v1 * (a1 - a0);
    float t3 = 60.0f * a4 * a2;
    float v2;
    if (t2 > t3) {
        v2 = t3;
    } else {
        float vel;
        if (t2 < -t3) {
            vel = -t3;
        } else {
            vel = t2;
        }
        v2 = vel;
    }
    a0 = a0 + v2;
}
#endif

#ifdef NON_MATCHING
// 0x80098CF0, size 0x210, line 463. Compiles, but does not match the original code.
void zCamDriver::pc_interp3d(xVec3 &a0, const xVec3 &a1, float a2, float a3, float a4) {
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
void zCamDriver::blend3(float &a0, float a1, float a2, float a3, float a4) {
    float v1;
    if (a4 >= 0.0f) {
        v1 = a3 - a2;
    } else {
        v1 = a2 - a1;
    }
    a0 = a4 * v1 + a2;
}
