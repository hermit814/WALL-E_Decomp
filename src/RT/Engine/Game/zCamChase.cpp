#ifdef NON_MATCHING
// 0x80096750, size 0x3C, line 499. Compiles, but does not match the original code.
void zCamChaseNS::adjustRestMaxVOffset(float a0, zCamRestConfig &a1) {
    float t1 = a1.vOffsetMax;
    a1.offsetReturnTimer = 0.0f;
    a1.returnToCenter = false;
    if (!(a0 < t1)) {
        return;
    }
    float t2 = a1.vOffsetMin;
    a1.vOffsetMax = a0;
    if (!((float)a0 < t2)) {
        return;
    }
    a1.vOffsetMin = a0;
}
#endif

#ifdef NON_MATCHING
// 0x80096790, size 0x3C, line 511. Compiles, but does not match the original code.
void zCamChaseNS::adjustRestMinVOffset(float a0, zCamRestConfig &a1) {
    float t1 = a1.vOffsetMin;
    a1.offsetReturnTimer = 0.0f;
    a1.returnToCenter = false;
    if (!(a0 > t1)) {
        return;
    }
    float t2 = a1.vOffsetMax;
    a1.vOffsetMin = a0;
    if (!((float)a0 > t2)) {
        return;
    }
    a1.vOffsetMax = a0;
}
#endif

// 0x80095760, size 0x23C, line 535
// TODO: void zCamChaseNS::thetaRangeClamp(float, float &, float)
//   locals: float val2

// 0x80096560, size 0x1E4, line 552
// TODO: void zCamChaseNS::adjustRestMaxHOffset(float, zCamRestConfig &)

// 0x80096370, size 0x1E4, line 570
// TODO: void zCamChaseNS::adjustRestMinHOffset(float, zCamRestConfig &)

// 0x80094E20, size 0x1C4, line 589
// TODO: bool zCamChaseNS::castConeRay(float, float, const xVec3 &, const xVec3 &, float, const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &, const zCamChaseBlendValues *)
//   locals: xVec3 desty; xVec3 destx; float coneScale

#ifdef NON_MATCHING
// 0x80096330, size 0x34, line 615. Compiles, but does not match the original code.
float zCamChaseNS::getCurrentDefaultDistance(float a0, const zCamChaseBlendValues *a1) {
    float t1 = a1->goal.zone_center.dist;
    float v1;
    if (a0 >= 0.0f) {
        v1 = a1->goal.zone_fast.dist - t1;
    } else {
        v1 = t1 - a1->goal.zone_slow.dist;
    }
    return a0 * v1 + t1;
}
#endif

// 0x80094FF0, size 0x54, line 631
void zCamChase::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
    this->flags = this->flags | 1282;
}

// 0x80095050, size 0x88, line 647
// TODO: void zCamChase::reset(xVec3 &, zCamBasis &, zCamRestConfig &)

// 0x800950E0, size 0x70, line 681
// TODO: void zCamChase::AddTarget(int)

// 0x80095150, size 0x6C, line 687
// TODO: void zCamChase::RemoveTarget(int)

#ifdef NON_MATCHING
// 0x800951C0, size 0x9C, line 697. Compiles, but does not match the original code.
void zCamChase::update_input(float a0, const zCamBasis &a1, zCamRestConfig &a2, zCamVelocity &a3) {
    a3.phi = -this->analog.y * this->blendValues->input.input_phi_max;
    float t1 = -this->analog.x * this->blendValues->input.input_theta_max;
    a3.theta = t1;
    float t2 = this->blendValues->input.theta_falloff_scale;
    if (0.0f == t2) {
        return;
    }
    float t3 = a1.dist;
    float t4 = this->blendValues->input.theta_falloff_min_dist;
    if (!(t3 > t4)) {
        return;
    }
    float t6 = this->blendValues->input.theta_falloff_max_dist;
    if (t3 > t6) {
        a3.theta = t1 * t2;
        return;
    } else {
        a3.theta = t1 * (t2 + (1.0f - t2) * (t6 - t3) / (t6 - t4));
        return;
    }
}
#endif

// 0x80095260, size 0x498, line 722
// TODO: void zCamChase::update_goal(float, const zCamBasis &, const zCamRestConfig &, const zCamTarget **, int, const xVec3 &, const xVec3 &, zCamVelocity &, zCamBasis &)
//   locals: xVec3 aimDir; float moveDist; float speed; bool isCheating; float v; zCamBasis goalFollow; float deltaTheta; f
//           loat s; zCamRayHelper::rayInfo goalRay; xVec3 ipoint

// 0x800959A0, size 0x984, line 854
// TODO: bool zCamChase::update_collision(float, const zCamBasis &, const zCamRayHelper::rayInfo, zCamRestConfig &, zCamBasis &, zCamVelocity &, bool &)
//   locals: bool isOccluded; float minDist; float absMinDist; float maxDist; bool collidedBehind; xVec3 viewNorm; float mi
//           nBehindDistance; zCamRayHelper::rayInfo backRay; xVec3 up; xVec3 right; float deltaTheta; float deltaPhi; int 
//           deltaThetaCount; int deltaPhiCount; zCamRayHelper::rayInfo rayRight; zCamRayHelper::rayInfo rayLeft; zCamRayHe
//           lper::rayInfo rayUp; zCamRayHelper::rayInfo rayDown; zCamRayHelper::rayInfo targetRay; float phi; float theta;
//            float endPointDist; float newPhi; float newTheta; float newDist; float dist

// 0x800967D0, size 0x658, line 1120
// TODO: void zCamChase::update_rest(float, const zCamTarget **, int, const xVec3 &, const zCamBasis &, const zCamBasis &, const zCamVelocity &, zCamRestConfig &)
//   locals: float speed; xVec3 newAt; float cosAtChange; float goalDistOffset; float drift_speed; float vmax; float goal

// 0x80096E30, size 0x7F4, line 1183
// TODO: void zCamChase::post_process(const zCamBasis &, const xVec3 &, const zCamRestConfig &)
//   locals: float blur_factor; float blur_zoom; float blur_scale; Graphics::Viewport::MoBlurSettings settings; zEvePlayer 
//           *eve; xMat3x3 lookOffset; float pitch; float yaw

// 0x80097660, size 0xC, line 1288
float zCamChase::getCurrentDefaultHeight() {
    return sCamTweakPivotHeightCur;
}

#ifdef NON_MATCHING
// 0x80097670, size 0x48, line 1293. Compiles, but does not match the original code.
float zCamChase::getCurrentPitchOffset(const zCamRestConfig &a0) {
    float t1 = a0.dOffset;
    float t3 = this->chaseBlendValues->goal.zone_center.pitch_offset;
    float v1;
    if (t1 >= 0.0f) {
        v1 = this->chaseBlendValues->goal.zone_fast.pitch_offset - t3;
    } else {
        v1 = t3 - this->chaseBlendValues->goal.zone_slow.pitch_offset;
    }
    return t1 * v1 + t3 + sCamTweakPitchCur;
}
#endif
