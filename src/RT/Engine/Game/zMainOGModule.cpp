// 0x801556E0, size 0x4, line 91
void EngineOG::DirtyDiscCallBack::DirtyDisc() {

}

namespace EngineOG { Graphics::ProjectShadowView::Bucket *TheProjectShadowBucketList; }

// 0x800EA700, size 0x40, line 193
RelativePriority *EngineOG::zMainOGModule::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)0, Video::cinematicModule, 64 } };
    a0 = 1;
    return priority;
}

char zz_bss_234b1;
char zz_bss_234b2;
char zz_bss_234b3;
float SECS_PER_VBLANK;
unsigned int SCENE_ID_MNU_INGAME;
unsigned int SCENE_ID_MNU_START;
char *gameRoot;
char zz_bss_234c4[4];
zGlobals globals;
float ShortbreadCookieJar;
eGameInitState gameInitState;
_tagGameVidMode gVidMode;
unsigned int newGameSceneID;
char newGameScene[128];
unsigned int gameSceneID;
char zz_bss_23ac4[4];
char gameScene[128];
LegalScreenInfo legalInfo;
zEmbeddedStartupIcon gStartupIcon;
zScaleform *strapScaleform;
bool wrstDone;
bool mnlsDone;
char zz_bss_23bfa;
char zz_bss_23bfb;
char zz_bss_23bfc[4];
zScaleform hbmDisallowedIcon;
Sext::zScaleformAsset *hbmDisallowedIconAsset;
char zz_bss_23d74[20];
int percentageDone;
char zz_bss_23d8c[132];
namespace zMainLanguageScreenNS { zUIImage *gFlagUIImages; }
namespace zMainLanguageScreenNS { zUIImage *gBackgroundImages; }
namespace zMainLanguageScreenNS { int gLanguageCount; }
char zz_bss_23e1c[4];
namespace zMainLanguageScreenNS { char gLanguages[16][8]; }
namespace zMainLanguageScreenNS { char gDefaultLanguage[8]; }
namespace zMainLanguageScreenNS { char gConsoleLanguage[8]; }
namespace zMainLanguageScreenNS { bool isNorthAmericanRegion; }
char zz_bss_23eb1;
char zz_bss_23eb2;
char zz_bss_23eb3;
namespace zMainLanguageScreenNS { int gCurrentLanguage; }
namespace zMainLanguageScreenNS { System::Time gPrevTime; }
namespace zMainLanguageScreenNS { int backgroundElementCount; }
namespace zMainLanguageScreenNS { int gAcceptButton; }
zScaleform *mnlsScaleform;
float time_last;
float time_current;
float sAttractMode_timer;
float sOneLiner_timer;
int sInMenu;
bool sAllowAttract;
char zz_bss_23ee1;
char zz_bss_23ee2;
char zz_bss_23ee3;
char ESRB[3];
char zz_bss_23ee7;
unsigned int attractMovies[1];
char zz_bss_23eec[164];
namespace _OGMissionOGNS { World::_OGMissionOGSchema _OGMissionOGschema; }
char zz_bss_23fa8[8];
namespace _OGTaskOGNS { World::_OGTaskOGSchema _OGTaskOGschema; }
char zz_bss_23fc8[8];
bool sConditionMadeChange;

// 0x800EA740, size 0x184, line 205
void EngineOG::zMainOGModule::Startup(int a0) {
    IO::GetMediaMogul();
    SetDirtyDiscCallBack__Q22IO10MediaMogulFPQ22IO11OGCallbacks(&EngineOG::gDirtyDiscCallBack);
    int t1 = Graphics::Scene::GetCreateSize(8, 6144, 32);
    EngineOG::TheScene.sceneBufferSize = t1;
    void *t2 = Memory::AllocGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)112, false);
    EngineOG::TheScene.sceneBuffer = (unsigned char *)t2;
    ((Graphics::Scene *)&EngineOG::TheScene)->Create(t2, EngineOG::TheScene.sceneBufferSize, 8, 6144, 32);
    EngineOG::TheScene.scene.hackWorldSpace = &EngineOG::TheCameraSpace;
    World::WorldPrivate::primaryScene = (Graphics::Scene *)&EngineOG::TheScene;
    EngineOG::TheCameraSpace.Create((Graphics::Scene *)&EngineOG::TheScene);
    EngineOG::TheCameraSpace.target = &EngineOG::TheScreenTarget;
    EngineOG::TheCameraSpace.spaceFilter = 1;
    EngineOG::MainScreenView.Create();
    EngineOG::MainScreenView.hackRenderOrder = 2;
    EngineOG::MainScreenView.spaces.PushBack((Util::NodeListBase::NodeHeader *)&EngineOG::TheCameraSpace.listNode);
    zViewportInit(EngineOG::MainScreenView);
    EngineOG::MainScreenView.ready = true;
    void *t3 = Memory::AllocGlobalHeap(3168, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)56, false);
    EngineOG::TheProjectShadowBucketList = (Graphics::ProjectShadowView::Bucket *)t3;
    Graphics::ProjectShadowView::TileBuckets((Graphics::ProjectShadowView::Bucket *)t3, 2, 256, 0);
    Graphics::ProjectShadowView::TileBuckets((Graphics::ProjectShadowView::Bucket *)((char *)EngineOG::TheProjectShadowBucketList + 0x420), 2, 256, 1);
    Graphics::ProjectShadowView::TileBuckets((Graphics::ProjectShadowView::Bucket *)((char *)EngineOG::TheProjectShadowBucketList + 0x840), 2, 256, 2);
    EngineOG::TheProjectShadowView.Create((Graphics::Scene *)&EngineOG::TheScene, 256, EngineOG::TheProjectShadowBucketList, 12);
    zViewportAdd3DShadowCaster(EngineOG::TheProjectShadowView, 0);
    zViewportAdd3DShadowCaster(EngineOG::TheProjectShadowView, 1);
    zViewportAdd3DShadowCaster(EngineOG::TheProjectShadowView, 2);
    zViewportAdd3DShadowCaster(EngineOG::TheProjectShadowView, 3);
}

// 0x800EA8E0, size 0x60, line 311
void EngineOG::zMainOGModule::Shutdown(int a0) {
    EngineOG::TheProjectShadowView.Destroy();
    EngineOG::TheCameraSpace.Destroy();
    ((Graphics::Scene *)&EngineOG::TheScene)->Destroy();
    DeleteArray((Memory::GlobalHeapEnum)0, EngineOG::TheScene.sceneBuffer, 1);
}

// 0x800EA940, size 0x4, line 329
void EngineOG::zMainOGModule::Update(int a0) {
    this->UpdateGameApp();
}

#ifdef NON_MATCHING
// 0x800EA950, size 0x234, line 339. Compiles, but does not match the original code.
inline bool inl3D210B_0(EngineOG::zMainOGModule *self) { return self->gameState == 4 && !zGameIsPaused(); }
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
        int v1;
        if (!gameInitDone) {
            unsigned int t1 = gameSceneID;
            if (!zGameInit(t1, gameScene)) {
                v1 = 0;
            } else {
                gameInitDone = true;
                if (!zGameSetup()) {
                    v1 = 0;
                } else {
                    iProfileClear(gameSceneID);
                    gameInitDone = false;
                    v1 = 1;
                }
            }
        } else if (!zGameSetup()) {
            v1 = 0;
        } else {
            iProfileClear(gameSceneID);
            gameInitDone = false;
            v1 = 1;
        }
        if (v1) {
            this->gameState = (eModGameState)4;
            zGameLoopStartup();
            zViewportEnableSplitScreens();
        }
        break;
    }
    case (eModGameState)4: {
        UnloadSceneEnum t2 = zGameLoopBody();
        if (t2 == 1) {
            this->gameState = (eModGameState)5;
        } else if (t2 == 2) {
            this->gameState = (eModGameState)6;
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
    enableDTRMovies = inl3D210B_0(this);
}
#endif

// 0x800EAB90, size 0xB4, line 446
void EngineOG::zMainOGModule::RenderStartup(int a0) {
    if (this->gameState == 1) {
        int windowWidth = Graphics::Display::GetScreenWidth();
        int t1 = Graphics::Display::GetScreenHeight();
        EngineOG::MonitorAspectRatio = (float)windowWidth / (float)t1;
        EngineOG::TheScreenTarget.Create(windowWidth, t1);
        EngineOG::TheScreenTarget.attached = true;
        ((VObj_0_1_663C *)&EngineOG::TheScreenTarget)->f1();
    }
}

// 0x800EAC50, size 0xC, line 489
void EngineOG::zMainOGModule::RenderShutdown(int a0) {
    EngineOG::TheScreenTarget.Destroy();
}

// 0x800EAC60, size 0x110, line 494
void EngineOG::zMainOGModule::FirstUpdate(int a0) {
    ((Graphics::Scene *)&EngineOG::TheScene)->AttachAll();
    EngineOG::TheCameraSpace.updateThread = true;
    EngineOG::TheCameraSpace.attached = true;
    ((VObj_0_1_663C *)&EngineOG::TheCameraSpace)->f1();
    zViewportAttach();
    EngineOG::MainScreenView.updateThread = true;
    EngineOG::MainScreenView.attached = true;
    ((VObj_0_1_663C *)&EngineOG::MainScreenView)->f1();
    void (Graphics::Scene::*fn1)(Graphics::View *) = &Graphics::Scene::AddView;
    ((Graphics::Scene *)&EngineOG::TheScene->*fn1)(&EngineOG::MainScreenView);
    EngineOG::TheProjectShadowView.updateThread = true;
    EngineOG::TheProjectShadowView.attached = true;
    ((VObj_0_1_663C *)&EngineOG::TheProjectShadowView)->f1();
    void (Graphics::Scene::*fn2)(Graphics::View *) = &Graphics::Scene::AddView;
    ((Graphics::Scene *)&EngineOG::TheScene->*fn2)(&EngineOG::TheProjectShadowView);
    Graphics::ShadowMap::InitRender((Graphics::Scene *)&EngineOG::TheScene);
}

// 0x800EAD70, size 0xC, line 527
Graphics::View *Graphics::HackGetScreenView() {
    return &EngineOG::MainScreenView;
}

// 0x800EAD80, size 0xC, line 537
float Graphics::HackGetMonitorAspectRatio() {
    return EngineOG::MonitorAspectRatio;
}
