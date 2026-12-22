// 0x80203880, size 0x1B0, line 469
// TODO: bool zGameInit_Guts(unsigned int, const char *)
//   locals: sSaveDataRequest curRequest; int i; bool sceneIsInit

// 0x80203A30, size 0x1F4, line 553
// TODO: bool zGameInit(unsigned int, const char *)
//   locals: int i

// 0x80203C30, size 0x8C, line 639
// TODO: void zGameExit()

// 0x80203CC0, size 0x3CC, line 703
// TODO: bool zGameSetup()

// 0x80204090, size 0x90, line 942
// TODO: void zGameLoopStartup()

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
// TODO: void zGameScreenTransitionUpdate(float, char *, unsigned char *)
//   locals: int i

// 0x80205320, size 0x4, line 2653
void zGameScreenTransitionEnd() {
}

// 0x80205330, size 0x12C, line 2658
// TODO: void zGameInitPlayer(unsigned int)
//   locals: xEntAsset *asset; int playerCount; xEntAsset *playerAssets[4]; int i; Sext::xEntPlayerAsset *plyrasset; int ii
//           ; int iii; Sext::CharacterAssets *characterAsset; unsigned long long characterAssetID; unsigned int size

// 0x80205460, size 0x4, line 2709
void zGameSetupPlayer() {
    zGameResetPlayerToSceneStart();
}

// 0x80205470, size 0x248, line 2722
// TODO: void zGameResetPlayerToSceneStart()
//   locals: zDirection *portalDestination[4]; unsigned int min; unsigned int i; xEntFrame *frame

// 0x802056C0, size 0x60, line 4239
// TODO: xBase * GetMissionCompleteInfoInternal(xBase *, zScene *, void *)
//   locals: zMission *mission; MissionCompleteInfo *missionInfo

// 0x80205720, size 0x16C, line 4306
// TODO: unsigned int zGamePercentComplete()
//   locals: MissionCompleteInfo missionInfo; unsigned int totalMissions; unsigned int completeIngredients; unsigned int to
//           talIngredients; unsigned int completeCharms; unsigned int totalCharms; zCommonPlayer *player; xCounter *pTempC
//           ount; unsigned int i

// 0x80205890, size 0x94, line 4387
// TODO: bool zGameCheckAllComplete(bool)
//   locals: int i
