// 0x8008DD60, size 0x7F0, line 126
// TODO: void zCam2Player::update_springs(float)

// 0x8008E7C0, size 0x268, line 144
// TODO: void zCam2Player::reset_basis()
//   locals: float yaw; xVec3 *center

// 0x8008EA50, size 0x3E0, line 180
// TODO: void zCam2Player::inherit_basis()
//   locals: zCam2Player *srcCam

// 0x8008F160, size 0x39C, line 198
// TODO: void zCam2Player::clamp_secondary(float)
//   locals: xEnt *ent; xVec3 *center; float radius; xVec3 camToTarget; float xzDistanceCam; float arc; float dist2; float 
//           theta; float endYaw; float deltaYaw; float startYaw; float deltaMax; float yawFromOrigin

#ifdef NON_MATCHING
// 0x8008F5A0, size 0x98, line 273. Compiles, but does not match the original code.
void zCam2Player::update_target_info(float dt) {
    int t1 = this->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    this->mTargetPos.mGoal.x = t2->cameraLookAt.x;
    this->mTargetPos.mGoal.y = t2->cameraLookAt.y;
    this->mTargetPos.mGoal.z = t2->cameraLookAt.z;
    this->mTargetPos.Update(dt);
    int t3 = this->viewportIndex;
    float t4 = this->mMountY.mCurrent;
    float t5 = this->mPivotYOffset;
    float t6 = t5 + t4;
    float t7 = this->mTargetPos.mGoal.z;
    float t8 = this->mTargetPos.mGoal.x;
    this->mMountY.mGoal = zViewportGetCamera(t3)->blendedFloorMount.mResult.y;
    this->mBasis.origin.mGoal.x = t8;
    this->mBasis.origin.mGoal.y = t6;
    this->mBasis.origin.mGoal.z = t7;
}
#endif

#ifdef NON_MATCHING
// 0x8008F660, size 0xC0, line 287. Compiles, but does not match the original code.
void zCam2Player::reset_target_info() {
    int t1 = this->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    float t3 = t2->cameraLookAt.x;
    this->mTargetPos.mGoal.x = t3;
    float t4 = t2->cameraLookAt.y;
    this->mTargetPos.mGoal.y = t4;
    float t5 = t2->cameraLookAt.z;
    this->mTargetPos.mGoal.z = t5;
    int t6 = this->viewportIndex;
    this->mTargetPos.mCurrent.x = t3;
    this->mTargetPos.mCurrent.y = t4;
    this->mTargetPos.mCurrent.z = t5;
    this->mTargetPos.mVelocity.z = 0.0f;
    this->mTargetPos.mVelocity.y = 0.0f;
    this->mTargetPos.mVelocity.x = 0.0f;
    float t7 = zViewportGetCamera(t6)->blendedFloorMount.mResult.y;
    float t8 = this->mPivotYOffset;
    float t9 = t8 + t7;
    float t10 = this->mTargetPos.mGoal.z;
    float t11 = this->mTargetPos.mGoal.x;
    this->mMountY.mGoal = t7;
    this->mMountY.mCurrent = t7;
    this->mMountY.mVelocity = 0.0f;
    this->mBasis.origin.mGoal.x = t11;
    this->mBasis.origin.mGoal.y = t9;
    this->mBasis.origin.mGoal.z = t10;
    this->mBasis.origin.mCurrent.x = t11;
    this->mBasis.origin.mCurrent.y = t9;
    this->mBasis.origin.mCurrent.z = t10;
    this->mBasis.origin.mVelocity.z = 0.0f;
    this->mBasis.origin.mVelocity.y = 0.0f;
    this->mBasis.origin.mVelocity.x = 0.0f;
}
#endif

// 0x8008F720, size 0x53C, line 322
// TODO: int zCam2Player::yaw_past_limit(float &, float)
//   locals: xVec3 camPos; float camGoalYaw; xVec3 player0Pos; xVec3 camGoalToPlayer0; float player0Arc; float toPlayer0Yaw
//           ; float dYawFromPlayer0; xVec3 player1Pos; xVec3 camGoalToPlayer1; float player1Arc; float toPlayer1Yaw; float
//            dYawFromPlayer1; float dYawMax; float dAbsYawFromPlayer0; float dAbsYawFromPlayer1; float dYawPastLimit; floa
//           t radiusArcOfMostOut; float dYawMostOut; float adjustedDYawP1; float adjustedDYawP0

// 0x8008FC60, size 0x3A4, line 489
// TODO: void zCam2Player::clamp_players_nearwall()
//   locals: float camGoalYaw; xVec3 camPos; xVec3 atXZ; float planarDistance; float deltaD; float dot; xVec3 camGoalToOrig
//           inN; float finalDist; float cosPhi; float xzDDistToOrigin; float finalDDist

// 0x80090020, size 0x320, line 646
// TODO: void zCam2Player::apply_basis()

#ifdef NON_MATCHING
// 0x80090360, size 0x2C, line 676. Compiles, but does not match the original code.
void zCam2Player::GetTargets(xVec3 *a0, xVec3 *a1) const {
    xEntFrame *t1 = xglobals->players.playerArray[0]->frame;
    float t2 = t1->mat.pos.z;
    float t3 = t1->mat.pos.y;
    a0->x = t1->mat.pos.x;
    a0->y = t3;
    a0->z = t2;
}
#endif

// 0x80090390, size 0x54, line 684
void zCam2Player::create() {
    this->xCam::create();
    this->flags = this->flags | 128;
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)0;
    this->mHaveSecondary = false;
    this->mPivotYOffset = 2.0f;
}

// 0x800903F0, size 0x1F4, line 702
// TODO: void zCam2Player::reset()

// 0x800905F0, size 0x68, line 723
// TODO: void zCam2Player::start()
//   locals: zCamPlayer::rest_config cfg

// 0x80090660, size 0x4, line 740
void zCam2Player::stop() {
    this->xCam::stop();
}

// 0x80090670, size 0x4DC, line 748
// TODO: void zCam2Player::update_camera_goals(float)

// 0x80090B50, size 0x33C, line 768
// TODO: void zCam2Player::update(xScene &, float)
//   locals: float pastLimit; float lockIntensity; float rangeLen2; xVec3 range; xVec3 hiLoc; float hi; xVec3 loLoc; float 
//           lo; xVec3 diffOrigin; zCam2Player::basis_traits last_good; zCam2Player::basis_traits end; zCam2Player::basis_t
//           raits *start; xVec3 origin; int i; xVec3 newOrigin; float test

// 0x800911A0, size 0x4, line 967
void zCam2Player::debug_render() {
}
