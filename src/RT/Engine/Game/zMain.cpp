// zMain.cpp: written by hand, 9 of 9 functions match the original (REV0).

extern "C" int strcmp(const char *, const char *) __attribute__((nothrow)) __attribute__((const));

// 0x800EAD90, size 0x88, line 460
int GameMain(int argc, char **argv)
{
    System::Game game;
    game.buildNumber = 303;

    game.LoadDefaultStartupConfig();
    game.ReadCommandLine(argc, argv);

    gameRoot = System::config->io.mediaIO.contentRoot;

    game.Run();
    return 0;
}

// 0x800EAE20, size 0x18, line 547
void zMainSetNextScene(unsigned int sceneID, const char *scene)
{
    gameSceneID = sceneID;
    ((void)0);
    strncpy(gameScene, scene, sizeof(gameScene));
}

// 0x800EAE40, size 0x10, line 562
void zMainWRSTDone()
{
    wrstDone = true;
}

// 0x800EAE50, size 0x10, line 569
void zMainMNLSDone()
{
    mnlsDone = true;
}

// 0x800EAEA0, size 0x80, line 577
void DisplayHBMDisallowedIcon()
{
    if (!hbmDisallowedIconAsset)
    {
        const char *HBM_DISALLOWED_REFERENCE = "HBM_Disallowed_reference";
        unsigned int hbmDisallowedHash = xStrHash(HBM_DISALLOWED_REFERENCE);
        hbmDisallowedIconAsset = (Sext::zScaleformAsset *)xUIDMgrFindAsset(hbmDisallowedHash, NULL);

        if (!hbmDisallowedIconAsset)
            return;

        zScaleform_Init(&hbmDisallowedIcon, hbmDisallowedIconAsset);
        hbmDisallowedIcon.zScaleform::DoSetup();
        World::ScaleformBlobEntity::LoadTextures();
    }

    hbmDisallowedIcon.Play();
}

inline void zMainOutputMgrSetup() {}
inline void zMainRegisterDebugModeCallbacks() {}

inline void zMainInitGlobals()
{
    globals.sceneFirst = 1;
    globals.fmvPlaying = false;
    globals.gameTimer = 0;
    globals.lastGameTick = 0;
    globals.curCheckPointUID = 0;
    globals.maxLevelUnlocked = 0;
    globals.needAutoSave = false;
    globals.loadSavedCheckpoint = false;
    globals.timingGame = false;
    globals.timeGameAfterPortal = false;
    globals.saveGameEnabled = true;
    globals.resettingSave = false;
}

// 0x800EAF20, size 0xC38, line 599
bool zMainInit()
{
    bool done = false;

    switch (gameInitState)
    {
    case eInit:
        zMainInitGlobals();
        InitializeTypeList();
        zCheatInit();

        char ini[256];
        snprintf(ini, sizeof(ini), "%s%c%s", gameRoot, System::config->io.mediaIO.pathDelim, "game.ini");

        xrand_RandomInit();

        iSystemInit(4);

        zMainOutputMgrSetup();

        var_init();

        zMainReadINI(ini);

        zMainRegisterDebugModeCallbacks();

        xUtilStartup();
        xSerialStartup(80, g_xser_sizeinfo);
        zDispatcher_Startup();
        xSTStartup();
        zModule::Mgr_Startup();

        zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();

        for (int i = 0; i < 4; i++)
        {
            if (xTRCPadGetPadStateIdx(i) == (_tagTRCPadState)1)
                xTRCPadSetState(i, (_tagTRCState)3);

            xTRCPadSetPortPlayerMap(i, i);
        }

        xMemPushBase();

        xMemPushBase();

        zMainSetLanguage();
        xSTSetLocalizationCode(zMainGetConsoleLanguageCode());

        if (globals.showMenuOnBoot)
        {
            zSceneLoadPackFile('WRST', 1, false, SCENE_LAYER_WRST);
            gameInitState = eLoadingStrap;
        }
        else
        {
            gameInitState = eDoneStrap;
            break;
        }

    case eLoadingStrap:
        if (!zSceneLoadPackFileStep('WRST', 1))
            break;
        {
            const char *WRIST_STRAP_REFERENCE = "WristStrap_reference";
            unsigned int strapScreenHash = xStrHash(WRIST_STRAP_REFERENCE);
            Sext::zScaleformAsset *strapScreenAsset = NULL;

            if (strapScreenHash)
                strapScreenAsset = (Sext::zScaleformAsset *)xUIDMgrFindAsset(strapScreenHash, NULL);

            if (strapScreenAsset)
            {
                strapScaleform = new (Memory::GlobalHeap, eMemMgrTag_Scaleform) zScaleform;
                zScaleform_Init(strapScaleform, strapScreenAsset);
                strapScaleform->Setup();
                World::ScaleformBlobEntity::LoadTextures();
                strapScaleform->Play();

                zUISetPauseType((Sext::ePauseType)4);
                gameInitState = eShowingStrapScreen;
            }
            else
            {
                xSTUnLoadSceneMany('WRST', 5);
                gameInitState = eDoneStrap;
            }
        }

    case eShowingStrapScreen:
        zPlayerInputNS::GetPadManager()->zPlayerInputUpdate();
        strapScaleform->Update(0.0f);

        if (!wrstDone)
            break;

        strapScaleform->Stop();

        zUISetPauseType((Sext::ePauseType)0);
        xSTUnLoadSceneMany('WRST', 5);
        gameInitState = eDoneStrap;

    case eDoneStrap:
        if (Domains::IsDomainUnloading())
            break;

        if (strapScaleform)
        {
            Delete(Memory::GlobalHeap, strapScaleform);
            strapScaleform = NULL;
        }

        xMemPopBase(-1);

        if (!zMainSetLanguage())
        {
            xMemPushBase();
            zSceneLoadPackFile('MNLS', 1, false, SCENE_LAYER_MNLS);
            gameInitState = eLoadingMnls;
        }
        else
            gameInitState = eLanguageDone;

        break;

    case eLoadingMnls:
        if (!zSceneLoadPackFileStep('MNLS', 1))
            break;

        if (zMainLanguageSelectionSetup())
        {
            gameInitState = eLanguageSelect;
            break;
        }

        xSTSetLocalizationCode(zMainGetDefaultLanguageCode());
        xSTUnLoadSceneMany('MNLS', 5);
        gameInitState = eLanguageUnload;
        break;

    case eLanguageSelect:
        zMainLanguageSelectionStep();
        if (!mnlsDone)
            break;

        zMainLanguageSelectionEnd();

        xSTUnLoadSceneMany('MNLS', 5);
        gameInitState = eLanguageUnload;

    case eLanguageUnload:
        if (Domains::IsDomainUnloading())
            break;
        zMainLanguageSelectionCleanup();
        xMemPopBase(-1);
        gameInitState = eLanguageDone;

    case eLanguageDone:
        zSceneLoadPackFile('FONT', 1, false, SCENE_LAYER_FONT);
        gameInitState = eLoadingFont;

    case eLoadingFont:
        if (!zSceneLoadPackFileStep('FONT', 1))
            break;

        HomeMenu::homeMenuModule->SetDisabledIconCB(DisplayHBMDisallowedIcon);

        zSceneStartLoadingScreen();

        xSubTitlesInit();
        xProjectedTextureStartup();

        zCameraTweakGlobal_Init();
        zShrapnel_GameInit();
        zCombatSystemInit();
        xModelInitOnce();

        xMemPushBase();
        zSceneLoadPackFile('BULK', 1, false, SCENE_LAYER_BULK);
        gameInitState = eLoadingBulk;

    case eLoadingBulk:
        if (!zSceneLoadPackFileStep('BULK', 1))
            break;

        gameInitState = eLoadingBoot;

    case eLoadingBoot:
        gNGLoadingScreen.Step();

        gameInitState = eLoadingPlat;

    case eLoadingPlat:
        gNGLoadingScreen.Step();

        gameInitState = eLoadingMish;

    case eLoadingMish:
        gNGLoadingScreen.Step();

        xMemPushBase();

        gameInitState = eLoadingMnui;

    case eLoadingMnui:
        gNGLoadingScreen.Step();

        zMainSetNextScene(globals.sceneStartID, globals.sceneStart);

        xMemPushBase();

        xTRCInitMessages();

        newGameSceneID = gameSceneID;
        strcpy(newGameScene, gameScene);

        loopMemBaseIdx = xMemPushBase();

        gameInitState = eFinishingMovies;
        done = !Graphics::HasMovie();
        break;

    case eFinishingMovies:
        gNGLoadingScreen.Step();

        done = !Graphics::HasMovie();
        break;
    }

    return done;
}

// 0x800EBB60, size 0x470, line 1136
void zMainParseINIGlobals(xIniFile *ini)
{
    unsigned int noDamage = xIniGetInt(ini, "NoDamage", 0);
    globals.settings.TakeDamage = !noDamage;

    globals.settings.DamageInvincibility = xIniGetFloat(ini, "g.DamageInvincibility", 0.7f);
    globals.settings.Gravity = xIniGetFloat(ini, "g.Gravity", 30.0f);
    globals.settings.CameraFOV = DEG2RAD(xIniGetFloat(ini, "g.CameraFOV", 99.0f));
    globals.settings.DisableScaleformRenderingInMasterDuringCinematics = xIniGetInt(ini, "DisableScaleformRenderingInMasterDuringCinematics", 0);
    globals.settings.ShowTimecodeDuringCinematics = xIniGetInt(ini, "ShowTimecodeDuringCinematics", 0);

    globals.noMovies = xIniGetInt(ini, "NoMovies", 0);
    noDTRMovies = globals.noMovies;

    globals.option_vibration[0] = xIniGetInt(ini, "option_vibration_p1", 0);
    globals.option_subtitles = xIniGetInt(ini, "option_subtitles", 0);

    OXM_DEMO_PARAM = xIniGetInt(ini, "OXMDemo", 0);
    SCENE_ID_MNU_INGAME = IDTAG(xIniGetString(ini, "MNUI", "MNUI")[0], xIniGetString(ini, "MNUI", "MNUI")[1], xIniGetString(ini, "MNUI", "MNUI")[2], xIniGetString(ini, "MNUI", "MNUI")[3]);
    const char *SCENE_ID_MNU_START_TEXT = xIniGetString(ini, "MNUS", "MNUS");
    SCENE_ID_MNU_START = IDTAG(SCENE_ID_MNU_START_TEXT[0], SCENE_ID_MNU_START_TEXT[1], SCENE_ID_MNU_START_TEXT[2], SCENE_ID_MNU_START_TEXT[3]);

    const char *videosys = "";
    videosys = xIniGetString(ini, "VideoSystem", "");

    if (strcmp(videosys, "PAL") == 0)
    {
        gVidMode = (_tagGameVidMode)1;
        FB_DEPTH = 24;
        VBLANKS_PER_SEC = 50.0f;
        SECS_PER_VBLANK = 1.0f / VBLANKS_PER_SEC;
    }
    else
    {
        if (strcmp(videosys, "NTSC") != 0)
            ((void)0);

        gVidMode = (_tagGameVidMode)0;
        FB_DEPTH = 24;
        VBLANKS_PER_SEC = 60.0f;
        SECS_PER_VBLANK = 1.0f / VBLANKS_PER_SEC;
    }

    xtextbox::set_japanese_word_breaking(IsSubSetOfLanguage(xSTGetLocalizationEnum(), 17));

    if (IsSubSetOfLanguage(xSTGetLocalizationEnum(), 18) || IsSubSetOfLanguage(xSTGetLocalizationEnum(), 97) || IsSubSetOfLanguage(xSTGetLocalizationEnum(), 17))
        globals.option_subtitles = 1;

    SECS_PER_VBLANK = 1.0f / VBLANKS_PER_SEC;

    zPlayerResourcesParseScenePlayerMapping(ini);
    zPlayerInventory::ParseINI(ini);

    sShowMenuOnBoot = xIniGetInt(ini, "ShowMenuOnBoot", 1);
    globals.showMenuOnBoot = sShowMenuOnBoot != 0;
    globals.asyncLoadingScreen = xIniGetInt(ini, "AsyncLoadingScreen", 1);
    globals.asyncLoadingFlags = xIniGetInt(ini, "AsyncLoadingFlags", 0);
    globals.skipAnimViewer = xIniGetInt(ini, "SkipAnimViewer", 1) != 0;
    globals.skipAsserts = xIniGetInt(ini, "SkipAsserts", 0) != 0;

    globals.demoType = (zGlobalDemoType)xIniGetInt(ini, "DemoType", 0);

    globals.bAllowMasterCheats = xIniGetInt(ini, "AllowMasterCheats", 0) != 0;

    globals.FlashWIP = xIniGetInt(ini, "FlashWIP", 0) != 0;

    ShortbreadCookieJar = xIniGetFloat(ini, "ShortbreadCookieJar", 0.0f);

    globals.settings.AttractModeDuringGameplay = xIniGetInt(ini, "AttractModeDuringGameplay", 0);
}

// 0x800EBFD0, size 0x420, line 1258
bool zMainLoopBodyFirst()
{
    if (sShowMenuOnBoot)
    {
        static unsigned int menuModeID = SCENE_ID_MNU_START;
        static int menuStatus;
        static const char *nextScenePath;
        static bool showLoadingScreen;

        switch (menuStatus)
        {
        case 0:
        {
            showLoadingScreen = globals.asyncLoadingScreen != 0;
            if (showLoadingScreen)
            {
                gNGLoadingScreen.Step();

                gzAsyncSceneID = menuModeID;
            }

            zMenuInitLoad(menuModeID, SCENE_LAYER_MNUS);

            menuStatus = 1;

            if (!globals.firstStartPressed)
                xSerialWipeMainBuffer();

            break;
        }

        case 1:
            if (!zMenuInitLoad(menuModeID, SCENE_LAYER_MNUS))
                return false;

            zMenuInitSetMode(menuModeID);
            menuStatus = 2;

        case 2:
            if (!zMenuSetup())
                break;

            newGameSceneID = zMenuLoop(FALSE, nextScenePath);

            if (newGameSceneID != 0)
            {
                globals.firstStartPressed = true;

                strncpy(newGameScene, nextScenePath, sizeof(newGameScene));
                menuStatus = 4;
                zMenuExit();
                break;
            }

            menuStatus = 3;

        case 3:
            newGameSceneID = zMenuLoop(FALSE, nextScenePath);

            if (newGameSceneID == 0)
                return false;

            globals.firstStartPressed = true;

            strncpy(newGameScene, nextScenePath, sizeof(newGameScene));
            zMenuExit();

            menuStatus = 4;
            break;
        }

        if (menuStatus == 4)
            menuStatus = 0;
        else
            return false;
    }
    else
    {
        sShowMenuOnBoot = TRUE;

        globals.firstStartPressed = true;

        zPlayer *player = xglobals->players.playerArray[0];
        if (player)
        {
            zPlayerInput *pad = player->pad;
            if (pad)
                globals.playerPort = zPlayerInputNS::GetGamePort(pad);
        }

        if (globals.playerPort == -1)
            globals.playerPort = 0;

        zGameModeSwitch(eGameMode_Game);
        zGameStateSwitch(0);
    }

    if (newGameSceneID == 0)
    {
        zVarNewGame();
        iTimeSetGame(0.0f);

        zMainSetNextScene(globals.sceneStartID, globals.sceneStart);
    }
    else
    {
        zMainSetNextScene(newGameSceneID, newGameScene);

        iTimeSetGame(0.0f);
    }

    return true;
}

// 0x800EC3F0, size 0x8CC, line 1487
void zMainReadINI(const char *iniName)
{
    const char *str;
    void *buf = NULL;
    unsigned int size;
    xIniFile *ini;
    const char *temp_str;
    unsigned int num_levels;
    int fileSize = 0;

    IO::File iniFile;
    IO::FileError file_err;
    if (!iniFile.Open(iniName, 17, file_err))
        return;

    unsigned int readAlign = iniFile.ReadAlign();
    fileSize = iniFile.ReadSize();

    buf = NewArray<U8>(Memory::GlobalHeap, eMemMgrTag_System, fileSize, readAlign);
    int bytesRead = iniFile.Read(buf, fileSize, file_err);
    iniFile.Close(file_err);

    if (buf && bytesRead >= 0)
    {
        ini = xIniParse((char *)buf, fileSize);

        if ((str = xIniGetString(ini, "PATH", NULL)))
            iFileSetPath(str);
        if ((str = xIniGetString(ini, "BOOT", NULL)))
        {
            if (xStricmp(str, "audiomasher") == 0)
            {
                enableAudioAnnihilator = TRUE;
                gSoak = TRUE;
                strcpy(globals.sceneStart, allsoaklevels[0]);
                soaklevels = allsoaklevels;
            }
            else
            {
                if (xStricmp(str, "soak") == 0)
                {
                    gSoak = TRUE;

                    str = xIniGetString(ini, "SoakLevels", NULL);

                    num_levels = xStrTokCount(str, " ,", NULL);
                    soaklevels = (char **)mallocWrapper((num_levels + 1) * sizeof(char *), eMemMgrTag_Debug);
                    temp_str = strtok((char *)str, " ,");
                    int level_count = 0;
                    while (temp_str)
                    {
                        soaklevels[level_count] = (char *)mallocWrapper(strlen(temp_str) + 1, eMemMgrTag_Debug);
                        strcpy(soaklevels[level_count], temp_str);
                        xStrlwr(soaklevels[level_count]);
                        level_count++;
                        temp_str = strtok(NULL, " ,");
                    }

                    zScaleform::ResetActivePlayers();
                }
                else
                {
                    str = xIniGetString(ini, "BOOT", NULL);
                    num_levels = 1;
                    soaklevels = (char **)mallocWrapper((num_levels + 1) * sizeof(char *), eMemMgrTag_Debug);
                    str = strtok((char *)str, " .");
                    soaklevels[0] = (char *)mallocWrapper(strlen(str) + 1, eMemMgrTag_Debug);
                    strcpy(soaklevels[0], str);
                }

                soaklevels[num_levels] = NULL;

                strcpy(globals.sceneStart, soaklevels[0]);

                xStrlwr(globals.sceneStart);
                globals.sceneStartID = zScenePathToID(globals.sceneStart);
            }
        }

        strncpy(globals.profFunc[0], xIniGetString(ini, "ProfFuncTriangle", ""), sizeof(globals.profFunc[0])); globals.profFunc[0][sizeof(globals.profFunc[0]) - 1] = '\0';
        strncpy(globals.profFunc[1], xIniGetString(ini, "ProfFuncSquare", ""), sizeof(globals.profFunc[1])); globals.profFunc[1][sizeof(globals.profFunc[1]) - 1] = '\0';
        strncpy(globals.profFunc[2], xIniGetString(ini, "ProfFuncLeft", ""), sizeof(globals.profFunc[2])); globals.profFunc[2][sizeof(globals.profFunc[2]) - 1] = '\0';
        strncpy(globals.profFunc[3], xIniGetString(ini, "ProfFuncRight", ""), sizeof(globals.profFunc[3])); globals.profFunc[3][sizeof(globals.profFunc[3]) - 1] = '\0';
        strncpy(globals.profFunc[4], xIniGetString(ini, "ProfFuncUp", ""), sizeof(globals.profFunc[4])); globals.profFunc[4][sizeof(globals.profFunc[4]) - 1] = '\0';
        strncpy(globals.profFunc[5], xIniGetString(ini, "ProfFuncDown", ""), sizeof(globals.profFunc[5])); globals.profFunc[5][sizeof(globals.profFunc[5]) - 1] = '\0';

        globals.NoMusic = xIniGetInt(ini, "NoMusic", 0) != 0;
        globals.NoSoundFX = xIniGetInt(ini, "NoSoundFX", 0) != 0;
        globals.EnableOneLiner = xIniGetInt(ini, "EnableOneLiner", 0) != 0;

        globals.enableWireFrameDebugger = xIniGetInt(ini, "enableWireFrameDebugger", 0) != 0;
        globals.enableWireFrameDebuggerConvexShapes = xIniGetInt(ini, "enableWireFrameDebuggerConvexShapes", 0) != 0;
        globals.wireFrameDebuggerDrawDistance = xIniGetFloat(ini, "wireFrameDebuggerDrawDistance", 15.0f);

        globals.ForceMono = xIniGetInt(ini, "ForceMono", 0) != 0;
        globals.NoCutscenes = xIniGetInt(ini, "NoCutscenes", 0) != 0;
        globals.NoPadCheck = xIniGetInt(ini, "NoPadCheck", 0) != 0;
        globals.skippableCutscenes = xIniGetInt(ini, "SkippableCutscenes", 0) != 0;

        enableSuperSoaker = xIniGetInt(ini, "SuperSoaker", 0) != 0;
        enableAudioAnnihilator = xIniGetInt(ini, "AudioMasher", 0) != 0;
        enableMenuMasher = xIniGetInt(ini, "MenuMasher", 0) != 0;

        const char *watermark = xIniGetString(ini, "Watermark", NULL);
        if (watermark)
            strcpy(globals.watermark, watermark);
        globals.watermarkAlpha = xIniGetInt(ini, "WatermarkAlpha", 48);
        globals.watermarkSize = xIniGetFloat(ini, "WatermarkSize", 40.0f);

        zMainLanguageSelectionINI(ini);

        zMainParseINIGlobals(ini);

        zDispatcherParseINI(ini);

        zTortureChamberManager::Init();

        globals.enableHelperAI = xIniGetInt(ini, "EnableHelperAI", 0) != 0;
        globals.enableHelperAIAttack = xIniGetInt(ini, "EnableHelperAIAttack", 1) != 0;

        globals.enableDebugControls = xIniGetInt(ini, "EnableDebugControls", 0) != 0;

        globals.enableFriendlyFly = xIniGetInt(ini, "EnableFriendlyFly", 0) != 0;

        globals.enableHUD = xIniGetInt(ini, "EnableHUD", 0) != 0;
        globals.UnlimitedNukes = xIniGetInt(ini, "UnlimitedNukes", 0) != 0;

        zSceneDependency::ParseSceneDependencies(ini);

        xIniDestroy(ini);
    }

    // (arguments of a message that the release build does not print)
    (System::GetStartupTime().GetSeconds(), System::GetBaseTime().GetTicks());

    DeleteArray(Memory::GlobalHeap, (U8 *)buf, 1);
}
