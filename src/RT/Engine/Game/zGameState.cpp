// 0x800DDAE0, size 0xC, line 169
int zGameStateGet() {
    return gGameState;
}

// 0x800DDAF0, size 0xC, line 180
int zGameModeGet() {
    return gGameMode;
}

// 0x800DDB00, size 0xC, line 188
_GameOstrich zGameGetOstrich() {
    return gGameOstrich;
}

// 0x800DDB10, size 0xC, line 193
void zGameSetOstrich(_GameOstrich a0) {
    gGameOstrich = a0;
}

#ifdef NON_MATCHING
// 0x800DDB20, size 0x1D8, line 224. Compiles, but does not match the original code.
void zGameStateSwitchEvent(unsigned int a0, Sext::EventAny *a1) {
    eGameMode t1 = gGameMode;
    int t2 = gGameState;
    int new_mode = -1;
    int new_state = -1;
    if (a0 != 0x54391af7) {
        if (a0 != 0xe1c1147f) {
            if (a0 != 0xae39ce4d) {
                if (a0 != 0xa44d495a) {
                    switch (a0) {
                    case 841245925: {
                        new_mode = 7;
                        new_state = *(int *)a1;
                        break;
                    }
                    case 490113837: {
                        new_mode = 11;
                        new_state = *(int *)a1;
                        break;
                    }
                    }
                } else {
                    new_mode = 6;
                    new_state = *(int *)a1;
                }
            } else {
                new_mode = 4;
                new_state = *(int *)a1;
            }
        } else {
            new_mode = 2;
            new_state = *(int *)a1;
        }
    } else {
        new_mode = 1;
        new_state = *(int *)a1;
    }
    if (new_mode != t1) {
        zGameModeSwitch((eGameMode)new_mode);
    }
    if (new_mode != t1 || new_state != t2) {
        zGameStateSwitch(new_state);
        if (new_state == 7) {
            xSerialWipeMainBuffer();
            zPlayerResourcesSetNextScene(0x4d4e5553);
            return;
        }
        if (globals.timingGame) {
            if (new_mode == 7 && t1 == 11) {
                globals.gameTimer += OSGetTime() - globals.lastGameTick;
                return;
            }
            if (new_mode == 11 && t1 == 7) {
                globals.lastGameTick = OSGetTime();
            }
        }
    }
}
#endif

// 0x800DDD00, size 0x188, line 344
void zGameStateSwitch(int theNewState) {
    int stateOld = gGameState;
    gGameState = theNewState;
    if (theNewState == 1 && !stateOld && gGameMode != 2) {
        xTextureManager::Get()->FreeMemory();
    }
    stateOld = gGameMode;
    switch (stateOld) {
    case 1: {
        EventNotifyDispatcher_IntroState params;
        params.param0 = (eIntroState)theNewState;
        zEntEventAllOfType(0, 0, 0x1b90d251, &params, 0x49a10000);
        break;
    }
    case 2: {
        EventNotifyDispatcher_TitleState params_2;
        params_2.param0 = (eTitleState)theNewState;
        zEntEventAllOfType(0, 0, 0xa918cbd9, &params_2, 0x49a10000);
        break;
    }
    case 4: {
        EventNotifyDispatcher_LoadState params_3;
        params_3.param0 = (eLoadState)theNewState;
        zEntEventAllOfType(0, 0, 0x1f23066b, &params_3, 0x49a10000);
        break;
    }
    case 5:
        zEntEventAllOfType(0xff5da82a, 0x49a10000);
        break;
    case 6: {
        EventNotifyDispatcher_SaveState params_4;
        params_4.param0 = (eSaveState)theNewState;
        zEntEventAllOfType(0, 0, 0x15368178, &params_4, 0x49a10000);
        break;
    }
    case 7: {
        EventNotifyDispatcher_PauseState params_5;
        params_5.param0 = (ePauseState)theNewState;
        zEntEventAllOfType(0, 0, 0xf97c1c3f, &params_5, 0x49a10000);
        break;
    }
    case 11: {
        EventNotifyDispatcher_GameState params_6;
        params_6.param0 = (eGameState)theNewState;
        zEntEventAllOfType(0, 0, 0x8e1fc34b, &params_6, 0x49a10000);
        break;
    }
    }
}

#ifdef NON_MATCHING
// 0x800DDE90, size 0x15C, line 424. Compiles, but does not match the original code.
void zGameModeSwitch(eGameMode modeNew) {
    eGameMode modeOld = gGameMode;
    if (modeOld == 11 && modeNew == 7) {
        zSoundModule::SoundCategoryPauseUnpauseAllExcept("UI", true);
        if (globals.runningCinematic) {
            ((VObj_1C_8_005A *)globals.runningCinematic)->f8();
        }
    } else if (modeOld == 11 && modeNew == 6) {
        zSoundModule::SoundCategoryPauseUnpauseAllExcept("UI", true);
        if (globals.runningCinematic) {
            ((VObj_1C_8_005A *)globals.runningCinematic)->f8();
        }
    } else {
        switch (modeOld) {
        case (eGameMode)4:
        case (eGameMode)6:
        case (eGameMode)7: {
            if (modeNew == 11) {
                zSoundModule::SoundCategoryPauseUnpauseAllExcept("UI", false);
                zSoundModule::SoundCategoryStopAllEvents("UI");
                if (globals.runningCinematic) {
                    ((VObj_1C_9_663C *)globals.runningCinematic)->f9();
                }
                int v1 = 0;
                if (globals.sceneCur->pendingPortal.assetPortal || globals.sceneCur->pendingPortal.manualPortal) {
                    v1 = 1;
                }
                if (v1) {
                    zSoundModule::SoundCategorySetMute("master", true);
                }
            }
            break;
        }
        }
    }
    gGameMode = modeNew;
    zEntEventAllOfType(sGameMode_DispatchTable[modeNew], 0x49a10000);
}
#endif
