// 0x800D7F70, size 0x10, line 36
void World::_OGFXScriptSpawnPtAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x800D7F80, size 0x50, line 36
void World::_OGFXScriptSpawnPtAssetEntity::Destroy() {
    this->~_OGFXScriptSpawnPtAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800D8030, size 0x8, line 36
void World::_OGFXScriptSpawnPtAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800D8040, size 0x4C, line 36
World::EntityStub *World::_OGFXScriptSpawnPtAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800D8090, size 0x18, line 36
void World::_OGFXScriptSpawnPtAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800D80B0, size 0x64, line 36
World::Entity *World::_OGFXScriptSpawnPtAssetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World29_OGFXScriptSpawnPtAssetEntity;
        *(int *)t1 = 0x49b20000;
    }
    return (World::Entity *)t1;
}

// 0x800D8160, size 0x10, line 38
void FXScriptSpawnPtEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zFXScriptSpawnPt *)a1)->HandleEvent(a0, a2, a3);
}

#ifdef NON_MATCHING
// 0x800D8170, size 0x2A8, line 44. Compiles, but does not match the original code.
zFXScriptSpawnPt::zFXScriptSpawnPt(Sext::FXScriptSpawnPtAsset *a0) {
    *(int *)((char *)this + 0x1c) = (int)__vt__16zFXScriptSpawnPt;
    *(unsigned char *)((char *)this + 0x20) = 0;
    *(Sext::FXScriptSpawnPtAsset **)((char *)this + 0x2c) = a0;
    *(int *)((char *)this + 0x38) = 1;
    *(unsigned char *)((char *)this + 0x48) = 0;
    *(unsigned char *)((char *)this + 0x49) = 0;
    *(unsigned char *)((char *)this + 0x4a) = 1;
    *(unsigned char *)((char *)this + 0x4b) = 0;
    *(int *)((char *)this + 0x50) = 0;
    *(int *)((char *)this + 0x54) = 0;
    *(int *)((char *)this + 0x58) = 0;
    *(int *)((char *)this + 0x5c) = 0;
    *(int *)((char *)this + 0x60) = 0;
    *(int *)((char *)this + 0x64) = -1;
    *(int *)((char *)this + 0xa8) = -1;
    *(int *)((char *)this + 0xac) = 0;
    *(int *)((char *)this + 0xb0) = 0;
    *(int *)((char *)this + 0xb8) = 0;
    *(int *)((char *)this + 0xbc) = 0;
    *(int *)((char *)this + 0xc0) = 0;
    *(int *)((char *)this + 0xc4) = 0;
    xBaseInit(this, a0);
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)this + 0x18) = FXScriptSpawnPtEventWrapper;
    int t1 = *(int *)((char *)this + 0x2c);
    *(float *)((char *)this + 0x10c) = 0.0f;
    void *t2 = xSTFindAsset(*(unsigned long long *)((char *)t1 + 0x38), 0);
    *(void **)((char *)this + 0x30) = t2;
    if (!t2) {
        unsigned int t3 = xStrHash("Missing_FX_Script");
        unsigned long long t4 = xUIDMgrFindUID(t3);
        xBase *t5 = zSceneFindObject(t4);
        if (!t5) {
            *(int *)((char *)this + 0x44) = 0;
        } else {
            *(int *)((char *)this + 0x30) = *(int *)((char *)t5 + 0x20);
            int t6 = *(int *)((char *)*(int *)((char *)this + 0x30) + 0x30);
            *(int *)((char *)this + 0x44) = t6;
            int t7 = t6 << 2;
            *(void **)((char *)this + 0x40) = xMemAlloc((Memory::GlobalHeapEnum)0, t7, 0, (eMemMgrTag)118);
            if (t6 > 0) {
                int t8 = t6 - 8;
                int v5 = 0;
                if (t6 > 8) {
                    int v1 = 0;
                    if (t6 >= 0 && t6 <= 0x7ffffffe) {
                        v1 = 1;
                    }
                    if (v1 && t8 > 0) {
                        int v2 = 0;
                        int v3 = 0;
                        for (int i9 = 0; i9 < (unsigned int)(t8 + 7) >> 3; i9++) {
                            *(int *)((char *)*(int *)((char *)this + 0x40) + v3) = 0;
                            *(int *)((char *)(*(int *)((char *)this + 0x40) + v3) + 0x4) = 0;
                            *(int *)((char *)(*(int *)((char *)this + 0x40) + v3) + 0x8) = 0;
                            *(int *)((char *)(*(int *)((char *)this + 0x40) + v3) + 0xc) = 0;
                            *(int *)((char *)(*(int *)((char *)this + 0x40) + v3) + 0x10) = 0;
                            *(int *)((char *)(*(int *)((char *)this + 0x40) + v3) + 0x14) = 0;
                            *(int *)((char *)(*(int *)((char *)this + 0x40) + v3) + 0x18) = 0;
                            *(int *)((char *)(*(int *)((char *)this + 0x40) + v3) + 0x1c) = 0;
                            v2 += 8;
                            v3 += 32;
                        }
                        v5 = v2;
                    }
                }
                int t10 = t6 - v5;
                if (v5 < t6) {
                    int v6 = v5 << 2;
                    for (int i11 = 0; i11 < t10; i11++) {
                        *(int *)((char *)*(int *)((char *)this + 0x40) + v6) = 0;
                        v6 += 4;
                    }
                }
            }
            *(int *)((char *)this + 0x14) = *(int *)((char *)this + 0x2c) + 80;
            this->baseTransform.transform = g_I3;
        }
    } else {
        int t12 = *(int *)((char *)*(int *)((char *)this + 0x30) + 0x30);
        *(int *)((char *)this + 0x44) = t12;
        int t13 = t12 << 2;
        *(void **)((char *)this + 0x40) = xMemAlloc((Memory::GlobalHeapEnum)0, t13, 0, (eMemMgrTag)118);
        if (t12 > 0) {
            int t14 = t12 - 8;
            int v11 = 0;
            if (t12 > 8) {
                int v7 = 0;
                if (t12 >= 0 && t12 <= 0x7ffffffe) {
                    v7 = 1;
                }
                if (v7 && t14 > 0) {
                    int v8 = 0;
                    int v9 = 0;
                    for (int i15 = 0; i15 < (unsigned int)(t14 + 7) >> 3; i15++) {
                        *(int *)((char *)*(int *)((char *)this + 0x40) + v9) = 0;
                        *(int *)((char *)(*(int *)((char *)this + 0x40) + v9) + 0x4) = 0;
                        *(int *)((char *)(*(int *)((char *)this + 0x40) + v9) + 0x8) = 0;
                        *(int *)((char *)(*(int *)((char *)this + 0x40) + v9) + 0xc) = 0;
                        *(int *)((char *)(*(int *)((char *)this + 0x40) + v9) + 0x10) = 0;
                        *(int *)((char *)(*(int *)((char *)this + 0x40) + v9) + 0x14) = 0;
                        *(int *)((char *)(*(int *)((char *)this + 0x40) + v9) + 0x18) = 0;
                        *(int *)((char *)(*(int *)((char *)this + 0x40) + v9) + 0x1c) = 0;
                        v8 += 8;
                        v9 += 32;
                    }
                    v11 = v8;
                }
            }
            int t16 = t12 - v11;
            if (v11 < t12) {
                int v12 = v11 << 2;
                for (int i17 = 0; i17 < t16; i17++) {
                    *(int *)((char *)*(int *)((char *)this + 0x40) + v12) = 0;
                    v12 += 4;
                }
            }
        }
        *(int *)((char *)this + 0x14) = *(int *)((char *)this + 0x2c) + 80;
        this->baseTransform.transform = g_I3;
    }
}
#endif

// 0x800D8420, size 0x118, line 101
void zFXScriptSpawnPt::PoolInit(zFXScript *a0, bool a1) {
    this->state = 1;
    this->driver = 0;
    this->model = 0;
    this->driverDPos = 0;
    this->driverPos = 0;
    this->asset = 0;
    this->hasRan = false;
    this->autoRelease = a1;
    xBaseInit(this);
    this->auxBone = -1;
    this->attachBone = -1;
    this->floorNormal = 0;
    this->vfxOffset = 0;
    this->toFree = false;
    this->baseTransform.transform = g_I3;
    this->fxScript = a0;
    Sext::FXScriptAsset *t1 = a0->asset;
    this->fxAsset = t1;
    this->numFXEvents = t1->fxScriptList.count;
}

// 0x800D8540, size 0x70, line 158
// TODO: void zFXScriptSpawnPt::SetupAll()
//   locals: int i; int cnt; unsigned int size; unsigned long long wuid; zFXScriptSpawnPt *sspt

// 0x800D85B0, size 0x10, line 191
void zFXScriptSpawnPt::InitDriverMat() {
    xModelGetBoneMat(this->initDrvMat, *this->model, this->attachBone);
}

#ifdef NON_MATCHING
// 0x800D85C0, size 0x118, line 206. Compiles, but does not match the original code.
void zFXScriptSpawnPt::ScaleParticlesEmitRate(float a0) {
    int t1 = this->fxScript->numPGSpawnPts;
    if (t1 <= 0) {
        return;
    }
    int t2 = t1 - 8;
    int v4 = 0;
    if (t1 > 8) {
        int v1 = 0;
        if (t1 >= 0 && t1 <= 0x7ffffffe) {
            v1 = 1;
        }
        if (v1 && t2 > 0) {
            int v2 = 0;
            int i = 0;
            for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x28) + 0x3c) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0xb0) + 0x3c) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x138) + 0x3c) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x1c0) + 0x3c) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x248) + 0x3c) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x2d0) + 0x3c) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x358) + 0x3c) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x3e0) + 0x3c) = a0;
                v2 += 1088;
                i += 8;
            }
            v4 = i;
        }
    }
    int t4 = t1 - v4;
    if (v4 >= t1) {
        return;
    }
    int v5 = v4 * 136;
    for (int i5 = 0; i5 < t4; i5++) {
        *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v5 + 0x28) + 0x3c) = a0;
        v5 += 136;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D86E0, size 0x118, line 215. Compiles, but does not match the original code.
void zFXScriptSpawnPt::ScaleParticlesLifeTime(float a0) {
    int t1 = this->fxScript->numPGSpawnPts;
    if (t1 <= 0) {
        return;
    }
    int t2 = t1 - 8;
    int v4 = 0;
    if (t1 > 8) {
        int v1 = 0;
        if (t1 >= 0 && t1 <= 0x7ffffffe) {
            v1 = 1;
        }
        if (v1 && t2 > 0) {
            int v2 = 0;
            int i = 0;
            for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x28) + 0x40) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0xb0) + 0x40) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x138) + 0x40) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x1c0) + 0x40) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x248) + 0x40) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x2d0) + 0x40) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x358) + 0x40) = a0;
                *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v2 + 0x3e0) + 0x40) = a0;
                v2 += 1088;
                i += 8;
            }
            v4 = i;
        }
    }
    int t4 = t1 - v4;
    if (v4 >= t1) {
        return;
    }
    int v5 = v4 * 136;
    for (int i5 = 0; i5 < t4; i5++) {
        *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v5 + 0x28) + 0x40) = a0;
        v5 += 136;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D8800, size 0x108, line 224. Compiles, but does not match the original code.
void zFXScriptSpawnPt::RemoveObjects() {
    if (!this->ogSpawnPts) {
        return;
    }
    int t1 = this->fxScript->numOGSpawnPts;
    if (t1 <= 0) {
        return;
    }
    int t2 = t1 - 8;
    int v4 = 0;
    if (t1 > 8) {
        int v1 = 0;
        if (t1 >= 0 && t1 <= 0x7ffffffe) {
            v1 = 1;
        }
        if (v1 && t2 > 0) {
            int i = 0;
            int v2 = 0;
            for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                *(unsigned char *)((char *)this->ogSpawnPts + v2 + 0x2c) = 1;
                *(unsigned char *)((char *)this->ogSpawnPts + v2 + 0xbc) = 1;
                *(unsigned char *)((char *)this->ogSpawnPts + v2 + 0x14c) = 1;
                *(unsigned char *)((char *)this->ogSpawnPts + v2 + 0x1dc) = 1;
                *(unsigned char *)((char *)this->ogSpawnPts + v2 + 0x26c) = 1;
                *(unsigned char *)((char *)this->ogSpawnPts + v2 + 0x2fc) = 1;
                *(unsigned char *)((char *)this->ogSpawnPts + v2 + 0x38c) = 1;
                *(unsigned char *)((char *)this->ogSpawnPts + v2 + 0x41c) = 1;
                i += 8;
                v2 += 1152;
            }
            v4 = i;
        }
    }
    int t4 = t1 - v4;
    if (v4 >= t1) {
        return;
    }
    int v5 = v4 * 144;
    for (int i5 = 0; i5 < t4; i5++) {
        *(unsigned char *)((char *)this->ogSpawnPts + v5 + 0x2c) = 1;
        v5 += 144;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D8910, size 0x54, line 276. Compiles, but does not match the original code.
void zFXScriptSpawnPt::RemoveParticles(float a0) {
    if (!*(int *)((char *)this + 0xb0)) {
        return;
    }
    int t2 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38);
    if (t2 <= 0) {
        return;
    }
    int v1 = 0;
    for (int i3 = 0; i3 < t2; i3++) {
        int t4 = *(int *)((char *)this + 0xb0) + v1;
        if (a0 > *(float *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x28) + 0x20) + 0xb0)) {
            *(unsigned char *)((char *)t4 + 0x20) = 1;
        }
        v1 += 136;
    }
}
#endif

// 0x800D8970, size 0xD5C, line 292
// TODO: void zFXScriptSpawnPt::Setup()
//   locals: int i; xMat4x3 matTrans; xEnt *ent; zParticleGeneratorSpawnPt *spawnPt; zObjectGeneratorSpawnPt *spawnPt; zDec
//           alEmitter *spawnPt; zRibbonEmitter *spawnPt

#ifdef NON_MATCHING
// 0x800D96D0, size 0x1A8, line 458. Compiles, but does not match the original code.
void zFXScriptSpawnPt::Cleanup() {
    int t2;
    int t6;
    int i;
    int v3;
    int t1;
    int v1;
    int v2;
    xBase *t3;
    int t4;
    int t5;
    int v4;
    int v5;
    xBase *t7;
    int t8;
    int t9;
    t1 = *(int *)((char *)this + 0x34);
    *(unsigned char *)((char *)this + 0x48) = 0;
    if (t1) {
        i = 0;
        while (i < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38)) {
            t2 = *(int *)((char *)this + 0xb0) + i * 136;
            if (*(int *)((char *)t2 + 0x3c) >= 0) {
                t3 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t2 + 0x24) + 0x28));
                *(xBase **)((char *)t2 + 0x28) = t3;
                t4 = ((VObj_1C_10_005A *)t3)->f10();
                t5 = *(int *)((char *)t4 + 0x14);
                *(int *)((char *)t5 + *(int *)((char *)t2 + 0x3c) * 4) = *(int *)((char *)(t5 + (*(int *)((char *)t4 + 0x18) << 2)) - 0x4);
                *(int *)((char *)t4 + 0x18) = *(int *)((char *)t4 + 0x18) - 1;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t2 + 0x3c);
                *(int *)((char *)t2 + 0x3c) = -1;
                v2 = t5;
            } else {
                v2 = v1;
            }
            i++;
            v1 = v2;
        }
        v3 = 0;
        v4 = v1;
        while (v3 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c)) {
            t6 = *(int *)((char *)this + 0xb4) + v3 * 144;
            if (*(int *)((char *)t6 + 0x8c) >= 0) {
                t7 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t6 + 0x30) + 0x28));
                *(xBase **)((char *)t6 + 0x34) = t7;
                t8 = ((VObj_1C_10_005A *)t7)->f10();
                t9 = *(int *)((char *)t8 + 0x14);
                *(int *)((char *)t9 + *(int *)((char *)t6 + 0x8c) * 4) = *(int *)((char *)(t9 + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                *(int *)((char *)t8 + 0x18) = *(int *)((char *)t8 + 0x18) - 1;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t6 + 0x8c);
                *(int *)((char *)t6 + 0x8c) = -1;
                *(float *)((char *)t6 + 0x28) = -1.0f;
                v5 = t9;
            } else {
                v5 = v4;
            }
            v3++;
            v4 = v5;
        }
    }
}
#endif

// 0x800D9880, size 0x10, line 473
void zFXScriptSpawnPt::Init(void *a0, void *a1) {
    if (!a0) {
        return;
    }
    __ct__16zFXScriptSpawnPtFPQ24Sext20FXScriptSpawnPtAsset(a0, a1);
}

// 0x800D9890, size 0x4, line 478
void zFXScriptSpawnPt::UpdateProxy(xBase *a0, xScene *a1, float a2) {
    ((zFXScriptSpawnPt *)a0)->Update(a2);
}

// 0x800D98A0, size 0x8EC, line 507
// TODO: void zFXScriptSpawnPt::Update(float)
//   locals: int i; int stopped

// 0x800DA190, size 0xA4, line 685
void zFXScriptSpawnPt::Run() {
    if (this->asset && !this->setupRan) {
        this->Setup();
    }
    this->baseTransform.dPosScale = 0.0f;
    this->iterations = 0;
    this->baseTime = 0.0f;
    int v1 = 0;
    int v2 = 0;
    while (v1 < this->numFXEvents) {
        *(int *)((char *)this->fxState + v2) = 0;
        v1++;
        v2 += 4;
    }
    this->state = 0;
    this->baseTime = 0.0f;
    this->hasRan = true;
}

// 0x800DA240, size 0x1EC, line 704
// TODO: void zFXScriptSpawnPt::Stop()

#ifdef NON_MATCHING
// 0x800DA430, size 0x264, line 711. Compiles, but does not match the original code.
void zFXScriptSpawnPt::AdjustMat(xVec3 *offset) {
    xMat4x3 final;
    if (this->asset) {
        float t1 = this->initDrvMat.right.z * this->initDrvMat.at.y - this->initDrvMat.right.y * this->initDrvMat.at.z;
        float t2 = this->initDrvMat.up.y * this->initDrvMat.at.z - this->initDrvMat.up.z * this->initDrvMat.at.y;
        float t3 = this->initDrvMat.at.x;
        float t4 = this->initDrvMat.right.y * this->initDrvMat.up.z - this->initDrvMat.right.z * this->initDrvMat.up.y;
        float t5 = t2 * this->initDrvMat.right.x + t1 * this->initDrvMat.up.x;
        this->baseTransform.transform.right.x = t2;
        this->baseTransform.transform.right.y = t1;
        float t6 = t4 * t3 + t5;
        this->baseTransform.transform.right.z = t4;
        int v1 = 0;
        if (t6 >= -1e-15f && t6 <= 1e-15f) {
            v1 = 1;
        }
        float v2 = 1.0f;
        if (!v1) {
            v2 = 1.0f / t6;
        }
        float t7 = v2 * (this->initDrvMat.up.z * this->initDrvMat.at.x - this->initDrvMat.up.x * this->initDrvMat.at.z);
        float t8 = v2 * (this->initDrvMat.right.x * this->initDrvMat.at.z - this->initDrvMat.right.z * this->initDrvMat.at.x);
        float t9 = v2 * (this->initDrvMat.right.z * this->initDrvMat.up.x - this->initDrvMat.right.x * this->initDrvMat.up.z);
        float t10 = this->baseTransform.transform.right.x * v2;
        float t11 = this->baseTransform.transform.right.y * v2;
        float t12 = this->baseTransform.transform.right.z * v2;
        Sext::FXScriptSpawnPtAsset *t13 = this->asset;
        float t14 = v2 * (this->initDrvMat.up.x * this->initDrvMat.at.y - this->initDrvMat.up.y * this->initDrvMat.at.x);
        float t15 = v2 * (this->initDrvMat.right.y * this->initDrvMat.at.x - this->initDrvMat.right.x * this->initDrvMat.at.y);
        float t16 = this->initDrvMat.pos.x;
        float t17 = this->initDrvMat.pos.y * t7;
        float t18 = this->initDrvMat.pos.z;
        float t19 = this->initDrvMat.pos.y * t8;
        float t20 = v2 * (this->initDrvMat.right.x * this->initDrvMat.up.y - this->initDrvMat.right.y * this->initDrvMat.up.x);
        float t21 = this->initDrvMat.pos.y * t9;
        this->baseTransform.transform.up.x = t7;
        float t22 = t16 * t11 + t19;
        float t23 = t16 * t12 + t21;
        float t24 = -(t18 * t14 + (t16 * t10 + t17));
        this->baseTransform.transform.right.x = t10;
        float t25 = -(t18 * t15 + t22);
        float t26 = -(t18 * t20 + t23);
        this->baseTransform.transform.right.y = t11;
        this->baseTransform.transform.right.z = t12;
        this->baseTransform.transform.up.y = t8;
        this->baseTransform.transform.up.z = t9;
        this->baseTransform.transform.at.x = t14;
        this->baseTransform.transform.at.y = t15;
        this->baseTransform.transform.at.z = t20;
        this->baseTransform.transform.pos.x = t24;
        this->baseTransform.transform.pos.y = t25;
        this->baseTransform.transform.pos.z = t26;
        xMat3x3Euler(&final, (const xVec3 *)&t13->orientation);
        if (offset) {
            this->vfxOffset = offset;
            final.pos.x = offset->x;
            final.pos.y = offset->y;
            final.pos.z = offset->z;
        } else {
            Sext::FXScriptSpawnPtAsset *t27 = this->asset;
            final.pos.x = t27->position.x;
            final.pos.y = t27->position.y;
            final.pos.z = t27->position.z;
        }
        xMat4x3Mul((xMat4x3 *)&this->baseTransform, &final, (const xMat4x3 *)&this->baseTransform);
    }
}
#endif

// 0x800DA6A0, size 0x32C, line 738
// TODO: void zFXScriptSpawnPt::ResetMat()
//   locals: xEnt *ent; xMat4x3 temp

#ifdef NON_MATCHING
// 0x800DA9D0, size 0x2C4, line 834. Compiles, but does not match the original code.
void zFXScriptSpawnPt::StartFX(int fxIdx) {
    if (this->fxScript->fxRes[fxIdx].sndAsset.soundSourceName) {
        zSoundModule *t1 = GlobalGetSoundModule();
        this->fxScript->fxRes[fxIdx].sndAsset.event = t1->Play(&this->fxScript->fxRes[fxIdx].sndAsset, 0, -1, 0, -1);
    }
    this->fxState[fxIdx].state = 1;
    int t2 = this->fxScript->fxLookUp[fxIdx];
    FMOD_VECTOR *v5;
    switch (this->fxScript->fxRes[fxIdx].type) {
    case 0x49b00000: {
        if (this->asset && this->asset->cullPriority > this->pgSpawnPts[t2].cullPriority) {
            this->pgSpawnPts[t2].cullDistance = this->asset->cullDistance;
            this->pgSpawnPts[t2].cullPriority = this->asset->cullPriority;
        }
        if (this->fxScript && this->fxScript->asset->cullPriority > this->pgSpawnPts[t2].cullPriority) {
            this->pgSpawnPts[t2].cullDistance = this->fxScript->asset->cullDistance;
            this->pgSpawnPts[t2].cullPriority = this->fxScript->asset->cullPriority;
        }
        if (this->pgSpawnPts[t2].state) {
            this->pgSpawnPts[t2].state = 0;
        }
        zParticleGeneratorSpawnPt *t3 = this->pgSpawnPts;
        v5 = (FMOD_VECTOR *)&t3[t2].baseTransform.transform.pos;
        break;
    }
    case 0x49d20000: {
        if (this->asset && this->asset->cullPriority > this->ogSpawnPts[t2].cullPriority) {
            this->ogSpawnPts[t2].cullDistance = this->asset->cullDistance;
            this->ogSpawnPts[t2].cullPriority = this->asset->cullPriority;
        }
        if (this->fxScript && this->fxScript->asset->cullPriority > this->ogSpawnPts[t2].cullPriority) {
            this->ogSpawnPts[t2].cullDistance = this->fxScript->asset->cullDistance;
            this->ogSpawnPts[t2].cullPriority = this->fxScript->asset->cullPriority;
        }
        if (this->ogSpawnPts[t2].state) {
            this->ogSpawnPts[t2].state = 0;
        }
        zObjectGeneratorSpawnPt *t4 = this->ogSpawnPts;
        v5 = (FMOD_VECTOR *)&t4[t2].baseTransform.transform.pos;
        break;
    }
    case 0x49b30000: {
        this->shrapSpawnPts[t2].Launch(this);
        zShrapnelSpawnPt *t5 = this->shrapSpawnPts;
        v5 = (FMOD_VECTOR *)&t5[t2].baseTransform.transform.pos;
        break;
    }
    case 0x49910000: {
        this->decSpawnPts[t2].emit((unsigned int)this);
        zDecalEmitter *t6 = this->decSpawnPts;
        v5 = (FMOD_VECTOR *)&t6[t2].baseTransform.transform.pos;
        break;
    }
    case 0x4981a600: {
        this->ribbSpawnPts[t2].setActive(true);
        v5 = 0;
        break;
    }
    case 0x49b40000: {
        this->dlSpawnPts[t2].AddToWorld(this->id);
        v5 = (FMOD_VECTOR *)&this->dlSpawnPts[t2].baseTransform.transform.pos;
        break;
    }
    default: {
        v5 = 0;
    }
    }
    if (this->fxScript->fxRes[fxIdx].sndAsset.event && v5) {
        this->fxScript->fxRes[fxIdx].sndAsset.event->set3DAttributes(v5, 0, 0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DACA0, size 0x134, line 946. Compiles, but does not match the original code.
void zFXScriptSpawnPt::StopFX(int a0) {
    int t1 = this->fxScript->fxLookUp[a0];
    if (this->fxState[a0].state == 1) {
        switch (this->fxScript->fxRes[a0].type) {
        case 0x49b00000:
            if (this->pgSpawnPts[t1].state != 1) {
                this->pgSpawnPts[t1].state = 1;
                this->pgSpawnPts[t1].pgOwner->waitTime = 0.0f;
            }
            break;
        case 0x49d20000:
            if (this->ogSpawnPts[t1].state != 1) {
                this->ogSpawnPts[t1].state = 1;
            }
            this->ogSpawnPts[t1].emitted = 0.0f;
            break;
        case 0x4981a600:
            this->ribbSpawnPts[t1].setActive(false);
            break;
        case 0x49b40000:
            this->dlSpawnPts[t1].RemoveFromWorld();
            break;
        }
        this->fxState[a0].state = 2;
    }
}
#endif

// 0x800DADE0, size 0x234, line 1026
// TODO: void zFXScriptSpawnPt::MatrixUpdate(xMat4x3 &, xBaseTransform *)
//   locals: xMat4x3 empty; xMat4x3 bone

// 0x800DB020, size 0x920, line 1066
// TODO: void zFXScriptSpawnPt::UpdateAttachedFX(int)
//   locals: xEnt *ent; xMat4x3 matTrans; zParticleGeneratorSpawnPt *spawnPt; zObjectGeneratorSpawnPt *spawnPt; zShrapnelSp
//           awnPt *spawnPt; zRibbonEmitter *spawnPt; zDecalEmitter *spawnPt; xMat4x3 bone; xVec3 toe; xVec3 ankle; xVec3 *
//           plane; xMat3x3 proj; xMat4x3 aux; xMat4x3 driverMat; zDynaLightSpawnPt *spawnPt

#ifdef NON_MATCHING
// 0x800DB940, size 0x58C, line 1221. Compiles, but does not match the original code.
void zFXScriptSpawnPt::UpdateFX(int a0) {
    xMat4x3 matTrans;
    int t1 = *(int *)((char *)this + 0x34);
    int t2 = *(int *)((char *)t1 + 0x28);
    int t3 = *(int *)((char *)t1 + 0x24) + a0 * 12;
    matTrans.pos.x = *(float *)((char *)*(int *)((char *)t1 + 0x24) + a0 * 12);
    int t4 = t2 + a0 * 124;
    matTrans.pos.y = *(float *)((char *)t3 + 0x4);
    matTrans.pos.z = *(float *)((char *)t3 + 0x8);
    if ((unsigned int)*(int *)((char *)t4 + 0x4) != 0x49b00000) {
        if ((unsigned int)*(int *)((char *)t4 + 0x4) != 0x49d20000) {
            if ((unsigned int)*(int *)((char *)t4 + 0x4) != 0x4981a600) {
                if ((unsigned int)*(int *)((char *)t4 + 0x4) != 0x49b30000) {
                    if ((unsigned int)*(int *)((char *)t4 + 0x4) != 0x49910000) {
                        if ((unsigned int)*(int *)((char *)t4 + 0x4) == 0x49b40000) {
                            ((zDynaLightSpawnPt *)(*(int *)((char *)this + 0xc4) + *(int *)((char *)*(int *)((char *)t1 + 0x2c) + a0 * 4) * 120))->ResetMat();
                            int t5 = *(int *)((char *)this + 0x34);
                            int t6 = *(int *)((char *)this + 0xc4);
                            int t7 = t6 + *(int *)((char *)*(int *)((char *)t5 + 0x2c) + a0 * 4) * 120;
                            int t8 = *(int *)((char *)t7 + 0x30);
                            *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t7 + 0x34);
                            *((int *)&matTrans) = t8;
                            *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t7 + 0x38);
                            matTrans.flags = *(int *)((char *)t7 + 0x3c);
                            int t9 = *(int *)((char *)t7 + 0x40);
                            *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t7 + 0x44);
                            *(int *)((char *)&matTrans + 0x10) = t9;
                            *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t7 + 0x48);
                            matTrans.pad1 = *(int *)((char *)t7 + 0x4c);
                            int t10 = *(int *)((char *)t7 + 0x50);
                            *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t7 + 0x54);
                            *(int *)((char *)&matTrans + 0x20) = t10;
                            *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t7 + 0x58);
                            matTrans.pad2 = *(int *)((char *)t7 + 0x5c);
                            xMat4x3Mul((xMat4x3 *)(t6 + *(int *)((char *)*(int *)((char *)t5 + 0x2c) + a0 * 4) * 120 + 48), &matTrans, (const xMat4x3 *)&this->baseTransform);
                        }
                    } else {
                        ((zDecalEmitter *)(*(int *)((char *)this + 0xbc) + *(int *)((char *)*(int *)((char *)t1 + 0x2c) + a0 * 4) * 112))->ResetMat();
                        int t11 = *(int *)((char *)this + 0x34);
                        int t12 = *(int *)((char *)this + 0xbc) + 108;
                        int t13 = *(int *)((char *)this + 0xbc) + *(int *)((char *)*(int *)((char *)t11 + 0x2c) + a0 * 4) * 112;
                        int t14 = *(int *)((char *)t13 + 0x20);
                        *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t13 + 0x24);
                        *((int *)&matTrans) = t14;
                        *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t13 + 0x28);
                        matTrans.flags = *(int *)((char *)t13 + 0x2c);
                        int t15 = *(int *)((char *)t13 + 0x30);
                        *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t13 + 0x34);
                        *(int *)((char *)&matTrans + 0x10) = t15;
                        *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t13 + 0x38);
                        matTrans.pad1 = *(int *)((char *)t13 + 0x3c);
                        int t16 = *(int *)((char *)t13 + 0x40);
                        *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t13 + 0x44);
                        *(int *)((char *)&matTrans + 0x20) = t16;
                        *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t13 + 0x48);
                        matTrans.pad2 = *(int *)((char *)t13 + 0x4c);
                        if (*(unsigned char *)((char *)*(int *)((char *)t12 + *(int *)((char *)*(int *)((char *)t11 + 0x2c) + a0 * 4) * 112) + 0x28)) {
                            xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)(*(int *)((char *)t12 + *(int *)((char *)*(int *)((char *)t11 + 0x2c) + a0 * 4) * 112) + 28));
                        }
                        xMat4x3Mul((xMat4x3 *)(*(int *)((char *)this + 0xbc) + *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x34) + 0x2c) + a0 * 4) * 112 + 32), &matTrans, (const xMat4x3 *)&this->baseTransform);
                    }
                } else {
                    ((zShrapnelSpawnPt *)(*(int *)((char *)this + 0xb8) + *(int *)((char *)*(int *)((char *)t1 + 0x2c) + a0 * 4) * 296))->ResetMat();
                    int t17 = *(int *)((char *)this + 0x34);
                    int t18 = *(int *)((char *)this + 0xb8);
                    int t19 = t18 + *(int *)((char *)*(int *)((char *)t17 + 0x2c) + a0 * 4) * 296;
                    int t20 = *(int *)((char *)t19 + 0x40);
                    *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t19 + 0x44);
                    *((int *)&matTrans) = t20;
                    *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t19 + 0x48);
                    matTrans.flags = *(int *)((char *)t19 + 0x4c);
                    int t21 = *(int *)((char *)t19 + 0x50);
                    *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t19 + 0x54);
                    *(int *)((char *)&matTrans + 0x10) = t21;
                    *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t19 + 0x58);
                    matTrans.pad1 = *(int *)((char *)t19 + 0x5c);
                    int t22 = *(int *)((char *)t19 + 0x60);
                    *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t19 + 0x64);
                    *(int *)((char *)&matTrans + 0x20) = t22;
                    *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t19 + 0x68);
                    matTrans.pad2 = *(int *)((char *)t19 + 0x6c);
                    xMat4x3Mul((xMat4x3 *)(t18 + *(int *)((char *)*(int *)((char *)t17 + 0x2c) + a0 * 4) * 296 + 64), &matTrans, (const xMat4x3 *)&this->baseTransform);
                }
            } else {
                ((zRibbonEmitter *)(*(int *)((char *)this + 0xc0) + *(int *)((char *)*(int *)((char *)t1 + 0x2c) + a0 * 4) * 152))->ResetMat();
                int t23 = *(int *)((char *)this + 0x34);
                int t24 = *(int *)((char *)this + 0xc0);
                int t25 = t24 + *(int *)((char *)*(int *)((char *)t23 + 0x2c) + a0 * 4) * 152;
                int t26 = *(int *)((char *)t25 + 0x20);
                *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t25 + 0x24);
                *((int *)&matTrans) = t26;
                *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t25 + 0x28);
                matTrans.flags = *(int *)((char *)t25 + 0x2c);
                int t27 = *(int *)((char *)t25 + 0x30);
                *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t25 + 0x34);
                *(int *)((char *)&matTrans + 0x10) = t27;
                *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t25 + 0x38);
                matTrans.pad1 = *(int *)((char *)t25 + 0x3c);
                int t28 = *(int *)((char *)t25 + 0x40);
                *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t25 + 0x44);
                *(int *)((char *)&matTrans + 0x20) = t28;
                *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t25 + 0x48);
                matTrans.pad2 = *(int *)((char *)t25 + 0x4c);
                xMat4x3Mul((xMat4x3 *)(t24 + *(int *)((char *)*(int *)((char *)t23 + 0x2c) + a0 * 4) * 152 + 32), &matTrans, (const xMat4x3 *)&this->baseTransform);
            }
        } else {
            int t29 = *(int *)((char *)this + 0xb4) + *(int *)((char *)*(int *)((char *)t1 + 0x2c) + a0 * 4) * 144;
            xMat3x3Euler((xMat3x3 *)(t29 + 68), (const xVec3 *)(*(int *)((char *)t29 + 0x30) + 28));
            int t30 = *(int *)((char *)t29 + 0x30);
            *(float *)((char *)t29 + 0x74) = *(float *)((char *)t30 + 0x10);
            *(float *)((char *)t29 + 0x78) = *(float *)((char *)t30 + 0x14);
            *(float *)((char *)t29 + 0x7c) = *(float *)((char *)t30 + 0x18);
            int t31 = *(int *)((char *)this + 0x34);
            int t32 = *(int *)((char *)this + 0xb4);
            int t33 = t32 + *(int *)((char *)*(int *)((char *)t31 + 0x2c) + a0 * 4) * 144;
            int t34 = *(int *)((char *)t33 + 0x44);
            *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t33 + 0x48);
            *((int *)&matTrans) = t34;
            *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t33 + 0x4c);
            matTrans.flags = *(int *)((char *)t33 + 0x50);
            int t35 = *(int *)((char *)t33 + 0x54);
            *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t33 + 0x58);
            *(int *)((char *)&matTrans + 0x10) = t35;
            *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t33 + 0x5c);
            matTrans.pad1 = *(int *)((char *)t33 + 0x60);
            int t36 = *(int *)((char *)t33 + 0x64);
            *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t33 + 0x68);
            *(int *)((char *)&matTrans + 0x20) = t36;
            *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t33 + 0x6c);
            matTrans.pad2 = *(int *)((char *)t33 + 0x70);
            xMat4x3Mul((xMat4x3 *)(t32 + *(int *)((char *)*(int *)((char *)t31 + 0x2c) + a0 * 4) * 144 + 68), &matTrans, (const xMat4x3 *)&this->baseTransform);
        }
    } else {
        int t37 = *(int *)((char *)this + 0xb0) + *(int *)((char *)*(int *)((char *)t1 + 0x2c) + a0 * 4) * 136;
        xMat3x3Euler((xMat3x3 *)(t37 + 64), (const xVec3 *)(*(int *)((char *)t37 + 0x24) + 28));
        int t38 = *(int *)((char *)t37 + 0x24);
        *(float *)((char *)t37 + 0x70) = *(float *)((char *)t38 + 0x10);
        *(float *)((char *)t37 + 0x74) = *(float *)((char *)t38 + 0x14);
        *(float *)((char *)t37 + 0x78) = *(float *)((char *)t38 + 0x18);
        int t39 = *(int *)((char *)this + 0x34);
        int t40 = *(int *)((char *)this + 0xb0);
        int t41 = t40 + *(int *)((char *)*(int *)((char *)t39 + 0x2c) + a0 * 4) * 136;
        int t42 = *(int *)((char *)t41 + 0x40);
        *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t41 + 0x44);
        *((int *)&matTrans) = t42;
        *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t41 + 0x48);
        matTrans.flags = *(int *)((char *)t41 + 0x4c);
        int t43 = *(int *)((char *)t41 + 0x50);
        *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t41 + 0x54);
        *(int *)((char *)&matTrans + 0x10) = t43;
        *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t41 + 0x58);
        matTrans.pad1 = *(int *)((char *)t41 + 0x5c);
        int t44 = *(int *)((char *)t41 + 0x60);
        *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t41 + 0x64);
        *(int *)((char *)&matTrans + 0x20) = t44;
        *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t41 + 0x68);
        matTrans.pad2 = *(int *)((char *)t41 + 0x6c);
        xMat4x3Mul((xMat4x3 *)(t40 + *(int *)((char *)*(int *)((char *)t39 + 0x2c) + a0 * 4) * 136 + 64), &matTrans, (const xMat4x3 *)&this->baseTransform);
    }
}
#endif

// 0x800DBED0, size 0x57C, line 1296
// TODO: void zFXScriptSpawnPt::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
