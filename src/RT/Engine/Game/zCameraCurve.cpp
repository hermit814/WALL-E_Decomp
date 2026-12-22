// 0x80099C60, size 0x340, line 44
// TODO: void zCameraCurve::Follower::UpdatePosition(float)
//   locals: CameraBeadProperty *b0; CameraBeadProperty *b1

#ifdef NON_MATCHING
// 0x80099FB0, size 0x5C, line 105. Compiles, but does not match the original code.
zCameraCurve::BeadInfo *zCameraCurve::Follower::InterpBeadInfo(bool a0) {
    if (a0 && !this->mValidPlayerPathPos) {
        ((xNurbs *)this->mCurves->mCurve)->evaluate(this->mInfo.mCurveU[0], this->mInfo.mCurvePos[0]);
        this->mValidPlayerPathPos = true;
    }
    return &this->mInfo;
}
#endif

// 0x8009A020, size 0x4, line 184
void zCameraCurve_Init(void *a0, void *a1) {
    ((zCameraCurve *)a0)->Init((zCameraCurveAsset *)a1);
}

#ifdef NON_MATCHING
// 0x8009A030, size 0x184, line 189. Compiles, but does not match the original code.
void zCameraCurve::Init(zCameraCurveAsset *asset) {
    asset->Validate();
    xBaseInit(this, asset);
    this->linkArray = &asset->EventLinksNew;
    asset->Init();
    this->mAsset = asset;
    this->eventFunc = zCameraCurve_EventCB;
    this->InitOneCurve((eCamCurve)0);
    this->InitOneCurve((eCamCurve)1);
    if (asset->CamType) {
        if (asset->CamType == 1) {
            if (!sCamCurveRailPool.NumCameras()) {
                sCamCurveRailPool.AddCamera("Achievements Manager" + 268);
                sCamCurveRailPool.AddCamera("Achievements Manager" + 289);
                sCamCurveRailPool.AddCamera("Achievements Manager" + 310);
                sCamCurveRailPool.AddCamera("Achievements Manager" + 331);
                sCamCurveRailPool.AddCamera("Achievements Manager" + 352);
                sCamCurveRailPool.AddCamera("Achievements Manager" + 373);
            }
            this->mCamPool = &sCamCurveRailPool;
        }
    } else {
        if (!sCamCurvePOIPool.NumCameras()) {
            sCamCurvePOIPool.AddCamera("Achievements Manager" + 148);
            sCamCurvePOIPool.AddCamera("Achievements Manager" + 168);
            sCamCurvePOIPool.AddCamera("Achievements Manager" + 188);
            sCamCurvePOIPool.AddCamera("Achievements Manager" + 208);
            sCamCurvePOIPool.AddCamera("Achievements Manager" + 228);
            sCamCurvePOIPool.AddCamera("Achievements Manager" + 248);
        }
        this->mCamPool = &sCamCurvePOIPool;
    }
}
#endif

// 0x8009A6A0, size 0xB8, line 268
// TODO: void zCameraCurve::InitOneCurve(eCamCurve)
//   locals: Sext::Curve *pCurve

// 0x8009A760, size 0xC8, line 316
// TODO: int zCameraCurve::FindBeadPlayerU(float) const
//   locals: int lo; int hi; int test; float testU

// 0x8009A830, size 0x160, line 375
// TODO: bool zCameraCurve::Activate(int, const xCamTransitionParams *, bool)
//   locals: zCamSplineCommonMix *splineHelper

// 0x8009A990, size 0x1DC, line 394
// TODO: void zCameraCurve_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: int viewportIndex; EventActionSwitch *params
