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

// 0x800DDB20, size 0x1D8, line 224
// TODO: void zGameStateSwitchEvent(unsigned int, Sext::EventAny *)
//   locals: int new_mode; int new_state

#ifdef NON_MATCHING
// 0x800DDD00, size 0x188, line 344. Compiles, but does not match the original code.
void zGameStateSwitch(int theNewState) {
    Sext::EventAny tmp1;
    Sext::EventAny tmp2;
    Sext::EventAny tmp3;
    Sext::EventAny tmp4;
    Sext::EventAny tmp5;
    EventNotifyDispatcher_IntroState params;
    int t2 = gGameState;
    gGameState = theNewState;
    if (theNewState == 1 && !t2 && gGameMode != 2) {
        xTextureManager::Get()->FreeMemory();
    }
    switch (gGameMode) {
    case (eGameMode)1:
        params.param0 = (eIntroState)theNewState;
        zEntEventAllOfType(0, 0, 0x1b90d251, &params, 0x49a10000);
        break;
    case (eGameMode)2:
        *((int *)&tmp5) = theNewState;
        zEntEventAllOfType(0, 0, 0xa918cbd9, &tmp5, 0x49a10000);
        break;
    case (eGameMode)4:
        *((int *)&tmp4) = theNewState;
        zEntEventAllOfType(0, 0, 0x1f23066b, &tmp4, 0x49a10000);
        break;
    case (eGameMode)5:
        zEntEventAllOfType(0xff5da82a, 0x49a10000);
        break;
    case (eGameMode)6:
        *((int *)&tmp3) = theNewState;
        zEntEventAllOfType(0, 0, 0x15368178, &tmp3, 0x49a10000);
        break;
    case (eGameMode)7:
        *((int *)&tmp2) = theNewState;
        zEntEventAllOfType(0, 0, 0xf97c1c3f, &tmp2, 0x49a10000);
        break;
    case (eGameMode)11:
        *((int *)&tmp1) = theNewState;
        zEntEventAllOfType(0, 0, 0x8e1fc34b, &tmp1, 0x49a10000);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DDE90, size 0x15C, line 424. Compiles, but does not match the original code.
inline bool inlEFC0BE_0(zScene *p_) { return p_->pendingPortal.assetPortal || p_->pendingPortal.manualPortal; }
void zGameModeSwitch(eGameMode modeNew) {
    eGameMode t2 = gGameMode;
    if (t2 == 11 && modeNew == 7) {
        zSoundModule::SoundCategoryPauseUnpauseAllExcept("UI", true);
        if (globals.runningCinematic) {
            globals.runningCinematic->Pause();
        }
    } else {
        if (t2 == 11 && modeNew == 6) {
            zSoundModule::SoundCategoryPauseUnpauseAllExcept("UI", true);
            if (globals.runningCinematic) {
                globals.runningCinematic->Pause();
            }
        } else {
            if ((t2 == 7 || t2 == 6) || t2 == 4) {
                if (modeNew == 11) {
                    zSoundModule::SoundCategoryPauseUnpauseAllExcept("UI", false);
                    zSoundModule::SoundCategoryStopAllEvents("UI");
                    if (globals.runningCinematic) {
                        globals.runningCinematic->Unpause();
                    }
                    if (inlEFC0BE_0(globals.sceneCur)) {
                        zSoundModule::SoundCategorySetMute("master", true);
                    }
                }
            }
        }
    }
    gGameMode = modeNew;
    zEntEventAllOfType(sGameMode_DispatchTable[modeNew], 0x49a10000);
}
#endif
