// 0x80182030, size 0x28, line 72
void zPOWManager_Startup() {
    zModuleMgr_RegisterModule(&gPOWManager, 0x504f574d, "POW Manager", (enModulePriority)1, (enModulePriority)1);
}

// 0x80182060, size 0x4, line 78
void zPOWManager_Shutdown() {
}

// 0x80182070, size 0x88, line 116
void zPOWManager::ScenePrepare() {
    this->water1 = 0;
    this->water2 = 0;
    this->water3 = 0;
    zPOWManager::factory.Initialize(xMemAlloc((Memory::GlobalHeapEnum)0, 0x20000, 0, (eMemMgrTag)46), 0x20000, 0);
    zPOWManagerNS::POWGroupTID = GetAssetTypeIndex(0x49b70000);
    this->SceneReset();
}

#ifdef NON_MATCHING
// 0x80182100, size 0x16C, line 130. Compiles, but does not match the original code.
void zPOWManager::SceneSetup() {
    int v1;
    int i;
    xBase *v2;
    int v3;
    int v4;
    int i1;
    xBase *v5;
    int v6;
    int v7;
    int i2;
    xBase *v8;
    int v9;
    v1 = (scobj_size - 1) & 8791;
    for (i = 0; i < scobj_size; i++) {
        v2 = scobj_idbps[v1].base;
        if (!v2) {
            v2 = 0;
            goto lab9_1;
        }
        if (!(v2->id != 0x3200002257ULL)) {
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
    this->water1 = (xEnt *)v2;
    v4 = (scobj_size - 1) & 9411;
    for (i1 = 0; i1 < scobj_size; i1++) {
        v5 = scobj_idbps[v4].base;
        if (!v5) {
            v5 = 0;
            goto lab18_2;
        }
        if (!(v5->id != 0x32000024c3ULL)) {
            goto lab18_2;
        }
        v6 = 0;
        if (v4 + 1 != scobj_size) {
            v6 = v4 + 1;
        }
        v4 = v6;
    }
    v5 = 0;
    lab18_2:;
    this->water2 = (xEnt *)v5;
    v7 = (scobj_size - 1) & 9414;
    for (i2 = 0; i2 < scobj_size; i2++) {
        v8 = scobj_idbps[v7].base;
        if (!v8) {
            v8 = 0;
            goto lab27_3;
        }
        if (!(v8->id != 0x32000024c6ULL)) {
            goto lab27_3;
        }
        v9 = 0;
        if (v7 + 1 != scobj_size) {
            v9 = v7 + 1;
        }
        v7 = v9;
    }
    v8 = 0;
    lab27_3:;
    this->water3 = (xEnt *)v8;
}
#endif

// 0x80182270, size 0x4, line 140
void zPOWManager::SceneReset() {
}

// 0x80182280, size 0x4, line 151
void zPOWManager::SceneInit() {
}

// 0x80182290, size 0x88, line 159
void zPOWManager::SceneExit() {
    zPOWGroup *current = (zPOWGroup *)globals.sceneCur->baseList[zPOWManagerNS::POWGroupTID];
    zPOWGroup *last = &current[globals.sceneCur->baseCount[zPOWManagerNS::POWGroupTID]];
    while (current < last) {
        current->SceneExit();
        current = (zPOWGroup *)((char *)current + 0xe0);
    }
    zPOWManager::factory.Deinitialize();
}

// 0x80182320, size 0x4, line 197
void zPOWManager::Timestep(float a0) {
}
