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
void zFXScript::RegisterScript() {
    int v15;
    int v8;
    int v5;
    int v12;
    unsigned int i;
    unsigned int v13;
    unsigned int v6;
    unsigned int v4;
    unsigned int v11;
    int v1;
    int t1;
    int v14;
    int v7;
    xBase *t2;
    int t3;
    int t4;
    int t5;
    int v2;
    int v3;
    int t7;
    xBase *t8;
    int t9;
    int t10;
    int t11;
    int v9;
    int v10;
    int t13;
    int t14;
    i = 0;
    while (i < *(int *)((char *)*(int *)((char *)this + 0x20) + 0x30)) {
        t1 = *(int *)((char *)this + 0x28) + i * 124;
        if ((unsigned int)*(int *)((char *)t1 + 0x4) != 0x49b00000) {
            if ((unsigned int)*(int *)((char *)t1 + 0x4) != 0x49d20000) {
                v6 = i + 1;
                v7 = v1;
                v8 = i * 124 + 124;
            } else {
                t2 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)t1 + 0x28));
                t3 = ((VObj_1C_10_005A *)t2)->f10();
                t4 = *(int *)((char *)t3 + 0x18);
                t5 = *(int *)((char *)*(int *)((char *)this + 0x28) + i * 124);
                if (t4 > 0) {
                    v2 = t3;
                    v3 = 0;
                    for (int i6 = 0; i6 < t4; i6++) {
                        if ((unsigned int)*(int *)((char *)*(int *)((char *)*(int *)((char *)v2 + 0x14) + v3 * 4) + 0x30) == t5) {
                            t7 = *(int *)((char *)*(int *)((char *)v2 + 0x14) + v3 * 4);
                            if ((unsigned int)*(int *)((char *)t7 + 0x38) != 1) {
                                *(int *)((char *)t7 + 0x38) = 1;
                                v2 = t7;
                                break;
                            } else {
                                v2 = t7;
                                break;
                            }
                        }
                        v3++;
                    }
                    v4 = i + 1;
                    v5 = i * 124 + 124;
                } else {
                    v4 = i + 1;
                    v5 = i * 124 + 124;
                }
                v6 = v4;
                v7 = t5;
                v8 = v5;
            }
            v13 = v6;
            v14 = v7;
            v15 = v8;
        } else {
            t8 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)t1 + 0x28));
            t9 = ((VObj_1C_10_005A *)t8)->f10();
            t10 = *(int *)((char *)t9 + 0x18);
            t11 = *(int *)((char *)*(int *)((char *)this + 0x28) + i * 124);
            if (t10 > 0) {
                v9 = t9;
                v10 = 0;
                for (int i12 = 0; i12 < t10; i12++) {
                    if ((unsigned int)*(int *)((char *)*(int *)((char *)*(int *)((char *)v9 + 0x14) + v10 * 4) + 0x24) == t11) {
                        t13 = *(int *)((char *)*(int *)((char *)v9 + 0x14) + v10 * 4);
                        if ((unsigned int)*(int *)((char *)t13 + 0x30) != 1) {
                            *(int *)((char *)t13 + 0x30) = 1;
                            if ((unsigned int)1 == 1) {
                                t14 = *(int *)((char *)t13 + 0x28);
                                *(float *)((char *)t14 + 0x44) = 0.0f;
                                v9 = t14;
                                goto lab16_3;
                            } else {
                                v9 = t13;
                                goto lab16_3;
                            }
                        } else {
                            v9 = t13;
                            goto lab16_3;
                        }
                    }
                    v10++;
                }
                lab16_3:;
                v11 = i + 1;
                v12 = i * 124 + 124;
            } else {
                v11 = i + 1;
                v12 = i * 124 + 124;
            }
            v13 = v11;
            v14 = t11;
            v15 = v12;
        }
        i = v13;
        v1 = v14;
    }
}
#endif

// 0x800D7E50, size 0x70, line 270
// TODO: void zFXScript::RegisterAllScripts()
//   locals: int i; int cnt; unsigned int size; unsigned long long wuid; zFXScript *fxScript

#ifdef NON_MATCHING
// 0x800D7EC0, size 0xAC, line 308. Compiles, but does not match the original code.
void zFXScript_SceneExit() {
    unsigned int v2;
    int t1;
    unsigned int v1;
    int t2;
    t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49b10000) * 4 + 0x450);
    t2 = t1 + *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49b10000) * 4 + 0x70) * 80;
    v1 = t1;
    while (v1 < t2) {
        v2 = 0;
        while (v2 < *(int *)((char *)*(int *)((char *)v1 + 0x20) + 0x30)) {
            zSoundAsset_Unregister((zSoundAsset *)(*(int *)((char *)v1 + 0x28) + v2 * 124 + 8));
            v2++;
        }
        v1 += 80;
    }
}
#endif
