// zGameState.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x800DDAE0, size 0xC, line 169
int zGameStateGet()
{
    return gGameState;
}

// 0x800DDAF0, size 0xC, line 180
int zGameModeGet()
{
    return gGameMode;
}

// 0x800DDB00, size 0xC, line 188
_GameOstrich zGameGetOstrich()
{
    return gGameOstrich;
}

// 0x800DDB10, size 0xC, line 193
void zGameSetOstrich(_GameOstrich theOstrich)
{
    gGameOstrich = theOstrich;
}

// 0x800DDB20, size 0x1D8, line 224
void zGameStateSwitchEvent(unsigned int event, Sext::EventAny *params)
{
    int old_mode = gGameMode;
    int old_state = gGameState;

    int new_mode = -1;
    int new_state = -1;

    switch (event)
    {
    case eEventDispatcher_SetIntroState:
        new_mode = eGameMode_Intro;
        new_state = *(int *)params;
        break;

    case eEventDispatcher_SetTitleState:
        new_mode = eGameMode_Title;
        new_state = *(int *)params;
        break;

    case eEventDispatcher_SetLoadState:
        new_mode = eGameMode_Load;
        new_state = *(int *)params;
        break;

    case eEventDispatcher_SetSaveState:
        new_mode = eGameMode_Save;
        new_state = *(int *)params;
        break;

    case eEventDispatcher_SetOptionsState_Options:
        new_mode = eGameMode_Options;
        new_state = 0;
        break;

    case eEventDispatcher_SetPauseState:
        new_mode = eGameMode_Pause;
        new_state = *(int *)params;
        break;

    case eEventDispatcher_SetGameState:
        new_mode = eGameMode_Game;
        new_state = *(int *)params;
        break;
    }

    if (new_mode != old_mode)
    {
        zGameModeSwitch((eGameMode)new_mode);
    }

    if (new_mode != old_mode || new_state != old_state)
    {
        zGameStateSwitch(new_state);
        if (new_state == eGameState_Exit)
        {
            xSerialWipeMainBuffer();

            zPlayerResourcesSetNextScene('MNUS');
        }
        else if (globals.timingGame)
        {
            if (new_mode == eGameMode_Pause && old_mode == eGameMode_Game)
            {
                globals.gameTimer += System::GetBaseTime().GetTicks() - globals.lastGameTick;
            }
            else if (new_mode == eGameMode_Game && old_mode == eGameMode_Pause)
            {
                globals.lastGameTick = System::GetBaseTime().GetTicks();
            }
        }
    }
}

// 0x800DDD00, size 0x188, line 344
void zGameStateSwitch(int theNewState)
{
    int stateOld = gGameState;

    gGameState = theNewState;

    if (theNewState == eGameState_Play && stateOld == eGameState_FirstTime && gGameMode != eGameMode_Title)
        xTextureManager::Get().FreeMemory();

    switch (gGameMode)
    {
    case eGameMode_Intro:
    {
        EventNotifyDispatcher_IntroState params;
        *(int *)&params = theNewState;
        zEntEventAllOfType(NULL, 0, eEventDispatcher_IntroState, (Sext::EventAny *)&params, eBaseTypeDispatcher);
        break;
    }

    case eGameMode_Title:
    {
        EventNotifyDispatcher_TitleState params;
        *(int *)&params = theNewState;
        zEntEventAllOfType(NULL, 0, eEventDispatcher_TitleState, (Sext::EventAny *)&params, eBaseTypeDispatcher);
        break;
    }

    case eGameMode_Load:
    {
        EventNotifyDispatcher_LoadState params;
        *(int *)&params = theNewState;
        zEntEventAllOfType(NULL, 0, eEventDispatcher_LoadState, (Sext::EventAny *)&params, eBaseTypeDispatcher);
        break;
    }

    case eGameMode_Options:
        zEntEventAllOfType(eEventDispatcher_OptionsState_Options, eBaseTypeDispatcher);
        break;

    case eGameMode_Save:
    {
        EventNotifyDispatcher_SaveState params;
        *(int *)&params = theNewState;
        zEntEventAllOfType(NULL, 0, eEventDispatcher_SaveState, (Sext::EventAny *)&params, eBaseTypeDispatcher);
        break;
    }

    case eGameMode_Pause:
    {
        EventNotifyDispatcher_PauseState params;
        *(int *)&params = theNewState;
        zEntEventAllOfType(NULL, 0, eEventDispatcher_PauseState, (Sext::EventAny *)&params, eBaseTypeDispatcher);
        break;
    }

    case eGameMode_Game:
    {
        EventNotifyDispatcher_GameState params;
        *(int *)&params = theNewState;
        zEntEventAllOfType(NULL, 0, eEventDispatcher_GameState, (Sext::EventAny *)&params, eBaseTypeDispatcher);
        break;
    }
    }
}

// 0x800DDE90, size 0x15C, line 424
void zGameModeSwitch(eGameMode modeNew)
{
    eGameMode modeOld = gGameMode;

    if ((modeOld == eGameMode_Game && modeNew == eGameMode_Pause) || (modeOld == eGameMode_Game && modeNew == eGameMode_Save))
    {
        zSoundModule::SoundCategoryPauseUnpauseAllExcept("UI", true);

        if (globals.runningCinematic)
            globals.runningCinematic->Pause();
    }
    else if ((modeOld == eGameMode_Pause || modeOld == eGameMode_Save || modeOld == eGameMode_Load) && modeNew == eGameMode_Game)
    {
        zSoundModule::SoundCategoryPauseUnpauseAllExcept("UI", false);

        zSoundModule::SoundCategoryStopAllEvents("UI");

        if (globals.runningCinematic)
            globals.runningCinematic->Unpause();

        if (globals.sceneCur->pendingPortal.IsPending())
        {
            zSoundModule::SoundCategorySetMute("master", true);
        }
    }

    gGameMode = modeNew;

    zEntEventAllOfType(sGameMode_DispatchTable[modeNew], eBaseTypeDispatcher);
}
