#ifdef NON_MATCHING
// 0x800EAD90, size 0x88, line 460. Compiles, but does not match the original code.
int GameMain(int argc, char **argv) {
    System::Game game;
    __ct__Q26System4GameFv(&game);
    game.buildNumber = 303;
    game.LoadDefaultStartupConfig();
    game.ReadCommandLine(argc, argv);
    gameRoot = System::config->io.mediaIO.contentRoot;
    game.Run();
    __dt__Q26System4GameFv(&game, -1);
    return 0;
}
#endif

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

#ifdef NON_MATCHING
// 0x800EAEA0, size 0x80, line 577. Compiles, but does not match the original code.
void DisplayHBMDisallowedIcon() {
    if (!hbmDisallowedIconAsset) {
        unsigned int t1 = xStrHash("HBM_Disallowed_reference");
        void *t2 = xUIDMgrFindAsset(t1, 0);
        hbmDisallowedIconAsset = (Sext::zScaleformAsset *)t2;
        if (t2) {
            zScaleform_Init(&hbmDisallowedIcon, (Sext::zScaleformAsset *)t2);
            hbmDisallowedIcon.zScaleform::DoSetup();
            World::ScaleformBlobEntity::LoadTextures();
            hbmDisallowedIcon.Play();
        }
    } else {
        hbmDisallowedIcon.Play();
    }
}
#endif

// 0x800EAF20, size 0xC38, line 599
// TODO: bool zMainInit()
//   locals: bool done; char ini[256]; int i; Sext::zScaleformAsset *strapScreenAsset; unsigned int strapScreenHash; char *
//           WRIST_STRAP_REFERENCE

#ifdef NON_MATCHING
// 0x800EBB60, size 0x470, line 1136. Compiles, but does not match the original code.
void zMainParseINIGlobals(xIniFile *ini) {
    globals.settings.TakeDamage = xIniGetInt(ini, "NoDamage", 0) == 0;
    globals.settings.DamageInvincibility = xIniGetFloat(ini, "g.DamageInvincibility", 0.7f);
    globals.settings.Gravity = xIniGetFloat(ini, "g.Gravity", 30.0f);
    globals.settings.CameraFOV = 0.017453292f * xIniGetFloat(ini, "g.CameraFOV", 99.0f);
    globals.settings.DisableScaleformRenderingInMasterDuringCinematics = xIniGetInt(ini, "DisableScaleformRenderingInMasterDuringCinematics", 0);
    globals.settings.ShowTimecodeDuringCinematics = xIniGetInt(ini, "ShowTimecodeDuringCinematics", 0);
    int t1 = xIniGetInt(ini, "NoMovies", 0);
    globals.noMovies = t1;
    noDTRMovies = t1;
    globals.option_vibration[0] = xIniGetInt(ini, "option_vibration_p1", 0);
    globals.option_subtitles = xIniGetInt(ini, "option_subtitles", 0);
    OXM_DEMO_PARAM = xIniGetInt(ini, "OXMDemo", 0);
    int t2 = (signed char)*(unsigned char *)((char *)xIniGetString(ini, "MNUI", "MNUI") + 0x1) << 16;
    int t3 = (*(unsigned char *)xIniGetString(ini, "MNUI", "MNUI") << 24) | t2;
    int t4 = ((signed char)*(unsigned char *)((char *)xIniGetString(ini, "MNUI", "MNUI") + 0x2) << 8) | t3;
    *(int *)((char *)&EngineOG::TheProjectShadowView + 0x20fa0) = (signed char)*(unsigned char *)((char *)xIniGetString(ini, "MNUI", "MNUI") + 0x3) | t4;
    char *t5 = xIniGetString(ini, "MNUS", "MNUS");
    *(int *)((char *)&EngineOG::TheProjectShadowView + 0x20fa4) = ((signed char)*(unsigned char *)((char *)t5 + 0x3) | ((signed char)*(unsigned char *)((char *)t5 + 0x2) << 8)) | ((*(unsigned char *)t5 << 24) | ((signed char)*(unsigned char *)((char *)t5 + 0x1) << 16));
    char *t6 = xIniGetString(ini, "VideoSystem", "");
    if (!strcmp(t6, "PAL")) {
        *(int *)((char *)&EngineOG::TheProjectShadowView + 0x21520) = 1;
        FB_DEPTH = 24;
        VBLANKS_PER_SEC = 50.0f;
        *(float *)((char *)&EngineOG::TheProjectShadowView + 0x20f9c) = 1.0f / 50.0f;
    } else {
        strcmp(t6, "NTSC");
        *(int *)((char *)&EngineOG::TheProjectShadowView + 0x21520) = 0;
        FB_DEPTH = 24;
        VBLANKS_PER_SEC = 60.0f;
        *(float *)((char *)&EngineOG::TheProjectShadowView + 0x20f9c) = 1.0f / 60.0f;
    }
    unsigned short t7 = xSTGetLocalizationEnum();
    unsigned int noDamage;
    if (t7 == 17) {
        noDamage = 1;
    } else {
        noDamage = (t7 & 1023) == 17;
    }
    xtextbox::japanese_word_breaking = noDamage;
    unsigned short t8 = xSTGetLocalizationEnum();
    bool v1;
    if (t8 == 18) {
        v1 = true;
    } else {
        v1 = (t8 & 1023) == 18;
    }
    if (!v1) {
        unsigned short t9 = xSTGetLocalizationEnum();
        bool v2;
        if (t9 == 97) {
            v2 = true;
        } else {
            v2 = (t9 & 1023) == 97;
        }
        if (!v2) {
            unsigned short t10 = xSTGetLocalizationEnum();
            bool v3;
            if (t10 == 17) {
                v3 = true;
            } else {
                v3 = (t10 & 1023) == 17;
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
    *(float *)((char *)&EngineOG::TheProjectShadowView + 0x20f9c) = 1.0f / VBLANKS_PER_SEC;
    zPlayerResourcesParseScenePlayerMapping(ini);
    zPlayerInventory::ParseINI(ini);
    int t11 = xIniGetInt(ini, "ShowMenuOnBoot", 1);
    int t12 = -t11 | t11;
    sShowMenuOnBoot = t11;
    globals.showMenuOnBoot = (unsigned int)t12 >> 31;
    globals.asyncLoadingScreen = xIniGetInt(ini, "AsyncLoadingScreen", 1);
    globals.asyncLoadingFlags = xIniGetInt(ini, "AsyncLoadingFlags", 0);
    int t13 = xIniGetInt(ini, "SkipAnimViewer", 1);
    globals.skipAnimViewer = (unsigned int)(-t13 | t13) >> 31;
    int t14 = xIniGetInt(ini, "SkipAsserts", 0);
    globals.skipAsserts = (unsigned int)(-t14 | t14) >> 31;
    globals.demoType = (zGlobalDemoType)xIniGetInt(ini, "DemoType", 0);
    int t15 = xIniGetInt(ini, "AllowMasterCheats", 0);
    globals.bAllowMasterCheats = (unsigned int)(-t15 | t15) >> 31;
    int t16 = xIniGetInt(ini, "FlashWIP", 0);
    globals.FlashWIP = (unsigned int)(-t16 | t16) >> 31;
    *(float *)((char *)&EngineOG::TheProjectShadowView + 0x21518) = xIniGetFloat(ini, "ShortbreadCookieJar", 0.0f);
    globals.settings.AttractModeDuringGameplay = xIniGetInt(ini, "AttractModeDuringGameplay", 0);
}
#endif

// 0x800EBFD0, size 0x420, line 1258
// TODO: bool zMainLoopBodyFirst()

// 0x800EC3F0, size 0x8CC, line 1487
// TODO: void zMainReadINI(const char *)
//   locals: char *str; unsigned int size; xIniFile *ini; char *temp_str; unsigned int num_levels; int fileSize; IO::File i
//           niFile; IO::FileError file_err; char *watermark
