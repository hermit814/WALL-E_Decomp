#ifdef NON_MATCHING
// 0x800A8EB0, size 0x3B8, line 32. Compiles, but does not match the original code.
void zCamSplineCommonMix::SetCurves(int a0, zCameraCurve *a1) {
    float tmp1;
    float t3;
    float v4;
    float v3;
    float t10;
    float t7;
    float t8;
    float t11;
    float t12;
    float t17;
    float t19;
    float t21;
    float t23;
    float t25;
    float t27;
    float t29;
    float v6;
    float v7;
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
    float t28;
    float v29;
    zCameraCurve *t4;
    float v5;
    unsigned int t13;
    float t15;
    float v8;
    float t16;
    float v11;
    float t18;
    float v14;
    float t20;
    float v17;
    float t22;
    float v20;
    float t24;
    float v23;
    float t26;
    float v26;
    zCameraCurve *t2;
    unsigned int t14;
    float v28;
    float v30;
    unsigned int t6;
    zCameraCurve *t9;
    zCam *t1;
    int t5;
    this->mCurveInfo = a1;
    t1 = zViewportGetCamera(a0);
    t2 = this->mCurveInfo;
    this->mCurveFollower.mCurves = t2;
    this->mCurveFollower.mInfo.mCurveU[0] = 1e+38f;
    xVec3 tmp2 = ((xNurbs *)t2->mCurve)->project_point(t1->cameraPlayersMidpoint, &tmp1, 0, 1e+38f, -1.0f, -1.0f);
    t3 = tmp1;
    this->mCurveFollower.mInfo.mCurveU[0] = t3;
    t4 = this->mCurveFollower.mCurves;
    t5 = t4->FindBeadPlayerU(t3);
    t6 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t5 * 40;
    if (t3 < 1.0f) {
        v3 = t3;
    } else {
        v3 = 1.0f;
    }
    if (0.0f > v3) {
        v5 = 0.0f;
    } else {
        if (t3 < 1.0f) {
            v4 = t3;
        } else {
            v4 = 1.0f;
        }
        v5 = v4;
    }
    t7 = *(float *)((char *)t6 + 0x28) - *(float *)t6;
    if (0.0f == t7) {
        v6 = 0.0f;
    } else {
        v6 = (v5 - *(float *)t6) / t7;
    }
    t8 = *(float *)((char *)t6 + 0x4);
    t9 = this->mCurveFollower.mCurves;
    t10 = *(float *)((char *)t6 + 0x2c) - t8;
    this->mCurveFollower.mInfo.mBeadIndex = t5;
    this->mCurveFollower.mInfo.mBeadIndexFrac = v6;
    t11 = v6 * t10 + t8;
    this->mCurveFollower.mInfo.mCurveU[1] = t11;
    t9->mCurve[1].evaluate(t11, this->mCurveFollower.mInfo.mCurvePos[1]);
    this->mCurveFollower.mValidPlayerPathPos = false;
    t12 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    t13 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + this->mCurveFollower.mInfo.mBeadIndex * 40;
    t14 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + (this->mCurveFollower.mInfo.mBeadIndex + 1) * 40;
    t15 = *(float *)((char *)t14 + 0x14);
    if (0.0f == *(float *)((char *)t13 + 0x14)) {
        v7 = 1.0f;
    } else {
        v7 = *(float *)((char *)t13 + 0x14);
    }
    if (0.0f == t15) {
        v8 = 1.0f;
    } else {
        v8 = t15;
    }
    if (v7 == v8) {
        v9 = v7;
    } else {
        v9 = t12 * (v8 - v7) + v7;
    }
    this->mCurveFollower.mInfo.mDistanceScale = v9;
    t16 = *(float *)((char *)t14 + 0x8);
    t17 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t13 + 0x8)) {
        v10 = 0.0f;
    } else {
        v10 = *(float *)((char *)t13 + 0x8);
    }
    if (0.0f == t16) {
        v11 = 0.0f;
    } else {
        v11 = t16;
    }
    if (v10 == v11) {
        v12 = v10;
    } else {
        v12 = t17 * (v11 - v10) + v10;
    }
    this->mCurveFollower.mInfo.mLeadOffset = v12;
    t18 = *(float *)((char *)t14 + 0x1c);
    t19 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t13 + 0x1c)) {
        v13 = 0.0f;
    } else {
        v13 = *(float *)((char *)t13 + 0x1c);
    }
    if (0.0f == t18) {
        v14 = 0.0f;
    } else {
        v14 = t18;
    }
    if (v13 == v14) {
        v15 = v13;
    } else {
        v15 = t19 * (v14 - v13) + v13;
    }
    this->mCurveFollower.mInfo.mYOffset = v15;
    t20 = *(float *)((char *)t14 + 0x18);
    t21 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t13 + 0x18)) {
        v16 = 0.0f;
    } else {
        v16 = *(float *)((char *)t13 + 0x18);
    }
    if (0.0f == t20) {
        v17 = 0.0f;
    } else {
        v17 = t20;
    }
    if (v16 == v17) {
        v18 = v16;
    } else {
        v18 = t21 * (v17 - v16) + v16;
    }
    this->mCurveFollower.mInfo.mPitchOffset = v18;
    t22 = *(float *)((char *)t14 + 0x24);
    t23 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t13 + 0x24)) {
        v19 = -20.0f;
    } else {
        v19 = *(float *)((char *)t13 + 0x24);
    }
    if (0.0f == t22) {
        v20 = -20.0f;
    } else {
        v20 = t22;
    }
    if (v19 == v20) {
        v21 = v19;
    } else {
        v21 = t23 * (v20 - v19) + v19;
    }
    this->mCurveFollower.mInfo.mTargetMarginAngle = v21;
    t24 = *(float *)((char *)t14 + 0x20);
    t25 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t13 + 0x20)) {
        v22 = 2.0f;
    } else {
        v22 = *(float *)((char *)t13 + 0x20);
    }
    if (0.0f == t24) {
        v23 = 2.0f;
    } else {
        v23 = t24;
    }
    if (v22 == v23) {
        v24 = v22;
    } else {
        v24 = t25 * (v23 - v22) + v22;
    }
    this->mCurveFollower.mInfo.mTargetRadius = v24;
    t26 = *(float *)((char *)t14 + 0xc);
    t27 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t13 + 0xc)) {
        v25 = 1.0f;
    } else {
        v25 = *(float *)((char *)t13 + 0xc);
    }
    if (0.0f == t26) {
        v26 = 1.0f;
    } else {
        v26 = t26;
    }
    if (v25 == v26) {
        v27 = v25;
    } else {
        v27 = t27 * (v26 - v25) + v25;
    }
    this->mCurveFollower.mInfo.mNearWallScale = v27;
    t28 = *(float *)((char *)t14 + 0x10);
    t29 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t13 + 0x10)) {
        v28 = 1.0f;
    } else {
        v28 = *(float *)((char *)t13 + 0x10);
    }
    if (0.0f == t28) {
        v29 = 1.0f;
    } else {
        v29 = t28;
    }
    if (v28 == v29) {
        v30 = v28;
    } else {
        v30 = t29 * (v29 - v28) + v28;
    }
    this->mCurveFollower.mInfo.mFarWallScale = v30;
    this->mCameraPathPosSprung.mGoal = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.mCurrent = this->mCurveFollower.mInfo.mCurvePos[1];
    this->mCameraPathPosSprung.mVelocity.z = 0.0f;
    this->mCameraPathPosSprung.mVelocity.y = 0.0f;
    this->mCameraPathPosSprung.mVelocity.x = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x800A9270, size 0x378, line 46. Compiles, but does not match the original code.
void zCamSplineCommonMix::UpdatePaths(int a0, float a1) {
    float tmp1;
    float t1;
    float v4;
    float v3;
    float t8;
    float t5;
    float t6;
    float t9;
    float t10;
    float t15;
    float t17;
    float t19;
    float t21;
    float t23;
    float t25;
    float t27;
    float v6;
    float v7;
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
    zCameraCurve *t2;
    float v5;
    unsigned int t11;
    float t13;
    float v8;
    float t14;
    float v11;
    float t16;
    float v14;
    float t18;
    float v17;
    float t20;
    float v20;
    float t22;
    float v23;
    float t24;
    float v26;
    float t26;
    float v29;
    unsigned int t12;
    unsigned int t4;
    zCameraCurve *t7;
    int t3;
    xVec3 tmp2 = ((xNurbs *)this->mCurveFollower.mCurves->mCurve)->project_point(zViewportGetCamera(a0)->cameraPlayersMidpoint, &tmp1, 0, this->mCurveFollower.mInfo.mCurveU[0], -1.0f, -1.0f);
    t1 = tmp1;
    this->mCurveFollower.mInfo.mCurveU[0] = t1;
    t2 = this->mCurveFollower.mCurves;
    t3 = t2->FindBeadPlayerU(t1);
    t4 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t3 * 40;
    if (t1 < 1.0f) {
        v3 = t1;
    } else {
        v3 = 1.0f;
    }
    if (0.0f > v3) {
        v5 = 0.0f;
    } else {
        if (t1 < 1.0f) {
            v4 = t1;
        } else {
            v4 = 1.0f;
        }
        v5 = v4;
    }
    t5 = *(float *)((char *)t4 + 0x28) - *(float *)t4;
    if (0.0f == t5) {
        v6 = 0.0f;
    } else {
        v6 = (v5 - *(float *)t4) / t5;
    }
    t6 = *(float *)((char *)t4 + 0x4);
    t7 = this->mCurveFollower.mCurves;
    t8 = *(float *)((char *)t4 + 0x2c) - t6;
    this->mCurveFollower.mInfo.mBeadIndex = t3;
    this->mCurveFollower.mInfo.mBeadIndexFrac = v6;
    t9 = v6 * t8 + t6;
    this->mCurveFollower.mInfo.mCurveU[1] = t9;
    t7->mCurve[1].evaluate(t9, this->mCurveFollower.mInfo.mCurvePos[1]);
    this->mCurveFollower.mValidPlayerPathPos = false;
    t10 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    t11 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + this->mCurveFollower.mInfo.mBeadIndex * 40;
    t12 = this->mCurveFollower.mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + (this->mCurveFollower.mInfo.mBeadIndex + 1) * 40;
    t13 = *(float *)((char *)t12 + 0x14);
    if (0.0f == *(float *)((char *)t11 + 0x14)) {
        v7 = 1.0f;
    } else {
        v7 = *(float *)((char *)t11 + 0x14);
    }
    if (0.0f == t13) {
        v8 = 1.0f;
    } else {
        v8 = t13;
    }
    if (v7 == v8) {
        v9 = v7;
    } else {
        v9 = t10 * (v8 - v7) + v7;
    }
    this->mCurveFollower.mInfo.mDistanceScale = v9;
    t14 = *(float *)((char *)t12 + 0x8);
    t15 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t11 + 0x8)) {
        v10 = 0.0f;
    } else {
        v10 = *(float *)((char *)t11 + 0x8);
    }
    if (0.0f == t14) {
        v11 = 0.0f;
    } else {
        v11 = t14;
    }
    if (v10 == v11) {
        v12 = v10;
    } else {
        v12 = t15 * (v11 - v10) + v10;
    }
    this->mCurveFollower.mInfo.mLeadOffset = v12;
    t16 = *(float *)((char *)t12 + 0x1c);
    t17 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t11 + 0x1c)) {
        v13 = 0.0f;
    } else {
        v13 = *(float *)((char *)t11 + 0x1c);
    }
    if (0.0f == t16) {
        v14 = 0.0f;
    } else {
        v14 = t16;
    }
    if (v13 == v14) {
        v15 = v13;
    } else {
        v15 = t17 * (v14 - v13) + v13;
    }
    this->mCurveFollower.mInfo.mYOffset = v15;
    t18 = *(float *)((char *)t12 + 0x18);
    t19 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t11 + 0x18)) {
        v16 = 0.0f;
    } else {
        v16 = *(float *)((char *)t11 + 0x18);
    }
    if (0.0f == t18) {
        v17 = 0.0f;
    } else {
        v17 = t18;
    }
    if (v16 == v17) {
        v18 = v16;
    } else {
        v18 = t19 * (v17 - v16) + v16;
    }
    this->mCurveFollower.mInfo.mPitchOffset = v18;
    t20 = *(float *)((char *)t12 + 0x24);
    t21 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t11 + 0x24)) {
        v19 = -20.0f;
    } else {
        v19 = *(float *)((char *)t11 + 0x24);
    }
    if (0.0f == t20) {
        v20 = -20.0f;
    } else {
        v20 = t20;
    }
    if (v19 == v20) {
        v21 = v19;
    } else {
        v21 = t21 * (v20 - v19) + v19;
    }
    this->mCurveFollower.mInfo.mTargetMarginAngle = v21;
    t22 = *(float *)((char *)t12 + 0x20);
    t23 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t11 + 0x20)) {
        v22 = 2.0f;
    } else {
        v22 = *(float *)((char *)t11 + 0x20);
    }
    if (0.0f == t22) {
        v23 = 2.0f;
    } else {
        v23 = t22;
    }
    if (v22 == v23) {
        v24 = v22;
    } else {
        v24 = t23 * (v23 - v22) + v22;
    }
    this->mCurveFollower.mInfo.mTargetRadius = v24;
    t24 = *(float *)((char *)t12 + 0xc);
    t25 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t11 + 0xc)) {
        v25 = 1.0f;
    } else {
        v25 = *(float *)((char *)t11 + 0xc);
    }
    if (0.0f == t24) {
        v26 = 1.0f;
    } else {
        v26 = t24;
    }
    if (v25 == v26) {
        v27 = v25;
    } else {
        v27 = t25 * (v26 - v25) + v25;
    }
    this->mCurveFollower.mInfo.mNearWallScale = v27;
    t26 = *(float *)((char *)t12 + 0x10);
    t27 = this->mCurveFollower.mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t11 + 0x10)) {
        v28 = 1.0f;
    } else {
        v28 = *(float *)((char *)t11 + 0x10);
    }
    if (0.0f == t26) {
        v29 = 1.0f;
    } else {
        v29 = t26;
    }
    if (v28 == v29) {
        v30 = v28;
    } else {
        v30 = t27 * (v29 - v28) + v28;
    }
    this->mCurveFollower.mInfo.mFarWallScale = v30;
}
#endif
