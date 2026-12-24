// 0x800EAD90, size 0x88, line 460
int GameMain(int argc, char **argv) {
 System::Game game;
 game.buildNumber = 303;
 game.LoadDefaultStartupConfig();
 game.ReadCommandLine(argc, argv);
 gameRoot = System::config->io.mediaIO.contentRoot;
 game.Run();
 return 0;
}

// 0x800EAE20, size 0x18, line 547
void zMainSetNextScene(unsigned int a0, const char *a1) {
    gameSceneID = a0;
    strncpy(gameScene, a1, 128);
}

// 0x800EAE40, size 0x10, line 562
void zMainWRSTDone() {
    wrstDone = true;
}

// 0x800EAE50, size 0x10, line 569
void zMainMNLSDone() {
    mnlsDone = true;
}

// 0x800EAEA0, size 0x80, line 577
void DisplayHBMDisallowedIcon() {
    if (hbmDisallowedIconAsset == 0) {
        void *t2 = xUIDMgrFindAsset(xStrHash("HBM_Disallowed_reference"), 0);
        hbmDisallowedIconAsset = (Sext::zScaleformAsset *)t2;
        if (!t2) {
            return;
        }
        zScaleform_Init(&hbmDisallowedIcon, hbmDisallowedIconAsset);
        hbmDisallowedIcon.zScaleform::DoSetup();
        World::ScaleformBlobEntity::LoadTextures();
    } else {
    }
    hbmDisallowedIcon.Play();
}

// 0x800EAF20, size 0xC38, line 599
// TODO: bool zMainInit()
//   locals: bool done; char ini[256]; int i; Sext::zScaleformAsset *strapScreenAsset; unsigned int strapScreenHash; char *
//           WRIST_STRAP_REFERENCE

#ifdef NON_MATCHING
// 0x800EBB60, size 0x470, line 1136. Compiles, but does not match the original code.
void zMainParseINIGlobals(xIniFile *ini) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = xIniGetInt(ini, "NoDamage", 0);
    globals.settings.TakeDamage = t1 == 0;
    float t2 = xIniGetFloat(ini, "g.DamageInvincibility", 0.7f);
    globals.settings.DamageInvincibility = t2;
    float t3 = xIniGetFloat(ini, "g.Gravity", 30.0f);
    globals.settings.Gravity = t3;
    float t4 = xIniGetFloat(ini, "g.CameraFOV", 99.0f);
    globals.settings.CameraFOV = 0.017453292f * t4;
    int t5 = xIniGetInt(ini, "DisableScaleformRenderingInMasterDuringCinematics", 0);
    globals.settings.DisableScaleformRenderingInMasterDuringCinematics = t5;
    int t6 = xIniGetInt(ini, "ShowTimecodeDuringCinematics", 0);
    globals.settings.ShowTimecodeDuringCinematics = t6;
    int t7 = xIniGetInt(ini, "NoMovies", 0);
    globals.noMovies = t7;
    noDTRMovies = t7;
    int t8 = xIniGetInt(ini, "option_vibration_p1", 0);
    globals.option_vibration[0] = t8;
    int t9 = xIniGetInt(ini, "option_subtitles", 0);
    globals.option_subtitles = t9;
    int t10 = xIniGetInt(ini, "OXMDemo", 0);
    OXM_DEMO_PARAM = t10;
    char *t11 = xIniGetString(ini, "MNUI", "MNUI");
    int t12 = t11[1] << 16;
    char *t13 = xIniGetString(ini, "MNUI", "MNUI");
    int t14 = (*t13 << 24) | t12;
    char *t15 = xIniGetString(ini, "MNUI", "MNUI");
    int t16 = (t15[2] << 8) | t14;
    char *t17 = xIniGetString(ini, "MNUI", "MNUI");
    SCENE_ID_MNU_INGAME = t17[3] | t16;
    char *t18 = xIniGetString(ini, "MNUS", "MNUS");
    SCENE_ID_MNU_START = (t18[3] | (t18[2] << 8)) | ((*t18 << 24) | (t18[1] << 16));
    char *t19 = xIniGetString(ini, "VideoSystem", "");
    int t20 = strcmp(t19, "PAL");
    if (!t20) {
        gVidMode = (_tagGameVidMode)1;
        FB_DEPTH = 24;
        VBLANKS_PER_SEC = 50.0f;
        SECS_PER_VBLANK = 1.0f / 50.0f;
    } else {
        strcmp(t19, "NTSC");
        gVidMode = (_tagGameVidMode)0;
        FB_DEPTH = 24;
        VBLANKS_PER_SEC = 60.0f;
        SECS_PER_VBLANK = 1.0f / 60.0f;
    }
    unsigned short t21 = xSTGetLocalizationEnum();
    unsigned int noDamage;
    if (t21 == 17) {
        noDamage = 1;
    } else {
        noDamage = (t21 & 1023) == 17;
    }
    xtextbox::japanese_word_breaking = noDamage;
    unsigned short t22 = xSTGetLocalizationEnum();
    bool v1;
    if (t22 == 18) {
        v1 = true;
    } else {
        v1 = (t22 & 1023) == 18;
    }
    if (!v1) {
        unsigned short t23 = xSTGetLocalizationEnum();
        bool v2;
        if (t23 == 97) {
            v2 = true;
        } else {
            v2 = (t23 & 1023) == 97;
        }
        if (!v2) {
            unsigned short t24 = xSTGetLocalizationEnum();
            bool v3;
            if (t24 == 17) {
                v3 = true;
            } else {
                v3 = (t24 & 1023) == 17;
            }
            if (v3) {
                globals.option_subtitles = 1;
            }
        } else {
            globals.option_subtitles = 1;
        }
    } else {
        globals.option_subtitles = 1;
    }
    SECS_PER_VBLANK = 1.0f / VBLANKS_PER_SEC;
    zPlayerResourcesParseScenePlayerMapping(ini);
    zPlayerInventory::ParseINI(ini);
    int t25 = xIniGetInt(ini, "ShowMenuOnBoot", 1);
    sShowMenuOnBoot = t25;
    globals.showMenuOnBoot = t25 != 0;
    int t26 = xIniGetInt(ini, "AsyncLoadingScreen", 1);
    globals.asyncLoadingScreen = t26;
    int t27 = xIniGetInt(ini, "AsyncLoadingFlags", 0);
    globals.asyncLoadingFlags = t27;
    int t28 = xIniGetInt(ini, "SkipAnimViewer", 1);
    globals.skipAnimViewer = t28 != 0;
    int t29 = xIniGetInt(ini, "SkipAsserts", 0);
    globals.skipAsserts = t29 != 0;
    int t30 = xIniGetInt(ini, "DemoType", 0);
    globals.demoType = (zGlobalDemoType)t30;
    int t31 = xIniGetInt(ini, "AllowMasterCheats", 0);
    globals.bAllowMasterCheats = t31 != 0;
    int t32 = xIniGetInt(ini, "FlashWIP", 0);
    globals.FlashWIP = t32 != 0;
    float t33 = xIniGetFloat(ini, "ShortbreadCookieJar", 0.0f);
    ShortbreadCookieJar = t33;
    int t34 = xIniGetInt(ini, "AttractModeDuringGameplay", 0);
    globals.settings.AttractModeDuringGameplay = t34;
}
#endif

#ifdef NON_MATCHING
// 0x800EBFD0, size 0x420, line 1258. Compiles, but does not match the original code.
bool zMainLoopBodyFirst() {
    static bool firstRun = true;
    int t1 = (int)&Debug::quaternionFormatter + 0x20000;
    if (sShowMenuOnBoot) {
        if (!(signed char)*(unsigned char *)((char *)t1 + 0x3d84)) {
            *(int *)((char *)t1 + 0x3d80) = *(int *)((char *)t1 + 0x34bc);
            *(unsigned char *)((char *)t1 + 0x3d84) = 1;
        }
        switch (*(int *)((char *)t1 + 0x3d74)) {
        case 0: {
            if (*(int *)((char *)(t1 + 13512) + 0x3e0) != 0) {
                gNGLoadingScreen.Step();
                gzAsyncSceneID = *(int *)((char *)t1 + 0x3d80);
            }
            char *t2 = SCENE_LAYER_MNUS;
            int t3 = *(int *)((char *)t1 + 0x3d80);
            if (firstRun) {
                sInMenu = 1;
                firstRun = false;
            }
            if (zGameInit(t3, t2)) {
                firstRun = true;
            }
            *(int *)((char *)t1 + 0x3d74) = 1;
            unsigned char t4 = *(unsigned char *)((char *)(t1 + 13512) + 0x3ca);
            if (!t4) {
                xSerialWipeMainBuffer();
            }
            break;
        }
        case 1: {
            char *t5 = SCENE_LAYER_MNUS;
            int t6 = *(int *)((char *)t1 + 0x3d80);
            if (firstRun) {
                sInMenu = 1;
                firstRun = false;
            }
            int v1;
            if (!zGameInit(t6, t5)) {
                v1 = 0;
            } else {
                firstRun = true;
                v1 = 1;
            }
            if (!v1) {
                return false;
            }
            zViewportSceneEnter(*(zScene *)*(int *)((char *)(t1 + 13512) + 0x41c));
            zGameModeSwitch((eGameMode)2);
            zGameStateSwitch(0);
            *(int *)((char *)t1 + 0x3d74) = 2;
        }
        case 2: {
            if (zMenuSetup()) {
                unsigned int t7 = zMenuLoop(0, *(const char **)(t1 + 15740));
                *(int *)((char *)t1 + 0x3a3c) = t7;
                if ((int)t7) {
                    *(unsigned char *)((char *)(t1 + 13512) + 0x3ca) = 1;
                    strncpy((char *)(t1 + 14912), (const char *)*(int *)((char *)t1 + 0x3d7c), 128);
                    *(int *)((char *)t1 + 0x3d74) = 4;
                    int v2;
                    for (v2 = 0; v2 < xglobals->players.numPlayers; v2++) {
                        zEntEvent(xglobals->players.playerArray[v2], 0x27858ba2);
                    }
                    zGameExtras_SceneExit();
                    xRumble::Manager::Get()->Reset();
                    zViewportSceneExit();
                    Graphics::SceneGraph::ToggleRendering(true);
                    zSceneExit(0);
                    World::ScaleformBlobEntity::DisableExtendedMemAllocator();
                    sInMenu = 0;
                } else {
                    *(int *)((char *)t1 + 0x3d74) = 3;
                }
            }
            break;
        }
        case 3: {
            unsigned int t8 = zMenuLoop(0, *(const char **)(t1 + 15740));
            *(int *)((char *)t1 + 0x3a3c) = t8;
            if (!(int)t8) {
                return false;
            }
            *(unsigned char *)((char *)(t1 + 13512) + 0x3ca) = 1;
            strncpy((char *)(t1 + 14912), (const char *)*(int *)((char *)t1 + 0x3d7c), 128);
            int v3;
            for (v3 = 0; v3 < xglobals->players.numPlayers; v3++) {
                zEntEvent(xglobals->players.playerArray[v3], 0x27858ba2);
            }
            zGameExtras_SceneExit();
            xRumble::Manager::Get()->Reset();
            zViewportSceneExit();
            Graphics::SceneGraph::ToggleRendering(true);
            zSceneExit(0);
            World::ScaleformBlobEntity::DisableExtendedMemAllocator();
            sInMenu = 0;
            *(int *)((char *)t1 + 0x3d74) = 4;
            break;
        }
        }
        if (*(int *)((char *)t1 + 0x3d74) != 4) {
            return false;
        }
        *(int *)((char *)t1 + 0x3d74) = 0;
    } else {
        sShowMenuOnBoot = 1;
        xGlobals *t9 = xglobals;
        *(unsigned char *)((char *)(t1 + 13512) + 0x3ca) = 1;
        if (t9->players.playerArray[0] && t9->players.playerArray[0]->pad) {
            *(int *)((char *)(t1 + 13512) + 0x4bc) = zPlayerInputNS::GetGamePort(t9->players.playerArray[0]->pad);
        }
        if (*(int *)((char *)(t1 + 13512) + 0x4bc) == -1) {
            *(int *)((char *)(t1 + 13512) + 0x4bc) = 0;
        }
        zGameModeSwitch((eGameMode)11);
        zGameStateSwitch(0);
    }
    int t10 = *(int *)((char *)t1 + 0x3a3c);
    if (!t10) {
        zVarNewGame();
        iTimeSetGame(0.0f);
        *(int *)((char *)t1 + 0x3ac0) = *(int *)((char *)(t1 + 13512) + 0x38c);
        strncpy((char *)(t1 + 15048), (const char *)(t1 + 13512 + 780), 128);
    } else {
        *(int *)((char *)t1 + 0x3ac0) = t10;
        strncpy((char *)(t1 + 15048), (const char *)(t1 + 14912), 128);
        iTimeSetGame(0.0f);
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x800EC3F0, size 0x8CC, line 1487. Compiles, but does not match the original code.
static inline void zMainReadINI_l1(xIniFile *ini, unsigned int num_levels) {
    strcpy(zMainLanguageScreenNS::gDefaultLanguage, xIniGetString(ini, (const char *)(num_levels + 1264), (const char *)(num_levels + 107)));
    xRegionSetDiscLanguage(zMainLanguageScreenNS::gDefaultLanguage);
    int v4;
    if (strcmp(zMainLanguageScreenNS::gDefaultLanguage, (const char *)(num_levels + 1278))) {
        if (strcmp(zMainLanguageScreenNS::gDefaultLanguage, (const char *)(num_levels + 1284))) {
            if (strcmp(zMainLanguageScreenNS::gDefaultLanguage, (const char *)(num_levels + 1290)) && strcmp(zMainLanguageScreenNS::gDefaultLanguage, (const char *)(num_levels + 1296))) {
                v4 = 0;
            } else {
                v4 = 1;
            }
        } else {
            v4 = 1;
        }
    } else {
        v4 = 1;
    }
    zMainLanguageScreenNS::isNorthAmericanRegion = v4;
    int tmp1;
    tmp1 = 0;
    char *v5;
    for (v5 = xIniGetString(ini, "LanguageSetting", "", tmp1); tmp1 > 0; v5 = xIniGetString(ini, "LanguageSetting", "", tmp1)) {
        xRegionSetDiscLanguage(v5);
        strcpy((char *)&zMainLanguageScreenNS::gLanguages[zMainLanguageScreenNS::gLanguageCount], v5);
        zMainLanguageScreenNS::gLanguageCount++;
    }
}
void zMainReadINI(const char *a0) {
    char *str;
    unsigned int size;
    xIniFile *ini;
    unsigned int num_levels;
    int fileSize;
    IO::File iniFile;
    iniFile.stream = 0;
    IO::FileError file_err;
    if (!iniFile.Open(a0, 17, file_err)) {
        iniFile.Close(IO::File::okay);
        return;
    }
    unsigned int v2 = (unsigned int)iniFile.stream->ReadAlign(IO::File::okay);
    if (v2 < 1) {
        v2 = 1;
    }
    void *t1 = Memory::AllocGlobalHeap((unsigned int)iniFile.stream->ReadSize(IO::File::okay), cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), v2, (eMemMgrTag)107, false);
    IO::FileDevice *t2 = iniFile.stream;
    int t3 = t2->Read(t1, (unsigned int)iniFile.stream->ReadSize(IO::File::okay), file_err);
    iniFile.Close(file_err);
    if (t1 && t3 >= 0) {
        xIniFile *t4 = xIniParse((char *)t1, (unsigned int)iniFile.stream->ReadSize(IO::File::okay));
        ini = t4;
        xIniGetString(t4, "PATH", 0);
        char *t5 = xIniGetString(ini, "BOOT", 0);
        str = t5;
        if (t5) {
            if (!xStricmp(t5, "audiomasher")) {
                size = 1;
                enableAudioAnnihilator = size;
                gSoak = size;
                strcpy(globals.sceneStart, allsoaklevels[0]);
                soaklevels = allsoaklevels;
            } else {
                if (!xStricmp(str, "soak")) {
                    gSoak = 1;
                    char *t6 = xIniGetString(ini, "SoakLevels", 0);
                    str = t6;
                    num_levels = xStrTokCount(t6, " ,", 0);
                    iSystemEnterCriticalSection();
                    void *t7 = Memory::AllocGlobalHeap((num_levels + 1) << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)8, false);
                    iSystemLeaveCriticalSection();
                    soaklevels = (char **)t7;
                    fileSize = (int)strtok(str, " ,");
                    str = 0;
                    while (fileSize) {
                        int t8 = strlen((const char *)fileSize) + 1;
                        iSystemEnterCriticalSection();
                        void *t9 = Memory::AllocGlobalHeap(t8, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)8, false);
                        iSystemLeaveCriticalSection();
                        *(int *)((char *)soaklevels + (int)str) = (int)t9;
                        strcpy((char *)*(int *)((char *)soaklevels + (int)str), (const char *)fileSize);
                        xStrlwr((char *)*(int *)((char *)soaklevels + (int)str));
                        str += 4;
                        fileSize = (int)strtok(0, " ,");
                    }
                    zScaleform::ResetActivePlayers();
                } else {
                    str = xIniGetString(ini, "BOOT", 0);
                    num_levels = 1;
                    iSystemEnterCriticalSection();
                    void *t10 = Memory::AllocGlobalHeap(8, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)8, false);
                    iSystemLeaveCriticalSection();
                    soaklevels = (char **)t10;
                    char *t11 = strtok(str, " .");
                    char *v3 = t11;
                    str = t11;
                    int t12 = strlen(v3) + 1;
                    iSystemEnterCriticalSection();
                    void *t13 = Memory::AllocGlobalHeap(t12, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)8, false);
                    iSystemLeaveCriticalSection();
                    *soaklevels = (char *)t13;
                    strcpy(*soaklevels, str);
                }
                soaklevels[num_levels] = 0;
                strcpy(globals.sceneStart, *soaklevels);
                xStrlwr(globals.sceneStart);
                globals.sceneStartID = zScenePathToID(globals.sceneStart);
            }
        }
        strncpy((char *)globals.profFunc, xIniGetString(ini, "ProfFuncTriangle", ""), 128);
        globals.profFunc[0][127] = 0;
        strncpy(globals.profFunc[1], xIniGetString(ini, "ProfFuncSquare", ""), 128);
        globals.profFunc[1][127] = 0;
        strncpy(globals.profFunc[2], xIniGetString(ini, "ProfFuncLeft", ""), 128);
        globals.profFunc[2][127] = 0;
        strncpy(globals.profFunc[3], xIniGetString(ini, "ProfFuncRight", ""), 128);
        globals.profFunc[3][127] = 0;
        strncpy(globals.profFunc[4], xIniGetString(ini, "ProfFuncUp", ""), 128);
        globals.profFunc[4][127] = 0;
        strncpy(globals.profFunc[5], xIniGetString(ini, "ProfFuncDown", ""), 128);
        globals.profFunc[5][127] = 0;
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
        char *watermark = xIniGetString(ini, "Watermark", 0);
        if (watermark) {
            strcpy(globals.watermark, watermark);
        }
        num_levels = (unsigned int)"%d";
        globals.watermarkAlpha = xIniGetInt(ini, (const char *)(num_levels + 1235), 48);
        globals.watermarkSize = xIniGetFloat(ini, (const char *)(num_levels + 1250), 40.0f);
        zMainReadINI_l1(ini, num_levels);
        zMainParseINIGlobals(ini);
        zDispatcherParseINI(ini);
        zTortureChamberManager::Init();
        num_levels = (unsigned int)"%d";
        globals.enableHelperAI = xIniGetInt(ini, (const char *)(num_levels + 1318), 0) != 0;
        globals.enableHelperAIAttack = xIniGetInt(ini, (const char *)(num_levels + 1333), 1) != 0;
        globals.enableDebugControls = xIniGetInt(ini, (const char *)(num_levels + 1354), 0) != 0;
        globals.enableFriendlyFly = xIniGetInt(ini, (const char *)(num_levels + 1374), 0) != 0;
        globals.enableHUD = xIniGetInt(ini, (const char *)(num_levels + 1392), 0) != 0;
        globals.UnlimitedNukes = xIniGetInt(ini, (const char *)(num_levels + 1402), 0) != 0;
        zSceneDependency::ParseSceneDependencies(ini);
        xIniDestroy(ini);
    }
    OSGetTime();
    OSGetTime();
    DeleteArray((Memory::GlobalHeapEnum)0, (unsigned char *)t1, 1);
    iniFile.Close(IO::File::okay);
}
#endif
