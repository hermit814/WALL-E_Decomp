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
static inline void _l1(zFXScriptSpawnPt *self, unsigned int t7) {
    self->fxState = (zFXScriptSpawnPtState *)xMemAlloc((Memory::GlobalHeapEnum)0, t7 << 2, 0, (eMemMgrTag)118);
    if ((int)t7 > 0) {
        int v1 = 0 << 2;
        int i;
        for (i = 0; i < (int)t7; i++) {
            *(int *)((char *)self->fxState + v1) = 0;
            v1 += 4;
        }
    }
}
zFXScriptSpawnPt::zFXScriptSpawnPt(Sext::FXScriptSpawnPtAsset *a0) {
    this->toFree = false;
    this->asset = a0;
    this->state = 1;
    this->setupRan = false;
    this->hasRan = false;
    this->autoRelease = true;
    this->useInitialRotationPointDrive = false;
    this->vfxOffset = 0;
    this->driver = 0;
    this->model = 0;
    this->driverPos = 0;
    this->driverDPos = 0;
    this->attachBone = -1;
    this->auxBone = -1;
    this->floorNormal = 0;
    this->pgSpawnPts = 0;
    this->shrapSpawnPts = 0;
    this->decSpawnPts = 0;
    this->ribbSpawnPts = 0;
    this->dlSpawnPts = 0;
    xBaseInit(this, a0);
    this->eventFunc = FXScriptSpawnPtEventWrapper;
    this->baseTransform.dPosScale = 0.0f;
    unsigned long long t1 = this->asset->fxScript.internalUid;
    void *t2 = xSTFindAsset(t1, 0);
    this->fxAsset = (Sext::FXScriptAsset *)t2;
    if (!t2) {
        unsigned int t3 = xStrHash("Missing_FX_Script");
        unsigned long long t4 = xUIDMgrFindUID(t3);
        xBase *t5 = zSceneFindObject(t4);
        if (!t5) {
            this->numFXEvents = 0;
            return;
        }
        this->fxAsset = ((zFXScript *)t5)->asset;
    }
    Sext::FXScriptAsset *t6 = this->fxAsset;
    unsigned int t7 = t6->fxScriptList.count;
    this->numFXEvents = t7;
    _l1(this, t7);
    this->linkArray = &this->asset->EventLinksNew;
    xMat3x3Identity(&this->baseTransform.transform);
    this->baseTransform.transform.pos = g_I3.pos;
    this->baseTransform.transform.pad3 = g_I3.pad3;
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
void zFXScriptSpawnPt::SetupAll() {
    int i;
    int t1 = xSTAssetCountByType(0x49b20000);
    unsigned int size;
    unsigned long long wuid;
    i = 0;
    for (; i < t1; i++) {
        xSTFindAssetByType(0x49b20000, i, &size, wuid);
        ((zFXScriptSpawnPt *)zSceneFindObject(*((unsigned long long *)&wuid)))->Setup();
    }
}

// 0x800D85B0, size 0x10, line 191
void zFXScriptSpawnPt::InitDriverMat() {
    xModelGetBoneMat(this->initDrvMat, *this->model, this->attachBone);
}

#ifdef NON_MATCHING
// 0x800D85C0, size 0x118, line 206. Compiles, but does not match the original code.
void zFXScriptSpawnPt::ScaleParticlesEmitRate(float a0) {
    zFXScript *t1 = this->fxScript;
    int t2 = t1->numPGSpawnPts;
    int i = 0;
    if (t2 <= 0) {
        return;
    }
    int v1 = i * 136;
    int i1;
    for (i1 = 0; i1 < t2; i1++) {
        *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v1 + 0x28) + 0x3c) = a0;
        v1 += 136;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D86E0, size 0x118, line 215. Compiles, but does not match the original code.
void zFXScriptSpawnPt::ScaleParticlesLifeTime(float a0) {
    zFXScript *t1 = this->fxScript;
    int t2 = t1->numPGSpawnPts;
    int i = 0;
    if (t2 <= 0) {
        return;
    }
    int v1 = i * 136;
    int i1;
    for (i1 = 0; i1 < t2; i1++) {
        *(float *)((char *)*(int *)((char *)this->pgSpawnPts + v1 + 0x28) + 0x40) = a0;
        v1 += 136;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D8800, size 0x108, line 224. Compiles, but does not match the original code.
void zFXScriptSpawnPt::RemoveObjects() {
    if (!this->ogSpawnPts) {
        return;
    }
    zFXScript *t1 = this->fxScript;
    int t2 = t1->numOGSpawnPts;
    int i = 0;
    if (t2 <= 0) {
        return;
    }
    int v1 = i * 144;
    int i1;
    for (i1 = 0; i1 < t2; i1++) {
        *(unsigned char *)((char *)this->ogSpawnPts + v1 + 0x2c) = 1;
        v1 += 144;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800D8910, size 0x54, line 276. Compiles, but does not match the original code.
void zFXScriptSpawnPt::RemoveParticles(float a0) {
    if (!this->pgSpawnPts) {
        return;
    }
    int t2 = this->fxScript->numPGSpawnPts;
    if (t2 <= 0) {
        return;
    }
    int v1 = 0;
    for (int i3 = 0; i3 < t2; i3++) {
        if (a0 > *(float *)((char *)*(int *)((char *)*(int *)((char *)this->pgSpawnPts + v1 + 0x28) + 0x20) + 0xb0)) {
            *(unsigned char *)((char *)this->pgSpawnPts + v1 + 0x20) = 1;
        }
        v1 += 136;
    }
}
#endif

// 0x800D8970, size 0xD5C, line 292
// TODO: void zFXScriptSpawnPt::Setup()
//   locals: int i; xMat4x3 matTrans; xEnt *ent; zParticleGeneratorSpawnPt *spawnPt; zObjectGeneratorSpawnPt *spawnPt; zDec
//           alEmitter *spawnPt; zRibbonEmitter *spawnPt

// 0x800D96D0, size 0x1A8, line 458
void zFXScriptSpawnPt::Cleanup() {
    int v1;
    int v5;
    int i;
    int v4;
    int v2;
    int v3;
    zParticleGeneratorSpawnPt *t1;
    xBase *t2;
    int t3;
    int t4;
    int v6;
    int v7;
    zObjectGeneratorSpawnPt *t5;
    xBase *t6;
    int t7;
    int t8;
    this->setupRan = false;
    if (this->fxScript) {
        i = 0;
        for (v1 = 0; i < this->fxScript->numPGSpawnPts; v2 = v3) {
            t1 = this->pgSpawnPts;
            if (*(int *)((char *)t1 + v1 + 0x3c) >= 0) {
                t2 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t1 + v1 + 0x24) + 0x28));
                *(xBase **)((char *)t1 + v1 + 0x28) = t2;
                t3 = ((VObj_1C_10_005A *)t2)->f10();
                t4 = *(int *)((char *)t3 + 0x14);
                *(int *)((char *)t4 + *(int *)((char *)t1 + v1 + 0x3c) * 4) = *(int *)((char *)(t4 + (*(int *)((char *)t3 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t3 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x14) + *(int *)((char *)t1 + v1 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t1 + v1 + 0x3c);
                *(int *)((char *)t1 + v1 + 0x3c) = -1;
                v3 = t4;
            } else {
                v3 = v2;
            }
            v1 += 136;
            i++;
        }
        v4 = 0;
        v5 = 0;
        for (v6 = v2; v4 < this->fxScript->numOGSpawnPts; v6 = v7) {
            t5 = this->ogSpawnPts;
            if (*(int *)((char *)t5 + v5 + 0x8c) >= 0) {
                t6 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t5 + v5 + 0x30) + 0x28));
                *(xBase **)((char *)t5 + v5 + 0x34) = t6;
                t7 = ((VObj_1C_10_005A *)t6)->f10();
                t8 = *(int *)((char *)t7 + 0x14);
                *(int *)((char *)t8 + *(int *)((char *)t5 + v5 + 0x8c) * 4) = *(int *)((char *)(t8 + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t7 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + v5 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t5 + v5 + 0x8c);
                *(int *)((char *)t5 + v5 + 0x8c) = -1;
                *(float *)((char *)t5 + v5 + 0x28) = -1.0f;
                v7 = t8;
            } else {
                v7 = v6;
            }
            v5 += 144;
            v4++;
        }
    }
}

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

#ifdef NON_MATCHING
// 0x800D98A0, size 0x8EC, line 507. Compiles, but does not match the original code.
void zFXScriptSpawnPt::Update(float a0) {
    int i;
    int stopped;
    if (!(int)this->state && this->setupRan) {
        float t1 = this->baseTime;
        float t2 = t1 + a0;
        this->baseTime = t2;
        stopped = 0;
        Sext::FXScriptAsset *t3 = this->fxAsset;
        if (((const Sext::FXScriptAsset *)t3)->playTime > 0.0f) {
            if ((float)this->iterations * this->fxScript->fxCycleEndTime + t2 > ((const Sext::FXScriptAsset *)t3)->playTime) {
                int v1;
                for (v1 = 0; v1 < this->numFXEvents; v1++) {
                    if (this->fxState[v1].state == 1) {
                        this->StopFX(v1);
                    }
                }
                this->setupRan = false;
                if (this->fxScript) {
                    int v2;
                    for (v2 = 0; v2 < this->fxScript->numPGSpawnPts; v2++) {
                        if (this->pgSpawnPts[v2].generatorSpawnPtIdx >= 0) {
                            unsigned long long t4 = this->pgSpawnPts[v2].asset->particleGenerator.internalUid;
                            xBase *t5 = zSceneFindObject(t4);
                            this->pgSpawnPts[v2].pgOwner = (zParticleGenerator *)t5;
                            int t6 = ((VObj_1C_10_005A *)t5)->f10();
                            *(int *)((char *)*(int *)((char *)t6 + 0x14) + this->pgSpawnPts[v2].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t6 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + this->pgSpawnPts[v2].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v2].generatorSpawnPtIdx;
                            this->pgSpawnPts[v2].generatorSpawnPtIdx = -1;
                        }
                    }
                    int v3;
                    for (v3 = 0; v3 < this->fxScript->numOGSpawnPts; v3++) {
                        if (this->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                            unsigned long long t7 = this->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                            xBase *t8 = zSceneFindObject(t7);
                            this->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t8;
                            int t9 = ((VObj_1C_10_005A *)t8)->f10();
                            *(int *)((char *)*(int *)((char *)t9 + 0x14) + this->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t9 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + this->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v3].generatorSpawnPtIdx;
                            this->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                            this->ogSpawnPts[v3].forcedAgeRate = -1.0f;
                        }
                    }
                }
                this->state = 1;
                return;
            }
        } else {
            zFXScript *t10 = this->fxScript;
            float t11 = t10->fxCycleEndTime;
            if (t11 < 0.0f) {
                if (t10->stoppables) {
                    for (i = 0; i < this->numFXEvents; i++) {
                        if (this->fxState[i].state == 2) {
                            stopped++;
                        }
                    }
                    if (stopped == t10->stoppables) {
                        if (!(t3->playTime < 0.0f) || !t10->asset->loop) {
                            int v4;
                            for (v4 = 0; v4 < this->numFXEvents; v4++) {
                                if (this->fxState[v4].state == 1) {
                                    this->StopFX(v4);
                                }
                            }
                            this->setupRan = false;
                            if (this->fxScript) {
                                int v5;
                                for (v5 = 0; v5 < this->fxScript->numPGSpawnPts; v5++) {
                                    if (this->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                                        unsigned long long t12 = this->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                                        xBase *t13 = zSceneFindObject(t12);
                                        this->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t13;
                                        int t14 = ((VObj_1C_10_005A *)t13)->f10();
                                        *(int *)((char *)*(int *)((char *)t14 + 0x14) + this->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t14 + 0x14) + (*(int *)((char *)t14 + 0x18) << 2)) - 0x4);
                                        (*(int *)((char *)t14 + 0x18))--;
                                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t14 + 0x14) + this->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v5].generatorSpawnPtIdx;
                                        this->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
                                    }
                                }
                                int v6;
                                for (v6 = 0; v6 < this->fxScript->numOGSpawnPts; v6++) {
                                    if (this->ogSpawnPts[v6].generatorSpawnPtIdx >= 0) {
                                        unsigned long long t15 = this->ogSpawnPts[v6].asset->objectGenerator.internalUid;
                                        xBase *t16 = zSceneFindObject(t15);
                                        this->ogSpawnPts[v6].pgOwner = (zObjectGenerator *)t16;
                                        int t17 = ((VObj_1C_10_005A *)t16)->f10();
                                        *(int *)((char *)*(int *)((char *)t17 + 0x14) + this->ogSpawnPts[v6].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t17 + 0x14) + (*(int *)((char *)t17 + 0x18) << 2)) - 0x4);
                                        (*(int *)((char *)t17 + 0x18))--;
                                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t17 + 0x14) + this->ogSpawnPts[v6].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v6].generatorSpawnPtIdx;
                                        this->ogSpawnPts[v6].generatorSpawnPtIdx = -1;
                                        this->ogSpawnPts[v6].forcedAgeRate = -1.0f;
                                    }
                                }
                                this->state = 1;
                                return;
                            }
                            this->state = 1;
                            return;
                        }
                        this->baseTransform.dPosScale = 0.0f;
                        this->iterations = 0;
                        this->baseTime = 0.0f;
                        int v7;
                        for (v7 = 0; v7 < this->numFXEvents; v7++) {
                            this->fxState[v7].state = 0;
                        }
                    }
                }
            } else if (t2 >= t11 && t10->stoppables) {
                int i1;
                for (i1 = 0; i1 < this->numFXEvents; i1++) {
                    if (this->fxState[i1].state == 2) {
                        stopped++;
                    }
                }
                if (stopped == t10->stoppables) {
                    if (!(t3->playTime < 0.0f) || !t10->asset->loop) {
                        int v8;
                        for (v8 = 0; v8 < this->numFXEvents; v8++) {
                            if (this->fxState[v8].state == 1) {
                                this->StopFX(v8);
                            }
                        }
                        this->setupRan = false;
                        if (this->fxScript) {
                            int v9;
                            for (v9 = 0; v9 < this->fxScript->numPGSpawnPts; v9++) {
                                if (this->pgSpawnPts[v9].generatorSpawnPtIdx >= 0) {
                                    unsigned long long t18 = this->pgSpawnPts[v9].asset->particleGenerator.internalUid;
                                    xBase *t19 = zSceneFindObject(t18);
                                    this->pgSpawnPts[v9].pgOwner = (zParticleGenerator *)t19;
                                    int t20 = ((VObj_1C_10_005A *)t19)->f10();
                                    *(int *)((char *)*(int *)((char *)t20 + 0x14) + this->pgSpawnPts[v9].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t20 + 0x14) + (*(int *)((char *)t20 + 0x18) << 2)) - 0x4);
                                    (*(int *)((char *)t20 + 0x18))--;
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t20 + 0x14) + this->pgSpawnPts[v9].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v9].generatorSpawnPtIdx;
                                    this->pgSpawnPts[v9].generatorSpawnPtIdx = -1;
                                }
                            }
                            int v10;
                            for (v10 = 0; v10 < this->fxScript->numOGSpawnPts; v10++) {
                                if (this->ogSpawnPts[v10].generatorSpawnPtIdx >= 0) {
                                    unsigned long long t21 = this->ogSpawnPts[v10].asset->objectGenerator.internalUid;
                                    xBase *t22 = zSceneFindObject(t21);
                                    this->ogSpawnPts[v10].pgOwner = (zObjectGenerator *)t22;
                                    int t23 = ((VObj_1C_10_005A *)t22)->f10();
                                    *(int *)((char *)*(int *)((char *)t23 + 0x14) + this->ogSpawnPts[v10].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t23 + 0x14) + (*(int *)((char *)t23 + 0x18) << 2)) - 0x4);
                                    (*(int *)((char *)t23 + 0x18))--;
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t23 + 0x14) + this->ogSpawnPts[v10].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v10].generatorSpawnPtIdx;
                                    this->ogSpawnPts[v10].generatorSpawnPtIdx = -1;
                                    this->ogSpawnPts[v10].forcedAgeRate = -1.0f;
                                }
                            }
                            this->state = 1;
                            return;
                        }
                        this->state = 1;
                        return;
                    }
                    this->baseTransform.dPosScale = 0.0f;
                    this->iterations = 0;
                    this->baseTime = 0.0f;
                    int v11;
                    for (v11 = 0; v11 < this->numFXEvents; v11++) {
                        this->fxState[v11].state = 0;
                    }
                }
            }
        }
        int v12;
        for (v12 = 0; v12 < this->numFXEvents; v12++) {
            unsigned int t24 = this->fxAsset->fxScriptList.data._p + v12 * 40;
            switch (this->fxState[v12].state) {
            case 0:
                if (this->baseTime >= *(float *)((char *)t24 + 0x18)) {
                    this->UpdateAttachedFX(v12);
                    this->StartFX(v12);
                }
                break;
            case 1:
                this->UpdateAttachedFX(v12);
                if (*(unsigned char *)((char *)t24 + 0x20) == 1) {
                    if (this->baseTime >= *(float *)((char *)t24 + 0x1c)) {
                        this->StopFX(v12);
                    }
                } else if (this->fxAsset->playTime >= 0.0f && this->fxScript->fxCycleEndTime > 0.0f && this->baseTime >= this->fxScript->fxCycleEndTime) {
                    this->StopFX(v12);
                }
                break;
            }
        }
        if (this->fxAsset->playTime > 0.0f && this->fxScript->asset->loop && this->baseTime >= this->fxScript->fxCycleEndTime) {
            this->baseTime = 0.0f;
            this->iterations++;
            int v13 = 0;
            while (v13 < this->numFXEvents) {
                this->fxState[v13].state = 0;
                v13++;
            }
        }
    } else if (this->autoRelease) {
        if (this->hasRan || this->setupRan) {
            this->toFree = true;
        }
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x800DA240, size 0x1EC, line 704. Compiles, but does not match the original code.
void zFXScriptSpawnPt::Stop() {
    int v1;
    for (v1 = 0; v1 < this->numFXEvents; v1++) {
        if (this->fxState[v1].state == 1) {
            this->StopFX(v1);
        }
    }
    this->setupRan = false;
    if (this->fxScript) {
        int v2;
        for (v2 = 0; v2 < this->fxScript->numPGSpawnPts; v2++) {
            if (this->pgSpawnPts[v2].generatorSpawnPtIdx >= 0) {
                unsigned long long t1 = this->pgSpawnPts[v2].asset->particleGenerator.internalUid;
                xBase *t2 = zSceneFindObject(t1);
                this->pgSpawnPts[v2].pgOwner = (zParticleGenerator *)t2;
                int t3 = ((VObj_1C_10_005A *)t2)->f10();
                *(int *)((char *)*(int *)((char *)t3 + 0x14) + this->pgSpawnPts[v2].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t3 + 0x14) + (*(int *)((char *)t3 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t3 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x14) + this->pgSpawnPts[v2].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v2].generatorSpawnPtIdx;
                this->pgSpawnPts[v2].generatorSpawnPtIdx = -1;
            }
        }
        int v3;
        for (v3 = 0; v3 < this->fxScript->numOGSpawnPts; v3++) {
            if (this->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                unsigned long long t4 = this->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                xBase *t5 = zSceneFindObject(t4);
                this->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t5;
                int t6 = ((VObj_1C_10_005A *)t5)->f10();
                *(int *)((char *)*(int *)((char *)t6 + 0x14) + this->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                (*(int *)((char *)t6 + 0x18))--;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + this->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v3].generatorSpawnPtIdx;
                this->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                this->ogSpawnPts[v3].forcedAgeRate = -1.0f;
            }
        }
    }
    this->state = 1;
}
#endif

#ifdef NON_MATCHING
// 0x800DA430, size 0x264, line 711. Compiles, but does not match the original code.
void zFXScriptSpawnPt::AdjustMat(xVec3 *offset) {
    xMat4x3 final;
    if (this->asset) {
        int v1 = 0;
        this->baseTransform.transform.right.x = this->initDrvMat.up.y * this->initDrvMat.at.z - this->initDrvMat.up.z * this->initDrvMat.at.y;
        this->baseTransform.transform.right.y = this->initDrvMat.right.z * this->initDrvMat.at.y - this->initDrvMat.right.y * this->initDrvMat.at.z;
        float t1 = (this->initDrvMat.right.y * this->initDrvMat.up.z - this->initDrvMat.right.z * this->initDrvMat.up.y) * this->initDrvMat.at.x + ((this->initDrvMat.up.y * this->initDrvMat.at.z - this->initDrvMat.up.z * this->initDrvMat.at.y) * this->initDrvMat.right.x + (this->initDrvMat.right.z * this->initDrvMat.at.y - this->initDrvMat.right.y * this->initDrvMat.at.z) * this->initDrvMat.up.x);
        this->baseTransform.transform.right.z = this->initDrvMat.right.y * this->initDrvMat.up.z - this->initDrvMat.right.z * this->initDrvMat.up.y;
        if (t1 >= -1e-15f && t1 <= 1e-15f) {
            v1 = 1;
        }
        float v2 = 1.0f;
        if (!v1) {
            v2 = 1.0f / t1;
        }
        float t2 = this->baseTransform.transform.right.x;
        float t3 = this->baseTransform.transform.right.y;
        float t4 = this->baseTransform.transform.right.z;
        this->baseTransform.transform.up.x = v2 * (this->initDrvMat.up.z * this->initDrvMat.at.x - this->initDrvMat.up.x * this->initDrvMat.at.z);
        this->baseTransform.transform.right.x *= v2;
        this->baseTransform.transform.right.y *= v2;
        this->baseTransform.transform.right.z *= v2;
        this->baseTransform.transform.up.y = v2 * (this->initDrvMat.right.x * this->initDrvMat.at.z - this->initDrvMat.right.z * this->initDrvMat.at.x);
        this->baseTransform.transform.up.z = v2 * (this->initDrvMat.right.z * this->initDrvMat.up.x - this->initDrvMat.right.x * this->initDrvMat.up.z);
        this->baseTransform.transform.at.x = v2 * (this->initDrvMat.up.x * this->initDrvMat.at.y - this->initDrvMat.up.y * this->initDrvMat.at.x);
        this->baseTransform.transform.at.y = v2 * (this->initDrvMat.right.y * this->initDrvMat.at.x - this->initDrvMat.right.x * this->initDrvMat.at.y);
        this->baseTransform.transform.at.z = v2 * (this->initDrvMat.right.x * this->initDrvMat.up.y - this->initDrvMat.right.y * this->initDrvMat.up.x);
        this->baseTransform.transform.pos.x = -(this->initDrvMat.pos.z * (v2 * (this->initDrvMat.up.x * this->initDrvMat.at.y - this->initDrvMat.up.y * this->initDrvMat.at.x)) + (this->initDrvMat.pos.x * this->baseTransform.transform.right.x + this->initDrvMat.pos.y * (v2 * (this->initDrvMat.up.z * this->initDrvMat.at.x - this->initDrvMat.up.x * this->initDrvMat.at.z))));
        this->baseTransform.transform.pos.y = -(this->initDrvMat.pos.z * (v2 * (this->initDrvMat.right.y * this->initDrvMat.at.x - this->initDrvMat.right.x * this->initDrvMat.at.y)) + (this->initDrvMat.pos.x * this->baseTransform.transform.right.y + this->initDrvMat.pos.y * (v2 * (this->initDrvMat.right.x * this->initDrvMat.at.z - this->initDrvMat.right.z * this->initDrvMat.at.x))));
        this->baseTransform.transform.pos.z = -(this->initDrvMat.pos.z * (v2 * (this->initDrvMat.right.x * this->initDrvMat.up.y - this->initDrvMat.right.y * this->initDrvMat.up.x)) + (this->initDrvMat.pos.x * this->baseTransform.transform.right.z + this->initDrvMat.pos.y * (v2 * (this->initDrvMat.right.z * this->initDrvMat.up.x - this->initDrvMat.right.x * this->initDrvMat.up.z))));
        xMat3x3Euler(&final, (const xVec3 *)&this->asset->orientation);
        if (offset) {
            this->vfxOffset = offset;
            final.pos = *offset;
        } else {
            final.pos.x = this->asset->position.x;
            final.pos.y = this->asset->position.y;
            final.pos.z = this->asset->position.z;
        }
        xMat4x3Mul((xMat4x3 *)&this->baseTransform, &final, (const xMat4x3 *)&this->baseTransform);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DA6A0, size 0x32C, line 738. Compiles, but does not match the original code.
void zFXScriptSpawnPt::ResetMat() {
    Sext::FXScriptSpawnPtAsset *t1 = this->asset;
    if (t1) {
        unsigned long long t2 = t1->Entity.entity.internalUid;
        if (t2 != 0) {
            if (!this->driver) {
                xBase *t3 = zSceneFindObject(t2);
                if (*(int *)((char *)(zFXScriptSpawnPt *)t3 + 0x3c) != 0) {
                    this->driver = (xEnt *)t3;
                    xModelInstance *t4 = this->driver->model;
                    this->model = t4;
                    unsigned char t5 = this->asset->Entity.bone;
                    this->attachBone = t5;
                    xModelGetBoneMat(this->initDrvMat, *this->model, this->attachBone);
                }
            }
            if (this->asset) {
                int v2 = 0;
                this->baseTransform.transform.right.x = ((const zFXScriptSpawnPt *)this)->initDrvMat.up.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.z - ((const zFXScriptSpawnPt *)this)->initDrvMat.up.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.y;
                this->baseTransform.transform.right.y = ((const zFXScriptSpawnPt *)this)->initDrvMat.right.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.y - ((const zFXScriptSpawnPt *)this)->initDrvMat.right.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.z;
                this->baseTransform.transform.right.z = ((const zFXScriptSpawnPt *)this)->initDrvMat.right.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.z - ((const zFXScriptSpawnPt *)this)->initDrvMat.right.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.y;
                if ((((const zFXScriptSpawnPt *)this)->initDrvMat.right.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.z - ((const zFXScriptSpawnPt *)this)->initDrvMat.right.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.y) * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.x + ((((const zFXScriptSpawnPt *)this)->initDrvMat.up.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.z - ((const zFXScriptSpawnPt *)this)->initDrvMat.up.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.y) * ((const zFXScriptSpawnPt *)this)->initDrvMat.right.x + (((const zFXScriptSpawnPt *)this)->initDrvMat.right.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.y - ((const zFXScriptSpawnPt *)this)->initDrvMat.right.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.z) * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.x) >= -1e-15f && (((const zFXScriptSpawnPt *)this)->initDrvMat.right.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.z - ((const zFXScriptSpawnPt *)this)->initDrvMat.right.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.y) * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.x + ((((const zFXScriptSpawnPt *)this)->initDrvMat.up.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.z - ((const zFXScriptSpawnPt *)this)->initDrvMat.up.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.y) * ((const zFXScriptSpawnPt *)this)->initDrvMat.right.x + (((const zFXScriptSpawnPt *)this)->initDrvMat.right.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.y - ((const zFXScriptSpawnPt *)this)->initDrvMat.right.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.z) * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.x) <= 1e-15f) {
                    v2 = 1;
                }
                float v3;
                if (!v2) {
                    v3 = 1.0f / ((((const zFXScriptSpawnPt *)this)->initDrvMat.right.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.z - ((const zFXScriptSpawnPt *)this)->initDrvMat.right.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.y) * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.x + ((((const zFXScriptSpawnPt *)this)->initDrvMat.up.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.z - ((const zFXScriptSpawnPt *)this)->initDrvMat.up.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.y) * ((const zFXScriptSpawnPt *)this)->initDrvMat.right.x + (((const zFXScriptSpawnPt *)this)->initDrvMat.right.z * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.y - ((const zFXScriptSpawnPt *)this)->initDrvMat.right.y * ((const zFXScriptSpawnPt *)this)->initDrvMat.at.z) * ((const zFXScriptSpawnPt *)this)->initDrvMat.up.x));
                } else {
                    v3 = 1.0f;
                }
                float t6 = this->baseTransform.transform.right.x;
                float t7 = this->baseTransform.transform.right.y;
                float t8 = this->baseTransform.transform.right.z;
                this->baseTransform.transform.up.x = v3 * (this->initDrvMat.up.z * this->initDrvMat.at.x - this->initDrvMat.up.x * this->initDrvMat.at.z);
                this->baseTransform.transform.right.x *= v3;
                this->baseTransform.transform.right.y *= v3;
                this->baseTransform.transform.right.z *= v3;
                this->baseTransform.transform.up.y = v3 * (this->initDrvMat.right.x * this->initDrvMat.at.z - this->initDrvMat.right.z * this->initDrvMat.at.x);
                this->baseTransform.transform.up.z = v3 * (this->initDrvMat.right.z * this->initDrvMat.up.x - this->initDrvMat.right.x * this->initDrvMat.up.z);
                this->baseTransform.transform.at.x = v3 * (this->initDrvMat.up.x * this->initDrvMat.at.y - this->initDrvMat.up.y * this->initDrvMat.at.x);
                this->baseTransform.transform.at.y = v3 * (this->initDrvMat.right.y * this->initDrvMat.at.x - this->initDrvMat.right.x * this->initDrvMat.at.y);
                this->baseTransform.transform.at.z = v3 * (this->initDrvMat.right.x * this->initDrvMat.up.y - this->initDrvMat.right.y * this->initDrvMat.up.x);
                this->baseTransform.transform.pos.x = -(this->initDrvMat.pos.z * (v3 * (this->initDrvMat.up.x * this->initDrvMat.at.y - this->initDrvMat.up.y * this->initDrvMat.at.x)) + (this->initDrvMat.pos.x * this->baseTransform.transform.right.x + this->initDrvMat.pos.y * (v3 * (this->initDrvMat.up.z * this->initDrvMat.at.x - this->initDrvMat.up.x * this->initDrvMat.at.z))));
                this->baseTransform.transform.pos.y = -(this->initDrvMat.pos.z * (v3 * (this->initDrvMat.right.y * this->initDrvMat.at.x - this->initDrvMat.right.x * this->initDrvMat.at.y)) + (this->initDrvMat.pos.x * this->baseTransform.transform.right.y + this->initDrvMat.pos.y * (v3 * (this->initDrvMat.right.x * this->initDrvMat.at.z - this->initDrvMat.right.z * this->initDrvMat.at.x))));
                this->baseTransform.transform.pos.z = -(this->initDrvMat.pos.z * (v3 * (this->initDrvMat.right.x * this->initDrvMat.up.y - this->initDrvMat.right.y * this->initDrvMat.up.x)) + (this->initDrvMat.pos.x * this->baseTransform.transform.right.z + this->initDrvMat.pos.y * (v3 * (this->initDrvMat.right.z * this->initDrvMat.up.x - this->initDrvMat.right.x * this->initDrvMat.up.z))));
                xMat3x3 tmp1;
                xMat3x3Euler(&tmp1, (const xVec3 *)&this->asset->orientation);
                xMat4x3Mul((xMat4x3 *)&this->baseTransform, (const xMat4x3 *)&tmp1, (const xMat4x3 *)&this->baseTransform);
            }
        } else {
            if (this->driverPos && this->driverDPos && this->useInitialRotationPointDrive) {
                xMat4x3 temp;
                xMat3x3Euler(&temp, (const xVec3 *)&t1->orientation);
                xMat4x3Mul((xMat4x3 *)&this->baseTransform, &temp, &this->initDrvMat);
            } else {
                xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&t1->orientation);
            }
            if (this->vfxOffset) {
                this->baseTransform.transform.pos = *this->vfxOffset;
                return;
            }
            this->baseTransform.transform.pos.x = this->asset->position.x;
            this->baseTransform.transform.pos.y = this->asset->position.y;
            this->baseTransform.transform.pos.z = this->asset->position.z;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DA9D0, size 0x2C4, line 834. Compiles, but does not match the original code.
void zFXScriptSpawnPt::StartFX(int fxIdx) {
    zSoundAsset *sasset = &this->fxScript->fxRes[fxIdx].sndAsset;
    FMOD_VECTOR *spawnPos = 0;
    if (this->fxScript->fxRes[fxIdx].sndAsset.soundSourceName) {
        zSoundModule *t1 = GlobalGetSoundModule();
        sasset->event = t1->Play(sasset, 0, -1, 0, -1);
    }
    this->fxState[fxIdx].state = 1;
    int t2 = this->fxScript->fxLookUp[fxIdx];
    switch (this->fxScript->fxRes[fxIdx].type) {
    case 1236271104: {
        if (this->asset && this->asset->cullPriority > this->pgSpawnPts[t2].cullPriority) {
            this->pgSpawnPts[t2].cullDistance = this->asset->cullDistance;
            this->pgSpawnPts[t2].cullPriority = this->asset->cullPriority;
        }
        if (this->fxScript && this->fxScript->asset->cullPriority > this->pgSpawnPts[t2].cullPriority) {
            this->pgSpawnPts[t2].cullDistance = this->fxScript->asset->cullDistance;
            this->pgSpawnPts[t2].cullPriority = this->fxScript->asset->cullPriority;
        }
        if ((int)this->pgSpawnPts[t2].state) {
            this->pgSpawnPts[t2].state = 0;
        }
        spawnPos = (FMOD_VECTOR *)&this->pgSpawnPts[t2].baseTransform.transform.pos;
        break;
    }
    case 1238499328: {
        if (this->asset && this->asset->cullPriority > this->ogSpawnPts[t2].cullPriority) {
            this->ogSpawnPts[t2].cullDistance = this->asset->cullDistance;
            this->ogSpawnPts[t2].cullPriority = this->asset->cullPriority;
        }
        if (this->fxScript && this->fxScript->asset->cullPriority > this->ogSpawnPts[t2].cullPriority) {
            this->ogSpawnPts[t2].cullDistance = this->fxScript->asset->cullDistance;
            this->ogSpawnPts[t2].cullPriority = this->fxScript->asset->cullPriority;
        }
        if ((int)this->ogSpawnPts[t2].state) {
            this->ogSpawnPts[t2].state = 0;
        }
        spawnPos = (FMOD_VECTOR *)&this->ogSpawnPts[t2].baseTransform.transform.pos;
        break;
    }
    case 1236467712: {
        this->shrapSpawnPts[t2].Launch(this);
        spawnPos = (FMOD_VECTOR *)&this->shrapSpawnPts[t2].baseTransform.transform.pos;
        break;
    }
    case 1234239488: {
        this->decSpawnPts[t2].emit((unsigned int)this);
        spawnPos = (FMOD_VECTOR *)&this->decSpawnPts[t2].baseTransform.transform.pos;
        break;
    }
    case 1233233408:
        this->ribbSpawnPts[t2].setActive(true);
        break;
    case 1236533248: {
        spawnPos = (FMOD_VECTOR *)&this->dlSpawnPts[t2].baseTransform.transform.pos;
        this->dlSpawnPts[t2].AddToWorld(this->id);
        break;
    }
    }
    if (sasset->event && spawnPos) {
        sasset->event->set3DAttributes(spawnPos, 0, 0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DACA0, size 0x134, line 946. Compiles, but does not match the original code.
void zFXScriptSpawnPt::StopFX(int a0) {
    int t1 = this->fxScript->fxLookUp[a0];
    if (this->fxState[a0].state == 1) {
        switch (this->fxScript->fxRes[a0].type) {
        case 1236271104:
            if (this->pgSpawnPts[t1].state != 1) {
                this->pgSpawnPts[t1].state = 1;
                this->pgSpawnPts[t1].pgOwner->waitTime = 0.0f;
            }
            break;
        case 1238499328:
            if (this->ogSpawnPts[t1].state != 1) {
                this->ogSpawnPts[t1].state = 1;
            }
            this->ogSpawnPts[t1].emitted = 0.0f;
            break;
        case 1233233408:
            this->ribbSpawnPts[t1].setActive(false);
            break;
        case 1236533248:
            this->dlSpawnPts[t1].RemoveFromWorld();
            break;
        }
        this->fxState[a0].state = 2;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DADE0, size 0x234, line 1026. Compiles, but does not match the original code.
void zFXScriptSpawnPt::MatrixUpdate(xMat4x3 &matTrans, xBaseTransform *spawnPt) {
    matTrans.right = spawnPt->transform.right;
    matTrans.flags = spawnPt->transform.flags;
    matTrans.up = spawnPt->transform.up;
    matTrans.pad1 = spawnPt->transform.pad1;
    matTrans.at = spawnPt->transform.at;
    matTrans.pad2 = spawnPt->transform.pad2;
    xMat4x3Mul(&matTrans, &matTrans, (const xMat4x3 *)&this->baseTransform);
    if (this->driverPos) {
        xMat4x3 empty = g_I3;
        empty.pos = *this->driverPos;
        xMat4x3Mul((xMat4x3 *)spawnPt, &matTrans, &empty);
    } else {
        int t1 = this->attachBone;
        xMat4x3 bone;
        if (!t1) {
            xEnt *t2 = this->driver;
            if (!t2 && this->model) {
                xModelGetBoneMat(bone, *this->model, t1);
                xMat4x3Mul((xMat4x3 *)spawnPt, &matTrans, &bone);
            } else if (t2) {
                xMat4x3Mul((xMat4x3 *)spawnPt, &matTrans, t2->GetMat());
            }
        } else {
            xModelGetBoneMat(bone, *this->model, t1);
            xMat4x3Mul((xMat4x3 *)spawnPt, &matTrans, &bone);
        }
    }
    if (this->asset && this->asset->Entity.velScale > 0.001f) {
        spawnPt->dPosScale = this->asset->Entity.velScale;
        if (this->driverDPos) {
            spawnPt->dPos = this->driverDPos;
            return;
        }
        spawnPt->dPos = this->driver->GetDPos();
        return;
    }
    spawnPt->dPosScale = 0.0f;
    spawnPt->dPos = 0;
}
#endif

// 0x800DB020, size 0x920, line 1066
// TODO: void zFXScriptSpawnPt::UpdateAttachedFX(int)
//   locals: xEnt *ent; xMat4x3 matTrans; zParticleGeneratorSpawnPt *spawnPt; zObjectGeneratorSpawnPt *spawnPt; zShrapnelSp
//           awnPt *spawnPt; zRibbonEmitter *spawnPt; zDecalEmitter *spawnPt; xMat4x3 bone; xVec3 toe; xVec3 ankle; xVec3 *
//           plane; xMat3x3 proj; xMat4x3 aux; xMat4x3 driverMat; zDynaLightSpawnPt *spawnPt

#ifdef NON_MATCHING
// 0x800DB940, size 0x58C, line 1221. Compiles, but does not match the original code.
void zFXScriptSpawnPt::UpdateFX(int a0) {
    zFXScript *t1 = this->fxScript;
    xMat4x3 matTrans;
    matTrans.pos.assign(t1->fxOffsets[a0].x, t1->fxOffsets[a0].y, t1->fxOffsets[a0].z);
    switch (t1->fxRes[a0].type) {
    case 1236271104:
        xMat3x3Euler((xMat3x3 *)&this->pgSpawnPts[t1->fxLookUp[a0]].baseTransform, (const xVec3 *)&this->pgSpawnPts[t1->fxLookUp[a0]].asset->orientation);
        this->pgSpawnPts[t1->fxLookUp[a0]].baseTransform.transform.pos.assign(this->pgSpawnPts[t1->fxLookUp[a0]].asset->position.x, this->pgSpawnPts[t1->fxLookUp[a0]].asset->position.y, this->pgSpawnPts[t1->fxLookUp[a0]].asset->position.z);
        matTrans.right = this->pgSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.right;
        matTrans.flags = this->pgSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.flags;
        matTrans.up = this->pgSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.up;
        matTrans.pad1 = this->pgSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad1;
        matTrans.at = this->pgSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.at;
        matTrans.pad2 = this->pgSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad2;
        xMat4x3Mul((xMat4x3 *)&this->pgSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform, &matTrans, (const xMat4x3 *)&this->baseTransform);
        break;
    case 1238499328:
        xMat3x3Euler((xMat3x3 *)&this->ogSpawnPts[t1->fxLookUp[a0]].baseTransform, (const xVec3 *)&this->ogSpawnPts[t1->fxLookUp[a0]].asset->orientation);
        this->ogSpawnPts[t1->fxLookUp[a0]].baseTransform.transform.pos.assign(this->ogSpawnPts[t1->fxLookUp[a0]].asset->position.x, this->ogSpawnPts[t1->fxLookUp[a0]].asset->position.y, this->ogSpawnPts[t1->fxLookUp[a0]].asset->position.z);
        matTrans.right = this->ogSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.right;
        matTrans.flags = this->ogSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.flags;
        matTrans.up = this->ogSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.up;
        matTrans.pad1 = this->ogSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad1;
        matTrans.at = this->ogSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.at;
        matTrans.pad2 = this->ogSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad2;
        xMat4x3Mul((xMat4x3 *)&this->ogSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform, &matTrans, (const xMat4x3 *)&this->baseTransform);
        break;
    case 1233233408:
        this->ribbSpawnPts[t1->fxLookUp[a0]].ResetMat();
        matTrans.right = this->ribbSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.right;
        matTrans.flags = this->ribbSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.flags;
        matTrans.up = this->ribbSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.up;
        matTrans.pad1 = this->ribbSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad1;
        matTrans.at = this->ribbSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.at;
        matTrans.pad2 = this->ribbSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad2;
        xMat4x3Mul((xMat4x3 *)&this->ribbSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform, &matTrans, (const xMat4x3 *)&this->baseTransform);
        break;
    case 1236467712:
        this->shrapSpawnPts[t1->fxLookUp[a0]].ResetMat();
        matTrans.right = this->shrapSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.right;
        matTrans.flags = this->shrapSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.flags;
        matTrans.up = this->shrapSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.up;
        matTrans.pad1 = this->shrapSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad1;
        matTrans.at = this->shrapSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.at;
        matTrans.pad2 = this->shrapSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad2;
        xMat4x3Mul((xMat4x3 *)&this->shrapSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform, &matTrans, (const xMat4x3 *)&this->baseTransform);
        break;
    case 1234239488:
        this->decSpawnPts[t1->fxLookUp[a0]].ResetMat();
        matTrans.right = this->decSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.right;
        matTrans.flags = this->decSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.flags;
        matTrans.up = this->decSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.up;
        matTrans.pad1 = this->decSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad1;
        matTrans.at = this->decSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.at;
        matTrans.pad2 = this->decSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad2;
        if (*(unsigned char *)((char *)*(int *)((char *)&this->decSpawnPts->asset + this->fxScript->fxLookUp[a0] * 112) + 0x28)) {
            xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)(*(int *)((char *)&this->decSpawnPts->asset + this->fxScript->fxLookUp[a0] * 112) + 28));
        }
        xMat4x3Mul((xMat4x3 *)&this->decSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform, &matTrans, (const xMat4x3 *)&this->baseTransform);
        break;
    case 1236533248:
        this->dlSpawnPts[t1->fxLookUp[a0]].ResetMat();
        matTrans.right = this->dlSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.right;
        matTrans.flags = this->dlSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.flags;
        matTrans.up = this->dlSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.up;
        matTrans.pad1 = this->dlSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad1;
        matTrans.at = this->dlSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.at;
        matTrans.pad2 = this->dlSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform.transform.pad2;
        xMat4x3Mul((xMat4x3 *)&this->dlSpawnPts[this->fxScript->fxLookUp[a0]].baseTransform, &matTrans, (const xMat4x3 *)&this->baseTransform);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DBED0, size 0x57C, line 1296. Compiles, but does not match the original code.
void zFXScriptSpawnPt::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 != 0x389e01c0 && a1 != 0xa8b93047) {
        if (a1 != 0x15a4af) {
            if (a1 != 0x78c3044d) {
                if (a1 != 0x4ea7ffd7) {
                    if (a1 == 0xb3550f2) {
                        int v1;
                        for (v1 = 0; v1 < this->numFXEvents; v1++) {
                            if (this->fxState[v1].state == 1) {
                                this->StopFX(v1);
                            }
                        }
                        this->setupRan = false;
                        if (this->fxScript) {
                            int v2;
                            for (v2 = 0; v2 < this->fxScript->numPGSpawnPts; v2++) {
                                if (this->pgSpawnPts[v2].generatorSpawnPtIdx >= 0) {
                                    unsigned long long t1 = this->pgSpawnPts[v2].asset->particleGenerator.internalUid;
                                    xBase *t2 = zSceneFindObject(t1);
                                    this->pgSpawnPts[v2].pgOwner = (zParticleGenerator *)t2;
                                    int t3 = ((VObj_1C_10_005A *)t2)->f10();
                                    *(int *)((char *)*(int *)((char *)t3 + 0x14) + this->pgSpawnPts[v2].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t3 + 0x14) + (*(int *)((char *)t3 + 0x18) << 2)) - 0x4);
                                    (*(int *)((char *)t3 + 0x18))--;
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x14) + this->pgSpawnPts[v2].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v2].generatorSpawnPtIdx;
                                    this->pgSpawnPts[v2].generatorSpawnPtIdx = -1;
                                }
                            }
                            int v3;
                            for (v3 = 0; v3 < this->fxScript->numOGSpawnPts; v3++) {
                                if (this->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                                    unsigned long long t4 = this->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                                    xBase *t5 = zSceneFindObject(t4);
                                    this->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t5;
                                    int t6 = ((VObj_1C_10_005A *)t5)->f10();
                                    *(int *)((char *)*(int *)((char *)t6 + 0x14) + this->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                                    (*(int *)((char *)t6 + 0x18))--;
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + this->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v3].generatorSpawnPtIdx;
                                    this->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                                    this->ogSpawnPts[v3].forcedAgeRate = -1.0f;
                                }
                            }
                        }
                        this->state = 1;
                    }
                } else {
                    this->driver = 0;
                    this->model = 0;
                }
            } else {
                this->driver = (xEnt *)a0;
                this->attachBone = this->asset->Entity.bone;
                this->model = (xModelInstance *)*(int *)((char *)(zFXScriptSpawnPt *)a0 + 0x3c);
            }
        } else {
            if (this->asset && !this->setupRan) {
                this->Setup();
            }
            this->baseTransform.dPosScale = 0.0f;
            this->iterations = 0;
            this->baseTime = 0.0f;
            int v4;
            for (v4 = 0; v4 < this->numFXEvents; v4++) {
                this->fxState[v4].state = 0;
            }
            this->state = 0;
            this->baseTime = 0.0f;
            this->hasRan = true;
        }
    } else {
        int v5;
        for (v5 = 0; v5 < this->numFXEvents; v5++) {
            if (this->fxState[v5].state == 1) {
                this->StopFX(v5);
            }
        }
        this->setupRan = false;
        if (this->fxScript) {
            int v6;
            for (v6 = 0; v6 < this->fxScript->numPGSpawnPts; v6++) {
                if (this->pgSpawnPts[v6].generatorSpawnPtIdx >= 0) {
                    unsigned long long t7 = this->pgSpawnPts[v6].asset->particleGenerator.internalUid;
                    xBase *t8 = zSceneFindObject(t7);
                    this->pgSpawnPts[v6].pgOwner = (zParticleGenerator *)t8;
                    int t9 = ((VObj_1C_10_005A *)t8)->f10();
                    *(int *)((char *)*(int *)((char *)t9 + 0x14) + this->pgSpawnPts[v6].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t9 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + this->pgSpawnPts[v6].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v6].generatorSpawnPtIdx;
                    this->pgSpawnPts[v6].generatorSpawnPtIdx = -1;
                }
            }
            int v7;
            for (v7 = 0; v7 < this->fxScript->numOGSpawnPts; v7++) {
                if (this->ogSpawnPts[v7].generatorSpawnPtIdx >= 0) {
                    unsigned long long t10 = this->ogSpawnPts[v7].asset->objectGenerator.internalUid;
                    xBase *t11 = zSceneFindObject(t10);
                    this->ogSpawnPts[v7].pgOwner = (zObjectGenerator *)t11;
                    int t12 = ((VObj_1C_10_005A *)t11)->f10();
                    *(int *)((char *)*(int *)((char *)t12 + 0x14) + this->ogSpawnPts[v7].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t12 + 0x14) + (*(int *)((char *)t12 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t12 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t12 + 0x14) + this->ogSpawnPts[v7].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v7].generatorSpawnPtIdx;
                    this->ogSpawnPts[v7].generatorSpawnPtIdx = -1;
                    this->ogSpawnPts[v7].forcedAgeRate = -1.0f;
                }
            }
        }
        this->state = 1;
        this->baseTransform.dPosScale = 0.0f;
        this->iterations = 0;
        this->baseTime = 0.0f;
        int v8;
        for (v8 = 0; v8 < this->numFXEvents; v8++) {
            this->fxState[v8].state = 0;
        }
        this->state = 1;
        this->baseTime = 0.0f;
        if (this->asset && this->asset->autoStart) {
            if (this->asset && !this->setupRan) {
                this->Setup();
            }
            this->baseTransform.dPosScale = 0.0f;
            this->iterations = 0;
            this->baseTime = 0.0f;
            int v9;
            for (v9 = 0; v9 < this->numFXEvents; v9++) {
                this->fxState[v9].state = 0;
            }
            this->state = 0;
            this->baseTime = 0.0f;
            this->hasRan = true;
        }
    }
}
#endif
