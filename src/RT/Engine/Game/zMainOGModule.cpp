// 0x801556E0, size 0x4, line 91
// TODO: void EngineOG::DirtyDiscCallBack::DirtyDisc()

// 0x800EA700, size 0x40, line 193
// TODO: RelativePriority * EngineOG::zMainOGModule::GetPriority(int &) const

// 0x800EA740, size 0x184, line 205
// TODO: void EngineOG::zMainOGModule::Startup(int)

// 0x800EA8E0, size 0x60, line 311
// TODO: void EngineOG::zMainOGModule::Shutdown(int)

// 0x800EA940, size 0x4, line 329
void EngineOG::zMainOGModule::Update(int a0) {
    this->UpdateGameApp();
}

#ifdef NON_MATCHING
// 0x800EA950, size 0x234, line 339. Compiles, but does not match the original code.
void EngineOG::zMainOGModule::UpdateGameApp() {
    static bool gameInitDone;
    switch (this->gameState) {
    case (eModGameState)1: {
        FB_XRES = Graphics::Display::GetScreenWidth();
        FB_YRES = Graphics::Display::GetScreenHeight();
        if (zMainInit()) {
            this->gameState = (eModGameState)2;
        }
        break;
    }
    case (eModGameState)2:
        if (zMainLoopBodyFirst()) {
            this->gameState = (eModGameState)3;
            zViewportDisableSplitScreens();
            zViewportSetSplitScreenMode(1, (eSplitScreenOrientation)0);
        }
        break;
    case (eModGameState)3: {
        bool v1 = false;
        if (!gameInitDone) {
            unsigned int t1 = gameSceneID;
            if (zGameInit(t1, gameScene)) {
                gameInitDone = true;
                if (zGameSetup()) {
                    iProfileClear(gameSceneID);
                    gameInitDone = false;
                    v1 = true;
                }
            }
        } else {
            if (zGameSetup()) {
                iProfileClear(gameSceneID);
                gameInitDone = false;
                v1 = true;
            }
        }
        if (v1) {
            this->gameState = (eModGameState)4;
            zGameLoopStartup();
            zViewportEnableSplitScreens();
        }
        break;
    }
    case (eModGameState)4: {
        switch (zGameLoopBody()) {
        case (UnloadSceneEnum)1:
            this->gameState = (eModGameState)5;
            break;
        case (UnloadSceneEnum)2:
            this->gameState = (eModGameState)6;
            break;
        }
        break;
    }
    case (eModGameState)5:
        zGameLoopShutdown();
        zGameExit();
        zViewportDisableSplitScreens();
        this->gameState = (eModGameState)3;
        break;
    case (eModGameState)6:
        zGameLoopShutdown();
        zGameExit();
        this->gameState = (eModGameState)2;
        break;
    case (eModGameState)7:
        xMemPopBase(-1);
        zBoneSwivelManager_Startup();
        zRichPresenceMgr_Shutdown();
        zPOWManager_Shutdown();
        zAchievementsMgr_Shutdown();
        zProjectileManager_Shutdown();
        XOrdDone(&g_modlistRenderSort, 0);
        XOrdDone(&g_modlistUpdateSort, 0);
        XOrdDone(&g_modlist, 0);
        xProjectedTextureShutdown();
        xSTShutdown();
        zDispatcher_Shutdown();
        xSerialShutdown();
        xUtilShutdown();
        iSystemExit();
        break;
    }
    int v3 = 0;
    if (this->gameState == 4 && !zGameIsPaused()) {
        v3 = 1;
    }
    enableDTRMovies = v3;
}
#endif

#ifdef NON_MATCHING
// 0x800EAB90, size 0xB4, line 446. Compiles, but does not match the original code.
void EngineOG::zMainOGModule::RenderStartup(int a0) {
    if (this->gameState == 1) {
        int t1 = Graphics::Display::GetScreenWidth();
        int t2 = Graphics::Display::GetScreenHeight();
        EngineOG::MonitorAspectRatio = (float)t1 / (float)t2;
        EngineOG::TheScreenTarget.Create(t1, t2);
        EngineOG::TheScreenTarget.attached = true;
        EngineOG::TheScreenTarget.RenderAttach();
    }
}
#endif

// 0x800EAC50, size 0xC, line 489
void EngineOG::zMainOGModule::RenderShutdown(int a0) {
    EngineOG::TheScreenTarget.Destroy();
}

// 0x800EAC60, size 0x110, line 494
// TODO: void EngineOG::zMainOGModule::FirstUpdate(int)

// 0x800EAD70, size 0xC, line 527
Graphics::View *Graphics::HackGetScreenView() {
    return &EngineOG::MainScreenView;
}

// 0x800EAD80, size 0xC, line 537
float Graphics::HackGetMonitorAspectRatio() {
    return EngineOG::MonitorAspectRatio;
}
