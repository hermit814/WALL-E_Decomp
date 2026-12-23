// 0x800E8B00, size 0x10, line 13
void World::_OGLocatorEntity::Deactivate() {
    this->Destroy();
}

// 0x800E8B10, size 0x50, line 13
void World::_OGLocatorEntity::Destroy() {
    this->~_OGLocatorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E8BC0, size 0x8, line 13
void World::_OGLocatorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E8BD0, size 0x4C, line 13
World::EntityStub *World::_OGLocatorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E8C20, size 0x18, line 13
void World::_OGLocatorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E8C40, size 0x64, line 13
World::Entity *World::_OGLocatorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16_OGLocatorEntity;
        *(int *)t1 = 0x49d70000;
    }
    return (World::Entity *)t1;
}

// 0x800E8CF0, size 0x80, line 16
void zLocators_Update(float dt) {
    int tidx = GetAssetTypeIndex(0x49d70000);
    zLocator *current = (zLocator *)globals.sceneCur->baseList[tidx];
    zLocator *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        current->Update(dt);
        current = (zLocator *)((char *)current + 0x98);
    }
}

// 0x800E8D70, size 0x4, line 30
void LocatorEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x800E8D80, size 0x60, line 45
void zLocator::Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__8zLocator;
        *(void **)((char *)a0 + 0x28) = a1;
        *(int *)((char *)a0 + 0x34) = 0;
        *(int *)((char *)a0 + 0x90) = 0;
        *(unsigned char *)((char *)a0 + 0x95) = 0;
        xBaseInit((xBase *)a0, (const xBaseAsset *)a1);
        *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)a0 + 0x18) = LocatorEventWrapper;
    }
}

#ifdef NON_MATCHING
// 0x800E8DE0, size 0x240, line 60. Compiles, but does not match the original code.
void zLocator::GetBoneMat(World::ModelInstanceArticle *a0, unsigned long a1) {
    xMat4x3 root_mat;
    root_mat.right.x = a0->model.rootTransform.v[0].data.x;
    root_mat.right.y = a0->model.rootTransform.v[1].data.x;
    root_mat.right.z = a0->model.rootTransform.v[2].data.x;
    root_mat.up.x = a0->model.rootTransform.v[0].data.y;
    root_mat.up.y = a0->model.rootTransform.v[1].data.y;
    root_mat.up.z = a0->model.rootTransform.v[2].data.y;
    root_mat.at.x = a0->model.rootTransform.v[0].data.z;
    root_mat.at.y = a0->model.rootTransform.v[1].data.z;
    root_mat.at.z = a0->model.rootTransform.v[2].data.z;
    root_mat.pos.x = a0->model.rootTransform.v[0].data.w;
    root_mat.pos.y = a0->model.rootTransform.v[1].data.w;
    root_mat.pos.z = a0->model.rootTransform.v[2].data.w;
    Math::Matrix43 *t1 = a0->model.joints->data;
    Graphics::Skeleton::SkinCluster *t2 = a0->protoEnt->skelBlob->skel.skins;
    if (t2 && t2->jointCount < a1) {
        *(int *)((char *)this + 0x3c) = *(int *)((char *)a0 + 0x2c);
        *(int *)((char *)this + 0x38) = *(int *)((char *)a0 + 0x28);
        *(int *)((char *)this + 0x40) = *(int *)((char *)a0 + 0x30);
        this->mat.flags = *(int *)((char *)a0 + 0x34);
        *(int *)((char *)this + 0x4c) = *(int *)((char *)a0 + 0x3c);
        *(int *)((char *)this + 0x48) = *(int *)((char *)a0 + 0x38);
        *(int *)((char *)this + 0x50) = *(int *)((char *)a0 + 0x40);
        this->mat.pad1 = *(int *)((char *)a0 + 0x44);
        *(int *)((char *)this + 0x5c) = *(int *)((char *)a0 + 0x4c);
        *(int *)((char *)this + 0x58) = *(int *)((char *)a0 + 0x48);
        *(int *)((char *)this + 0x60) = *(int *)((char *)a0 + 0x50);
        this->mat.pad2 = *(int *)((char *)a0 + 0x54);
        *(int *)((char *)this + 0x6c) = (int)a0->model.geoms;
        *(int *)((char *)this + 0x68) = (int)a0->model.modelProto;
        *(int *)((char *)this + 0x70) = (int)a0->model.renderables;
        this->mat.pad3 = (unsigned int)a0->model.childTransforms;
        return;
    }
    Math::Matrix43 m;
    *(int *)((char *)&m + 0x4) = *(int *)((char *)&t2->invBindMat[a1] + 0x4);
    *((int *)&m) = *(int *)&t2->invBindMat[a1];
    *(int *)((char *)&m + 0xc) = *(int *)((char *)&t2->invBindMat[a1] + 0xc);
    *(int *)((char *)&m + 0x8) = *(int *)((char *)&t2->invBindMat[a1] + 0x8);
    m.v[1] = t2->invBindMat[a1].v[1];
    m.v[2] = t2->invBindMat[a1].v[2];
    Math::Invert(m, m, (Math::HintInvertibleEnum)0);
    PSMTXConcat(&t1[a1], &m, &m);
    this->mat.right.x = m.v[0].data.x;
    this->mat.right.y = m.v[1].data.x;
    this->mat.right.z = m.v[2].data.x;
    this->mat.up.x = m.v[0].data.y;
    this->mat.up.y = m.v[1].data.y;
    this->mat.up.z = m.v[2].data.y;
    this->mat.at.x = m.v[0].data.z;
    this->mat.at.y = m.v[1].data.z;
    this->mat.at.z = m.v[2].data.z;
    this->mat.pos.x = m.v[0].data.w;
    this->mat.pos.y = m.v[1].data.w;
    this->mat.pos.z = m.v[2].data.w;
    xMat3x3Mul(&this->mat, &this->mat, &root_mat);
}
#endif

#ifdef NON_MATCHING
// 0x800E9020, size 0x694, line 88. Compiles, but does not match the original code.
void zLocator::Update(float a0) {
    if (this->active) {
        this->currentTimer += a0;
        Math::Matrix43 *t1 = this->mMat;
        if (t1 && this->spawnPt) {
            this->oldPos = this->mat.pos;
            if (this->hasSkeleton) {
                this->GetBoneMat(this->modelArticle, this->asset->bone);
            } else {
                this->mat.right.x = t1->v[0].data.x;
                this->mat.right.y = t1->v[1].data.x;
                this->mat.right.z = t1->v[2].data.x;
                this->mat.up.x = t1->v[0].data.y;
                this->mat.up.y = t1->v[1].data.y;
                this->mat.up.z = t1->v[2].data.y;
                this->mat.at.x = t1->v[0].data.z;
                this->mat.at.y = t1->v[1].data.z;
                this->mat.at.z = t1->v[2].data.z;
                this->mat.pos.x = t1->v[0].data.w;
                this->mat.pos.y = t1->v[1].data.w;
                this->mat.pos.z = t1->v[2].data.w;
            }
            if ((this->asset->orientation.yaw > 0.0f || this->asset->orientation.pitch > 0.0f) || this->asset->orientation.roll > 0.0f) {
                xMat3x3Euler(&this->mat, (const xVec3 *)&this->asset->orientation);
            }
            float t2 = this->mat.pos.x;
            float t3 = t2 + this->asset->offset.x;
            this->mat.pos.x = t3;
            this->mat.pos.y += this->asset->offset.y;
            this->mat.pos.z += this->asset->offset.z;
            zFXScriptSpawnPt *t4 = this->spawnPt;
            t4->baseTransform.transform.pos.x = t3;
            t4->baseTransform.transform.pos.y = this->mat.pos.y;
            t4->baseTransform.transform.pos.z = this->mat.pos.z;
            zFXScriptSpawnPt *t5 = this->spawnPt;
            t5->baseTransform.transform.right = this->mat.right;
            t5->baseTransform.transform.flags = this->mat.flags;
            t5->baseTransform.transform.up = this->mat.up;
            t5->baseTransform.transform.pad1 = this->mat.pad1;
            t5->baseTransform.transform.at = this->mat.at;
            t5->baseTransform.transform.pad2 = this->mat.pad2;
            t5->useInitialRotationPointDrive = true;
            this->dPos.x = this->mat.pos.x - this->oldPos.x;
            this->dPos.y = this->mat.pos.y - this->oldPos.y;
            this->dPos.z = this->mat.pos.z - this->oldPos.z;
        }
        if (this->asset->startTime.count > ((const zLocator *)this)->currentTimeRange) {
            float startTime = *(float *)((char *)this->asset->startTime.data._p + ((const zLocator *)this)->currentTimeRange * 4) / 30.0f;
            float stopTime = *(float *)((char *)this->asset->stopTime.data._p + ((const zLocator *)this)->currentTimeRange * 4) / 30.0f;
            if (startTime < this->currentTimer && this->currentTimer < stopTime) {
                if (!this->spawnPt || (int)this->spawnPt->state) {
                    this->SetupVFX();
                    if (this->spawnPtAsset) {
                        zFXScriptSpawnPt *t6 = this->spawnPt;
                        if (t6->asset && !t6->setupRan) {
                            t6->Setup();
                        }
                        t6->baseTransform.dPosScale = 0.0f;
                        t6->iterations = 0;
                        t6->baseTime = 0.0f;
                        int v1;
                        for (v1 = 0; v1 < t6->numFXEvents; v1++) {
                            t6->fxState[v1].state = 0;
                        }
                        t6->state = 0;
                        t6->baseTime = 0.0f;
                        t6->hasRan = true;
                    }
                }
            } else if (startTime < stopTime) {
                zFXScriptSpawnPt *t7 = this->spawnPt;
                if (t7 && !(int)t7->state) {
                    this->currentTimeRange++;
                    int v2;
                    for (v2 = 0; v2 < t7->numFXEvents; v2++) {
                        if (t7->fxState[v2].state == 1) {
                            t7->StopFX(v2);
                        }
                    }
                    t7->setupRan = false;
                    if (t7->fxScript) {
                        int v3;
                        for (v3 = 0; v3 < t7->fxScript->numPGSpawnPts; v3++) {
                            if (t7->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                                unsigned long long t8 = t7->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                                xBase *t9 = zSceneFindObject(t8);
                                t7->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t9;
                                int t10 = ((VObj_1C_10_005A *)t9)->f10();
                                *(int *)((char *)*(int *)((char *)t10 + 0x14) + t7->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t10 + 0x14) + (*(int *)((char *)t10 + 0x18) << 2)) - 0x4);
                                (*(int *)((char *)t10 + 0x18))--;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t10 + 0x14) + t7->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t7->pgSpawnPts[v3].generatorSpawnPtIdx;
                                t7->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
                            }
                        }
                        for (v3 = 0; v3 < t7->fxScript->numOGSpawnPts; v3++) {
                            if (t7->ogSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                                unsigned long long t11 = t7->ogSpawnPts[v3].asset->objectGenerator.internalUid;
                                xBase *t12 = zSceneFindObject(t11);
                                t7->ogSpawnPts[v3].pgOwner = (zObjectGenerator *)t12;
                                int t13 = ((VObj_1C_10_005A *)t12)->f10();
                                *(int *)((char *)*(int *)((char *)t13 + 0x14) + t7->ogSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                                (*(int *)((char *)t13 + 0x18))--;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + t7->ogSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x8c) = t7->ogSpawnPts[v3].generatorSpawnPtIdx;
                                t7->ogSpawnPts[v3].generatorSpawnPtIdx = -1;
                                t7->ogSpawnPts[v3].forcedAgeRate = -1.0f;
                            }
                        }
                    }
                    t7->state = 1;
                    zFXScriptSpawnPt *t14 = this->spawnPt;
                    t14->setupRan = false;
                    if (t14->fxScript) {
                        int v5;
                        for (v5 = 0; v5 < t14->fxScript->numPGSpawnPts; v5++) {
                            if (t14->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                                unsigned long long t15 = t14->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                                xBase *t16 = zSceneFindObject(t15);
                                t14->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t16;
                                int t17 = ((VObj_1C_10_005A *)t16)->f10();
                                *(int *)((char *)*(int *)((char *)t17 + 0x14) + t14->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t17 + 0x14) + (*(int *)((char *)t17 + 0x18) << 2)) - 0x4);
                                (*(int *)((char *)t17 + 0x18))--;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t17 + 0x14) + t14->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t14->pgSpawnPts[v5].generatorSpawnPtIdx;
                                t14->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
                            }
                        }
                        int v6;
                        for (v6 = 0; v6 < t14->fxScript->numOGSpawnPts; v6++) {
                            if (t14->ogSpawnPts[v6].generatorSpawnPtIdx >= 0) {
                                unsigned long long t18 = t14->ogSpawnPts[v6].asset->objectGenerator.internalUid;
                                xBase *t19 = zSceneFindObject(t18);
                                t14->ogSpawnPts[v6].pgOwner = (zObjectGenerator *)t19;
                                int t20 = ((VObj_1C_10_005A *)t19)->f10();
                                *(int *)((char *)*(int *)((char *)t20 + 0x14) + t14->ogSpawnPts[v6].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t20 + 0x14) + (*(int *)((char *)t20 + 0x18) << 2)) - 0x4);
                                (*(int *)((char *)t20 + 0x18))--;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t20 + 0x14) + t14->ogSpawnPts[v6].generatorSpawnPtIdx * 4) + 0x8c) = t14->ogSpawnPts[v6].generatorSpawnPtIdx;
                                t14->ogSpawnPts[v6].generatorSpawnPtIdx = -1;
                                t14->ogSpawnPts[v6].forcedAgeRate = -1.0f;
                            }
                        }
                    }
                    this->spawnPt = 0;
                }
            }
        }
    }
}
#endif

// 0x800E96C0, size 0x5EC, line 151
// TODO: void zLocator::PlayVFX(unsigned long long)
//   locals: Overseer::Goodie *goodie; World::CinematicBlobEntity *entity; int locatorNameLen; char buf[256]

#ifdef NON_MATCHING
// 0x800E9CB0, size 0x634, line 205. Compiles, but does not match the original code.
void zLocator::SetupVFX() {
    zFXScriptSpawnPtMgr *t1 = fxScriptSpawnPtMgr;
    int t2 = *(int *)((char *)t1 + 0x1180c);
    int t3 = *(int *)((char *)t1 + 0x11808);
    int t4 = (t3 + t2) % 256;
    if (t2 >= 256) {
        *(int *)((char *)t1 + 0x11808) = (t3 + 1) % 256;
    } else {
        (*(int *)((char *)t1 + 0x1180c))++;
    }
    *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x110) = 0;
    unsigned int t5 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
    if (!*(int *)((char *)t5 + 0x38)) {
        int v1;
        for (v1 = 0; v1 < *(int *)((char *)t5 + 0x44); v1++) {
            if (*(int *)((char *)*(int *)((char *)t5 + 0x40) + v1 * 4) == 1) {
                ((zFXScriptSpawnPt *)t5)->StopFX(v1);
            }
        }
        *(unsigned char *)((char *)t5 + 0x48) = 0;
        if (*(int *)((char *)t5 + 0x34)) {
            int v2;
            for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x38); v2++) {
                int t6 = *(int *)((char *)t5 + 0xb0) + v2 * 136;
                if (*(int *)((char *)t6 + 0x3c) >= 0) {
                    xBase *t7 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t6 + 0x24) + 0x28));
                    *(xBase **)((char *)t6 + 0x28) = t7;
                    int t8 = ((VObj_1C_10_005A *)t7)->f10();
                    *(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t8 + 0x14) + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t8 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t6 + 0x3c);
                    *(int *)((char *)t6 + 0x3c) = -1;
                }
            }
            int v3;
            for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x3c); v3++) {
                int t9 = *(int *)((char *)t5 + 0xb4) + v3 * 144;
                if (*(int *)((char *)t9 + 0x8c) >= 0) {
                    xBase *t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x30) + 0x28));
                    *(xBase **)((char *)t9 + 0x34) = t10;
                    int t11 = ((VObj_1C_10_005A *)t10)->f10();
                    *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t11 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t9 + 0x8c);
                    *(int *)((char *)t9 + 0x8c) = -1;
                    *(float *)((char *)t9 + 0x28) = -1.0f;
                }
            }
        }
        *(int *)((char *)t5 + 0x38) = 1;
        unsigned int t12 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
        *(unsigned char *)((char *)t12 + 0x48) = 0;
        if (*(int *)((char *)t12 + 0x34)) {
            int v4;
            for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x38); v4++) {
                int t13 = *(int *)((char *)t12 + 0xb0) + v4 * 136;
                if (*(int *)((char *)t13 + 0x3c) >= 0) {
                    xBase *t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x24) + 0x28));
                    *(xBase **)((char *)t13 + 0x28) = t14;
                    int t15 = ((VObj_1C_10_005A *)t14)->f10();
                    *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t15 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t13 + 0x3c);
                    *(int *)((char *)t13 + 0x3c) = -1;
                }
            }
            int v5;
            for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x3c); v5++) {
                int t16 = *(int *)((char *)t12 + 0xb4) + v5 * 144;
                if (*(int *)((char *)t16 + 0x8c) >= 0) {
                    xBase *t17 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t16 + 0x30) + 0x28));
                    *(xBase **)((char *)t16 + 0x34) = t17;
                    int t18 = ((VObj_1C_10_005A *)t17)->f10();
                    *(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t18 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t16 + 0x8c);
                    *(int *)((char *)t16 + 0x8c) = -1;
                    *(float *)((char *)t16 + 0x28) = -1.0f;
                }
            }
        }
    }
    *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x38) = 1;
    unsigned int t19 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
    this->spawnPt = (zFXScriptSpawnPt *)t19;
    ((zFXScriptSpawnPt *)t19)->PoolInit(this->spawnPtAsset->fxScript, true);
    this->spawnPt->asset = this->spawnPtAsset->asset;
    if (this->asset->model > -1) {
        this->oldPos = this->mat.pos;
        this->dPos.x = this->mat.pos.x - this->mat.pos.x;
        this->dPos.y = this->mat.pos.y - this->mat.pos.y;
        this->dPos.z = this->mat.pos.z - this->mat.pos.z;
    } else {
        this->mat = g_I3;
        this->mat.pos.x = this->asset->pos.x;
        this->mat.pos.y = this->asset->pos.y;
        this->mat.pos.z = this->asset->pos.z;
    }
    if ((this->asset->orientation.yaw > 0.0f || this->asset->orientation.pitch > 0.0f) || this->asset->orientation.roll > 0.0f) {
        xMat3x3Euler(&this->mat, (const xVec3 *)&this->asset->orientation);
    }
    float t20 = this->mat.pos.x;
    float t21 = t20 + this->asset->offset.x;
    this->mat.pos.x = t21;
    this->mat.pos.y += this->asset->offset.y;
    this->mat.pos.z += this->asset->offset.z;
    zFXScriptSpawnPt *t22 = this->spawnPt;
    t22->baseTransform.transform.pos.x = t21;
    t22->baseTransform.transform.pos.y = this->mat.pos.y;
    t22->baseTransform.transform.pos.z = this->mat.pos.z;
    zFXScriptSpawnPt *t23 = this->spawnPt;
    t23->baseTransform.transform.right = this->mat.right;
    t23->baseTransform.transform.flags = this->mat.flags;
    t23->baseTransform.transform.up = this->mat.up;
    t23->baseTransform.transform.pad1 = this->mat.pad1;
    t23->baseTransform.transform.at = this->mat.at;
    t23->baseTransform.transform.pad2 = this->mat.pad2;
    t23->useInitialRotationPointDrive = true;
    this->spawnPt->driverPos = &this->mat.pos;
    this->spawnPt->driverDPos = &this->dPos;
    this->spawnPt->Setup();
}
#endif

#ifdef NON_MATCHING
// 0x800EA2F0, size 0x38C, line 243. Compiles, but does not match the original code.
void zLocator::StopVFX() {
    zFXScriptSpawnPt *t1 = this->spawnPt;
    this->active = false;
    if (t1) {
        int v1;
        for (v1 = 0; v1 < t1->numFXEvents; v1++) {
            if (t1->fxState[v1].state == 1) {
                t1->StopFX(v1);
            }
        }
        t1->setupRan = false;
        if (t1->fxScript) {
            int v2;
            for (v2 = 0; v2 < t1->fxScript->numPGSpawnPts; v2++) {
                if (t1->pgSpawnPts[v2].generatorSpawnPtIdx >= 0) {
                    unsigned long long t2 = t1->pgSpawnPts[v2].asset->particleGenerator.internalUid;
                    xBase *t3 = zSceneFindObject(t2);
                    t1->pgSpawnPts[v2].pgOwner = (zParticleGenerator *)t3;
                    int t4 = ((VObj_1C_10_005A *)t3)->f10();
                    *(int *)((char *)*(int *)((char *)t4 + 0x14) + t1->pgSpawnPts[v2].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t4 + 0x14) + (*(int *)((char *)t4 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t4 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t4 + 0x14) + t1->pgSpawnPts[v2].generatorSpawnPtIdx * 4) + 0x3c) = t1->pgSpawnPts[v2].generatorSpawnPtIdx;
                    t1->pgSpawnPts[v2].generatorSpawnPtIdx = -1;
                }
            }
            for (v2 = 0; v2 < t1->fxScript->numOGSpawnPts; v2++) {
                if (t1->ogSpawnPts[v2].generatorSpawnPtIdx >= 0) {
                    unsigned long long t5 = t1->ogSpawnPts[v2].asset->objectGenerator.internalUid;
                    xBase *t6 = zSceneFindObject(t5);
                    t1->ogSpawnPts[v2].pgOwner = (zObjectGenerator *)t6;
                    int t7 = ((VObj_1C_10_005A *)t6)->f10();
                    *(int *)((char *)*(int *)((char *)t7 + 0x14) + t1->ogSpawnPts[v2].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t7 + 0x14) + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t7 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + t1->ogSpawnPts[v2].generatorSpawnPtIdx * 4) + 0x8c) = t1->ogSpawnPts[v2].generatorSpawnPtIdx;
                    t1->ogSpawnPts[v2].generatorSpawnPtIdx = -1;
                    t1->ogSpawnPts[v2].forcedAgeRate = -1.0f;
                }
            }
        }
        t1->state = 1;
        zFXScriptSpawnPt *t8 = this->spawnPt;
        t8->setupRan = false;
        if (t8->fxScript) {
            int v4;
            for (v4 = 0; v4 < t8->fxScript->numPGSpawnPts; v4++) {
                if (t8->pgSpawnPts[v4].generatorSpawnPtIdx >= 0) {
                    unsigned long long t9 = t8->pgSpawnPts[v4].asset->particleGenerator.internalUid;
                    xBase *t10 = zSceneFindObject(t9);
                    t8->pgSpawnPts[v4].pgOwner = (zParticleGenerator *)t10;
                    int t11 = ((VObj_1C_10_005A *)t10)->f10();
                    *(int *)((char *)*(int *)((char *)t11 + 0x14) + t8->pgSpawnPts[v4].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t11 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + t8->pgSpawnPts[v4].generatorSpawnPtIdx * 4) + 0x3c) = t8->pgSpawnPts[v4].generatorSpawnPtIdx;
                    t8->pgSpawnPts[v4].generatorSpawnPtIdx = -1;
                }
            }
            for (v4 = 0; v4 < t8->fxScript->numOGSpawnPts; v4++) {
                if (t8->ogSpawnPts[v4].generatorSpawnPtIdx >= 0) {
                    unsigned long long t12 = t8->ogSpawnPts[v4].asset->objectGenerator.internalUid;
                    xBase *t13 = zSceneFindObject(t12);
                    t8->ogSpawnPts[v4].pgOwner = (zObjectGenerator *)t13;
                    int t14 = ((VObj_1C_10_005A *)t13)->f10();
                    *(int *)((char *)*(int *)((char *)t14 + 0x14) + t8->ogSpawnPts[v4].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t14 + 0x14) + (*(int *)((char *)t14 + 0x18) << 2)) - 0x4);
                    (*(int *)((char *)t14 + 0x18))--;
                    *(int *)((char *)*(int *)((char *)*(int *)((char *)t14 + 0x14) + t8->ogSpawnPts[v4].generatorSpawnPtIdx * 4) + 0x8c) = t8->ogSpawnPts[v4].generatorSpawnPtIdx;
                    t8->ogSpawnPts[v4].generatorSpawnPtIdx = -1;
                    t8->ogSpawnPts[v4].forcedAgeRate = -1.0f;
                }
            }
        }
        this->spawnPt = 0;
        this->modelArticle = 0;
    }
    this->currentTimer = 0.0f;
    this->currentTimeRange = 0;
}
#endif
