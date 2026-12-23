// 0x800A7A90, size 0x34, line 21
void zCamSpline::create() {
    this->xCam::create();
    this->cfg_common.priority = 129;
}

// 0x800A7AD0, size 0x38, line 27
void zCamSpline::stop() {
    this->xCam::stop();
    this->mCurveInfo->mCamera = 0;
}

#ifdef NON_MATCHING
// 0x800A7B10, size 0x820, line 33. Compiles, but does not match the original code.
void zCamSpline::start(xVec3 &goalLookAt) {
    float tmp1;
    xVec3 tmp4;
    xVec3 tmp5;
    zPlayerConstrainer::OOBExtent tmp3;
    float t4;
    float v7;
    float t32;
    float t31;
    float v6;
    float t8;
    float t17;
    float t36;
    float t37;
    float t41;
    float t9;
    float t10;
    float t11;
    float t21;
    float t22;
    float v34;
    float v35;
    float t35;
    float v9;
    float v10;
    float v12;
    float v13;
    float v15;
    float v16;
    float v18;
    float v19;
    float v21;
    float v22;
    float v24;
    float v25;
    float v27;
    float v28;
    float v30;
    float v32;
    float t20;
    float t30;
    float t33;
    int t1;
    zCameraCurve *t5;
    float v8;
    unsigned int t14;
    float v11;
    float v14;
    float v17;
    float v20;
    float v23;
    float v26;
    float v29;
    int t16;
    int t18;
    int t23;
    float t28;
    int t34;
    zCameraCurve *t3;
    unsigned int t13;
    unsigned int t15;
    float v31;
    float v33;
    float t29;
    float v36;
    float t42;
    unsigned int t7;
    int t12;
    float t26;
    float t40;
    float t27;
    float t25;
    float t39;
    float t38;
    zCam *t2;
    int t6;
    zCam *t19;
    zCam *t24;
    this->xCam::start();
    this->coord_type = (xCamCoordType)0;
    this->flags = (this->flags & -3) | 128;
    this->orient_type = (xCamOrientType)0;
    t1 = this->viewportIndex;
    this->mSprungTargetPos.mResponse = 2.0f * zCamSplineCommonMix::cDefaultCameraSpring;
    this->mSprungTargetPos.mGoal = goalLookAt;
    this->mSprungTargetPos.mCurrent = goalLookAt;
    this->mSprungTargetPos.mVelocity.z = 0.0f;
    this->mSprungTargetPos.mVelocity.y = 0.0f;
    this->mSprungTargetPos.mVelocity.x = 0.0f;
    this->cfg_common.priority = 129;
    this->mTargetyOffset = 2.0f;
    t2 = zViewportGetCamera(t1);
    t3 = this->mCurveInfo;
    this->mCurveFollower.mCurves = t3;
    this->mCurveFollower.mInfo.mCurveU[0] = 1e+38f;
    xVec3 tmp2 = ((xNurbs *)t3->mCurve)->project_point(t2->cameraPlayersMidpoint, &tmp1, 0, 1e+38f, -1.0f, -1.0f);
    t4 = tmp1;
    this->mCurveFollower.mInfo.mCurveU[0] = t4;
    t5 = this->mCurveFollower.mCurves;
    t6 = t5->FindBeadPlayerU(t4);
    t7 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t6 * 40;
    v6 = t4;
    if (v6 >= 1.0f) {
        v6 = 1.0f;
    }
    if (0.0f > v6) {
        v8 = 0.0f;
    } else {
        v7 = t4;
        if (v7 >= 1.0f) {
            v7 = 1.0f;
        }
        v8 = v7;
    }
    t8 = *(float *)t7;
    t9 = *(float *)((char *)t7 + 0x28) - t8;
    v9 = (v8 - t8) / t9;
    if (0.0f == t9) {
        v9 = 0.0f;
    }
    t10 = *(float *)((char *)t7 + 0x4);
    this->mCurveFollower.mInfo.mBeadIndex = t6;
    this->mCurveFollower.mInfo.mBeadIndexFrac = v9;
    t11 = v9 * (*(float *)((char *)t7 + 0x2c) - t10) + t10;
    this->mCurveFollower.mInfo.mCurveU[1] = t11;
    this->mCurveFollower.mCurves->mCurve[1].evaluate(t11, this->mCurveFollower.mInfo.mCurvePos[1]);
    this->mCurveFollower.mValidPlayerPathPos = false;
    t12 = this->mCurveFollower.mInfo.mBeadIndex;
    t13 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p;
    t14 = t13 + t12 * 40;
    t15 = t13 + (t12 + 1) * 40;
    v10 = *(float *)((char *)t14 + 0x14);
    if (0.0f == v10) {
        v10 = 1.0f;
    }
    v11 = *(float *)((char *)t15 + 0x14);
    if (0.0f == v11) {
        v11 = 1.0f;
    }
    if (v10 == v11) {
        v12 = v10;
    } else {
        v12 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v11 - v10) + v10;
    }
    this->mCurveFollower.mInfo.mDistanceScale = v12;
    v13 = *(float *)((char *)t14 + 0x8);
    if (0.0f == v13) {
        v13 = 0.0f;
    }
    v14 = *(float *)((char *)t15 + 0x8);
    if (0.0f == v14) {
        v14 = 0.0f;
    }
    if (v13 == v14) {
        v15 = v13;
    } else {
        v15 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v14 - v13) + v13;
    }
    this->mCurveFollower.mInfo.mLeadOffset = v15;
    v16 = *(float *)((char *)t14 + 0x1c);
    if (0.0f == v16) {
        v16 = 0.0f;
    }
    v17 = *(float *)((char *)t15 + 0x1c);
    if (0.0f == v17) {
        v17 = 0.0f;
    }
    if (v16 == v17) {
        v18 = v16;
    } else {
        v18 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v17 - v16) + v16;
    }
    this->mCurveFollower.mInfo.mYOffset = v18;
    v19 = *(float *)((char *)t14 + 0x18);
    if (0.0f == v19) {
        v19 = 0.0f;
    }
    v20 = *(float *)((char *)t15 + 0x18);
    if (0.0f == v20) {
        v20 = 0.0f;
    }
    if (v19 == v20) {
        v21 = v19;
    } else {
        v21 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v20 - v19) + v19;
    }
    this->mCurveFollower.mInfo.mPitchOffset = v21;
    v22 = *(float *)((char *)t14 + 0x24);
    if (0.0f == v22) {
        v22 = -20.0f;
    }
    v23 = *(float *)((char *)t15 + 0x24);
    if (0.0f == v23) {
        v23 = -20.0f;
    }
    if (v22 == v23) {
        v24 = v22;
    } else {
        v24 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v23 - v22) + v22;
    }
    this->mCurveFollower.mInfo.mTargetMarginAngle = v24;
    v25 = *(float *)((char *)t14 + 0x20);
    if (0.0f == v25) {
        v25 = 2.0f;
    }
    v26 = *(float *)((char *)t15 + 0x20);
    if (0.0f == v26) {
        v26 = 2.0f;
    }
    if (v25 == v26) {
        v27 = v25;
    } else {
        v27 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v26 - v25) + v25;
    }
    this->mCurveFollower.mInfo.mTargetRadius = v27;
    v28 = *(float *)((char *)t14 + 0xc);
    if (0.0f == v28) {
        v28 = 1.0f;
    }
    v29 = *(float *)((char *)t15 + 0xc);
    if (0.0f == v29) {
        v29 = 1.0f;
    }
    if (v28 == v29) {
        v30 = v28;
    } else {
        v30 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v29 - v28) + v28;
    }
    this->mCurveFollower.mInfo.mNearWallScale = v30;
    v31 = *(float *)((char *)t14 + 0x10);
    if (0.0f == v31) {
        v31 = 1.0f;
    }
    v32 = *(float *)((char *)t15 + 0x10);
    if (0.0f == v32) {
        v32 = 1.0f;
    }
    if (v31 == v32) {
        v33 = v31;
    } else {
        v33 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v32 - v31) + v31;
    }
    this->mCurveFollower.mInfo.mFarWallScale = v33;
    t16 = this->viewportIndex;
    this->mCameraPathPosSprung.mGoal = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.mCurrent = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.mVelocity.z = 0.0f;
    this->mCameraPathPosSprung.mVelocity.y = 0.0f;
    this->mCameraPathPosSprung.mVelocity.x = 0.0f;
    this->coll_mat.pos = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mMountY.mGoal = zViewportGetCamera(t16)->blendedFloorMount.mResult.y;
    if (fabsf(this->mMountY.mVelocity) > this->mMountY.mVelocitySaveMax) {
        this->mMountY.mVelocitySaveMax = fabsf(this->mMountY.mVelocity);
    }
    t17 = this->mMountY.mVelocityMax;
    if (0.0f != t17 && fabsf(this->mMountY.mVelocity) > t17) {
        if (this->mMountY.mVelocity < 0.0f) {
            this->mMountY.mVelocity = -t17;
        } else {
            this->mMountY.mVelocity = t17;
        }
    }
    exp(-this->mMountY.mResponse * 0.0f);
    this->mMountY.mCurrent = this->mMountY.mGoal;
    t18 = this->viewportIndex;
    this->mMountY.mVelocity = 0.0f;
    t19 = zViewportGetCamera(t18);
    t20 = t19->cameraLookAt.z - this->coll_mat.pos.z;
    t21 = t19->cameraLookAt.x - this->coll_mat.pos.x;
    t22 = (float)atan2(t21, t20);
    this->mYaw.mGoal = xAngleClampFast(t22);
    t23 = this->viewportIndex;
    t24 = zViewportGetCamera(t23);
    t25 = t24->cameraLookAt.x;
    t26 = this->mTargetyOffset + this->mMountY.mCurrent;
    t27 = t24->cameraLookAt.z;
    t28 = t26 - this->coll_mat.pos.y;
    t29 = t25 - this->coll_mat.pos.x;
    tmp5.x = t25;
    t30 = t27 - this->coll_mat.pos.z;
    tmp5.z = t27;
    tmp5.y = t26;
    tmp4.x = t29;
    t31 = t30 * t30 + (t29 * t29 + t28 * t28);
    tmp4.y = t28;
    tmp4.z = t30;
    t32 = t31 * xrsqrt(t31);
    v34 = tmp4.y / t32;
    if (v34 > 1.0f) {
        v34 = 1.0f;
    }
    v35 = v34;
    if (v35 < -1.0f) {
        v35 = -1.0f;
    }
    v36 = -((float)asin(v35)) - 0.017453292f * this->mCurveFollower.mInfo.mPitchOffset;
    if (t32 < 1e-05f) {
        v36 = 0.0f;
    }
    t33 = (float)(double)v36;
    this->mPitch.mGoal = v36;
    this->mPitch.mCurrent = t33;
    this->mPitch.mVelocity = 0.0f;
    this->mYaw.mCurrent = this->mYaw.mGoal;
    this->mYaw.mVelocity = 0.0f;
    xMat3x3Euler(&this->coll_mat, this->mYaw.mGoal, t33, 0.0f);
    this->mXOffset.mGoal = this->mCurveFollower.mInfo.mLeadOffset;
    t34 = this->viewportIndex;
    if (!zViewportGetCamera(t34)->blendedLookat.mBlending) {
        tmp3.flags = 0;
        tmp3.nearFarDist = 0.0f;
        tmp3.sideDist = 0.0f;
        tmp3.magDepen = 0.0f;
        tmp3.leftXMargin = 1e+38f;
        tmp3.rightXMargin = 1e+38f;
        zPlayerConstrainer::PlayersOOB(tmp3, *this, this->coll_mat.at, 2);
        t35 = this->mXOffset.mGoal;
        if (t35 < 0.0f) {
            t36 = tmp3.leftXMargin;
            if (-t35 > t36) {
                this->mXOffset.mGoal = -t36;
            }
        } else {
            t37 = tmp3.rightXMargin;
            if (t35 > t37) {
                this->mXOffset.mGoal = t37;
            }
        }
    }
    t38 = this->mXOffset.mGoal;
    t39 = this->mCurveFollower.mInfo.mYOffset;
    t40 = this->coll_mat.right.x * t38 + this->mCameraPathPosSprung.mGoal.x;
    t41 = this->coll_mat.right.y * t38 + this->mCameraPathPosSprung.mGoal.y + t39;
    t42 = this->coll_mat.right.z * t38 + this->mCameraPathPosSprung.mGoal.z;
    this->mXOffset.mCurrent = this->mXOffset.mGoal;
    this->mXOffset.mVelocity = 0.0f;
    this->mYOffset.mGoal = t39;
    this->mYOffset.mCurrent = t39;
    this->mYOffset.mVelocity = 0.0f;
    this->coll_spatial.coord.cart.x = t40;
    this->coll_spatial.coord.cart.z = t42;
    this->coll_spatial.coord.cart.y = t41;
    this->coll_mat.pos.x = t40;
    this->coll_mat.pos.y = t41;
    this->coll_mat.pos.z = t42;
    xMat3x3Euler(&this->coll_mat, this->mYaw.mGoal, this->mPitch.mGoal, 0.0f);
    xQuatFromMat((xQuat *)&this->coll_spatial.orient, &this->coll_mat);
    this->spatial = this->coll_spatial;
    this->mat = this->coll_mat;
}
#endif

// 0x800A8330, size 0x4, line 87
void zCamSpline::pre_update(xScene &a0) {
}

// 0x800A8340, size 0x4, line 91
void zCamSpline::post_update(xScene &a0) {
}

#ifdef NON_MATCHING
// 0x800A8350, size 0x10C, line 96. Compiles, but does not match the original code.
void zCamSpline::UpdateFloorMount(float dt) {
    float t5;
    float t3;
    float t4;
    float t6;
    float t9;
    int t1;
    float t8;
    float t10;
    zCam *t2;
    double t7;
    float n2;
    float n1;
    t1 = this->viewportIndex;
    t2 = zViewportGetCamera(t1);
    t3 = t2->blendedFloorMount.mResult.y - this->mMountY.mCurrent;
    this->mMountY.mGoal = t2->blendedFloorMount.mResult.y;
    if (fabsf(this->mMountY.mVelocity) > this->mMountY.mVelocitySaveMax) {
        this->mMountY.mVelocitySaveMax = fabsf(this->mMountY.mVelocity);
    }
    t4 = this->mMountY.mVelocityMax;
    if (0.0f != t4 && fabsf(this->mMountY.mVelocity) > t4) {
        if (this->mMountY.mVelocity < 0.0f) {
            this->mMountY.mVelocity = -t4;
        } else {
            this->mMountY.mVelocity = t4;
        }
    }
    t5 = this->mMountY.mResponse;
    t6 = -t5 * dt;
    t7 = exp(t6);
    t8 = (float)t7;
    t9 = t5 * t3 + this->mMountY.mVelocity;
    t10 = t8 * (t9 * dt + t3);
    n2 = t9 * t8 - t5 * t10;
    n1 = this->mMountY.mGoal - t10;
    this->mMountY.mCurrent = n1;
    this->mMountY.mVelocity = n2;
}
#endif

#ifdef NON_MATCHING
// 0x800A8460, size 0x198, line 205. Compiles, but does not match the original code.
void zCamSpline::CalcOrientGoals(const xVec3 &fromPos) {
    int t1 = this->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    float t3 = t2->cameraLookAt.z - fromPos.z;
    float t4 = t2->cameraLookAt.x - fromPos.x;
    float t5 = xatan2(t4, t3);
    this->mYaw.mGoal = t5;
    int t6 = this->viewportIndex;
    zCam *t7 = zViewportGetCamera(t6);
    float t8 = Math::sqrt((t7->cameraLookAt.z - fromPos.z) * (t7->cameraLookAt.z - fromPos.z) + ((t7->cameraLookAt.x - fromPos.x) * (t7->cameraLookAt.x - fromPos.x) + (this->mTargetyOffset + this->mMountY.mCurrent - fromPos.y) * (this->mTargetyOffset + this->mMountY.mCurrent - fromPos.y)));
    float t9 = (this->mTargetyOffset + this->mMountY.mCurrent - fromPos.y) / t8;
    float v2;
    if (t8 < 1e-05f) {
        v2 = 0.0f;
    } else {
        v2 = -xasin(t9) - 0.017453292f * this->mCurveFollower.mInfo.mPitchOffset;
    }
    this->mPitch.mGoal = v2;
    return;
    float v1;
}
#endif

#ifdef NON_MATCHING
// 0x800A8600, size 0xC4, line 211. Compiles, but does not match the original code.
void zCamSpline::CalcXOffsetGoal(float a0) {
    this->mXOffset.mGoal = a0;
    zPlayerConstrainer::OOBExtent extent;
    if (!zViewportGetCamera(this->viewportIndex)->blendedLookat.mBlending) {
        extent.flags = 0;
        extent.nearFarDist = 0.0f;
        extent.sideDist = 0.0f;
        ((xVec3 *)&extent.magDepen)->assign(0.0f, 1e+38f, 1e+38f);
        zPlayerConstrainer::PlayersOOB(extent, *this, this->coll_mat.at, 2);
        float t1 = this->mXOffset.mGoal;
        if (t1 < 0.0f) {
            if (-t1 > extent.leftXMargin) {
                this->mXOffset.mGoal = -extent.leftXMargin;
            }
        } else if (t1 > extent.rightXMargin) {
            this->mXOffset.mGoal = extent.rightXMargin;
        }
    }
}
#endif

// 0x800A8700, size 0x58, line 234
void zCamSpline::ApplyBeadSettings(const zCameraCurve::BeadInfo &beadInfo) {
    float nearWall;
    float farWall;
    zPlayerConstrainer::GetDefaults(nearWall, farWall);
    float t1 = nearWall * beadInfo.mNearWallScale;
    float t2 = farWall * beadInfo.mFarWallScale;
    nearWall = t1;
    farWall = t2;
    zPlayerConstrainer::SetConstraints(t1, t2);
}

// 0x800A8760, size 0x4D8, line 245
// TODO: void zCamSpline::update(xScene &, float)
//   locals: zCameraCurve::Follower lastGoodFollower; zCameraCurve::BeadInfo *bead; zPlayerConstrainer::OOBExtent extent; u
//           nsigned int flags; zCameraCurve *camCurve; float cBaseU; float cIncU; float deltaU; int i

#ifdef NON_MATCHING
// 0x800A8CD0, size 0x1C4, line 354. Compiles, but does not match the original code.
void zCamSpline::GetTargets(xVec3 *Pos0, xVec3 *Pos1) const {
    if (xglobals->players.numPlayers > 1) {
        *Pos0 = xglobals->players.playerArray[0]->frame->mat.pos;
        *Pos1 = xglobals->players.playerArray[1]->frame->mat.pos;
        return;
    }
    xVec3 playerPos = xglobals->players.playerArray[0]->frame->mat.pos;
    xVec3 ghostPlayer;
    float tmp1;
    ghostPlayer = ((xNurbs *)this->mCurveFollower.mCurves->mCurve)->project_point(playerPos, &tmp1, 0, this->mCurveFollower.mInfo.mCurveU[0], -1.0f, -1.0f);
    float lerpValue = 0.01f * (float)this->get_common_mix()->mCurveInfo->mAsset->CurveRail.LookCurve;
    if (lerpValue < 0.0f) {
        lerpValue = 0.0f;
    } else if (lerpValue > 1.0f) {
        lerpValue = 1.0f;
    }
    Pos0->x = playerPos.x * (1.0f - lerpValue) + ghostPlayer.x * lerpValue;
    Pos0->y = playerPos.y * (1.0f - lerpValue) + ghostPlayer.y * lerpValue;
    Pos0->z = playerPos.z * (1.0f - lerpValue) + ghostPlayer.z * lerpValue;
    Pos1->x = playerPos.x * (1.0f - lerpValue) + ghostPlayer.x * lerpValue;
    Pos1->y = playerPos.y * (1.0f - lerpValue) + ghostPlayer.y * lerpValue;
    Pos1->z = playerPos.z * (1.0f - lerpValue) + ghostPlayer.z * lerpValue;
}
#endif
