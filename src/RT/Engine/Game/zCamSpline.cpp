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
    float t6;
    float v7;
    float t52;
    float t51;
    float v6;
    float t13;
    float t34;
    float t35;
    float t46;
    float t55;
    float t61;
    float t2;
    float t10;
    float t11;
    float t14;
    float t15;
    float t20;
    float t22;
    float t24;
    float t26;
    float t28;
    float t30;
    float t32;
    float t39;
    float t40;
    float t49;
    float t50;
    float t53;
    float v34;
    float v35;
    float t56;
    float t58;
    float t64;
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
    float t31;
    float v32;
    float t38;
    float t48;
    float t54;
    float t62;
    int t1;
    int t3;
    zCameraCurve *t7;
    float v8;
    unsigned int t16;
    float t18;
    float v11;
    float t19;
    float v14;
    float t21;
    float v17;
    float t23;
    float v20;
    float t25;
    float v23;
    float t27;
    float v26;
    float t29;
    float v29;
    int t33;
    int t36;
    int t41;
    float t45;
    int t57;
    zCameraCurve *t5;
    unsigned int t17;
    float v31;
    float v33;
    float t47;
    float v36;
    float t63;
    unsigned int t9;
    zCameraCurve *t12;
    float t43;
    float t60;
    float t44;
    float t59;
    zCam *t4;
    int t8;
    zCam *t37;
    zCam *t42;
    this->xCam::start();
    t1 = this->flags;
    t2 = 2.0f * zCamSplineCommonMix::cDefaultCameraSpring;
    this->coord_type = (xCamCoordType)0;
    this->flags = (t1 & -3) | 128;
    this->orient_type = (xCamOrientType)0;
    t3 = this->viewportIndex;
    this->mSprungTargetPos.mResponse = t2;
    this->mSprungTargetPos.mGoal = goalLookAt;
    this->mSprungTargetPos.mCurrent = goalLookAt;
    this->mSprungTargetPos.mVelocity.z = 0.0f;
    this->mSprungTargetPos.mVelocity.y = 0.0f;
    this->mSprungTargetPos.mVelocity.x = 0.0f;
    this->cfg_common.priority = 129;
    this->mTargetyOffset = 2.0f;
    t4 = zViewportGetCamera(t3);
    t5 = this->mCurveInfo;
    this->mCurveFollower.mCurves = t5;
    this->mCurveFollower.mInfo.mCurveU[0] = 1e+38f;
    xVec3 tmp2 = ((xNurbs *)t5->mCurve)->project_point(t4->cameraPlayersMidpoint, &tmp1, 0, 1e+38f, -1.0f, -1.0f);
    t6 = tmp1;
    this->mCurveFollower.mInfo.mCurveU[0] = t6;
    t7 = this->mCurveFollower.mCurves;
    t8 = t7->FindBeadPlayerU(t6);
    t9 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t8 * 40;
    if (t6 < 1.0f) {
        v6 = t6;
    } else {
        v6 = 1.0f;
    }
    if (0.0f > v6) {
        v8 = 0.0f;
    } else {
        if (t6 < 1.0f) {
            v7 = t6;
        } else {
            v7 = 1.0f;
        }
        v8 = v7;
    }
    t10 = *(float *)((char *)t9 + 0x28) - *(float *)t9;
    if (0.0f == t10) {
        v9 = 0.0f;
    } else {
        v9 = (v8 - *(float *)t9) / t10;
    }
    t11 = *(float *)((char *)t9 + 0x4);
    t12 = this->mCurveFollower.mCurves;
    t13 = *(float *)((char *)t9 + 0x2c) - t11;
    this->mCurveFollower.mInfo.mBeadIndex = t8;
    this->mCurveFollower.mInfo.mBeadIndexFrac = v9;
    t14 = v9 * t13 + t11;
    this->mCurveFollower.mInfo.mCurveU[1] = t14;
    t12->mCurve[1].evaluate(t14, this->mCurveFollower.mInfo.mCurvePos[1]);
    this->mCurveFollower.mValidPlayerPathPos = false;
    t15 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    t16 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + this->mCurveFollower.mInfo.mBeadIndex * 40;
    t17 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + (this->mCurveFollower.mInfo.mBeadIndex + 1) * 40;
    t18 = *(float *)((char *)t17 + 0x14);
    if (0.0f == *(float *)((char *)t16 + 0x14)) {
        v10 = 1.0f;
    } else {
        v10 = *(float *)((char *)t16 + 0x14);
    }
    if (0.0f == t18) {
        v11 = 1.0f;
    } else {
        v11 = t18;
    }
    if (v10 == v11) {
        v12 = v10;
    } else {
        v12 = t15 * (v11 - v10) + v10;
    }
    this->mCurveFollower.mInfo.mDistanceScale = v12;
    t19 = *(float *)((char *)t17 + 0x8);
    t20 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t16 + 0x8)) {
        v13 = 0.0f;
    } else {
        v13 = *(float *)((char *)t16 + 0x8);
    }
    if (0.0f == t19) {
        v14 = 0.0f;
    } else {
        v14 = t19;
    }
    if (v13 == v14) {
        v15 = v13;
    } else {
        v15 = t20 * (v14 - v13) + v13;
    }
    this->mCurveFollower.mInfo.mLeadOffset = v15;
    t21 = *(float *)((char *)t17 + 0x1c);
    t22 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t16 + 0x1c)) {
        v16 = 0.0f;
    } else {
        v16 = *(float *)((char *)t16 + 0x1c);
    }
    if (0.0f == t21) {
        v17 = 0.0f;
    } else {
        v17 = t21;
    }
    if (v16 == v17) {
        v18 = v16;
    } else {
        v18 = t22 * (v17 - v16) + v16;
    }
    this->mCurveFollower.mInfo.mYOffset = v18;
    t23 = *(float *)((char *)t17 + 0x18);
    t24 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t16 + 0x18)) {
        v19 = 0.0f;
    } else {
        v19 = *(float *)((char *)t16 + 0x18);
    }
    if (0.0f == t23) {
        v20 = 0.0f;
    } else {
        v20 = t23;
    }
    if (v19 == v20) {
        v21 = v19;
    } else {
        v21 = t24 * (v20 - v19) + v19;
    }
    this->mCurveFollower.mInfo.mPitchOffset = v21;
    t25 = *(float *)((char *)t17 + 0x24);
    t26 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t16 + 0x24)) {
        v22 = -20.0f;
    } else {
        v22 = *(float *)((char *)t16 + 0x24);
    }
    if (0.0f == t25) {
        v23 = -20.0f;
    } else {
        v23 = t25;
    }
    if (v22 == v23) {
        v24 = v22;
    } else {
        v24 = t26 * (v23 - v22) + v22;
    }
    this->mCurveFollower.mInfo.mTargetMarginAngle = v24;
    t27 = *(float *)((char *)t17 + 0x20);
    t28 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t16 + 0x20)) {
        v25 = 2.0f;
    } else {
        v25 = *(float *)((char *)t16 + 0x20);
    }
    if (0.0f == t27) {
        v26 = 2.0f;
    } else {
        v26 = t27;
    }
    if (v25 == v26) {
        v27 = v25;
    } else {
        v27 = t28 * (v26 - v25) + v25;
    }
    this->mCurveFollower.mInfo.mTargetRadius = v27;
    t29 = *(float *)((char *)t17 + 0xc);
    t30 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t16 + 0xc)) {
        v28 = 1.0f;
    } else {
        v28 = *(float *)((char *)t16 + 0xc);
    }
    if (0.0f == t29) {
        v29 = 1.0f;
    } else {
        v29 = t29;
    }
    if (v28 == v29) {
        v30 = v28;
    } else {
        v30 = t30 * (v29 - v28) + v28;
    }
    this->mCurveFollower.mInfo.mNearWallScale = v30;
    t31 = *(float *)((char *)t17 + 0x10);
    t32 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t16 + 0x10)) {
        v31 = 1.0f;
    } else {
        v31 = *(float *)((char *)t16 + 0x10);
    }
    if (0.0f == t31) {
        v32 = 1.0f;
    } else {
        v32 = t31;
    }
    if (v31 == v32) {
        v33 = v31;
    } else {
        v33 = t32 * (v32 - v31) + v31;
    }
    this->mCurveFollower.mInfo.mFarWallScale = v33;
    t33 = this->viewportIndex;
    this->mCameraPathPosSprung.mGoal = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.mCurrent = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.mVelocity.z = 0.0f;
    this->mCameraPathPosSprung.mVelocity.y = 0.0f;
    this->mCameraPathPosSprung.mVelocity.x = 0.0f;
    this->coll_mat.pos = this->mCurveFollower.mInfo.mCurvePos[1];
    t34 = this->mMountY.mVelocity;
    this->mMountY.mGoal = zViewportGetCamera(t33)->blendedFloorMount.mResult.y;
    if (fabsf(t34) > this->mMountY.mVelocitySaveMax) {
        this->mMountY.mVelocitySaveMax = fabsf(t34);
    }
    t35 = this->mMountY.mVelocityMax;
    if (0.0f != t35 && fabsf(this->mMountY.mVelocity) > t35) {
        if (this->mMountY.mVelocity < 0.0f) {
            this->mMountY.mVelocity = -t35;
        } else {
            this->mMountY.mVelocity = t35;
        }
    }
    exp(-this->mMountY.mResponse * 0.0f);
    this->mMountY.mCurrent = this->mMountY.mGoal;
    t36 = this->viewportIndex;
    this->mMountY.mVelocity = 0.0f;
    t37 = zViewportGetCamera(t36);
    t38 = t37->cameraLookAt.z - this->coll_mat.pos.z;
    t39 = t37->cameraLookAt.x - this->coll_mat.pos.x;
    t40 = (float)atan2(t39, t38);
    this->mYaw.mGoal = xAngleClampFast(t40);
    t41 = this->viewportIndex;
    t42 = zViewportGetCamera(t41);
    t43 = this->mTargetyOffset + this->mMountY.mCurrent;
    t44 = t42->cameraLookAt.z;
    t45 = t43 - this->coll_mat.pos.y;
    t46 = this->coll_mat.pos.z;
    t47 = t42->cameraLookAt.x - this->coll_mat.pos.x;
    tmp5.x = t42->cameraLookAt.x;
    t48 = t44 - t46;
    t49 = t45 * t45;
    tmp5.z = t44;
    t50 = t47 * t47 + t49;
    tmp5.y = t43;
    tmp4.x = t47;
    t51 = t48 * t48 + t50;
    tmp4.y = t45;
    tmp4.z = t48;
    t52 = t51 * xrsqrt(t51);
    t53 = tmp4.y / t52;
    if (t53 > 1.0f) {
        v34 = 1.0f;
    } else {
        v34 = t53;
    }
    if (v34 < -1.0f) {
        v35 = -1.0f;
    } else {
        v35 = v34;
    }
    if (t52 < 1e-05f) {
        v36 = 0.0f;
    } else {
        v36 = -((float)asin(v35)) - 0.017453292f * this->mCurveFollower.mInfo.mPitchOffset;
    }
    t54 = (float)(double)v36;
    t55 = this->mYaw.mGoal;
    t56 = this->mYaw.mGoal;
    this->mPitch.mGoal = v36;
    this->mPitch.mCurrent = t54;
    this->mPitch.mVelocity = 0.0f;
    this->mYaw.mCurrent = t55;
    this->mYaw.mVelocity = 0.0f;
    xMat3x3Euler(&this->coll_mat, t56, t54, 0.0f);
    this->mXOffset.mGoal = this->mCurveFollower.mInfo.mLeadOffset;
    t57 = this->viewportIndex;
    if (!zViewportGetCamera(t57)->blendedLookat.mBlending) {
        tmp3.flags = 0;
        tmp3.nearFarDist = 0.0f;
        tmp3.sideDist = 0.0f;
        tmp3.magDepen = 0.0f;
        tmp3.leftXMargin = 1e+38f;
        tmp3.rightXMargin = 1e+38f;
        zPlayerConstrainer::PlayersOOB(tmp3, *this, this->coll_mat.at, 2);
        t58 = this->mXOffset.mGoal;
        if (t58 < 0.0f) {
            if (-t58 > tmp3.leftXMargin) {
                this->mXOffset.mGoal = -tmp3.leftXMargin;
            }
        } else {
            if (t58 > tmp3.rightXMargin) {
                this->mXOffset.mGoal = tmp3.rightXMargin;
            }
        }
    }
    t59 = this->mCurveFollower.mInfo.mYOffset;
    t60 = this->coll_mat.right.x * this->mXOffset.mGoal + this->mCameraPathPosSprung.mGoal.x;
    t61 = this->coll_mat.right.y * this->mXOffset.mGoal + this->mCameraPathPosSprung.mGoal.y + t59;
    t62 = this->mPitch.mGoal;
    t63 = this->coll_mat.right.z * this->mXOffset.mGoal + this->mCameraPathPosSprung.mGoal.z;
    t64 = this->mYaw.mGoal;
    this->mXOffset.mCurrent = this->mXOffset.mGoal;
    this->mXOffset.mVelocity = 0.0f;
    this->mYOffset.mGoal = t59;
    this->mYOffset.mCurrent = t59;
    this->mYOffset.mVelocity = 0.0f;
    this->coll_spatial.coord.cart.x = t60;
    this->coll_spatial.coord.cart.z = t63;
    this->coll_spatial.coord.cart.y = t61;
    this->coll_mat.pos.x = t60;
    this->coll_mat.pos.y = t61;
    this->coll_mat.pos.z = t63;
    xMat3x3Euler(&this->coll_mat, t64, t62, 0.0f);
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
    float t7;
    float t5;
    int t1;
    zCam *t2;
    float t3;
    float t4;
    float t6;
    float t8;
    double t9;
    float t10;
    float t11;
    float t12;
    float t13;
    t1 = this->viewportIndex;
    t2 = zViewportGetCamera(t1);
    t3 = this->mMountY.mVelocity;
    t4 = this->mMountY.mVelocitySaveMax;
    t5 = t2->blendedFloorMount.mResult.y - this->mMountY.mCurrent;
    this->mMountY.mGoal = t2->blendedFloorMount.mResult.y;
    if (fabsf(t3) > t4) {
        this->mMountY.mVelocitySaveMax = fabsf(t3);
    }
    t6 = this->mMountY.mVelocityMax;
    if (0.0f != t6 && fabsf(this->mMountY.mVelocity) > t6) {
        if (this->mMountY.mVelocity < 0.0f) {
            this->mMountY.mVelocity = -t6;
        } else {
            this->mMountY.mVelocity = t6;
        }
    }
    t7 = this->mMountY.mResponse;
    t8 = -t7 * dt;
    t9 = exp(t8);
    t10 = (float)t9;
    t11 = t7 * t5 + this->mMountY.mVelocity;
    t12 = t10 * (t11 * dt + t5);
    t13 = t11 * t10 - t7 * t12;
    this->mMountY.mCurrent = this->mMountY.mGoal - t12;
    this->mMountY.mVelocity = t13;
}
#endif

#ifdef NON_MATCHING
// 0x800A8460, size 0x198, line 205. Compiles, but does not match the original code.
void zCamSpline::CalcOrientGoals(const xVec3 &fromPos) {
    xVec3 tmp1;
    xVec3 tmp2;
    int t1 = this->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    float t3 = t2->cameraLookAt.z - fromPos.z;
    float t4 = t2->cameraLookAt.x - fromPos.x;
    float t5 = (float)atan2(t4, t3);
    this->mYaw.mGoal = xAngleClampFast(t5);
    int t6 = this->viewportIndex;
    zCam *t7 = zViewportGetCamera(t6);
    float t8 = this->mTargetyOffset + this->mMountY.mCurrent;
    float t9 = t8 - fromPos.y;
    float t10 = t7->cameraLookAt.x - fromPos.x;
    float n6 = t7->cameraLookAt.x;
    float n8 = t8;
    float n7 = t7->cameraLookAt.z;
    float n10 = t9;
    float n9 = t10;
    float n11 = t7->cameraLookAt.z - fromPos.z;
    tmp1.x = n6;
    float t11 = t7->cameraLookAt.z - fromPos.z;
    float t12 = t9 * t9;
    tmp1.z = n7;
    float t13 = t10 * t10 + t12;
    tmp1.y = n8;
    tmp2.x = n9;
    float t14 = t11 * t11 + t13;
    tmp2.y = n10;
    tmp2.z = n11;
    float t15 = t14 * xrsqrt(t14);
    float v3 = tmp2.y / t15;
    if (v3 > 1.0f) {
        v3 = 1.0f;
    }
    float v4 = v3;
    if (v4 < -1.0f) {
        v4 = -1.0f;
    }
    float v5 = -((float)asin(v4)) - 0.017453292f * this->mCurveFollower.mInfo.mPitchOffset;
    if (t15 < 1e-05f) {
        v5 = 0.0f;
    }
    this->mPitch.mGoal = v5;
}
#endif

#ifdef NON_MATCHING
// 0x800A8600, size 0xC4, line 211. Compiles, but does not match the original code.
void zCamSpline::CalcXOffsetGoal(float a0) {
    zPlayerConstrainer::OOBExtent extent;
    this->mXOffset.mGoal = a0;
    int t1 = this->viewportIndex;
    if (!zViewportGetCamera(t1)->blendedLookat.mBlending) {
        extent.flags = 0;
        extent.nearFarDist = 0.0f;
        extent.sideDist = 0.0f;
        extent.magDepen = 0.0f;
        extent.leftXMargin = 1e+38f;
        extent.rightXMargin = 1e+38f;
        zPlayerConstrainer::PlayersOOB(extent, *this, this->coll_mat.at, 2);
        float t2 = this->mXOffset.mGoal;
        if (t2 < 0.0f) {
            if (-t2 > extent.leftXMargin) {
                this->mXOffset.mGoal = -extent.leftXMargin;
            }
        } else {
            if (t2 > extent.rightXMargin) {
                this->mXOffset.mGoal = extent.rightXMargin;
            }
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
    float tmp1;
    xVec3 ghostPlayer;
    xVec3 playerPos;
    float t5;
    float t12;
    float t10;
    float t8;
    float t11;
    float t9;
    float t3;
    float t4;
    float t7;
    float t6;
    float v3;
    float lerpValue;
    xGlobals *t1;
    xEntFrame *t2;
    t1 = xglobals;
    if (t1->players.numPlayers > 1) {
        *Pos0 = t1->players.playerArray[0]->frame->mat.pos;
        *Pos1 = xglobals->players.playerArray[1]->frame->mat.pos;
    } else {
        t2 = t1->players.playerArray[0]->frame;
        t3 = *(int *)((char *)t2 + 0x30);
        *(int *)((char *)&playerPos + 0x4) = *(int *)((char *)t2 + 0x34);
        *((int *)&playerPos) = t3;
        *(int *)((char *)&playerPos + 0x8) = *(int *)((char *)t2 + 0x38);
        xVec3 tmp2 = ((xNurbs *)this->mCurveFollower.mCurves->mCurve)->project_point(playerPos, &tmp1, 0, this->mCurveFollower.mInfo.mCurveU[0], -1.0f, -1.0f);
        t4 = *(int *)((char *)&tmp2 + 0x4);
        t5 = *(int *)((char *)&tmp2 + 0x8);
        *((int *)&ghostPlayer) = *((int *)&tmp2);
        *(int *)((char *)&ghostPlayer + 0x4) = t4;
        *(int *)((char *)&ghostPlayer + 0x8) = t5;
        t6 = 0.01f * (float)this->get_common_mix()->mCurveInfo->mAsset->CurveRail.LookCurve;
        if (t6 < 0.0f) {
            v3 = 0.0f;
        } else {
            if (t6 > 1.0f) {
                lerpValue = 1.0f;
            } else {
                lerpValue = t6;
            }
            v3 = lerpValue;
        }
        t7 = 1.0f - v3;
        t8 = ghostPlayer.y * v3;
        t9 = playerPos.x * t7 + ghostPlayer.x * v3;
        t10 = ghostPlayer.z * v3;
        Pos0->x = t9;
        t11 = playerPos.y * t7 + t8;
        Pos0->y = t11;
        t12 = playerPos.z * t7 + t10;
        Pos0->z = t12;
        Pos1->x = t9;
        Pos1->y = t11;
        Pos1->z = t12;
    }
}
#endif
