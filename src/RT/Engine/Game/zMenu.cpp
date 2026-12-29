// zMenu.cpp: written by hand, 5 of 5 functions match the original (REV0).

#define ATTRACTMODE_WAITTIME 45.0f

inline void zMenuDecrementIdleTimer()
{
    sAttractMode_timer -= time_elapsed;
    sOneLiner_timer -= time_elapsed;
}

inline void zMenuResetIdleTimer()
{
    sAttractMode_timer = ATTRACTMODE_WAITTIME;
    sOneLiner_timer = ONELINER_WAITTIME;
}

inline void zMenuFirstBootSet(int firstBoot) { sFirstBoot = firstBoot; }

inline bool zMenuLoopContinue()
{
    return gGameMode != eGameMode_Game;
}

inline unsigned int zMenuUpdateMode()
{
    unsigned int retVal = 0;

    if (gGameMode == eGameMode_Load)
    {
        float elapsed = System::GetStartupTime().GetSeconds() - time_last;
        time_last = elapsed + System::GetStartupTime().GetSeconds();
    }
    else if (gGameMode == eGameMode_Save)
    {
    }
    else
        retVal = globals.sceneStartID;

    return retVal;
}

// 0x800ECE30, size 0xC, line 116
int zMenuRunning()
{
    return sInMenu;
}

// 0x800ECE40, size 0x2B8, line 220
bool zMenuSetup()
{
    static bool firstRun = true;
    static bool threadInProgress = false;
    if (firstRun)
    {
        zSoundAsset_Fix();
        threadInProgress = true;
        zSoundAsset_Preload_Start();
        firstRun = false;
    }
    if (threadInProgress && !zSoundAsset_Preload_Step())
    {
        return false;
    }
    threadInProgress = false;
    if (OSWii::IsShutdownInProgress())
    {
        return false;
    }

    zMenuResetIdleTimer();

    sAllowAttract = false;

    gNGLoadingScreen.Stop();

    zUISetPauseType((Sext::ePauseType)4);
    zScaleform::ResetActivePlayers();
    zSceneSetup();

    Graphics::SceneGraph::ToggleRendering(false);

    zGameSetupPlayer();

    gNGLoadingScreen.Cleanup();

    int i;
    for (i = 0; i < xglobals->players.size(); i++)
    {
        xAnimPlaySetState(xglobals->players[i]->model->Anim->Single, xAnimTableGetState(xglobals->players[i]->model->Anim->Table, "Menu01"), 0.0f);
        zEntEvent(NULL, 0, xglobals->players[i], eEventInvisible, NULL, FE_NO);
    }

    zViewportReset();

    xSkyDome_Setup();

    World::ScaleformBlobEntity::LoadTextures();

    zEntEventAll(NULL, 0, eEventSceneBegin, NULL);

    zEntEventAll(NULL, 0, eEventRoomBegin, NULL);

    if (globals.updateMgr)
        xUpdateCull_Update(globals.updateMgr, 100);

    for (i = 0; i < xglobals->players.size(); i++)
    {
        zEntEvent(NULL, 0, xglobals->players[i], eEventControlOff, NULL, FE_NO);
        ((zCommonPlayer *)xglobals->players[i])->DisableGravity(true);
    }

    if (IsSubSetOfLanguage(xSTGetLocalizationEnum(), 18))
    {
        Sext::UI_Text *asset = (Sext::UI_Text *)xUIDMgrFindAsset(xStrHash("UI CREATESAVE TEXT"), NULL);
        if (asset && asset->fontSizeW == 16)
        {
            asset->fontSizeW = 21;
            asset->fontSizeH = 21;
            asset->fontSpacingX = 21;
            asset->fontSpacingY = 21;
        }
    }

    zSoundModule::SoundCategorySetMute("master", false);

    firstRun = true;
    return true;
}

// 0x800ED100, size 0x6A4, line 346
unsigned int zMenuLoop(int force_draw_black, const char *&nextScenePath)
{
    static bool firstRun = true;
    static int ostrich_delay = 10;
    static unsigned int nextSceneID = 0;
    static unsigned int attractsPlayed = 0;

    nextScenePath = NULL;

    if (globals.needAutoSave && g_saveData.curRequest == 0)
    {
        zSceneSaveGameIfPossible();
        globals.needAutoSave = false;
    }

    if (firstRun)
    {
        time_last = System::GetStartupTime().GetSeconds() - SECS_PER_VBLANK;

        g_flg_chEnabled = 0;

        firstRun = false;

        nextSceneID = 0;
        attractsPlayed = 0;
        ostrich_delay = 10;
    }

    g_saveData.Update(0.0f);

    if (gGameMode == eGameMode_Intro)
    {
        int ss = gGameState;
        switch (ss)
        {
        case eIntroState_Sony:
            zGameStateSwitch(eIntroState_License);
            break;

        case eIntroState_License:
            holdTmr = 10.0f;
            zGameModeSwitch(eGameMode_Title);
            zGameStateSwitch(1);
            break;
        }
    }

    time_current = System::GetStartupTime().GetSeconds();
    time_elapsed = time_current - time_last;

    if (time_elapsed < 0.0f)
    {
        time_elapsed = SECS_PER_VBLANK;
    }

    if (gGameMode == eGameMode_Title)
    {
        zMenuDecrementIdleTimer();
        if (sAllowAttract && !globals.noMovies && sAttractMode_timer < 0.0f)
        {
            zGameStateSwitch(1);
            zMenuResetIdleTimer();
        }
        if (sOneLiner_timer < 0.0f)
        {
            sOneLiner_timer = ONELINER_WAITTIME;
            ONELINER_WAITTIME = xrand_RandomFloatRange(ATTRACTMODE_WAITTIME * 0.5f, ATTRACTMODE_WAITTIME - 12.0f);
            ONELINER_WAITTIME = CLAMP(ONELINER_WAITTIME, 10.0f, ATTRACTMODE_WAITTIME);
        }

        if (gGameState == 1 && !globals.firstStartPressed)
        {
            if (sFirstBoot)
            {
                zMenuFirstBootSet(FALSE);
            }
            else
            {
                attractsPlayed++;
            }

            if (attractsPlayed >= 1)
            {
                attractsPlayed = 0;

                zGameStateSwitch(0);
            }
            else
            {
                zGameStateSwitch(0);
            }

            sAttractMode_timer = ATTRACTMODE_WAITTIME;
        }

        int startidx = 0;
        while (xTRCPadFindFirst(startidx, (_tagTRCState)3))
        {
            int port = xTRCPadGetPadPort(startidx);
            if (zPlayerInputNS::GetPadAtGamePort(port)->Pressed((zPlayerInputNS::Action)106, true, true))
            {
                zMenuResetIdleTimer();
                break;
            }
            startidx++;
        }
    }
    time_last = time_current;

    zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();

    for (int i = 0; i < 4; i++)
        xTRCUpdate(i);

    int isPaused = zGameIsPaused();
    zSceneUpdate(time_elapsed);

    for (int i = 0; i < xglobals->players.size(); i++)
    {
        if (!xglobals->players[i]->playerInput->isDisabled)
            xRumble::Manager::Get().Update(xglobals->players[i]->playerInput, xglobals->players[i]->frame->mat.pos, time_elapsed, gGameMode == eGameMode_Pause || gGameMode == eGameMode_Save);
    }
    for (int i = 0; i < 4; i++)
    {
        if (xTRCPadGetPadStatePort(i) == (_tagTRCPadState)2)
            xRumble::Manager::Get().ClearRumbling(i);
    }

    if (!isPaused)
    {
        zViewportUpdate(time_elapsed);
    }

    zUIMgrRender();

    xDebugUpdate();

    {
        int startidx = 0;
        if (xTRCPadFindFirstPadState(startidx, (_tagTRCPadState)2))
        {
            zGamePauseIfPossible((ePauseState)0);
            xTRCPadDisplayMessage(startidx, (_tagTRCState)1);
        }
    }

    nextSceneID = zMenuUpdateMode();

    if (globals.sceneCur->pendingPortal.IsPending() && g_saveData.curRequest == 0)
    {
        if (gGameMode != eGameMode_Game)
            zGameModeSwitch(eGameMode_Game);
        zGameStateSwitch(0);
        nextSceneID = globals.sceneCur->pendingPortal.GetSceneID();
        nextScenePath = globals.sceneCur->pendingPortal.GetScenePath();
    }
    gFrameCount++;

    if (ostrich_delay > 0)
        ostrich_delay--;
    else
        gGameOstrich = (_GameOstrich)2;

    if (!zMenuLoopContinue())
    {
        firstRun = true;

        g_flg_chEnabled = 0;

        if (nextSceneID == IDTAG('U', 'T', '0', '1'))
        {
            float fmvTime = 0.0f;
        }

        return nextSceneID;
    }

    return 0;
}

// 0x800ED7B0, size 0xC, line 839
int zMenuIsFirstBoot()
{
    return sFirstBoot;
}

// 0x800ED7C0, size 0xC, line 864
void zMenuAllowAtract(bool allow)
{
    sAllowAttract = allow;
}
