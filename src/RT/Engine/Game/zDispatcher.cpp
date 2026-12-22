// 0x801FE1B0, size 0x10, line 25
void World::_OGDispatcherEntity::Deactivate() {
    this->Destroy();
}

// 0x801FE1C0, size 0x50, line 25
void World::_OGDispatcherEntity::Destroy() {
    this->~_OGDispatcherEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801FE270, size 0x8, line 25
void World::_OGDispatcherSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801FE280, size 0x4C, line 25
// TODO: World::EntityStub * World::_OGDispatcherSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801FE2D0, size 0x18, line 25
void World::_OGDispatcherSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801FE2F0, size 0x64, line 25
// TODO: World::Entity * World::_OGDispatcherSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801FE3A0, size 0x110, line 151
// TODO: void zDispatcherParseINI(xIniFile *)
//   locals: char *value; char *ltok; char nonConstValue[256]; char *tok

// 0x801FE4B0, size 0x4, line 246
void zDispatcher_Startup() {
}

// 0x801FE4C0, size 0x4, line 270
void zDispatcher_Shutdown() {
}

// 0x801FE4D0, size 0x4C, line 278
xBase *zDispatcher_preScenePrepare(xBase *a0, zScene *a1, void *a2) {
    zEntEvent(0, 0, a0, 0x9c6a5d64, 0, (ForceEvent)1);
    return a0;
}

#ifdef NON_MATCHING
// 0x801FE520, size 0x30, line 284. Compiles, but does not match the original code.
void zDispatcher_scenePrepare() {
    int t1 = g_zdsp_init;
    g_zdsp_init = t1 + 1;
    if (t1) {
        return;
    }
    memset(&g_zdsp_depot, 0, 8);
}
#endif

#ifdef NON_MATCHING
// 0x801FE550, size 0x2C, line 298. Compiles, but does not match the original code.
void zDispatcher_sceneFinish() {
    int t1 = g_zdsp_init - 1;
    g_zdsp_init = t1;
    if (t1) {
        return;
    }
    memset(&g_zdsp_depot, 0, 8);
}
#endif

#ifdef NON_MATCHING
// 0x801FE580, size 0x80, line 312. Compiles, but does not match the original code.
st_ZDISPATCH_DATA *zDispatcher_memPool(int cnt) {
    if (cnt >= 1) {
        int t1 = cnt * 48;
        void *t2 = xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)34);
        memset(t2, 0, cnt * 48);
        g_zdsp_depot.raw_pool = (st_ZDISPATCH_DATA *)t2;
        g_zdsp_depot.raw_cnt = cnt;
        return (st_ZDISPATCH_DATA *)t2;
    }
    return 0;
}
#endif

// 0x801FE600, size 0xC, line 337
st_ZDISPATCH_DATA *zDispatcher_getInst(st_ZDISPATCH_DATA *a0, int a1) {
    return &a0[a1];
}

// 0x801FE610, size 0x58, line 351
// TODO: void zDispatcher_Init(st_ZDISPATCH_DATA *, xBaseAsset *)

// 0x801FE670, size 0x4, line 358
void zDispatcher_InitDep(st_ZDISPATCH_DATA *a0, zScene *a1) {
}

// 0x801FE680, size 0x4, line 380
void zDispatcher_Save(st_ZDISPATCH_DATA *a0, xSerial *a1) {
    xBaseSave(a0, a1);
}

// 0x801FE690, size 0x4, line 395
void zDispatcher_Load(st_ZDISPATCH_DATA *a0, xSerial *a1) {
    xBaseLoad(a0, a1);
}

// 0x801FE6A0, size 0x108, line 681
// TODO: int ZDSP_doCommand(st_ZDISPATCH_DATA *, st_ZDISPATCH_CONTEXT *)
//   locals: en_DISPATCH_COMMAND cmd; void *indata; void *result

// 0x801FE7B0, size 0x1104, line 814
// TODO: void ZDSP_elcb_event(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: st_ZDISPATCH_DATA *dspdata; EventActionDispatcher_PadCfg_Preset *params; EventActionDispatcher_SetGameState *p
//           arams; EventActionDispatcher_SetPauseType *params; zPlayerCheckPoint checkPoints[4]; xBase *toParamWidgetPtr; 
//           EventActionStoreCheckPoint *params; xGroup *pointerGroup; int i; pointer_asset *pointerAsset; char name[8]; D3
//           DRECT dstRect; D3DRECT rect; EventActionPlayMovie *params; EventActionDirection *params; EventActionSetZPlaneP
//           arams *params; EventActionSetFogStartEnd *params; EventActionSetFogColor *params; int achNum; EventActionAward
//           Achievement *params; SaveDataHeader *headerPtr; int timeSlot; int percentSlot; int nameSlot; int saveSlot; Eve
//           ntActionSaveInfoToTextDepot *params; char charBuffer[256]; char *levelName; char nameID[18]; EventActionDispat
//           cher_SetPlayerCharacter *params; xCounter *counter; EventActionPortal *params; zPortal *portal; EventActionAll
//           owAllPadActiveOnPressStart *params; EventActionResetPadStatus *params; int player; EventActionLegacy *params; 
//           EventActionAllowDeviceLostSelection *params; hkVector4 newGravity; EventActionSetGravity *params; EventActionS

// 0x801FF8C0, size 0x74, line 1620
// TODO: short zDispatcher_FindLevelIndex(unsigned int)
//   locals: char sceneName[4]; short i
