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

#ifdef NON_MATCHING
// 0x801B1DA0, size 0x274, line 757. Compiles, but does not match the original code.
unsigned int init_dynamic_type(zScene &s, unsigned int index, const dynamic_type_data &d) {
    int t11;
    unsigned int v4;
    unsigned int v8;
    unsigned int v6;
    unsigned int t16;
    xBase *b;
    xBase *v2;
    unsigned int t8;
    xBase *next;
    int i;
    xDynAsset *a;
    void *t13;
    int t4;
    unsigned int v3;
    unsigned int v7;
    unsigned int v5;
    unsigned int t15;
    unsigned int t1;
    int idx;
    int t2;
    int count;
    unsigned int t3;
    int dyn_size;
    void *t5;
    void *t6;
    World::xOGEntity *t7;
    void *t9;
    unsigned int t10;
    unsigned int t12;
    void (*t14)(xBase *, xDynAsset *, unsigned long);
    void *t17;
    World::xOGEntity *t18;
    t1 = d.type;
    t2 = GetAssetTypeIndex(t1);
    s.baseList[t2] = 0;
    count = s.baseCount[t2];
    if (!count) {
        return index;
    }
    t3 = d.size;
    if ((int)t3) {
        if (d.type == 0x49815400) {
            t4 = xSTAssetCountByType(0x49815400);
            next = 0;
            unsigned int tmp1;
            for (b = 0; (int)next < (int)t4; b = (xBase *)((char *)b + idx)) {
                t5 = xSTFindAssetByType(0x49815400, (int)next, &tmp1);
                if (d.type == 0x49815400) {
                    t6 = xSTFindAsset(*(unsigned long long *)((char *)t5 + 0x138), 0);
                    t7 = ((xBase *)t6)->worldEntity;
                    if ((unsigned int)(int)t7 != 0x9cef538c) {
                        if ((unsigned int)(int)t7 != 0xa5d45c8f) {
                            idx = 392;
                        } else {
                            idx = 416;
                        }
                    } else {
                        idx = 424;
                    }
                } else {
                    idx = d.size;
                }
                next = (xBase *)((char *)next + 0x1);
            }
            v2 = b;
        } else {
            t8 = t3 * count;
            v2 = (xBase *)t8;
        }
        t9 = xMemAlloc((Memory::GlobalHeapEnum)0, (unsigned int)v2, 0, (eMemMgrTag)53);
        s.baseList[t2] = (xBase *)t9;
    }
    t10 = d.type;
    t11 = xSTAssetCountByType(t10);
    b = 0;
    next = s.baseList[t2];
    i = 0;
    unsigned int asset_size;
    v3 = index << 2;
    for (v4 = index << 2; i < t11; v4 = v8) {
        t12 = d.type;
        t13 = xSTFindAssetByType(t12, i, &asset_size);
        a = (xDynAsset *)t13;
        if (t13) {
            ((xBase *)t13)->baseType = d.type;
            if ((int)d.size) {
                b = next;
                *(int *)((char *)globals.sceneCur->base + v3) = (int)next;
            }
            t14 = d.load;
            if (t14) {
                t14(b, a, asset_size);
            }
            if ((int)d.size) {
                if (d.is_ent) {
                    xSceneAddEnt(&s, (xEnt *)*(int *)((char *)s.base + v4));
                }
                zSceneObjHashtableAdd(b->id, b);
                index++;
                t15 = v3 + 4;
                t16 = v4 + 4;
                if (d.type == 0x49815400) {
                    t17 = xSTFindAsset(*(unsigned long long *)((char *)a + 0x138), 0);
                    t18 = ((xBase *)t17)->worldEntity;
                    if ((unsigned int)(int)t18 != 0x9cef538c) {
                        if ((unsigned int)(int)t18 != 0xa5d45c8f) {
                            dyn_size = 392;
                        } else {
                            dyn_size = 416;
                        }
                    } else {
                        dyn_size = 424;
                    }
                } else {
                    dyn_size = d.size;
                }
                v5 = t15;
                v6 = t16;
                next = (xBase *)((char *)next + dyn_size);
            } else {
                v5 = v3;
                v6 = v4;
            }
            v7 = v5;
            v8 = v6;
        } else {
            v7 = v3;
            v8 = v4;
        }
        i++;
        v3 = v7;
    }
    return index;
}
#endif

// 0x801B2020, size 0xC8, line 855
void GrowBoxFuncDynamic(zScene &s) {
    unsigned long i = 0;
    int count;
    int i_2;
    int i_3;
    unsigned int asset_size;
    for (; i < 44; i++) {
        if (dynamic_types[i].load && dynamic_types[i].loc_offset) {
            count = s.baseCount[GetAssetTypeIndex(dynamic_types[i].type)];
            i_2 = 0;
            for (; i_2 < count; i_2++) {
                int t1 = xSTAssetCountByType(dynamic_types[i].type);
                i_3 = 0;
                for (; i_3 < t1; i_3++) {
                    void *t2 = xSTFindAssetByType(dynamic_types[i].type, i_3, &asset_size);
                    if (t2) {
                        xEntGrowGlobalBoundingBox((const xVec3 *)((char *)t2 + dynamic_types[i].loc_offset));
                    }
                }
            }
        }
    }
}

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
    unsigned char *block = 0;
    int count;
    unsigned int assetSize;
    assetSize = (unsigned int)block;
    unsigned int t1 = desc->type;
    unsigned int offset;
    xBase *b;
    int t2 = GetAssetTypeIndex(t1);
    offset = desc->sizeRuntime;
    count = s->baseCount[t2];
    if (count) {
        void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, count * offset, 0, (eMemMgrTag)53);
        block = (unsigned char *)t3;
        s->baseList[t2] = (xBase *)t3;
    }
    int i = 0;
    void *asset;
    for (; i < count; i++) {
        asset = xSTFindAssetByType(desc->type, i, &assetSize);
        b = (xBase *)&block[i * offset];
        globals.sceneCur->base[base_idx] = b;
        if (desc->objectInitFunc) {
            desc->objectInitFunc(b, asset);
        }
        zSceneObjHashtableAdd(b->id, b);
        base_idx++;
    }
    return base_idx;
}
#endif

// 0x801B2300, size 0xD8, line 993
static inline unsigned int zSceneInitFunc_Env_inl1(unsigned int t1, unsigned int t3, zSceneObjectInstanceDesc *t4, zScene *t8, int t9, unsigned int t10) {
    if (t8->baseCount[t9]) {
        void *t5;
        int t11 = *(t8->baseCount + t9);
        unsigned int t12 = t1;
        unsigned int t13 = t11 * t12;
        const int t14 = 53;
        t5 = xMemAlloc((Memory::GlobalHeapEnum)0, t13, 0, (eMemMgrTag)53);
        t8->baseList[t9] = (xBase *)t5;
        t8->env = (xEnv *)t5;
        unsigned int t6 = t4->type;
        void *t7 = xSTFindAssetByType(t6, 0, 0);
        globals.sceneCur->base[t3] = (xBase *)t5;
        if (t4->objectInitFunc) {
            t4->objectInitFunc(t5, t7);
        }
        t10 = t3 - -1;
    } else {
        t10 = t3;
    }
    return t10;
}
unsigned int zSceneInitFunc_Env(zScene *s, zSceneObjectInstanceDesc *const desc, unsigned int base_idx) {
    const unsigned int t15 = desc->type;
    int t2 = GetAssetTypeIndex(desc->type);
    int v1;
    unsigned int t16 = desc->sizeRuntime;
    return zSceneInitFunc_Env_inl1(t16, base_idx, desc, s, t2, v1);
}

#ifdef NON_MATCHING
// 0x801B23E0, size 0x144, line 1030. Compiles, but does not match the original code.
unsigned int zSceneInitFunc_Player(zScene *s, zSceneObjectInstanceDesc *a1, unsigned int base_idx) {
    unsigned int t1 = a1->type;
    int t2 = GetAssetTypeIndex(t1);
    int t4 = s->baseCount[t2];
    unsigned int v4;
    if (t4) {
        int t5 = t4 * 192;
        unsigned int t6 = base_idx << 2;
        s->baseList[t2] = (xBase *)xMemAlloc((Memory::GlobalHeapEnum)0, t5, 0, (eMemMgrTag)47);
        unsigned int v1 = t6;
        unsigned int v2 = base_idx;
        int idx = 0;
        unsigned int v3 = t6;
        while (idx < t4) {
            zPlayer *t7 = xglobals->players.playerArray[idx];
            *(int *)((char *)globals.sceneCur->base + v1) = (int)t7;
            t7->baseType = 0x49840000;
            t7->baseFlags = t7->baseFlags | 32;
            xSceneAddEnt(s, (xEnt *)*(int *)((char *)s->base + v3));
            int t8 = xSTAssetCountByType(0x49840000);
            int i = 0;
            Sext::xEntPlayerAsset *asset = 0;
            while (i < t8) {
                void *t9 = xSTFindAssetByType(0x49840000, i, 0);
                if ((unsigned int)(*(int *)((char *)(zEnt *)t9 + 0x108) - 1) == idx) {
                    asset = (Sext::xEntPlayerAsset *)t9;
                    break;
                }
                i++;
            }
            unsigned long long t10 = asset->id;
            t7->id = t10;
            zSceneObjHashtableAdd(t10, t7);
            v1 += 4;
            v2++;
            idx++;
            v3 += 4;
        }
        v4 = v2;
    } else {
        v4 = base_idx;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x801B2530, size 0x174, line 1102. Compiles, but does not match the original code.
unsigned int zSceneInitFunc_Camera(zScene *s, zSceneObjectInstanceDesc *desc, unsigned int base_idx) {
    unsigned int t1 = desc->type;
    int count;
    int t2 = GetAssetTypeIndex(t1);
    count = s->baseCount[t2];
    if (count) {
        xBase *camBlock = 0;
        switch (desc->type) {
        case 1233780736: {
            camBlock = (xBase *)xMemAlloc((Memory::GlobalHeapEnum)0, count * 40, 0, (eMemMgrTag)3);
            break;
        }
        case 1234173952: {
            camBlock = (xBase *)xMemAlloc((Memory::GlobalHeapEnum)0, count * 40, 0, (eMemMgrTag)3);
            break;
        }
        }
        s->baseList[t2] = camBlock;
        int idx = 0;
        xBase *b;
        unsigned int v1;
        for (v1 = base_idx << 2; idx < count; idx++, v1 += 4) {
            switch (desc->type) {
            case 1233780736: {
                b = (xBase *)((char *)camBlock + idx * 40);
                *(int *)((char *)globals.sceneCur->base + v1) = (int)((char *)camBlock + idx * 40);
                zCamFixed::Init((xBase *)((char *)camBlock + idx * 40), (xBaseAsset *)xSTFindAssetByType(0x498a0000, idx, 0));
                break;
            }
            case 1234173952: {
                b = (xBase *)((char *)camBlock + idx * 40);
                *(int *)((char *)globals.sceneCur->base + v1) = (int)((char *)camBlock + idx * 40);
                zCamMG2PWidget::Init((xBase *)((char *)camBlock + idx * 40), (xBaseAsset *)xSTFindAssetByType(0x49900000, idx, 0));
                break;
            }
            default: {
                b = 0;
                break;
            }
            }
            if (b) {
                zSceneObjHashtableAdd(b->id, b);
            }
            base_idx++;
        }
    }
    return base_idx;
}
#endif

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

// 0x801B2760, size 0xD0, line 1215
static inline unsigned int zSceneInitFunc_Dispatcher_inl1(xBase *t1, unsigned int t5) {
    zSceneObjHashtableAdd(t1->id, t1);
    t5++;
    return t5;
}
unsigned int zSceneInitFunc_Dispatcher(zScene *s, zSceneObjectInstanceDesc *a1, unsigned int base_idx) {
    int count;
    int t2 = GetAssetTypeIndex(a1->type);
    if (count = s->baseCount[t2]) {
        st_ZDISPATCH_DATA *t3 = zDispatcher_memPool(count);
        int idx = 0;
        s->baseList[t2] = t3;
        xBase *b;
        for (; count > idx; idx++) {
            b = zDispatcher_getInst(t3, idx);
            void *t4 = xSTFindAssetByType(0x49a10000, idx, 0);
            globals.sceneCur->base[base_idx] = b;
            zDispatcher_Init((st_ZDISPATCH_DATA *)b, (xBaseAsset *)t4);
            base_idx = zSceneInitFunc_Dispatcher_inl1(b, base_idx);
        }
    }
    return base_idx;
}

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
//            int numDynAsset; xDynAsset *asset; unsigned int asset_size; int typeCount; int j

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
            } else if (!globals.resettingSave) {
                zSceneSave(globals.sceneCur, false);
            }
        } else if (!globals.resettingSave) {
            zSceneSave(globals.sceneCur, false);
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

// 0x801B5890, size 0x90, line 3394
void zSceneSaveGameIfPossible() {
    if (globals.sceneCur) {
        if (globals.saveGameEnabled && !globals.resettingSave) {
            if (zCheatGetSaveAllowed()) {
                zSaveLoadEventCB(0, 0, 0x522e07f4, 0);
                return;
            }
        }
        if (!globals.resettingSave) {
            zSceneSave(globals.sceneCur, false);
        }
    }
}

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

#ifdef NON_MATCHING
// 0x801B71F0, size 0x5F4, line 4005. Compiles, but does not match the original code.
void zSceneReset() {
    void *v10;
    Overseer::ScadMgr *t3;
    int v9;
    zFrag *t2;
    World::Entity *t5;
    zPlayerLocationPlatformConnector *t7;
    zPlayerLocationPlatformConnector *v8;
    int t8;
    int t13;
    zScene *s;
    int t10;
    Graphics::Scene *t4;
    int i;
    int i_2;
    int t9;
    int i_3;
    zFrag *t1;
    zFrag *v5;
    xBase *t6;
    int v11;
    FMOD::EventSystem *t11;
    int v12;
    FMOD::EventSystem *t12;
    gInSceneResetOrInit = true;
    s = globals.sceneCur;
    zFXScriptSpawnPtMgr::Reset();
    xDecal::reset();
    zParticleReset();
    zObjectReset();
    xParticleBatchReset();
    zFXRibbonPool_SceneReset();
    xModelBlur::reset_all();
    t1 = sFirstActiveFrag;
    for (v5 = t1; v5; v5 = t2) {
        t2 = v5->next;
        zFrag_Free(v5);
    }
    zCameraTweakGlobal_Reset();
    zCamMarkerReset();
    zMission::OnChangeInMissionConditions();
    t3 = Overseer::GetScadManager();
    if ((int)t3->CountEntityByType(0x8e2add70)) {
        t4 = World::WorldPrivate::primaryScene;
        void (Graphics::Scene::*fn6)() = &Graphics::Scene::UnapplyLightKitScene;
        (t4->*fn6)();
        t5 = t3->FindEntityByType(0x8e2add70, 0);
        ((World::LightKitSceneEntity *)t5)->Reset();
        void (Graphics::Scene::*fn7)(const World::LightKitSceneEntity *) = &Graphics::Scene::ApplyLightKitScene;
        (t4->*fn7)((const World::LightKitSceneEntity *)t5);
    }
    gBombManager.SceneReset();
    zEntEventAll(0, 0, 0xf4280838, 0);
    zEntEventAll(0, 0, 0x2de3146b, 0);
    if (!globals.clearXSerializer) {
        zSceneSave(s, false);
    }
    xRumble::Manager::Get()->Reset();
    i = 0;
    for (; i < xglobals->players.numPlayers; i++) {
        ((VObj_1C_25_663C *)xglobals->players.playerArray[i])->f25();
    }
    zViewportReset();
    i_2 = 0;
    for (; i_2 < s->num_base; i_2++) {
        t6 = s->base[i_2];
        if (t6) {
            switch (t6->baseType) {
            default:
                zEntEvent(0, 0, t6, 0xa8b93047, 0, (ForceEvent)0);
                break;
            case 1233256448:
                ((VObj_1C_4_663C *)t6)->f4();
                break;
            case 1234305024:
                xCounterReset(t6);
                break;
            case 1234042880:
                ((VObj_1C_4_663C *)t6)->f4();
                break;
            case 1233649664:
                zPlatform_Reset((zPlatform *)t6, globals.sceneCur);
                break;
            }
        }
    }
    t7 = zPlayerLocationPlatformConnector::head;
    for (v8 = t7; v8; v8 = v8->next) {
        xBaseReset(v8, v8->asset);
    }
    zInteraction_SceneReset(globals.sceneCur);
    zCheatReset();
    zOneLinerSystemReset();
    xOneLiner::SceneReset();
    zModule::Mgr_SceneReset();
    if (!globals.clearXSerializer) {
        globals.loadSavedCheckpoint = true;
        zSceneLoad(globals.sceneCur, false);
    }
    xSerialTraverse(zSceneSetup_serialTraverseCB);
    xUpdateCull_Reset(globals.updateMgr);
    xUpdateCull_Update(globals.updateMgr, 100);
    sMod = &soundMod;
    if (System::gSoundReadyToExit) {
        sQueue.first = 0;
        sQueue.size = 0;
    } else {
        t8 = sQueue.size;
        int tmp2;
        int tmp3;
        int tmp4[9];
        for (v9 = 0; v9 < t8; v9++) {
            v10 = 0;
            if (sQueue.size > 0) {
                v10 = (void *)(*(int *)((char *)&sQueue + ((sQueue.first + v9) % 1024) * 4 + 0x8));
            }
            t9 = *(int *)v10;
            t10 = (int)strstr((const char *)t9, ".") - t9;
            memcpy((void *)((int)v10 + 108), (const void *)t9, t10);
            *(unsigned char *)((char *)((int)v10 + t10) + 0x6c) = 0;
            if (System::gSysForceExit) {
                v11 = -1;
            } else {
                tmp2 = -1;
                t11 = fmodEventSys;
                tmp4[0] = 0;
                if (tmp4[0] && !((VObj_0_10_6945 *)t11)->f10((int)v10 + 108, tmp4)) {
                    ((VObj_0_1_646F *)tmp4[0])->f1(&tmp2, &tmp3);
                    v11 = tmp2;
                } else {
                    v11 = 0;
                }
            }
            *(int *)*(int *)((char *)v10 + 0xc) &= 0xfffff000;
            *(int *)*(int *)((char *)v10 + 0xc) += v11;
        }
    }
    if (System::gSysForceExit) {
        v12 = 0;
    } else {
        t12 = fmodEventSys;
        if (t12) {
            int tmp1;
            t13 = ((VObj_0_13_50E9 *)t12)->f13((char *)"master", &tmp1);
            OSWii::WaitForGoodDVDState(0, true);
            if (t13 == 85) {
                v12 = 0;
            } else if (t13) {
                v12 = 0;
            } else {
                v12 = tmp1;
            }
        } else {
            v12 = 0;
        }
    }
    if (v12) {
        ((VObj_0_11_E8EA *)v12)->f11(0);
    }
    zEntEventAll(0, 0, 0xd576ca21, 0);
    zEntEventAll(0, 0, 0xd9b20356, 0);
    zEntEventAll(0, 0, 0xee555197, 0);
    xUpdateCull_Update(globals.updateMgr, 100);
    zGameExtras_SceneReset();
    xEntLoadCheckPoint();
    gInSceneResetOrInit = false;
    zCheckpoint::SceneReset(s);
    zJSPExtraData::ShowAllAssociatedGroups(false);
    zViewportSceneSetup();
    xRumble::Manager::Get()->StopRumbling();
    i_3 = 0;
    for (; i_3 < 4; i_3++) {
        xRumble::Manager::Get()->ClearRumbling(i_3);
    }
    numResets++;
}
#endif

#ifdef NON_MATCHING
// 0x801B77F0, size 0x110, line 4219. Compiles, but does not match the original code.
void zSceneStoreCheckPoint(unsigned long long initialCameraID) {
    zPlayerCheckPoint checkPoints[4];
    int i = 0;
    for (; i < xglobals->players.numPlayers; i++) {
        xVec3Copy(&checkPoints[i].position, &xglobals->players.playerArray[i]->frame->mat.pos);
        float t1 = xglobals->players.playerArray[i]->frame->mat.at.z;
        float t2 = xglobals->players.playerArray[i]->frame->mat.at.x;
        float t3 = xatan2(t2, t1);
        checkPoints[i].rotation = t3;
    }
    globals.checkPoint.initCamID = initialCameraID;
    int v1;
    for (v1 = 0; v1 < xglobals->players.numPlayers; v1++) {
        xglobals->players.playerArray[v1]->StoreCheckPoint(checkPoints[v1]);
    }
    xEntStoreCheckPoint();
}
#endif

#ifdef NON_MATCHING
// 0x801B7900, size 0x9C, line 4232. Compiles, but does not match the original code.
void zSceneStoreCheckPoint(zPlayerCheckPoint *a0, unsigned long long a1) {
    globals.checkPoint.initCamID = a1;
    int v1;
    for (v1 = 0; v1 < xglobals->players.numPlayers; v1++) {
        xglobals->players.playerArray[v1]->StoreCheckPoint(a0[v1]);
    }
    xEntStoreCheckPoint();
}
#endif

// 0x801B79A0, size 0x10, line 4241
void ActivateCB(xBase *a0) {
    a0->baseFlags = a0->baseFlags & 191;
}

#ifdef NON_MATCHING
// 0x801B79B0, size 0x90, line 4251. Compiles, but does not match the original code.
void DeactivateCB(xBase *a0) {
    a0->baseFlags |= 64;
    switch (a0->baseType) {
    case 1233191680:
    case 1233211904:
    case 1233212416:
    case 1233649664:
    case 1234829312: {
        if ((int)((ztextbox *)a0)->tb.text.size) {
            hkQuaternion tmp1;
            hkVector4 tmp2;
            xHavok_UpdateRigidBodyMotion((hkpRigidBody *)((ztextbox *)a0)->tb.text.size, tmp2, tmp1, 0.0f);
        }
        break;
    }
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x801B8D40, size 0x120, line 5016. Compiles, but does not match the original code.
int zSceneSetup_serialTraverseCB(unsigned int clientID, xSerial *a1) {
    unsigned int t1;
    unsigned long long t2;
    int v1;
    xBase *v2;
    int v3;
    char uiName[16];
    int val;
    val = 0;
    a1->Read_b1(&val);
    if (!val) {
        return 1;
    }
    clientID = (unsigned int)"IdleGunOut";
    sprintf(uiName, (const char *)(clientID + 991), xUtil_idtag2string(clientID, 0));
    uiName[1] = 32;
    strcat(uiName, (const char *)(clientID + 2166));
    t1 = xStrHash(uiName);
    t2 = xUIDMgrFindUID(t1);
    v1 = (unsigned int)t2 & (scobj_size - 1);
    for (int i3 = 0; i3 < scobj_size; i3++) {
        if (!scobj_idbps[v1].base) {
            v2 = 0;
            goto lab11_1;
        }
        if (!(scobj_idbps[v1].base->id != t2)) {
            v2 = scobj_idbps[v1].base;
            goto lab11_1;
        }
        v3 = 0;
        if (v1 + 1 != scobj_size) {
            v3 = v1 + 1;
        }
        v1 = v3;
    }
    v2 = 0;
    lab11_1:;
    if (v2) {
        v2->baseFlags |= 1;
    }
    return 1;
}
#endif

// 0x801B8E60, size 0x18D0, line 5067
// TODO: void zSceneUpdate(float)
//   locals: int i; int isPaused; float apadx; float apady; zScene *pScene; xBase **ppBaseObjs; bool updateFXSystems; xCoun
//           ter *x_mnus_start_counter; int ii; xBase *bob; bool runIt

// 0x801BA730, size 0x68, line 5875
void zSceneObjHashtableAdd(unsigned long long a0, xBase *a1) {
    int k = (unsigned int)a0 & (scobj_size - 1);
    int chkd;
    for (chkd = 0; chkd < scobj_size; chkd++) {
        if (!scobj_idbps[k].base) {
            scobj_idbps[k].base = a1;
            nidbps++;
            return;
        }
        k++;
        if (k == scobj_size) {
            k = 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x801BA7A0, size 0x7C, line 5957. Compiles, but does not match the original code.
xBase *zSceneFindObject(unsigned long long a0) {
    int v1;
    int i;
    xBase *v2;
    int v3;
    v1 = (unsigned int)a0 & (scobj_size - 1);
    for (i = 0; i < scobj_size; i++) {
        v2 = scobj_idbps[v1].base;
        if (!v2) {
            v2 = 0;
            goto lab9_1;
        }
        if (!(v2->id != a0)) {
            goto lab9_1;
        }
        v3 = 0;
        if (v1 + 1 != scobj_size) {
            v3 = v1 + 1;
        }
        v1 = v3;
    }
    v2 = 0;
    lab9_1:;
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x801BA820, size 0xDC, line 5962. Compiles, but does not match the original code.
char *zSceneGetName(unsigned long long a0) {
    int v1;
    int i;
    xBase *v2;
    int v3;
    char *t1;
    char *t2;
    v1 = (unsigned int)a0 & (scobj_size - 1);
    for (i = 0; i < scobj_size; i++) {
        if (!scobj_idbps[v1].base) {
            v2 = 0;
            goto lab9_1;
        }
        if (!(scobj_idbps[v1].base->id != a0)) {
            v2 = scobj_idbps[v1].base;
            goto lab9_1;
        }
        v3 = 0;
        if (v1 + 1 != scobj_size) {
            v3 = v1 + 1;
        }
        v1 = v3;
    }
    v2 = 0;
    lab9_1:;
    if (v2) {
        if (v2) {
            t1 = xSTAssetName(v2->id);
            if (t1) {
                return t1;
            }
            return (char *)"";
        }
        return (char *)"";
    }
    t2 = xSTAssetName(a0);
    if (t2) {
        return t2;
    }
    return (char *)"";
}
#endif

// 0x801BA900, size 0x4C, line 5978
char *zSceneGetName(xBase *b) {
    if (b) {
        char *t1 = xSTAssetName(b->id);
        if (t1) {
            return t1;
        }
    }
    return (char *)"";
}

// 0x801BA950, size 0x94, line 6030
void zSceneForAllBase(xBase *(*func)(xBase *, zScene *, void *), int baseType, void *data) {
    zScene *s = globals.sceneCur;
    if (s) {
        unsigned short i = 0;
        for (; i < s->num_base; i++) {
            xBase *t1 = s->base[i & 65535];
            if (baseType == (int)t1->baseType) {
                if (!func(t1, s, data)) {
                    break;
                }
            }
        }
    }
}

// 0x801BA9F0, size 0xC4, line 6181
unsigned int zScenePathToID(const char *a0) {
    char *strPtr;
    char *tok = (char *)a0;
    while (*a0) {
        if (*a0 == 47) {
            tok = (char *)(a0 + 1);
        }
        a0++;
    }
    char tempStr[5];
    strncpy(tempStr, tok, 4);
    tempStr[4] = 0;
    xStrupr(tempStr);
    if (!strcmp(tempStr, "WMNS")) {
        strcpy(tempStr, "MNUS");
    }
    strPtr = (char *)((tempStr[3] | (tempStr[2] << 8)) | ((tempStr[0] << 24) | (tempStr[1] << 16)));
    return (unsigned int)strPtr;
}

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

#ifdef NON_MATCHING
// 0x801BAC00, size 0xFC, line 6947. Compiles, but does not match the original code.
void zSceneSetZPlaneParams(float znear, float zfar) {
    Graphics::View *t1;
    int v1;
    int v3;
    int i;
    VoidList *t2;
    unk::NodeHeader *v2;
    int v4;
    unk::NodeHeader *v5;
    void *v6;
    t1 = Graphics::HackGetScreenView();
    if (t1) {
        t2 = &t1->viewports;
        v1 = 0;
        for (v2 = t1->viewports.tail.next; v2 != (unk::NodeHeader *)t2; v2 = v2->next) {
            v3 = !*(int *)((char *)v2 + 0x78) ? v1 + 1 : v1;
            v1 = v3;
        }
        if (v1 > 0) {
            for (i = 0; i < v1; i++) {
                v4 = i;
                for (v5 = t1->viewports.tail.next; v5 != (unk::NodeHeader *)&t1->viewports; v5 = v5->next) {
                    v6 = (void *)((char *)v5 + -0xc);
                    if (!*(int *)((char *)v5 + 0x78) && v4 - 1 < 0) {
                        v4--;
                        goto lab15_3;
                    }
                    v4--;
                }
                v6 = 0;
                lab15_3:;
                ((Graphics::Viewport *)v6)->AmendZPlanes(znear, zfar);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801BAD00, size 0xFC, line 6962. Compiles, but does not match the original code.
void zSceneSetFogStartEnd(float start, float end) {
    Graphics::View *t1;
    int v1;
    int v3;
    int i;
    VoidList *t2;
    unk::NodeHeader *v2;
    int v4;
    unk::NodeHeader *v5;
    void *v6;
    t1 = Graphics::HackGetScreenView();
    if (t1) {
        t2 = &t1->viewports;
        v1 = 0;
        for (v2 = t1->viewports.tail.next; v2 != (unk::NodeHeader *)t2; v2 = v2->next) {
            v3 = !*(int *)((char *)v2 + 0x78) ? v1 + 1 : v1;
            v1 = v3;
        }
        if (v1 > 0) {
            for (i = 0; i < v1; i++) {
                v4 = i;
                for (v5 = t1->viewports.tail.next; v5 != (unk::NodeHeader *)&t1->viewports; v5 = v5->next) {
                    v6 = (void *)((char *)v5 + -0xc);
                    if (!*(int *)((char *)v5 + 0x78) && v4 - 1 < 0) {
                        v4--;
                        goto lab15_3;
                    }
                    v4--;
                }
                v6 = 0;
                lab15_3:;
                ((Graphics::Viewport *)v6)->AmendFogStartEnd(start, end);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801BAE00, size 0x10C, line 6977. Compiles, but does not match the original code.
void zSceneSetFogColor(float red, float green, float blue) {
    Graphics::View *t1;
    int v1;
    int v3;
    int i;
    VoidList *t2;
    unk::NodeHeader *v2;
    int v4;
    unk::NodeHeader *v5;
    void *v6;
    t1 = Graphics::HackGetScreenView();
    if (t1) {
        t2 = &t1->viewports;
        v1 = 0;
        for (v2 = t1->viewports.tail.next; v2 != (unk::NodeHeader *)t2; v2 = v2->next) {
            v3 = !*(int *)((char *)v2 + 0x78) ? v1 + 1 : v1;
            v1 = v3;
        }
        if (v1 > 0) {
            for (i = 0; i < v1; i++) {
                v4 = i;
                for (v5 = t1->viewports.tail.next; v5 != (unk::NodeHeader *)&t1->viewports; v5 = v5->next) {
                    v6 = (void *)((char *)v5 + -0xc);
                    if (!*(int *)((char *)v5 + 0x78) && v4 - 1 < 0) {
                        v4--;
                        goto lab15_3;
                    }
                    v4--;
                }
                v6 = 0;
                lab15_3:;
                ((Graphics::Viewport *)v6)->AmendFogColor(red, green, blue);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801BAF10, size 0xCC, line 6991. Compiles, but does not match the original code.
void zSceneToggleLOD(bool enable) {
    Graphics::View *t1;
    int v1;
    int v3;
    int i;
    unk::NodeHeader *v2;
    int v4;
    unk::NodeHeader *v5;
    void *v6;
    t1 = Graphics::HackGetScreenView();
    if (t1) {
        v1 = 0;
        for (v2 = t1->viewports.tail.next; v2 != (unk::NodeHeader *)&t1->viewports; v2 = v2->next) {
            v3 = !*(int *)((char *)v2 + 0x78) ? v1 + 1 : v1;
            v1 = v3;
        }
        if (v1 > 0) {
            for (i = 0; i < v1; i++) {
                v4 = i;
                for (v5 = t1->viewports.tail.next; v5 != (unk::NodeHeader *)&t1->viewports; v5 = v5->next) {
                    v6 = (void *)((char *)v5 + -0xc);
                    if (!*(int *)((char *)v5 + 0x78) && v4 - 1 < 0) {
                        v4--;
                        goto lab15_3;
                    }
                    v4--;
                }
                v6 = 0;
                lab15_3:;
                ((Graphics::Viewport *)v6)->AmendLodEnabled(enable);
            }
        }
    }
}
#endif

// 0x801BAFE0, size 0x28, line 7072
int zSceneInMultiplayerTanks() {
    return globals.sceneCur->sceneID == 0x574d4731;
}

// 0x801BB010, size 0x34, line 7100
int zSceneInMultiplayerShootingGallery() {
    return globals.sceneCur->sceneID - 0x574d0000 - 18227 <= 1;
}

// 0x801BB050, size 0xD0, line 7236
int zSceneInAllMultiplayer() {
    bool t1 = (globals.sceneCur->sceneID & 0xffffff00) == 0x574d4700;
    bool v1 = t1;
    if (!t1) {
        v1 = (globals.sceneCur->sceneID & 0xffff0000) == 0x4d500000;
    }
    if (!v1) {
        v1 = (globals.sceneCur->sceneID & 0xffffff00) == 0x574d5000;
    }
    if (!v1) {
        v1 = (globals.sceneCur->sceneID & 0xffff0000) == 0x4d440000;
    }
    if (!v1) {
        v1 = (globals.sceneCur->sceneID & 0xffffff00) == 0x574d4400;
    }
    if (!v1) {
        v1 = (globals.sceneCur->sceneID & 0xffff0000) == 0x4d450000;
    }
    if (v1) {
        return v1;
    }
    return (globals.sceneCur->sceneID & 0xffffff00) == 0x574d4500;
}
