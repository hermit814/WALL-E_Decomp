// 0x800DE9C0, size 0x10, line 17
void World::_OGGustEntity::Deactivate() {
    this->Destroy();
}

// 0x800DE9D0, size 0x50, line 17
void World::_OGGustEntity::Destroy() {
    this->~_OGGustEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800DEA80, size 0x8, line 17
void World::_OGGustSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800DEA90, size 0x4C, line 17
World::EntityStub *World::_OGGustSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800DEAE0, size 0x18, line 17
void World::_OGGustSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800DEB00, size 0x64, line 17
World::Entity *World::_OGGustSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World13_OGGustEntity;
        *(int *)t1 = 0x49a60000;
    }
    return (World::Entity *)t1;
}

// 0x800DEBB0, size 0x1C, line 22
namespace {
void GustEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_8_7B53 *)a1)->f8(a0);
}
}

// 0x800DEBD0, size 0x50, line 35
void zGust::Init(Sext::zGustAsset *asset) {
    xBaseInit(this, asset);
    this->eventFunc = GustEventWrapper;
    this->asset = asset;
    this->linkArray = &asset->EventLinksNew;
}

#ifdef NON_MATCHING
// 0x800DEC20, size 0x174, line 52. Compiles, but does not match the original code.
void zGust::Setup() {
    xBaseSetup(this);
    this->strength = this->asset->Strength;
    this->numGusts = this->asset->NumberOfGusts;
    float t1 = (float)this->asset->EmissionsPerSecond;
    this->emissionsPerSecond = t1;
    this->secondsPerEmission = 1.0f / t1;
    this->boundingVolume = (zPolygonalVolume *)zSceneFindObject(this->asset->BoundsID.internalUid);
    unsigned long long t2 = this->asset->FXBoundsID.internalUid;
    if (!(t2 != 0)) {
        this->fxBoundingVolume = 0;
    } else {
        this->fxBoundingVolume = (zPolygonalVolume *)zSceneFindObject(t2);
    }
    this->direction = (zDirection *)zSceneFindObject(this->asset->DirID.internalUid);
    if ((int)this->asset->FXIDs.count) {
        this->fxScripts = (zFXScript **)Memory::AllocGlobalHeap(this->asset->FXIDs.count << 4, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)123, false);
    } else {
        this->fxScripts = 0;
    }
    unsigned int i = 0;
    int v1;
    while (i < this->asset->FXIDs.count) {
        zFXScript **t3 = this->fxScripts;
        xBase *v2 = zSceneFindObject(*(unsigned long long *)((char *)this->asset->FXIDs.data._p + i * 8));
        i++;
        t3[i] = (zFXScript *)v2;
        v1 = (int)t3;
    }
    this->Reset();
    this->ConfigureVoxels();
}
#endif

// 0x800DEDA0, size 0x104, line 94
void zGust::Reset() {
    float t4;
    float t2;
    zDirection *t1;
    zDirection *t3;
    zDirection *t5;
    xBaseReset(this, this->asset);
    this->boundingVolume->Reset();
    if (this->fxBoundingVolume) {
        this->fxBoundingVolume->Reset();
    }
    this->direction->Reset();
    this->isOn = true;
    t1 = this->direction;
    this->timePassed = 0.0f;
    this->nextGustSpawnIndex = 0;
    t2 = t1->GetRoll();
    t3 = this->direction;
    t4 = t3->GetPitch();
    t5 = this->direction;
    xMat3x3Euler(&this->mat, t5->GetYaw(), t4, t2);
}

#ifdef NON_MATCHING
// 0x800DEEB0, size 0x62C, line 111. Compiles, but does not match the original code.
static inline void Update_l1(unsigned int t20) {
    if (*(int *)((char *)t20 + 0x2c) && !*(unsigned char *)((char *)t20 + 0x48)) {
        ((zFXScriptSpawnPt *)t20)->Setup();
    }
    *(float *)((char *)t20 + 0x10c) = 0.0f;
    *(int *)((char *)t20 + 0x4c) = 0;
    *(float *)((char *)t20 + 0x3c) = 0.0f;
    int v6;
    for (v6 = 0; v6 < *(int *)((char *)t20 + 0x44); v6++) {
        *(int *)((char *)*(int *)((char *)t20 + 0x40) + v6 * 4) = 0;
    }
    *(int *)((char *)t20 + 0x38) = 0;
    *(float *)((char *)t20 + 0x3c) = 0.0f;
    *(unsigned char *)((char *)t20 + 0x49) = 1;
}
void zGust::Update(float a0) {
    if (this->isOn && this->fxScripts) {
        float t1 = this->timePassed;
        this->timePassed += a0;
        if (this->timePassed * this->emissionsPerSecond >= 1.0f) {
            zFXScriptSpawnPtMgr *t2 = fxScriptSpawnPtMgr;
            int t3 = *(int *)((char *)t2 + 0x1180c);
            int t4 = *(int *)((char *)t2 + 0x11808);
            int t5 = (t4 + t3) % 256;
            if (t3 >= 256) {
                *(int *)((char *)t2 + 0x11808) = (t4 + 1) % 256;
            } else {
                (*(int *)((char *)t2 + 0x1180c))++;
            }
            *(int *)((char *)(&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540] + 0x110) = 0;
            unsigned int t6 = (&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540];
            if (!*(int *)((char *)t6 + 0x38)) {
                int v1;
                for (v1 = 0; v1 < *(int *)((char *)t6 + 0x44); v1++) {
                    if (*(int *)((char *)*(int *)((char *)t6 + 0x40) + v1 * 4) == 1) {
                        ((zFXScriptSpawnPt *)t6)->StopFX(v1);
                    }
                }
                *(unsigned char *)((char *)t6 + 0x48) = 0;
                if (*(int *)((char *)t6 + 0x34)) {
                    int v2;
                    for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t6 + 0x34) + 0x38); v2++) {
                        int t7 = *(int *)((char *)t6 + 0xb0) + v2 * 136;
                        if (*(int *)((char *)t7 + 0x3c) >= 0) {
                            xBase *t8 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t7 + 0x24) + 0x28));
                            *(xBase **)((char *)t7 + 0x28) = t8;
                            int t9 = ((VObj_1C_10_005A *)t8)->f10();
                            *(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t9 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t7 + 0x3c);
                            *(int *)((char *)t7 + 0x3c) = -1;
                        }
                    }
                    int v3;
                    for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t6 + 0x34) + 0x3c); v3++) {
                        int t10 = *(int *)((char *)t6 + 0xb4) + v3 * 144;
                        if (*(int *)((char *)t10 + 0x8c) >= 0) {
                            xBase *t11 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t10 + 0x30) + 0x28));
                            *(xBase **)((char *)t10 + 0x34) = t11;
                            int t12 = ((VObj_1C_10_005A *)t11)->f10();
                            *(int *)((char *)*(int *)((char *)t12 + 0x14) + *(int *)((char *)t10 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t12 + 0x14) + (*(int *)((char *)t12 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t12 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t12 + 0x14) + *(int *)((char *)t10 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t10 + 0x8c);
                            *(int *)((char *)t10 + 0x8c) = -1;
                            *(float *)((char *)t10 + 0x28) = -1.0f;
                        }
                    }
                }
                *(int *)((char *)t6 + 0x38) = 1;
                unsigned int t13 = (&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540];
                *(unsigned char *)((char *)t13 + 0x48) = 0;
                if (*(int *)((char *)t13 + 0x34)) {
                    int v4;
                    for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t13 + 0x34) + 0x38); v4++) {
                        int t14 = *(int *)((char *)t13 + 0xb0) + v4 * 136;
                        if (*(int *)((char *)t14 + 0x3c) >= 0) {
                            xBase *t15 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t14 + 0x24) + 0x28));
                            *(xBase **)((char *)t14 + 0x28) = t15;
                            int t16 = ((VObj_1C_10_005A *)t15)->f10();
                            *(int *)((char *)*(int *)((char *)t16 + 0x14) + *(int *)((char *)t14 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t16 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + *(int *)((char *)t14 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t14 + 0x3c);
                            *(int *)((char *)t14 + 0x3c) = -1;
                        }
                    }
                    int v5;
                    for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t13 + 0x34) + 0x3c); v5++) {
                        int t17 = *(int *)((char *)t13 + 0xb4) + v5 * 144;
                        if (*(int *)((char *)t17 + 0x8c) >= 0) {
                            xBase *t18 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t17 + 0x30) + 0x28));
                            *(xBase **)((char *)t17 + 0x34) = t18;
                            int t19 = ((VObj_1C_10_005A *)t18)->f10();
                            *(int *)((char *)*(int *)((char *)t19 + 0x14) + *(int *)((char *)t17 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t19 + 0x14) + (*(int *)((char *)t19 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t19 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t19 + 0x14) + *(int *)((char *)t17 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t17 + 0x8c);
                            *(int *)((char *)t17 + 0x8c) = -1;
                            *(float *)((char *)t17 + 0x28) = -1.0f;
                        }
                    }
                }
            }
            *(int *)((char *)(&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540] + 0x38) = 1;
            unsigned int t20 = (&(&t2->slotsStorage[234].spawnPt.baseType)[t5])[1540];
            if ((int)t20) {
                unsigned int t21 = this->asset->FXIDs.count;
                if (*(int *)((char *)this->fxScripts + ((t21 * (unsigned short)xrand_GenRandInt32() >> 14) & 0x3fffc))) {
                    ((zFXScriptSpawnPt *)t20)->PoolInit((zFXScript *)*(int *)((char *)this->fxScripts + ((t21 * (unsigned short)xrand_GenRandInt32() >> 14) & 0x3fffc)), true);
                    xVec3 randPos;
                    float t22 = this->gustVoxelHalfDimension.z * xrand_RandomBipolarUnitFloat() + this->gustsAt[this->nextGustSpawnIndex].z;
                    float t23 = this->gustVoxelHalfDimension.y * xrand_RandomBipolarUnitFloat() + this->gustsAt[this->nextGustSpawnIndex].y;
                    float t24 = this->gustsAt[this->nextGustSpawnIndex].x;
                    randPos.y = t23;
                    float t25 = this->gustVoxelHalfDimension.x * xrand_RandomBipolarUnitFloat() + t24;
                    randPos.z = t22;
                    ((xVec3 *)(t20 + 248))->assign(t25, t23, t22);
                    randPos.x = t25;
                    float t26 = *(int *)((char *)this + 0x48);
                    *(int *)((char *)t20 + 0xc8) = *(int *)((char *)this + 0x44);
                    *(int *)((char *)t20 + 0xcc) = t26;
                    *(int *)((char *)t20 + 0xd0) = *(int *)((char *)this + 0x4c);
                    *(int *)((char *)t20 + 0xd4) = this->mat.flags;
                    float t27 = *(int *)((char *)this + 0x58);
                    *(int *)((char *)t20 + 0xd8) = *(int *)((char *)this + 0x54);
                    *(int *)((char *)t20 + 0xdc) = t27;
                    *(int *)((char *)t20 + 0xe0) = *(int *)((char *)this + 0x5c);
                    *(int *)((char *)t20 + 0xe4) = this->mat.pad1;
                    float t28 = *(int *)((char *)this + 0x68);
                    *(int *)((char *)t20 + 0xe8) = *(int *)((char *)this + 0x64);
                    *(int *)((char *)t20 + 0xec) = t28;
                    *(int *)((char *)t20 + 0xf0) = *(int *)((char *)this + 0x6c);
                    *(int *)((char *)t20 + 0xf4) = this->mat.pad2;
                    *(unsigned char *)((char *)t20 + 0x4b) = 1;
                    ((zFXScriptSpawnPt *)t20)->Setup();
                    Update_l1(t20);
                }
                this->timePassed -= this->secondsPerEmission;
                this->nextGustSpawnIndex++;
                while (this->nextGustSpawnIndex >= this->numGustEffects) {
                    this->nextGustSpawnIndex -= this->numGustEffects;
                }
            }
        }
    }
}
#endif

// 0x800DF4E0, size 0x4, line 205
void zGust::Render() {
}

// 0x800DF4F0, size 0x5C, line 209
void zGust::SceneExit() {
    DeleteArray((Memory::GlobalHeapEnum)0, this->fxScripts, 1);
    DeleteArray((Memory::GlobalHeapEnum)0, this->gustsAt, 1);
}

// 0x800DF550, size 0x80, line 221
void zGust::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0xd576ca21:
        this->Update(0.0f);
        return;
    case 10427:
        this->isOn = true;
        return;
    case 0x14d3df:
        this->isOn = false;
        return;
    case 0xa8b93047:
    case 0x389e01c0:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}

#ifdef NON_MATCHING
// 0x800DF5D0, size 0x61C, line 251. Compiles, but does not match the original code.
void zGust::ConfigureVoxels() {
    zPolygonalVolume *t1 = this->fxBoundingVolume;
    zPolygonalVolume *volume;
    if (t1) {
        volume = t1;
    } else {
        volume = this->boundingVolume;
    }
    xVec3 lower = volume->lower;
    xVec3 upper = volume->upper;
    float dx = lower.x - upper.x;
    float t2 = upper.x - lower.x;
    dx = dx > t2 ? dx : t2;
    float t3 = upper.y - lower.y;
    float dy = lower.y - upper.y;
    dy = dy > t3 ? dy : t3;
    float t4 = upper.z - lower.z;
    float dz = lower.z - upper.z;
    dz = dz > t4 ? dz : t4;
    float v1 = lower.x;
    float minX = upper.x;
    v1 = v1 < minX ? v1 : minX;
    float minY = upper.y;
    float v2 = lower.y;
    v2 = v2 < minY ? v2 : minY;
    float minZ = upper.z;
    float v3 = lower.z;
    v3 = v3 < minZ ? v3 : minZ;
    float maxDimension;
    if (dy > dz) {
        maxDimension = dy;
    } else {
        maxDimension = dz;
    }
    float v4;
    if (dx > maxDimension) {
        v4 = dx;
    } else if (dy > dz) {
        v4 = dy;
    } else {
        v4 = dz;
    }
    float normalizedDX = dx / v4;
    float normalizedDY = dy / v4;
    float normalizedDZ = dz / v4;
    float t5 = dz * (dx * dy) / (float)this->numGusts;
    float dimensionOfCubicVoxel = (float)pow(t5, 0.3333333432674408);
    bool breakflag = false;
    xVec3 center;
    int i = 0;
    unsigned int count;
    int numXVoxels;
    int numYVoxels;
    int j;
    int k;
    int l;
    int j_2;
    int k_2;
    int l_2;
    float v11;
    float v12;
    float v13;
    float v5;
    float v6;
    float v7;
    float v8;
    float v9;
    float v10;
    int v14;
    int v15;
    int v16;
    int v17;
    char *v18;
    for (; i < 200; i++) {
        count = 0;
        if ((float)i * normalizedDX + dx / dimensionOfCubicVoxel > 1.0f) {
            v5 = dx / dimensionOfCubicVoxel;
            v6 = dy / dimensionOfCubicVoxel;
            v7 = dz / dimensionOfCubicVoxel;
            dimensionOfCubicVoxel = (float)i * normalizedDX + dx / dimensionOfCubicVoxel;
            v11 = v6;
            v12 = v7;
            v13 = v5;
        } else {
            v8 = dx / dimensionOfCubicVoxel;
            v9 = dy / dimensionOfCubicVoxel;
            v10 = dz / dimensionOfCubicVoxel;
            dimensionOfCubicVoxel = 1.0f;
            v11 = v9;
            v12 = v10;
            v13 = v8;
        }
        if ((float)i * normalizedDY + v11 > 1.0f) {
            v14 = (int)dimensionOfCubicVoxel;
            dimensionOfCubicVoxel = (float)i * normalizedDY + v11;
            numXVoxels = v14;
        } else {
            v15 = (int)dimensionOfCubicVoxel;
            dimensionOfCubicVoxel = 1.0f;
            numXVoxels = v15;
        }
        if ((float)i * normalizedDZ + v12 > 1.0f) {
            v16 = (int)dimensionOfCubicVoxel;
            dimensionOfCubicVoxel = (float)i * normalizedDZ + v12;
            numYVoxels = v16;
        } else {
            v17 = (int)dimensionOfCubicVoxel;
            dimensionOfCubicVoxel = 1.0f;
            numYVoxels = v17;
        }
        j = 0;
        for (; j <= numXVoxels; j++) {
            k = 0;
            for (; k <= numYVoxels; k++) {
                l = 0;
                for (; l <= (int)dimensionOfCubicVoxel; l++) {
                    center.x = v1 + dx * (0.5f + (float)j) / (float)numXVoxels;
                    center.y = v2 + dy * (0.5f + (float)k) / (float)numYVoxels;
                    center.z = v3 + dz * (0.5f + (float)l) / (float)(int)dimensionOfCubicVoxel;
                    if (volume->IsPointInVolume(&center)) {
                        count++;
                        if (count >= this->numGusts) {
                            this->gustVoxelHalfDimension.x = 0.5f * dx / (float)numXVoxels;
                            this->gustVoxelHalfDimension.y = 0.5f * dy / (float)numYVoxels;
                            this->gustVoxelHalfDimension.z = 0.5f * dz / (float)(int)dimensionOfCubicVoxel;
                            breakflag = true;
                        }
                    }
                }
            }
        }
        if (breakflag) {
            this->numGustEffects = count;
            this->gustsAt = (xVec3 *)Memory::AllocGlobalHeap(count * 144, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)123, false);
            j_2 = 0;
            breakflag = false;
            for (; j_2 <= numXVoxels; j_2++) {
                k_2 = 0;
                for (; k_2 <= numYVoxels; k_2++) {
                    l_2 = 0;
                    for (; l_2 <= (int)dimensionOfCubicVoxel; l_2++) {
                        center.x = v1 + dx * (0.5f + (float)j_2) / (float)numXVoxels;
                        center.y = v2 + dy * (0.5f + (float)k_2) / (float)numYVoxels;
                        center.z = v3 + dz * (0.5f + (float)l_2) / (float)(int)dimensionOfCubicVoxel;
                        if (volume->IsPointInVolume(&center)) {
                            *(float *)((char *)this->gustsAt + breakflag) = center.x;
                            v18 = ((char *)this->gustsAt + breakflag);
                            breakflag += 12;
                            *(float *)((char *)v18 + 0x4) = center.y;
                            *(float *)((char *)v18 + 0x8) = center.z;
                        }
                    }
                }
            }
            break;
        }
    }
}
#endif

// 0x800DFBF0, size 0x24, line 337
void zGustInit(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__5zGust;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x800DFC20, size 0xA8, line 343
void zGustUpdate(float dt) {
    if (sGustTypeIndex < 0) {
        sGustTypeIndex = GetAssetTypeIndex(0x49a60000);
    }
    zGust *current = (zGust *)globals.sceneCur->baseList[sGustTypeIndex];
    zGust *last = &current[globals.sceneCur->baseCount[sGustTypeIndex]];
    while (current < last) {
        current->Update(dt);
        current = (zGust *)((char *)current + 0x98);
    }
}

#ifdef NON_MATCHING
// 0x800DFCD0, size 0x144, line 358. Compiles, but does not match the original code.
void zGustAccumulate(xEnt *ent, xVec3 *vec, float dt) {
    vec->x = 0.0f;
    vec->y = 0.0f;
    vec->z = 0.0f;
    zGust *current = (zGust *)globals.sceneCur->baseList[sGustTypeIndex];
    zGust *last = &current[globals.sceneCur->baseCount[sGustTypeIndex]];
    while (current < last) {
        int v1 = 0;
        if (current->isOn && current->baseFlags & 1) {
            v1 = 1;
        }
        if (v1) {
            if (current->boundingVolume->IsPointInVolume(&ent->frame->mat.pos)) {
                float t1 = current->mat.at.y * (dt * current->strength);
                float t2 = current->mat.at.z * (dt * current->strength);
                xVec3 gustVec;
                gustVec.x = current->mat.at.x * (dt * current->strength);
                gustVec.y = t1;
                gustVec.z = t2;
                float t3 = vec->x + current->mat.at.x * (dt * current->strength);
                vec->x = t3;
                vec->y += t1;
                vec->z += t2;
            }
        }
        current = (zGust *)((char *)current + 0x98);
    }
}
#endif

// 0x800DFE20, size 0x7C, line 387
void zGustSceneExit() {
    int tidx = GetAssetTypeIndex(0x49a60000);
    zGust *current = (zGust *)globals.sceneCur->baseList[tidx];
    zGust *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        current->SceneExit();
        current = (zGust *)((char *)current + 0x98);
    }
}
