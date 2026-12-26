#ifdef NON_MATCHING
// 0x80203880, size 0x1B0, line 469. Compiles, but does not match the original code.
bool zGameInit_Guts(unsigned int theSceneID, const char *fullSceneName) {
    static eInitGuts_Stage curStage;
    int v2;
    switch (curStage) {
    case (eInitGuts_Stage)0: {
        xRumble::Manager::Get()->Reset();
        curStage = (eInitGuts_Stage)1;
    }
    case (eInitGuts_Stage)1: {
        bool v1;
        if (g_hiphopReloadHIP) {
            bool t1 = zSceneInit(theSceneID, 1, fullSceneName);
            v1 = t1;
        } else {
            bool t2 = zSceneInit(theSceneID, 0, fullSceneName);
            v1 = t2;
        }
        if (!v1) {
            return false;
        }
        bool sceneIsInit;
        sceneIsInit = false;
        g_hiphopReloadHIP = sceneIsInit;
        g_hiphopForcePortal = sceneIsInit;
        zGameInitPlayer(theSceneID);
        zScene *t3 = globals.sceneCur;
        for (theSceneID = (unsigned int)zViewportNS::viewports, v2 = 0; v2 + 1 < 4; theSceneID += 1696, v2++) {
            ((zCam *)(theSceneID + 1096))->SceneEnter(*t3);
        }
        zEventSpy::BuildSpyList(globals.sceneCur);
        int i;
        i = 0;
        theSceneID = 0;
        for (; i < xglobals->players.numPlayers; i++) {
            ((VObj_1C_9_B5E0 *)*(int *)((char *)xglobals + theSceneID + 0x408))->f9(globals.sceneCur);
            theSceneID += 4;
        }
        curStage = (eInitGuts_Stage)2;
        return false;
    }
    default: {
        g_saveData.Update(0.0f);
        sSaveDataRequest curRequest = (sSaveDataRequest)g_saveData.curRequest;
        switch (curRequest) {
        case (sSaveDataRequest)0:
        case (sSaveDataRequest)11: {
            curStage = (eInitGuts_Stage)0;
            return true;
        }
        default:
            return false;
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80203A30, size 0x1F4, line 553. Compiles, but does not match the original code.
bool zGameInit(unsigned int theSceneID, const char *fullSceneName) {
int d__ __attribute__((aligned(16))); (void)d__;
    static bool firstRun = 1;
    bool t1 = firstRun;
    sFadeColor.rgbaU32 = 255;
    black.rgbaU32 = 255;
    *(int *)((char *)&jot_line_blocks + 0x5c3c) = 0;
    if (t1) {
        zSceneStartLoadingScreen();
        int v1;
        int i = 0;
        while (i < xglobals->players.numPlayers) {
            int t2 = *(int *)((char *)(v1 + i * 4) + 0x408);
            if (t2) {
                *(int *)((char *)t2 + 0x5bc) = 0;
                *(float *)((char *)t2 + 0x5c0) = 0.0f;
                *(float *)((char *)t2 + 0x5c4) = 0.0f;
                *(float *)((char *)t2 + 0x5c8) = 0.0f;
                *(float *)((char *)t2 + 0x5cc) = 0.0f;
                *(int *)((char *)t2 + 0x5d0) = 0;
                *(float *)((char *)t2 + 0x5d4) = 0.0f;
                *(int *)((char *)t2 + 0x5d8) = 0;
                *(int *)((char *)t2 + 0x5dc) = 0;
            }
            v1 = t2;
            i++;
        }
        globals.LoadingScene = true;
        firstRun = false;
        g_saveData.Init();
    }
    bool v2;
    if (!zGameInit_Guts(theSceneID, fullSceneName)) {
        v2 = false;
    } else {
        gOneLinerSystem.InitEventOneLiner();
        zFXRibbonPoolInit();
        globals.LoadingScene = false;
        firstRun = true;
        zGameNS::simpleObjectTID = GetAssetTypeIndex(0x49850000);
        zGameNS::floatingCollectibleTID = GetAssetTypeIndex(0x498e0000);
        zGameNS::pointJumpTID = GetAssetTypeIndex(0x49a00000);
        zGameNS::pipeTID = GetAssetTypeIndex(0x499d0000);
        zGameNS::tightropeTID = GetAssetTypeIndex(0x49814e00);
        zGameNS::carryableObjectTID = GetAssetTypeIndex(0x49815400);
        zGameNS::triggerTID = GetAssetTypeIndex(0x498b0000);
        zGameNS::soundEntityTID = GetAssetTypeIndex(0x49822000);
        zGameNS::missionTID = GetAssetTypeIndex(0x49818400);
        v2 = true;
    }
    return v2;
}
#endif

// 0x80203C30, size 0x8C, line 639
void zGameExit() {
    int v2;
    int t1;
    zViewport *v1;
    zGameExtras_SceneExit();
    xRumble::Manager::Get()->Reset();
    g_saveData.Destroy();
    v1 = zViewportNS::viewports;
    v2 = 0;
    do {
        v1->zcam.SceneExit();
        t1 = v2 + 1;
        v1 = (zViewport *)((char *)v1 + 0x6a0);
        v2 = t1;
    } while (v2 < 4);
    if (g_hiphopReloadHIP) {
        zSceneExit(1);
    } else {
        zSceneExit(0);
    }
}

#ifdef NON_MATCHING
// 0x80203CC0, size 0x3CC, line 703. Compiles, but does not match the original code.
static inline void zGameSetup_l1() {
    if (!gNGLoadingScreen.cleaned) {
        ((xVec3 *)&EngineOG::TheScreenTarget.backgroundColor)->assign(gNGLoadingScreen.oldBackgroundColor.r, gNGLoadingScreen.oldBackgroundColor.g, gNGLoadingScreen.oldBackgroundColor.b);
        EngineOG::TheScreenTarget.backgroundColor.a = gNGLoadingScreen.oldBackgroundColor.a;
        gNGLoadingScreen.cleaned = true;
    }
}
static inline void zGameSetup_l2() {
    zScene *t1 = globals.sceneCur;
    int v1;
    for (v1 = 0; (unsigned short)v1 < t1->num_base; v1++) {
        if (t1->base[v1 & 65535] && t1->base[v1 & 65535]->baseType != 0x49940000) {
            zEntEvent(t1->base[v1 & 65535], 0xd576ca21);
        }
    }
}
static inline void zGameSetup_l3() {
    zScene *t2 = globals.sceneCur;
    int v2;
    for (v2 = 0; (unsigned short)v2 < t2->num_base; v2++) {
        if (t2->base[v2 & 65535] && t2->base[v2 & 65535]->baseType != 0x49940000) {
            zEntEvent(t2->base[v2 & 65535], 0xd9b20356);
        }
    }
}
static inline void zGameSetup_l4() {
    zScene *t3 = globals.sceneCur;
    int v3;
    for (v3 = 0; (unsigned short)v3 < t3->num_base; v3++) {
        if (t3->base[v3 & 65535] && t3->base[v3 & 65535]->baseType != 0x49940000) {
            zEntEvent(t3->base[v3 & 65535], 0xb580cf4);
        }
    }
}
static inline void zGameSetup_l5() {
    zScene *t4 = globals.sceneCur;
    int v4;
    for (v4 = 0; (unsigned short)v4 < t4->num_base; v4++) {
        if (t4->base[v4 & 65535] && t4->base[v4 & 65535]->baseType != 0x49940000) {
            zEntEvent(t4->base[v4 & 65535], 0xb0d341ed);
        }
    }
}
static inline void zGameSetup_l6() {
    int v5;
    for (v5 = 0; v5 + 1 < 4; v5++) {
        zViewportNS::viewports[v5].zcam.zCamSceneSetup();
    }
    zCamPoolBase::StopAllPools();
}
bool zGameSetup() {
    static bool threadInProgress;
    switch (gameSetupState) {
    case (eGameSetupState)0: {
        globals.beforeFirstFrame = true;
        threadInProgress = true;
        zSoundAsset_Fix();
        zSoundAsset_Preload_Start();
        gameSetupState = (eGameSetupState)1;
    }
    case (eGameSetupState)1: {
        if (threadInProgress) {
            if (!zSoundAsset_Preload_Step()) {
                gNGLoadingScreen.Step();
                return false;
            }
        }
        threadInProgress = false;
        if (OSWii::IsShutdownInProgress()) {
            return false;
        }
        gNGLoadingScreen.Stop();
        zSceneSetup();
        zGameSetup_l1();
        zJSPExtraData::ShowAllAssociatedGroups(false);
        if (!globals.clearXSerializer) {
            zSceneLoad(globals.sceneCur, false);
        }
        xSkyDome_Setup();
        zGameResetPlayerToSceneStart();
        zSceneStoreCheckPoint(0x0ULL);
        zSoundAsset_Fix();
        zSoundModule::UnPauseMaster();
        zSoundModule::SoundCategorySetVolume("SFX", 0.0f);
        zSoundModule::SoundCategorySetMute("master", false);
        GlobalGetSoundModule()->SoundCategorySetFadeUpTime("SFX", 3.0f);
        World::ScaleformBlobEntity::LoadTextures();
        zSceneForAllBase(zDispatcher_preScenePrepare, 0x49a10000, 0);
        zGameSetup_l2();
        zGameSetup_l3();
        zGameSetup_l4();
        if ((int)gLevelChanged) {
            zGameSetup_l5();
        }
        if (globals.updateMgr) {
            xUpdateCull_Update(globals.updateMgr, 100);
        }
        zGameExtras_SceneInit();
        zGameResetPlayerToSceneStart();
        zGameSetup_l6();
        zSceneStoreCheckPoint(0x0ULL);
        globals.beforeFirstFrame = false;
        gameSetupState = (eGameSetupState)0;
        break;
    }
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x80204090, size 0x90, line 942. Compiles, but does not match the original code.
void zGameLoopStartup() {
int d__ __attribute__((aligned(16))); (void)d__;
    ostrich_delay = 10;
    if (globals.timeGameAfterPortal) {
        globals.lastGameTick = OSGetTime();
        globals.timingGame = true;
    }
    zGameStateSwitch(1);
    numResets = 0;
    gSceneFrameCount = 0;
    globals.fmvJustFinished = false;
}
#endif

// 0x80204120, size 0xD24, line 999
// TODO: UnloadSceneEnum zGameLoopBody()
//   locals: bool shouldSwitchScene; int trcPort; int i; bool padActive; zPlayerInput *pad; EventActionDispatcher_SetGameSt
//           ate params; int isPaused

// 0x80204E90, size 0x4, line 2118
void zGameLoopShutdown() {
}

// 0x80204EA0, size 0x88, line 2130
int zGameIsPaused() {
    switch (gGameMode) {
    case (eGameMode)7:
        return 1;
    case (eGameMode)6:
        return 1;
    case (eGameMode)2:
        return 1;
    case (eGameMode)4:
        return 1;
    case (eGameMode)1:
        return 0;
    case (eGameMode)0:
        return 1;
    default:
        return globals.runningCinematic != 0;
    }
}

// 0x80204F30, size 0xD0, line 2241
void zGamePauseIfPossible(ePauseState state) {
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
            xRumble::Manager::Get()->StopRumbling();
        }
    }
}

#ifdef NON_MATCHING
// 0x80205000, size 0x230, line 2288. Compiles, but does not match the original code.
bool zGameUpdateMode() {
    int t1 = (int)&Debug::quaternionFormatter + 0x10000;
    if (gGameMode == 11) {
        switch (gGameState) {
        case 1: {
            iTimeGameAdvance(*(float *)((char *)t1 + 0x3f00));
            int startidx;
            startidx = 0;
            while (xTRCPadFindFirstPadState(startidx, (_tagTRCPadState)1)) {
                int port = xTRCPadGetPadPort(startidx);
                xTRCPadGetStateIdx(startidx);
                zPlayerInput *t2 = zPlayerInputNS::GetPadAtGamePort(port);
                if (((zUIGetTimer() == 0.0f) ^ 1) == 0) {
                    t2->Pressed((zPlayerInputNS::Action)13, false, true);
                }
                startidx++;
            }
            break;
        }
        case 5: {
            zPortalPending *pendingPortal = &globals.sceneCur->pendingPortal;
            unsigned int nextSceneID = pendingPortal->GetSceneID();
            char *t3 = pendingPortal->GetScenePath();
            char *nextScenePath = t3;
            *(int *)((char *)(t1 + 16088) + 0x4) = 0;
            *(int *)((char *)t1 + 0x3ed8) = 0;
            *(int *)((char *)t1 + 0x3ef8) = pendingPortal->GetDirectionIDCount();
            unsigned int directionIdx = 0;
            int v1;
            int v2;
            for (v1 = t1 + 16088; directionIdx < *(int *)((char *)t1 + 0x3ef8); directionIdx++) {
                unsigned long long t4 = pendingPortal->GetDirectionID(directionIdx);
                *(int *)((char *)v1 + 0x4) = (unsigned int)t4;
                v2 = (unsigned int)(t4 >> 32);
                *(int *)v1 = v2;
                v1 += 8;
            }
            zMainSetNextScene(nextSceneID, nextScenePath);
            return true;
        }
        case 2:
            zSceneReset();
            zGameStateSwitch(1);
            break;
        case 3: {
            float t5 = *(float *)((char *)t1 + 0x3efc);
            if (0.0f == t5) {
                *(float *)((char *)t1 + 0x3efc) = 5.0f;
            } else {
                *(float *)((char *)t1 + 0x3efc) -= *(float *)((char *)t1 + 0x3f00);
                xprintf("GAME OVER (%f secs)\n", *(float *)((char *)t1 + 0x3efc));
                if (*(float *)((char *)t1 + 0x3efc) <= 0.0f) {
                    *(float *)((char *)t1 + 0x3efc) = 0.0f;
                    zGameStateSwitch(7);
                }
            }
            break;
        }
        case 7:
            *(float *)((char *)t1 + 0x3efc) = 0.0f;
            break;
        }
    }
    return false;
}
#endif

// 0x80205230, size 0x4, line 2600
void zGameScreenTransitionBegin() {
}

// 0x80205240, size 0x64, line 2604
void zGameScreenTransitionUpdate(float percentComplete, char *msg) {
    if (!globals.asyncLoadingScreen) {
        if (!zMenuIsFirstBoot()) {
            zGameScreenTransitionUpdate(percentComplete, msg, 0);
        }
    }
}

// 0x802052B0, size 0x64, line 2618
void zGameScreenTransitionUpdate(float a0, char *a1, unsigned char *a2) {
    if (!globals.asyncLoadingScreen) {
        if (!zMenuIsFirstBoot()) {
            zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();
            int i = 0;
            do {
                xTRCUpdate(i);
                int t1 = i + 1;
                i = t1;
            } while (i < 4);
        }
    }
}

// 0x80205320, size 0x4, line 2653
void zGameScreenTransitionEnd() {
}

// 0x80205330, size 0x12C, line 2658
static inline zPlayer *zGameInitPlayer_inl1(zPlayerContainer *t2, int t3) {
    return t2->playerArray[t3];
}
void zGameInitPlayer(unsigned int a0) {
    int d__ __attribute__((aligned(16)));
    (void)d__;
    int i3 = 0;
    unsigned int size;
    int t1 = xSTAssetCountByType(0x49840000);
    xEntAsset *playerAssets[4];
    memset(playerAssets, 0, 16);
    for (int i = 0; i < t1; i++) {
        xEntAsset *t4 = (xEntAsset *)xSTFindAssetByType(0x49840000, i, 0);
        t4->baseType = 0x49840000;
        playerAssets[*(int *)((char *)t4 + 0x108) - 1] = t4;
    }
    for (; i3 < t1; i3++) {
    }
    for (int t6 = 0; t6 < t1; t6++) {
        xEntAsset *t5 = playerAssets[t6];
        t5->modelInstance.modelPrototypeID = ((xEntAsset *)xSTFindAsset(zPlayerResourcesGetCharacterAssetID(globals.playerTag[t6], t6), &size))->id;
        zGameInitPlayer_inl1(&xglobals->players, t6)->lorezModelID = 0;
        zPlayerContainer *t7 = &xglobals->players;
        t7->playerArray[t6]->Init(t5);
        zPlayerReset(zGameInitPlayer_inl1(&xglobals->players, t6));
    }
}

// 0x80205460, size 0x4, line 2709
void zGameSetupPlayer() {
    zGameResetPlayerToSceneStart();
}

#ifdef NON_MATCHING
// 0x80205470, size 0x248, line 2722. Compiles, but does not match the original code.
void zGameResetPlayerToSceneStart() {
    zDirection *portalDestination[4];
    unsigned int min;
    if (*(int *)((char *)sPlayerMarkerStartID + 0x4) | *(int *)sPlayerMarkerStartID) {
        portalDestination[0] = 0;
        portalDestination[1] = 0;
        portalDestination[2] = 0;
        portalDestination[3] = 0;
        unsigned int i = 0;
        for (; i < sPlayerMarkerStartTotal; i++) {
            portalDestination[i] = (zDirection *)zSceneFindObject(*(unsigned long long *)&sPlayerMarkerStartID[i]);
        }
        min = xglobals->players.numPlayers;
        if (sPlayerMarkerStartTotal < min) {
            min = sPlayerMarkerStartTotal;
        }
        unsigned int i_2 = 0;
        xEntFrame *frame;
        for (; i_2 < min; i_2++) {
            if (portalDestination[i_2]) {
                frame = xglobals->players.playerArray[i_2]->frame;
                portalDestination[i_2]->GetLocation(&frame->mat.pos);
                frame->rot.angle = portalDestination[i_2]->GetYaw();
                frame->rot.axis = xVec3::m_UnitAxisY;
                xMat3x3Euler((xMat3x3 *)xglobals->players.playerArray[i_2]->frame, (float)frame->rot.angle, 0.0f, 0.0f);
                xglobals->players.playerArray[i_2]->model->Mat = frame->mat;
            }
        }
        *(int *)sPlayerMarkerStartID = 0;
        *(int *)((char *)sPlayerMarkerStartID + 0x4) = 0;
        *(int *)((char *)sPlayerMarkerStartID + 0xc) = 0;
        *(int *)((char *)sPlayerMarkerStartID + 0x8) = 0;
        *(int *)((char *)sPlayerMarkerStartID + 0x14) = 0;
        *(int *)((char *)sPlayerMarkerStartID + 0x10) = 0;
        *(int *)((char *)sPlayerMarkerStartID + 0x1c) = 0;
        *(int *)((char *)sPlayerMarkerStartID + 0x18) = 0;
    }
}
#endif

// 0x802056C0, size 0x60, line 4239
xBase *GetMissionCompleteInfoInternal(xBase *a0, zScene *a1, void *a2) {
    if ((unsigned int)*(int *)((char *)*(int *)((char *)a0 + 0x20) + 0x2c) == 1) {
        *(int *)((char *)a2 + 0xc) = *(int *)((char *)a2 + 0xc) + 1;
        if (*(int *)((char *)a0 + 0x38) != 2) {
            return a0;
        }
        *(int *)((char *)a2 + 0x8) = *(int *)((char *)a2 + 0x8) + 1;
        return a0;
    } else {
        *(int *)((char *)a2 + 0x4) = *(int *)((char *)a2 + 0x4) + 1;
        if (*(int *)((char *)a0 + 0x38) != 2) {
            return a0;
        }
        *(int *)a2 = *(int *)a2 + 1;
        return a0;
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
unsigned int zGamePercentComplete() {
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
    xCounter *v1;
    v1 = (xCounter *)missionInfo.totalStoryMissions > (xCounter *)1 ? (xCounter *)missionInfo.totalStoryMissions : (xCounter *)0x1;
    missionInfo.totalStoryMissions = (unsigned int)v1;
    return zGamePercentComplete_inl1(completeCharms << 2, missionInfo.totalColonyMissions > 1, completeCharms, completeIngredients, missionInfo, totalCharms, totalIngredients);
}

// 0x80205890, size 0x94, line 4387
bool zGameCheckAllComplete(bool sendMessage) {
    int t1;
    int v1;
    int i;
    if (zGamePercentComplete() == 100) {
        if (sendMessage) {
            t1 = g_zdsp_depot.raw_cnt;
            i = 0;
            v1 = 0;
            while (i < t1) {
                zEntEvent(0, 0, (xBase *)((char *)g_zdsp_depot.raw_pool + v1), 0x368bbe25, 0, (ForceEvent)1);
                v1 += 48;
                i++;
            }
        }
        return true;
    }
    return false;
}
