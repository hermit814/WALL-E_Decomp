// zScaleform.cpp: written by hand, 28 of 28 functions match the original (REV0).

#define ARRAY_LENGTH(a) (sizeof(a) / sizeof(a[0]))

bool zScaleform::portalling = false;
bool zScaleform::isMultiplayer = false;
bool zScaleform::activePlayers[4] = { true, false, false, false };
bool zScaleform::splitHorizontal = true;
float zScaleform::playerInControl = 0.0f;
float zScaleform::lastLoadStatus = 0.0f;
U32 zScaleform::killCount = 10;
U32 zScaleform::holdTimer = 60;
U32 zScaleform::timeLimit = 120;
xTimer *zScaleform::timers[4] = { NULL, NULL, NULL, NULL };
U32 zScaleform::costumes[4] = { 0, 1, 2, 3 };
U32 zScaleform::pauseState = 0;
U32 zScaleform::modalPopupType = 0;
xCounter *zScaleform::objectivesCounter = NULL;
bool zScaleform::isFromMultiplayer = false;
stickPressDir zScaleform::spDir[4] = { stickPress_Neutral, stickPress_Neutral, stickPress_Neutral, stickPress_Neutral };
float zScaleform::irMouseX = 0.0f;
float zScaleform::irMouseY = 0.0f;

OG_ASSET_TYPE(ScaleformPlayer, eBaseTypeScaleformPlayer)
namespace
{

// 0x80221520, size 0x1C, line 71
void ScaleformEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zScaleform *)to)->HandleEvent(from, toEvent, genericParams);
}
}

// 0x80221540, size 0x158, line 98
void zScaleform::DoSetup()
{
    zUI::DoSetup();
    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(GetAsset()->ScaleformNG.Get(), true);
    if (goodie)
    {
        ngScaleform = (World::ScaleformBlobEntity *)goodie->entityHandle.entity;
    }
    else
    {
        ngScaleform = NULL;
    }

    dispatcher = (Sext::zDispatcherAsset *)xSTFindAsset(GetAsset()->Dispatcher.Get(), NULL);
    soundArray = NULL;
    if (GetAsset()->Sounds.Get() != 0)

        soundArray = (Sext::zSoundsNamedAsset *)xSTFindAsset(GetAsset()->Sounds.Get(), NULL);


    if (GetAsset()->RumbleEmitter.Get() != 0)

        rumbleEmitter = (Sext::Rumble *)xSTFindAsset(GetAsset()->RumbleEmitter.Get(), NULL);


    viewnum = GetAsset()->Viewnum ? GetAsset()->Viewnum - 1 : 0;
    curPad = NULL;
    for (int i = 0; i < 5; i++)
    {
        levelName[i] = 0;
    }
    portalActivated = false;
    deferPlayMovie = false;
    moviePlaying = false;
    player1LoggedIn = iIsUserLoggedIn(0);
    needSceneReset = false;

    for (int i = 0; i < 4; i++)
    {
        holdingCube[i] = false;
        holdingGun[i] = false;
        superGun[i] = false;
    }


    isCenterOrigin = true;

}

// 0x802216A0, size 0x128, line 147
void zScaleform::Play()
{

    xASSERT(ngScaleform);


    portalling = false;
    moviePlaying = true;

    for (int i = 0; i < 4; i++)
    {
        holdingCube[i] = false;
        holdingGun[i] = false;
        superGun[i] = false;
    }

    Graphics::Viewport *ngViewport;

    if (viewnum != 4)
        ngViewport = zViewportGetUIViewport(viewnum);
    else
        ngViewport = &zViewportNS::ViewportFullUI;

    xASSERT(ngViewport);



    ngScaleform->Play(this, xSTGetLocalizationCode(), viewnum, ngViewport->GetRect(), GetAsset()->CheckHealth, GetAsset()->CheckStick, GetAsset()->Persist);

    if (GetAsset()->StopRendering)
    {
        Graphics::SceneGraph::ToggleRendering(false);
    }
}

// 0x802217D0, size 0x60, line 182
void zScaleform::Stop()
{

    xASSERT(ngScaleform);


    moviePlaying = false;

    if (GetAsset()->StopRendering)
    {
        Graphics::SceneGraph::ToggleRendering(true);
    }

    ngScaleform->Stop(this);
}

// inlined everywhere, size 0xAC
void zScaleform::Pause()
{
    xASSERT(ngScaleform);

    ngScaleform->Pause(this);
}

// inlined everywhere, size 0xAC
void zScaleform::Unpause()
{
    xASSERT(ngScaleform);

    ngScaleform->Unpause(this);
}

// inlined everywhere, size 0xAC
void zScaleform::Clear()
{
    xASSERT(ngScaleform);

    ngScaleform->Clear(this);
}

// inlined everywhere, size 0xAC
void zScaleform::Unclear()
{
    xASSERT(ngScaleform);

    ngScaleform->Unclear(this);
}

// 0x80221830, size 0x20C, line 226
void zScaleform::SetCheatValues()
{

    xASSERT(ngScaleform);
    float values[15];

    for (int j = 0; j < 15; j++)
    {
        values[j] = 0.0f;
    }




    if (gWalleCheats.giveAllUnlockables)
    {
        values[0] = 1.0f;
    }

    if (gWalleCheats.walleLaser)
    {
        values[1] = 1.0f;
    }



    if (gWalleCheats.walleAnyCube)
    {
        values[2] = 1.0f;
    }



    if (gWalleCheats.wallEveLaser)
    {
        values[3] = 1.0f;
    }



    if (gWalleCheats.wallEveAnyCube)
    {
        values[4] = 1.0f;
    }



    if (gWalleCheats.walleSuperLaser)
    {
        values[5] = 1.0f;
    }



    if (gWalleCheats.unlock1PLevels)
    {
        values[6] = 1.0f;
    }


    if (gWalleCheats.unlockMultiplayerMaps)
    {
        values[7] = 1.0f;
    }



    if (gWalleCheats.unlockBonusMaterials)
    {
        values[8] = 1.0f;
    }



    if (gWalleCheats.unlockMultiplayerCostumes)
    {
        values[9] = 1.0f;
    }






    if (gWalleCheats.unlockHolidayCostumes)
    {
        values[11] = 1.0f;
    }



    if (gWalleCheats.unlimitedHealth)
    {
        values[12] = 1.0f;
    }



    if (gWalleCheats.eveSuperLaser)
    {
        values[13] = 1.0f;
    }





    ngScaleform->InvokeASFunc(this, "_root.driver.setCheatValues", 15, values);
}

// 0x80221A40, size 0x270, line 336
void zScaleform::SetInitialValues()
{

    xASSERT(ngScaleform);

    float values[16];
    zSoundModule *globalSoundModule = GlobalGetSoundModule();

    values[0] = 0.0f;
    values[1] = 0.0f;
    values[2] = globals.sceneCur ? *(F32 *)&globals.sceneCur->sceneID : 0.0f;
    values[3] = globals.maxLevelUnlocked;

    for (int i = 0; i < 4; i++)
    {
        values[4 + i] = activePlayers[i] ? 1 : 0;
    }


    values[8] = 25.0f * globalSoundModule->masterVolumeMusic;
    values[9] = 25.0f * globalSoundModule->masterVolumeSFX;
    values[10] = 25.0f * globalSoundModule->masterVolumeCine;
    values[11] = xRumble::Manager::Get().IsRumblingEnabled(zPlayerInputNS::GetPadManager()->GetPadAtGamePort((int)playerInControl)->GetViewportIndex()) ? 1 : 0;
    values[12] = zViewportGetInvertCameraControlVertical((int)playerInControl) ? 1 : 0;
    values[13] = zViewportGetInvertCameraControlHorizontal((int)playerInControl) ? 0 : 1;
    values[14] = splitHorizontal ? 1 : 0;

    values[15] = (globals.maxLevelUnlocked > 0 && globals.maxLevelUnlocked < 25) && globals.curCheckPointUID != 0 ? 1 : 0;




    InvokeASFunc((World::eSFEventType)26, 16, values);
}

// inlined everywhere, size 0xDC
void zScaleform::InvokeASFunc(World::eSFEventType func, U32 numArgs, float *args)
{
    xASSERT(ngScaleform);

    ngScaleform->InvokeASFunc(this, func, numArgs, args);
}

// 0x80221CB0, size 0x20, line 378
void zScaleform::ResetActivePlayers()
{
    activePlayers[0] = activePlayers[1] = activePlayers[2] = activePlayers[3] = true;
}

// 0x80221CD0, size 0x20, line 383
void zScaleform::StaticReset()
{

    timers[0] = timers[1] = timers[2] = timers[3] = NULL;
}

// 0x80221CF0, size 0x4C, line 389
U32 zScaleform::CountActivePlayers()
{
    U32 count = 0;
    for (int i = 0; i < 4; i++)
    {
        if (activePlayers[i]) count++;
    }
    return count;
}

// 0x80221D40, size 0x2640, line 399
void zScaleform::DoHandleEvent(xBase *from, U32 toEvent, Sext::EventAny *params)
{
    if (Graphics::HasMovie() && Graphics::IsMovieFullScreen())
    {
        if (toEvent == eEventPlay)
            deferPlayMovie = true;

        zUI::DoHandleEvent(from, toEvent, params);
        return;
    }

    float args[4];
    U32 numParams;

    args[0] = port;

    switch (toEvent)
    {
    case eEventPlay:
        Play();
        break;

    case eEventPause:
        Pause();
        break;

    case eEventUnpause:
        Unpause();
        break;

    case eEventStop:
        Stop();
        break;

    case eEventInvisible:
        Clear();
        break;

    case eEventVisible:
        Unclear();
        break;

    case 0xE9A9541F:

        ngScaleform->SetASVariable(this, "_root.driver.savedDataDetected", globals.maxLevelUnlocked || globals.curCheckPointUID != 0 ? 1 : 0);
        if (ngScaleform)
            SetInitialValues();
        ngScaleform->InvokeASFunc(this, "_root.driver.loadCallback", 1, &lastLoadStatus);

        zEntEvent(dispatcher->id, eEventInitialize, NULL);

        break;

    case eEventSetObjectivesCounter:


        objectivesCounter = (xCounter *)zSceneFindObject(((EventActionOneWidget *)params)->paramWidgetAssetID.Get());

        break;

    case eEventInitEndOfLevelScreen:
        pauseState = 1;
        zGamePause((ePauseState)0);



        break;











    case eEventWiiRemoteDisconnectedP1:

        {   modalPopupType = 50;
            showModalPopup();
            float arg = 0.0f;
            ngScaleform->InvokeASFunc(this, "_root.driver.wiimoteDisconnected", 1, &arg);
        }
        break;
    case eEventWiiRemoteDisconnectedP2:

        {   modalPopupType = 51;
            showModalPopup();
            float arg = 1.0f;
            ngScaleform->InvokeASFunc(this, "_root.driver.wiimoteDisconnected", 1, &arg);
        }
        break;
    case eEventWiiRemoteDisconnectedP3:

        {   modalPopupType = 52;
            showModalPopup();
            float arg = 2.0f;
            ngScaleform->InvokeASFunc(this, "_root.driver.wiimoteDisconnected", 1, &arg);
        }
        break;
    case eEventWiiRemoteDisconnectedP4:

        {   modalPopupType = 53;
            showModalPopup();
            float arg = 3.0f;
            ngScaleform->InvokeASFunc(this, "_root.driver.wiimoteDisconnected", 1, &arg);
        }
        break;

    case eEventWiiRemoteConnectedP1:
        {
            float arg = 54.0f;
            ngScaleform->InvokeASFunc(this, "_root.driver.modalPopupCallback", 1, &arg);
        }
        break;
    case eEventWiiRemoteConnectedP2:
        {
            float arg = 55.0f;
            ngScaleform->InvokeASFunc(this, "_root.driver.modalPopupCallback", 1, &arg);
        }
        break;
    case eEventWiiRemoteConnectedP3:
        {
            float arg = 56.0f;
            ngScaleform->InvokeASFunc(this, "_root.driver.modalPopupCallback", 1, &arg);
        }
        break;
    case eEventWiiRemoteConnectedP4:
        {
            float arg = 57.0f;
            ngScaleform->InvokeASFunc(this, "_root.driver.modalPopupCallback", 1, &arg);
        }
        break;


    case eEventSaveLoad_Wii_NAND02:
        modalPopupType = 13;
        showModalPopup();
        break;
    case eEventSaveLoad_Wii_NAND03:
        modalPopupType = 14;
        showModalPopup();
        break;
    case eEventSaveLoad_Wii_NAND05:
        modalPopupType = 8;
        showModalPopup();
        break;
    case eEventSaveLoad_Wii_NAND06:
        modalPopupType = 9;
        showModalPopup();
        break;
    case eEventSaveLoad_Wii_NAND07:
        modalPopupType = 10;
        showModalPopup();
        break;
    case eEventSaveLoad_Wii_NAND08:
        modalPopupType = 11;
        showModalPopup();
        break;
    case eEventSaveLoad_Wii_NAND11:
        modalPopupType = 12;
        showModalPopup();
        break;



    case 0x5B16B71E:

        ngScaleform->SetASVariable(this, "_root.driver.saveCorrupted", 1.0f);

        break;








    case eEventSaveLoad_Load_Cancelled:

        lastLoadStatus = 2.0f;
        break;








    case eEventSaveLoad_Load_Failed:

        lastLoadStatus = 0.0f;
        break;








    case eEventSaveLoad_Load_Successful:

        lastLoadStatus = 1.0f;
        break;

    case eEventSaveLoad_Save_Successful:
    case eEventSaveLoad_Save_Failed:
        if (portalActivated)
            portalToLevel(levelName);
        break;

    case 0xB91F39D5:
        for (int i = 0; i < 4; i++)
        {
            args[i] = iIsUserLoggedIn(i);
        }
        InvokeASFunc(World::eSFEvent_SetUserLoggedIn, 4, args);
        if (!args[0])
        {
            globals.maxLevelUnlocked = 0;
            globals.curCheckPointUID = 0;
            InvokeASFunc(World::eSFEvent_SetStorageDeviceSelected, 1, args);
            ngScaleform->SetASVariable(this, "_root.driver.savedDataDetected", 0.0f);
        }
        if (ngScaleform && (args[0] != 0.0f) != player1LoggedIn)
        {
            ngScaleform->InvokeASFunc(this, "_root.driver.gotoStart", 0, (float *)NULL);
            player1LoggedIn = !player1LoggedIn;
        }

        break;




    case 0x4200F27A:

        InvokeASFunc(World::eSFEvent_SetStorageDeviceSelected, 1, args);

        break;





    case 0xC7A8E9A6:

        modalPopupType = 19;
        showModalPopup();

        break;

    case eEventGuideClosed:
        if (ngScaleform)
            for (int i = 0; i < 4; i++)
            {
                args[i] = iIsUserLoggedIn(i);
            }
        InvokeASFunc(World::eSFEvent_SetUserLoggedIn, 4, args);
        ngScaleform->InvokeASFunc(this, "_root.driver.xbox360_dashboardClosed", 0, (float *)NULL);
        break;

    case eEventPadPressX:
        InvokeASFunc(World::eSFEvent_PadPressX, 1, args);

        if (playerInControl == port)
        {
            ngScaleform->IRMouseButtonPress(this, 0, irMouseX, irMouseY);
        }

        break;

    case eEventPadReleaseX:
        InvokeASFunc(World::eSFEvent_PadReleaseX, 1, args);

        if (playerInControl == port)
        {
            ngScaleform->IRMouseButtonRelease(this, 0, irMouseX, irMouseY);
        }

        break;

    case eEventPadPressSquare:
        InvokeASFunc(World::eSFEvent_PadPressSquare, 1, args);
        break;

    case eEventPadReleaseSquare:
        InvokeASFunc(World::eSFEvent_PadReleaseSquare, 1, args);
        break;

    case eEventPadPressStart:
        InvokeASFunc(World::eSFEvent_PadPressStart, 1, args);
        break;

    case eEventPadPressRight:
        InvokeASFunc(World::eSFEvent_PadPressRight, 1, args);
        break;

    case eEventPadReleaseRight:
        InvokeASFunc(World::eSFEvent_PadReleaseRight, 1, args);
        break;

    case eEventPadPressLeft:
        InvokeASFunc(World::eSFEvent_PadPressLeft, 1, args);
        break;

    case eEventPadReleaseLeft:
        InvokeASFunc(World::eSFEvent_PadReleaseLeft, 1, args);
        break;

    case eEventPadPressUp:
        InvokeASFunc(World::eSFEvent_PadPressUp, 1, args);
        break;

    case eEventPadReleaseUp:
        InvokeASFunc(World::eSFEvent_PadReleaseUp, 1, args);
        break;

    case eEventPadPressDown:
        InvokeASFunc(World::eSFEvent_PadPressDown, 1, args);
        break;

    case eEventPadReleaseDown:
        InvokeASFunc(World::eSFEvent_PadReleaseDown, 1, args);
        break;

    case eEventPadPressTriangle:
        InvokeASFunc(World::eSFEvent_PadPressTriangle, 1, args);
        break;

    case eEventPadReleaseTriangle:
        InvokeASFunc(World::eSFEvent_PadReleaseTriangle, 1, args);
        break;

    case eEventPadPressO:
        InvokeASFunc(World::eSFEvent_PadPressO, 1, args);

        if (playerInControl == port)
        {
            ngScaleform->IRMouseButtonPress(this, 1, irMouseX, irMouseY);
        }

        break;

    case eEventPadReleaseO:
        InvokeASFunc(World::eSFEvent_PadReleaseO, 1, args);

        if (playerInControl == port)
        {
            ngScaleform->IRMouseButtonRelease(this, 1, irMouseX, irMouseY);
        }

        break;

    case eEventSceneReset:
        ngScaleform->InvokeASFunc(this, "_root.driver.sceneReset", 0, (float *)NULL);
        break;

    case eEventInvokeMultiplayerASFunc:
        {
            Sext::EventActionInvokeMultiplayerASFunc *myParams = (Sext::EventActionInvokeMultiplayerASFunc *)params;
            xCounter *counter = (xCounter *)zSceneFindObject(myParams->param2.Get());


            args[0] = myParams->param1;
            if (counter)
            {

                numParams = 2;
                args[1] = counter->count > 0 ? counter->count : 1;
            }
            else
            {

                numParams = 1;
            }
            ngScaleform->InvokeASFunc(this, (const char *)myParams->param0.Get(), numParams, args);
        }
        break;

    case eEventInvokeASFunc:
        {
            Sext::EventActionInvokeASFunc *myParams = (Sext::EventActionInvokeASFunc *)params;
            xCounter *counter = (xCounter *)zSceneFindObject(myParams->param2.Get());


            if (counter)
            {

                numParams = 1;
                args[0] = counter->count;
            }
            else
            {

                numParams = 0;
            }
            ngScaleform->InvokeASFunc(this, (const char *)myParams->param0.Get(), numParams, args);
        }
        break;

    case eEventSetASVariable:
        {
            Sext::EventActionInvokeASFunc *myParams = (Sext::EventActionInvokeASFunc *)params;
            xCounter *counter = (xCounter *)zSceneFindObject(myParams->param2.Get());










            args[0] = counter ? (float)counter->count : (float)myParams->param1;

            ngScaleform->SetASVariable(this, (const char *)myParams->param0.Get(), args[0]);
        }
        break;

    case eEventSetMultiplayerHoldTimer:
        {
            EventActionSetMultiplayerHoldTimer *myParams = (EventActionSetMultiplayerHoldTimer *)params;
            timers[myParams->param0 - 1] = (xTimer *)zSceneFindObject(myParams->param1.Get());
        }
        break;

    case eEventShowMPCollectible:
        {
            EventActionShowMPCollectible *myParams = (EventActionShowMPCollectible *)params;
            xCounter *counter = (xCounter *)zSceneFindObject(myParams->param1.Get());








            args[0] = counter ? (float)counter->count : (float)myParams->param0;


            ngScaleform->InvokeASFunc(this, "_root.driver.singlePlayer_multiplayerCollectible", 1, args);
        }
        break;

    case eEventShowCACollectible:
        {
            EventActionShowCACollectible *myParams = (EventActionShowCACollectible *)params;
            xCounter *counter = (xCounter *)zSceneFindObject(myParams->param1.Get());








            args[0] = counter ? (float)counter->count : (float)myParams->param0;


            ngScaleform->InvokeASFunc(this, "_root.driver.singlePlayer_conceptArtCol", 1, args);
        }
        break;

    case eEventShowMPGameOver:
        ngScaleform->InvokeASFunc(this, "_root.driver.multiplayer_gameOver", 0, (float *)NULL);
        break;


    case eEventEnablePause:
        zUIMgrEnablePause(true);
        break;


    case eEventDisablePause:
        zUIMgrEnablePause(false);
        break;
    }


    zUI::DoHandleEvent(from, toEvent, params);
}

// 0x80224380, size 0x50, line 925
void zScaleform::DoInit()
{
    zUI::DoInit();

    eventFunc = ScaleformEventWrapper;

    ngScaleform = NULL;
    status = (eScaleformStatus)0;

    linkArray = &GetAsset()->EventLinksNew;
}

// 0x802243D0, size 0xAF8, line 937
void zScaleform::DoUpdate(F32 dt)
{
    zUI::DoUpdate(dt);





    if (needSceneReset)
    {
        needSceneReset = false;
        zSceneReset();
    }

    if (UIMgr::returningToTitle)
    {
        if (globals.sceneCur->sceneID != 'MNUS')
        {
            char levelName[] = "MNUS";
            globals.saveGameEnabled = false;
            portalToLevel(levelName);
            globals.saveGameEnabled = true;
        }
        else
        {
            UIMgr::returningToTitle = false;
        }
        return;
    }

    if (deferPlayMovie)
    {
        if (!(Graphics::HasMovie() && Graphics::IsMovieFullScreen()))
        {
            Play();
            deferPlayMovie = false;
        }

        return;
    }

    if (!GetAllowInput() || (Graphics::HasMovie() && Graphics::IsMovieFullScreen()))
        return;

    if (GetAsset()->CheckStick)
    {
        int j = 0;
        for (U32 i = 0; i < ARRAY_LENGTH(activePlayers) && j < ARRAY_LENGTH(activePlayers); i++)
        {
            while (j < ARRAY_LENGTH(activePlayers) && !activePlayers[j])
            {
                j++;
            }

            if (j < ARRAY_LENGTH(activePlayers) && activePlayers[j])
            {
                xVec2 stickPos = refreshStick(j);
                ngScaleform->SetStickPos(this, j, stickPos.x, stickPos.y);
            }
            j++;
        }
    }

    if (GetAsset()->CheckStickPress)
    {
        checkStickPress();
    }

    if (GetAsset()->CheckHealth)
    {
        if (xglobals->players.numPlayers == 1)

        {
            ngScaleform->SetHealth(this, (U32)refreshHealth(0));
        }
        else

        {
            for (int i = 0; i < xglobals->players.numPlayers; i++)
            {
                float args[2];
                args[0] = i + 1;
                args[1] = refreshHealth(i);
                ngScaleform->InvokeASFunc(this, "_root.driver.setMultiplayerHealth", 2, args);
            }
        }
    }


    if (GetAsset()->CheckIRMouse)
    {
        if (xglobals->players.numPlayers <= 1 && !(globals.sceneCur && (globals.sceneCur->sceneID == 'WMNS' || globals.sceneCur->sceneID == 'MNUS')))
        {

            zPlayerInputNS::IRStatus pointerStatus;
            curPad = zPlayerInputNS::GetPadAtGamePort(0);
            xVec2 mousePos = curPad->GetIR(pointerStatus, zPlayerInputNS::PADTYPE_MENU);
            if (pointerStatus == 2)
                mousePos.x = mousePos.y = 0.0f;

            irMouseX = mousePos.x;
            irMouseY = mousePos.y;

            if (isCenterOrigin)
            {
                ngScaleform->SetIRMousePos(this, irMouseX, irMouseY);
            }
            else
            {
                ngScaleform->SetIRMousePos(this, 1.0f + irMouseX, irMouseY - 1.0f);
            }
        }
        else
        {
            int j = 0;
            for (int i = 0; i < 4; i++)
            {
                if (activePlayers[i])
                {
                    zPlayerInputNS::IRStatus pointerStatus;
                    curPad = zPlayerInputNS::GetPadAtGamePort(i);
                    xVec2 mousePos = curPad->GetIR(pointerStatus, zPlayerInputNS::PADTYPE_MENU);
                    if (pointerStatus == 2)
                        mousePos.x = mousePos.y = 0.0f;


                    if (!(globals.sceneCur->sceneID == 'WMNS' || globals.sceneCur->sceneID == 'MNUS'))
                    {
                        ngScaleform->SetMultiplayerIRMousePos(this, j, mousePos.x, mousePos.y);
                    }
                    else
                    {
                        ngScaleform->SetMultiplayerIRMousePos(this, j, 1.0f + mousePos.x, mousePos.y - 1.0f);
                    }
                    if (playerInControl == i)
                    {

                        irMouseX = mousePos.x;
                        irMouseY = mousePos.y;
                        if (isCenterOrigin)
                        {
                            ngScaleform->SetIRMousePos(this, irMouseX, irMouseY);
                        }
                        else
                        {
                            ngScaleform->SetIRMousePos(this, 1.0f + irMouseX, irMouseY - 1.0f);
                        }
                    }
                    j++;
                }
            }
        }
    }


    if (GetAsset()->CheckTargetProj)
    {
        float targetArray[16] = { 0 };
        InvokeASFunc(World::eSFEvent_SetTargetLoc, 16, targetArray);
        bool weaponChanged = false;

        for (int i = 0; i < 4; i++)
        {
            int playerIndex = zViewportGetNextPlayer(i, -1);
            if (playerIndex >= 0 && zViewportGetIsActive(i))
            {
                if (CURPLAYERS[playerIndex]->eName == PLAYER_WALLE)
                {
                    zWallePlayer *curPlayer = (zWallePlayer *)CURPLAYERS[playerIndex];
                    if (holdingCube[i] != (curPlayer->projectileManager.GetNumProjectiles() > 0))
                    {
                        weaponChanged = true;
                        holdingCube[i] = !holdingCube[i];
                    }

                    if (holdingGun[i] != curPlayer->CarryingGun())
                    {
                        weaponChanged = true;
                        holdingGun[i] = !holdingGun[i];
                    }

                    if (holdingGun[i] && !holdingCube[i] && superGun[i] != curPlayer->UpgradedGun())
                    {
                        weaponChanged = true;
                        superGun[i] = !superGun[i];
                    }
                }
                else if (CURPLAYERS[playerIndex]->eName == PLAYER_EVE)
                {

                    if (superGun[i] != ((zEvePlayer *)CURPLAYERS[playerIndex])->UpgradedGun())
                    {
                        weaponChanged = true;
                        superGun[i] = !superGun[i];
                    }
                }
            }
        }

        if (weaponChanged)
        {
            ngScaleform->SetASArray(this, "_root.driver.walleWithCube", 4, holdingCube);
            ngScaleform->SetASArray(this, "_root.driver.walleWithLaser", 4, holdingGun);
            ngScaleform->SetASArray(this, "_root.driver.superLaserActiveArray", 4, superGun);
            ngScaleform->InvokeASFunc(this, "_root.driver.refreshPipper", 0, (float *)NULL);
        }
    }

    if (GetAsset()->CheckMultiplayerHoldTimer)
    {

        if (xglobals->players.numPlayers > 1)
        {
            for (int i = 0; i < xglobals->players.numPlayers; i++)
            {

                if (timers[i])
                {
                    float args[2];
                    args[0] = i + 1;
                    args[1] = (U32)timers[i]->secondsLeft;
                    ngScaleform->InvokeASFunc(this, "_root.driver.setHoldTimerSeconds", 2, args);
                }
            }
        }
    }
}

// 0x80224ED0, size 0x34, line 1170
void zScaleform::DoExit()
{


    World::ScaleformBlobEntity::StopAllMovies();
    zUI::DoExit();
}

// 0x80224F10, size 0x3B4, line 1180
void zScaleform::checkStickPress()
{

    int j = 0;
    for (U32 i = 0; i < ARRAY_LENGTH(activePlayers) && j < ARRAY_LENGTH(activePlayers); i++)
    {
        while (j < ARRAY_LENGTH(activePlayers) && !activePlayers[j])
        {
            j++;
        }

        if (j < ARRAY_LENGTH(activePlayers) && activePlayers[j])
        {
            xVec2 stickPos = refreshStick(j);
            stickPressDir newDir = stickPress_Neutral;

            if (stickPos.x < 0.3f && stickPos.x > -0.3f && stickPos.y < 0.3f && stickPos.y > -0.3f)
            {
                newDir = stickPress_Neutral;
            }
            else if (stickPos.x < -0.3f)
            {
                newDir = stickPress_Left;
            }
            else if (stickPos.x > 0.3f)
            {
                newDir = stickPress_Right;
            }
            else if (stickPos.y < -0.3f)
            {
                newDir = stickPress_Down;
            }
            else if (stickPos.y > 0.3f)
            {
                newDir = stickPress_Up;
            }

            float playerNum = j;

            if (newDir != spDir[j])
            {
                switch (spDir[j])
                {
                case stickPress_Up:
                    ngScaleform->InvokeASFunc(this, "_root.driver.stickUpRelease", 1, &playerNum);
                    break;

                case stickPress_Down:
                    ngScaleform->InvokeASFunc(this, "_root.driver.stickDownRelease", 1, &playerNum);
                    break;

                case stickPress_Left:
                    ngScaleform->InvokeASFunc(this, "_root.driver.stickLeftRelease", 1, &playerNum);
                    break;

                case stickPress_Right:
                    ngScaleform->InvokeASFunc(this, "_root.driver.stickRightRelease", 1, &playerNum);
                    break;
                }

                switch (newDir)
                {
                case stickPress_Up:
                    ngScaleform->InvokeASFunc(this, "_root.driver.stickUpPress", 1, &playerNum);
                    break;

                case stickPress_Down:
                    ngScaleform->InvokeASFunc(this, "_root.driver.stickDownPress", 1, &playerNum);
                    break;

                case stickPress_Left:
                    ngScaleform->InvokeASFunc(this, "_root.driver.stickLeftPress", 1, &playerNum);
                    break;

                case stickPress_Right:
                    ngScaleform->InvokeASFunc(this, "_root.driver.stickRightPress", 1, &playerNum);
                    break;
                }
            }
            spDir[j] = newDir;
        }
        j++;
    }
}

// 0x802252D0, size 0x498, line 1265
void zScaleform::portalToLevel(char *levelName)
{
    if (portalling)
        return;

    portalling = true;
    playerInControl = globals.playerPort;
    World::ScaleformBlobEntity::SetIsFirstScene(false);
    zEntEvent(dispatcher->id, eEventTeleportPlayer, NULL);
    U32 index;
    xStrupr(levelName);





    isMultiplayer = false;
    if (strcmp(levelName, "MNUS") == 0 || strcmp(levelName, "WMNS") == 0)
    {
        strcpy(portalString, "/WALE/Global_Scenes/WMNS");
        portalString[24] = 0;
    }
    else
    {


        if (strcmp(levelName, "ER01") == 0)
        {
            strcpy(levelName, "WE11");
            strcpy(portalString, "/WALE/Levels_Wii/Level_");
        }

        else if (strcmp(levelName, "ER02") == 0)
        {
            strcpy(levelName, "WE20");
            strcpy(portalString, "/WALE/Levels_Wii/Level_");
        }

        else if (strcmp(levelName, "ER03") == 0)
        {
            strcpy(levelName, "WE31");
            strcpy(portalString, "/WALE/Levels_Wii/Level_");
        }

        else if (strcmp(levelName, "AX01") == 0)
        {
            strcpy(levelName, "WA11");
            strcpy(portalString, "/WALE/Levels_Wii/Level_");
        }

        else if (strcmp(levelName, "AX02") == 0)
        {
            strcpy(levelName, "WA21");
            strcpy(portalString, "/WALE/Levels/Level_");
        }

        else if (strcmp(levelName, "AX03") == 0)
        {
            strcpy(levelName, "WA30");
            strcpy(portalString, "/WALE/Levels/Level_");
        }

        else if (strcmp(levelName, "AX04") == 0)
        {
            strcpy(levelName, "WA41");
            strcpy(portalString, "/WALE/Levels/Level_");
        }

        else if (strcmp(levelName, "AX05") == 0)
        {
            strcpy(levelName, "WA51");
            strcpy(portalString, "/WALE/Levels_Wii/Level_");
        }

        else if (strcmp(levelName, "ER04") == 0)
        {
            strcpy(levelName, "WE40");
            strcpy(portalString, "/WALE/Levels_Wii/Level_");
        }


        else if (strcmp(levelName, "WMG1") == 0)
        {
            strcpy(levelName, "WMG1");
            strcpy(portalString, "/WALE/Levels/Level_");
            isMultiplayer = true;
        }
        else if (strcmp(levelName, "WMG2") == 0)
        {
            strcpy(levelName, "WMG2");
            strcpy(portalString, "/WALE/Levels/Level_");
            isMultiplayer = true;
        }
        else if (strcmp(levelName, "WMG3") == 0)
        {
            strcpy(levelName, "WMG3");
            strcpy(portalString, "/WALE/Levels/Level_");
            isMultiplayer = true;
        }
        else if (strcmp(levelName, "WMG4") == 0)
        {
            strcpy(levelName, "WMG4");
            strcpy(portalString, "/WALE/Levels/Level_");
            isMultiplayer = true;
        }
        else
        {
            strcpy(portalString, "/WALE/Levels_Wii/Level_");
        }

        index = strlen(portalString);

        strcpy(portalString + index, levelName);
        index += 4;
        portalString[index] = '/';
        index++;
        strcpy(portalString + index, levelName);
        index += 4;
        portalString[index] = 0;
    }











    zSetPortal(portalString);
    zSceneSwitch(false, 0.0f, false);


    for (int i = 0; i < 4; i++)
    {
        zPlayerResourcesSetPlayerCharacterAsset(i, costumes[i]);
    }

    if (globals.sceneCur->sceneID == IDTAG(levelName[0], levelName[1], levelName[2], levelName[3]))
    {
        Stop();
    }
}

// 0x80225770, size 0x1700, line 1450
void zScaleform::sendEvent(void *, char *eventName, char *params)
{
    if (strcmp(eventName, "playSoundFX") == 0)
    {
        if (!soundArray)
        {
            return;
        }

        EventActionOneString stringParam;
        stringParam.param0._p = (U32)params;
        zEntEvent(soundArray->id, eEventPlaySoundByName, (Sext::EventAny *)&stringParam);
    }
    else if (strcmp(eventName, "stopSoundFX") == 0)
    {
        if (!soundArray)
        {
            return;
        }

        EventActionOneString stringParam;
        stringParam.param0._p = (U32)params;
        zEntEvent(soundArray->id, eEventStopSoundByName, (Sext::EventAny *)&stringParam);
    }
    else if (strcmp(eventName, "setMusicVolume") == 0)
    {
        GlobalGetSoundModule()->SetMasterVolumeMusic(xStrParseFloat(params) / 25.0f);
    }
    else if (strcmp(eventName, "setSoundFXVolume") == 0)
    {
        GlobalGetSoundModule()->SetMasterVolumeSFX(xStrParseFloat(params) / 25.0f);
    }
    else if (strcmp(eventName, "setCinematicVolume") == 0)
    {
        GlobalGetSoundModule()->SetMasterVolumeCine(xStrParseFloat(params) / 25.0f);
    }
    else if (strcmp(eventName, "setRumbleState") == 0)
    {
        bool rumbleEnabled = strcmp(params, "true") == 0;
        xRumble::Manager::Get().EnableRumbling(zPlayerInputNS::GetPadManager()->GetPadAtGamePort((int)playerInControl)->GetViewportIndex(), rumbleEnabled);
    }
    else if (strcmp(eventName, "testRumble") == 0)
    {
        EventActionViewport viewportParam;
        viewportParam.viewport = zPlayerInputNS::GetPadManager()->GetPadAtGamePort((int)playerInControl)->GetViewportIndex() + 1;
        zEntEvent(rumbleEmitter->id, eEventStartRumbleEffect, (Sext::EventAny *)&viewportParam);
    }
    else if (strcmp(eventName, "setInvertXState") == 0)
    {
        if (strcmp(params, "true") == 0)
        {
            zViewportSetInvertCameraControlHorizontal((int)playerInControl, false);
        }
        else
        {
            zViewportSetInvertCameraControlHorizontal((int)playerInControl, true);
        }
    }
    else if (strcmp(eventName, "setInvertYState") == 0)
    {
        if (strcmp(params, "true") == 0)
        {
            zViewportSetInvertCameraControlVertical((int)playerInControl, true);
        }
        else
        {
            zViewportSetInvertCameraControlVertical((int)playerInControl, false);
        }
    }











    else if (strcmp(eventName, "unpauseGame") == 0)
    {
        zEntEvent(dispatcher->id, eEventDispatcher_UnpauseGame, NULL);
    }
    else if (strcmp(eventName, "saveGame") == 0)
    {
        globals.needAutoSave = true;
    }
    else if (strcmp(eventName, "resetSaveGame") == 0)
    {
        zSaveReset();
    }
    else if (strcmp(eventName, "disableSaving") == 0)
    {
        globals.saveGameEnabled = false;
    }
    else if (strcmp(eventName, "enableSaving") == 0)
    {
        globals.saveGameEnabled = true;
    }
    else if (strcmp(eventName, "deleteCorruptedSave") == 0)
    {
        globals.needAutoSave = true;
    }
    else if (strcmp(eventName, "setKillCount") == 0)
    {
        killCount = atoi(params);
    }
    else if (strcmp(eventName, "setHoldTimer") == 0)
    {
        holdTimer = atoi(params);
    }
    else if (strcmp(eventName, "setTimeLimit") == 0)
    {
        timeLimit = atoi(params);
    }
    else if (strcmp(eventName, "turnOnPlayer") == 0)
    {

        activePlayers[params[0] - '0'] = true;
    }
    else if (strcmp(eventName, "turnOffPlayer") == 0)
    {

        activePlayers[params[0] - '0'] = false;
    }
    else if (strcmp(eventName, "playerWithControl") == 0)
    {

        globals.playerPort = params[0] - '0';
    }
    else if (strcmp(eventName, "getRandomNum") == 0)
    {
        float randNum = xrand_GenRandFloatLessThanOne();
        ngScaleform->InvokeASFunc(this, "_root.driver.setRandomNum", 1, &randNum);
    }
    else if (strcmp(eventName, "xboxDashboard") == 0)
    {
        if (strcmp(params, "setProfile") == 0)
        {
            iPromptProfileSelection(1);
        }
        else if (strcmp(params, "set2PlayerProfile") == 0)
        {
            iPromptProfileSelection(2);
        }
        else if (strcmp(params, "set4PlayerProfile") == 0)
        {
            iPromptProfileSelection(4);
        }
        else if (strcmp(params, "setStorageDevice") == 0)
        {
            zSaveLoadEventCB(NULL, NULL, eEventSaveLoad_Request_Load, NULL);
        }
    }
    else if (strcmp(eventName, "loadData") == 0)
    {
        zSaveLoadEventCB(NULL, NULL, eEventSaveLoad_Request_Load, NULL);
    }
    else if (strcmp(eventName, "checkStorageDevice") == 0)
    {




    }
    else if (strcmp(eventName, "initialize") == 0)
    {
        SetInitialValues();
        float loggedIn[4];
        for (int i = 0; i < 4; i++)
        {
            loggedIn[i] = iIsUserLoggedIn(i);
        }

        InvokeASFunc(World::eSFEvent_SetPlayerInControl, 1, &playerInControl);

        float storageDevice = 1.0f;



        InvokeASFunc(World::eSFEvent_SetStorageDeviceSelected, 1, &storageDevice);
        InvokeASFunc(World::eSFEvent_SetUserLoggedIn, 4, loggedIn);

        if (GetAsset()->CheckTargetProj)
        {
            ngScaleform->SetASArray(this, "_root.driver.walleWithCube", 4, holdingCube);
            ngScaleform->SetASArray(this, "_root.driver.walleWithLaser", 4, holdingGun);
        }





        InvokeASFunc(World::eSFEvent_Initialize, 0, NULL);
        zEntEvent(dispatcher->id, eEventInitialize, NULL);
    }
    else if (strcmp(eventName, "setCostumesUnlocked") == 0)
    {
        int curYear = iGetYear();
        int curMonth = iGetMonth();
        int curDay = iGetDay();
        float maxCostume = 0.0f;

        if (curYear > 2009 || (curYear == 2009 && (curMonth > 2 || (curMonth == 2 && curDay >= 14))))
        {
            maxCostume = 5.0f;
        }
        else if (curYear > 2008 || (curMonth == 12 && curDay >= 25))
        {
            maxCostume = 4.0f;
        }
        else if (curMonth > 11 || (curMonth == 11 && curDay >= 27))
        {
            maxCostume = 3.0f;
        }
        else if (curMonth > 10 || (curMonth == 10 && curDay == 31))
        {
            maxCostume = 2.0f;
        }
        else if (curMonth > 7 || (curMonth == 7 && curDay >= 4))
        {
            maxCostume = 1.0f;
        }

        ngScaleform->SetASVariable(this, "_root.driver.costumesUnlocked", maxCostume);
    }
    else if (strcmp(eventName, "setViewportNumber") == 0)
    {
        float args[1] = { viewnum };
        InvokeASFunc(World::eSFEvent_SetViewportNum, 1, args);
    }
    else if (strcmp(eventName, "playFullscreenMovie") == 0)
    {
        D3DRECT rect = { 0, 0, 640, 480 };
        D3DRECT dstRect = { 0, 0, 640, 480 };
        Graphics::RenderMovie(PlayMovieTemp, params, true, true, &rect, &dstRect, 0, NULL);
    }
    else if (strcmp(eventName, "exitMovie") == 0)
    {

        Stop();
    }
    else if (strcmp(eventName, "portalToLevel") == 0)
    {
        if (zSceneInAllMultiplayer() && (strcmp(params, "WMNS") == 0 || strcmp(params, "MNUS") == 0 || strcmp(params, "wmns") == 0 || strcmp(params, "mnus") == 0))
        {
            isFromMultiplayer = true;
        }
        else
        {
            isFromMultiplayer = false;
        }

        U32 playerCount = 0;
        for (int i = 0; i < 4; i++)
        {
            if (activePlayers[i])
                playerCount++;
        }





        switch (playerCount)
        {
        case 2:
            zEntEvent(dispatcher->id, eEventSetMPPlayerCount2, NULL);
            break;

        case 3:
            zEntEvent(dispatcher->id, eEventSetMPPlayerCount3, NULL);
            break;

        default:
            zEntEvent(dispatcher->id, eEventSetMPPlayerCount4, NULL);
        }

        switch (killCount)
        {
        case 5:
            zEntEvent(dispatcher->id, eEventSetKillCount5, NULL);
            break;

        case 10:
            zEntEvent(dispatcher->id, eEventSetKillCount10, NULL);
            break;

        case 15:
            zEntEvent(dispatcher->id, eEventSetKillCount15, NULL);
            break;

        case 20:
            zEntEvent(dispatcher->id, eEventSetKillCount20, NULL);
            break;

        case 25:
            zEntEvent(dispatcher->id, eEventSetKillCount25, NULL);
            break;
        }

        switch (holdTimer)
        {
        case 60:
            zEntEvent(dispatcher->id, eEventSetHoldTimer1, NULL);
            break;

        case 120:
            zEntEvent(dispatcher->id, eEventSetHoldTimer2, NULL);
            break;

        case 180:
            zEntEvent(dispatcher->id, eEventSetHoldTimer3, NULL);
            break;

        case 240:
            zEntEvent(dispatcher->id, eEventSetHoldTimer4, NULL);
            break;

        case 300:
            zEntEvent(dispatcher->id, eEventSetHoldTimer5, NULL);
            break;
        }

        switch (timeLimit)
        {
        case 60:
            zEntEvent(dispatcher->id, eEventSetTimeLimit1, NULL);
            break;

        case 120:
            zEntEvent(dispatcher->id, eEventSetTimeLimit2, NULL);
            break;

        case 180:
            zEntEvent(dispatcher->id, eEventSetTimeLimit3, NULL);
            break;

        case 240:
            zEntEvent(dispatcher->id, eEventSetTimeLimit4, NULL);
            break;

        case 300:
            zEntEvent(dispatcher->id, eEventSetTimeLimit5, NULL);
            break;
        }

        if (splitHorizontal)
        {
            zEntEvent(dispatcher->id, eEventSetSplitHorizontal, NULL);
        }
        else
        {
            zEntEvent(dispatcher->id, eEventSetSplitVertical, NULL);
        }

        globals.loadSavedCheckpoint = false;

        for (int i = 0; i < 4; i++)
        {
            levelName[i] = params[i];
        }





        portalToLevel(levelName);
    }

    else if (strcmp(eventName, "portalToLastSavedCheckpoint") == 0)
    {
        globals.loadSavedCheckpoint = true;
        globals.timeGameAfterPortal = true;

        for (int i = 0; i < 4; i++)
        {
            levelName[i] = params[i];
        }

        portalToLevel(levelName);
    }
    else if (strcmp(eventName, "setCheatValues") == 0)
    {
        SetCheatValues();
    }
    else if (strcmp(eventName, "activateCheat") == 0)
    {

        if (strcmp(params, "3112") == 0)
        {
            zCheatEveSuperLaser();
        }
        else if (strcmp(params, "1331") == 0)
        {
            zCheatWalleLaser();
        }
        else if (strcmp(params, "2424") == 0)
        {
            zCheatWalleAnyCube();
        }
        else if (strcmp(params, "5341") == 0)
        {
            zCheatWallEveLaser();
        }
        else if (strcmp(params, "4533") == 0)
        {
            zCheatWallEveAnyCube();
        }
        else if (strcmp(params, "1234") == 0)
        {
            zCheatWalleSuperLaser();
        }
        else if (strcmp(params, "1424") == 0)
        {
            zCheatUnlimitedHealth();
        }
        else if (strcmp(params, "2541") == 0)
        {
            zCheatUnlock1PLevels();
        }
        else if (strcmp(params, "2255") == 0)
        {
            zCheatUnlockHolidayCostumes();
        }
        else if (strcmp(params, "3412") == 0)
        {
            zCheatUnlockMultiplayerMaps();
        }
        else if (strcmp(params, "5142") == 0)
        {
            zCheatUnlockMultiplayerCostumes();
        }
        else if (strcmp(params, "1235") == 0)
        {
            zCheatUnlockBonusMaterials();
        }
        else if (strcmp(params, "4253") == 0)
        {
            zCheatGiveAllUnlockables();
        }
    }
    else if (strcmp(eventName, "resetScene") == 0)
    {
        needSceneReset = true;
    }
    else if (strcmp(eventName, "setPreferedScreenDivisionHorizontalState") == 0)
    {
        if (strcmp(params, "true") == 0)
        {
            splitHorizontal = true;
        }
        else
        {
            splitHorizontal = false;
        }
    }
    else if (strcmp(eventName, "setCostumePlayer1") == 0)
    {
        setCostumeByString(0, params);
    }
    else if (strcmp(eventName, "setCostumePlayer2") == 0)
    {
        setCostumeByString(1, params);
    }
    else if (strcmp(eventName, "setCostumePlayer3") == 0)
    {
        setCostumeByString(2, params);
    }
    else if (strcmp(eventName, "setCostumePlayer4") == 0)
    {
        setCostumeByString(3, params);
    }
    else if (strcmp(eventName, "initPauseState") == 0)
    {


        initPauseState();
    }
    else if (strcmp(eventName, "restorePauseState") == 0)
    {
        pauseState = 0;
    }
    else if (strcmp(eventName, "removeAllCheats") == 0)
    {
        zCheatRemoveAll();
    }
    else if (strcmp(eventName, "getIsFromMultiplayer") == 0)
    {
        ngScaleform->SetASVariable(this, "_root.driver.isFromMultiplayer", isFromMultiplayer);
    }
    else if (strcmp(eventName, "setLanguageArray") == 0)
    {




        const char *langNames[] =
        {
            "EN_US",
            "FR_FR",
            "IT_IT",
            "DE_DE",
            "ES_MX",
            "ES_ES",
            "JA_JP",
            "KO_KR",
            "PT_PT",
            "NL_NL",
            "SV_SE",
            "DA_DK",
            "GR_GR",
            "RU_RU",
            "NO_NO",
            "AR_AE",
        };
        float langFlags[16] = { 0 };

        for (int i = 0; i < zMainGetLanguageCount(); i++)
        {
            const char *lang = zMainGetLanguage(i);
            for (int j = 0; j < 16; j++)
            {
                if (strcmp(lang, langNames[j]) == 0)
                    langFlags[j] = 1.0f;
            }
        }

        ngScaleform->SetASArray(this, "_root.driver.languageArray", 16, langFlags);
    }
    else if (strcmp(eventName, "setLanguage") == 0)
    {
        xSTSetLocalizationCode(params);
        zMainMNLSDone();
    }
    else if (strcmp(eventName, "getSavingEnabled") == 0)
    {
        bool arg = globals.saveGameEnabled;
        ngScaleform->InvokeASFunc(this, "_root.driver.setSavingEnabled", 1, &arg);
    }
    else if (strcmp(eventName, "UpdatePadStatus") == 0)
    {
        if (strcmp(params, "true") == 0)
        {
            zPlayerInputNS::GetPadManager()->SetUpdatePadStatus(true);
        }
        else
        {
            zPlayerInputNS::GetPadManager()->SetUpdatePadStatus(false);
        }
    }

    else if (strcmp(eventName, "getWiiRemotesConnected") == 0)
    {
        updateWiiRemotesConnected();
    }
    else if (strcmp(eventName, "allowHome") == 0)
    {
        HomeMenu::homeMenuModule->isAllowed = strcmp(params, "true") == 0;
    }
    else if (strcmp(eventName, "forceSave") == 0)
    {
        zSaveLoadEventCB(NULL, NULL, 0xED108C37, NULL);


    }
    else if (strcmp(eventName, "checkSpace") == 0)
    {
        zSaveLoadEventCB(NULL, NULL, eEventSaveLoad_Check_Space, NULL);
    }
    else if (strcmp(eventName, "getNunchukConnected") == 0)
    {
        float args[2];
        args[0] = atoi(params);
        args[1] = zPlayerInputNS::GetPadAtGamePort((int)args[0])->NunchukConnected() ? 1 : 0;
        ngScaleform->InvokeASFunc(this, "_root.driver.setNunchukConnected", 2, args);
    }
    else if (strcmp(eventName, "notCenterOrigin") == 0)
    {
        isCenterOrigin = false;
    }
    else if (strcmp(eventName, "OSReturnToMenu") == 0)
    {
        OSWii::WiiMenuCallback();
    }
    else if (strcmp(eventName, "WiiSaveLoadNAND07Delete") == 0)
    {
        zSaveLoadEventCB(NULL, NULL, eEventSaveLoad_Request_Delete, NULL);
    }


    else if (strcmp(eventName, "wrstCompleted") == 0)
    {
        zMainWRSTDone();
    }

}

// inlined everywhere, size 0x11C
void zScaleform::showModalPopup()
{
    pauseState = 2;
    if (globals.sceneCur->sceneID == 'MNUS' || globals.sceneCur->sceneID == 'WMNS')
    {
        ngScaleform->SetASVariable(this, "_root.driver.modalPopupType", modalPopupType);
        ngScaleform->InvokeASFunc(this, "_root.driver.initModalPopup", 0, (float *)NULL);
        pauseState = 0;
    }
    else if (!portalling)
    {
        if (gGameMode != eGameMode_Pause)
            zGamePause((ePauseState)0);
        else
            initPauseState();
    }
}

// inlined everywhere, size 0x118
void zScaleform::initPauseState()
{
    ngScaleform->SetASVariable(this, "_root.driver.modalPopupType", modalPopupType);
    float arg = pauseState;
    if (objectivesCounter)
    {
        float currentGoal = objectivesCounter->count;
        ngScaleform->SetASVariable(this, "_root.driver.currentGoal", currentGoal);
    }
    ngScaleform->InvokeASFunc(this, "_root.driver.setPauseState", 1, &arg);
}

// 0x80226E70, size 0x53C, line 2093
void zScaleform::setCostumeByString(int player, char *s)
{
    if (strcmp(s, "walleRed") == 0)
    {
        costumes[player] = 0;
    }
    else if (strcmp(s, "walleGreen") == 0)
    {
        costumes[player] = 1;
    }
    else if (strcmp(s, "walleBlue") == 0)
    {
        costumes[player] = 2;
    }
    else if (strcmp(s, "walleYellow") == 0)
    {
        costumes[player] = 3;
    }
    else if (strcmp(s, "walleNerd") == 0)
    {
        costumes[player] = 4;
    }
    else if (strcmp(s, "walleMilkMan") == 0)
    {
        costumes[player] = 5;
    }
    else if (strcmp(s, "walleWhiteDice") == 0)
    {
        costumes[player] = 6;
    }
    else if (strcmp(s, "walleRedDice") == 0)
    {
        costumes[player] = 7;
    }
    else if (strcmp(s, "walleSuit") == 0)
    {
        costumes[player] = 8;
    }
    else if (strcmp(s, "walleClown") == 0)
    {
        costumes[player] = 9;
    }
    else if (strcmp(s, "walleFireman") == 0)
    {
        costumes[player] = 10;
    }
    else if (strcmp(s, "walleDisguise") == 0)
    {
        costumes[player] = 11;
    }
    else if (strcmp(s, "walleFourthOfJuly") == 0)
    {
        costumes[player] = 12;
    }
    else if (strcmp(s, "walleHalloween") == 0)
    {
        costumes[player] = 13;
    }
    else if (strcmp(s, "walleThanksgiving") == 0)
    {
        costumes[player] = 14;
    }
    else if (strcmp(s, "walleChristmas") == 0)
    {
        costumes[player] = 15;
    }
    else if (strcmp(s, "walleValentines") == 0)
    {
        costumes[player] = 16;
    }
    else if (strcmp(s, "eveRed") == 0)
    {
        costumes[player] = 0;
    }
    else if (strcmp(s, "eveGreen") == 0)
    {
        costumes[player] = 1;
    }
    else if (strcmp(s, "eveBlue") == 0)
    {
        costumes[player] = 2;
    }
    else if (strcmp(s, "eveYellow") == 0)
    {
        costumes[player] = 3;
    }
    else if (strcmp(s, "eveDalmatian") == 0)
    {
        costumes[player] = 4;
    }
    else if (strcmp(s, "eveDiver") == 0)
    {
        costumes[player] = 5;
    }
    else if (strcmp(s, "eveFloral") == 0)
    {
        costumes[player] = 6;
    }
    else if (strcmp(s, "eveIceCream") == 0)
    {
        costumes[player] = 7;
    }





    else if (strcmp(s, "eveHalloween") == 0)
    {
        costumes[player] = 8;
    }
    else if (strcmp(s, "eveThanksgiving") == 0)
    {
        costumes[player] = 9;
    }
    else if (strcmp(s, "eveChristmas") == 0)
    {
        costumes[player] = 10;
    }
    else if (strcmp(s, "eveValentines") == 0)
    {
        costumes[player] = 11;
    }
}

// 0x802273B0, size 0x6C, line 2218
Graphics::Rect2D zScaleform::refreshViewport()
{
    if (viewnum < 4)
        return zViewportGetUIViewport(viewnum)->GetRect();

    return zViewportNS::ViewportFullUI.GetRect();
}

// inlined everywhere, size 0x4
void zScaleform::updateWiiRemotesConnected()
{
}

// inlined everywhere, size 0x88
float zScaleform::refreshHealth(int viewport)
{
    if (globals.sceneCur->sceneID != 'WMG1')
    {
        int playerIndex = zViewportGetNextPlayer(viewport, -1);
        return playerIndex != -1 ? ((zCommonPlayer *)CURPLAYERS[playerIndex])->GetCurrentHealth() : 1.0f;
    }

    return ((zCommonPlayer *)CURPLAYERS[viewport])->GetCurrentHealth();
}

// inlined everywhere, size 0xA4
xVec2 zScaleform::refreshStick(int port)
{
    curPad = zPlayerInputNS::GetPadAtGamePort(port);
    xVec2 stickPos;
    stickPos.x = stickPos.y = 0.0f;
    if (!curPad || curPad->IsPadDisabled() || xTRCPadIsControlsDisabled())
        return stickPos;
    stickPos = curPad->GetStickOffset(0, zPlayerInputNS::PADTYPE_MENU);
    return stickPos;
}

// inlined everywhere, size 0xE0
void zScaleform::getScreenCoords(float *coords, const xVec3 &targetPos, U32 viewport)
{
    coords[2] = -1.0f;
    xVec2 screenPos;
    zViewportWorldToScreen(viewport, targetPos, screenPos);
    coords[0] = screenPos.x;
    coords[1] = -screenPos.y;
    if (coords[0] > -1.5 && coords[1] > -1.5 && coords[0] < 1.5 && coords[1] < 1.5)
    {
        coords[2] = targetPos.Distance(zViewportGetCamera(viewport)->zCamGetMatrix()->pos);
    }
}

// 0x80227420, size 0x544, line 2301
void zScaleform::refreshTargetLoc(float *coords)
{
    for (int i = 0; i < 5; i++)
    {
        coords[i * 3] = coords[i * 3 + 1] = 50.0f;
        coords[i * 3 + 2] = -2.0f;
    }

    for (U32 i = 0; i < 4; i++)
    {
        int playerIndex = zViewportGetNextPlayer(i, -1);
        if (playerIndex >= 0 && CURPLAYERS[playerIndex]->eName == PLAYER_WALLE && zViewportGetIsActive(i))
        {
            bool walleWeapon = true;
            zWallePlayer *curPlayer = (zWallePlayer *)CURPLAYERS[playerIndex];
            xVec3 targetPos;
            targetPos.x = -2.0f;
            targetPos.y = -2.0f;

            if (curPlayer->projectileManager.GetNumProjectiles() > 0 && curPlayer->priorityEnt)
            {
                zLaser::_GetEntCenterFromAABB(curPlayer->priorityEnt, targetPos);
            }
            else if (curPlayer->CarryingGun() && curPlayer->laserAutoTargetPriorityEnt)
            {
                zLaser::_GetEntCenterFromAABB(curPlayer->laserAutoTargetPriorityEnt, targetPos);
            }
            else
            {
                walleWeapon = false;
            }

            if (walleWeapon)
            {
                getScreenCoords(coords + i * 3, targetPos, i);
            }

            if (i == 0 && curPlayer->gEveHasTarget)
            {
                if (curPlayer->eve->autoTargetEnt)
                {
                    zLaser::_GetEntCenterFromAABB(curPlayer->eve->autoTargetEnt, targetPos);
                }
                else
                {
                    return;
                }

                getScreenCoords(coords + 12, targetPos, i);
            }
        }
        else if (playerIndex >= 0 && CURPLAYERS[playerIndex]->eName == PLAYER_EVE && zViewportGetIsActive(i))
        {
            zEvePlayer *curPlayer = (zEvePlayer *)CURPLAYERS[playerIndex];
            if (curPlayer->priorityBase)
            {
                getScreenCoords(coords + i * 3, curPlayer->priorityBasePos, i);
            }
        }
    }
}

// 0x80227970, size 0x1C, line 2364
void zScaleform::movieStopped()
{
    zEntEvent(dispatcher->id, eEventStop, NULL);
}

// 0x80227990, size 0x20, line 2369
void zScaleform_Init(xBase &data, xDynAsset &asset, size_t asset_size)
{
    zScaleform_Init((zScaleform *)&data, (Sext::zScaleformAsset *)&asset);
}

// 0x802279B0, size 0x20, line 2374
void zScaleform_Init(zScaleform *ui, Sext::zScaleformAsset *asset)
{
    new (ui) zScaleform;
    zUI_Init(ui, asset);
}
