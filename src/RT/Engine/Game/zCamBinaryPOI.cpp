// zCamBinaryPOI.cpp: written by hand, 13 of 13 functions match the original (REV0).

OG_ASSET_TYPE(binary_poi, eBaseTypeBinaryPoi)

// 0x800CC650, size 0x228, line 38
void zCamPlayerPOI::reset()
{
    zCam2Player::reset();

    dofEnabled = mAsset->dofEnabled;
    dofBlur = mAsset->dofBlur;
    dofNearFocusPoint = mAsset->dofNearFocusPoint;
    dofNearFocusFalloff = mAsset->dofNearFocusFalloff;
    dofFarFocusPoint = mAsset->dofFarFocusPoint;
    dofFarFocusFalloff = mAsset->dofFarFocusFalloff;
}

// 0x800CC610, size 0x34, line 50
void zCamPlayerPOI::update(xScene &scene, float dt)
{
    zCam2Player::update(scene, dt);

    refresh_mat();
}

// inlined everywhere, debug size 0x2d0
inline void zCamPlayerPOI::ApplyAssetSettings(const xCamBinaryAsset &asset)
{
    xASSERT(mTarget);
    if (!mTarget)
        return;

    if (((pointer_asset *)mTarget)->valid())
    {
        set_secondary_target(((pointer_asset *)mTarget)->loc, asset.mTargetRadiusScale, DEG2RAD(asset.mTargetMarginAngle));
    }
    else if (((location_asset *)mTarget)->valid())
    {
        set_secondary_target(((location_asset *)mTarget)->loc, asset.mTargetRadiusScale, DEG2RAD(asset.mTargetMarginAngle));
    }
    else if (xBaseIsEntity(mTarget))
    {
        xSphere entSphere;
        xBoundGetSphere(entSphere, ((xEnt *)mTarget)->bound);
        set_secondary_target(*(xEnt *)mTarget, entSphere.r * asset.mTargetRadiusScale, DEG2RAD(asset.mTargetMarginAngle));
    }
    else
    {
        switch (mTarget->baseType)
        {
        case eBaseTypeMovePoint:
            set_secondary_target(*((xMovePoint *)mTarget)->pos, asset.mTargetRadiusScale, DEG2RAD(asset.mTargetMarginAngle));
            break;
        }
    }

    zCamPlayer::rest_config newRest;
    get_rest_default(newRest);
    newRest.dist *= asset.mDistanceScale;
    newRest.yaw_offset += DEG2RAD(asset.mYawOffset);
    newRest.input_center_phi += DEG2RAD(asset.mPhiOffset);
    set_rest(newRest, true, 0.0f);

    float nearWall, farWall;
    zPlayerConstrainer::GetDefaults(nearWall, farWall);
    nearWall *= asset.mNearWallScale;
    farWall *= asset.mFarWallScale;
    zPlayerConstrainer::SetConstraints(nearWall, farWall);
}

// 0x800CC320, size 0x2E4, line 73
void zCamPlayerPOI::start()
{
    zCam2Player::start();
    cfg_common.priority = 129;



    ApplyAssetSettings(*mAsset);
    start_position_aim();
}

// 0x80094850, size 0x50, line 169
void zCamBinaryPOI::Init(const xCamBinaryAsset &asset)
{
    asset.Validate();
    xBaseInit(this, (const xBaseAsset *)&asset);
    mAsset = const_cast<xCamBinaryAsset *>(&asset);
    eventFunc = EventCB;

    linkArray = (LinkAsset *)(&asset.dofFarFocusFalloff + 1);
}

// 0x800948A0, size 0x70, line 179
void zCamBinaryPOI::Init(xBase &data, xDynAsset &asset, unsigned long)
{
    ((zCamBinaryPOI &)data).Init((const xCamBinaryAsset &)asset);
    if (POICamPool.NumCameras() <= 0)
    {
        POICamPool.AddCamera("");
        POICamPool.AddCamera("");
        POICamPool.AddCamera("");
    }
}

// inlined everywhere, debug size 0x28
void zCamBinaryPOI::SceneExit()
{
    POICamPool.SceneExit();
}

// 0x80094C30, size 0x198, line 195
bool zCamBinaryPOI::Activate(int viewportIndex, const xCamTransitionParams *transitionParams, bool forceRestart)
{
    xBase *target = zSceneFindObject(mAsset->mTargetID);

    if (!target) target = (xBase *)xSTFindAsset(mAsset->mTargetID, NULL);
    xASSERT(target);
    if (!target) return false;

    zCamPlayerPOI *cam = (zCamPlayerPOI *)POICamPool.GetNextCamera();
    xASSERT(cam);
    if (cam)
    {
        cam->mAsset = mAsset;
        cam->mTarget = target;
        cam->SetOwner(id);
        cam->SetPriority(129);
        cam->SetFlags(0x2, k_XCAM_NO_COLLISION);
        zViewportGetCamera(viewportIndex)->zCamTransitionTo(*cam, transitionParams, forceRestart, false);
        return true;
    }
    return false;
}

// 0x80094DD0, size 0x50, line 217
void zCamBinaryPOI::EventCB(xBase *, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventSwitch:
    {
        EventActionSwitch *params = (EventActionSwitch *)genericParams;
        int viewportIndex;











        viewportIndex = params->viewport - 1;
        if (viewportIndex < 0)
            viewportIndex = 0;
        ((zCamBinaryPOI *)to)->Activate(viewportIndex, NULL, params && params->forceRestart);
        break;
    }
    }
}
