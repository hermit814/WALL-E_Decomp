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
World::EntityStub *World::_OGDispatcherSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801FE2D0, size 0x18, line 25
void World::_OGDispatcherSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801FE2F0, size 0x64, line 25
World::Entity *World::_OGDispatcherSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGDispatcherEntity;
        *(int *)t1 = 0x49a10000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x801FE3A0, size 0x110, line 151. Compiles, but does not match the original code.
void zDispatcherParseINI(xIniFile *ini) {
    char *ltok;
    char nonConstValue[256];
    memset(&zDispatcherNS::worlds, 0, 1240);
    *(unsigned short *)((char *)&jot_line_blocks + 0x5ac8) = 0;
    *(unsigned short *)((char *)&jot_line_blocks + 0x5aca) = 0;
    *(unsigned short *)((char *)&jot_line_blocks + 0x5acc) = 0;
    *(unsigned short *)((char *)&jot_line_blocks + 0x5ace) = 0;
    char *t1 = xIniGetString(ini, "LevelProgressionWii", 0);
    if (t1) {
        strcpy(nonConstValue, t1);
        char *t2 = xStrTok(nonConstValue, " ", &ltok);
        short t3 = *(short *)((char *)&jot_line_blocks + 0x5ace);
        short v1 = t3;
        char *tok = t2;
        while (tok && v1 < 30) {
            *(unsigned char *)((char *)&zDispatcherNS::levels + v1 * 4) = *(unsigned char *)tok;
            *(unsigned char *)((char *)&zDispatcherNS::levels + v1 * 4 + 0x1) = *(unsigned char *)((char *)tok + 0x1);
            *(unsigned char *)((char *)&zDispatcherNS::levels + v1 * 4 + 0x2) = *(unsigned char *)((char *)tok + 0x2);
            *(unsigned char *)((char *)&zDispatcherNS::levels + v1 * 4 + 0x3) = *(unsigned char *)((char *)tok + 0x3);
            char *t4 = xStrTok(0, " ", &ltok);
            int t5 = *(short *)((char *)&jot_line_blocks + 0x5ace) + 1;
            *(unsigned short *)((char *)&jot_line_blocks + 0x5ace) = t5;
            v1 = t5;
            tok = t4;
        }
        return;
    } else {
        return;
    }
}
#endif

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
    st_ZDISPATCH_DATA *v1;
    if (cnt < 1) {
        v1 = 0;
    } else {
        int t1 = cnt * 48;
        void *t2 = xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)34);
        memset(t2, 0, cnt * 48);
        g_zdsp_depot.raw_pool = (st_ZDISPATCH_DATA *)t2;
        g_zdsp_depot.raw_cnt = cnt;
        v1 = (st_ZDISPATCH_DATA *)t2;
    }
    return v1;
}
#endif

// 0x801FE600, size 0xC, line 337
st_ZDISPATCH_DATA *zDispatcher_getInst(st_ZDISPATCH_DATA *a0, int a1) {
    return &a0[a1];
}

// 0x801FE610, size 0x58, line 351
void zDispatcher_Init(st_ZDISPATCH_DATA *dspdata, xBaseAsset *bass) {
    xBaseInit(dspdata, bass);
    dspdata->rawass = (Sext::zDispatcherAsset *)bass;
    dspdata->eventFunc = ZDSP_elcb_event;
    dspdata->linkArray = (LinkAsset *)((char *)bass + 0x10);
    dspdata->last_checkpoint_hit = 0;
}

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

#ifdef NON_MATCHING
// 0x801FF8C0, size 0x74, line 1620. Compiles, but does not match the original code.
short zDispatcher_FindLevelIndex(unsigned int a0) {
    char sceneName[4];
    sceneName[1] = (a0 >> 16) & 255;
    sceneName[0] = a0 >> 24;
    sceneName[2] = (a0 >> 8) & 255;
    sceneName[3] = a0;
    unsigned int v1 = *(int *)sceneName;
    short i = 0;
    LevelType *v2 = zDispatcherNS::levels;
    while (i < zDispatcherNS::maxLevel) {
        if (v1 == *(int *)v2) {
            return i;
        }
        i++;
        v2 = (LevelType *)((char *)v2 + 0x4);
    }
    return -1;
}
#endif
