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

// 0x800D8910, size 0x54, line 276
struct PGAsset__ { char pad[0xb0]; float life; };
struct PGSystem__ { char pad[0x20]; PGAsset__ *asset; };
struct PGSpawnPt__ { char pad[0x20]; bool dead; char pad2[7]; PGSystem__ *sys; char pad3[0x5c]; };
void zFXScriptSpawnPt::RemoveParticles(float time) {
    PGSpawnPt__ *&pts = *(PGSpawnPt__ **)&pgSpawnPts;
    if (!pts) return;
    int num = fxScript->numPGSpawnPts;
    for (int i = 0; i < num; i++) {
        if (time > pts[i].sys->asset->life) pts[i].dead = true;
    }
}

#ifdef NON_MATCHING
// 0x800D8970, size 0xD5C, line 292. Compiles, but does not match the original code.
void zFXScriptSpawnPt::Setup() {
int d__ __attribute__((aligned(16))); (void)d__;
    xMat4x3 matTrans;
    if (*(unsigned char *)((char *)this + 0x4b) && *(int *)((char *)this + 0x5c) && *(int *)((char *)this + 0x60)) {
        this->initDrvMat = this->baseTransform.transform;
    }
    this->ResetMat();
    if (!*(int *)((char *)this + 0x34)) {
        *(xBase **)((char *)this + 0x34) = zSceneFindObject(*(unsigned long long *)*(int *)((char *)this + 0x30));
    }
    if (!*(int *)((char *)this + 0xb0) && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38)) {
        int t1 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38) * 136;
        *(void **)((char *)this + 0xb0) = xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)118);
    }
    if (*(int *)((char *)this + 0xb0) && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38) > 0) {
        int t2 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38) - 8;
        int v5 = 0;
        if (*(int *)((char *)*(int *)((char *)this + 0x34) + 0x38) > 8) {
            int v1 = 0;
            if (*(int *)((char *)*(int *)((char *)this + 0x34) + 0x38) >= 0 && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38) <= 0x7ffffffe) {
                v1 = 1;
            }
            if (v1 && t2 > 0) {
                int v2 = 0;
                int v3 = 0;
                for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                    *(float *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x84) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x80) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x10c) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x108) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x194) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x190) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x21c) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x218) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x2a4) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x2a0) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x32c) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x328) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x3b4) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x3b0) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x43c) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb0) + v3) + 0x438) = 0;
                    v2 += 8;
                    v3 += 1088;
                }
                v5 = v2;
            }
        }
        int t4 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38) - v5;
        if (v5 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38)) {
            int v6 = v5 * 136;
            for (int i5 = 0; i5 < t4; i5++) {
                *(float *)((char *)(*(int *)((char *)this + 0xb0) + v6) + 0x84) = 0.0f;
                *(int *)((char *)(*(int *)((char *)this + 0xb0) + v6) + 0x80) = 0;
                v6 += 136;
            }
        }
    }
    if (!*(int *)((char *)this + 0xb4) && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c)) {
        int t6 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c) * 144;
        *(void **)((char *)this + 0xb4) = xMemAlloc((Memory::GlobalHeapEnum)0, t6, 0, (eMemMgrTag)118);
    }
    if (*(int *)((char *)this + 0xb4) && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c) > 0) {
        int t7 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c) - 8;
        int v11 = 0;
        if (*(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c) > 8) {
            int v7 = 0;
            if (*(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c) >= 0 && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c) <= 0x7ffffffe) {
                v7 = 1;
            }
            if (v7 && t7 > 0) {
                int v8 = 0;
                int v9 = 0;
                for (int i8 = 0; i8 < (unsigned int)(t7 + 7) >> 3; i8++) {
                    *(float *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x88) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x84) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x118) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x114) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x1a8) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x1a4) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x238) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x234) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x2c8) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x2c4) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x358) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x354) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x3e8) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x3e4) = 0;
                    *(float *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x478) = 0.0f;
                    *(int *)((char *)(*(int *)((char *)this + 0xb4) + v9) + 0x474) = 0;
                    v8 += 8;
                    v9 += 1152;
                }
                v11 = v8;
            }
        }
        int t9 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c) - v11;
        if (v11 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c)) {
            int v12 = v11 * 144;
            for (int i10 = 0; i10 < t9; i10++) {
                *(float *)((char *)(*(int *)((char *)this + 0xb4) + v12) + 0x88) = 0.0f;
                *(int *)((char *)(*(int *)((char *)this + 0xb4) + v12) + 0x84) = 0;
                v12 += 144;
            }
        }
    }
    if (!*(int *)((char *)this + 0xb8) && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x40)) {
        int t11 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x40) * 296;
        *(void **)((char *)this + 0xb8) = xMemAlloc((Memory::GlobalHeapEnum)0, t11, 0, (eMemMgrTag)118);
    }
    if (!*(int *)((char *)this + 0xbc) && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x44)) {
        int t12 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x44) * 112;
        *(void **)((char *)this + 0xbc) = xMemAlloc((Memory::GlobalHeapEnum)0, t12, 0, (eMemMgrTag)118);
    }
    if (!*(int *)((char *)this + 0xc0) && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x48)) {
        int t13 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x48) * 152;
        *(void **)((char *)this + 0xc0) = xMemAlloc((Memory::GlobalHeapEnum)0, t13, 0, (eMemMgrTag)118);
    }
    if (!*(int *)((char *)this + 0xc4) && *(int *)((char *)*(int *)((char *)this + 0x34) + 0x4c)) {
        int t14 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x4c) * 120;
        *(void **)((char *)this + 0xc4) = xMemAlloc((Memory::GlobalHeapEnum)0, t14, 0, (eMemMgrTag)118);
    }
    int i = 0;
    while (i < *(int *)((char *)this + 0x44)) {
        int t15 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x28);
        int t16 = *(int *)((char *)*(int *)((char *)this + 0x34) + 0x24) + i * 12;
        matTrans.pos.x = *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x34) + 0x24) + i * 12);
        int t17 = t15 + i * 124;
        matTrans.pos.y = *(float *)((char *)t16 + 0x4);
        matTrans.pos.z = *(float *)((char *)t16 + 0x8);
        if (!*(int *)((char *)this + 0x54) && *(int *)((char *)this + 0x2c) && *(unsigned long long *)((char *)*(int *)((char *)this + 0x2c) + 0x40) != 0) {
            xBase *t18 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)this + 0x2c) + 0x40));
            if (*(int *)((char *)t18 + 0x3c)) {
                *(xBase **)((char *)this + 0x54) = t18;
                int t19 = *(int *)((char *)this + 0x2c);
                int t20 = *(int *)((char *)t18 + 0x3c);
                *(int *)((char *)this + 0x58) = t20;
                unsigned char t21 = *(unsigned char *)((char *)t19 + 0x4c);
                *(int *)((char *)this + 0x64) = t21;
                xModelGetBoneMat(this->initDrvMat, *(const xModelInstance *)t20, t21);
            }
        }
        int v28;
        int v29;
        int v30;
        int v31;
        int v32;
        int v33;
        if ((unsigned int)*(int *)((char *)t17 + 0x4) != 0x49b00000) {
            if ((unsigned int)*(int *)((char *)t17 + 0x4) != 0x49d20000) {
                int v19;
                int v20;
                int v21;
                int v22;
                if ((unsigned int)*(int *)((char *)t17 + 0x4) != 0x49b30000) {
                    if ((unsigned int)*(int *)((char *)t17 + 0x4) != 0x49910000) {
                        int v14;
                        int v15;
                        if ((unsigned int)*(int *)((char *)t17 + 0x4) != 0x4981a600) {
                            if ((unsigned int)*(int *)((char *)t17 + 0x4) != 0x49b40000) {
                                v14 = i * 120;
                            } else {
                                int t22 = *(int *)((char *)this + 0xc4) + i * 120;
                                if (t22) {
                                    __ct__17zDynaLightSpawnPtFPQ24Sext21DynaLightSpawnPtAsset((void *)t22, (void *)*(int *)t17);
                                }
                                int t23 = *(int *)((char *)this + 0xc4) + i * 120;
                                int t24 = *(int *)((char *)t23 + 0x30);
                                *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t23 + 0x34);
                                *((int *)&matTrans) = t24;
                                *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t23 + 0x38);
                                matTrans.flags = *(int *)((char *)t23 + 0x3c);
                                int t25 = *(int *)((char *)t23 + 0x40);
                                *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t23 + 0x44);
                                *(int *)((char *)&matTrans + 0x10) = t25;
                                *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t23 + 0x48);
                                matTrans.pad1 = *(int *)((char *)t23 + 0x4c);
                                int t26 = *(int *)((char *)t23 + 0x50);
                                *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t23 + 0x54);
                                *(int *)((char *)&matTrans + 0x20) = t26;
                                *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t23 + 0x58);
                                int t27 = t23 + 48;
                                matTrans.pad2 = *(int *)((char *)t23 + 0x5c);
                                if (*(int *)((char *)this + 0x54)) {
                                    xMat4x3Mul(&matTrans, &matTrans, (const xMat4x3 *)&this->baseTransform);
                                    xMat4x3Mul((xMat4x3 *)t27, &matTrans, &this->initDrvMat);
                                } else {
                                    xMat4x3Mul((xMat4x3 *)t27, &matTrans, (const xMat4x3 *)&this->baseTransform);
                                }
                                v14 = i * 120 + 120;
                            }
                            v15 = i * 152;
                        } else {
                            int t28 = *(int *)((char *)this + 0xc0) + i * 152;
                            ((zRibbonEmitter *)t28)->init(*(Sext::RibbonEmitter *)*(int *)t17);
                            int t29 = t28 + 32;
                            int t30 = *(int *)t29;
                            *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t29 + 0x4);
                            *((int *)&matTrans) = t30;
                            *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t29 + 0x8);
                            matTrans.flags = *(int *)((char *)t29 + 0xc);
                            int t31 = *(int *)((char *)t29 + 0x10);
                            *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t29 + 0x14);
                            *(int *)((char *)&matTrans + 0x10) = t31;
                            *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t29 + 0x18);
                            matTrans.pad1 = *(int *)((char *)t29 + 0x1c);
                            int t32 = *(int *)((char *)t29 + 0x20);
                            *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t29 + 0x24);
                            *(int *)((char *)&matTrans + 0x20) = t32;
                            *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t29 + 0x28);
                            matTrans.pad2 = *(int *)((char *)t29 + 0x2c);
                            if (*(int *)((char *)this + 0x54)) {
                                xMat4x3Mul(&matTrans, &matTrans, (const xMat4x3 *)&this->baseTransform);
                                xMat4x3Mul((xMat4x3 *)t29, &matTrans, &this->initDrvMat);
                            } else {
                                xMat4x3Mul((xMat4x3 *)t29, &matTrans, (const xMat4x3 *)&this->baseTransform);
                            }
                            v14 = i * 120;
                            v15 = i * 152 + 152;
                        }
                        v19 = i * 112;
                        v20 = v14;
                        v21 = v15;
                    } else {
                        int t33 = *(int *)((char *)this + 0xbc) + i * 112;
                        ((zDecalEmitter *)t33)->init(*(Sext::DecalEmitter *)*(int *)t17);
                        int t34 = t33 + 32;
                        int t35 = *(int *)t34;
                        *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t34 + 0x4);
                        *((int *)&matTrans) = t35;
                        *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t34 + 0x8);
                        matTrans.flags = *(int *)((char *)t34 + 0xc);
                        int t36 = *(int *)((char *)t34 + 0x10);
                        *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t34 + 0x14);
                        *(int *)((char *)&matTrans + 0x10) = t36;
                        *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t34 + 0x18);
                        matTrans.pad1 = *(int *)((char *)t34 + 0x1c);
                        int t37 = *(int *)((char *)t34 + 0x20);
                        *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t34 + 0x24);
                        *(int *)((char *)&matTrans + 0x20) = t37;
                        *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t34 + 0x28);
                        matTrans.pad2 = *(int *)((char *)t34 + 0x2c);
                        if (*(int *)((char *)this + 0x54)) {
                            xMat4x3Mul(&matTrans, &matTrans, (const xMat4x3 *)&this->baseTransform);
                            xMat4x3Mul((xMat4x3 *)t34, &matTrans, &this->initDrvMat);
                        } else {
                            xMat4x3Mul((xMat4x3 *)t34, &matTrans, (const xMat4x3 *)&this->baseTransform);
                        }
                        v19 = i * 112 + 112;
                        v20 = i * 120;
                        v21 = i * 152;
                    }
                    v22 = i * 296;
                } else {
                    int t38 = *(int *)((char *)this + 0xb8) + i * 296;
                    if (t38) {
                        __ct__16zShrapnelSpawnPtFPQ24Sext20ShrapnelSpawnPtAsset((void *)t38, (void *)*(int *)t17);
                    }
                    int t39 = *(int *)((char *)this + 0xb8) + i * 296;
                    int t40 = *(int *)((char *)t39 + 0x40);
                    *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t39 + 0x44);
                    *((int *)&matTrans) = t40;
                    *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t39 + 0x48);
                    matTrans.flags = *(int *)((char *)t39 + 0x4c);
                    int t41 = *(int *)((char *)t39 + 0x50);
                    *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t39 + 0x54);
                    *(int *)((char *)&matTrans + 0x10) = t41;
                    *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t39 + 0x58);
                    matTrans.pad1 = *(int *)((char *)t39 + 0x5c);
                    int t42 = *(int *)((char *)t39 + 0x60);
                    *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t39 + 0x64);
                    *(int *)((char *)&matTrans + 0x20) = t42;
                    *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t39 + 0x68);
                    int t43 = t39 + 64;
                    matTrans.pad2 = *(int *)((char *)t39 + 0x6c);
                    if (*(int *)((char *)this + 0x54)) {
                        xMat4x3Mul(&matTrans, &matTrans, (const xMat4x3 *)&this->baseTransform);
                        xMat4x3Mul((xMat4x3 *)t43, &matTrans, &this->initDrvMat);
                    } else {
                        xMat4x3Mul((xMat4x3 *)t43, &matTrans, (const xMat4x3 *)&this->baseTransform);
                    }
                    v19 = i * 112;
                    v20 = i * 120;
                    v21 = i * 152;
                    v22 = i * 296 + 296;
                }
                v28 = i * 144;
                v29 = v19;
                v30 = v20;
                v31 = v21;
                v32 = v22;
            } else {
                int t44 = *(int *)((char *)this + 0xb4) + i * 144;
                if (t44) {
                    int t45 = *(int *)t17;
                    *(int *)((char *)t44 + 0x1c) = (int)__vt__23zObjectGeneratorSpawnPt;
                    *(float *)((char *)t44 + 0x20) = 0.0f;
                    *(float *)((char *)t44 + 0x24) = 3.4e+38f;
                    *(float *)((char *)t44 + 0x28) = -1.0f;
                    *(unsigned char *)((char *)t44 + 0x2c) = 0;
                    *(int *)((char *)t44 + 0x30) = t45;
                    *(int *)((char *)t44 + 0x8c) = -1;
                    xBaseInit((xBase *)t44, (const xBaseAsset *)t45);
                    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)t44 + 0x18) = ObjSpawnPtEventWrapper;
                    xMat3x3Euler((xMat3x3 *)(t44 + 68), (const xVec3 *)(*(int *)((char *)t44 + 0x30) + 28));
                    int t46 = *(int *)((char *)t44 + 0x30);
                    *(float *)((char *)t44 + 0x74) = *(float *)((char *)t46 + 0x10);
                    *(float *)((char *)t44 + 0x78) = *(float *)((char *)t46 + 0x14);
                    *(float *)((char *)t44 + 0x7c) = *(float *)((char *)t46 + 0x18);
                    *(int *)((char *)t44 + 0x38) = 1;
                    *(float *)((char *)t44 + 0x3c) = *(float *)((char *)*(int *)((char *)t44 + 0x30) + 0x30);
                    *(int *)((char *)t44 + 0x40) = *(int *)((char *)*(int *)((char *)t44 + 0x30) + 0x34);
                }
                int t47 = *(int *)((char *)this + 0xb4) + i * 144;
                if ((unsigned int)*(int *)((char *)t47 + 0x38) != 1) {
                    *(int *)((char *)t47 + 0x38) = 1;
                }
                xBase *t48 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t47 + 0x30) + 0x28));
                *(xBase **)((char *)t47 + 0x34) = t48;
                int t49 = ((VObj_1C_10_005A *)t48)->f10();
                int t50 = t47 + 68;
                *(int *)((char *)t47 + 0x8c) = *(int *)((char *)t49 + 0x18);
                int t51 = *(int *)((char *)t49 + 0x18) + 1;
                *(int *)((char *)*(int *)((char *)t49 + 0x14) + *(int *)((char *)t49 + 0x18) * 4) = t47;
                *(int *)((char *)t49 + 0x18) = t51;
                int t52 = *(int *)((char *)t47 + 0x44);
                *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t47 + 0x48);
                *((int *)&matTrans) = t52;
                *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t47 + 0x4c);
                matTrans.flags = *(int *)((char *)t47 + 0x50);
                int t53 = *(int *)((char *)t47 + 0x54);
                *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t47 + 0x58);
                *(int *)((char *)&matTrans + 0x10) = t53;
                *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t47 + 0x5c);
                matTrans.pad1 = *(int *)((char *)t47 + 0x60);
                int t54 = *(int *)((char *)t47 + 0x64);
                *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t47 + 0x68);
                *(int *)((char *)&matTrans + 0x20) = t54;
                *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t47 + 0x6c);
                matTrans.pad2 = *(int *)((char *)t47 + 0x70);
                if (*(int *)((char *)this + 0x54)) {
                    xMat4x3Mul(&matTrans, &matTrans, (const xMat4x3 *)&this->baseTransform);
                    xMat4x3Mul((xMat4x3 *)t50, &matTrans, &this->initDrvMat);
                } else {
                    xMat4x3Mul((xMat4x3 *)t50, &matTrans, (const xMat4x3 *)&this->baseTransform);
                }
                v28 = i * 144 + 144;
                v29 = i * 112;
                v30 = i * 120;
                v31 = i * 152;
                v32 = i * 296;
            }
            v33 = i * 136;
        } else {
            int t55 = *(int *)((char *)this + 0xb0) + i * 136;
            if (t55) {
                int t56 = *(int *)t17;
                *(int *)((char *)t55 + 0x1c) = (int)__vt__25zParticleGeneratorSpawnPt;
                *(unsigned char *)((char *)t55 + 0x20) = 0;
                *(int *)((char *)t55 + 0x24) = t56;
                *(int *)((char *)t55 + 0x3c) = -1;
                xBaseInit((xBase *)t55, (const xBaseAsset *)t56);
                *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)t55 + 0x18) = PGSpawnPtEventWrapper;
                xMat3x3Euler((xMat3x3 *)(t55 + 64), (const xVec3 *)(*(int *)((char *)t55 + 0x24) + 28));
                int t57 = *(int *)((char *)t55 + 0x24);
                *(float *)((char *)t55 + 0x70) = *(float *)((char *)t57 + 0x10);
                *(float *)((char *)t55 + 0x74) = *(float *)((char *)t57 + 0x14);
                *(float *)((char *)t55 + 0x78) = *(float *)((char *)t57 + 0x18);
                *(int *)((char *)t55 + 0x30) = 1;
                *(float *)((char *)t55 + 0x34) = *(float *)((char *)*(int *)((char *)t55 + 0x24) + 0x30);
                *(int *)((char *)t55 + 0x38) = *(int *)((char *)*(int *)((char *)t55 + 0x24) + 0x34);
            }
            int t58 = *(int *)((char *)this + 0xb0) + i * 136;
            if ((unsigned int)*(int *)((char *)t58 + 0x30) != 1) {
                *(int *)((char *)t58 + 0x30) = 1;
                if ((unsigned int)1 == 1) {
                    *(float *)((char *)*(int *)((char *)t58 + 0x28) + 0x44) = 0.0f;
                }
            }
            *(int *)((char *)t58 + 0x2c) = *(int *)((char *)this + 0x54);
            xBase *t59 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t58 + 0x24) + 0x28));
            *(xBase **)((char *)t58 + 0x28) = t59;
            int t60 = ((VObj_1C_10_005A *)t59)->f10();
            int t61 = t58 + 64;
            *(int *)((char *)t58 + 0x3c) = *(int *)((char *)t60 + 0x18);
            int t62 = *(int *)((char *)t60 + 0x18) + 1;
            *(int *)((char *)*(int *)((char *)t60 + 0x14) + *(int *)((char *)t60 + 0x18) * 4) = t58;
            *(int *)((char *)t60 + 0x18) = t62;
            int t63 = *(int *)((char *)t58 + 0x40);
            *(int *)((char *)&matTrans + 0x4) = *(int *)((char *)t58 + 0x44);
            *((int *)&matTrans) = t63;
            *(int *)((char *)&matTrans + 0x8) = *(int *)((char *)t58 + 0x48);
            matTrans.flags = *(int *)((char *)t58 + 0x4c);
            int t64 = *(int *)((char *)t58 + 0x50);
            *(int *)((char *)&matTrans + 0x14) = *(int *)((char *)t58 + 0x54);
            *(int *)((char *)&matTrans + 0x10) = t64;
            *(int *)((char *)&matTrans + 0x18) = *(int *)((char *)t58 + 0x58);
            matTrans.pad1 = *(int *)((char *)t58 + 0x5c);
            int t65 = *(int *)((char *)t58 + 0x60);
            *(int *)((char *)&matTrans + 0x24) = *(int *)((char *)t58 + 0x64);
            *(int *)((char *)&matTrans + 0x20) = t65;
            *(int *)((char *)&matTrans + 0x28) = *(int *)((char *)t58 + 0x68);
            matTrans.pad2 = *(int *)((char *)t58 + 0x6c);
            if (*(int *)((char *)this + 0x54)) {
                xMat4x3Mul(&matTrans, &matTrans, (const xMat4x3 *)&this->baseTransform);
                xMat4x3Mul((xMat4x3 *)t61, &matTrans, &this->initDrvMat);
            } else {
                xMat4x3Mul((xMat4x3 *)t61, &matTrans, (const xMat4x3 *)&this->baseTransform);
            }
            v28 = i * 144;
            v29 = i * 112;
            v30 = i * 120;
            v31 = i * 152;
            v32 = i * 296;
            v33 = i * 136 + 136;
        }
        i++;
    }
    int t66 = *(int *)((char *)this + 0x2c);
    *(unsigned char *)((char *)this + 0x48) = 1;
    if (t66 && *(unsigned char *)((char *)t66 + 0x10)) {
        if (t66 && !1) {
            this->Setup();
        }
        *(float *)((char *)this + 0x10c) = 0.0f;
        *(int *)((char *)this + 0x4c) = 0;
        *(float *)((char *)this + 0x3c) = 0.0f;
        int v34 = 0;
        while (v34 < *(int *)((char *)this + 0x44)) {
            *(int *)((char *)*(int *)((char *)this + 0x40) + v34 * 4) = 0;
            v34++;
        }
        *(int *)((char *)this + 0x38) = 0;
        *(float *)((char *)this + 0x3c) = 0.0f;
        *(unsigned char *)((char *)this + 0x49) = 1;
    }
}
#endif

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
        this->baseTime += a0;
        stopped = 0;
        Sext::FXScriptAsset *t1 = this->fxAsset;
        if (((const Sext::FXScriptAsset *)t1)->playTime > 0.0f) {
            if ((float)this->iterations * this->fxScript->fxCycleEndTime + this->baseTime > ((const Sext::FXScriptAsset *)t1)->playTime) {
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
                            unsigned long long t2 = this->pgSpawnPts[v2].asset->particleGenerator.internalUid;
                            xBase *t3 = zSceneFindObject(t2);
                            this->pgSpawnPts[v2].pgOwner = (zParticleGenerator *)t3;
                            ((VObj_1C_10_005A *)this->pgSpawnPts[v2].pgOwner)->f10();
                            *(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t3)->f10() + 0x14) + this->pgSpawnPts[v2].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)((VObj_1C_10_005A *)t3)->f10() + 0x14) + (*(int *)((char *)((VObj_1C_10_005A *)t3)->f10() + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)((VObj_1C_10_005A *)t3)->f10() + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t3)->f10() + 0x14) + this->pgSpawnPts[v2].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v2].generatorSpawnPtIdx;
                            this->pgSpawnPts[v2].generatorSpawnPtIdx = -1;
                        }
                    }
                    int v3;
                    for (v3 = 0; v3 < this->fxScript->numOGSpawnPts; v3++) {
                        if (this->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                            unsigned long long t4 = this->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                            xBase *t5 = zSceneFindObject(t4);
                            this->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t5;
                            ((VObj_1C_10_005A *)this->ogSpawnPts[v3].pgOwner)->f10();
                            *(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t5)->f10() + 0x14) + this->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)((VObj_1C_10_005A *)t5)->f10() + 0x14) + (*(int *)((char *)((VObj_1C_10_005A *)t5)->f10() + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)((VObj_1C_10_005A *)t5)->f10() + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t5)->f10() + 0x14) + this->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v3].generatorSpawnPtIdx;
                            this->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                            this->ogSpawnPts[v3].forcedAgeRate = -1.0f;
                        }
                    }
                }
                this->state = 1;
                return;
            }
        } else {
            zFXScript *t6 = this->fxScript;
            float t7 = t6->fxCycleEndTime;
            if (t7 < 0.0f) {
                if (t6->stoppables) {
                    for (i = 0; i < this->numFXEvents; i++) {
                        if (this->fxState[i].state == 2) {
                            stopped++;
                        }
                    }
                    if (stopped == t6->stoppables) {
                        if (!(t1->playTime < 0.0f) || !t6->asset->loop) {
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
                                        unsigned long long t8 = this->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                                        xBase *t9 = zSceneFindObject(t8);
                                        this->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t9;
                                        ((VObj_1C_10_005A *)this->pgSpawnPts[v5].pgOwner)->f10();
                                        *(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t9)->f10() + 0x14) + this->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)((VObj_1C_10_005A *)t9)->f10() + 0x14) + (*(int *)((char *)((VObj_1C_10_005A *)t9)->f10() + 0x18) << 2)) - 0x4);
                                        (*(int *)((char *)((VObj_1C_10_005A *)t9)->f10() + 0x18))--;
                                        *(int *)((char *)*(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t9)->f10() + 0x14) + this->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v5].generatorSpawnPtIdx;
                                        this->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
                                    }
                                }
                                int v6;
                                for (v6 = 0; v6 < this->fxScript->numOGSpawnPts; v6++) {
                                    if (this->ogSpawnPts[v6].generatorSpawnPtIdx >= 0) {
                                        unsigned long long t10 = this->ogSpawnPts[v6].asset->objectGenerator.internalUid;
                                        xBase *t11 = zSceneFindObject(t10);
                                        this->ogSpawnPts[v6].pgOwner = (zObjectGenerator *)t11;
                                        ((VObj_1C_10_005A *)this->ogSpawnPts[v6].pgOwner)->f10();
                                        *(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t11)->f10() + 0x14) + this->ogSpawnPts[v6].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)((VObj_1C_10_005A *)t11)->f10() + 0x14) + (*(int *)((char *)((VObj_1C_10_005A *)t11)->f10() + 0x18) << 2)) - 0x4);
                                        (*(int *)((char *)((VObj_1C_10_005A *)t11)->f10() + 0x18))--;
                                        *(int *)((char *)*(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t11)->f10() + 0x14) + this->ogSpawnPts[v6].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v6].generatorSpawnPtIdx;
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
            } else if (this->baseTime >= t7 && t6->stoppables) {
                int i1;
                for (i1 = 0; i1 < this->numFXEvents; i1++) {
                    if (this->fxState[i1].state == 2) {
                        stopped++;
                    }
                }
                if (stopped == t6->stoppables) {
                    if (!(t1->playTime < 0.0f) || !t6->asset->loop) {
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
                                    unsigned long long t12 = this->pgSpawnPts[v9].asset->particleGenerator.internalUid;
                                    xBase *t13 = zSceneFindObject(t12);
                                    this->pgSpawnPts[v9].pgOwner = (zParticleGenerator *)t13;
                                    ((VObj_1C_10_005A *)this->pgSpawnPts[v9].pgOwner)->f10();
                                    *(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t13)->f10() + 0x14) + this->pgSpawnPts[v9].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)((VObj_1C_10_005A *)t13)->f10() + 0x14) + (*(int *)((char *)((VObj_1C_10_005A *)t13)->f10() + 0x18) << 2)) - 0x4);
                                    (*(int *)((char *)((VObj_1C_10_005A *)t13)->f10() + 0x18))--;
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t13)->f10() + 0x14) + this->pgSpawnPts[v9].generatorSpawnPtIdx * 4) + 0x3c) = this->pgSpawnPts[v9].generatorSpawnPtIdx;
                                    this->pgSpawnPts[v9].generatorSpawnPtIdx = -1;
                                }
                            }
                            int v10;
                            for (v10 = 0; v10 < this->fxScript->numOGSpawnPts; v10++) {
                                if (this->ogSpawnPts[v10].generatorSpawnPtIdx >= 0) {
                                    unsigned long long t14 = this->ogSpawnPts[v10].asset->objectGenerator.internalUid;
                                    xBase *t15 = zSceneFindObject(t14);
                                    this->ogSpawnPts[v10].pgOwner = (zObjectGenerator *)t15;
                                    ((VObj_1C_10_005A *)this->ogSpawnPts[v10].pgOwner)->f10();
                                    *(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t15)->f10() + 0x14) + this->ogSpawnPts[v10].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)((VObj_1C_10_005A *)t15)->f10() + 0x14) + (*(int *)((char *)((VObj_1C_10_005A *)t15)->f10() + 0x18) << 2)) - 0x4);
                                    (*(int *)((char *)((VObj_1C_10_005A *)t15)->f10() + 0x18))--;
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)((VObj_1C_10_005A *)t15)->f10() + 0x14) + this->ogSpawnPts[v10].generatorSpawnPtIdx * 4) + 0x8c) = this->ogSpawnPts[v10].generatorSpawnPtIdx;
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
            unsigned int t16 = this->fxAsset->fxScriptList.data._p + v12 * 40;
            switch (this->fxState[v12].state) {
            case 0:
                if (this->baseTime >= *(float *)((char *)t16 + 0x18)) {
                    this->UpdateAttachedFX(v12);
                    this->StartFX(v12);
                }
                break;
            case 1:
                this->UpdateAttachedFX(v12);
                if (*(unsigned char *)((char *)t16 + 0x20) == 1) {
                    if (this->baseTime >= *(float *)((char *)t16 + 0x1c)) {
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
int d__ __attribute__((aligned(16))); (void)d__;
    int t2;
    int t5;
    int v2;
    int v3;
    int v1;
    int t1;
    xBase *t3;
    int t4;
    xBase *t6;
    int t7;
    v1 = 0;
    while (v1 < *(int *)((char *)this + 0x44)) {
        if (*(int *)((char *)*(int *)((char *)this + 0x40) + v1 * 4) == 1) {
            this->StopFX(v1);
        }
        v1++;
    }
    t1 = *(int *)((char *)this + 0x34);
    *(unsigned char *)((char *)this + 0x48) = 0;
    if (t1) {
        v2 = 0;
        while (v2 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38)) {
            t2 = *(int *)((char *)this + 0xb0) + v2 * 136;
            if (*(int *)((char *)t2 + 0x3c) >= 0) {
                t3 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t2 + 0x24) + 0x28));
                *(xBase **)((char *)t2 + 0x28) = t3;
                t4 = ((VObj_1C_10_005A *)t3)->f10();
                *(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t4 + 0x14) + (*(int *)((char *)t4 + 0x18) << 2)) - 0x4);
                *(int *)((char *)t4 + 0x18) = *(int *)((char *)t4 + 0x18) - 1;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t2 + 0x3c);
                *(int *)((char *)t2 + 0x3c) = -1;
            }
            v2++;
        }
        v3 = 0;
        while (v3 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c)) {
            t5 = *(int *)((char *)this + 0xb4) + v3 * 144;
            if (*(int *)((char *)t5 + 0x8c) >= 0) {
                t6 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t5 + 0x30) + 0x28));
                *(xBase **)((char *)t5 + 0x34) = t6;
                t7 = ((VObj_1C_10_005A *)t6)->f10();
                *(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t7 + 0x14) + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                *(int *)((char *)t7 + 0x18) = *(int *)((char *)t7 + 0x18) - 1;
                *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t5 + 0x8c);
                *(int *)((char *)t5 + 0x8c) = -1;
                *(float *)((char *)t5 + 0x28) = -1.0f;
            }
            v3++;
        }
    }
    *(int *)((char *)this + 0x38) = 1;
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
int d__ __attribute__((aligned(16))); (void)d__;
    xMat3x3 tmp1;
    xMat4x3 temp;
    float t16;
    float t15;
    float t14;
    Sext::FXScriptSpawnPtAsset *t1;
    unsigned long long t2;
    xBase *t3;
    Sext::FXScriptSpawnPtAsset *t4;
    int t5;
    unsigned char t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    int v2;
    float v3;
    float t12;
    float t13;
    Sext::FXScriptSpawnPtAsset *t17;
    float t18;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    float t29;
    float t30;
    Sext::FXScriptSpawnPtAsset *t31;
    t1 = this->asset;
    if (t1) {
        t2 = t1->Entity.entity.internalUid;
        if (t2 != 0) {
            if (!this->driver) {
                t3 = zSceneFindObject(t2);
                if (*(int *)((char *)t3 + 0x3c)) {
                    this->driver = (xEnt *)t3;
                    t4 = this->asset;
                    t5 = *(int *)((char *)t3 + 0x3c);
                    this->model = (xModelInstance *)t5;
                    t6 = t4->Entity.bone;
                    this->attachBone = t6;
                    xModelGetBoneMat(this->initDrvMat, *(const xModelInstance *)t5, t6);
                }
            }
            if (this->asset) {
                t7 = this->initDrvMat.right.z * this->initDrvMat.at.y - this->initDrvMat.right.y * this->initDrvMat.at.z;
                t8 = this->initDrvMat.at.x;
                t9 = this->initDrvMat.right.y * this->initDrvMat.up.z - this->initDrvMat.right.z * this->initDrvMat.up.y;
                t10 = (this->initDrvMat.up.y * this->initDrvMat.at.z - this->initDrvMat.up.z * this->initDrvMat.at.y) * this->initDrvMat.right.x + t7 * this->initDrvMat.up.x;
                this->baseTransform.transform.right.x = this->initDrvMat.up.y * this->initDrvMat.at.z - this->initDrvMat.up.z * this->initDrvMat.at.y;
                this->baseTransform.transform.right.y = t7;
                t11 = t9 * t8 + t10;
                this->baseTransform.transform.right.z = t9;
                if (t11 >= -1e-15f && t11 <= 1e-15f) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
                if (!v2) {
                    v3 = 1.0f / t11;
                } else {
                    v3 = 1.0f;
                }
                t12 = v3 * (this->initDrvMat.right.x * this->initDrvMat.at.z - this->initDrvMat.right.z * this->initDrvMat.at.x);
                t13 = v3 * (this->initDrvMat.right.z * this->initDrvMat.up.x - this->initDrvMat.right.x * this->initDrvMat.up.z);
                t14 = this->baseTransform.transform.right.x * v3;
                t15 = this->baseTransform.transform.right.y * v3;
                t16 = this->baseTransform.transform.right.z * v3;
                t17 = this->asset;
                t18 = v3 * (this->initDrvMat.up.x * this->initDrvMat.at.y - this->initDrvMat.up.y * this->initDrvMat.at.x);
                t19 = v3 * (this->initDrvMat.right.y * this->initDrvMat.at.x - this->initDrvMat.right.x * this->initDrvMat.at.y);
                t20 = this->initDrvMat.pos.x;
                t21 = this->initDrvMat.pos.y * (v3 * (this->initDrvMat.up.z * this->initDrvMat.at.x - this->initDrvMat.up.x * this->initDrvMat.at.z));
                t22 = this->initDrvMat.pos.z;
                t23 = this->initDrvMat.pos.y * t12;
                t24 = v3 * (this->initDrvMat.right.x * this->initDrvMat.up.y - this->initDrvMat.right.y * this->initDrvMat.up.x);
                t25 = this->initDrvMat.pos.y * t13;
                this->baseTransform.transform.up.x = v3 * (this->initDrvMat.up.z * this->initDrvMat.at.x - this->initDrvMat.up.x * this->initDrvMat.at.z);
                t26 = t20 * t15 + t23;
                t27 = t20 * t16 + t25;
                t28 = -(t22 * t18 + (t20 * t14 + t21));
                this->baseTransform.transform.right.x = t14;
                t29 = -(t22 * t19 + t26);
                t30 = -(t22 * t24 + t27);
                this->baseTransform.transform.right.y = t15;
                this->baseTransform.transform.right.z = t16;
                this->baseTransform.transform.up.y = t12;
                this->baseTransform.transform.up.z = t13;
                this->baseTransform.transform.at.x = t18;
                this->baseTransform.transform.at.y = t19;
                this->baseTransform.transform.at.z = t24;
                this->baseTransform.transform.pos.x = t28;
                this->baseTransform.transform.pos.y = t29;
                this->baseTransform.transform.pos.z = t30;
                xMat3x3Euler(&tmp1, (const xVec3 *)&t17->orientation);
                xMat4x3Mul((xMat4x3 *)&this->baseTransform, (const xMat4x3 *)&tmp1, (const xMat4x3 *)&this->baseTransform);
            }
        } else {
            if (this->driverPos && this->driverDPos && this->useInitialRotationPointDrive) {
                xMat3x3Euler(&temp, (const xVec3 *)&t1->orientation);
                xMat4x3Mul((xMat4x3 *)&this->baseTransform, &temp, &this->initDrvMat);
            } else {
                xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&t1->orientation);
            }
            if (this->vfxOffset) {
                this->baseTransform.transform.pos = *this->vfxOffset;
            } else {
                t31 = this->asset;
                this->baseTransform.transform.pos.x = t31->position.x;
                this->baseTransform.transform.pos.y = t31->position.y;
                this->baseTransform.transform.pos.z = t31->position.z;
            }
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

// 0x800DACA0, size 0x134, line 946
static inline void StopPG__(zParticleGeneratorSpawnPt *p) { if (p->state != 1) { p->state = 1; p->pgOwner->waitTime = 0.0f; } }
void zFXScriptSpawnPt::StopFX(int a0) {
 FXScriptResource *res = &this->fxScript->fxRes[a0];
 int t1 = this->fxScript->fxLookUp[a0];
 if (this->fxState[a0].state == 1) {
  switch (res->type) {
  case 1236271104:
   StopPG__(&this->pgSpawnPts[t1]);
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
int d__ __attribute__((aligned(16))); (void)d__;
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

#ifdef NON_MATCHING
// 0x800DBED0, size 0x57C, line 1296. Compiles, but does not match the original code.
void zFXScriptSpawnPt::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    int v2;
    int v3;
    int t9;
    int t12;
    int t2;
    int t5;
    int v6;
    int v7;
    int v1;
    int v5;
    int t1;
    xBase *t3;
    int t4;
    xBase *t6;
    int t7;
    int v4;
    int t8;
    xBase *t10;
    int t11;
    xBase *t13;
    int t14;
    int v8;
    int t15;
    int v9;
    if (a1 != 0x389e01c0 && a1 != 0xa8b93047) {
        if (a1 != 0x15a4af) {
            if (a1 != 0x78c3044d) {
                if (a1 != 0x4ea7ffd7) {
                    if (a1 == 0xb3550f2) {
                        v1 = 0;
                        while (v1 < *(int *)((char *)this + 0x44)) {
                            if (*(int *)((char *)*(int *)((char *)this + 0x40) + v1 * 4) == 1) {
                                this->StopFX(v1);
                            }
                            v1++;
                        }
                        t1 = *(int *)((char *)this + 0x34);
                        *(unsigned char *)((char *)this + 0x48) = 0;
                        if (t1) {
                            v2 = 0;
                            while (v2 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38)) {
                                t2 = *(int *)((char *)this + 0xb0) + v2 * 136;
                                if (*(int *)((char *)t2 + 0x3c) >= 0) {
                                    t3 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t2 + 0x24) + 0x28));
                                    *(xBase **)((char *)t2 + 0x28) = t3;
                                    t4 = ((VObj_1C_10_005A *)t3)->f10();
                                    *(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t4 + 0x14) + (*(int *)((char *)t4 + 0x18) << 2)) - 0x4);
                                    *(int *)((char *)t4 + 0x18) = *(int *)((char *)t4 + 0x18) - 1;
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x14) + *(int *)((char *)t2 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t2 + 0x3c);
                                    *(int *)((char *)t2 + 0x3c) = -1;
                                }
                                v2++;
                            }
                            v3 = 0;
                            while (v3 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c)) {
                                t5 = *(int *)((char *)this + 0xb4) + v3 * 144;
                                if (*(int *)((char *)t5 + 0x8c) >= 0) {
                                    t6 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t5 + 0x30) + 0x28));
                                    *(xBase **)((char *)t5 + 0x34) = t6;
                                    t7 = ((VObj_1C_10_005A *)t6)->f10();
                                    *(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t7 + 0x14) + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                                    *(int *)((char *)t7 + 0x18) = *(int *)((char *)t7 + 0x18) - 1;
                                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + *(int *)((char *)t5 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t5 + 0x8c);
                                    *(int *)((char *)t5 + 0x8c) = -1;
                                    *(float *)((char *)t5 + 0x28) = -1.0f;
                                }
                                v3++;
                            }
                        }
                        *(int *)((char *)this + 0x38) = 1;
                    }
                } else {
                    *(int *)((char *)this + 0x54) = 0;
                    *(int *)((char *)this + 0x58) = 0;
                }
            } else {
                *(xBase **)((char *)this + 0x54) = a0;
                *(int *)((char *)this + 0x64) = *(unsigned char *)((char *)*(int *)((char *)this + 0x2c) + 0x4c);
                *(int *)((char *)this + 0x58) = *(int *)((char *)a0 + 0x3c);
            }
        } else {
            if (*(int *)((char *)this + 0x2c) && !*(unsigned char *)((char *)this + 0x48)) {
                this->Setup();
            }
            *(float *)((char *)this + 0x10c) = 0.0f;
            *(int *)((char *)this + 0x4c) = 0;
            *(float *)((char *)this + 0x3c) = 0.0f;
            v4 = 0;
            while (v4 < *(int *)((char *)this + 0x44)) {
                *(int *)((char *)*(int *)((char *)this + 0x40) + v4 * 4) = 0;
                v4++;
            }
            *(int *)((char *)this + 0x38) = 0;
            *(float *)((char *)this + 0x3c) = 0.0f;
            *(unsigned char *)((char *)this + 0x49) = 1;
        }
    } else {
        v5 = 0;
        while (v5 < *(int *)((char *)this + 0x44)) {
            if (*(int *)((char *)*(int *)((char *)this + 0x40) + v5 * 4) == 1) {
                this->StopFX(v5);
            }
            v5++;
        }
        t8 = *(int *)((char *)this + 0x34);
        *(unsigned char *)((char *)this + 0x48) = 0;
        if (t8) {
            v6 = 0;
            while (v6 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x38)) {
                t9 = *(int *)((char *)this + 0xb0) + v6 * 136;
                if (*(int *)((char *)t9 + 0x3c) >= 0) {
                    t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x24) + 0x28));
                    *(xBase **)((char *)t9 + 0x28) = t10;
                    t11 = ((VObj_1C_10_005A *)t10)->f10();
                    *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t11 + 0x18) = *(int *)((char *)t11 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t9 + 0x3c);
                    *(int *)((char *)t9 + 0x3c) = -1;
                }
                v6++;
            }
            v7 = 0;
            while (v7 < *(int *)((char *)*(int *)((char *)this + 0x34) + 0x3c)) {
                t12 = *(int *)((char *)this + 0xb4) + v7 * 144;
                if (*(int *)((char *)t12 + 0x8c) >= 0) {
                    t13 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t12 + 0x30) + 0x28));
                    *(xBase **)((char *)t12 + 0x34) = t13;
                    t14 = ((VObj_1C_10_005A *)t13)->f10();
                    *(int *)((char *)*(int *)((char *)t14 + 0x14) + *(int *)((char *)t12 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t14 + 0x14) + (*(int *)((char *)t14 + 0x18) << 2)) - 0x4);
                    *(int *)((char *)t14 + 0x18) = *(int *)((char *)t14 + 0x18) - 1;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t14 + 0x14) + *(int *)((char *)t12 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t12 + 0x8c);
                    *(int *)((char *)t12 + 0x8c) = -1;
                    *(float *)((char *)t12 + 0x28) = -1.0f;
                }
                v7++;
            }
        }
        *(int *)((char *)this + 0x38) = 1;
        *(float *)((char *)this + 0x10c) = 0.0f;
        *(int *)((char *)this + 0x4c) = 0;
        *(float *)((char *)this + 0x3c) = 0.0f;
        v8 = 0;
        while (v8 < *(int *)((char *)this + 0x44)) {
            *(int *)((char *)*(int *)((char *)this + 0x40) + v8 * 4) = 0;
            v8++;
        }
        t15 = *(int *)((char *)this + 0x2c);
        *(int *)((char *)this + 0x38) = 1;
        *(float *)((char *)this + 0x3c) = 0.0f;
        if (t15 && *(unsigned char *)((char *)t15 + 0x10)) {
            if (t15 && !*(unsigned char *)((char *)this + 0x48)) {
                this->Setup();
            }
            *(float *)((char *)this + 0x10c) = 0.0f;
            *(int *)((char *)this + 0x4c) = 0;
            *(float *)((char *)this + 0x3c) = 0.0f;
            v9 = 0;
            while (v9 < *(int *)((char *)this + 0x44)) {
                *(int *)((char *)*(int *)((char *)this + 0x40) + v9 * 4) = 0;
                v9++;
            }
            *(int *)((char *)this + 0x38) = 0;
            *(float *)((char *)this + 0x3c) = 0.0f;
            *(unsigned char *)((char *)this + 0x49) = 1;
        }
    }
}
#endif
