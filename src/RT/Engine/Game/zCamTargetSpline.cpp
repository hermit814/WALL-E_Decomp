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
static inline void update_l1(zCamTargetSpline *self) {
    float tmp3;
    xVec3 tmp4 = ((xNurbs *)self->mCurveFollower.mCurves->mCurve)->project_point(zViewportGetCamera(self->viewportIndex)->cameraPlayersMidpoint, &tmp3, 0, self->mCurveFollower.mInfo.mCurveU[0], -1.0f, -1.0f);
    float t1 = tmp3;
    self->mCurveFollower.mInfo.mCurveU[0] = t1;
    zCameraCurve *t2 = self->mCurveFollower.mCurves;
    int t3 = t2->FindBeadPlayerU(t1);
    float v5 = 1.0f;
    unsigned int t4 = self->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t3 * 40;
    if (t1 < v5) {
        v5 = t1;
    }
    float v6;
    if (0.0f > v5) {
        v6 = 0.0f;
    } else {
        float v7 = xmin(t1, 1.0f);
        v6 = v7;
    }
    float v8;
    if (0.0f == *(float *)((char *)t4 + 0x28) - *(float *)t4) {
        v8 = 0.0f;
    } else {
        v8 = (v6 - *(float *)t4) / (*(float *)((char *)t4 + 0x28) - *(float *)t4);
    }
    float t5 = *(float *)((char *)t4 + 0x4);
    float t6 = *(float *)((char *)t4 + 0x2c) - t5;
    self->mCurveFollower.mInfo.mBeadIndex = t3;
    self->mCurveFollower.mInfo.mBeadIndexFrac = v8;
    self->mCurveFollower.mInfo.mCurveU[1] = v8 * t6 + t5;
    self->mCurveFollower.mCurves->mCurve[1].evaluate(v8 * t6 + t5, self->mCurveFollower.mInfo.mCurvePos[1]);
    self->mCurveFollower.mValidPlayerPathPos = false;
    float t7 = self->mCurveFollower.mInfo.mBeadIndexFrac;
    unsigned int t8 = self->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + self->mCurveFollower.mInfo.mBeadIndex * 40;
    float v9 = *(float *)((char *)t8 + 0x14);
    unsigned int t9 = self->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + (self->mCurveFollower.mInfo.mBeadIndex + 1) * 40;
    float v10 = *(float *)((char *)t9 + 0x14);
    if (0.0f == v9) {
        v9 = 1.0f;
    }
    if (0.0f == v10) {
        v10 = 1.0f;
    }
    if (v9 == v10) {
    } else {
        v9 = t7 * (v10 - v9) + v9;
    }
    self->mCurveFollower.mInfo.mDistanceScale = v9;
    float v11 = *(float *)((char *)t8 + 0x8);
    float v12 = *(float *)((char *)t9 + 0x8);
    float t10 = self->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == v11) {
        v11 = 0.0f;
    }
    if (0.0f == v12) {
        v12 = 0.0f;
    }
    if (v11 == v12) {
    } else {
        v11 = t10 * (v12 - v11) + v11;
    }
    self->mCurveFollower.mInfo.mLeadOffset = v11;
    float v13 = *(float *)((char *)t8 + 0x1c);
    float v14 = *(float *)((char *)t9 + 0x1c);
    float t11 = self->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == v13) {
        v13 = 0.0f;
    }
    if (0.0f == v14) {
        v14 = 0.0f;
    }
    if (v13 == v14) {
    } else {
        v13 = t11 * (v14 - v13) + v13;
    }
    self->mCurveFollower.mInfo.mYOffset = v13;
    float v15 = *(float *)((char *)t8 + 0x18);
    float v16 = *(float *)((char *)t9 + 0x18);
    float t12 = self->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == v15) {
        v15 = 0.0f;
    }
    if (0.0f == v16) {
        v16 = 0.0f;
    }
    if (v15 == v16) {
    } else {
        v15 = t12 * (v16 - v15) + v15;
    }
    self->mCurveFollower.mInfo.mPitchOffset = v15;
    float v17 = *(float *)((char *)t8 + 0x24);
    float v18 = *(float *)((char *)t9 + 0x24);
    float t13 = self->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == v17) {
        v17 = -20.0f;
    }
    if (0.0f == v18) {
        v18 = -20.0f;
    }
    if (v17 == v18) {
    } else {
        v17 = t13 * (v18 - v17) + v17;
    }
    self->mCurveFollower.mInfo.mTargetMarginAngle = v17;
    float v19 = *(float *)((char *)t8 + 0x20);
    float v20 = *(float *)((char *)t9 + 0x20);
    float t14 = self->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == v19) {
        v19 = 2.0f;
    }
    if (0.0f == v20) {
        v20 = 2.0f;
    }
    if (v19 == v20) {
    } else {
        v19 = t14 * (v20 - v19) + v19;
    }
    self->mCurveFollower.mInfo.mTargetRadius = v19;
    float v21 = *(float *)((char *)t8 + 0xc);
    float v22 = *(float *)((char *)t9 + 0xc);
    float t15 = self->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == v21) {
        v21 = 1.0f;
    }
    if (0.0f == v22) {
        v22 = 1.0f;
    }
    if (v21 == v22) {
    } else {
        v21 = t15 * (v22 - v21) + v21;
    }
    self->mCurveFollower.mInfo.mNearWallScale = v21;
    float v23 = *(float *)((char *)t8 + 0x10);
    float v24 = *(float *)((char *)t9 + 0x10);
    float t16 = self->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == v23) {
        v23 = 1.0f;
    }
    if (0.0f == v24) {
        v24 = 1.0f;
    }
    if (v23 == v24) {
    } else {
        v23 = t16 * (v24 - v23) + v23;
    }
    self->mCurveFollower.mInfo.mFarWallScale = v23;
}
void zCamTargetSpline::update(xScene &scene, float dt) {
    update_l1(this);
    this->mCameraPathPosSprung.SetGoal(this->mCurveFollower.mInfo.mCurvePos[1]);
    this->mCameraPathPosSprung.Update(dt);
    this->mHaveSecondary = true;
    this->mSecondary.ent = 0;
    this->mSecondary.position.assign(this->mCameraPathPosSprung.mCurrent.x, this->mCameraPathPosSprung.mCurrent.y, this->mCameraPathPosSprung.mCurrent.z);
    this->mSecondary.radius = this->mCurveFollower.mInfo.mTargetRadius;
    this->mSecondary.marginAngle = 0.017453292f * this->mCurveFollower.mInfo.mTargetMarginAngle;
    this->mYOffset.mGoal = this->mCurveFollower.mInfo.mYOffset;
    ((xVec3 *)&this->rest)->assign(9.0f * this->mCurveFollower.mInfo.mDistanceScale, 0.017453292f * this->mCurveFollower.mInfo.mPitchOffset + 0.2617994f, 0.017453292f * this->mCurveFollower.mInfo.mLeadOffset + 0.0f);
    this->rest.pitch_offset = 0.0f;
    float tmp1;
    float tmp2;
    zPlayerConstrainer::GetDefaults(tmp1, tmp2);
    float t17 = tmp1;
    float t18 = tmp2;
    tmp1 *= this->mCurveFollower.mInfo.mNearWallScale;
    tmp2 *= this->mCurveFollower.mInfo.mFarWallScale;
    zPlayerConstrainer::SetConstraints(tmp1, tmp2);
    this->zCam2Player::update(scene, dt);
    if (0.0f != this->mYOffset.mGoal || fabsf(this->mYOffset.mCurrent) > 1e-05f) {
        float t19 = this->mYOffset.mCurrent;
        float t20 = this->mYOffset.mGoal - t19;
        if (fabsf(this->mYOffset.mVelocity) > this->mYOffset.mVelocitySaveMax) {
            this->mYOffset.mVelocitySaveMax = fabsf(this->mYOffset.mVelocity);
        }
        if (0.0f != this->mYOffset.mVelocityMax && fabsf(this->mYOffset.mVelocity) > this->mYOffset.mVelocityMax) {
            if (this->mYOffset.mVelocity < 0.0f) {
                this->mYOffset.mVelocity = -this->mYOffset.mVelocityMax;
            } else {
                this->mYOffset.mVelocity = this->mYOffset.mVelocityMax;
            }
        }
        float t21 = this->mYOffset.mResponse;
        float t22 = this->mYOffset.mVelocity;
        float t23 = (float)exp(-t21 * dt);
        this->mYOffset.mCurrent = this->mYOffset.mGoal - t23 * ((t21 * t20 + t22) * dt + t20);
        this->mYOffset.mVelocity = (t21 * t20 + t22) * t23 - t21 * (t23 * ((t21 * t20 + t22) * dt + t20));
        this->spatial.coord.cart.y += this->mYOffset.mGoal - t23 * ((t21 * t20 + t22) * dt + t20);
        this->coll_spatial.coord.cart.y += this->mYOffset.mGoal;
    }
    this->refresh_mat();
}
#endif
