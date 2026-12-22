// 0x800CB520, size 0x40, line 104
// TODO: void zNearHitCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)

// 0x800CB4D0, size 0x44, line 144
// TODO: void zNearHitSphereCollector::addCdPoint(const hkpCdPoint &)

// 0x800CB4C0, size 0x10, line 155
// TODO: void zNearHitSphereCollector::Reset()

// 0x800A95F0, size 0x110, line 246
// TODO: void zCamTail::create()

// 0x800A9700, size 0x34, line 272
void zCamTail::start() {
    this->xCam::start();
    this->cfg_common.priority = 129;
}

// 0x800A9740, size 0x4, line 278
void zCamTail::stop() {
    this->xCam::stop();
}

// 0x800A9750, size 0x160, line 283
// TODO: void zCamTail::SetDriver(xEnt *)

// 0x800A98B0, size 0xEC, line 291
// TODO: void zCamTail::SetTailPos(const xMat4x3 &, xVec3 *)

// 0x800A99A0, size 0x17C, line 299
// TODO: void zCamTail::UpdateFollowVec(const xMat4x3 &, xVec3 *)
//   locals: xVec3 safety

// 0x800A9B20, size 0x22C, line 310
// TODO: void zCamTail::CapVector(xVec3 *, const xVec3 &, const xVec3 &, const float)
//   locals: float angleToReference; xQuat capRotQuat; xVec3 rotAxis; float blendedAngle; float capFraction

// 0x800A9D90, size 0x31C, line 381
// TODO: void zCamTail::UpdateSphereCollisionMoveIn(const xMat4x3 &, const xVec3 &, xVec3 *, float)
//   locals: zNearHitSphereCollector hitCollector; hkVector4 fromPos; hkVector4 toPos; hkMonitorStream *mStream; hkMonitorS
//           tream::TimerCommand *h

// 0x800AA3D0, size 0x2FC, line 419
// TODO: void zCamTail::LookAtUsingTargetUp(const xMat4x3 &, const xVec3 &, const xVec3 &, xMat3x3 *)
//   locals: float len0; float len1; float len2

// 0x800AA6D0, size 0x158, line 441
// TODO: void zCamTail::FadeEntitySpecial(float)
//   locals: Graphics::Model *model; int i; float fadeAmount

// 0x800AA830, size 0x7B8, line 476
// TODO: void zCamTail::update(xScene &, float)
//   locals: xMat4x3 driverMat; zEvePlayer *eve; xVec3 vel; float speed; xVec3 tailVec; xVec3 followVec; xVec3 tailPos; xVe
//           c3 followPos; xVec3 blendPos; xMat3x3 lookOffset; Graphics::Viewport::MoBlurSettings settings; float tailToFol
//           lowBlendTarget; float blend; xVec3 endLocToTarget; float blendAmount; xQuat targetOrientation; xQuat currentOr
//           ientation; Math::Quaternion followQuat; Math::Quaternion tailQuat

// 0x800AB050, size 0xC, line 716
void zCamTail::SetSpaceHubMode() {
    this->tunnelCurve = 0;
}

// 0x800AB060, size 0xC, line 720
void zCamTail::SetEarthHubMode() {
    this->tunnelCurve = 0;
}

#ifdef NON_MATCHING
// 0x800AB070, size 0x98, line 724. Compiles, but does not match the original code.
void zCamTail::SetSpeedwayMode(zTunnelCurve *a0) {
    this->tunnelCurve = a0;
    this->railCameraBlend.right = this->mat.right;
    this->railCameraBlend.flags = this->mat.flags;
    this->railCameraBlend.up = this->mat.up;
    this->railCameraBlend.pad1 = this->mat.pad1;
    this->railCameraBlend.at = this->mat.at;
    this->railCameraBlend.pad2 = this->mat.pad2;
    this->railCameraBlend.pos = this->mat.pos;
    this->railCameraBlend.pad3 = this->mat.pad3;
}
#endif
