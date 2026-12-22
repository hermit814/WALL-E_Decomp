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
// TODO: zCamDriver::~zCamDriver()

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
// TODO: void zCamDriver::cart_to_polar(zCamBasis &)

#ifdef NON_MATCHING
// 0x80091CB0, size 0xCC, line 428. Compiles, but does not match the original code.
void zCamDriver::polar_to_cart(zCamBasis &basis) {
    float t1 = basis.phi;
    float t2 = basis.dist;
    float t3 = basis.theta;
    double t4 = cos(t1);
    float t5 = (float)t4;
    float t6 = t2 * t5;
    basis.loc.x = t6 * (float)sin(t3) + basis.origin.x;
    basis.loc.y = t2 * (float)sin(t1) + basis.origin.y;
    basis.loc.z = t6 * (float)cos(t3) + basis.origin.z;
}
#endif

// 0x80092EE0, size 0x3C, line 439
// TODO: void zCamDriver::pc_interp1d(float &, float, float, float)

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

// 0x80098CF0, size 0x210, line 463
// TODO: void zCamDriver::pc_interp3d(xVec3 &, const xVec3 &, float, float, float)
//   locals: xVec3 vel; float vmag

// 0x80098F00, size 0x210, line 474
// TODO: void zCamDriver::pc_interpxy(xVec3 &, const xVec3 &, float, float, float)
//   locals: xVec3 vel; float vmag

// 0x80094560, size 0x2C, line 525
// TODO: void zCamDriver::blend3(float &, float, float, float, float)
