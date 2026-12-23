// 0x800ECE30, size 0xC, line 116
int zMenuRunning() {
    return sInMenu;
}

#ifdef NON_MATCHING
// 0x800ECE40, size 0x2B8, line 220. Compiles, but does not match the original code.
bool zMenuSetup() {
    static bool firstRun = true;
    int t1 = (int)&Debug::quaternionFormatter + 0x20000;
    if (firstRun) {
        zSoundAsset_Fix();
        *(unsigned char *)((char *)t1 + 0x3eec) = 1;
        zSoundAsset_Preload_Start();
        firstRun = false;
    }
    if (*(unsigned char *)((char *)t1 + 0x3eec)) {
        if (!zSoundAsset_Preload_Step()) {
            return false;
        }
    }
    *(unsigned char *)((char *)t1 + 0x3eec) = 0;
    if (OSWii::IsShutdownInProgress()) {
        return false;
    }
    float t2 = ONELINER_WAITTIME;
    *(float *)((char *)t1 + 0x3ed4) = 45.0f;
    *(float *)((char *)t1 + 0x3ed8) = t2;
    *(unsigned char *)((char *)t1 + 0x3ee0) = 0;
    gNGLoadingScreen.Stop();
    zUISetPauseType((Sext::ePauseType)4);
    zScaleform::ResetActivePlayers();
    zSceneSetup();
    Graphics::SceneGraph::ToggleRendering(false);
    zGameSetupPlayer();
    gNGLoadingScreen.Cleanup();
    int i;
    i = 0;
    for (; i < xglobals->players.numPlayers; i++) {
        zPlayer *t3 = xglobals->players.playerArray[i];
        xAnimPlaySetState(t3->model->Anim->Single, xAnimTableGetState(t3->model->Anim->Table, "Menu01"), 0.0f);
        zEntEvent(xglobals->players.playerArray[i], 0xae72e9e5);
    }
    zViewportReset();
    xSkyDome_Setup();
    World::ScaleformBlobEntity::LoadTextures();
    zEntEventAll(0, 0, 0xd576ca21, 0);
    zEntEventAll(0, 0, 0xd9b20356, 0);
    if (*(int *)((char *)(t1 + 13512) + 0x304)) {
        xUpdateCull_Update((xUpdateCullMgr *)*(int *)((char *)(t1 + 13512) + 0x304), 100);
    }
    int v1 = 0;
    while (v1 < xglobals->players.numPlayers) {
        zEntEvent(xglobals->players.playerArray[v1], 0xde7babde);
        xglobals->players.playerArray[v1]->zPlayerFlags |= 16;
        v1++;
    }
    unsigned short t4 = xSTGetLocalizationEnum();
    bool v2;
    if (t4 == 18) {
        v2 = true;
    } else {
        v2 = (t4 & 1023) == 18;
    }
    if (v2) {
        unsigned int t5 = xStrHash("UI CREATESAVE TEXT");
        void *t6 = xUIDMgrFindAsset(t5, 0);
        if (t6 && ((Sext::UI_Text *)t6)->fontSizeW == 16) {
            ((Sext::UI_Text *)t6)->fontSizeW = 21;
            ((Sext::UI_Text *)t6)->fontSizeH = 21;
            ((Sext::UI_Text *)t6)->fontSpacingX = 21;
            ((Sext::UI_Text *)t6)->fontSpacingY = 21;
        }
    }
    zSoundModule::SoundCategorySetMute("master", false);
    firstRun = true;
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x800ED100, size 0x6A4, line 346. Compiles, but does not match the original code.
unsigned int zMenuLoop(int a0, const char *&nextScenePath) {
    static bool firstRun = true;
    static unsigned int nextSceneID;
    static unsigned int attractsPlayed;
    static int ostrich_delay = 10;
    nextScenePath = 0;
    if (globals.needAutoSave && !g_saveData.curRequest) {
        zSceneSaveGameIfPossible();
        globals.needAutoSave = false;
    }
    if (firstRun) {
        time_last = (float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks)) - SECS_PER_VBLANK;
        g_flg_chEnabled = 0;
        firstRun = false;
        nextSceneID = 0;
        attractsPlayed = 0;
        ostrich_delay = 10;
    }
    g_saveData.Update(0.0f);
    if (gGameMode == 1) {
        switch (gGameState) {
        case 0:
            zGameStateSwitch(3);
            break;
        case 3: {
            holdTmr = 10.0f;
            zGameModeSwitch((eGameMode)2);
            zGameStateSwitch(1);
            break;
        }
        }
    }
    time_current = (float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks));
    time_elapsed = (float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks)) - time_last;
    float v1;
    if ((float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks)) - time_last < 0.0f) {
        time_elapsed = SECS_PER_VBLANK;
        v1 = SECS_PER_VBLANK;
    } else {
        v1 = (float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks)) - time_last;
    }
    if (gGameMode == 2) {
        float t1 = sAttractMode_timer;
        float t2 = sOneLiner_timer;
        float t3 = t2 - (float)(double)v1;
        sAttractMode_timer -= (float)(double)v1;
        sOneLiner_timer = t3;
        int startidx_2;
        float fmvTime;
        if (sAllowAttract && !(int)globals.noMovies && sAttractMode_timer < 0.0f) {
            zGameStateSwitch(1);
            fmvTime = ONELINER_WAITTIME;
            float t4 = ONELINER_WAITTIME;
            sAttractMode_timer = 45.0f;
            sOneLiner_timer = t4;
        } else {
            fmvTime = t3;
        }
        if ((float)(double)fmvTime < 0.0f) {
            sOneLiner_timer = ONELINER_WAITTIME;
            float t5 = xrand_GenRandFloat();
            float v2 = 45.0f;
            if (t5 * 33.0f + (1.0f - t5) * 22.5f < v2) {
                v2 = t5 * 33.0f + (1.0f - t5) * 22.5f;
            }
            float v3;
            if (10.0f > v2) {
                v3 = 10.0f;
            } else {
                float v4;
                if (t5 * 33.0f + (1.0f - t5) * 22.5f < 45.0f) {
                    v4 = t5 * 33.0f + (1.0f - t5) * 22.5f;
                } else {
                    v4 = 45.0f;
                }
                v3 = v4;
            }
            ONELINER_WAITTIME = v3;
        }
        if (gGameState == 1 && !globals.firstStartPressed) {
            int t6 = sFirstBoot;
            if (t6) {
                sFirstBoot = 0;
            }
            if (!t6) {
                attractsPlayed++;
            }
            if (attractsPlayed >= 1) {
                attractsPlayed = 0;
                zGameStateSwitch(0);
            } else {
                zGameStateSwitch(0);
            }
            sAttractMode_timer = 45.0f;
        }
        startidx_2 = 0;
        while (xTRCPadFindFirst(startidx_2, (_tagTRCState)3)) {
            int t7 = startidx_2;
            int t8 = xTRCPadGetPadPort(t7);
            zPlayerInput *t9 = zPlayerInputNS::GetPadAtGamePort(t8);
            if (t9->Pressed((zPlayerInputNS::Action)106, true, true)) {
                sAttractMode_timer = 45.0f;
                sOneLiner_timer = ONELINER_WAITTIME;
                break;
            }
            startidx_2++;
        }
    }
    time_last = time_current;
    zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();
    int i = 0;
    for (; i < 4; i++) {
        xTRCUpdate(i);
    }
    int isPaused;
    int t10 = zGameIsPaused();
    zSceneUpdate(time_elapsed);
    int i_2 = 0;
    int v5;
    for (; i_2 < xglobals->players.numPlayers; i_2++) {
        if (!xglobals->players.playerArray[i_2]->playerInput->isDisabled) {
            isPaused = gGameMode;
            v5 = 1;
            switch (isPaused) {
            default: {
                v5 = 0;
                break;
            }
            }
            zPlayer *t11 = xglobals->players.playerArray[i_2];
            xRumble::Manager::Get()->Update(t11->playerInput, t11->frame->mat.pos, time_elapsed, v5);
        }
    }
    int i_3 = 0;
    for (; i_3 < 4; i_3++) {
        if (xTRCPadGetPadStatePort(i_3) == 2) {
            xRumble::Manager::Get()->ClearRumbling(i_3);
        }
    }
    if (!t10) {
        zViewportUpdate(time_elapsed);
    }
    zUIMgrRender();
    xDebugUpdate();
    int startidx;
    startidx = 0;
    if (xTRCPadFindFirstPadState(startidx, (_tagTRCPadState)2)) {
        zGamePauseIfPossible((ePauseState)0);
        xTRCPadDisplayMessage(startidx, (_tagTRCState)1);
    }
    eGameMode t12 = gGameMode;
    unsigned int v6 = 0;
    if (t12 == 4) {
        float t13 = (float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks)) - time_last;
        time_last = t13 + (float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks));
    } else if (t12 != 6) {
        v6 = globals.sceneStartID;
    }
    nextSceneID = v6;
    int v7 = 0;
    if (globals.sceneCur->pendingPortal.assetPortal || globals.sceneCur->pendingPortal.manualPortal) {
        v7 = 1;
    }
    if (v7 && !g_saveData.curRequest) {
        if (gGameMode != 11) {
            zGameModeSwitch((eGameMode)11);
        }
        zGameStateSwitch(0);
        nextSceneID = globals.sceneCur->pendingPortal.GetSceneID();
        nextScenePath = globals.sceneCur->pendingPortal.GetScenePath();
    }
    int t14 = ostrich_delay;
    gFrameCount++;
    if (t14 > 0) {
        ostrich_delay--;
    }
    if (!(t14 > 0)) {
        gGameOstrich = (_GameOstrich)2;
    }
    unsigned int v8;
    if (gGameMode == 11) {
        v8 = nextSceneID;
        firstRun = true;
        g_flg_chEnabled = 0;
        return v8;
    }
    v8 = 0;
    return v8;
}
#endif

// 0x800ED7B0, size 0xC, line 839
int zMenuIsFirstBoot() {
    return sFirstBoot;
}

// 0x800ED7C0, size 0xC, line 864
void zMenuAllowAtract(bool a0) {
    sAllowAttract = a0;
}
