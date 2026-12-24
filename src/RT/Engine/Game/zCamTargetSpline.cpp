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
    float tmp3;
    float tmp2;
    float tmp1;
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
int d__ __attribute__((aligned(16))); (void)d__;
    float tmp1;
    float tmp2;
    float tmp3;
    float t43;
    float t2;
    float v6;
    float t41;
    float v5;
    float t9;
    float t37;
    float t42;
    float t51;
    float t6;
    float t7;
    float t10;
    float t14;
    float v10;
    float t15;
    float v13;
    float t17;
    float v16;
    float t19;
    float v19;
    float t21;
    float v22;
    float t23;
    float v25;
    float t25;
    float v28;
    float t27;
    float v31;
    float t36;
    float t39;
    float t44;
    float t48;
    float t53;
    float v8;
    float t11;
    float t16;
    float t18;
    float t20;
    float t22;
    float t24;
    float t26;
    float t28;
    float t29;
    float t38;
    float t40;
    float t47;
    float t52;
    int t1;
    zCameraCurve *t3;
    float v7;
    unsigned int t13;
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
    float t49;
    float t50;
    unsigned int t12;
    float v30;
    float v32;
    float t46;
    unsigned int t5;
    zCameraCurve *t8;
    float t33;
    float t45;
    float t32;
    float t31;
    float t35;
    float t34;
    float t30;
    int t4;
    t1 = this->viewportIndex;
    xVec3 tmp4 = ((xNurbs *)this->mCurveFollower.mCurves->mCurve)->project_point(zViewportGetCamera(t1)->cameraPlayersMidpoint, &tmp3, 0, this->mCurveFollower.mInfo.mCurveU[0], -1.0f, -1.0f);
    t2 = tmp3;
    this->mCurveFollower.mInfo.mCurveU[0] = t2;
    t3 = this->mCurveFollower.mCurves;
    t4 = t3->FindBeadPlayerU(t2);
    t5 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t4 * 40;
    if (t2 < 1.0f) {
        v5 = t2;
    } else {
        v5 = 1.0f;
    }
    if (0.0f > v5) {
        v7 = 0.0f;
    } else {
        if (t2 < 1.0f) {
            v6 = t2;
        } else {
            v6 = 1.0f;
        }
        v7 = v6;
    }
    t6 = *(float *)((char *)t5 + 0x28) - *(float *)t5;
    if (0.0f == t6) {
        v8 = 0.0f;
    } else {
        v8 = (v7 - *(float *)t5) / t6;
    }
    t7 = *(float *)((char *)t5 + 0x4);
    t8 = this->mCurveFollower.mCurves;
    t9 = *(float *)((char *)t5 + 0x2c) - t7;
    this->mCurveFollower.mInfo.mBeadIndex = t4;
    this->mCurveFollower.mInfo.mBeadIndexFrac = v8;
    t10 = v8 * t9 + t7;
    this->mCurveFollower.mInfo.mCurveU[1] = t10;
    t8->mCurve[1].evaluate(t10, this->mCurveFollower.mInfo.mCurvePos[1]);
    this->mCurveFollower.mValidPlayerPathPos = false;
    t11 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    t12 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + this->mCurveFollower.mInfo.mBeadIndex * 40;
    t13 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + (this->mCurveFollower.mInfo.mBeadIndex + 1) * 40;
    t14 = *(float *)((char *)t13 + 0x14);
    if (0.0f == *(float *)((char *)t12 + 0x14)) {
        v9 = 1.0f;
    } else {
        v9 = *(float *)((char *)t12 + 0x14);
    }
    if (0.0f == t14) {
        v10 = 1.0f;
    } else {
        v10 = t14;
    }
    if (v9 == v10) {
        v11 = v9;
    } else {
        v11 = t11 * (v10 - v9) + v9;
    }
    this->mCurveFollower.mInfo.mDistanceScale = v11;
    t15 = *(float *)((char *)t13 + 0x8);
    t16 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t12 + 0x8)) {
        v12 = 0.0f;
    } else {
        v12 = *(float *)((char *)t12 + 0x8);
    }
    if (0.0f == t15) {
        v13 = 0.0f;
    } else {
        v13 = t15;
    }
    if (v12 == v13) {
        v14 = v12;
    } else {
        v14 = t16 * (v13 - v12) + v12;
    }
    this->mCurveFollower.mInfo.mLeadOffset = v14;
    t17 = *(float *)((char *)t13 + 0x1c);
    t18 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t12 + 0x1c)) {
        v15 = 0.0f;
    } else {
        v15 = *(float *)((char *)t12 + 0x1c);
    }
    if (0.0f == t17) {
        v16 = 0.0f;
    } else {
        v16 = t17;
    }
    if (v15 == v16) {
        v17 = v15;
    } else {
        v17 = t18 * (v16 - v15) + v15;
    }
    this->mCurveFollower.mInfo.mYOffset = v17;
    t19 = *(float *)((char *)t13 + 0x18);
    t20 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t12 + 0x18)) {
        v18 = 0.0f;
    } else {
        v18 = *(float *)((char *)t12 + 0x18);
    }
    if (0.0f == t19) {
        v19 = 0.0f;
    } else {
        v19 = t19;
    }
    if (v18 == v19) {
        v20 = v18;
    } else {
        v20 = t20 * (v19 - v18) + v18;
    }
    this->mCurveFollower.mInfo.mPitchOffset = v20;
    t21 = *(float *)((char *)t13 + 0x24);
    t22 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t12 + 0x24)) {
        v21 = -20.0f;
    } else {
        v21 = *(float *)((char *)t12 + 0x24);
    }
    if (0.0f == t21) {
        v22 = -20.0f;
    } else {
        v22 = t21;
    }
    if (v21 == v22) {
        v23 = v21;
    } else {
        v23 = t22 * (v22 - v21) + v21;
    }
    this->mCurveFollower.mInfo.mTargetMarginAngle = v23;
    t23 = *(float *)((char *)t13 + 0x20);
    t24 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t12 + 0x20)) {
        v24 = 2.0f;
    } else {
        v24 = *(float *)((char *)t12 + 0x20);
    }
    if (0.0f == t23) {
        v25 = 2.0f;
    } else {
        v25 = t23;
    }
    if (v24 == v25) {
        v26 = v24;
    } else {
        v26 = t24 * (v25 - v24) + v24;
    }
    this->mCurveFollower.mInfo.mTargetRadius = v26;
    t25 = *(float *)((char *)t13 + 0xc);
    t26 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t12 + 0xc)) {
        v27 = 1.0f;
    } else {
        v27 = *(float *)((char *)t12 + 0xc);
    }
    if (0.0f == t25) {
        v28 = 1.0f;
    } else {
        v28 = t25;
    }
    if (v27 == v28) {
        v29 = v27;
    } else {
        v29 = t26 * (v28 - v27) + v27;
    }
    this->mCurveFollower.mInfo.mNearWallScale = v29;
    t27 = *(float *)((char *)t13 + 0x10);
    t28 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t12 + 0x10)) {
        v30 = 1.0f;
    } else {
        v30 = *(float *)((char *)t12 + 0x10);
    }
    if (0.0f == t27) {
        v31 = 1.0f;
    } else {
        v31 = t27;
    }
    if (v30 == v31) {
        v32 = v30;
    } else {
        v32 = t28 * (v31 - v30) + v30;
    }
    this->mCurveFollower.mInfo.mFarWallScale = v32;
    this->mCameraPathPosSprung.mGoal = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.Update(dt);
    t29 = 9.0f * this->mCurveFollower.mInfo.mDistanceScale;
    t30 = this->mCurveFollower.mInfo.mTargetRadius;
    t31 = this->mCameraPathPosSprung.mCurrent.x;
    t32 = this->mCameraPathPosSprung.mCurrent.y;
    t33 = this->mCameraPathPosSprung.mCurrent.z;
    t34 = this->mCurveFollower.mInfo.mYOffset;
    t35 = 0.017453292f * this->mCurveFollower.mInfo.mTargetMarginAngle;
    t36 = 0.017453292f * this->mCurveFollower.mInfo.mLeadOffset + 0.0f;
    t37 = 0.017453292f * this->mCurveFollower.mInfo.mPitchOffset + 0.2617994f;
    this->mHaveSecondary = true;
    this->mSecondary.ent = 0;
    this->mSecondary.position.x = t31;
    this->mSecondary.position.y = t32;
    this->mSecondary.position.z = t33;
    this->mSecondary.radius = t30;
    this->mSecondary.marginAngle = t35;
    this->mYOffset.mGoal = t34;
    this->rest.dist = t29;
    this->rest.input_center_phi = t37;
    this->rest.yaw_offset = t36;
    this->rest.pitch_offset = 0.0f;
    zPlayerConstrainer::GetDefaults(tmp1, tmp2);
    t38 = tmp2;
    t39 = tmp1 * this->mCurveFollower.mInfo.mNearWallScale;
    tmp1 = t39;
    t40 = t38 * this->mCurveFollower.mInfo.mFarWallScale;
    tmp2 = t40;
    zPlayerConstrainer::SetConstraints(t39, t40);
    this->zCam2Player::update(scene, dt);
    if (0.0f != this->mYOffset.mGoal || fabsf(this->mYOffset.mCurrent) > 1e-05f) {
        t41 = this->mYOffset.mGoal - this->mYOffset.mCurrent;
        if (fabsf(this->mYOffset.mVelocity) > this->mYOffset.mVelocitySaveMax) {
            this->mYOffset.mVelocitySaveMax = fabsf(this->mYOffset.mVelocity);
        }
        t42 = this->mYOffset.mVelocityMax;
        if (0.0f != t42 && fabsf(this->mYOffset.mVelocity) > t42) {
            if (this->mYOffset.mVelocity < 0.0f) {
                this->mYOffset.mVelocity = -t42;
            } else {
                this->mYOffset.mVelocity = t42;
            }
        }
        t43 = this->mYOffset.mResponse;
        t44 = -t43 * dt;
        t45 = (float)exp(t44);
        t46 = t43 * t41 + this->mYOffset.mVelocity;
        t47 = this->mYOffset.mGoal;
        t48 = this->spatial.coord.cart.y;
        t49 = t46 * dt + t41;
        this->coll_spatial.coord.cart.y = this->coll_spatial.coord.cart.y + this->mYOffset.mGoal;
        t50 = t45 * t49;
        t51 = t47 - t50;
        t52 = t43 * t50;
        this->mYOffset.mCurrent = t51;
        t53 = t46 * t45 - t52;
        this->spatial.coord.cart.y = t48 + t51;
        this->mYOffset.mVelocity = t53;
    }
    this->refresh_mat();
}
#endif
