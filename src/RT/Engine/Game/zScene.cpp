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
// TODO: World::EntityStub * World::_OGSceneSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801B1CC0, size 0x18, line 249
void World::_OGSceneSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801B1CE0, size 0x68, line 249
// TODO: World::Entity * World::_OGSceneSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801B1DA0, size 0x274, line 757
// TODO: unsigned int init_dynamic_type(zScene &, unsigned int, const dynamic_type_data &)
//   locals: int idx; int count; int dyn_size; xBase *b; xBase *next; int i; xDynAsset__v2 *a; unsigned int asset_size

// 0x801B2020, size 0xC8, line 855
// TODO: void GrowBoxFuncDynamic(zScene &)
//   locals: unsigned long i; int count; int idx; int i; int dyn_size; xDynAsset__v2 *a; unsigned int asset_size

// 0x801B20F0, size 0x10C, line 887
// TODO: unsigned int zSceneInitFunc_DefaultEnt(zScene *, zSceneObjectInstanceDesc *, unsigned int)
//   locals: unsigned char *block; int count; unsigned int assetSize; unsigned int offset; xBase *b; int type_idx; int i; v
//           oid *asset

// 0x801B2200, size 0xF4, line 942
// TODO: unsigned int zSceneInitFunc_Default(zScene *, zSceneObjectInstanceDesc *, unsigned int)
//   locals: unsigned char *block; int count; unsigned int assetSize; unsigned int offset; xBase *b; int type_idx; int i; v
//           oid *asset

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

// 0x801B26B0, size 0xA8, line 1173
// TODO: unsigned int zSceneInitFunc_Surface(zScene *, zSceneObjectInstanceDesc *, unsigned int)
//   locals: int count; int type_idx; int idx; xBase *b

// 0x801B2760, size 0xD0, line 1215
// TODO: unsigned int zSceneInitFunc_Dispatcher(zScene *, zSceneObjectInstanceDesc *, unsigned int)
//   locals: int count; int type_idx; st_ZDISPATCH_DATA *dpat_pool; int idx; xEntAsset *asset; xBase *b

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
// TODO: void zSceneSettings_Init()
//   locals: int numDynAsset; int i; xDynAsset__v2 *asset; unsigned int asset_size; zSceneParameters *sp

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

// 0x801BA900, size 0x4C, line 5978
// TODO: char * zSceneGetName(xBase *)
//   locals: char *n

#ifdef NON_MATCHING
// 0x801BA950, size 0x94, line 6030. Compiles, but does not match the original code.
void zSceneForAllBase(xBase *(*func)(xBase *, zScene *, void *), int baseType, void *data) {
    zScene *t2 = globals.sceneCur;
    if (t2) {
        unsigned short i = 0;
        while (i < t2->num_base) {
            xBase *t3 = t2->base[i & 65535];
            int v1;
            if (baseType == t3->baseType) {
                if (func(t3, t2, data)) {
                } else {
                    break;
                }
                v1 = i + 1;
            } else {
                v1 = i + 1;
            }
            i = v1;
        }
    }
}
#endif

// 0x801BA9F0, size 0xC4, line 6181
// TODO: unsigned int zScenePathToID(const char *)
//   locals: char *strPtr; char *tok; char tempStr[5]

// 0x801BAAC0, size 0x4, line 6289
void zScene_UpdateFlyToInterface(float a0) {
}

// 0x801BAAD0, size 0xC, line 6302
void zSceneEnableScreenAdj(unsigned int a0) {
    enableScreenAdj = a0;
}

// 0x801BAAE0, size 0x1C, line 6307
// TODO: void zSceneSetOldScreenAdj()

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
