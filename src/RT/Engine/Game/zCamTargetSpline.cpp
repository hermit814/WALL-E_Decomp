// 0x800AB110, size 0x5C, line 13
void zCamTargetSpline::create() {
    this->xCam::create();
    this->flags = this->flags | 128;
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)0;
    this->mHaveSecondary = false;
    this->mPivotYOffset = 2.0f;
    this->cfg_common.priority = 129;
}

// 0x800AB170, size 0x38, line 19
void zCamTargetSpline::stop() {
    this->xCam::stop();
    this->mCurveInfo->mCamera = 0;
}

#ifdef NON_MATCHING
// 0x800AB1B0, size 0x500, line 25. Compiles, but does not match the original code.
void zCamTargetSpline::start() {
    float tmp1;
    float tmp2;
    float tmp3;
    float t4;
    float v6;
    float v5;
    float t11;
    float t39;
    float t45;
    float t8;
    float t9;
    float t12;
    float t13;
    float t18;
    float t20;
    float t22;
    float t24;
    float t26;
    float t28;
    float t30;
    float t38;
    float t41;
    float t44;
    float v8;
    float v9;
    float v11;
    float v12;
    float v14;
    float v15;
    float v17;
    float v18;
    float v20;
    float v21;
    float v23;
    float v24;
    float v26;
    float v27;
    float v29;
    float t29;
    float v31;
    float t31;
    float t40;
    float t42;
    float t43;
    int t1;
    zCameraCurve *t5;
    float v7;
    unsigned int t14;
    float t16;
    float v10;
    float t17;
    float v13;
    float t19;
    float v16;
    float t21;
    float v19;
    float t23;
    float v22;
    float t25;
    float v25;
    float t27;
    float v28;
    zCameraCurve *t3;
    unsigned int t15;
    float t37;
    unsigned int t7;
    zCameraCurve *t10;
    float t34;
    float t33;
    float t32;
    float v30;
    float v32;
    float t36;
    float t35;
    zCam *t2;
    int t6;
    this->xCam::start();
    t1 = this->viewportIndex;
    this->rest.dist = 9.0f;
    this->rest.input_center_phi = 0.2617994f;
    this->rest.yaw_offset = 0.0f;
    this->rest.pitch_offset = 0.0f;
    t2 = zViewportGetCamera(t1);
    t3 = this->mCurveInfo;
    this->mCurveFollower.mCurves = t3;
    this->mCurveFollower.mInfo.mCurveU[0] = 1e+38f;
    xVec3 tmp4 = ((xNurbs *)t3->mCurve)->project_point(t2->cameraPlayersMidpoint, &tmp3, 0, 1e+38f, -1.0f, -1.0f);
    t4 = tmp3;
    this->mCurveFollower.mInfo.mCurveU[0] = t4;
    t5 = this->mCurveFollower.mCurves;
    t6 = t5->FindBeadPlayerU(t4);
    t7 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t6 * 40;
    if (t4 < 1.0f) {
        v5 = t4;
    } else {
        v5 = 1.0f;
    }
    if (0.0f > v5) {
        v7 = 0.0f;
    } else {
        if (t4 < 1.0f) {
            v6 = t4;
        } else {
            v6 = 1.0f;
        }
        v7 = v6;
    }
    t8 = *(float *)((char *)t7 + 0x28) - *(float *)t7;
    if (0.0f == t8) {
        v8 = 0.0f;
    } else {
        v8 = (v7 - *(float *)t7) / t8;
    }
    t9 = *(float *)((char *)t7 + 0x4);
    t10 = this->mCurveFollower.mCurves;
    t11 = *(float *)((char *)t7 + 0x2c) - t9;
    this->mCurveFollower.mInfo.mBeadIndex = t6;
    this->mCurveFollower.mInfo.mBeadIndexFrac = v8;
    t12 = v8 * t11 + t9;
    this->mCurveFollower.mInfo.mCurveU[1] = t12;
    t10->mCurve[1].evaluate(t12, this->mCurveFollower.mInfo.mCurvePos[1]);
    this->mCurveFollower.mValidPlayerPathPos = false;
    t13 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    t14 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + this->mCurveFollower.mInfo.mBeadIndex * 40;
    t15 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + (this->mCurveFollower.mInfo.mBeadIndex + 1) * 40;
    t16 = *(float *)((char *)t15 + 0x14);
    if (0.0f == *(float *)((char *)t14 + 0x14)) {
        v9 = 1.0f;
    } else {
        v9 = *(float *)((char *)t14 + 0x14);
    }
    if (0.0f == t16) {
        v10 = 1.0f;
    } else {
        v10 = t16;
    }
    if (v9 == v10) {
        v11 = v9;
    } else {
        v11 = t13 * (v10 - v9) + v9;
    }
    this->mCurveFollower.mInfo.mDistanceScale = v11;
    t17 = *(float *)((char *)t15 + 0x8);
    t18 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t14 + 0x8)) {
        v12 = 0.0f;
    } else {
        v12 = *(float *)((char *)t14 + 0x8);
    }
    if (0.0f == t17) {
        v13 = 0.0f;
    } else {
        v13 = t17;
    }
    if (v12 == v13) {
        v14 = v12;
    } else {
        v14 = t18 * (v13 - v12) + v12;
    }
    this->mCurveFollower.mInfo.mLeadOffset = v14;
    t19 = *(float *)((char *)t15 + 0x1c);
    t20 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t14 + 0x1c)) {
        v15 = 0.0f;
    } else {
        v15 = *(float *)((char *)t14 + 0x1c);
    }
    if (0.0f == t19) {
        v16 = 0.0f;
    } else {
        v16 = t19;
    }
    if (v15 == v16) {
        v17 = v15;
    } else {
        v17 = t20 * (v16 - v15) + v15;
    }
    this->mCurveFollower.mInfo.mYOffset = v17;
    t21 = *(float *)((char *)t15 + 0x18);
    t22 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t14 + 0x18)) {
        v18 = 0.0f;
    } else {
        v18 = *(float *)((char *)t14 + 0x18);
    }
    if (0.0f == t21) {
        v19 = 0.0f;
    } else {
        v19 = t21;
    }
    if (v18 == v19) {
        v20 = v18;
    } else {
        v20 = t22 * (v19 - v18) + v18;
    }
    this->mCurveFollower.mInfo.mPitchOffset = v20;
    t23 = *(float *)((char *)t15 + 0x24);
    t24 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t14 + 0x24)) {
        v21 = -20.0f;
    } else {
        v21 = *(float *)((char *)t14 + 0x24);
    }
    if (0.0f == t23) {
        v22 = -20.0f;
    } else {
        v22 = t23;
    }
    if (v21 == v22) {
        v23 = v21;
    } else {
        v23 = t24 * (v22 - v21) + v21;
    }
    this->mCurveFollower.mInfo.mTargetMarginAngle = v23;
    t25 = *(float *)((char *)t15 + 0x20);
    t26 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t14 + 0x20)) {
        v24 = 2.0f;
    } else {
        v24 = *(float *)((char *)t14 + 0x20);
    }
    if (0.0f == t25) {
        v25 = 2.0f;
    } else {
        v25 = t25;
    }
    if (v24 == v25) {
        v26 = v24;
    } else {
        v26 = t26 * (v25 - v24) + v24;
    }
    this->mCurveFollower.mInfo.mTargetRadius = v26;
    t27 = *(float *)((char *)t15 + 0xc);
    t28 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t14 + 0xc)) {
        v27 = 1.0f;
    } else {
        v27 = *(float *)((char *)t14 + 0xc);
    }
    if (0.0f == t27) {
        v28 = 1.0f;
    } else {
        v28 = t27;
    }
    if (v27 == v28) {
        v29 = v27;
    } else {
        v29 = t28 * (v28 - v27) + v27;
    }
    this->mCurveFollower.mInfo.mNearWallScale = v29;
    t29 = *(float *)((char *)t15 + 0x10);
    t30 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t14 + 0x10)) {
        v30 = 1.0f;
    } else {
        v30 = *(float *)((char *)t14 + 0x10);
    }
    if (0.0f == t29) {
        v31 = 1.0f;
    } else {
        v31 = t29;
    }
    if (v30 == v31) {
        v32 = v30;
    } else {
        v32 = t30 * (v31 - v30) + v30;
    }
    t31 = 9.0f * this->mCurveFollower.mInfo.mDistanceScale;
    t32 = this->mCurveFollower.mInfo.mCurvePos[1].x;
    t33 = this->mCurveFollower.mInfo.mCurvePos[1].y;
    t34 = this->mCurveFollower.mInfo.mCurvePos[1].z;
    t35 = this->mCurveFollower.mInfo.mTargetRadius;
    t36 = this->mCurveFollower.mInfo.mYOffset;
    t37 = 0.017453292f * this->mCurveFollower.mInfo.mTargetMarginAngle;
    t38 = 0.017453292f * this->mCurveFollower.mInfo.mLeadOffset + 0.0f;
    t39 = 0.017453292f * this->mCurveFollower.mInfo.mPitchOffset + 0.2617994f;
    this->mCurveFollower.mInfo.mFarWallScale = v32;
    this->mCameraPathPosSprung.mGoal = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.mCurrent = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.mVelocity.z = 0.0f;
    this->mCameraPathPosSprung.mVelocity.y = 0.0f;
    this->mCameraPathPosSprung.mVelocity.x = 0.0f;
    this->mHaveSecondary = true;
    this->mSecondary.ent = 0;
    this->mSecondary.position.x = t32;
    this->mSecondary.position.y = t33;
    this->mSecondary.position.z = t34;
    this->mSecondary.radius = t35;
    this->mSecondary.marginAngle = t37;
    this->mYOffset.mGoal = t36;
    this->rest.dist = t31;
    this->rest.input_center_phi = t39;
    this->rest.yaw_offset = t38;
    this->rest.pitch_offset = 0.0f;
    zPlayerConstrainer::GetDefaults(tmp1, tmp2);
    t40 = tmp2;
    t41 = tmp1 * this->mCurveFollower.mInfo.mNearWallScale;
    tmp1 = t41;
    t42 = t40 * this->mCurveFollower.mInfo.mFarWallScale;
    tmp2 = t42;
    zPlayerConstrainer::SetConstraints(t41, t42);
    this->reset();
    this->apply_basis();
    this->refresh_mat();
    t43 = this->mYOffset.mGoal;
    t44 = this->mYOffset.mGoal;
    this->mFirstFrame = true;
    this->mYOffset.mCurrent = t44;
    this->mYOffset.mVelocity = 0.0f;
    if (0.0f != t43) {
        t45 = this->coll_spatial.coord.cart.y + t43;
        this->coll_spatial.coord.cart.y = t45;
        this->spatial.coord.cart.y = t45;
        this->refresh_mat();
    }
}
#endif

// 0x800AB6B0, size 0xF4, line 42
void zCamTargetSpline::pre_update(xScene &a0) {
    this->oldSpatial = this->spatial;
    this->oldMat = this->mat;
}

// 0x800AB7B0, size 0x4, line 49
void zCamTargetSpline::post_update(xScene &a0) {
}

#ifdef NON_MATCHING
// 0x800AB7C0, size 0x590, line 80. Compiles, but does not match the original code.
void zCamTargetSpline::update(xScene &scene, float dt) {
    float tmp1;
    float tmp2;
    float tmp3;
    int t1 = this->viewportIndex;
    xVec3 tmp4 = ((xNurbs *)this->mCurveFollower.mCurves->mCurve)->project_point(zViewportGetCamera(t1)->cameraPlayersMidpoint, &tmp3, 0, this->mCurveFollower.mInfo.mCurveU[0], -1.0f, -1.0f);
    float t2 = tmp3;
    this->mCurveFollower.mInfo.mCurveU[0] = t2;
    zCameraCurve *t3 = this->mCurveFollower.mCurves;
    int t4 = t3->FindBeadPlayerU(t2);
    unsigned int t5 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t4 * 40;
    float v5 = 1.0f;
    if (t2 < 1.0f) {
        v5 = t2;
    }
    float v7 = 0.0f;
    if (0.0f <= v5) {
        if (t2 < 1.0f) {
            v7 = t2;
        } else {
            v7 = 1.0f;
        }
    }
    float t6 = *(float *)((char *)t5 + 0x28) - *(float *)t5;
    float v8 = 0.0f;
    if (0.0f != t6) {
        v8 = (v7 - *(float *)t5) / t6;
    }
    float t7 = *(float *)((char *)t5 + 0x4);
    this->mCurveFollower.mInfo.mBeadIndex = t4;
    this->mCurveFollower.mInfo.mBeadIndexFrac = v8;
    float t8 = v8 * (*(float *)((char *)t5 + 0x2c) - t7) + t7;
    this->mCurveFollower.mInfo.mCurveU[1] = t8;
    this->mCurveFollower.mCurves->mCurve[1].evaluate(t8, this->mCurveFollower.mInfo.mCurvePos[1]);
    this->mCurveFollower.mValidPlayerPathPos = false;
    unsigned int t9 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + this->mCurveFollower.mInfo.mBeadIndex * 40;
    unsigned int t10 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + (this->mCurveFollower.mInfo.mBeadIndex + 1) * 40;
    float t11 = *(float *)((char *)t10 + 0x14);
    float v9 = 1.0f;
    if (0.0f != *(float *)((char *)t9 + 0x14)) {
        v9 = *(float *)((char *)t9 + 0x14);
    }
    float v10 = 1.0f;
    if (0.0f != t11) {
        v10 = t11;
    }
    float v11;
    if (v9 == v10) {
        v11 = v9;
    } else {
        v11 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v10 - v9) + v9;
    }
    this->mCurveFollower.mInfo.mDistanceScale = v11;
    float t12 = *(float *)((char *)t10 + 0x8);
    float v12 = 0.0f;
    if (0.0f != *(float *)((char *)t9 + 0x8)) {
        v12 = *(float *)((char *)t9 + 0x8);
    }
    float v13 = 0.0f;
    if (0.0f != t12) {
        v13 = t12;
    }
    float v14;
    if (v12 == v13) {
        v14 = v12;
    } else {
        v14 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v13 - v12) + v12;
    }
    this->mCurveFollower.mInfo.mLeadOffset = v14;
    float t13 = *(float *)((char *)t10 + 0x1c);
    float v15 = 0.0f;
    if (0.0f != *(float *)((char *)t9 + 0x1c)) {
        v15 = *(float *)((char *)t9 + 0x1c);
    }
    float v16 = 0.0f;
    if (0.0f != t13) {
        v16 = t13;
    }
    float v17;
    if (v15 == v16) {
        v17 = v15;
    } else {
        v17 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v16 - v15) + v15;
    }
    this->mCurveFollower.mInfo.mYOffset = v17;
    float t14 = *(float *)((char *)t10 + 0x18);
    float v18 = 0.0f;
    if (0.0f != *(float *)((char *)t9 + 0x18)) {
        v18 = *(float *)((char *)t9 + 0x18);
    }
    float v19 = 0.0f;
    if (0.0f != t14) {
        v19 = t14;
    }
    float v20;
    if (v18 == v19) {
        v20 = v18;
    } else {
        v20 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v19 - v18) + v18;
    }
    this->mCurveFollower.mInfo.mPitchOffset = v20;
    float t15 = *(float *)((char *)t10 + 0x24);
    float v21 = -20.0f;
    if (0.0f != *(float *)((char *)t9 + 0x24)) {
        v21 = *(float *)((char *)t9 + 0x24);
    }
    float v22 = -20.0f;
    if (0.0f != t15) {
        v22 = t15;
    }
    float v23;
    if (v21 == v22) {
        v23 = v21;
    } else {
        v23 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v22 - v21) + v21;
    }
    this->mCurveFollower.mInfo.mTargetMarginAngle = v23;
    float t16 = *(float *)((char *)t10 + 0x20);
    float v24 = 2.0f;
    if (0.0f != *(float *)((char *)t9 + 0x20)) {
        v24 = *(float *)((char *)t9 + 0x20);
    }
    float v25 = 2.0f;
    if (0.0f != t16) {
        v25 = t16;
    }
    float v26;
    if (v24 == v25) {
        v26 = v24;
    } else {
        v26 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v25 - v24) + v24;
    }
    this->mCurveFollower.mInfo.mTargetRadius = v26;
    float t17 = *(float *)((char *)t10 + 0xc);
    float v27 = 1.0f;
    if (0.0f != *(float *)((char *)t9 + 0xc)) {
        v27 = *(float *)((char *)t9 + 0xc);
    }
    float v28 = 1.0f;
    if (0.0f != t17) {
        v28 = t17;
    }
    float v29;
    if (v27 == v28) {
        v29 = v27;
    } else {
        v29 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v28 - v27) + v27;
    }
    this->mCurveFollower.mInfo.mNearWallScale = v29;
    float t18 = *(float *)((char *)t10 + 0x10);
    float v30 = 1.0f;
    if (0.0f != *(float *)((char *)t9 + 0x10)) {
        v30 = *(float *)((char *)t9 + 0x10);
    }
    float v31 = 1.0f;
    if (0.0f != t18) {
        v31 = t18;
    }
    float v32;
    if (v30 == v31) {
        v32 = v30;
    } else {
        v32 = this->mCurveFollower.mInfo.mBeadIndexFrac * (v31 - v30) + v30;
    }
    this->mCurveFollower.mInfo.mFarWallScale = v32;
    this->mCameraPathPosSprung.mGoal = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.Update(dt);
    this->mHaveSecondary = true;
    this->mSecondary.ent = 0;
    this->mSecondary.position.x = this->mCameraPathPosSprung.mCurrent.x;
    this->mSecondary.position.y = this->mCameraPathPosSprung.mCurrent.y;
    this->mSecondary.position.z = this->mCameraPathPosSprung.mCurrent.z;
    this->mSecondary.radius = this->mCurveFollower.mInfo.mTargetRadius;
    this->mSecondary.marginAngle = 0.017453292f * this->mCurveFollower.mInfo.mTargetMarginAngle;
    this->mYOffset.mGoal = this->mCurveFollower.mInfo.mYOffset;
    this->rest.dist = 9.0f * this->mCurveFollower.mInfo.mDistanceScale;
    this->rest.input_center_phi = 0.017453292f * this->mCurveFollower.mInfo.mPitchOffset + 0.2617994f;
    this->rest.yaw_offset = 0.017453292f * this->mCurveFollower.mInfo.mLeadOffset + 0.0f;
    this->rest.pitch_offset = 0.0f;
    zPlayerConstrainer::GetDefaults(tmp1, tmp2);
    float t19 = tmp1 * this->mCurveFollower.mInfo.mNearWallScale;
    tmp1 = t19;
    float t20 = tmp2 * this->mCurveFollower.mInfo.mFarWallScale;
    tmp2 = t20;
    zPlayerConstrainer::SetConstraints(t19, t20);
    this->zCam2Player::update(scene, dt);
    if (0.0f != this->mYOffset.mGoal || fabsf(this->mYOffset.mCurrent) > 1e-05f) {
        float t21 = this->mYOffset.mGoal - this->mYOffset.mCurrent;
        if (fabsf(this->mYOffset.mVelocity) > this->mYOffset.mVelocitySaveMax) {
            this->mYOffset.mVelocitySaveMax = fabsf(this->mYOffset.mVelocity);
        }
        float t22 = this->mYOffset.mVelocityMax;
        if (0.0f != t22 && fabsf(this->mYOffset.mVelocity) > t22) {
            if (this->mYOffset.mVelocity < 0.0f) {
                this->mYOffset.mVelocity = -t22;
            } else {
                this->mYOffset.mVelocity = t22;
            }
        }
        float t23 = this->mYOffset.mResponse;
        float t24 = -t23 * dt;
        float t25 = (float)exp(t24);
        float t26 = t23 * t21 + this->mYOffset.mVelocity;
        float t27 = this->mYOffset.mGoal;
        float t28 = this->spatial.coord.cart.y;
        float t29 = t26 * dt + t21;
        this->coll_spatial.coord.cart.y = this->coll_spatial.coord.cart.y + this->mYOffset.mGoal;
        float t30 = t25 * t29;
        float t31 = t27 - t30;
        float t32 = t23 * t30;
        this->mYOffset.mCurrent = t31;
        float t33 = t26 * t25 - t32;
        this->spatial.coord.cart.y = t28 + t31;
        this->mYOffset.mVelocity = t33;
    }
    this->refresh_mat();
}
#endif
