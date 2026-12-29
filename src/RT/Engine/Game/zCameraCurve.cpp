// zCameraCurve.cpp: written by hand, 8 of 8 functions match the original (REV0).

// 0x80099C60, size 0x340, line 44
void zCameraCurve::Follower::UpdatePosition(float playerU)
{
    mInfo.mCurveU[eCamCurve_Player] = playerU;
    mInfo.mCurveU[eCamCurve_Camera] = CameraUFromPlayerU(playerU, mInfo.mBeadIndex, mInfo.mBeadIndexFrac);
    mCurves->Curve(eCamCurve_Camera)->evaluate(mInfo.mCurveU[eCamCurve_Camera], mInfo.mCurvePos[eCamCurve_Camera]);

    mValidPlayerPathPos = false;


    const CameraBeadProperty *const b0 = &mCurves->Bead(mInfo.mBeadIndex)->mProperty;
    const CameraBeadProperty *const b1 = &mCurves->Bead(mInfo.mBeadIndex + 1)->mProperty;
    mInfo.mDistanceScale = InterpVal(mInfo.mBeadIndexFrac, b0->DistanceScale, b1->DistanceScale, 1.0f);
    mInfo.mLeadOffset = InterpVal(mInfo.mBeadIndexFrac, b0->LeadOffset, b1->LeadOffset, 0.0f);
    mInfo.mYOffset = InterpVal(mInfo.mBeadIndexFrac, b0->YOffset, b1->YOffset, 0.0f);
    mInfo.mPitchOffset = InterpVal(mInfo.mBeadIndexFrac, b0->PitchOffset, b1->PitchOffset, 0.0f);
    mInfo.mTargetMarginAngle = InterpVal(mInfo.mBeadIndexFrac, b0->TargetMarginAngle, b1->TargetMarginAngle, -20.0f);
    mInfo.mTargetRadius = InterpVal(mInfo.mBeadIndexFrac, b0->TargetRadius, b1->TargetRadius, 2.0f);
    mInfo.mNearWallScale = InterpVal(mInfo.mBeadIndexFrac, b0->NearWallScale, b1->NearWallScale, 1.0f);
    mInfo.mFarWallScale = InterpVal(mInfo.mBeadIndexFrac, b0->FarWallScale, b1->FarWallScale, 1.0f);
}

// inlined everywhere, debug size 0xe4
void zCameraCurve::Follower::UpdatePosition(const xVec3 &playerPos)
{
    xASSERT(mCurves != NULL);
    float newPlayerU;
    mCurves->Curve(eCamCurve_Player)->project_point(playerPos, &newPlayerU, NULL, mInfo.mCurveU[eCamCurve_Player], -1.0f, -1.0f);
    UpdatePosition(newPlayerU);
}

// inlined everywhere, debug size 0x6c
xVec3 &zCameraCurve::Follower::PlayerPathPos()
{
    if (!mValidPlayerPathPos)
    {
        mCurves->Curve(eCamCurve_Player)->evaluate(PlayerU(), mInfo.mCurvePos[eCamCurve_Player]);
        mValidPlayerPathPos = true;
    }
    return mInfo.mCurvePos[eCamCurve_Player];
}

// 0x80099FB0, size 0x5C, line 105
const zCameraCurve::BeadInfo &zCameraCurve::Follower::InterpBeadInfo(bool wantPlayerPathPosition)
{
    if (wantPlayerPathPosition)
    {
        PlayerPathPos();
    }

    return mInfo;
}

// 0x8009A020, size 0x4, line 184
void zCameraCurve_Init(void *base, void *asset)
{
    ((zCameraCurve *)base)->Init((zCameraCurveAsset *)asset);
}

// 0x8009A030, size 0x184, line 189
void zCameraCurve::Init(zCameraCurveAsset *asset)
{
    asset->Validate();
    xBaseInit(this, asset);

    linkArray = &asset->EventLinksNew;
    asset->Init();
    eventFunc = zCameraCurve_EventCB;
    mAsset = asset;
    InitOneCurve(eCamCurve_Player);
    InitOneCurve(eCamCurve_Camera);

    switch (asset->CamType)
    {
    case eCamCurveCam_POI:
        if (sCamCurvePOIPool.NumCameras() == 0)
        {
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_0|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_1|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_2|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_3|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_4|");
            sCamCurvePOIPool.AddCamera("Camera|Curve:POI_5|");
        }
        mCamPool = &sCamCurvePOIPool;
        break;
    case eCamCurveCam_Rail:
        if (sCamCurveRailPool.NumCameras() == 0)
        {
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_0|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_1|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_2|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_3|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_4|");
            sCamCurveRailPool.AddCamera("Camera|Curve:Rail_5|");
        }
        mCamPool = &sCamCurveRailPool;
        break;
    }
}

// 0x8009A6A0, size 0xB8, line 268
void zCameraCurve::InitOneCurve(eCamCurve whichCurve)
{

    Sext::Curve *pCurve = (Sext::Curve *)xSTFindAsset(mAsset->GetCurveID(whichCurve), NULL);
    xASSERT(pCurve);

    mCurve[whichCurve].Create(pCurve);
    if (pCurve)
    {

        mCurveLength[whichCurve] = mCurve[whichCurve].approximate_length(mCurve[whichCurve].numKnots() * 4);
        mRenderIncU[whichCurve] = 2.0f / mCurveLength[whichCurve];
    }
}

// 0x8009A760, size 0xC8, line 316
int zCameraCurve::FindBeadPlayerU(float playerU) const
{




    playerU = CLAMP(playerU, 0.0f, 1.0f);





    int lo = 0;
    int hi = mAsset->GetNumBeads() - 1;
    int test = 0;
    while (hi > lo)
    {
        test = (lo + hi) >> 1;

        float testU = mAsset->Bead(test)->mCurveU[eCamCurve_Player];
        if (playerU > testU)
            lo = test + 1;
        else if (playerU < testU)
            hi = test;
        else
            return test;
    }

    if (test < lo)
        return test;

    return Math::max(lo - 1, 0);
}

// 0x8009A830, size 0x160, line 375
bool zCameraCurve::Activate(int viewportIndex, const xCamTransitionParams *transition, bool forceRestart)
{
    xASSERT(mCamPool);
    xCam *theCam = mCamPool->GetNextCamera();
    xASSERT(theCam);
    if (theCam)
    {
        zCamSplineCommonMix *splineHelper = theCam->get_common_mix();
        xASSERT(splineHelper);
        splineHelper->SetCurves(viewportIndex, this);
        theCam->SetOwner(id);
        zViewportGetCamera(viewportIndex)->zCamTransitionTo(*theCam, transition, forceRestart, false);
        sLastAddedCam = theCam;
        return true;
    }
    return false;
}

// 0x8009A990, size 0x1DC, line 394
void zCameraCurve_EventCB(xBase *, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    xASSERT(to);
    switch (toEvent)
    {
    case eEventSwitch:
    {
        EventActionSwitch *params = (EventActionSwitch *)genericParams;

        int viewportIndex = params->viewport - 1;
        if (viewportIndex < 0)
            viewportIndex = 0;
        ((zCameraCurve *)to)->Activate(viewportIndex, NULL, params && params->forceRestart != 0.0f);
        break;
    }

    case eEventDebugReset:
        ((zCameraCurve *)to)->Init(((zCameraCurve *)to)->GetAsset());
        break;
    }
}
