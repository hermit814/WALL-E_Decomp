// zCamSpline.cpp: written by hand, 11 of 11 functions match the original (REV0).

// 0x800A7A90, size 0x34, line 21
void zCamSpline::create()
{
    xCam::create();
    cfg_common.priority = 129;
}

// 0x800A7AD0, size 0x38, line 27
void zCamSpline::stop()
{
    xCam::stop();
    mCurveInfo->Stop(*this);
}

// 0x800A7B10, size 0x820, line 33
void zCamSpline::start(xVec3 &goalLookAt)
{
    xCam::start();

    coord_type = XCAM_COORD_CART;
    orient_type = XCAM_ORIENT_QUAT;

    flags &= ~0x2;
    flags |= k_XCAM_SPRUNG;

    mSprungTargetPos.SetResponsiveness(2.0f * cDefaultCameraSpring);
    mSprungTargetPos.SetGoal(goalLookAt);
    mSprungTargetPos.Reset();


    cfg_common.priority = 129;
    mTargetyOffset = 2.0f;


    InitPaths(viewportIndex);
    mCurveInfo->Start(*this);
    coll_mat.pos = mCurveFollower.CameraPathPos();
    UpdateFloorMount(0.0f);
    mMountY.Reset();
    CalcOrientGoals(coll_mat.pos);
    mPitch.Reset();
    mYaw.Reset();
    xMat3x3Euler(&coll_mat, mYaw.Goal(), mPitch.Goal(), 0.0f);
    const zCameraCurve::BeadInfo &bead = mCurveFollower.InterpBeadInfo();
    CalcXOffsetGoal(bead.mLeadOffset);
    mXOffset.Reset();
    mYOffset.SetGoal(bead.mYOffset);
    mYOffset.Reset();

    coll_spatial.coord.cart = mCameraPathPosSprung.Goal();
    coll_spatial.coord.cart.AddScale(coll_mat.right, mXOffset.Goal());
    coll_spatial.coord.cart.y += mYOffset.Goal();
    coll_mat.pos = coll_spatial.coord.cart;

    xMat3x3Euler(&coll_mat, mYaw.Goal(), mPitch.Goal(), 0.0f);
    xQuatFromMat(&coll_spatial.orient.quat, &coll_mat);


    spatial = coll_spatial;
    mat = coll_mat;
}

// 0x800A8330, size 0x4, line 87
void zCamSpline::pre_update(xScene &)
{
}

// 0x800A8340, size 0x4, line 91
void zCamSpline::post_update(xScene &)
{
}

// 0x800A8350, size 0x10C, line 96
void zCamSpline::UpdateFloorMount(float dt)
{
    mMountY.SetGoal(zViewportGetCamera(viewportIndex)->zCamFloorMountY());
    mMountY.Update(dt);
}

// inlined everywhere, debug size 0x4c
static void GetPlayersProjectedMidpoint(int viewportIndex, xVec3 &midpoint, const xVec3 &)
{
    midpoint = zViewportGetCamera(viewportIndex)->zCamLookPlayer();
}

// inlined everywhere, debug size 0x4c
static float CalcYawToPlayers(int viewportIndex, const xVec3 &fromPos)
{
    const xVec3 &target = zViewportGetCamera(viewportIndex)->zCamLookPlayer();
    return xatan2(target.x - fromPos.x, target.z - fromPos.z);
}

// inlined everywhere, debug size 0xe0
void zCamSpline::CalcPitchGoal(const xVec3 &fromPos)
{
    xVec3 target;
    GetPlayersProjectedMidpoint(viewportIndex, target, fromPos);
    target.y = (float)mMountY + mTargetyOffset;
    xVec3 toTarget;
    toTarget.Sub(target, fromPos);
    float distanceToTarget = toTarget.length();
    float pitch = -xasin(toTarget.y / distanceToTarget) - DEG2RAD(mCurveFollower.InterpBeadInfo().mPitchOffset);
    if (distanceToTarget < EPSILON)
        pitch = 0.0f;
    mPitch = pitch;
}

// 0x800A8460, size 0x198, line 205
void zCamSpline::CalcOrientGoals(const xVec3 &fromPos)
{
    mYaw = CalcYawToPlayers(viewportIndex, fromPos);
    CalcPitchGoal(fromPos);
}

// 0x800A8600, size 0xC4, line 211
void zCamSpline::CalcXOffsetGoal(float rawXOffset)
{

    mXOffset = rawXOffset;
    if (zViewportGetCamera(viewportIndex)->zCamIsChangingFocus())
        return;

    zPlayerConstrainer::OOBExtent extent;
    zPlayerConstrainer::PlayersOOB(extent, *this, coll_mat.at, 2);

    if (mXOffset.Goal() < 0.0f)
    {
        if (-mXOffset.Goal() > extent.leftXMargin)
            mXOffset = -extent.leftXMargin;
    }
    else
    {
        if (mXOffset.Goal() > extent.rightXMargin)
            mXOffset = extent.rightXMargin;
    }
}

// 0x800A8700, size 0x58, line 234
void zCamSpline::ApplyBeadSettings(const zCameraCurve::BeadInfo &beadInfo)
{

    float nearWall, farWall;
    zPlayerConstrainer::GetDefaults(nearWall, farWall);
    nearWall *= beadInfo.mNearWallScale;
    farWall *= beadInfo.mFarWallScale;
    zPlayerConstrainer::SetConstraints(nearWall, farWall);
}

// 0x800A8760, size 0x4D8, line 245
void zCamSpline::update(xScene &, float dt)
{
    zCameraCurve::Follower lastGoodFollower = mCurveFollower;


    {
        zCameraCurve *camCurve = get_common_mix()->GetCameraCurve();
        dofEnabled = camCurve->GetAsset()->dofEnabled;
        dofBlur = camCurve->GetAsset()->dofBlur;
        dofNearFocusPoint = camCurve->GetAsset()->dofNearFocusPoint;
        dofNearFocusFalloff = camCurve->GetAsset()->dofNearFocusFalloff;
        dofFarFocusPoint = camCurve->GetAsset()->dofFarFocusPoint;
        dofFarFocusFalloff = camCurve->GetAsset()->dofFarFocusFalloff;
    }




    UpdateFloorMount(dt);
    UpdatePaths(viewportIndex, dt);
    const zCameraCurve::BeadInfo *bead = &mCurveFollower.InterpBeadInfo();
    ApplyBeadSettings(*bead);
    coll_mat.pos = mCurveFollower.CameraPathPos();
    mCameraPathPosSprung.SetGoal(coll_mat.pos);
    CalcOrientGoals(coll_mat.pos);

    xMat3x3Euler(&coll_mat, mYaw.Goal(), mPitch.Goal(), 0.0f);




    zPlayerConstrainer::OOBExtent extent;
    unsigned int flags = zPlayerConstrainer::PlayersOOB(extent, *this, coll_mat.at, 0);
    if ((flags & zPlayerConstrainer::flag_OOBCameraFlags) && !zViewportGetCamera(viewportIndex)->zCamIsChangingFocus())
    {
        float deltaU = mCurveFollower.PlayerU() - lastGoodFollower.PlayerU();






        float cIncU = deltaU / 10.0f;
        float cBaseU = lastGoodFollower.PlayerU();
        for (int i = 0; i < 10; i++)
        {
            mCurveFollower.UpdatePosition(cBaseU + cIncU * i);
            bead = &mCurveFollower.InterpBeadInfo();
            ApplyBeadSettings(*bead);
            coll_mat.pos = mCurveFollower.CameraPathPos();
            CalcOrientGoals(coll_mat.pos);


            xMat3x3Euler(&coll_mat, mYaw.Goal(), mPitch.Goal(), 0.0f);
            flags = zPlayerConstrainer::PlayersOOB(extent, *this, coll_mat.at, 0);
            if (flags & zPlayerConstrainer::flag_OOBCameraFlags)
            {


                mCurveFollower = lastGoodFollower;
                mCurveFollower.InterpBeadInfo();
                coll_mat.pos = mCurveFollower.CameraPathPos();
                mCameraPathPosSprung.SetGoal(coll_mat.pos);
                CalcOrientGoals(coll_mat.pos);
                break;
            }
            else
            {
                lastGoodFollower = mCurveFollower;
            }
        }
    }


    mCameraPathPosSprung.Update(dt);
    mYaw.Update(dt);
    mPitch.Update(dt);

    bead = &mCurveFollower.InterpBeadInfo();
    spatial.coord.cart = mCameraPathPosSprung;
    xMat3x3Euler(&mat, mYaw, mPitch, 0.0f);
    xQuatFromMat(&spatial.orient.quat, &mat);

    xMat3x3Euler(&coll_mat, mYaw.Goal(), mPitch.Goal(), 0.0f);
    coll_spatial.coord.cart = mCameraPathPosSprung.Goal();
    xQuatFromMat(&coll_spatial.orient.quat, &coll_mat);

    if (bead->mLeadOffset != 0.0f || fabsf(mXOffset) > EPSILON)
    {
        coord_to_world(coll_mat.pos, coll_spatial.coord.cart);
        CalcXOffsetGoal(bead->mLeadOffset);
        mXOffset.Update(dt);
        spatial.coord.cart.AddScale(mat.right, mXOffset);
        coll_spatial.coord.cart.AddScale(coll_mat.right, mXOffset.Goal());
    }

    if (bead->mYOffset != 0.0f || fabsf(mYOffset) > EPSILON)
    {
        mYOffset.SetGoal(bead->mYOffset);
        mYOffset.Update(dt);
        spatial.coord.cart.y += mYOffset;
        coll_spatial.coord.cart.y += mYOffset.Goal();
    }
    coord_to_world(mat.pos, spatial.coord.cart);
    coord_to_world(coll_mat.pos, coll_spatial.coord.cart);
}

// 0x800A8CD0, size 0x1C4, line 354
static inline void GetTargets_inl1(xVec3 *p103, xVec3 *p104) {
    int p631;
    xEntFrame *p861 = (*(xglobals->players.playerArray + 0))->frame;
    p103->assign(p861->mat.pos.x, p861->mat.pos.y, ((const xEntFrame *)p861)->mat.pos.z);
    int p768 = 1;
    xVec3Init(p104, xglobals->players.playerArray[p768]->frame->mat.pos.x, ((const xEntFrame *)xglobals->players.playerArray[p768]->frame)->mat.pos.y, xglobals->players.playerArray[1]->frame->mat.pos.z);
}
static inline const zCameraCurve::BeadInfo *GetTargets_inl2(const zCameraCurve::Follower *p1469) {
    return &p1469->mInfo;
}
// 0x800A8CD0, size 0x1C4, line 354
void zCamSpline::GetTargets(xVec3 *Pos0, xVec3 *const Pos1) const
{
    if (!!(1 < xglobals->players.numPlayers)) {
        GetTargets_inl1(Pos0, Pos1);
    } else {
        float t3;
        xEntFrame *p1670 = xglobals->players.playerArray[0]->frame;
        xVec3 p2076 = p1670->mat.pos;
        xVec3 p1366 = p2076;
        const zCameraCurve::Follower *p1403 = &this->mCurveFollower;
        xVec3 playerPos = p1366;
        zCameraCurve *curves = (&this->mCurveFollower)->mCurves;
        float tmp1;
        const zCameraCurve::Follower *p1512 = p1403;
        const zCameraCurve::BeadInfo *p1319 = GetTargets_inl2(p1512);
        xVec3 ghostPlayer = ((xNurbs *)p1512->mCurves->mCurve)->project_point(playerPos, &tmp1, 0, p1319->mCurveU[0], -1.0f, -1);
        float lerpValue = (float)this->get_common_mix()->mCurveInfo->mAsset->CurveRail.LookCurve * 0.01f;
        if (lerpValue < 0.0f) {
            lerpValue = 0.0f;
        } else if (lerpValue > 1.0f) {
            lerpValue = 1.0f;
        }
        float t2 = playerPos.x * (1.0f - lerpValue) + ghostPlayer.x * lerpValue;
        Pos0->x = playerPos.x * (1.0f - (float)lerpValue) + ghostPlayer.x * lerpValue;
        Pos0->y = t3 = playerPos.y * (1.0f - lerpValue) + (float)(ghostPlayer.y * lerpValue);
        float t4 = (double)(playerPos.z * (1.0f - lerpValue) + ghostPlayer.z * lerpValue);
        Pos0->z = t4;
        float p902 = t3;
        xVec3 *const  p1114 = Pos1;
        p1114->x = t2;
        p1114->y = p902;
        p1114->z = t4;
    }
}
