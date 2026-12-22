// 0x801B1BA0, size 0x10, line 249
void World::_OGSceneEntity::Deactivate() {
    this->Destroy();
}

// 0x801B1BB0, size 0x50, line 249
void World::_OGSceneEntity::Destroy() {
    this->~_OGSceneEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801B1C60, size 0x8, line 249
void World::_OGSceneSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801B1C70, size 0x4C, line 249
World::EntityStub *World::_OGSceneSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801B1CC0, size 0x18, line 249
void World::_OGSceneSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801B1CE0, size 0x68, line 249
World::Entity *World::_OGSceneSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14_OGSceneEntity;
        *(int *)t1 = 0x49812000;
    }
    return (World::Entity *)t1;
}

// 0x801B1DA0, size 0x274, line 757
// TODO: unsigned int init_dynamic_type(zScene &, unsigned int, const dynamic_type_data &)
//   locals: int idx; int count; int dyn_size; xBase *b; xBase *next; int i; xDynAsset__v2 *a; unsigned int asset_size

#ifdef NON_MATCHING
// 0x801B2020, size 0xC8, line 855. Compiles, but does not match the original code.
void GrowBoxFuncDynamic(zScene &s) {
    unsigned int asset_size;
    int t3;
    int t7;
    dynamic_type_data *v1;
    unsigned long i;
    int t10;
    int t5;
    int v2;
    int v3;
    unsigned int t1;
    int t2;
    unsigned int t6;
    unsigned int t8;
    void *t9;
    i = 0;
    v1 = dynamic_types;
    do {
        if (v1->load && v1->loc_offset) {
            t1 = v1->type;
            t2 = GetAssetTypeIndex(t1);
            t3 = v1->loc_offset;
            t5 = s.baseCount[t2];
            v2 = 0;
            while (v2 < t5) {
                t6 = v1->type;
                t7 = xSTAssetCountByType(t6);
                v3 = 0;
                while (v3 < t7) {
                    t8 = v1->type;
                    t9 = xSTFindAssetByType(t8, v3, &asset_size);
                    if (t9) {
                        xEntGrowGlobalBoundingBox((const xVec3 *)((char *)t9 + t3));
                    }
                    v3++;
                }
                v2++;
            }
        }
        t10 = i + 1;
        i = t10;
        v1 = (dynamic_type_data *)((char *)v1 + 0x14);
    } while ((unsigned int)i < 44);
}
#endif

#ifdef NON_MATCHING
// 0x801B20F0, size 0x10C, line 887. Compiles, but does not match the original code.
unsigned int zSceneInitFunc_DefaultEnt(zScene *s, zSceneObjectInstanceDesc *desc, unsigned int base_idx) {
    unsigned int assetSize;
    unsigned int v3;
    unsigned int t9;
    unsigned int v2;
    unsigned int v1;
    unsigned char *block;
    void *t8;
    int t6;
    unsigned int t4;
    int i;
    unsigned int t1;
    int t2;
    unsigned int t7;
    unsigned int t10;
    void *t11;
    assetSize = 0;
    t1 = desc->type;
    t2 = GetAssetTypeIndex(t1);
    t4 = desc->sizeRuntime;
    t6 = s->baseCount[t2];
    block = 0;
    if (t6) {
        t7 = t6 * t4;
        t8 = xMemAlloc((Memory::GlobalHeapEnum)0, t7, 0, (eMemMgrTag)18);
        s->baseList[t2] = (xBase *)t8;
        block = (unsigned char *)t8;
    }
    t9 = base_idx << 2;
    i = 0;
    v1 = t9;
    v2 = t9;
    v3 = base_idx;
    while (i < t6) {
        t10 = desc->type;
        t11 = xSTFindAssetByType(t10, i, &assetSize);
        *(int *)((char *)globals.sceneCur->base + v2) = (int)&block[i * t4];
        if (desc->objectInitFunc) {
            desc->objectInitFunc(&block[i * t4], t11);
        }
        xSceneAddEnt(s, (xEnt *)*(int *)((char *)s->base + v1));
        zSceneObjHashtableAdd(*(unsigned long long *)&block[i * t4], (xBase *)&block[i * t4]);
        i++;
        v1 += 4;
        v2 += 4;
        v3++;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x801B2200, size 0xF4, line 942. Compiles, but does not match the original code.
unsigned int zSceneInitFunc_Default(zScene *s, zSceneObjectInstanceDesc *desc, unsigned int base_idx) {
    unsigned int assetSize;
    unsigned int v2;
    unsigned char *block;
    void *t8;
    int t6;
    unsigned int t4;
    int i;
    unsigned int v1;
    unsigned int t1;
    int t2;
    unsigned int t7;
    unsigned int t9;
    void *t10;
    assetSize = 0;
    t1 = desc->type;
    t2 = GetAssetTypeIndex(t1);
    t4 = desc->sizeRuntime;
    t6 = s->baseCount[t2];
    block = 0;
    if (t6) {
        t7 = t6 * t4;
        t8 = xMemAlloc((Memory::GlobalHeapEnum)0, t7, 0, (eMemMgrTag)53);
        s->baseList[t2] = (xBase *)t8;
        block = (unsigned char *)t8;
    }
    v1 = base_idx;
    i = 0;
    v2 = base_idx << 2;
    while (i < t6) {
        t9 = desc->type;
        t10 = xSTFindAssetByType(t9, i, &assetSize);
        *(int *)((char *)globals.sceneCur->base + v2) = (int)&block[i * t4];
        if (desc->objectInitFunc) {
            desc->objectInitFunc(&block[i * t4], t10);
        }
        zSceneObjHashtableAdd(*(unsigned long long *)&block[i * t4], (xBase *)&block[i * t4]);
        v1++;
        i++;
        v2 += 4;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x801B2300, size 0xD8, line 993. Compiles, but does not match the original code.
unsigned int zSceneInitFunc_Env(zScene *s, zSceneObjectInstanceDesc *desc, unsigned int base_idx) {
    unsigned int t1 = desc->type;
    int t2 = GetAssetTypeIndex(t1);
    unsigned int v1;
    if (s->baseCount[t2]) {
        unsigned int t4 = s->baseCount[t2] * desc->sizeRuntime;
        void *t5 = xMemAlloc((Memory::GlobalHeapEnum)0, t4, 0, (eMemMgrTag)53);
        s->baseList[t2] = (xBase *)t5;
        s->env = (xEnv *)t5;
        unsigned int t6 = desc->type;
        void *t7 = xSTFindAssetByType(t6, 0, 0);
        globals.sceneCur->base[base_idx] = (xBase *)t5;
        if (desc->objectInitFunc) {
            desc->objectInitFunc(t5, t7);
        }
        v1 = base_idx + 1;
    } else {
        v1 = base_idx;
    }
    return v1;
}
#endif

// 0x801B23E0, size 0x144, line 1030
// TODO: unsigned int zSceneInitFunc_Player(zScene *, zSceneObjectInstanceDesc *, unsigned int)
//   locals: int type_idx; int count; zEnt *entBlock; int idx; Sext::xEntPlayerAsset *asset; int playerAssetCount; xBase *b
//           ; int i; Sext::xEntPlayerAsset *temp

// 0x801B2530, size 0x174, line 1102
// TODO: unsigned int zSceneInitFunc_Camera(zScene *, zSceneObjectInstanceDesc *, unsigned int)
//   locals: int count; int type_idx; xBase *camBlock; int idx; xBase *b; Sext::xCamAsset *assetCam; Sext::zMG2PCamAsset *a
//           ssetCam

#ifdef NON_MATCHING
// 0x801B26B0, size 0xA8, line 1173. Compiles, but does not match the original code.
unsigned int zSceneInitFunc_Surface(zScene *a0, zSceneObjectInstanceDesc *a1, unsigned int a2) {
    unsigned int v2;
    int t4;
    int idx;
    unsigned int v3;
    unsigned int v1;
    unsigned int t1;
    int t2;
    unsigned short t5;
    xSurface *t6;
    t1 = a1->type;
    t2 = GetAssetTypeIndex(t1);
    t4 = a0->baseCount[t2];
    if (t4) {
        a0->baseList[t2] = xSurfaceGetByIdx(0);
        v1 = a2;
        idx = 0;
        v2 = a2 << 2;
        while (idx < t4) {
            t5 = (unsigned short)idx;
            t6 = xSurfaceGetByIdx(t5);
            *(int *)((char *)globals.sceneCur->base + v2) = (int)t6;
            zSceneObjHashtableAdd(t6->id, t6);
            v1++;
            idx++;
            v2 += 4;
        }
        v3 = v1;
    } else {
        v3 = a2;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x801B2760, size 0xD0, line 1215. Compiles, but does not match the original code.
unsigned int zSceneInitFunc_Dispatcher(zScene *a0, zSceneObjectInstanceDesc *a1, unsigned int a2) {
    unsigned int v2;
    int t4;
    st_ZDISPATCH_DATA *t5;
    int idx;
    st_ZDISPATCH_DATA *t6;
    unsigned int v3;
    unsigned int v1;
    unsigned int t1;
    int t2;
    void *t7;
    t1 = a1->type;
    t2 = GetAssetTypeIndex(t1);
    t4 = a0->baseCount[t2];
    if (t4) {
        t5 = zDispatcher_memPool(t4);
        a0->baseList[t2] = t5;
        v1 = a2;
        idx = 0;
        v2 = a2 << 2;
        while (idx < t4) {
            t6 = zDispatcher_getInst(t5, idx);
            t7 = xSTFindAssetByType(0x49a10000, idx, 0);
            *(int *)((char *)globals.sceneCur->base + v2) = (int)t6;
            zDispatcher_Init(t6, (xBaseAsset *)t7);
            zSceneObjHashtableAdd(t6->id, t6);
            v1++;
            idx++;
            v2 += 4;
        }
        v3 = v1;
    } else {
        v3 = a2;
    }
    return v3;
}
#endif

// 0x801B2830, size 0x1C, line 1281
void zSceneSet(xBase *a0, int a1) {
    globals.sceneCur->base[a1] = a0;
}

// 0x801B2850, size 0xE8, line 1405
// TODO: void zSceneStartLoadingScreen()
//   locals: Sext::LoadingScreen *loadingScreenAsset

// 0x801B2940, size 0x1808, line 1610
// TODO: bool zSceneInit(unsigned int, int, const char *)
//   locals: zScene *s; int i; char theLoadScene[128]; bool done; char *pSceneId; int curidx; bool globalListDone; unsigned
//            long long bootBaseID; unsigned int numOfSceneToCheck; unsigned int BOOT_SCENE_ID; int base_idx; int type_idx;
//            int numDynAsset; xDynAsset__v2 *asset; unsigned int asset_size; int typeCount; int j

// 0x801B4150, size 0xE08, line 2446
// TODO: void zSceneExit(int)
//   locals: int i; unsigned int sceneID; unsigned int nextSceneID; int soundCurrent; int soundTotal; char curScene[8]; cha
//           r nextScene[8]; int j

#ifdef NON_MATCHING
// 0x801B4F60, size 0xB4, line 2763. Compiles, but does not match the original code.
void zSetPortal(const char *portalName) {
    if (globals.sceneCur) {
        if (globals.saveGameEnabled && !globals.resettingSave) {
            if (zCheatGetSaveAllowed()) {
                zSaveLoadEventCB(0, 0, 0x522e07f4, 0);
            } else {
                if (!globals.resettingSave) {
                    zSceneSave(globals.sceneCur, false);
                }
            }
        } else {
            if (!globals.resettingSave) {
                zSceneSave(globals.sceneCur, false);
            }
        }
    }
    zScene *t1 = globals.sceneCur;
    t1->pendingPortal.assetPortal = 0;
    t1->pendingPortal.manualPortal = (char *)portalName;
}
#endif

// 0x801B5020, size 0x870, line 2777
// TODO: void zSceneSwitch(int, bool, int)
//   locals: bool teleportPlayer; int i; zDirection *direction; unsigned long long PlayerMarkerStartID; xEntFrame *frame

#ifdef NON_MATCHING
// 0x801B5890, size 0x90, line 3394. Compiles, but does not match the original code.
void zSceneSaveGameIfPossible() {
    if (globals.sceneCur) {
        if (globals.saveGameEnabled && !globals.resettingSave) {
            if (zCheatGetSaveAllowed()) {
                zSaveLoadEventCB(0, 0, 0x522e07f4, 0);
            } else {
                if (!globals.resettingSave) {
                    zSceneSave(globals.sceneCur, false);
                }
            }
        } else {
            if (!globals.resettingSave) {
                zSceneSave(globals.sceneCur, false);
            }
        }
    }
}
#endif

// 0x801B5920, size 0x87C, line 3435
// TODO: void zSceneSave(zScene *, bool)
//   locals: xSerial xser; xSerial *s; unsigned int i; int i; xBase *b

// 0x801B61B0, size 0xFE0, line 3671
// TODO: void zSceneLoad(zScene *, bool)
//   locals: xSerial xser; xSerial *s; int sceneExist; float musicVolume; float sfxVolume; float cineVolume; zSoundModule *
//           sMod; bool inverted; bool splitHorizontal; unsigned int count; unsigned int i; unsigned char playerCount; int 
//           i; unsigned short i; xBase *b

// 0x801B71A0, size 0x48, line 3959
void zSaveReset() {
    globals.resettingSave = true;
    xSerialWipeMainBuffer();
    zSaveLoadEventCB(0, 0, 0xe64e54f7, 0);
}

// 0x801B71F0, size 0x5F4, line 4005
// TODO: void zSceneReset()
//   locals: zScene *s; int i

// 0x801B77F0, size 0x110, line 4219
// TODO: void zSceneStoreCheckPoint(unsigned long long)
//   locals: zPlayerCheckPoint checkPoints[4]; int i

// 0x801B7900, size 0x9C, line 4232
// TODO: void zSceneStoreCheckPoint(zPlayerCheckPoint *, unsigned long long)

// 0x801B79A0, size 0x10, line 4241
void ActivateCB(xBase *a0) {
    a0->baseFlags = a0->baseFlags & 191;
}

// 0x801B79B0, size 0x90, line 4251
// TODO: void DeactivateCB(xBase *)

// 0x801B7A40, size 0xC4, line 4274
void zSceneSettings_Init() {
    unsigned int asset_size;
    int t1 = xSTAssetCountByTypeMask(0x49810000, 0xffff0000);
    int i = 0;
    while (i < t1) {
        void *t2 = xSTFindAssetByTypeMask(0x49810000, 0xffff0000, i, &asset_size);
        if (((xDynAsset__v2 *)t2)->type == 0xb9fea570) {
            Graphics::GlobalHDRSettings.Enable = *(bool *)((char *)(xDynAsset__v2 *)t2 + 0x74);
            Graphics::GlobalHDRSettings.Threshold = *(float *)((char *)(xDynAsset__v2 *)t2 + 0x78);
            Graphics::GlobalHDRSettings.BloomScale = *(float *)((char *)(xDynAsset__v2 *)t2 + 0x7c);
            Graphics::GlobalHDRSettings.BloomSize = *(float *)((char *)(xDynAsset__v2 *)t2 + 0x80);
            Graphics::GlobalHDRSettings.BloomBrightness = *(float *)((char *)(xDynAsset__v2 *)t2 + 0x84);
            Graphics::GlobalHDRSettings.StarScale = *(float *)((char *)(xDynAsset__v2 *)t2 + 0x88);
            Graphics::GlobalHDRSettings.BlurScale = *(float *)((char *)(xDynAsset__v2 *)t2 + 0x8c);
        }
        i++;
    }
}

// 0x801B7B10, size 0x1230, line 4315
// TODO: void zSceneSetup()
//   locals: zScene *s; int type_idx; zFloatingCollectible *baseCollectible; int max_drivensort_iters; unsigned int driven_
//           swapped; int i; xBase *b; unsigned int j; unsigned int i; xEnt *bdriven; xBase *btmp; FloatAndVoid defaultDist
//           ; xGroup **tempGrpCurr; xGroup **tempGrpList; xGroup *driveGroupList; unsigned int numGroups; unsigned int num
//           Driven; unsigned int numPrimeMovers; unsigned int k; int j; int entCount; xEnt **entList; xEnt *ent; xGroup *g
//           rp; unsigned int gcnt; xBase *gbase; xEnt *gent; xBase **grpBaseList; Sext::xGroupAsset *grpAssetList; unsigne
//           d int allocsize; Sext::xGroupAsset *gasset; xEnt *other

// 0x801B8D40, size 0x120, line 5016
// TODO: int zSceneSetup_serialTraverseCB(unsigned int, xSerial *)
//   locals: char uiName[16]; int val

// 0x801B8E60, size 0x18D0, line 5067
// TODO: void zSceneUpdate(float)
//   locals: int i; int isPaused; float apadx; float apady; zScene *pScene; xBase **ppBaseObjs; bool updateFXSystems; xCoun
//           ter *x_mnus_start_counter; int ii; xBase *bob; bool runIt

// 0x801BA730, size 0x68, line 5875
// TODO: void zSceneObjHashtableAdd(unsigned long long, xBase *)
//   locals: int k; int chkd; IDBasePair *idbp

// 0x801BA7A0, size 0x7C, line 5957
// TODO: xBase * zSceneFindObject(unsigned long long)

// 0x801BA820, size 0xDC, line 5962
// TODO: char * zSceneGetName(unsigned long long)
//   locals: char *n

#ifdef NON_MATCHING
// 0x801BA900, size 0x4C, line 5978. Compiles, but does not match the original code.
char *zSceneGetName(xBase *b) {
    if (b) {
        char *t1 = xSTAssetName(b->id);
        if (!t1) {
            return "";
        }
        return t1;
    }
    return "";
}
#endif

#ifdef NON_MATCHING
// 0x801BA950, size 0x94, line 6030. Compiles, but does not match the original code.
void zSceneForAllBase(xBase *(*func)(xBase *, zScene *, void *), int baseType, void *data) {
    zScene *t2 = globals.sceneCur;
    if (t2) {
        unsigned short i = 0;
        while (i < t2->num_base) {
            xBase *t3 = t2->base[i & 65535];
            int v1;
            if (baseType != t3->baseType) {
                v1 = i + 1;
            } else {
                if (!func(t3, t2, data)) {
                    break;
                }
                v1 = i + 1;
            }
            i = v1;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801BA9F0, size 0xC4, line 6181. Compiles, but does not match the original code.
unsigned int zScenePathToID(const char *a0) {
    char tempStr[5];
    char *strPtr = (char *)a0;
    char *tok = (char *)a0;
    int v1;
    while (*strPtr) {
        char *v2;
        if ((signed char)v1 == 47) {
            v2 = strPtr + 1;
        } else {
            v2 = tok;
        }
        strPtr++;
        tok = v2;
    }
    strncpy(tempStr, tok, 4);
    tempStr[4] = 0;
    xStrupr(tempStr);
    if (!strcmp(tempStr, "WMNS")) {
        strcpy(tempStr, "MNUS");
    }
    return (tempStr[3] | (tempStr[2] << 8)) | ((tempStr[0] << 24) | (tempStr[1] << 16));
}
#endif

// 0x801BAAC0, size 0x4, line 6289
void zScene_UpdateFlyToInterface(float a0) {
}

// 0x801BAAD0, size 0xC, line 6302
void zSceneEnableScreenAdj(unsigned int a0) {
    enableScreenAdj = a0;
}

#ifdef NON_MATCHING
// 0x801BAAE0, size 0x1C, line 6307. Compiles, but does not match the original code.
void zSceneSetOldScreenAdj() {
    float t1 = offsety;
    oldOffsetx = offsetx;
    oldOffsety = t1;
}
#endif

// 0x801BAB00, size 0xA0, line 6340
bool zSceneLoadPackFile(unsigned int a0, int a1, bool a2, const char *a3) {
    int versionNumber;
    if (a3 && *a3) {
        int t1 = xSTPreLoadScene(a0, 0, a1, 16, a3);
        versionNumber = t1;
    } else {
        int t2 = xSTPreLoadScene(a0, 0, a1, 0, 0);
        versionNumber = t2;
    }
    bool v1;
    if (!versionNumber && a1 & 3) {
        v1 = false;
    } else {
        xSTQueueSceneAssets(a0, a1);
        v1 = true;
    }
    return v1;
}

// 0x801BABA0, size 0x60, line 6360
bool zSceneLoadPackFileStep(unsigned int id, int options) {
    bool v1;
    if (xSTLoadStep(id) < 1.0f) {
        v1 = false;
    } else {
        xSTDisconnect(id, options);
        v1 = true;
    }
    return v1;
}

// 0x801BAC00, size 0xFC, line 6947
// TODO: void zSceneSetZPlaneParams(float, float)
//   locals: Graphics::View *view; int i

// 0x801BAD00, size 0xFC, line 6962
// TODO: void zSceneSetFogStartEnd(float, float)
//   locals: Graphics::View *view; int i

// 0x801BAE00, size 0x10C, line 6977
// TODO: void zSceneSetFogColor(float, float, float)
//   locals: Graphics::View *view; int i

// 0x801BAF10, size 0xCC, line 6991
// TODO: void zSceneToggleLOD(bool)
//   locals: Graphics::View *view; int i

// 0x801BAFE0, size 0x28, line 7072
int zSceneInMultiplayerTanks() {
    return globals.sceneCur->sceneID == 0x574d4731;
}

// 0x801BB010, size 0x34, line 7100
// TODO: int zSceneInMultiplayerShootingGallery()

#ifdef NON_MATCHING
// 0x801BB050, size 0xD0, line 7236. Compiles, but does not match the original code.
int zSceneInAllMultiplayer() {
    unsigned int t1 = globals.sceneCur->sceneID;
    unsigned int t2 = t1 & 0xffffff00;
    bool v1;
    if (!(t2 == 0x574d4700)) {
        v1 = (t1 & 0xffff0000) == 0x4d500000;
    } else {
        v1 = t2 == 0x574d4700;
    }
    bool v2;
    if (!v1) {
        v2 = t2 == 0x574d5000;
    } else {
        v2 = v1;
    }
    bool v3;
    if (!v2) {
        v3 = (t1 & 0xffff0000) == 0x4d440000;
    } else {
        v3 = v2;
    }
    bool v4;
    if (!v3) {
        v4 = t2 == 0x574d4400;
    } else {
        v4 = v3;
    }
    bool v5;
    if (!v4) {
        v5 = (t1 & 0xffff0000) == 0x4d450000;
    } else {
        v5 = v4;
    }
    if (v5) {
        return v5;
    }
    return t2 == 0x574d4500;
}
#endif
