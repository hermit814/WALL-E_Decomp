#ifdef NON_MATCHING
// 0x80099C60, size 0x340, line 44. Compiles, but does not match the original code.
void zCameraCurve::Follower::UpdatePosition(float playerU) {
int d__ __attribute__((aligned(16))); (void)d__;
    float v2;
    float v1;
    float t7;
    float t4;
    float t5;
    float t8;
    float t9;
    float t14;
    float t16;
    float t18;
    float t20;
    float t22;
    float t24;
    float t26;
    float v4;
    float v5;
    float v7;
    float v8;
    float v10;
    float v11;
    float v13;
    float v14;
    float v16;
    float v17;
    float v19;
    float v20;
    float v22;
    float v23;
    float v25;
    float v26;
    float v28;
    zCameraCurve *t1;
    float v3;
    unsigned int t10;
    float t12;
    float v6;
    float t13;
    float v9;
    float t15;
    float v12;
    float t17;
    float v15;
    float t19;
    float v18;
    float t21;
    float v21;
    float t23;
    float v24;
    float t25;
    float v27;
    unsigned int t11;
    unsigned int t3;
    zCameraCurve *t6;
    int t2;
    this->mInfo.mCurveU[0] = playerU;
    t1 = this->mCurves;
    t2 = t1->FindBeadPlayerU(playerU);
    t3 = this->mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + t2 * 40;
    if (playerU < 1.0f) {
        v1 = playerU;
    } else {
        v1 = 1.0f;
    }
    if (0.0f > v1) {
        v3 = 0.0f;
    } else {
        if (playerU < 1.0f) {
            v2 = playerU;
        } else {
            v2 = 1.0f;
        }
        v3 = v2;
    }
    t4 = *(float *)((char *)t3 + 0x28) - *(float *)t3;
    if (0.0f == t4) {
        v4 = 0.0f;
    } else {
        v4 = (v3 - *(float *)t3) / t4;
    }
    t5 = *(float *)((char *)t3 + 0x4);
    t6 = this->mCurves;
    t7 = *(float *)((char *)t3 + 0x2c) - t5;
    this->mInfo.mBeadIndex = t2;
    this->mInfo.mBeadIndexFrac = v4;
    t8 = v4 * t7 + t5;
    this->mInfo.mCurveU[1] = t8;
    t6->mCurve[1].evaluate(t8, this->mInfo.mCurvePos[1]);
    this->mValidPlayerPathPos = false;
    t9 = this->mInfo.mBeadIndexFrac;
    t10 = this->mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + this->mInfo.mBeadIndex * 40;
    t11 = this->mCurves->mAsset->NumCurvesData.TwoCurve.BeadValues.data._p + (this->mInfo.mBeadIndex + 1) * 40;
    t12 = *(float *)((char *)t11 + 0x14);
    if (0.0f == *(float *)((char *)t10 + 0x14)) {
        v5 = 1.0f;
    } else {
        v5 = *(float *)((char *)t10 + 0x14);
    }
    if (0.0f == t12) {
        v6 = 1.0f;
    } else {
        v6 = t12;
    }
    if (v5 == v6) {
        v7 = v5;
    } else {
        v7 = t9 * (v6 - v5) + v5;
    }
    this->mInfo.mDistanceScale = v7;
    t13 = *(float *)((char *)t11 + 0x8);
    t14 = this->mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t10 + 0x8)) {
        v8 = 0.0f;
    } else {
        v8 = *(float *)((char *)t10 + 0x8);
    }
    if (0.0f == t13) {
        v9 = 0.0f;
    } else {
        v9 = t13;
    }
    if (v8 == v9) {
        v10 = v8;
    } else {
        v10 = t14 * (v9 - v8) + v8;
    }
    this->mInfo.mLeadOffset = v10;
    t15 = *(float *)((char *)t11 + 0x1c);
    t16 = this->mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t10 + 0x1c)) {
        v11 = 0.0f;
    } else {
        v11 = *(float *)((char *)t10 + 0x1c);
    }
    if (0.0f == t15) {
        v12 = 0.0f;
    } else {
        v12 = t15;
    }
    if (v11 == v12) {
        v13 = v11;
    } else {
        v13 = t16 * (v12 - v11) + v11;
    }
    this->mInfo.mYOffset = v13;
    t17 = *(float *)((char *)t11 + 0x18);
    t18 = this->mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t10 + 0x18)) {
        v14 = 0.0f;
    } else {
        v14 = *(float *)((char *)t10 + 0x18);
    }
    if (0.0f == t17) {
        v15 = 0.0f;
    } else {
        v15 = t17;
    }
    if (v14 == v15) {
        v16 = v14;
    } else {
        v16 = t18 * (v15 - v14) + v14;
    }
    this->mInfo.mPitchOffset = v16;
    t19 = *(float *)((char *)t11 + 0x24);
    t20 = this->mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t10 + 0x24)) {
        v17 = -20.0f;
    } else {
        v17 = *(float *)((char *)t10 + 0x24);
    }
    if (0.0f == t19) {
        v18 = -20.0f;
    } else {
        v18 = t19;
    }
    if (v17 == v18) {
        v19 = v17;
    } else {
        v19 = t20 * (v18 - v17) + v17;
    }
    this->mInfo.mTargetMarginAngle = v19;
    t21 = *(float *)((char *)t11 + 0x20);
    t22 = this->mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t10 + 0x20)) {
        v20 = 2.0f;
    } else {
        v20 = *(float *)((char *)t10 + 0x20);
    }
    if (0.0f == t21) {
        v21 = 2.0f;
    } else {
        v21 = t21;
    }
    if (v20 == v21) {
        v22 = v20;
    } else {
        v22 = t22 * (v21 - v20) + v20;
    }
    this->mInfo.mTargetRadius = v22;
    t23 = *(float *)((char *)t11 + 0xc);
    t24 = this->mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t10 + 0xc)) {
        v23 = 1.0f;
    } else {
        v23 = *(float *)((char *)t10 + 0xc);
    }
    if (0.0f == t23) {
        v24 = 1.0f;
    } else {
        v24 = t23;
    }
    if (v23 == v24) {
        v25 = v23;
    } else {
        v25 = t24 * (v24 - v23) + v23;
    }
    this->mInfo.mNearWallScale = v25;
    t25 = *(float *)((char *)t11 + 0x10);
    t26 = this->mInfo.mBeadIndexFrac;
    if (0.0f == *(float *)((char *)t10 + 0x10)) {
        v26 = 1.0f;
    } else {
        v26 = *(float *)((char *)t10 + 0x10);
    }
    if (0.0f == t25) {
        v27 = 1.0f;
    } else {
        v27 = t25;
    }
    if (v26 == v27) {
        v28 = v26;
    } else {
        v28 = t26 * (v27 - v26) + v26;
    }
    this->mInfo.mFarWallScale = v28;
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

// 0x8009A6A0, size 0xB8, line 268
void zCameraCurve::InitOneCurve(eCamCurve whichCurve) {
    zCameraCurveAsset *t1 = this->mAsset;
    Sext::Curve *pCurve = (Sext::Curve *)xSTFindAsset(!whichCurve ? t1->NumCurvesData.SingleCurve.Curve1.internalUid : *(unsigned long long *)((char *)t1 + 0x30), 0);
    this->mCurve[whichCurve].Create(pCurve);
    if (pCurve) {
        this->mCurveLength[whichCurve] = this->mCurve[whichCurve].approximate_length((true + ((const zCameraCurve *)this)->mCurve[whichCurve].knotMaxIndex) * 4);
        float t2 = 2.0f;
        this->mRenderIncU[whichCurve] = t2 / (float)this->mCurveLength[whichCurve];
    } else {
        return;
    }
}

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
static inline xCam *Next__(zCamPoolBase *p) {
 for (int i = 0; i < p->mNumCameras; i++) {
  xCam *c = p->mCameras[p->mNextCamera++];
  if (p->mNextCamera >= p->mNumCameras) p->mNextCamera = 0;
  if (!(c->flags & 1)) return c;
 }
 return 0;
}
static inline xCam *Next2__(zCameraCurve *c) { return Next__(c->mCamPool); }
static inline unsigned int CFl__(zCam *c) { return *(xCam **)((char *)c + 0x130) ? (*(xCam **)((char *)c + 0x130))->flags : 0; }
static inline unsigned int IsAim__(zCam *c) { return CFl__(c) & 0x1000; }
static inline unsigned int IsFps__(zCam *c) { return CFl__(c) & 0x200; }
void zCameraCurve_EventCB(xBase *a0, xBase *to, unsigned int a2, Sext::EventAny *a3) {
 xCam *v3; bool v1; int viewportIndex;
 switch (a2) {
 case -1930711416: {
  viewportIndex = *(int *)a3 - 1;
  if (viewportIndex < 0) {
   viewportIndex = 0;
  }
  v1 = false;
  if (a3 && 0.0f != (float)((EventActionSwitch *)a3)->forceRestart) {
   v1 = true;
  }
  v3 = Next2__((zCameraCurve *)to);
  if (v3) {
   v3->get_common_mix()->SetCurves(viewportIndex, (zCameraCurve *)to);
   v3->owner = to->id;
   zCam *t4 = zViewportGetCamera(viewportIndex);
   if (IsAim__(t4)) {
    World::ScaleformBlobEntity::SwitchAimingCam(t4->camGroup.viewportIndex, false);
   } else if (IsFps__(t4)) {
    World::ScaleformBlobEntity::SwitchFPCam(t4->camGroup.viewportIndex, false);
   }
   ((xCamGroup *)t4)->transition_to(*v3, 0, v1, false);
   zCameraCurve::sLastAddedCam = v3;
  }
  break;
 }
 case 949879232:
  ((zCameraCurve *)to)->Init(((zCameraCurve *)to)->mAsset);
  break;
 }
}
