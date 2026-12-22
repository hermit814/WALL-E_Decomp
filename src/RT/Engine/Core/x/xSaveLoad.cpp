// 0x80058560, size 0x10, line 19
void World::_OGSaveLoadEntity::Deactivate() {
    this->Destroy();
}

// 0x80058570, size 0x50, line 19
void World::_OGSaveLoadEntity::Destroy() {
    this->~_OGSaveLoadEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80058620, size 0x8, line 19
void World::_OGSaveLoadSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80058630, size 0x4C, line 19
World::EntityStub *World::_OGSaveLoadSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80058680, size 0x18, line 19
void World::_OGSaveLoadSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800586A0, size 0x64, line 19
World::Entity *World::_OGSaveLoadSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGSaveLoadEntity;
        *(int *)t1 = 0x49ae0000;
    }
    return (World::Entity *)t1;
}

// 0x80058750, size 0x28C, line 27
void zSaveDataResultCB(int a0, void *a1, bool a2) {
    globals.resettingSave = false;
    xSTAssetCountByType(0x49ae0000);
    bool t1 = globals.AutoSaving;
    g_bufferLock = false;
    if (t1 || sceneLoad) {
        if ((unsigned int)a0 == 0x5b16b71e) {
            zEntEventAllOfType(0x5b16b71e, 0x49c70000);
        }
        if (a0) {
            if (sceneLoad) {
                if (a1) {
                    zEntEvent(0, 0, (xBase *)a1, 0xc46d20ed, 0, (ForceEvent)1);
                }
                if (g_saveData.userCancelled) {
                    zEntEventAllOfType(0x7f702294, 0x49c70000);
                    g_saveData.userCancelled = 0;
                } else {
                    zEntEventAllOfType(0xd9e3426a, 0x49c70000);
                }
            } else {
                if (a1) {
                    zEntEvent(0, 0, (xBase *)a1, 0xc46d20ed, 0, (ForceEvent)1);
                }
                if (g_saveData.userCancelled) {
                    zEntEventAllOfType(0xf0f1386b, 0x49c70000);
                    g_saveData.userCancelled = 0;
                } else {
                    zEntEventAllOfType(0x99c6fcdf, 0x49c70000);
                }
            }
            zEntEventAllOfType(a0, 0x49c70000);
            zEntEventAllOfType(0xc46d20ed, 0x49c70000);
        } else {
            if (sceneLoad) {
                if (a1) {
                    zEntEvent(0, 0, (xBase *)a1, 0x715338da, 0, (ForceEvent)1);
                }
                zEntEventAllOfType(0xc3965f83, 0x49c70000);
            } else {
                if (a1) {
                    zEntEvent(0, 0, (xBase *)a1, 0x715338da, 0, (ForceEvent)1);
                }
                zEntEventAllOfType(0xd8a48c88, 0x49c70000);
            }
            zEntEventAllOfType(0x715338da, 0x49c70000);
        }
        if (sceneLoad) {
            zSceneLoad(xglobals->sceneCur, true);
            zEntEventAllOfType(0xe9a9541f, 0x49c70000);
            sceneLoad = false;
        }
        zAchievementsMgr::AwardFailed();
        globals.AutoSaving = false;
    }
}

// 0x800589E0, size 0x470, line 121
// TODO: void zSaveLoadEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: SaveDataHeader header; int bufferSize; unsigned long long *id; EventActionOneWidget *params; zPortal vportal; 
//           xSerial xser; EventActionPortal *params; Sext::xPortalAsset *passet

// 0x80058E90, size 0x3C, line 261
void zSaveLoad_Init(void *a0, void *a1) {
    ((zSaveLoad *)a0)->id = ((zSaveLoad *)a1)->id;
    ((zSaveLoad *)a0)->baseType = ((zSaveLoad *)a1)->baseType;
    ((zSaveLoad *)a0)->baseFlags = ((zSaveLoad *)a1)->baseFlags | 4;
    ((zSaveLoad *)a0)->eventFunc = zSaveLoadEventCB;
    ((zSaveLoad *)a0)->linkArray = (LinkAsset *)((char *)a1 + 0x18);
}
