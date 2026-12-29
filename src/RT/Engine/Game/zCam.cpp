// zCam.cpp: written by hand, 20 of 20 functions match the original (REV0).

// zCam.cpp : the camera of one viewport: which camera is active, aiming, first person, analog stick
namespace zCamNS
{
extern zCamFollow defaultCam[4];
}

// inlined everywhere, size 0x44
void zTargetBlender::Reset()
{
    mResult = mLastPos;
    mBlending = false;
    mFirstTime = true;
}

// inlined everywhere, size 0x14
void zTargetBlender::SetBlendTime(F32 time, bool lazy)
{
    mBlendTime = time;
    mLazy = lazy;
}

// inlined everywhere, size 0xCC
static xCamTransition *findAimingTransition(int viewportIndex)
{
    static U32 transitionUIDtable[4] = { 0xE5CAB46C, 0xE5CAB46D, 0xE5CAB46E, 0xE5CAB46F };
    U32 uid = xglobals->players.numPlayers == 1 ? 0x8548C155 : transitionUIDtable[viewportIndex];
    return (xCamTransition *)zSceneFindObject(xUIDMgrFindUID(uid));
}

// inlined everywhere, size 0x40
void zTargetBlender::SetGoal(const xVec3 &pos, int numTargets)
{
    mPositionIn = pos;
    mNumTargetsIn = numTargets;
}
namespace
{

// inlined everywhere, size 0x20
inline void blend(F32 &o, F32 a, F32 b, F32 s)
{
    o = a * (1.0f - s) + b * s;
}
}

// 0x8008AA70, size 0x1F8, line 126
const xVec3 &zTargetBlender::Update(F32 dt)
{
    if (mFirstTime)
    {
        mNumTargets = mNumTargetsIn;
        mFirstTime = false;
    }
    if (!mBlending && BlendTime() > 0.0f)
    {
        if (mNumTargetsIn != mNumTargets)
        {
            mNumTargets = mNumTargetsIn;
            mStartPos = mResult;
            mLastPos = mPositionIn;
            mBlending = true;
            mTime = 0.0f;
        }
        else
        {
            mResult = mPositionIn;
        }
    }

    if (mBlending)
    {
        if (mNumTargetsIn != mNumTargets)

        {
            mNumTargets = mNumTargetsIn;
            mStartPos = mResult;
            mLastPos = mPositionIn;
            mTime = 0.0f;
        }
        if (!mLazy || !xVec3Eq(mPositionIn, mLastPos, 0.01f))
        {
            mLastPos = mPositionIn;
            mTime += dt;
            F32 t;
            if (mTime < BlendTime())
            {
                t = mTime / BlendTime();
            }
            else
            {
                mBlending = false;
                t = 1.0f;
            }
            F32 s = t;
            blend(mResult.x, mStartPos.x, mPositionIn.x, s);
            blend(mResult.y, mStartPos.y, mPositionIn.y, s);
            blend(mResult.z, mStartPos.z, mPositionIn.z, s);
        }
    }
    return *this;
}

// inlined everywhere, size 0x20
inline zTargetBlender::operator const xVec3 &() const
{ return Result(); }

// inlined everywhere, size 0x8
inline const xVec3 &zTargetBlender::Result() const
{ return mResult; }

// inlined everywhere, size 0xC
inline F32 zTargetBlender::BlendTime() const
{ return mBlendTime; }

// 0x8008AC70, size 0x2C, line 239
zCam::zCam()
{
    transTimeTypeIndex = -1;
    sYTrackingBelowFloorEnabled = false;
    allow60fpsEmulation = false;
    enableFirstPersonCamera = true;
    enableAimingCamera = true;
    follow_cam = NULL;
}

// 0x8008ACA0, size 0x204, line 359
void zCam::SceneEnter(zScene &scene)
{
    transTimeTypeIndex = GetAssetTypeIndex(0x49817E00);
    xCam::scene_enter();

    camGroup.create(NULL);
    camGroup.CreatePhantom();


    int viewportIndex = camGroup.GetViewportIndex();


    follow_cam = &zCamNS::defaultCam[viewportIndex];
    follow_cam->create();
    follow_cam->viewportIndex = viewportIndex;
    follow_cam->SetOwner('ZCAM');











    cameraLookAt = xVec3::m_Null;

    zCamReset(false);


}

// 0x8008AEB0, size 0x154, line 397
void zCam::SceneExit()
{
    camGroup.destroy();

    zCameraCurve::SceneExit();
    zCamBinaryPOI::SceneExit();
    zCamFixed::SceneExit();

    xCam::scene_exit();
}

// line 410, expanded wherever it is used
void zCam::StartDefaultCamera()
{
    savedCameraType = 0;
    xCam *cam = zCamGetDefault();
    if (cam->flags & 2048)
    {
        int playerIndex = -1;
        while ((playerIndex = zViewportGetNextPlayer(camGroup.GetViewportIndex(), playerIndex)) >= 0)
        {
            if (xglobals->players.playerArray[playerIndex])
            {
                xMat4x3 frame = *xEntGetFrame(xglobals->players.playerArray[playerIndex]);
                ((zCamFollow *)cam)->set_start_theta(xClampAngle0_2PI(PI + xatan2(frame.at.x, frame.at.z)));
                break;
            }
        }
    }
    camGroup.transition_to(*cam, NULL, true, true);
}

// 0x8008B020, size 0x3FC, line 438
void zCam::zCamReset(bool refreshCameraTarget)
{


    camGroup.reset();



    blendedLookat.Reset();
    blendedMidPoint.Reset();
    blendedFloorMount.Reset();
    blendedLookat.SetBlendTime(1.0f, false);
    blendedMidPoint.SetBlendTime(1.0f, false);
    blendedFloorMount.SetBlendTime(1.0f, false);
    zCamSetYTracking(false);
    if (refreshCameraTarget)
    {
        UpdateBlendedTargets(0.0f);


        StartDefaultCamera();
    }










    zCameraTweakGlobal_Update(0.0f);
}

// inlined everywhere, size 0x8
inline void zCam::zCamSetYTracking(bool enable)
{ sYTrackingBelowFloorEnabled = enable; }

// inlined everywhere, size 0x20
inline void zCam::RestartDefaultCamera()
{ StartDefaultCamera(); }

// 0x8008B420, size 0x57C, line 474
void zCam::zCamSetCamera(U64 cameraID, bool forceRestart)
{
    if (forceRestart)
    {
        blendedLookat.Reset();
        blendedMidPoint.Reset();
        blendedFloorMount.Reset();
        UpdateBlendedTargets(0.0f);
    }
    if (cameraID)
    {
        EventActionSwitch params;
        params.viewport = 1;
        params.forceRestart = forceRestart;
        params.paramWidgetAssetID.Set(0);
        zEntEvent(cameraID, eEventSwitch, (Sext::EventAny *)&params);
        if (camGroup.GetPrimaryCamera())
        {
            camGroup.SetGroupMatrix(camGroup.GetPrimaryCamera()->GetMatrix());
            camGroup.SetGroupCollMatrix(camGroup.GetPrimaryCamera()->GetCollMatrix());
        }
    }

    else
    {
        RestartDefaultCamera();
    }

}

// 0x8008B9A0, size 0x2C4, line 504
void zCam::zCamSceneSetup()
{
    StartDefaultCamera();


    xCam *cam = zCamGetDefault();
    if (globals.sceneCur->env && globals.sceneCur->env->envAsset)
    {
        xEnvAsset *envAsset = globals.sceneCur->env->envAsset;
        cam->dofEnabled = envAsset->dofEnabled;
        cam->dofBlur = envAsset->dofBlur;
        cam->dofNearFocusPoint = envAsset->dofNearFocusPoint;
        cam->dofNearFocusFalloff = envAsset->dofNearFocusFalloff;
        cam->dofFarFocusPoint = envAsset->dofFarFocusPoint;
        cam->dofFarFocusFalloff = envAsset->dofFarFocusFalloff;
    }
}

// line 530, expanded wherever it is used
F32 zCam::GetTargetFloorHeight(int whichTarget)
{
    zPlayer *player = xglobals->players.playerArray[whichTarget];
    if (!player)
        return 0.0f;
    F32 mountY = player->GetFloorPosition()->y;
    F32 dyFromMount = player->frame->mat.pos.y - mountY;
    if (dyFromMount > 3.5f)
    {
        mountY = player->frame->mat.pos.y;
    }
    else if (dyFromMount < 0.0f)
    {
        if (sYTrackingBelowFloorEnabled || player->IsCheating())
            mountY = player->frame->mat.pos.y;
    }
    return mountY;
}

// line 555, expanded wherever it is used
bool zCam::GetRailStatus(int &railLookCurve)
{
    railLookCurve = -1;
    bool isRail = false;
    if (camGroup.GetPrimaryCamera())
    {
        isRail = camGroup.GetPrimaryCamera()->IsRail();
        railLookCurve = isRail ? ((const xCam *)camGroup.GetPrimaryCamera())->get_common_mix()->GetCameraCurve()->GetAsset()->CurveRail.LookCurve : -1;
    }
    return isRail;
}

// 0x8008BC80, size 0x260, line 590
void zCam::UpdateBlendedTargets(F32 dt)
{
    int player0 = zViewportGetNextPlayer(camGroup.GetViewportIndex(), -1);
    if (player0 >= 0)
    {
        int player1 = zViewportGetNextPlayer(camGroup.GetViewportIndex(), player0);
        if (player1 < 0 || !xglobals->players.playerArray[player1])
            player1 = player0;
        if (xglobals->players.playerArray[player0])
            UpdateBlendedTargets(xglobals->players.playerArray[player0]->frame->mat.pos, xglobals->players.playerArray[player1]->frame->mat.pos, dt);
    }
}

// line 590, expanded wherever it is used
void zCam::UpdateBlendedTargets(xVec3 Pos0, xVec3 Pos1, F32 dt)
{











    int playerIndex = zViewportGetNextPlayer(camGroup.GetViewportIndex(), -1);
    if (playerIndex >= 0 && xglobals->players.playerArray[playerIndex] && xglobals->players.playerArray[playerIndex]->GetCameraFocus())





    {
        int railLookCurve;
        bool isRail = GetRailStatus(railLookCurve);
        bool useFloorHeight = isRail && railLookCurve == 0;
        xVec3 floorMount = { 0.0f, useFloorHeight ? GetTargetFloorHeight(0) : Pos0.y, 0.0f };
        blendedFloorMount.SetGoal(floorMount, 1);


        xVec3 pos = Pos0;

        pos.y = floorMount.y;
        blendedMidPoint.SetGoal(pos, 1);
        blendedLookat.SetGoal(pos, 1);











        cameraLookAt = blendedLookat.Update(dt);
        cameraPlayersMidpoint = blendedMidPoint.Update(dt);
        blendedFloorMount.Update(dt);
    }
}

// 0x8008BEE0, size 0xFC4, line 678
void zCam::DoAnalogInput()
{


    if (globals.sceneCur->sceneID == 'MNUS')
        return;

    xVec2 input_data_off;
    xVec2 input_data_dir;
    F32 input_data_ang;
    F32 input_data_mag;




    if (!camGroup.GetPrimaryCamera())
    {





        input_data_ang = 0.0f;
        input_data_dir.assign(1.0f, 0.0f);
        input_data_mag = 0.0f;
        input_data_off.assign(0.0f);
    }
    else
    {


        int playerIndex = zViewportGetNextPlayer(camGroup.GetViewportIndex(), -1);
        zPlayer *player = playerIndex < 0 ? NULL : xglobals->players.playerArray[playerIndex];
        if (player && this == zViewportGetCamera(camGroup.GetViewportIndex()))
        {
            zPlayerInput *pad = player->GetPad();


            if (player->IsDead())
            {

                input_data_dir.assign(0.0f, 0.0f);
                input_data_off.assign(0.0f);
                if (IsFPSCamera())
                    StopFirstPersonCamera(player);
                if (IsAimingCamera())
                    StopAimingCamera(player, true);
            }
            else if (pad)
            {
                bool targetingHeld = pad->TargetingCamHold() && player->eName != PLAYER_EVE;


                if ((IsFollowCamera() || IsTailCamera() || IsFPSCamera() || IsAimingCamera())



                    && !player->IsCheating() && player->IsControlOn() && !player->Get_context_state() && !player->Get_noCameraSwitch())
                {







                    if (!targetingHeld && savedCameraType != 0)
                    {

                        if (savedCameraType == 2048 && IsAimingCamera())
                        {
                            StopAimingCamera(player, true);
                            savedCameraType = 0;
                        }

                        else if (savedCameraType == 512)
                        {
                            StartFirstPersonCamera(player);
                            savedCameraType = 0;
                        }
                    }
                    else if (IsFPSCamera())
                    {
                        if (targetingHeld)
                        {
                            savedCameraType = 512;
                            StartAimingCamera(player);
                        }

                        else if (pad->CameraCycleOut())
                        {
                            if (player->eName == PLAYER_EVE)
                                StopFirstPersonCamera(player);
                            else
                                StartAimingCamera(player);
                        }










                    }
                    else if (IsAimingCamera())
                    {
                        if (!targetingHeld)
                        {

                            if (pad->CameraCycleIn())
                            {
                                StartFirstPersonCamera(player);
                            }
                            else if (pad->CameraCycleOut())
                            {
                                StopAimingCamera(player, true);
                            }
                        }











                    }


                    else if (targetingHeld)
                    {
                        savedCameraType = 2048;
                        StartAimingCamera(player);
                    }

                    else if (pad->CameraCycleIn())
                    {
                        if (player->eName == PLAYER_EVE)
                            StartFirstPersonCamera(player);
                        else
                            StartAimingCamera(player);
                    }
                }











                if (IsFPSCamera() && (player->eName == PLAYER_WALLE || player->eName == PLAYER_EVE))


                    player->camFirstPerson.SetBasePos(player->frame->mat.pos);


                if (IsFollowCamera() && pad->CenterCamera())
                {
                    zCamFollow *followCam = (zCamFollow *)camGroup.GetPrimaryCamera();
                    xMat4x3 frame = *xEntGetFrame(player);
                    followCam->CenterCamera(xClampAngle0_2PI(PI + xatan2(frame.at.x, frame.at.z)));
                }


                xVec2 analog2 = pad->GetDpadAsStick();

                F32 input_data_x = analog2.x;
                F32 input_data_y = targetingHeld ? analog2.y : 0.0f;











                if (!IsAimingCamera() && !IsFPSCamera())
                {
                    if (player->eName == PLAYER_WALLE && ((zWallePlayer *)player)->gEveControl)

                        input_data_x = input_data_y = 0.0f;


                }

                if (zViewportGetInvertCameraControlHorizontal(camGroup.GetViewportIndex()))
                    input_data_x = -input_data_x;


                if (!zViewportGetInvertCameraControlVertical(camGroup.GetViewportIndex()))
                    input_data_y = -input_data_y;
                input_data_dir.assign(0.0f, 0.0f);

                input_data_off.assign(input_data_x, input_data_y);
            }
        }
    }

    camGroup.SetAnalogData(input_data_off);
}

// 0x8008CEB0, size 0x44, line 899
void zCam::AddPlayerTarget(int playerIndex)
{
    if (camGroup.GetPrimaryCamera() && IsDriverCamera())
        ((zCamDriver *)camGroup.GetPrimaryCamera())->AddTarget(playerIndex);
}

// 0x8008CF00, size 0x1B4, line 917
void zCam::zCamUpdate(F32 dt)
{
    DoAnalogInput();

    xVec3 Pos0, Pos1;
    camGroup.GetPrimaryCamera()->GetTargets(&Pos0, &Pos1);
    UpdateBlendedTargets(Pos0, Pos1, dt);

    camGroup.update(*globals.sceneCur, dt);
    camGroup.RefreshRawCamera(false);
    camGroup.UpdatePhantom();

    zCameraTweakGlobal_Update(dt);
}

// 0x8008D0C0, size 0x5C, line 989
inline void zCam::zCamSetStartOrientation(F32 yaw, F32 pitch, F32 roll)
{
    follow_cam->set_start_theta(PI + yaw);
}

// line 989, expanded wherever it is used
void zCam::zCamSetStartOrientation(U64 aid)
{
    U32 size;
    pointer_asset *asset = (pointer_asset *)xSTFindAsset(aid, &size);











    zCamSetStartOrientation(asset->yaw, asset->pitch, asset->roll);
}

// 0x8008D120, size 0xB8, line 1054
xCam *zCam::zCamGetDefault()
{
    int playerIndex = -1;
    while ((playerIndex = zViewportGetNextPlayer(camGroup.GetViewportIndex(), playerIndex)) >= 0)
    {
        if (xglobals->players.playerArray[playerIndex] && xglobals->players.playerArray[playerIndex]->GetDefaultCamera())
            return xglobals->players.playerArray[playerIndex]->GetDefaultCamera();
    }
    return follow_cam;
}

// 0x8008D1F0, size 0x2DC, line 1091
void zCam::StartAimingCamera(zPlayer *player)
{


    if (!enableAimingCamera)
        return;

    xCamTransitionParams transitionParams;
    transitionParams.mTransitionObject = findAimingTransition(camGroup.GetViewportIndex());
    if (transitionParams.mTransitionObject)
    {
        if (transitionParams.mTransitionObject->IsActive())
            return;
    }

    zCamAiming *camAim = &player->camAiming;

    camAim->create();
    camAim->copyDOFSettings(camGroup.GetPrimaryCamera());




    if (IsFPSCamera())
    {
        StopFirstPersonCamera(player);
        camGroup.add(*camAim, false);
    }
    else if (!transitionParams.mTransitionObject)
        camGroup.transition_to(*camAim, NULL, false, false);

    else
    {
        camAim->init(camGroup);
        camGroup.transition_to(*camAim, &transitionParams, false, false);
    }

    EnableAimingCameraUI(true);
}

// 0x8008D4D0, size 0x1E4, line 1131
void zCam::StopAimingCamera(zPlayer *player, bool smoothTransition)
{



    xCamTransitionParams transitionParams;
    if (smoothTransition)
    {
        transitionParams.mTransitionObject = findAimingTransition(camGroup.GetViewportIndex());
        if (transitionParams.mTransitionObject)
        {
            if (transitionParams.mTransitionObject->IsActive())
                return;
        }
    }



    if (smoothTransition && transitionParams.mTransitionObject)
        camGroup.transition_to(*zCamGetDefault(), &transitionParams, false, false);
    else
        camGroup.transition_to(*zCamGetDefault(), NULL, false, false);


    EnableAimingCameraUI(false);
}

// line 1157, expanded wherever it is used
void zCam::StartFirstPersonCamera(zPlayer *player)
{
    if (!enableFirstPersonCamera)
        return;
    zCamFirstPerson *camFPS = &player->camFirstPerson;
    if (IsAimingCamera())
        StopAimingCamera(player, false);

    camFPS->create();
    camFPS->copyDOFSettings(camGroup.GetPrimaryCamera());
    player->SetupFirstPersonCam();
    camGroup.add(*camFPS, true);
    EnableFirstPersonCameraUI(true);
}

// 0x8008D6D0, size 0x40, line 1176
void zCam::StopFirstPersonCamera(zPlayer *player)
{
    camGroup.remove(player->camFirstPerson, true);
    EnableFirstPersonCameraUI(false);
}

// 0x8008D710, size 0x230, line 1185
void zCam::EnableAimingCamera(bool enable)
{
    enableAimingCamera = enable;

    if (!enableAimingCamera && (camGroup.GetPrimaryCameraFlags() & 4096))
    {
        int playerIndex = zViewportGetNextPlayer(camGroup.GetViewportIndex(), -1);
        zPlayer *player = playerIndex < 0 ? NULL : xglobals->players.playerArray[playerIndex];

        if (player != NULL)
            StopAimingCamera(player, true);
    }
}

// 0x8008D940, size 0xA8, line 1199
void zCam::EnableFirstPersonCamera(bool enable)
{
    enableFirstPersonCamera = enable;

    if (!enableFirstPersonCamera && (camGroup.GetPrimaryCameraFlags() & 512))
    {
        int playerIndex = zViewportGetNextPlayer(camGroup.GetViewportIndex(), -1);
        zPlayer *player = playerIndex < 0 ? NULL : xglobals->players.playerArray[playerIndex];

        if (player != NULL)
            StopFirstPersonCamera(player);
    }
}

// 0x8008D9F0, size 0xEC, line 1265
void zCamEnableFirstPersonCamera(int viewportIndex, bool enabled)
{
    if (viewportIndex < 0)
    {
        viewportIndex = zViewportGetActiveCount() - 1;
        for (; viewportIndex > -1; viewportIndex--) zCamEnableFirstPersonCamera(viewportIndex, enabled);
        return;
    }

    zCam *zCam = zViewportGetCamera(viewportIndex);
    zCam->EnableFirstPersonCamera(enabled);
}

// 0x8008DAE0, size 0x26C, line 1278
void zCamEnableAimingCamera(int viewportIndex, bool enabled)
{
    if (viewportIndex < 0)
    {
        viewportIndex = zViewportGetActiveCount() - 1;
        for (; viewportIndex > -1; viewportIndex--) zCamEnableAimingCamera(viewportIndex, enabled);
        return;
    }

    zCam *zCam = zViewportGetCamera(viewportIndex);
    zCam->EnableAimingCamera(enabled);
}
