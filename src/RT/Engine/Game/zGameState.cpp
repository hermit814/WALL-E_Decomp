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

// 0x800DDD00, size 0x188, line 344
// TODO: void zGameStateSwitch(int)
//   locals: int stateOld; EventNotifyDispatcher_IntroState params; EventNotifyDispatcher_TitleState params; EventNotifyDis
//           patcher_LoadState params; EventNotifyDispatcher_SaveState params; EventNotifyDispatcher_PauseState params; Eve
//           ntNotifyDispatcher_GameState params

// 0x800DDE90, size 0x15C, line 424
// TODO: void zGameModeSwitch(eGameMode)
//   locals: eGameMode modeOld
