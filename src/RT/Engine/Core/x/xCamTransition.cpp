// xCamTransition.cpp: written by hand, 15 of 16 functions match the original (REV0).
// Not matching yet:
//   xCamTransition::Start

static void zCamTransition_EventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams);

// 0x80024310, size 0x80, line 387
void xCamPathBias::Start(int viewportIndex)
{
    this->viewportIndex = viewportIndex;
    mReversed = 0;
    mLastU = HUGE;
    CurveIntersectPlane(zViewportGetCamera(viewportIndex)->zCamTransitionTarget(), mLastU, mLastU);
    mBias.SnapTo(mLastU);
    mIsActive = true;
}

// 0x80024390, size 0x188, line 397
void xCamPathBias::Update(float dt)
{
    const xVec3 &testPt = zViewportGetCamera(viewportIndex)->zCamTransitionTarget();

    if (mIsActive) {
        CurveIntersectPlane(testPt, mLastU, mLastU);
        mBias = mLastU;
        mBias.Update(dt);
    }

    mIsActive = (mTrans->mTransitionVolume->PointIntersects(testPt) || xabs(mBias.Goal() - mBias.Sprung()) > EPSILON);
}

// 0x80024520, size 0x10, line 447
void xCamPathBias::Reverse()
{
    mReversed ^= 1;
}

// 0x80024530, size 0x2C, line 465
float xCamPathBias::GetBias()
{
    F32 bias = mReversed ^ mDirection ? 1.0f - mBias : mBias;
    return bias;
}

// 0x80024560, size 0x8, line 470
bool xCamPathBias::IsActive()
{
    return mIsActive;
}

// 0x80024570, size 0x28, line 475
// !! not matching yet, text of rat xCamTransition.cpp:331
bool xCamPathBias::DidComplete()
{
    if (!mIsActive && mBias.Goal() > 0.0f && mBias.Goal() < 1.0f)
        xFAIL_MSG_L(475, "WARNING: Blend incomplete. Make sure curve is completely inside volume, and ends do not double back.");
    return !mIsActive;
}

OG_ASSET_TYPE(transition_time, eBaseTypeTransitionTime)


// inlined everywhere, debug size 0x98
inline void xCamTransitionAsset::Validate() const
{
    xASSERT_FMT_L(58, mVersion == VERSION, "Camera Transition Asset version is %d, wanting %d. Repack.", mVersion, VERSION);
}

// 0x80023D80, size 0x98, line 110
void xCamTransition::Init(const xCamTransitionAsset &asset)
{
    asset.Validate();
    xBaseInit(this, &asset);
    mAsset = (xCamTransitionAsset *)&asset;
    mType = asset.mType;
    eventFunc = zCamTransition_EventCB;
    linkArray = (LinkAsset *)&asset.EventLinksNew;
    mActive = false;
    mCamBlendBias = NULL;
    mTransitionVolume = NULL;

    if (mType == k_XCAMTRANSITION_TYPE_CURVE)
        mTransitionVolume = (zTrigger *)zSceneFindObject(asset.mTriggerID);
}

// 0x80023D80, size 0x98, line 110
void xCamTransition::Init(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    ((xCamTransition &)data).Init((const xCamTransitionAsset &)asset);
}



// inlined everywhere, debug size 0x48
void xCamTransition::GetParams(xCamTransitionParams &params)
{
    switch (mType) {
    case k_XCAMTRANSITION_TYPE_TIME:
        params.blend_time = mAsset->mTime;
        break;
    case k_XCAMTRANSITION_TYPE_CURVE:
        params.blend_time = 0.0f;
        break;
    }

    params.priority = 129;
    params.mTransitionObject = this;
}

// 0x80023E20, size 0x484, line 145 (does not match yet)
void xCamTransition::Start(int viewportIndex)
{
    zCam *zcam = zViewportGetCamera(viewportIndex);
    mCamGroup = &zcam->camGroup;

    xBase* destCamera;
    switch (mType) {
    case k_XCAMTRANSITION_TYPE_TIME:
        destCamera = mAsset->destType == 0 ? zSceneFindObject(mAsset->mDestCameraID) : NULL;
        break;
    case k_XCAMTRANSITION_TYPE_CURVE: {
        xBase* cameraA = mAsset->destType == 0 ? zSceneFindObject(mAsset->mDestCameraID) : NULL;
        xBase* cameraB = zSceneFindObject(mAsset->mSrcCameraID);
        xASSERT_L(163, cameraA);
        xASSERT_L(164, cameraB);
        if (!cameraA || !cameraB)
            return;

        if (!mTransitionVolume->PointIntersects(zViewportGetCamera(viewportIndex)->zCamTransitionTarget()))
            return;
        bool forward = (((xCamPathBias*)mCamBlendBias)->GetInitialRawBias() < 0.5f);
        ((xCamPathBias*)mCamBlendBias)->SetDirection(forward);
        destCamera = forward ? cameraB : cameraA;

        if (mCamGroup->GetPrimaryCamera() && destCamera->id == mCamGroup->GetPrimaryCamera()->GetOwner())
            return;

        break;
    }
    default:
        xFAIL_ONCE_L(196, "%s", "Illegal Transition Type!");
        return;
    }

    xCamTransitionParams params;
    GetParams(params);

    if (destCamera) {
        switch (destCamera->baseType) {
        case eBaseTypeCurveCamera:
            mActive = ((zCameraCurve*)destCamera)->Activate(viewportIndex, &params, false);
            break;
        case eBaseTypeBinaryPoi:
            mActive = ((zCamBinaryPOI*)destCamera)->Activate(viewportIndex, &params, false);
            break;
        case eBaseTypeCamera:
            mActive = ((zCamFixed*)destCamera)->Activate(viewportIndex, &params, false);
            break;
        case eBaseTypeMG2PCamera:
            mActive = ((zCamMG2PWidget*)destCamera)->Activate(viewportIndex, &params, false);
            break;
        }
    } else {
        xCam* newCam = zViewportGetCamera(viewportIndex)->zCamGetDefault();
        xASSERT_L(217, newCam);
        if ((newCam->flags & 0x800) && mType == k_XCAMTRANSITION_TYPE_TIME && params.blend_time == 0.0f) {
            xMat4x3 frame = *xEntGetFrame((xEnt *)xglobals->players[0]);
            ((zCamDriver *)newCam)->set_start_theta(xClampAngle0_2PI(M_PI + xatan2(frame.at.x, frame.at.z)));
        }
        zcam->zCamTransitionTo(*newCam, &params, false, false);
    }
}

// 0x800242E0, size 0x2C, line 248
static void zCamTransition_EventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent) {
    case eEventCameraTransitionBegin: {
        int viewportIndex = *(int *)genericParams - 1;
        if (viewportIndex < 0)
            viewportIndex = 0;
        ((xCamTransition *)to)->Start(viewportIndex);
        break;
    }
    }
}

// inlined everywhere, debug size 0x50
F32 xCamPathBias::GetInitialRawBias()
{
    F32 rawBias;
    CurveIntersectPlane(zViewportGetCamera(viewportIndex)->zCamTransitionTarget(), rawBias, HUGE);
    return rawBias;
}

// inlined everywhere, debug size 0x10
void xCamPathBias::SetDirection(bool forward)
{
    mDirection = forward ? 0 : 1;
}

// 0x800245A0, size 0x460, line 491
float xCamPathBias::CurveIntersectPlane(const xVec3 &planePoint, float &u, float guess)
{
    xPlane plane;
    plane.Init(mMappingPlaneNormal, planePoint);

    F32 distLo = plane.Dist(mCurveEnd0);
    F32 distHi = plane.Dist(mCurveEnd1);
    if (xsamesign(distLo, distHi)) {
        if (distLo < 0.0f)
            u = 1.0f;
        else
            u = 0.0f;
        return u;
    }

    xVec3 loPt, hiPt;
    F32 loU, hiU;
    if (guess > HUGE/2) {
        loPt = mCurveEnd0;
        hiPt = mCurveEnd1;
        loU = 0.0f;
        hiU = 1.0f;
    } else {
        loU = range_limit(guess - mGuessSpanU, 0.0f, 1.0f);
        hiU = range_limit(guess + mGuessSpanU, 0.0f, 1.0f);
        mCurve.evaluate(loU, loPt);
        mCurve.evaluate(hiU, hiPt);
        distLo = plane.Dist(loPt);
        distHi = plane.Dist(hiPt);
        if (xsamesign(distLo, distHi) && distLo != 0.0f && distHi != 0.0f) {
            loPt = mCurveEnd0;
            hiPt = mCurveEnd1;
            loU = 0.0f;
            hiU = 1.0f;
        }
    }

    xVec3 segmentV;
    segmentV.Sub(hiPt, loPt);
    F32 segmentLen2 = segmentV.length2();
    while (segmentLen2 > xsqr(0.25f)) {
        guess = 0.5f * (loU + hiU);
        xVec3 guessPt;
        mCurve.evaluate(guess, guessPt);
        F32 guessDist = plane.Dist(guessPt);
        if (guessDist < 0.0f) {
            loU = guess;
            loPt = guessPt;
        }
        else if (guessDist > 0.0f) {
            hiU = guess;
            hiPt = guessPt;
        } else {
            u = guess;
            return u;
        }

        segmentV.Sub(hiPt, loPt);
        segmentLen2 = segmentV.length2();
    }

    F32 t = -(plane.norm.dot(loPt) - plane.d) / plane.norm.dot(segmentV);
    u = t * (hiU - loU) + loU;
    return u;
}
