// 0x80203880, size 0x1B0, line 469
// TODO: bool zGameInit_Guts(unsigned int, const char *)
//   locals: sSaveDataRequest curRequest; int i; bool sceneIsInit

#ifdef NON_MATCHING
// 0x80203A30, size 0x1F4, line 553. Compiles, but does not match the original code.
bool zGameInit(unsigned int theSceneID, const char *fullSceneName) {
    static bool firstRun = 1;
    bool t1 = firstRun;
    *(int *)((char *)&jot_line_blocks + 0x5bb0) = 255;
    *(int *)((char *)&jot_line_blocks + 0x5c38) = 255;
    *(int *)((char *)&jot_line_blocks + 0x5c3c) = 0;
    if (t1) {
        zSceneStartLoadingScreen();
        int v1;
        int i = 0;
        while (i < *(int *)((char *)xglobals + 0x418)) {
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
    if (zGameInit_Guts(theSceneID, fullSceneName)) {
        gOneLinerSystem.InitEventOneLiner();
        zFXRibbonPoolInit();
        globals.LoadingScene = false;
        firstRun = true;
        *(int *)((char *)&jot_line_blocks + 0x5df8) = GetAssetTypeIndex(0x49850000);
        *(int *)((char *)&jot_line_blocks + 0x5dfc) = GetAssetTypeIndex(0x498e0000);
        *(int *)((char *)&jot_line_blocks + 0x5e00) = GetAssetTypeIndex(0x49a00000);
        *(int *)((char *)&jot_line_blocks + 0x5e04) = GetAssetTypeIndex(0x499d0000);
        *(int *)((char *)&jot_line_blocks + 0x5e08) = GetAssetTypeIndex(0x49814e00);
        *(int *)((char *)&jot_line_blocks + 0x5e0c) = GetAssetTypeIndex(0x49815400);
        *(int *)((char *)&jot_line_blocks + 0x5e10) = GetAssetTypeIndex(0x498b0000);
        *(int *)((char *)&jot_line_blocks + 0x5e14) = GetAssetTypeIndex(0x49822000);
        *(int *)((char *)&jot_line_blocks + 0x5e18) = GetAssetTypeIndex(0x49818400);
        return true;
    }
    return false;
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
bool zGameSetup() {
    static bool threadInProgress;
    if (gameSetupState) {
        if (gameSetupState == 1) {
            if (threadInProgress) {
                if (!zSoundAsset_Preload_Step()) {
                    gNGLoadingScreen.Step();
                } else {
                    threadInProgress = false;
                    if (!OSWii::IsShutdownInProgress()) {
                        gNGLoadingScreen.Stop();
                        zSceneSetup();
                        if (!gNGLoadingScreen.cleaned) {
                            EngineOG::TheScreenTarget.backgroundColor = gNGLoadingScreen.oldBackgroundColor;
                            gNGLoadingScreen.cleaned = true;
                        }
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
                        zScene *t1 = globals.sceneCur;
                        int v1 = 0;
                        while ((unsigned short)v1 < t1->num_base) {
                            if (t1->base[v1 & 65535] && t1->base[v1 & 65535]->baseType != 0x49940000) {
                                zEntEvent(0, 0, t1->base[v1 & 65535], 0xd576ca21, 0, (ForceEvent)1);
                            }
                            v1++;
                        }
                        zScene *t2 = globals.sceneCur;
                        int v2 = 0;
                        while ((unsigned short)v2 < t2->num_base) {
                            if (t2->base[v2 & 65535] && t2->base[v2 & 65535]->baseType != 0x49940000) {
                                zEntEvent(0, 0, t2->base[v2 & 65535], 0xd9b20356, 0, (ForceEvent)1);
                            }
                            v2++;
                        }
                        zScene *t3 = globals.sceneCur;
                        int v3 = 0;
                        while ((unsigned short)v3 < t3->num_base) {
                            if (t3->base[v3 & 65535] && t3->base[v3 & 65535]->baseType != 0x49940000) {
                                zEntEvent(0, 0, t3->base[v3 & 65535], 0xb580cf4, 0, (ForceEvent)1);
                            }
                            v3++;
                        }
                        if (gLevelChanged) {
                            zScene *t4 = globals.sceneCur;
                            int v4 = 0;
                            while ((unsigned short)v4 < t4->num_base) {
                                if (t4->base[v4 & 65535] && t4->base[v4 & 65535]->baseType != 0x49940000) {
                                    zEntEvent(0, 0, t4->base[v4 & 65535], 0xb0d341ed, 0, (ForceEvent)1);
                                }
                                v4++;
                            }
                        }
                        if (globals.updateMgr) {
                            xUpdateCull_Update(globals.updateMgr, 100);
                        }
                        zGameExtras_SceneInit();
                        zGameResetPlayerToSceneStart();
                        int v5 = 0;
                        zViewport *v6 = zViewportNS::viewports;
                        do {
                            v6->zcam.zCamSceneSetup();
                            int t5 = v5 + 1;
                            v5 = t5;
                            v6 = (zViewport *)((char *)v6 + 0x6a0);
                        } while (v5 < 4);
                        zCamPoolBase::StopAllPools();
                        zSceneStoreCheckPoint(0x0ULL);
                        globals.beforeFirstFrame = false;
                        gameSetupState = (eGameSetupState)0;
                        return true;
                    }
                    return false;
                }
            } else {
                threadInProgress = false;
                if (!OSWii::IsShutdownInProgress()) {
                    gNGLoadingScreen.Stop();
                    zSceneSetup();
                    if (!gNGLoadingScreen.cleaned) {
                        EngineOG::TheScreenTarget.backgroundColor = gNGLoadingScreen.oldBackgroundColor;
                        gNGLoadingScreen.cleaned = true;
                    }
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
                    zScene *t6 = globals.sceneCur;
                    int v7 = 0;
                    while ((unsigned short)v7 < t6->num_base) {
                        if (t6->base[v7 & 65535] && t6->base[v7 & 65535]->baseType != 0x49940000) {
                            zEntEvent(0, 0, t6->base[v7 & 65535], 0xd576ca21, 0, (ForceEvent)1);
                        }
                        v7++;
                    }
                    zScene *t7 = globals.sceneCur;
                    int v8 = 0;
                    while ((unsigned short)v8 < t7->num_base) {
                        if (t7->base[v8 & 65535] && t7->base[v8 & 65535]->baseType != 0x49940000) {
                            zEntEvent(0, 0, t7->base[v8 & 65535], 0xd9b20356, 0, (ForceEvent)1);
                        }
                        v8++;
                    }
                    zScene *t8 = globals.sceneCur;
                    int v9 = 0;
                    while ((unsigned short)v9 < t8->num_base) {
                        if (t8->base[v9 & 65535] && t8->base[v9 & 65535]->baseType != 0x49940000) {
                            zEntEvent(0, 0, t8->base[v9 & 65535], 0xb580cf4, 0, (ForceEvent)1);
                        }
                        v9++;
                    }
                    if (gLevelChanged) {
                        zScene *t9 = globals.sceneCur;
                        int v10 = 0;
                        while ((unsigned short)v10 < t9->num_base) {
                            if (t9->base[v10 & 65535] && t9->base[v10 & 65535]->baseType != 0x49940000) {
                                zEntEvent(0, 0, t9->base[v10 & 65535], 0xb0d341ed, 0, (ForceEvent)1);
                            }
                            v10++;
                        }
                    }
                    if (globals.updateMgr) {
                        xUpdateCull_Update(globals.updateMgr, 100);
                    }
                    zGameExtras_SceneInit();
                    zGameResetPlayerToSceneStart();
                    int v11 = 0;
                    zViewport *v12 = zViewportNS::viewports;
                    do {
                        v12->zcam.zCamSceneSetup();
                        int t10 = v11 + 1;
                        v11 = t10;
                        v12 = (zViewport *)((char *)v12 + 0x6a0);
                    } while (v11 < 4);
                    zCamPoolBase::StopAllPools();
                    zSceneStoreCheckPoint(0x0ULL);
                    globals.beforeFirstFrame = false;
                    gameSetupState = (eGameSetupState)0;
                    return true;
                }
                return false;
            }
            return false;
        }
        return true;
    } else {
        globals.beforeFirstFrame = true;
        threadInProgress = true;
        zSoundAsset_Fix();
        zSoundAsset_Preload_Start();
        gameSetupState = (eGameSetupState)1;
        if (threadInProgress) {
            if (!zSoundAsset_Preload_Step()) {
                gNGLoadingScreen.Step();
            } else {
                threadInProgress = false;
                if (!OSWii::IsShutdownInProgress()) {
                    gNGLoadingScreen.Stop();
                    zSceneSetup();
                    if (!gNGLoadingScreen.cleaned) {
                        EngineOG::TheScreenTarget.backgroundColor = gNGLoadingScreen.oldBackgroundColor;
                        gNGLoadingScreen.cleaned = true;
                    }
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
                    zScene *t11 = globals.sceneCur;
                    int v13 = 0;
                    while ((unsigned short)v13 < t11->num_base) {
                        if (t11->base[v13 & 65535] && t11->base[v13 & 65535]->baseType != 0x49940000) {
                            zEntEvent(0, 0, t11->base[v13 & 65535], 0xd576ca21, 0, (ForceEvent)1);
                        }
                        v13++;
                    }
                    zScene *t12 = globals.sceneCur;
                    int v14 = 0;
                    while ((unsigned short)v14 < t12->num_base) {
                        if (t12->base[v14 & 65535] && t12->base[v14 & 65535]->baseType != 0x49940000) {
                            zEntEvent(0, 0, t12->base[v14 & 65535], 0xd9b20356, 0, (ForceEvent)1);
                        }
                        v14++;
                    }
                    zScene *t13 = globals.sceneCur;
                    int v15 = 0;
                    while ((unsigned short)v15 < t13->num_base) {
                        if (t13->base[v15 & 65535] && t13->base[v15 & 65535]->baseType != 0x49940000) {
                            zEntEvent(0, 0, t13->base[v15 & 65535], 0xb580cf4, 0, (ForceEvent)1);
                        }
                        v15++;
                    }
                    if (gLevelChanged) {
                        zScene *t14 = globals.sceneCur;
                        int v16 = 0;
                        while ((unsigned short)v16 < t14->num_base) {
                            if (t14->base[v16 & 65535] && t14->base[v16 & 65535]->baseType != 0x49940000) {
                                zEntEvent(0, 0, t14->base[v16 & 65535], 0xb0d341ed, 0, (ForceEvent)1);
                            }
                            v16++;
                        }
                    }
                    if (globals.updateMgr) {
                        xUpdateCull_Update(globals.updateMgr, 100);
                    }
                    zGameExtras_SceneInit();
                    zGameResetPlayerToSceneStart();
                    int v17 = 0;
                    zViewport *v18 = zViewportNS::viewports;
                    do {
                        v18->zcam.zCamSceneSetup();
                        int t15 = v17 + 1;
                        v17 = t15;
                        v18 = (zViewport *)((char *)v18 + 0x6a0);
                    } while (v17 < 4);
                    zCamPoolBase::StopAllPools();
                    zSceneStoreCheckPoint(0x0ULL);
                    globals.beforeFirstFrame = false;
                    gameSetupState = (eGameSetupState)0;
                    return true;
                }
                return false;
            }
        } else {
            threadInProgress = false;
            if (!OSWii::IsShutdownInProgress()) {
                gNGLoadingScreen.Stop();
                zSceneSetup();
                if (!gNGLoadingScreen.cleaned) {
                    EngineOG::TheScreenTarget.backgroundColor = gNGLoadingScreen.oldBackgroundColor;
                    gNGLoadingScreen.cleaned = true;
                }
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
                zScene *t16 = globals.sceneCur;
                int v19 = 0;
                while ((unsigned short)v19 < t16->num_base) {
                    if (t16->base[v19 & 65535] && t16->base[v19 & 65535]->baseType != 0x49940000) {
                        zEntEvent(0, 0, t16->base[v19 & 65535], 0xd576ca21, 0, (ForceEvent)1);
                    }
                    v19++;
                }
                zScene *t17 = globals.sceneCur;
                int v20 = 0;
                while ((unsigned short)v20 < t17->num_base) {
                    if (t17->base[v20 & 65535] && t17->base[v20 & 65535]->baseType != 0x49940000) {
                        zEntEvent(0, 0, t17->base[v20 & 65535], 0xd9b20356, 0, (ForceEvent)1);
                    }
                    v20++;
                }
                zScene *t18 = globals.sceneCur;
                int v21 = 0;
                while ((unsigned short)v21 < t18->num_base) {
                    if (t18->base[v21 & 65535] && t18->base[v21 & 65535]->baseType != 0x49940000) {
                        zEntEvent(0, 0, t18->base[v21 & 65535], 0xb580cf4, 0, (ForceEvent)1);
                    }
                    v21++;
                }
                if (gLevelChanged) {
                    zScene *t19 = globals.sceneCur;
                    int v22 = 0;
                    while ((unsigned short)v22 < t19->num_base) {
                        if (t19->base[v22 & 65535] && t19->base[v22 & 65535]->baseType != 0x49940000) {
                            zEntEvent(0, 0, t19->base[v22 & 65535], 0xb0d341ed, 0, (ForceEvent)1);
                        }
                        v22++;
                    }
                }
                if (globals.updateMgr) {
                    xUpdateCull_Update(globals.updateMgr, 100);
                }
                zGameExtras_SceneInit();
                zGameResetPlayerToSceneStart();
                int v23 = 0;
                zViewport *v24 = zViewportNS::viewports;
                do {
                    v24->zcam.zCamSceneSetup();
                    int t20 = v23 + 1;
                    v23 = t20;
                    v24 = (zViewport *)((char *)v24 + 0x6a0);
                } while (v23 < 4);
                zCamPoolBase::StopAllPools();
                zSceneStoreCheckPoint(0x0ULL);
                globals.beforeFirstFrame = false;
                gameSetupState = (eGameSetupState)0;
                return true;
            }
            return false;
        }
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x80204090, size 0x90, line 942. Compiles, but does not match the original code.
void zGameLoopStartup() {
    bool t1 = globals.timeGameAfterPortal;
    ostrich_delay = 10;
    if (t1) {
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
// TODO: int zGameIsPaused()

#ifdef NON_MATCHING
// 0x80204F30, size 0xD0, line 2241. Compiles, but does not match the original code.
void zGamePauseIfPossible(ePauseState state) {
    if (zGameGetOstrich() == 2) {
        if (!zMenuRunning()) {
            if (!zScaleform::portalling) {
                if (zGameModeGet() != 6) {
                    if (zGameModeGet() != 4) {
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
            }
        }
    }
}
#endif

// 0x80205000, size 0x230, line 2288
// TODO: bool zGameUpdateMode()
//   locals: int startidx; int port; zPlayerInput *pad; char *nextScenePath; unsigned int nextSceneID; zPortalPending *pend
//           ingPortal; unsigned int directionIdx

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

#ifdef NON_MATCHING
// 0x80205330, size 0x12C, line 2658. Compiles, but does not match the original code.
void zGameInitPlayer(unsigned int a0) {
    unsigned int size;
    xEntAsset *playerAssets[4];
    int t1 = xSTAssetCountByType(0x49840000);
    memset(playerAssets, 0, 16);
    int i = 0;
    while (i < t1) {
        void *t2 = xSTFindAssetByType(0x49840000, i, 0);
        *(int *)((char *)t2 + 0x8) = 0x49840000;
        *(int *)&playerAssets[*(int *)((char *)t2 + 0x108) - 1] = (int)t2;
        i++;
    }
    for (int i3 = 0; i3 < t1; i3++) {
    }
    int iii = 0;
    while (iii < t1) {
        int t4 = *(int *)&playerAssets[iii];
        int t5 = *(int *)((char *)&globals + iii * 4 + 0x4f8);
        unsigned long long t6 = zPlayerResourcesGetCharacterAssetID(t5, iii);
        void *t7 = xSTFindAsset(t6, &size);
        int t10 = *(int *)t7;
        *(int *)((char *)t4 + 0x64) = *(int *)((char *)t7 + 0x4);
        *(int *)((char *)t4 + 0x60) = t10;
        *(int *)((char *)*(int *)&xglobals->players.playerArray[iii] + 0x7b8) = 0;
        ((VObj_1C_7_E8EA *)*(int *)&xglobals->players.playerArray[iii])->f7(t4);
        zPlayerReset((zEnt *)*(int *)&xglobals->players.playerArray[iii]);
        iii++;
    }
}
#endif

// 0x80205460, size 0x4, line 2709
void zGameSetupPlayer() {
    zGameResetPlayerToSceneStart();
}

// 0x80205470, size 0x248, line 2722
// TODO: void zGameResetPlayerToSceneStart()
//   locals: zDirection *portalDestination[4]; unsigned int min; unsigned int i; xEntFrame *frame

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
// TODO: unsigned int zGamePercentComplete()
//   locals: MissionCompleteInfo missionInfo; unsigned int totalMissions; unsigned int completeIngredients; unsigned int to
//           talIngredients; unsigned int completeCharms; unsigned int totalCharms; zCommonPlayer *player; xCounter *pTempC
//           ount; unsigned int i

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
