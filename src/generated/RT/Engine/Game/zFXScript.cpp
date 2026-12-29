// 0x800D7560, size 0x10, line 29
void World::_OGFXScriptAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x800D7570, size 0x50, line 29
void World::_OGFXScriptAssetEntity::Destroy() {
    this->~_OGFXScriptAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800D7620, size 0x8, line 29
void World::_OGFXScriptAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800D7630, size 0x4C, line 29
World::EntityStub *World::_OGFXScriptAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800D7680, size 0x18, line 29
void World::_OGFXScriptAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800D76A0, size 0x64, line 29
World::Entity *World::_OGFXScriptAssetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22_OGFXScriptAssetEntity;
        *(int *)t1 = 0x49b10000;
    }
    return (World::Entity *)t1;
}

// 0x800D7750, size 0x4, line 31
void FXScriptEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x800D7760, size 0xCC, line 68
void zFXScript::Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__9zFXScript;
        *(void **)((char *)a0 + 0x20) = a1;
        *(float *)((char *)a0 + 0x30) = 0.0f;
        *(int *)((char *)a0 + 0x34) = 0;
        xBaseInit((xBase *)a0, (const xBaseAsset *)a1);
        int t1 = *(int *)((char *)a0 + 0x20);
        *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)a0 + 0x18) = FXScriptEventWrapper;
        int t2 = *(int *)((char *)t1 + 0x30) * 12;
        *(void **)((char *)a0 + 0x24) = xMemAlloc((Memory::GlobalHeapEnum)0, t2, 0, (eMemMgrTag)118);
        int t3 = *(int *)((char *)*(int *)((char *)a0 + 0x20) + 0x30) * 124;
        *(void **)((char *)a0 + 0x28) = xMemAlloc((Memory::GlobalHeapEnum)0, t3, 0, (eMemMgrTag)118);
        int t4 = *(int *)((char *)*(int *)((char *)a0 + 0x20) + 0x30) << 2;
        *(void **)((char *)a0 + 0x2c) = xMemAlloc((Memory::GlobalHeapEnum)0, t4, 0, (eMemMgrTag)118);
        ((zFXScript *)a0)->BuildAssetList();
    }
}

// 0x800D7830, size 0x43C, line 89
// TODO: void zFXScript::BuildAssetList()
//   locals: vec3 *origin; PKRAssetTOCInfo assetInfo; unsigned int i

#ifdef NON_MATCHING
// 0x800D7C70, size 0x1B4, line 208. Compiles, but does not match the original code.
static inline void RegisterScript_l1(zFXScript *self, int t2, unsigned int i) {
    int v1;
    int v2;
    int t3 = *(int *)((char *)t2 + 0x18);
    void *t4 = self->fxRes[i].asset;
    for (v1 = 0; v1 < t3; v1++) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x14) + v1 * 4) + 0x24) == (unsigned int)t4) {
            int t5 = *(int *)((char *)*(int *)((char *)t2 + 0x14) + v1 * 4);
            if ((unsigned int)*(int *)((char *)t5 + 0x30) != 1) {
                *(int *)((char *)t5 + 0x30) = 1;
                if ((unsigned int)1 == 1) {
                    int t6 = *(int *)((char *)t5 + 0x28);
                    *(float *)((char *)t6 + 0x44) = 0.0f;
                    v2 = t6;
                } else {
                    v2 = t5;
                }
            } else {
                v2 = t5;
            }
        } else {
            v2 = t2;
        }
    }
}
static inline void RegisterScript_l2(zFXScript *self, int t8, unsigned int i) {
    int v3;
    int v4;
    int t9 = *(int *)((char *)t8 + 0x18);
    void *t10 = self->fxRes[i].asset;
    for (v3 = 0; v3 < t9; v3++) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + v3 * 4) + 0x30) == (unsigned int)t10) {
            int t11 = *(int *)((char *)*(int *)((char *)t8 + 0x14) + v3 * 4);
            if ((unsigned int)*(int *)((char *)t11 + 0x38) != 1) {
                *(int *)((char *)t11 + 0x38) = 1;
            }
            v4 = t11;
        } else {
            v4 = t8;
        }
    }
}
void zFXScript::RegisterScript() {
    unsigned int i;
    i = 0;
    for (; i < this->asset->fxScriptList.count; i++) {
        switch (this->fxRes[i].type) {
        case 1236271104: {
            xBase *t1 = zSceneFindObject(*(unsigned long long *)((char *)this->fxRes[i].asset + 0x28));
            int t2 = ((VObj_1C_10_005A *)t1)->f10();
            RegisterScript_l1(this, t2, i);
            break;
        }
        case 1238499328: {
            xBase *t7 = zSceneFindObject(*(unsigned long long *)((char *)this->fxRes[i].asset + 0x28));
            int t8 = ((VObj_1C_10_005A *)t7)->f10();
            RegisterScript_l2(this, t8, i);
            break;
        }
        }
    }
}
#endif

// 0x800D7E50, size 0x70, line 270
void zFXScript::RegisterAllScripts() {
    int i;
    int t1 = xSTAssetCountByType(0x49b10000);
    unsigned int size;
    unsigned long long wuid;
    i = 0;
    for (; i < t1; i++) {
        xSTFindAssetByType(0x49b10000, i, &size, wuid);
        ((zFXScript *)zSceneFindObject(*((unsigned long long *)&wuid)))->RegisterScript();
    }
}

// 0x800D7EC0, size 0xAC, line 308
static inline zFXScript *zFXScript_SceneExit_inl1(zFXScript *t1, zFXScript *t2) {
    for (; t1 < t2; t1 = (zFXScript *)((char *)t1 + 0x50)) {
        for (unsigned int v1 = 0; v1 < t1->asset->fxScriptList.count; v1++) {
            zSoundAsset_Unregister(&t1->fxRes[v1].sndAsset);
        }
    }
    return t1;
}
void zFXScript_SceneExit() {
    int tidx = GetAssetTypeIndex(0x49b10000);
    zFXScript *current = (zFXScript *)globals.sceneCur->baseList[tidx];
    zFXScript *last = current + globals.sceneCur->baseCount[tidx];
    current = zFXScript_SceneExit_inl1(current, last);
}
