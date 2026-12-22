// 0x80091260, size 0x9EC, line 282
// TODO: bool zCamAimingNS::tryCut(const zCamBasis &, float, zCamBasis &, zCamBasis &, zCamRestConfig &)
//   locals: float s; zCamRayHelper::rayInfo testRay; xVec3 viewNorm; xVec3 up; xVec3 right; bool isBlocked

#ifdef NON_MATCHING
// 0x80091E50, size 0x68, line 349. Compiles, but does not match the original code.
void zCamAiming::create() {
    this->xCam::create();
    int t1 = this->flags;
    this->flags = t1 | 258;
    int t2 = t1 | 4354;
    this->coord_type = (xCamCoordType)2;
    this->orient_type = (xCamOrientType)0;
    this->fov = 1.4835298f;
    this->flags = t2;
    this->cfg_common.blend_time = 1.0f;
}
#endif

// 0x80091EC0, size 0x294, line 357
// TODO: void zCamAiming::reset(xVec3 &, zCamBasis &, zCamRestConfig &)

// 0x80092160, size 0x70, line 391
// TODO: void zCamAiming::AddTarget(int)

// 0x800921D0, size 0x6C, line 397
// TODO: void zCamAiming::RemoveTarget(int)

// 0x80092240, size 0x62C, line 407
// TODO: void zCamAiming::update_goal(float, const zCamBasis &, const zCamRestConfig &, const zCamTarget **, int, const xVec3 &, const xVec3 &, zCamVelocity &, zCamBasis &)
//   locals: zCamRayHelper::rayInfo goalRay; float savePhi; xVec3 isectDir; xVec3 isectPoint

// 0x80092BB0, size 0x288, line 450
// TODO: void zCamAiming::apply_input(float, const zCamRestConfig &, zCamBasis &, zCamVelocity &)
//   locals: float goalTheta

// 0x80092F20, size 0xFF4, line 477
// TODO: bool zCamAiming::update_collision(float, const zCamBasis &, const zCamRayHelper::rayInfo, zCamRestConfig &, zCamBasis &, zCamVelocity &, bool &)
//   locals: bool isOccluded; bool userPushUp; xVec3 viewNorm; float minDist; float absMinDist; float maxDist; zCamRayHelpe
//           r::rayInfo backRay; xVec3 up; xVec3 right; float deltaTheta; float deltaPhi; int deltaThetaCount; int deltaPhi
//           Count; zCamRayHelper::rayInfo rayRight; zCamRayHelper::rayInfo rayLeft; zCamRayHelper::rayInfo rayUp; zCamRayH
//           elper::rayInfo rayDown; zCamRayHelper::rayInfo targetRay; float baseDist; float newDist; float newPhi; float n
//           ewTheta; float saveInputPhi; float saveInputTheta; float phi; float theta; bool phiPushOut; bool phiPushIn; bo
//           ol thetaPushOut; bool thetaPushIn

// 0x80093F60, size 0x28, line 743
bool zCamAiming::update_occlude(float a0, const zCamBasis &a1, zCamRestConfig &a2, zCamBasis &a3, xVec3 &a4) {
    a4.x = a1.origin.x;
    a4.y = a1.origin.y;
    a4.z = a1.origin.z;
    return this->performCut(a1, a3, a2);
}

// 0x80093F90, size 0x1EC, line 753
// TODO: bool zCamAiming::performCut(const zCamBasis &, zCamBasis &, zCamRestConfig &)
//   locals: zCamBasis cutBasis; float deltaTheta

// 0x80094180, size 0x3D0, line 799
// TODO: void zCamAiming::update_rest(float, const zCamTarget **, int, const xVec3 &, const zCamBasis &, const zCamBasis &, const zCamVelocity &, zCamRestConfig &)
//   locals: float pitch; float vOffset; float deltaPhi; float restGoal; float oldPhi

// 0x80094590, size 0xC, line 852
float zCamAiming::getCurrentDefaultHeight() {
    return 0.4f;
}

#ifdef NON_MATCHING
// 0x800945A0, size 0x24, line 857. Compiles, but does not match the original code.
float zCamAiming::getCurrentPitchOffset(const zCamRestConfig &a0) {
    return a0.vOffset * 0.0f + 0.34906584f;
}
#endif

#ifdef NON_MATCHING
// 0x800945D0, size 0x24, line 865. Compiles, but does not match the original code.
float zCamAiming::getCurrentYawOffset(const zCamRestConfig &a0) {
    return a0.vOffset * 0.0f + 0.0f;
}
#endif

// 0x80094600, size 0x1C, line 908
// TODO: zCamAiming::zCamAiming()
