// zCamTargetSpline.cpp: written by hand, 6 of 6 functions match the original (REV0).

// 0x800AB110, size 0x5C, line 13
void zCamTargetSpline::create()
{
    zCam2Player::create();
    cfg_common.priority = 129;
}

// 0x800AB170, size 0x38, line 19
void zCamTargetSpline::stop()
{
    zCam2Player::stop();
    mCurveInfo->Stop(*this);
}

// 0x800AB1B0, size 0x500, line 25
void zCamTargetSpline::start()
{
    zCam2Player::start();
    InitPaths(viewportIndex);
    ApplyBeadValues(false);
    start_position_aim();
    mYOffset.Reset();
    if (mYOffset.Goal() != 0.0f)
    {
        coll_spatial.coord.cart.y += mYOffset.Goal();
        spatial.coord.cart.y = coll_spatial.coord.cart.y;
        refresh_mat();
    }

    mCurveInfo->Start(*this);
}

// 0x800AB6B0, size 0xF4, line 42
void zCamTargetSpline::pre_update(xScene &)
{
    oldSpatial = spatial;
    oldMat = mat;
}

// 0x800AB7B0, size 0x4, line 49
void zCamTargetSpline::post_update(xScene &)
{

}

// inlined everywhere
void zCamTargetSpline::ApplyBeadValues(bool lazy)
{
    const zCameraCurve::BeadInfo &beadInfo = mCurveFollower.InterpBeadInfo();

    set_secondary_target(mCameraPathPosSprung, beadInfo.mTargetRadius, DEG2RAD(beadInfo.mTargetMarginAngle));

    mYOffset = mCurveFollower.InterpBeadInfo().mYOffset;

    zCamPlayer::rest_config newRest;
    get_rest_default(newRest);
    newRest.dist *= beadInfo.mDistanceScale;
    newRest.yaw_offset += DEG2RAD(beadInfo.mLeadOffset);
    newRest.input_center_phi += DEG2RAD(beadInfo.mPitchOffset);
    set_rest(newRest, lazy, 0.0f);

    float nearWall, farWall;
    zPlayerConstrainer::GetDefaults(nearWall, farWall);
    nearWall *= beadInfo.mNearWallScale;
    farWall *= beadInfo.mFarWallScale;
    zPlayerConstrainer::SetConstraints(nearWall, farWall);
}

// 0x800AB7C0, size 0x590, line 80
void zCamTargetSpline::update(xScene &scene, float dt)
{
    UpdatePaths(viewportIndex, dt);
    mCameraPathPosSprung.SetGoal(mCurveFollower.CameraPathPos());
    mCameraPathPosSprung.Update(dt);

    ApplyBeadValues(true);
    zCam2Player::update(scene, dt);
    if (mYOffset.Goal() != 0.0f || xabs(mYOffset) > EPSILON)
    {
        mYOffset.Update(dt);
        spatial.coord.cart.y += mYOffset;
        coll_spatial.coord.cart.y += mYOffset.Goal();
    }

    refresh_mat();
}
