#ifdef NON_MATCHING
// 0x80099C60, size 0x340, line 44. Compiles, but does not match the original code.
void zCameraCurve::Follower::UpdatePosition(float playerU) {
    this->mInfo.mCurveU[0] = playerU;
    zCameraCurve *t1 = this->mCurves;
    int t2 = t1->FindBeadPlayerU(playerU);
    float v1 = 1.0f;
    unsigned int t3 = ((const zCameraCurve::Follower *)this)->mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t2 * 40;
    if (playerU < v1) {
        v1 = playerU;
    }
    float v2;
    unsigned int v3;
    int v4;
    if (0.0f > v1) {
        v2 = 0.0f;
        v3 = t3;
        v4 = t2;
    } else {
        if (playerU < 1.0f) {
            v3 = t3;
            v4 = t2;
        } else {
            v3 = t3;
            v4 = t2;
            playerU = 1.0f;
        }
        v2 = playerU;
    }
    float v5;
    if (0.0f == *(float *)((char *)v3 + 0x28) - *(float *)v3) {
        v5 = 0.0f;
    } else {
        v5 = (v2 - *(float *)v3) / (*(float *)((char *)v3 + 0x28) - *(float *)v3);
    }
    float t4 = *(float *)((char *)v3 + 0x4);
    float t5 = *(float *)((char *)v3 + 0x2c) - t4;
    this->mInfo.mBeadIndex = v4;
    this->mInfo.mBeadIndexFrac = v5;
    this->mInfo.mCurveU[1] = v5 * t5 + t4;
    this->mCurves->mCurve[1].evaluate(v5 * t5 + t4, this->mInfo.mCurvePos[1]);
    this->mValidPlayerPathPos = false;
    CameraBeadProperty *b1 = (CameraBeadProperty *)this->mCurves->mAsset;
    b1 = (CameraBeadProperty *)*(int *)((char *)b1 + 0x3c);
    CameraBeadProperty *b0 = (CameraBeadProperty *)((char *)b1 + this->mInfo.mBeadIndex * 40);
    b1 = (CameraBeadProperty *)((char *)b1 + (this->mInfo.mBeadIndex + 1) * 40);
    float t6 = ((const zCameraCurve::Follower *)this)->mInfo.mBeadIndexFrac;
    float v6 = b0->YOffset;
    float v7 = b1->YOffset;
    if (0.0f == v6) {
        v6 = 1.0f;
    }
    if (0.0f == v7) {
        v7 = 1.0f;
    }
    if (v6 == v7) {
    } else {
        v6 = t6 * (v7 - v6) + v6;
    }
    this->mInfo.mDistanceScale = v6;
    float v8 = b0->FarWallScale;
    float v9 = b1->FarWallScale;
    float t7 = this->mInfo.mBeadIndexFrac;
    if (0.0f == v8) {
        v8 = 0.0f;
    }
    if (0.0f == v9) {
        v9 = 0.0f;
    }
    if (v8 == v9) {
    } else {
        v8 = t7 * (v9 - v8) + v8;
    }
    this->mInfo.mLeadOffset = v8;
    float v10 = b0->TargetMarginAngle;
    float v11 = b1->TargetMarginAngle;
    float t8 = ((const zCameraCurve::Follower *)this)->mInfo.mBeadIndexFrac;
    if (0.0f == v10) {
        v10 = 0.0f;
    }
    if (0.0f == v11) {
        v11 = 0.0f;
    }
    if (v10 == v11) {
    } else {
        v10 = t8 * (v11 - v10) + v10;
    }
    this->mInfo.mYOffset = v10;
    float v12 = b0->TargetRadius;
    float v13 = b1->TargetRadius;
    float t9 = this->mInfo.mBeadIndexFrac;
    if (0.0f == v12) {
        v12 = 0.0f;
    }
    if (0.0f == v13) {
        v13 = 0.0f;
    }
    if (v12 == v13) {
    } else {
        v12 = t9 * (v13 - v12) + v12;
    }
    this->mInfo.mPitchOffset = v12;
    float v14 = *(float *)((char *)b0 + 0x24);
    float v15 = *(float *)((char *)b1 + 0x24);
    float t10 = ((const zCameraCurve::Follower *)this)->mInfo.mBeadIndexFrac;
    if (0.0f == v14) {
        v14 = -20.0f;
    }
    if (0.0f == v15) {
        v15 = -20.0f;
    }
    if (v14 == v15) {
    } else {
        v14 = t10 * (v15 - v14) + v14;
    }
    this->mInfo.mTargetMarginAngle = v14;
    float v16 = *(float *)((char *)b0 + 0x20);
    float v17 = *(float *)((char *)b1 + 0x20);
    float t11 = this->mInfo.mBeadIndexFrac;
    if (0.0f == v16) {
        v16 = 2.0f;
    }
    if (0.0f == v17) {
        v17 = 2.0f;
    }
    if (v16 == v17) {
    } else {
        v16 = t11 * (v17 - v16) + v16;
    }
    this->mInfo.mTargetRadius = v16;
    float v18 = b0->DistanceScale;
    float v19 = b1->DistanceScale;
    float t12 = ((const zCameraCurve::Follower *)this)->mInfo.mBeadIndexFrac;
    if (0.0f == v18) {
        v18 = 1.0f;
    }
    if (0.0f == v19) {
        v19 = 1.0f;
    }
    if (v18 == v19) {
    } else {
        v18 = t12 * (v19 - v18) + v18;
    }
    this->mInfo.mNearWallScale = v18;
    float v20 = b0->PitchOffset;
    float v21 = b1->PitchOffset;
    float t13 = this->mInfo.mBeadIndexFrac;
    if (0.0f == v20) {
        v20 = 1.0f;
    }
    if (0.0f == v21) {
        v21 = 1.0f;
    }
    if (v20 == v21) {
    } else {
        v20 = t13 * (v21 - v20) + v20;
    }
    this->mInfo.mFarWallScale = v20;
}
#endif

// 0x80099FB0, size 0x5C, line 105
zCameraCurve::BeadInfo *zCameraCurve::Follower::InterpBeadInfo(bool a0) {
    if (a0 && !this->mValidPlayerPathPos) {
        float t1 = this->mInfo.mCurveU[0];
        ((xNurbs *)this->mCurves->mCurve)->evaluate(t1, this->mInfo.mCurvePos[0]);
        this->mValidPlayerPathPos = true;
    }
    return &this->mInfo;
}

// 0x8009A020, size 0x4, line 184
void zCameraCurve_Init(void *a0, void *a1) {
    ((zCameraCurve *)a0)->Init((zCameraCurveAsset *)a1);
}

// 0x8009A030, size 0x184, line 189
void zCameraCurve::Init(zCameraCurveAsset *asset) {
    asset->Validate();
    xBaseInit(this, asset);
    this->linkArray = &asset->EventLinksNew;
    asset->Init();
    this->mAsset = asset;
    this->eventFunc = zCameraCurve_EventCB;
    this->InitOneCurve((eCamCurve)0);
    this->InitOneCurve((eCamCurve)1);
    switch (asset->CamType) {
    case 0:
        if (!sCamCurvePOIPool.NumCameras()) {
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_0|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_1|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_2|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_3|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_4|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_5|");
        }
        this->mCamPool = &sCamCurvePOIPool;
        break;
    case 1:
        if (!sCamCurveRailPool.NumCameras()) {
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_0|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_1|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_2|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_3|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_4|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_5|");
        }
        this->mCamPool = &sCamCurveRailPool;
        break;
    }
}

#ifdef NON_MATCHING
// 0x8009A6A0, size 0xB8, line 268. Compiles, but does not match the original code.
void zCameraCurve::InitOneCurve(eCamCurve whichCurve) {
    zCameraCurveAsset *t1 = this->mAsset;
    unsigned long long v3;
    if (!whichCurve) {
        v3 = t1->NumCurvesData.SingleCurve.Curve1.internalUid;
    } else {
        v3 = *(unsigned long long *)((char *)t1 + 0x30);
    }
    Sext::Curve *pCurve = (Sext::Curve *)xSTFindAsset(v3, 0);
    this->mCurve[whichCurve].Create(pCurve);
    if (pCurve) {
        int t2 = (this->mCurve[whichCurve].knotMaxIndex + 1) << 2;
        float t3 = this->mCurve[whichCurve].approximate_length(t2);
        this->mCurveLength[whichCurve] = t3;
        this->mRenderIncU[whichCurve] = 2.0f / (float)t3;
    }
}
#endif

// 0x8009A760, size 0xC8, line 316
int zCameraCurve::FindBeadPlayerU(float a0) const {
    float testU;
    if (a0 < 1.0f) {
        testU = a0;
    } else {
        testU = 1.0f;
    }
    float v2;
    if (0.0f > testU) {
        v2 = 0.0f;
    } else {
        float v1;
        if (a0 < 1.0f) {
            v1 = a0;
        } else {
            v1 = 1.0f;
        }
        v2 = v1;
    }
    int lo = 0;
    int hi = this->mAsset->NumCurvesData.TwoCurve.BeadValues.count - 1;
    int test = 0;
    while (hi > lo) {
        test = (lo + hi) >> 1;
        testU = *(float *)((char *)this->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + test * 40);
        if (v2 > testU) {
            lo = test + 1;
        } else if (v2 < testU) {
            hi = test;
        } else {
            return test;
        }
    }
    if (test < lo) {
        return test;
    }
    return (lo - 1) & ((-(lo - 1) & ~(lo - 1)) >> 31);
}

// 0x8009A830, size 0x160, line 375
bool zCameraCurve::Activate(int viewportIndex, const xCamTransitionParams *transition, bool forceRestart) {
    xCam *v2;
    xCam *t4;
    zCam *t5;
    int v3;
    int v4;
    int t2;
    xCam *t6;
    int t3;
    int v1;
    zCamPoolBase *t1;
    t1 = this->mCamPool;
    v1 = 0;
    while (v1 < t1->mNumCameras) {
        t2 = t1->mNextCamera;
        t3 = t2 + 1;
        t1->mNextCamera = t3;
        t4 = t1->mCameras[t2];
        if (t3 >= t1->mNumCameras) {
            t1->mNextCamera = 0;
        }
        if (!(t4->flags & 1)) {
            v2 = t4;
            goto lab8_1;
        }
        v1++;
    }
    v2 = 0;
    lab8_1:;
    if (v2) {
        v2->get_common_mix()->SetCurves(viewportIndex, this);
        v2->owner = this->id;
        t5 = zViewportGetCamera(viewportIndex);
        t6 = t5->camGroup.primary;
        if (t6) {
            v3 = t6->flags;
        } else {
            v3 = 0;
        }
        if (v3 & 4096) {
            World::ScaleformBlobEntity::SwitchAimingCam(t5->camGroup.viewportIndex, false);
        } else {
            if (t6) {
                v4 = t6->flags;
            } else {
                v4 = 0;
            }
            if (v4 & 512) {
                World::ScaleformBlobEntity::SwitchFPCam(t5->camGroup.viewportIndex, false);
            }
        }
        ((xCamGroup *)t5)->transition_to(*v2, transition, forceRestart, false);
        zCameraCurve::sLastAddedCam = v2;
        return true;
    }
    return false;
}

// 0x8009A990, size 0x1DC, line 394
// TODO: void zCameraCurve_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: int viewportIndex; EventActionSwitch *params
