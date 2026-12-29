// zGame.cpp: written by hand, 20 of 20 functions match the original (REV0).

// (belongs to xGameFont.cpp)
inline void PrintWatermark()
{
    const basic_rect<F32> bounds = { 0, 0.05f, 0.95f, 1.5f * NSCREENY(xglobals->watermarkSize) };

    xtextbox tb = xtextbox::create(xfont::create(0, NSCREENX(xglobals->watermarkSize), NSCREENY(xglobals->watermarkSize), 0), bounds, k_XTEXTBOX_XJUSTIFY_RIGHT);
    tb.set_text(xglobals->watermark);

    xColor_tag color; xColorInit(color, 255, 255, 255, xglobals->watermarkAlpha);
    tb.font.color = color;
    xColor_tag dropcolor; xColorInit(dropcolor, 0, 0, 0, xglobals->watermarkAlpha);
    tb.font.shadowColor = dropcolor;
    tb.font.shadowOffsetX = 2.0f;
    tb.font.shadowOffsetY = 2.0f;
    tb.font.color = color;
    tb.bounds = bounds;
    tb.render();
}
// (belongs to xGameFont.cpp)
inline void xFontPrintTopText()
{
    if (xglobals->FlashWIP)
        PrintWIPText();
    if (xglobals->watermark[0])
        PrintWatermark();
}

inline int zGameLoopContinue()
{
    if (gGameMode == eGameMode_Game)
        return gGameState == eGameState_Play || gGameState == eGameState_GameOver || gGameState == eGameState_GameStats || gGameState == eGameState_SceneSwitch;

    return TRUE;
}

// 0x80203880, size 0x1B0, line 469
bool zGameInit_Guts(unsigned int theSceneID, const char *fullSceneName)
{
    static eInitGuts_Stage curStage = eInitGuts_First;

    switch (curStage)
    {
    case eInitGuts_First:
        xRumble::Manager::Get().Reset();
        curStage = eInitGuts_Init;

    case eInitGuts_Init:
    {
        bool sceneIsInit;
        if (g_hiphopReloadHIP) sceneIsInit = zSceneInit(theSceneID, 1, fullSceneName); else sceneIsInit = zSceneInit(theSceneID, 0, fullSceneName);

        if (!sceneIsInit)
            return false;

        g_hiphopReloadHIP = FALSE;
        g_hiphopForcePortal = FALSE;

        zGameInitPlayer(theSceneID);

        zViewportSceneEnter(*globals.sceneCur);

        zEventSpy::BuildSpyList(globals.sceneCur);

        for (int i = 0; i < xglobals->players.size(); i++)
        {
            xglobals->players[i]->SceneEnter(globals.sceneCur);
        }

        curStage = eInitGuts_LoadData;
        return false;
    }

    default:
    {
        g_saveData.Update(0.0f);
        int curRequest = g_saveData.curRequest;
        if (curRequest == 0 || curRequest == 11)
        {
            curStage = eInitGuts_First;
            return true;
        }
        break;
    }
    }

    return false;
}

// 0x80203A30, size 0x1F4, line 553
bool zGameInit(unsigned int theSceneID, const char *fullSceneName)
{
    xColorInit(sFadeColor, 0, 0, 0, 255);
    xColorInit(black, 0, 0, 0, 255);
    xColorInit(clear, 0, 0, 0, 0);

    static bool firstRun = true;
    if (firstRun)
    {
        zSceneStartLoadingScreen();

        for (int i = 0; i < xglobals->players.size(); i++)
        {
            if (xglobals->players[i])
                xglobals->players[i]->ResetStats();
        }

        globals.LoadingScene = true;
        firstRun = false;

        g_saveData.Init();
    }

    if (!zGameInit_Guts(theSceneID, fullSceneName))
        return false;

    gOneLinerSystem.InitEventOneLiner();

    zFXRibbonPoolInit();

    globals.LoadingScene = false;
    firstRun = true;

    zGameNS::simpleObjectTID = GetAssetTypeIndex(eBaseTypeStatic);
    zGameNS::floatingCollectibleTID = GetAssetTypeIndex(eBaseTypeFloatingCollectible);
    zGameNS::pointJumpTID = GetAssetTypeIndex(eBaseTypePointJump);
    zGameNS::pipeTID = GetAssetTypeIndex(eBaseTypePipe);
    zGameNS::tightropeTID = GetAssetTypeIndex(eBaseTypeTightrope);
    zGameNS::carryableObjectTID = GetAssetTypeIndex(eBaseTypeCarryableObject);
    zGameNS::triggerTID = GetAssetTypeIndex(eBaseTypeTrigger);
    zGameNS::soundEntityTID = GetAssetTypeIndex(eBaseTypeSoundFX);
    zGameNS::missionTID = GetAssetTypeIndex(eBaseTypeMission);

    return true;
}

// 0x80203C30, size 0x8C, line 639
void zGameExit()
{
    zGameExtras_SceneExit();

    xRumble::Manager::Get().Reset();
    g_saveData.Destroy();

    zViewportSceneExit();

    if (g_hiphopReloadHIP)
        zSceneExit(1);
    else
        zSceneExit(0);
}

// 0x80203CC0, size 0x3CC, line 703
bool zGameSetup()
{
    switch (gameSetupState)
    {
    case eGameSetupInit:
        globals.beforeFirstFrame = true;

        static bool threadInProgress;
        threadInProgress = true;
        zSoundAsset_Fix();
        zSoundAsset_Preload_Start();
        gameSetupState = ePreloadingSound;

    case ePreloadingSound:
        if (threadInProgress && !zSoundAsset_Preload_Step())
        {
            gNGLoadingScreen.Step();
            return false;
        }
        threadInProgress = false;
        if (OSWii::IsShutdownInProgress())
        {
            return false;
        }

        gNGLoadingScreen.Stop();

        zSceneSetup();

        gNGLoadingScreen.Cleanup();

        zJSPExtraData::ShowAllAssociatedGroups(false);

        if (!globals.clearXSerializer)
            zSceneLoad(globals.sceneCur, false);

        xSkyDome_Setup();

        zGameResetPlayerToSceneStart();

        zSceneStoreCheckPoint(0);

        zSoundAsset_Fix();

        zSoundModule::UnPauseMaster();

        zSoundModule::SoundCategorySetVolume("SFX", 0.0f);
        zSoundModule::SoundCategorySetMute("master", false);
        GlobalGetSoundModule()->SoundCategorySetFadeUpTime("SFX", 3.0f);

        World::ScaleformBlobEntity::LoadTextures();

        zSceneForAllBase(zDispatcher_preScenePrepare, eBaseTypeDispatcher, NULL);

        zEntEventAll(NULL, 0, eEventSceneBegin, NULL);

        zEntEventAll(NULL, 0, eEventRoomBegin, NULL);

        zEntEventAll(NULL, 0, eEventSceneEnter, NULL);

        if (gLevelChanged)
        {
            zEntEventAll(NULL, 0, eEventLevelBegin, NULL);
        }

        if (globals.updateMgr)
        {
            xUpdateCull_Update(globals.updateMgr, 100);
        }

        zGameExtras_SceneInit();

        zGameResetPlayerToSceneStart();

        zViewportSceneSetup();

        zSceneStoreCheckPoint(0);

        globals.beforeFirstFrame = false;

        gameSetupState = eGameSetupInit;
    }

    return true;
}

// 0x80204090, size 0x90, line 942
void zGameLoopStartup()
{
    ostrich_delay = 10;

    if (globals.timeGameAfterPortal)
    {
        globals.lastGameTick = System::GetBaseTime().GetTicks();
        globals.timingGame = true;
    }
    zGameStateSwitch(eGameState_Play);

    numResets = 0;
    gSceneFrameCount = 0;
    globals.fmvJustFinished = false;
}

// 0x80204120, size 0xD24, line 999
UnloadSceneEnum zGameLoopBody()
{
    if (globals.needAutoSave && g_saveData.curRequest == 0)
    {
        zSceneSaveGameIfPossible();
        globals.needAutoSave = false;
    }

    g_saveData.Update(0.0f);

    sTimeCurrent = System::GetStartupTime();
    sTimeElapsed = Globals::dt;

    if (PerfDisplay::IsSuperSlowOn()) sTimeElapsed = 1e-6f;
    if (PerfDisplay::FrameSkip())
    {
        static int frameCount = 0;
        if (PerfDisplay::FrameSkip() > ++frameCount)
            sTimeElapsed = 1e-6f;
        else
            frameCount = 0;
    }
    PerfAnalyzer::StopFrameTime();
    PerfAnalyzer::StartFrameTime();

    gRealTimeElapsed = sTimeElapsed;

    sTimeElapsed = CLAMP(sTimeElapsed, 1e-5f, 0.1f);

    if (globals.fmvJustFinished)
    {
        globals.fmvJustFinished = false;
        sTimeElapsed = 1.0f / 60.0f;
    }

    if (globals.runningCinematic)
    {
        sTimeElapsed *= globals.runningCinematic->GetWantedGameTimeMultiplier();
    }

    if (globals.slowdown && !zGameIsPaused())
        sTimeElapsed /= 1 << globals.slowdown;

    t0 = t1;
    t1 = System::GetStartupTime();

    gloop_time += t1 - t0;
    gloop_ct++;
    gloop_time_secs = gloop_time.GetSeconds() / gloop_ct;
    gloop_net_time_secs = (gloop_time - gwait_time).GetSeconds() / gloop_ct;

    zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();

    for (unsigned int trcPort = 0; trcPort < 4; trcPort++)
    {
        xTRCUpdate(trcPort);
    }

    iFMV_Stop();

    if (globals.settings.AttractModeDuringGameplay)
    {
        static float sAttractMode_timer = globals.settings.AttractModeDuringGameplay;

        if (!zUIMgrGetScreenLetterBox())
            sAttractMode_timer -= sTimeElapsed;

        for (unsigned int i = 0; i < 4; i++)
        {
            zPlayerInput *pad = zPlayerInputNS::GetPadAtGamePort(i);
            bool padActive = xTRCPadIsPort(i, (_tagTRCState)3);
            bool anyMotion = (pad->On((zPlayerInputNS::Action)106, true, true) || pad->GetStickOffset(0, (zPlayerInputNS::PadType)2).x || pad->GetStickOffset(0, (zPlayerInputNS::PadType)2).y || pad->GetStickOffset(1, (zPlayerInputNS::PadType)2).x || pad->GetStickOffset(1, (zPlayerInputNS::PadType)2).y) ? true : false;
            if (padActive && anyMotion)
                sAttractMode_timer = globals.settings.AttractModeDuringGameplay;
        }

        if (sAttractMode_timer < 0.0f)
        {
            for (unsigned int i = 0; i < 4; i++)
            {
                if (xTRCPadIsPort(i, (_tagTRCState)3))
                {
                    xTRCPadSetStatePadPort(i, (_tagTRCState)2);
                }

                if (xTRCPadIsPort(i, (_tagTRCState)1))
                {
                    xTRCPadSetStatePadPort(i, (_tagTRCState)0);
                    xTRCPadSetPadStatePort(i, (_tagTRCPadState)0);
                }

                if (xTRCPadGetPadStatePort(i) == (_tagTRCPadState)2)
                {
                    if (xTRCPadIsPort(i, (_tagTRCState)2))
                    {
                        xTRCPadSetPadStatePort(i, (_tagTRCPadState)1);
                    }
                    else
                    {
                        ((void)0);
                    }
                }
            }
            xTRCReset();

            globals.firstStartPressed = false;
            globals.sceneCur->pendingPortal.Clear();
            zUISetPauseType((Sext::ePauseType)4);
            EventActionDispatcher_SetGameState params;
            params.param0 = eGameState_Exit;
            zGameStateSwitchEvent(eEventDispatcher_SetGameState, (Sext::EventAny *)&params);
            xTextureManager::Get().FreeMemory();
            sAttractMode_timer = globals.settings.AttractModeDuringGameplay;
        }
    }

    globals.update_dt = *(volatile float *)&sTimeElapsed; // (volatile: the original reads it again for the next call)

    zGameExtras_SceneUpdate(sTimeElapsed);

    int isPaused = zGameIsPaused();

    zSceneUpdate(sTimeElapsed);

    if (!isPaused)
    {
        for (int i = 0; i < xglobals->players.size(); i++)
        {
            xglobals->players[i]->update(xglobals->players[i], globals.sceneCur, sTimeElapsed);
        }

        zPlayerLocationPlatformConnector::UpdateAll(sTimeElapsed);
    }

    zModule::Mgr_PostPlayerTimestep(sTimeElapsed);

    if (!isPaused)
    {
        zCombatSystemUpdate(sTimeElapsed);

        gBombManager.UpdateInUpdate();

        xHavok_UpdateSimWorld(sTimeElapsed);

        gBombManager.UpdateInHavok();
    }

    zModule::Mgr_PostPhysicsTimestep(sTimeElapsed);

    for (int i = 0; i < xglobals->players.size(); i++)
    {
        if (!xglobals->players[i]->playerInput->isDisabled)
            xRumble::Manager::Get().Update(xglobals->players[i]->playerInput, xglobals->players[i]->frame->mat.pos, sTimeElapsed, gGameMode == eGameMode_Pause || gGameMode == eGameMode_Save);
    }

    if (!isPaused)
    {
        zViewportUpdate(sTimeElapsed);
    }
    else zViewportGetCamera(0)->camGroup.RefreshRawCamera(false);

    if (!isPaused)
        zScene_UpdateFlyToInterface(sTimeElapsed);

    zLensFlareSpawnPt::UpdateAll(sTimeElapsed);

    w0 = System::GetStartupTime();

    xParticleBatchPreRender();
    zObjectSystemsRender();

    w1 = System::GetStartupTime();
    gwait_time += w1 - w0;
    gwait_time_secs = gwait_time.GetSeconds() / gloop_ct;

    xFontPrintTopText();

    xDebugUpdate();

    bool shouldSwitchScene = zGameUpdateMode();
    gFrameCount++;
    gSceneFrameCount++;

    if (ostrich_delay > 0)
    {
        ostrich_delay--;
    }
    else
    {
        zGameSetOstrich((_GameOstrich)2);
    }

    zUIMgrRender();

    if (!zGameIsPaused() && gExitAfterPause)
    {
        EventActionDispatcher_SetGameState params;
        params.param0 = eGameState_Exit;
        zGameStateSwitchEvent(eEventDispatcher_SetGameState, (Sext::EventAny *)&params);
        gExitAfterPause = false;
    }

    PerfDisplay::RenderStats();

    if (!zGameLoopContinue())
        return (UnloadSceneEnum)2;

    return shouldSwitchScene ? (UnloadSceneEnum)1 : (UnloadSceneEnum)0;
}

// 0x80204E90, size 0x4, line 2118
void zGameLoopShutdown()
{
}

// 0x80204EA0, size 0x88, line 2130
int zGameIsPaused()
{
    switch (gGameMode)
    {
    case eGameMode_Pause:
        return TRUE;
        break;
    case eGameMode_Save:
        return TRUE;
        break;
    case eGameMode_Title:
        return TRUE;
        break;
    case eGameMode_Load:
        return TRUE;
        break;
    case eGameMode_Intro:
        return FALSE;
        break;
    case eGameMode_Boot:
        return TRUE;
        break;
    default:
        return globals.runningCinematic != 0;
        break;
    }
}

// 0x80204F30, size 0xD0, line 2241
void zGamePauseIfPossible(ePauseState state)
{
    if (zGameGetOstrich() == 2) {
        if (zMenuRunning() || zScaleform::portalling) {
            return;
        }
        if (zGameModeGet() == 6 || zGameModeGet() == 4) {
            return;
        }
        if (zUIGetPauseType() != 2) {
            if (zUIGetPauseType() != 3) {
                zUISetPauseType((Sext::ePauseType)0);
            }
        }
        if (gGameMode != 7 && !zScaleform::portalling) {
            zUIMgrSetScreenLetterBox(false);
            zGameModeSwitch((eGameMode)7);
            zGameStateSwitch(state);
            xRumble::Manager::Get().StopRumbling();
        }
    }
}

// 0x80205000, size 0x230, line 2288
bool zGameUpdateMode()
{
    if (gGameMode == eGameMode_Game)
    {
        switch (gGameState)
        {
        case eGameState_Play:
        {
            iTimeGameAdvance(sTimeElapsed);

            int startidx = 0;
            while (xTRCPadFindFirstPadState(startidx, (_tagTRCPadState)1))
            {
                zPlayerInput *pad;
                int port = xTRCPadGetPadPort(startidx);
                _tagTRCState state = xTRCPadGetStateIdx(startidx);
                pad = zPlayerInputNS::GetPadAtGamePort(port);

                if ((bool)zUIGetTimer() == false && pad->Pressed((zPlayerInputNS::Action)13, false, true))
                {
                    ((void)0);
                }
                startidx++;
            }

            break;
        }

        case eGameState_SceneSwitch:
        {
            zPortalPending *pendingPortal = &globals.sceneCur->pendingPortal;
            unsigned int nextSceneID = pendingPortal->GetSceneID();
            const char *nextScenePath = pendingPortal->GetScenePath();

            sPlayerMarkerStartID[0] = 0;

            sPlayerMarkerStartTotal = pendingPortal->GetDirectionIDCount();

            for (unsigned int directionIdx = 0; directionIdx < sPlayerMarkerStartTotal; directionIdx++)
            {
                sPlayerMarkerStartID[directionIdx] = pendingPortal->GetDirectionID(directionIdx);
            }

            zMainSetNextScene(nextSceneID, nextScenePath);
            return true;
        }

        case eGameState_LoseChance:
            zSceneReset();

            zGameStateSwitch(eGameState_Play);
            break;

        case eGameState_GameOver:
            if (sGameOverTimer == 0.0f)
            {
                sGameOverTimer = 5.0f;
                break;
            }

            sGameOverTimer -= sTimeElapsed;
            xprintf("GAME OVER (%f secs)\n", sGameOverTimer);
            if (sGameOverTimer <= 0.0f)
            {
                sGameOverTimer = 0.0f;
                zGameStateSwitch(eGameState_Exit);
            }

            break;

        case eGameState_Exit:
            sGameOverTimer = 0.0f;
            break;
        }
    }

    return false;
}

// 0x80205230, size 0x4, line 2600
void zGameScreenTransitionBegin()
{
}

// 0x80205240, size 0x64, line 2604
void zGameScreenTransitionUpdate(float percentComplete, char *msg)
{
    if (globals.asyncLoadingScreen)
        return;
    if (zMenuIsFirstBoot())
        return;

    zGameScreenTransitionUpdate(percentComplete, msg, NULL);
}

// 0x802052B0, size 0x64, line 2618
void zGameScreenTransitionUpdate(float percentComplete, char *msg, unsigned char *rgba)
{
    if (globals.asyncLoadingScreen)
        return;
    if (zMenuIsFirstBoot())
        return;

    unsigned char back_col[4] = { 0, 0, 0, 255 };

    if (rgba)
    {
        back_col[0] = rgba[0];
        back_col[1] = rgba[1];
        back_col[2] = rgba[2];
        back_col[3] = rgba[3];
    }

    zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();
    for (int i = 0; i < 4; i++)
        xTRCUpdate(i);
}

// 0x80205320, size 0x4, line 2653
void zGameScreenTransitionEnd()
{
}

// 0x80205330, size 0x12C, line 2658
static inline zPlayer *zGameInitPlayer_inl1(zPlayerContainer *t2, int t3) {
    return t2->playerArray[t3];
}

// 0x80205330, size 0x12C, line 2658
void zGameInitPlayer(unsigned int a0)
{
    int d__ __attribute__((aligned(16)));
    (void)d__;
    int j = 0;
    unsigned int size;
    int t1 = xSTAssetCountByType(0x49840000);
    xEntAsset *playerAssets[4];
    memset(playerAssets, 0, 16);
    for (int i = 0; i < t1; i++) {
        xEntAsset *asset = (xEntAsset *)xSTFindAssetByType(0x49840000, i, 0);
        asset->baseType = 0x49840000;
        playerAssets[*(int *)((char *)asset + 0x108) - 1] = asset;
    }
    for (; j < t1; j++) {
    }
    for (int t6 = 0; t6 < t1; t6++) {
        xEntAsset *inAsset = playerAssets[t6];
        inAsset->modelInstance.modelPrototypeID = ((xEntAsset *)xSTFindAsset(zPlayerResourcesGetCharacterAssetID(globals.playerTag[t6], t6), &size))->id;
        zGameInitPlayer_inl1(&xglobals->players, t6)->lorezModelID = 0;
        zPlayerContainer *players2 = &xglobals->players;
        players2->playerArray[t6]->Init(inAsset);
        zPlayerReset(zGameInitPlayer_inl1(&xglobals->players, t6));
    }
}

// 0x80205460, size 0x4, line 2709
void zGameSetupPlayer()
{
    zGameResetPlayerToSceneStart();
}

// 0x80205470, size 0x248, line 2722
void zGameResetPlayerToSceneStart()
{
    if (sPlayerMarkerStartID[0] != 0)
    {
        zDirection *portalDestination[4] = { NULL };
        for (unsigned int i = 0; i < sPlayerMarkerStartTotal; i++)
            portalDestination[i] = (zDirection *)zSceneFindObject(sPlayerMarkerStartID[i]);

        unsigned int min = xglobals->players.size();

        if (sPlayerMarkerStartTotal < min) min = sPlayerMarkerStartTotal;

        for (unsigned int i = 0; i < min; i++)
        {
            if (portalDestination[i])
            {

                xEntFrame *frame = xglobals->players[i]->frame;
                portalDestination[i]->GetLocation(&frame->mat.pos);
                frame->rot.angle = portalDestination[i]->GetYaw();
                frame->rot.axis = xVec3::m_UnitAxisY;
                xMat3x3Euler(&xglobals->players[i]->frame->mat, frame->rot.angle, 0.0f, 0.0f);
                xMat4x3Copy(&xglobals->players[i]->model->Mat, &frame->mat);
            }
        }

        for (int i = 0; i < 4; i++)
            sPlayerMarkerStartID[i] = 0;
    }
}

// 0x802056C0, size 0x60, line 4239
xBase *GetMissionCompleteInfoInternal(xBase *b, zScene *s, void *userdata)
{
    if ((unsigned int)*(int *)((char *)*(int *)((char *)b + 0x20) + 0x2c) == 1) {
        *(int *)((char *)userdata + 0xc) = *(int *)((char *)userdata + 0xc) + 1;
        if (*(int *)((char *)b + 0x38) != 2) {
            return b;
        }
        *(int *)((char *)userdata + 0x8) = *(int *)((char *)userdata + 0x8) + 1;
        return b;
    } else {
        *(int *)((char *)userdata + 0x4) = *(int *)((char *)userdata + 0x4) + 1;
        if (*(int *)((char *)b + 0x38) != 2) {
            return b;
        }
        *(int *)userdata = *(int *)userdata + 1;
        return b;
    }
}

// 0x80205720, size 0x16C, line 4306
static inline unsigned int zGamePercentComplete_inl1(int t1, unsigned short t2, unsigned int t3, unsigned int t4, MissionCompleteInfo &t5, unsigned int t6, unsigned int t7) {
    unsigned int v2;
    if (!t2) {
        v2 = 1;
    } else {
        v2 = t5.totalColonyMissions;
    }
    t5.totalColonyMissions = v2;
    unsigned int v3 = t7 > 1 ? t7 : 1;
    if (1 < t6) {
        t7 = t6;
    } else {
        t7 = 1;
    }
    unsigned int t8 = t7 * (v3 * 80 * (t5.completeStoryMissions + t5.completeColonyMissions) + ((t4 * (t5.totalStoryMissions + t5.totalColonyMissions) << 4) - t4 * (unsigned int)(t5.totalStoryMissions + t5.totalColonyMissions)));
    unsigned int t9 = (unsigned int)(t5.totalStoryMissions + t5.totalColonyMissions);
    return (t6 = t8 + v3 * (t5.totalStoryMissions + t5.totalColonyMissions) * (t1 + t3)) / (t9 * v3 * t7);
}

// 0x80205720, size 0x16C, line 4306
unsigned int zGamePercentComplete()
{
    MissionCompleteInfo missionInfo;
    missionInfo.totalStoryMissions = missionInfo.completeStoryMissions = 0;
    missionInfo.completeColonyMissions = 0;
    missionInfo.totalColonyMissions = 0;
    unsigned int completeIngredients = 0;
    unsigned int totalIngredients = 0;
    unsigned int completeCharms = 0;
    unsigned int totalCharms = 0;
    zSceneForAllBase(GetMissionCompleteInfoInternal, zGameNS::missionTID, &missionInfo);
    zCommonPlayer *player = (zCommonPlayer *)(&xglobals->players)->playerArray[0];
    if (player) {
        totalIngredients = (unsigned int)g_HackIngredientUIDs;
        unsigned int i = 0;
        for (; i < 36; i++, totalIngredients += 4) {
            if (!((xCounter *)zSceneFindObject((unsigned long long)(unsigned int)*(int *)totalIngredients))->count) {
                continue;
            }
            completeIngredients++;
        }
        totalIngredients = 36;
        completeCharms = player->inventory.GetAllCharmsCollected();
        totalCharms = player->inventory.GetAllCharmsTotal();
    }
    xCounter *counter;
    counter = (xCounter *)missionInfo.totalStoryMissions > (xCounter *)1 ? (xCounter *)missionInfo.totalStoryMissions : (xCounter *)0x1;
    missionInfo.totalStoryMissions = (unsigned int)counter;
    return zGamePercentComplete_inl1(completeCharms << 2, missionInfo.totalColonyMissions > 1, completeCharms, completeIngredients, missionInfo, totalCharms, totalIngredients);
}

// 0x80205890, size 0x94, line 4387
bool zGameCheckAllComplete(bool sendMessage)
{
    int raw_cnt2;
    int v1;
    int i;
    if (zGamePercentComplete() == 100) {
        if (sendMessage) {
            raw_cnt2 = g_zdsp_depot.raw_cnt;
            i = 0;
            v1 = 0;
            while (i < raw_cnt2) {
                zEntEvent(0, 0, (xBase *)((char *)g_zdsp_depot.raw_pool + v1), 0x368bbe25, 0, (ForceEvent)1);
                v1 += 48;
                i++;
            }
        }
        return true;
    }
    return false;
}
