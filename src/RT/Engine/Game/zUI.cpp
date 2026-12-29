// zUI.cpp: written by hand, 28 of 28 functions match the original (REV0).

// the base class of all elements of the user interface (images, texts, models, groups ..)
namespace
{
// 0x801C7FC0, size 0x1C, line 59
void UIEventHandler(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zUI *)to)->HandleEvent(from, toEvent, genericParams);
}

zUICustomSignalHandler signalHandler;
void *signalUser;
S32 playersActiveAtInitiatedPause;
} // namespace

// line 110, expanded wherever it is used
void zUISetActivePlayersAtInitiatedPause(S32 value)
{
    playersActiveAtInitiatedPause = value;
}

S32 zUIGetActivePlayersAtInitiatedPause()
{
    return playersActiveAtInitiatedPause;
}

// 0x801C7FE0, size 0x70, line 132
void zUI_Init(zUI *text, Sext::zUI *asset)
{
    xBaseInit(text, asset);

    text->asset = asset;

    text->eventFunc = UIEventHandler;

    text->Init();
    text->Reset();
}

// 0x801C8050, size 0x8, line 144
bool zUI::Blends() const
{
    return true;
}

// 0x801C8060, size 0x2E8, line 149
void zUI::GetTransform(Math::Matrix43 &transform) const
{
    transform.MakeScale(current.scale);
    Math::Mul(transform, transform, Math::MatrixOpEuler, current.rotation);








    transform.SetPos(current.position.x(), current.position.y(), current.position.z());

    if (parent)
    {
        Math::Matrix43 parentTransform;
        parent->GetNoScaleTransform(parentTransform);
        Math::Mul(transform, transform, parentTransform);
    }
}

// 0x801C83B0, size 0x154, line 172
void zUI::GetNoScaleTransform(Math::Matrix43 &transform) const
{
    transform.MakeEuler(current.rotation);
    transform.SetPos(current.position);

    if (parent)
    {
        Math::Matrix43 parentTransform;
        parent->GetNoScaleTransform(parentTransform);
        Math::Mul(transform, transform, parentTransform);
    }
}

// 0x801C8510, size 0x1A8, line 185
void zUI::Signal(xBase *from, U32 event)
{







    HandleEvent(from, event, NULL);

    if (!signalHandler)
    {
        for (U32 i = 0; i < linkArray->EventLinksArray.size(); i++)
        {
            Sext::LinkAssetBaseNew &link = linkArray->EventLinksArray[i];
            if (link.disabled)
                continue;
            if (link.srcEvent.type == event)
            {
                xBase *dest = zSceneFindObject(link.dstAssetID.Get());
                if (dest)
                    zEntEvent(from, 0, dest, link.dstEvent.type, (Sext::EventAny *)link.dstEvent.v.Get(), FE_NO);
            }

        }
    }
    else
    {
        for (U32 i = 0; i < linkArray->EventLinksArray.size(); i++)
        {
            Sext::LinkAssetBaseNew &link = linkArray->EventLinksArray[i];
            if (link.disabled)
                continue;
            if (link.srcEvent.type == event)
            {

                signalHandler((zUI *)from, link.dstAssetID.Get(), link.dstEvent.type, (Sext::EventAny *)link.dstEvent.v.Get(), signalUser);
            }

        }
    }
}

// 0x801C86C0, size 0x9C, line 229
void zUI::DoInit()
{
    selectedMotion = GetAsset()->selectedMotion.Get() == 0 ? NULL : (Sext::UI_Motion *)xSTFindAsset(GetAsset()->selectedMotion.Get(), NULL);
    unselectedMotion = GetAsset()->unselectedMotion.Get() == 0 ? NULL : (Sext::UI_Motion *)xSTFindAsset(GetAsset()->unselectedMotion.Get(), NULL);
    hdrPass = false;
    locked = false;


    port = -1;
    restoreFocus = true;




    UIViewportMask = Graphics::Viewport::VISIBILITY_MASK_UI;
}

// 0x801C8760, size 0x4, line 246
void zUI::DoSetup()
{

}

// 0x801C8770, size 0x6C, line 251
void zUI::DoReset()
{

    ResetMotion();
    visible = GetAsset()->flags & k_ZUIASSET_VISIBLE;
    focus = GetAsset()->flags & k_ZUIASSET_FOCUS;
    selected = GetAsset()->flags & k_ZUIASSET_SELECTED;
    brighten = GetAsset()->flags & k_ZUIASSET_BRIGHTEN;
}

// 0x801C87E0, size 0x4C4, line 261
void zUI::DoResetMotion()
{
    Math::Matrix43 transform(asset->Transform);
    current.scale = transform.GetScale();
    current.position = transform.GetPos();
    transform.SafeNormalize(transform, 0.0f);
    transform.GetEuler(current.rotation.x(), current.rotation.y(), current.rotation.z());

    if (asset->anchor == Widget)
    {
        Sext::uid parentID = asset->anchorWidget;



        Sext::zUI *anchorWidget = (Sext::zUI *)xSTFindAsset(parentID.Get(), NULL);




        Math::Matrix43 anchorTransform(anchorWidget->Transform);
        current.position -= anchorTransform.GetPos();

        parent = (zUI *)zSceneFindObject(parentID.Get());
    }
    else
    {
        static F32 aspect_ratio = 0.0f;










        if (aspect_ratio == 0.0f)
        {

            aspect_ratio = (F32)Graphics::Display::GetScreenWidth() / (F32)Graphics::Display::GetScreenHeight();



            Graphics::View *view = Graphics::HackGetScreenView();

            aspect_ratio *= view->GetViewport(Graphics::Viewport::VIEWPORT_UI)->GetPixelAspect();
        }







        if (aspect_ratio > 4.0f / 3.0f)
        {
            switch (asset->anchor)
            {
            case TopLeft:
            case Left:
            case BottomLeft:
                current.position.x() += 0.9f * (480.0f - 360.0f * aspect_ratio);

                break;
            case TopRight:
            case Right:
            case BottomRight:




                current.position.x() -= 0.9f * (480.0f - 360.0f * aspect_ratio);
                break;
            }

        }

        else if (aspect_ratio < 4.0f / 3.0f)
        {
            switch (asset->anchor)
            {
            case TopLeft:
            case Top:
            case TopRight:
                current.position.y() -= 0.9f * (360.0f - 480.0f / aspect_ratio);

                break;
            case BottomLeft:
            case Bottom:
            case BottomRight:




                current.position.y() += 0.9f * (360.0f - 480.0f / aspect_ratio);
                break;
            }
        }
    }


    current.color = (xColor_tag &)asset->color;
    current.brightness = asset->brightness;
    motion = NULL;
    motionTime = 0.0f;
    motionFiredEvent = false;
}

// 0x801C8CB0, size 0x610, line 370
void zUI::DoHandleEvent(xBase *, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventEnable:
        xBaseEnable(this);
        break;

    case eEventDisable:
        xBaseDisable(this);
        break;

    case eEventUIFocusOn:
        FocusOn();
        break;

    case eEventUIFocusOn_Select:
        FocusOn();
        Select();
        Signal(eEventUIFocusOn);
        Signal(eEventUISelect);
        break;

    case eEventUIFocusOff:
        FocusOff();
        break;

    case eEventUIFocusOff_Unselect:
        FocusOff();
        Unselect();
        Signal(eEventUIFocusOff);
        Signal(eEventUIUnselect);
        break;

    case eEventUIVisible_FocusOn_Select:
        Visible();
        FocusOn();
        Select();
        Signal(eEventVisible);
        Signal(eEventUIFocusOn);
        Signal(eEventUISelect);
        break;

    case eEventUIFocusOff_Unselect_Invisible:
        FocusOff();
        Unselect();
        Invisible();
        Signal(eEventUIFocusOff);
        Signal(eEventUIUnselect);
        Signal(eEventInvisible);
        break;

    case eEventVisible:
        Visible();
        break;

    case eEventInvisible:
        Invisible();
        break;

    case eEventUIFlipVisibility:
        if (visible)
        {
            Invisible();
            Signal(eEventInvisible);
        } else {
            Visible();
            Signal(eEventVisible);
        }
        break;

    case eEventUIReset:
    case eEventReset:
    case eEventDebugReset:

        Reset();
        break;

    case eEventUIResetMotion:
        ResetMotion();
        break;

    case eEventUISelect:
        Select();
        break;

    case eEventUIUnselect:
        Unselect();
        break;

    case eEventUISetMotion:
    {
        EventActionLegacy *params = (EventActionLegacy *)genericParams;
        Sext::UI_Motion *toParamWidgetPtr = NULL;
        if (params)
        {
            if (params && params->paramWidgetAssetID.Get())
            {
                toParamWidgetPtr = (Sext::UI_Motion *)zSceneFindObject(params->paramWidgetAssetID.Get());

                if (!toParamWidgetPtr) toParamWidgetPtr = (Sext::UI_Motion *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
            }
            RunMotion(toParamWidgetPtr, params->param0 != 0.0f, params->param1 != 0.0f);
        } else

            StopMotion();

        break;
    }

    case eEventUIBrighten: brighten = true;
        break;


    case eEventUIUnbrighten: brighten = false;
        break;
    }

}

namespace
{
bool gAllowPortActivationThisFrame[4];
}

// 0x801C92C0, size 0x10, line 500
void zUI::SetAllowPadActivationThisFrame(S32 port, bool allow)
{
    gAllowPortActivationThisFrame[port] = allow;
}

bool gFirstTimeStartGame = true;

// 0x801C92D0, size 0xD9C, line 510
void zUI::DoUpdate(F32 dt)
{
    if (!(motion && motion->lockInput) && GetAllowInput() && !zPlayerInputNS::GetDebugPad())
    {











        if (!globals.inSystemMessage || GetAsset()->flags & k_ZUIASSET_ALLOW_IN_SYSTEM_MESSAGE)
        {






            if (lastFocus || GetAsset()->flags & k_ZUIASSET_ALWAYS_INPUT)
            {


                if (gFirstTimeStartGame && globals.sceneCur)
                {
                    zSceneSave(globals.sceneCur, false);
                    xSerialSetBackUpBuffer();



                    gFirstTimeStartGame = false;
                }

                S32 startidx = 0;
                _tagTRCState state;
                while (xTRCPadFindFirstPadState(startidx, TRC_PadStatePresent))
                {
                    port = xTRCPadGetPadPort(startidx);
                    state = xTRCPadGetStateIdx(startidx);
                    zPlayerInput *pad = zPlayerInputNS::GetPadAtGamePort(port);

                    if (pad && focus && pad->Pressed(zPlayerInputNS::ACTION_PAUSE, false, true) && !UIMgr::noPressStart)
                    {

                        if (state == TRC_PadInserted)
                        {




                            S32 gamePort = zPlayerInputNS::GetGamePort(pad);
                            if (!globals.firstStartPressed && zGameModeGet() == eGameMode_Title)
                            {
                                xSerialLoadBackUpBuffer();
                                zSceneLoad(globals.sceneCur, false);
                                globals.firstStartPressed = true;
                                globals.playerPort = gamePort;




                                xTRCPadSetStatePadPort(gamePort, TRC_PadActive);
                                xTRCPadReOrder();
                                xTRCReset();











                                Signal(eEventPadPressStart);
                            }
                            else if (globals.allowPadActiveOnStart && gAllowPortActivationThisFrame[gamePort])
                            {
                                xTRCPadSetStatePadPort(gamePort, TRC_PadActive);
                                xTRCPadReOrder();
                                xTRCReset();
                            }
                        }
                    }






                    startidx++;
                }


                startidx = 0;
                Sext::ePauseType pausetype = zUIGetPauseType();


                if (!globals.showMenuOnBoot && xTRCPadGetPadStateIdx(0) == TRC_PadStatePresent)

                    xTRCPadSetState(startidx, TRC_PadActive);

                while (!xTRCPadIsControlsDisabled() && (((pausetype == Sext::PAUSE_NORMAL || pausetype == Sext::PAUSE_STATS || pausetype == Sext::PAUSE_UPGRADE) && xTRCPadFindFirst(startidx, TRC_PadActive)) || (zGameIsPaused() && pausetype == Sext::PAUSE_JOIN && xTRCPadFindFirstPadState(startidx, TRC_PadStatePresent)) || (pausetype == Sext::PAUSE_MAINMENU && xTRCPadFindFirstPadState(startidx, TRC_PadStatePresent))))
                {











                    port = xTRCPadGetPadPort(startidx);

                    S32 player = xTRCPadGetPortPlayerMapOfPort(port);
                    if (player < 0)
                    {
                        startidx++; continue;
                    }



                    if (!(GetAsset()->focusType & (1 << zPlayerInputNS::GetPadAtGamePort(player)->GetViewportIndex())))
                    {
                        if (GetAsset()->focusType == FocusPrimaryPlayer)
                        {
                            if (port != globals.playerPort) {
                                startidx++;
                                continue; }
                        }
                        else
                        {
                            startidx++;
                            continue;
                        }
                    }


                    state = xTRCPadGetStateIdx(startidx);
                    zPlayerInput *pad = zPlayerInputNS::GetPadAtGamePort(port);
                    xSTGetLocalizationEnum();





                    if (zSystemUIShowingChanged) zSystemUIShowingChanged = false;



                    bool pressedDirection = false;
                    bool releasedDirection = false;
                    if (pad->Pressed(zPlayerInputNS::ACTION_MISC_UP, false, true))
                    {
                        Signal(eEventPadPressUp);
                        pressedDirection = true;
                    }
                    else if (pad->Released(zPlayerInputNS::ACTION_MISC_UP, false, true))
                    {
                        Signal(eEventPadReleaseUp);
                        releasedDirection = true;
                    }
                    else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_DOWN, false, true))
                    {
                        Signal(eEventPadPressDown);
                        pressedDirection = true;
                    }
                    else if (pad->Released(zPlayerInputNS::ACTION_MISC_DOWN, false, true))
                    {
                        Signal(eEventPadReleaseDown);
                        releasedDirection = true;
                    }

                    if (pad->Pressed(zPlayerInputNS::ACTION_MISC_LEFT, false, true))
                    {
                        Signal(eEventPadPressLeft);
                        pressedDirection = true;
                    }
                    else if (pad->Released(zPlayerInputNS::ACTION_MISC_LEFT, false, true))
                    {
                        Signal(eEventPadReleaseLeft);
                        releasedDirection = true;
                    }
                    else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_RIGHT, false, true))
                    {
                        Signal(eEventPadPressRight);
                        pressedDirection = true;
                    }
                    else if (pad->Released(zPlayerInputNS::ACTION_MISC_RIGHT, false, true))
                    {
                        Signal(eEventPadReleaseRight);
                        releasedDirection = true;
                    }

                    if (!releasedDirection)
                    {
                        if (pad->Released(zPlayerInputNS::ACTION_MISC_A, false, true))
                        {
                            Signal(eEventPadReleaseX); break;
                        }
                        else if (pad->Released(zPlayerInputNS::ACTION_MISC_D, false, true))
                        {
                            Signal(eEventPadReleaseTriangle); break;
                        }
                        else if (pad->Released(zPlayerInputNS::ACTION_MISC_B, false, true))
                        {
                            Signal(eEventPadReleaseO); break;
                        }
                        else if (pad->Released(zPlayerInputNS::ACTION_MISC_C, false, true))
                        {
                            Signal(eEventPadReleaseSquare); break;
                        }
                        else if (pad->Released(zPlayerInputNS::ACTION_MISC_SELECT, false, true))
                        {
                            if (bAllowSelectInput)
                            {
                                Signal(eEventPadReleaseSelect);
                            }
                            break;
                        }
                        else if (pad->Released(zPlayerInputNS::ACTION_MISC_L1, false, true))
                        {
                            Signal(eEventPadReleaseL1); break;
                        }
                        else if (pad->Released(zPlayerInputNS::ACTION_MISC_L2, false, true))
                        {
                            Signal(eEventPadReleaseL2); break;
                        }
                        else if (pad->Released(zPlayerInputNS::ACTION_MISC_R1, false, true))
                        {
                            Signal(eEventPadReleaseR1); break;
                        }
                        else if (pad->Released(zPlayerInputNS::ACTION_MISC_R2, false, true))
                        {
                            Signal(eEventPadReleaseR2); break;
                        }
                    }


                    if (!pressedDirection)
                    {
                        if (pad->Pressed(zPlayerInputNS::ACTION_MISC_START, false, true) && !UIMgr::noPressStart && zScaleform::activePlayers[player])
                        {
                            if (!zGameIsPaused())
                            {
                                zScaleform::SetPlayerInControl(port);
                            }
                            if (zUIGetTimer() || pausetype == Sext::PAUSE_UPGRADE)
                                break;




                            Signal(eEventPadPressStart);




                            xTRCClearPadMsg();
                            break;
                        }











                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_A, false, true))
                        {

                            if (pad->Pressed(zPlayerInputNS::ACTION_MISC_B, false, true))
                            {
                                Signal(eEventPadPressO);
                            }
                            if (zUIGetTimer())
                                break;
                            Signal(eEventPadPressX);

                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_D, false, true))
                        {
                            if (zUIGetTimer())
                                break;
                            Signal(eEventPadPressTriangle);

                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_C, false, true))
                        {
                            Signal(eEventPadPressSquare);
                            break;
                        }

                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_B, false, true))
                        {

                            if (pad->Pressed(zPlayerInputNS::ACTION_MISC_A, false, true))
                            {
                                if (!zUIGetTimer())
                                {
                                    Signal(eEventPadPressX);
                                }
                            }

                            Signal(eEventPadPressO);
                            break;
                        }

                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_SELECT, false, true))
                        {
                            if (bAllowSelectInput)
                            {
                                Signal(eEventPadPressSelect);
                            }
                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_L1, false, true))
                        {
                            Signal(eEventPadPressL1);
                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_L2, false, true))
                        {
                            Signal(eEventPadPressL2);
                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_R1, false, true))
                        {
                            Signal(eEventPadPressR1);
                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_R2, false, true))
                        {
                            Signal(eEventPadPressR2);
                            break;
                        }
                    }


                    if (GetAsset()->flags & k_ZUIASSET_AUTO_MENU)
                    {
                        if (pad->Pressed(zPlayerInputNS::ACTION_MISC_UP, false, true))
                        {
                            AutoMenu(&Sext::zUI::autoMenuUp, eEventUIAutoMenuRunUp);
                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_DOWN, false, true))
                        {
                            AutoMenu(&Sext::zUI::autoMenuDown, eEventUIAutoMenuRunDown);
                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_LEFT, false, true))
                        {
                            AutoMenu(&Sext::zUI::autoMenuLeft, eEventUIAutoMenuRunLeft);
                            break;
                        }
                        else if (pad->Pressed(zPlayerInputNS::ACTION_MISC_RIGHT, false, true))
                        {
                            AutoMenu(&Sext::zUI::autoMenuRight, eEventUIAutoMenuRunRight);
                            break;
                        }
                    }

                    pausetype = zUIGetPauseType();
                    startidx++;
                }
            }
        }
    }

    if (motion)
    {
        motionTime += dt;
        ApplyMotion();
    }
}

// 0x801CA070, size 0x4, line 969
void zUI::DoExit()
{

}

// line 1059, expanded wherever it is used
void zUI::StopMotion()
{
    if (motion)
    {
        motionTime = motion->totalTime;
        ApplyMotion();
    }

    motionTime = 0.0f;
    motion = NULL;
}

void zUI::RunMotion(Sext::UI_Motion *asset, bool loop, bool reset)
{
    if (reset)
        ResetMotion();
    else if (motion)
    {
        motionLoop = false;
        motionTime = motion->totalTime;
        ApplyMotion();
    }

    InitMotion();

    motionTime = 0.0f;
    motion = asset;
    motionFiredEvent = false;
    motionLoop = loop;

    ApplyMotion();
}

inline F32 zUI::CalcAcceleratedDistance(const F32, const F32 totalDistance, const F32 startTime, const F32 endTime, const F32 accelTime, const F32 decelTime)
{
    F32 timePassed = motionTime - startTime;
    F32 timeLength = endTime - startTime;
    xASSERT(startTime <= endTime);
    xASSERT(accelTime + decelTime <= timeLength);
    xASSERT(timeLength > 0);

    F32 topVelocity = totalDistance / (timeLength - 0.5f * (accelTime + decelTime));
    F32 curDistance;
    if (motionTime < startTime + accelTime)
    {
        curDistance = timePassed * (0.5f * topVelocity * timePassed) / accelTime;
    }
    else if (motionTime <= endTime - decelTime)
    {
        curDistance = topVelocity * (timePassed - 0.5f * accelTime);
    }
    else if (motionTime <= endTime)
    {
        F32 timeToEnd = timeLength - timePassed;
        curDistance = totalDistance - timeToEnd * (0.5f * topVelocity * timeToEnd) / decelTime;
    }
    else
        curDistance = totalDistance;

    return curDistance;
}

// 0x801CA080, size 0x105C, line 1106
void zUI::ApplyMotion()
{
    if (locked)
        return;


    zUIMotionFrame frame;
    xMemorySetV32A32(&frame, 0, sizeof(frame));
    frame.scaleX = 1.0f;
    frame.scaleY = 1.0f;
    frame.textScaleX = 1.0f;
    frame.textScaleY = 1.0f;
    frame.color = current.color;
    frame.brightness = current.brightness;
    frame.visible = visible;


    F32 timeCompensation = 0.0f;
    bool fireEndEvent = false;
    if (motion->parameterType != 0)
        motionTime = GetParameterizedMotionTime(motion->totalTime, motion->parameterType, motion->parameterWidget);

    else if (motionTime > motion->totalTime)
    {
        if (motionLoop)
        {
            timeCompensation = motionTime - motion->totalTime;
            if (timeCompensation > motion->totalTime)
                timeCompensation -= motion->totalTime * (S32)(timeCompensation / motion->totalTime);
        }
        motionTime = motion->totalTime;

        fireEndEvent = true;
    }


    UIMotionCommandAsset *motionCmd = (UIMotionCommandAsset *)(motion + 1);
    for (S32 i = 0; i < motion->cmdCount; i++)
    {
        switch (motionCmd->type)
        {
        case k_ZUIMOTIONCMD_MOVE:

            if (visible)
            {

                const UIMotionCommandMove *cmd = &motionCmd->move;

                if (motionCmd->enabled && motionTime >= motionCmd->startTime)
                {
                    if (motionTime >= motionCmd->endTime)
                    {
                        frame.offsetX += cmd->distX;
                        frame.offsetY += cmd->distY;
                    } else {

                        frame.offsetX += CalcAcceleratedDistance(motionTime, cmd->distX, motionCmd->startTime,
                                                                 motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);

                        frame.offsetY += CalcAcceleratedDistance(motionTime, cmd->distY, motionCmd->startTime,
                                                                 motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);
                    }
                }
            }

            break;

        case k_ZUIMOTIONCMD_SCALE:

            if (visible)
            {
                const UIMotionCommandScale *cmd = &motionCmd->scale;

                if (motionCmd->enabled && motionTime >= motionCmd->startTime)
                {
                    F32 scaleX = 1.0f;
                    F32 scaleY = 1.0f;

                    if (motionTime >= motionCmd->endTime)
                    {
                        scaleX *= cmd->amountX;
                        scaleY *= cmd->amountY;
                    } else {

                        scaleX *= 1.0f + CalcAcceleratedDistance(motionTime, cmd->amountX - 1.0f, motionCmd->startTime,
                                                                 motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);

                        scaleY *= 1.0f + CalcAcceleratedDistance(motionTime, cmd->amountY - 1.0f, motionCmd->startTime,
                                                                 motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);
                    }



                    if (!cmd->centerPivot)
                    {
                        if (cmd->centerOffsetX || cmd->centerOffsetY)
                        {





                            frame.offsetX += (1.0f - scaleX) * cmd->centerOffsetX;
                            frame.offsetY += (1.0f - scaleY) * cmd->centerOffsetY;
                        }
                    }

                    frame.scaleX = scaleX;
                    frame.scaleY = scaleY;
                }
            }
            break;

        case k_ZUIMOTIONCMD_ROTATE:

            if (visible)
            {
                const UIMotionCommandRotate *cmd = &motionCmd->rotate;

                if (motionCmd->enabled && motionTime >= motionCmd->startTime)
                {
                    if (motionTime >= motionCmd->endTime)
                    {
                        frame.rotation += cmd->rotation;
                    } else {

                        frame.rotation += CalcAcceleratedDistance(motionTime, cmd->rotation,
                                                                  motionCmd->startTime, motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);
                    }



                    if (frame.rotation && (cmd->centerOffsetX || cmd->centerOffsetY))
                    {
                        F32 rotation = frame.rotation;

                        if (rotation > 0.0f)
                            rotation -= (S32)rotation / 360 * 360;
                        else
                            rotation += 360.0f - (S32)rotation / 360 * 360;
                        rotation = DEG2RAD(360.0f - rotation);


                        F32 sinA = isin(rotation);
                        F32 cosA = icos(rotation);


                        frame.offsetX += cmd->centerOffsetX * cosA + cmd->centerOffsetY * sinA - cmd->centerOffsetX;
                        frame.offsetY += -cmd->centerOffsetX * sinA + cmd->centerOffsetY * cosA - cmd->centerOffsetY;
                    }
                }
            }
            break;

        case k_ZUIMOTIONCMD_OPACITY:

            if (visible)
            {
                const UIMotionCommandOpacity *cmd = &motionCmd->opacity;

                if (motionCmd->enabled && motionTime >= motionCmd->startTime)
                {
                    if (motionTime >= motionCmd->endTime)
                    {
                        frame.color.rgbaU32 = (frame.color.rgbaU32 & 0xFFFFFF00) | cmd->endOpacity;
                    } else {

                        F32 opacityChange = CalcAcceleratedDistance(motionTime, cmd->endOpacity - cmd->startOpacity, motionCmd->startTime, motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);


                        frame.color.rgbaU32 = (frame.color.rgbaU32 & 0xFFFFFF00) | (U8)(cmd->startOpacity + opacityChange);
                    }
                }
            }
            break;

        case k_ZUIMOTIONCMD_ABSOLUTE_SCALE:

            if (visible)
            {
                const UIMotionCommandAbsoluteScale *cmd = &motionCmd->absoluteScale;

                if (motionCmd->enabled && motionTime >= motionCmd->startTime)
                {
                    F32 scaleX;
                    F32 scaleY;

                    if (motionTime >= motionCmd->endTime)
                    {
                        scaleX = cmd->endX;
                        scaleY = cmd->endY;
                    } else {
                        F32 timePassed = motionTime - motionCmd->startTime;
                        F32 timeLength = motionCmd->endTime - motionCmd->startTime;
                        F32 percent = timePassed / timeLength;

                        scaleX = cmd->startX + percent * (cmd->endX - cmd->startX);
                        scaleY = cmd->startY + percent * (cmd->endY - cmd->startY);
                    }

                    if (cmd->textScale)
                    {
                        frame.textScaleX = scaleX;
                        frame.textScaleY = scaleY;
                    } else {
                        frame.scaleX = scaleX;
                        frame.scaleY = scaleY;
                    }
                }
            }
            break;

        case k_ZUIMOTIONCMD_BRIGHTNESS:

            if (visible)
            {
                const UIMotionCommandBrightness *cmd = &motionCmd->brightness;

                if (motionCmd->enabled && motionTime >= motionCmd->startTime)
                {
                    if (motionTime >= motionCmd->endTime)
                    {
                        frame.brightness = cmd->endBrightness;
                    } else {

                        F32 brightnessChange = CalcAcceleratedDistance(motionTime,
                                                                       cmd->endBrightness - cmd->startBrightness, motionCmd->startTime, motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);


                        frame.brightness = cmd->startBrightness + brightnessChange;
                    }
                }
            }
            break;

        case k_ZUIMOTIONCMD_COLOR:

            if (visible)
            {
                const UIMotionCommandColor *cmd = &motionCmd->color;

                if (motionCmd->enabled && motionTime >= motionCmd->startTime)
                {
                    if (motionTime >= motionCmd->endTime)
                    {
                        frame.color.rgbaU32 = (frame.color.rgbaU32 & 0x00FFFFFF) | (cmd->endRed << 24);
                        frame.color.rgbaU32 = (frame.color.rgbaU32 & 0xFF00FFFF) | (cmd->endGreen << 16);
                        frame.color.rgbaU32 = (frame.color.rgbaU32 & 0xFFFF00FF) | (cmd->endBlue << 8);

                    } else {

                        F32 redChange = CalcAcceleratedDistance(motionTime, cmd->endRed - cmd->startRed,
                                                                motionCmd->startTime, motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);

                        F32 greenChange = CalcAcceleratedDistance(motionTime,
                                                                  cmd->endGreen - cmd->startGreen, motionCmd->startTime, motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);

                        F32 blueChange = CalcAcceleratedDistance(motionTime,
                                                                 cmd->endBlue - cmd->startBlue, motionCmd->startTime, motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);


                        frame.color.rgbaU32 = (frame.color.rgbaU32 & 0x00FFFFFF) | ((U8)(cmd->startRed + redChange) << 24);
                        frame.color.rgbaU32 = (frame.color.rgbaU32 & 0xFF00FFFF) | ((U8)(cmd->startGreen + greenChange) << 16);
                        frame.color.rgbaU32 = (frame.color.rgbaU32 & 0xFFFF00FF) | ((U8)(cmd->startBlue + blueChange) << 8);
                    }
                }
            }

            break;

        case k_ZUIMOTIONCMD_UV_SCROLL:

            if (visible)
            {
                const UIMotionCommandUVScroll *cmd = &motionCmd->uvScroll;

                if (motionCmd->enabled && motionTime >= motionCmd->startTime)
                {
                    if (motionTime >= motionCmd->endTime)
                    {
                        frame.offsetU = cmd->amountU;
                        frame.offsetV = cmd->amountV;
                    } else {
                        frame.offsetU = CalcAcceleratedDistance(motionTime, cmd->amountU, motionCmd->startTime, motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);


                        frame.offsetV = CalcAcceleratedDistance(motionTime, cmd->amountV,
                                                                motionCmd->startTime, motionCmd->endTime, motionCmd->accelTime, motionCmd->decelTime);
                    }
                }
            }

            break;

        case k_ZUIMOTIONCMD_VISIBILITY:
        {
            const UIMotionCommandVisibility *cmd = &motionCmd->visibility;

            if (motionCmd->enabled && motionTime >= motionCmd->startTime && motionTime <= motionCmd->endTime)
            {
                frame.visible = cmd->makeVisible;
            }
            break;
        }

        default:
            xFAIL_MSG("Invalid UI Motion.  Try repacking your menu files.");
        }
        motionCmd++;
    }


    ApplyMotionFrame(&frame);

    if (fireEndEvent)
    {
        if (!motionFiredEvent && !motionLoop)
        {
            motionFiredEvent = true;
            bool in = motion->in != 0;

            xBase uiMotionBase;
            uiMotionBase.id = motion->id;
            uiMotionBase.baseType = eBaseTypeUIMotion;
            uiMotionBase.linkArray = NULL;
            uiMotionBase.baseFlags = 0;
            motion = NULL;

            Signal(&uiMotionBase, eEventUIMotionFinished);
            Signal(&uiMotionBase, in ? eEventUIMotionFinishedIn : eEventUIMotionFinishedOut); return;

        } else if (motionLoop) {
            Sext::UI_Motion *oldMotion = motion;
            Signal(eEventUIMotionLoop);




            if (oldMotion != motion) timeCompensation = 0.0f;
        }
    }


    if (motion && timeCompensation > 0.0f)
    {
        motionTime = motion->loopTime + timeCompensation;
        if (motionTime > motion->totalTime)
            motionTime = 0.0f;
        ApplyMotion();
    }
}

// 0x801CB0E0, size 0x410, line 1458
F32 zUI::GetParameterizedMotionTime(F32 motionTotalTime, U16 parameterType, Sext::uid parameterWidget)
{
    switch (parameterType)
    {
    case 0:
        break;



    case 1:
    {
        F32 totalTime;

        xTimer *timer = (xTimer *)zSceneFindObject(parameterWidget.Get());

        if (!timer)
        {

            return 0.0f;
        }




        totalTime = timer->tasset->seconds;
        return motionTotalTime * ((totalTime - timer->secondsLeft) / totalTime);
    }

    case 2:
    {
        zPlayer *player = (zPlayer *)zSceneFindObject(parameterWidget.Get());

        if (!player)
        {

            return 0.0f;
        }




        return motionTotalTime * (player->GetCurrentHitPoints() / zCommonPlayer::HP_GAME_MAX_MAXHEALTH);
    }

    case 3:
    {
        zPlayer *player = xglobals->players[0];

        if (!player)
        {

            return 0.0f;
        }

        return motionTotalTime * (player->GetCurrentHitPoints() / zCommonPlayer::HP_GAME_MAX_MAXHEALTH);
    }

    case 4:
    {
        zPlayer *player = xglobals->players[1];

        if (!player)
        {

            return 0.0f;
        }

        return motionTotalTime * (player->GetCurrentHitPoints() / zCommonPlayer::HP_GAME_MAX_MAXHEALTH);
    }

    case 5:



        return 0.0f;

    case 6:
    {

        xCounter *counter = (xCounter *)zSceneFindObject(parameterWidget.Get());




        return counter ? counter->count : 0.0f;
    }

    case 7:
    {





        zPlayer *player = xglobals->players[0];
        if (player)
            return ((zCommonPlayerDash *)player->actionManager.GetAction(16))->GetDashAmount();

        return 0.0f;
    }

    case 8:
    {
        zPlayer *player = xglobals->players[1];
        if (player)
            return ((zCommonPlayerDash *)player->actionManager.GetAction(16))->GetDashAmount();

        return 0.0f;
    }

    case 9:
    {
        zPlayer *player = xglobals->players[2];
        if (player)
            return ((zCommonPlayerDash *)player->actionManager.GetAction(16))->GetDashAmount();

        return 0.0f;
    }

    case 10:
    {
        zPlayer *player = xglobals->players[3];
        if (player)
            return ((zCommonPlayerDash *)player->actionManager.GetAction(16))->GetDashAmount();

        return 0.0f;
    }
    }



    return 0.0f;


}

// 0x801CB4F0, size 0x9C, line 1594
void zUI::DoInitMotion()
{
    startMovement = current;
}

// 0x801CB590, size 0x94, line 1599
void zUI::DoApplyMotionFrame(const zUIMotionFrame *frame)
{

    current.position.x() = frame->offsetX + startMovement.position.x();
    current.position.y() = frame->offsetY + startMovement.position.y();
    current.scale.x() = frame->scaleX * startMovement.scale.x();
    current.scale.y() = frame->scaleY * startMovement.scale.y();
    current.rotation.z() = DEG2RAD(frame->rotation) + startMovement.rotation.z();


    current.color = frame->color;


    current.brightness = frame->brightness;


    if (frame->visible)
        Visible();
    else
        Invisible();
}

// 0x801CB630, size 0x230, line 1789
void zUI::AutoMenu(Sext::uid Sext::zUI::*item, U32 event)
{
    zUI *ui;
    const Sext::zUI *asset = GetAsset();
    U64 id = (asset->*item).Get();



    U32 autoMenuLimit = 0;
    for (; autoMenuLimit++ < 32;)
    {
        if (!id) return;

        ui = (zUI *)zSceneFindObject(id);
        if (!ui) return;

        if (ui == this)
            return;




        bool bAllowAutoMenu = true;
        if (bAllowAutoMenu)
            break;
        id = (ui->GetAsset()->*item).Get();


    }

    if (ui && ui->locked)
    {
        switch (event)
        {
        case eEventUIAutoMenuRunUp:
            ui->AutoMenu(&Sext::zUI::autoMenuUp, eEventUIAutoMenuRunUp);
            break;
        case eEventUIAutoMenuRunDown:
            ui->AutoMenu(&Sext::zUI::autoMenuDown, eEventUIAutoMenuRunDown);
            break;
        }
        Signal(eEventUIAutoMenuRun);
        Signal(event);


        HandleEvent(this, eEventUIFocusOff_Unselect, NULL);
        Signal(eEventUIFocusOff_Unselect);
        return;
    }

    Signal(eEventUIAutoMenuRun);
    Signal(event);


    HandleEvent(this, eEventUIFocusOff_Unselect, NULL);
    Signal(eEventUIFocusOff_Unselect);


    ui->HandleEvent(this, eEventUIFocusOn_Select, NULL);
    ui->Signal(this, eEventUIFocusOn_Select);

}

// 0x801CB860, size 0x64, line 1852
void zUI::FocusOn()
{
    focus = true;
    if (GetAsset()->flags & k_ZUIASSET_VISIBLE_WITH_FOCUS)
    {
        Visible();
        Signal(eEventVisible);
    }
}

// 0x801CB8D0, size 0x64, line 1862
void zUI::FocusOff()
{
    focus = false;
    if (GetAsset()->flags & k_ZUIASSET_VISIBLE_WITH_FOCUS)
    {
        Invisible();
        Signal(eEventInvisible);
    }
}

// 0x801CB940, size 0x28, line 1872
void zUI::Visible()
{
    zUIMgrSignalActive();
    visible = true;
    if (GetAsset()->flags & k_ZUIASSET_FOCUS_ON_VISIBLE)
        focus = true;
}

// 0x801CB970, size 0x20, line 1880
void zUI::Invisible()
{
    visible = false;
    if (GetAsset()->flags & k_ZUIASSET_UNFOCUS_ON_INVISIBLE)
        focus = false;
}

// 0x801CB990, size 0x10C, line 1887
void zUI::Select()
{
    selected = true;
    if (GetAsset()->flags & k_ZUIASSET_SELECTED_MOTION)
    {
        if (selectedMotion)
            RunMotion(selectedMotion, (GetAsset()->flags & k_ZUIASSET_SELECTED_MOTION_LOOP) != 0, (GetAsset()->flags & k_ZUIASSET_SELECTED_MOTION_RESET) != 0);
    } else if (GetAsset()->flags & k_ZUIASSET_UNSELECTED_MOTION)
        StopMotion();
}

// 0x801CBAA0, size 0x108, line 1898
void zUI::Unselect()
{
    selected = false;
    if (GetAsset()->flags & k_ZUIASSET_UNSELECTED_MOTION)
    {
        if (unselectedMotion)
            RunMotion(unselectedMotion, (GetAsset()->flags & k_ZUIASSET_UNSELECTED_MOTION_LOOP) != 0, (GetAsset()->flags & k_ZUIASSET_UNSELECTED_MOTION_RESET) != 0);
    } else if (GetAsset()->flags & k_ZUIASSET_SELECTED_MOTION)
        StopMotion();
}

namespace
{
typedef void *(*zUICustomStaticAllocator)(U32 size, void *user);
zUICustomStaticAllocator staticAllocator;
void *staticUser;
}

// expanded everywhere, debug size 0x80
void *zUIAllocStaticMemory(U32 size)
{
    return staticAllocator ? staticAllocator(size, staticUser) : xMemAlloc(Memory::GlobalHeapMain, size, 0, eMemMgrTag_UI);
}

// 0x801CBBB0, size 0x14, line 1920
void zUISetCustomSignalHandler(zUICustomSignalHandler handler, void *user)
{
    signalHandler = handler;
    signalUser = user;
}

Sext::ePauseType pause_type;

// 0x801CBBD0, size 0xC, line 1927
Sext::ePauseType zUIGetPauseType()
{
    return pause_type;
}

// 0x801CBBE0, size 0xC, line 1932
void zUISetPauseType(Sext::ePauseType pauseType)
{
    pause_type = pauseType;
}
