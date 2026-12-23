// 0x8017E2E0, size 0x10, line 44
void World::_OGPOWGroupEntity::Deactivate() {
    this->Destroy();
}

// 0x8017E2F0, size 0x50, line 44
void World::_OGPOWGroupEntity::Destroy() {
    this->~_OGPOWGroupEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8017E3A0, size 0x8, line 44
void World::_OGPOWGroupSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8017E3B0, size 0x4C, line 44
World::EntityStub *World::_OGPOWGroupSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8017E400, size 0x18, line 44
void World::_OGPOWGroupSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017E420, size 0x64, line 44
World::Entity *World::_OGPOWGroupSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGPOWGroupEntity;
        *(int *)t1 = 0x49b70000;
    }
    return (World::Entity *)t1;
}

// 0x8017E4D0, size 0x38, line 61
void zPOWGroup_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__9zPOWGroup;
        *(int *)((char *)a0 + 0x20) = 0;
        *(int *)((char *)a0 + 0x90) = 0;
        *(unsigned char *)((char *)a0 + 0xd4) = 0;
        *(int *)((char *)a0 + 0xd8) = 0;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x8017E510, size 0x1C, line 67
void POWGroupEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_6_7B53 *)a1)->f6(a0);
}

#ifdef NON_MATCHING
// 0x8017E530, size 0x188, line 72. Compiles, but does not match the original code.
void zPOWGroup::Init(Sext::zPOWGroupAsset *inAsset) {
    unsigned int i;
    int t1;
    void *t2;
    unsigned int t3;
    int v1;
    int i1;
    xBase *v2;
    int v3;
    xBaseInit(this, inAsset);
    this->wasEnabled = this->baseFlags & 1;
    this->asset = inAsset;
    this->eventFunc = POWGroupEventWrapper;
    this->linkArray = &inAsset->EventLinksNew;
    this->countdownToActivation = -1;
    this->numObjs = inAsset->NumObj;
    t1 = inAsset->NumObj << 2;
    t2 = xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)119);
    this->objPtrs = (zPhysicsObject **)t2;
    memset(t2, 0, this->numObjs << 2);
    if (this->asset->triggers.count) {
        t3 = this->asset->triggers.count << 2;
        this->triggers = (zTrigger **)xMemAlloc((Memory::GlobalHeapEnum)0, t3, 0, (eMemMgrTag)119);
        i = 0;
        for (; i < this->asset->triggers.count; i++) {
            v1 = *(int *)((char *)(this->asset->triggers.data._p + i * 8) + 0x4) & (scobj_size - 1);
            for (i1 = 0; i1 < scobj_size; i1++) {
                v2 = scobj_idbps[v1].base;
                if (!v2) {
                    v2 = 0;
                    goto lab11_2;
                }
                if (!(v2->id != *(unsigned long long *)(this->asset->triggers.data._p + i * 8))) {
                    goto lab11_2;
                }
                v3 = 0;
                if (v1 + 1 != scobj_size) {
                    v3 = v1 + 1;
                }
                v1 = v3;
            }
            v2 = 0;
            lab11_2:;
            this->triggers[i] = (zTrigger *)v2;
        }
    } else {
        this->triggers = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8017E6C0, size 0x1C0, line 118. Compiles, but does not match the original code.
void zPOWGroup::SetMatrix(dxTriMeshData *a0) {
    if (this->numObjs) {
        unsigned char t1 = this->asset->VolumeType;
        if (!t1) {
            float t2 = this->asset->Box.Transform.v[0].data[3];
            float t3 = this->asset->Box.Transform.v[1].data[3];
            float t4 = this->asset->Box.Transform.v[2].data[3];
            Math::Vector4 row_1;
            xVec3Copy((xVec3 *)&row_1, (const xVec3 *)&this->asset->Box);
            row_1.data.w = t2;
            Math::Vector4 row_2;
            xVec3Copy((xVec3 *)&row_2, (const xVec3 *)&this->asset->Box.Transform.v[1]);
            row_2.data.w = t3;
            Math::Vector4 row_3;
            xVec3Copy((xVec3 *)&row_3, (const xVec3 *)&this->asset->Box.Transform.v[2]);
            row_3.data.w = t4;
            this->mat.right.assign(row_1.data.x, row_2.data.x, row_3.data.x);
            this->mat.up.assign(row_1.data.y, row_2.data.y, row_3.data.y);
            this->mat.at.assign(row_1.data.z, row_2.data.z, row_3.data.z);
            this->mat.pos.assign(row_1.data.w, row_2.data.w, row_3.data.w);
            return;
        }
        if (t1 == 1) {
            this->mat.right.assign(xVec3::m_UnitAxisX.x, xVec3::m_UnitAxisX.y, xVec3::m_UnitAxisX.z);
            xVec3Copy(&this->mat.up, &xVec3::m_UnitAxisY);
            xVec3Copy(&this->mat.at, &xVec3::m_UnitAxisZ);
            xVec3Copy(&this->mat.pos, (const xVec3 *)&this->asset->Box);
            return;
        }
        if (t1 == 2) {
            this->mat.right.assign(xVec3::m_UnitAxisX.x, xVec3::m_UnitAxisX.y, xVec3::m_UnitAxisX.z);
            xVec3Copy(&this->mat.up, &xVec3::m_UnitAxisY);
            xVec3Copy(&this->mat.at, &xVec3::m_UnitAxisZ);
            xVec3Copy(&this->mat.pos, (const xVec3 *)&this->asset->Box);
        }
    }
}
#endif

// 0x8017E880, size 0xB28, line 153
// TODO: void zPOWGroup::UpdatePositions(zPOWGroup::positionDestination, xMat4x3 *)
//   locals: float ival; float kdelta; float jdelta; float idelta; xVec3 startpos; int numk; int numj; int numi; int objInd
//           ex; int i; float jval; int j; float kval; int k; float radius; float z; float y; float x; int m

#ifdef NON_MATCHING
// 0x8017F3B0, size 0x104, line 344. Compiles, but does not match the original code.
void zPOWGroup::Setup() {
    unsigned long long t1;
    void *t2;
    unsigned int destructibleAssetID;
    xEnt *ent;
    unsigned int v1;
    int i;
    int v2;
    unsigned int v3;
    xBaseSetup(this);
    t1 = this->asset->POWObj.internalUid;
    t2 = xSTFindAsset(t1, 0);
    this->powObjAsset = (Sext::zPOWObjectAsset *)t2;
    xOGRenderHelper::GetModelPrototypeEntity((World::ModelInstanceAsset *)((char *)xSTFindAsset(*(unsigned long long *)((char *)t2 + 0x10), 0) + 0x10));
    this->destObj = 0;
    destructibleAssetID = (unsigned int)this->asset->DestructibleObj.internalUid;
    if (destructibleAssetID) {
        ent = (xEnt *)(scobj_size - 1);
        v1 = destructibleAssetID & (unsigned int)ent;
        for (i = 0; i < scobj_size; i++) {
            ent = (xEnt *)(v1 << 2);
            v2 = *(int *)((char *)scobj_idbps + (int)ent);
            if (!v2) {
                v2 = 0;
                goto lab10_1;
            }
            ent = (xEnt *)(*(int *)((char *)v2 + 0x4) ^ destructibleAssetID);
            if (!((int)ent | *(int *)v2)) {
                goto lab10_1;
            }
            v3 = 0;
            if ((int)(v1 + 1) != scobj_size) {
                v3 = v1 + 1;
            }
            v1 = v3;
        }
        v2 = 0;
        lab10_1:;
        if (v2) {
            this->destObj = (zEntSimpleObj *)v2;
        }
    }
    if (this->baseFlags & 1) {
        this->Activate();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8017F4C0, size 0x544, line 371. Compiles, but does not match the original code.
void zPOWGroup::Activate() {
    World::ModelInstanceAsset *modelInstanceAsset;
    float t12;
    float t11;
    float t10;
    unsigned int t7;
    bool t8;
    unsigned char t9;
    void *v1;
    void *t4;
    zPhysicsObject *t5;
    int i;
    int i_2;
    Sext::zPOWObjectAsset *t23;
    zSoundSourcesPhysics *t22;
    unsigned long long t1;
    World::ModelPrototypeEntity *proto;
    World::CollisionMeshBlobEntity *t2;
    zEntSimpleObj *t3;
    void *v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    zPhysicsObjectEntity *t6;
    unsigned int t13;
    unsigned int t14;
    unsigned int t15;
    unsigned int t16;
    unsigned int t17;
    unsigned int t18;
    int t19;
    int t20;
    int t21;
    zPhysicsObjectEntity *t24;
    t1 = this->powObjAsset->ModelInstanceReference.internalUid;
    modelInstanceAsset = (World::ModelInstanceAsset *)((char *)xSTFindAsset(t1, 0) + 0x10);
    t2 = xOGRenderHelper::GetModelPrototypeEntity(modelInstanceAsset)->collmeshBlob;
    t3 = this->destObj;
    this->collidedWithPlayer = 0;
    this->collidedWithPlayerHandled = 0;
    this->infiniteLife = this->powObjAsset->InfiniteLife;
    this->lifetimeSet = 0;
    this->collisionDisabled = false;
    if (t3 != 0 && t3->destructible != 0 && t3->destructible->active) {
        this->collisionDisabled = true;
    }
    i = 0;
    for (; i < this->numObjs; i++) {
        t4 = zPOWManager::factory.AllocMem(72, (eFactoryMemType)18);
        if (t4 == 0) {
            v1 = 0;
        } else {
            v1 = t4;
            if (t4 != 0) {
                *(int *)((char *)t4 + 0x1c) = (int)__vt__14zPhysicsObject;
                ((Sext::UIDModelReference *)t4)->mia.shadowStartDepthOverride = 0.0f;
                ((Sext::UIDModelReference *)t4)->mia.shadowMaxBlurOverride = 0;
                ((Sext::UIDModelReference *)t4)->mia.shadowFlags = 0;
                *(unsigned char *)((char *)(Sext::UIDModelReference *)t4 + 0x40) = ((*(unsigned char *)((char *)(Sext::UIDModelReference *)t4 + 0x40) & -129) | 96) & -31;
                ((Sext::UIDModelReference *)t4)->mia.shadowMaxDepthOverride = 0.0f;
                *(int *)((char *)(Sext::UIDModelReference *)t4 + 0x8) = 0x49b80000;
            }
        }
        if (v1 != 0) {
            ((Sext::UIDModelReference *)v1)->dummy1 = (unsigned int)this->asset->POWObj.internalUid;
            ((Sext::UIDModelReference *)v1)->nameHash = (unsigned int)(this->asset->POWObj.internalUid >> 32);
            v2 = zPOWManager::factory.AllocMem(304, (eFactoryMemType)19);
            if (v2 == 0) {
                v2 = 0;
            }
            ((Sext::UIDModelReference *)v1)->mia.shadowFlags = (unsigned int)v2;
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xdc) = *(int *)&g_I3;
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xe0) = *(int *)((char *)&g_I3 + 0x4);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xe4) = *(int *)((char *)&g_I3 + 0x8);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xe8) = g_I3.flags;
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xec) = *(int *)((char *)&g_I3 + 0x10);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xf0) = *(int *)((char *)&g_I3 + 0x14);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xf4) = *(int *)((char *)&g_I3 + 0x18);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xf8) = g_I3.pad1;
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0xfc) = *(int *)((char *)&g_I3 + 0x20);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0x100) = *(int *)((char *)&g_I3 + 0x24);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0x104) = *(int *)((char *)&g_I3 + 0x28);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0x108) = g_I3.pad2;
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0x10c) = *(int *)((char *)&g_I3 + 0x30);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0x110) = *(int *)((char *)&g_I3 + 0x34);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0x114) = *(int *)((char *)&g_I3 + 0x38);
            *(int *)((char *)(Sext::UIDModelReference *)v2 + 0x118) = g_I3.pad3;
            *(float *)((char *)((Sext::UIDModelReference *)v1)->mia.shadowFlags + 0x8) = 1.0f;
            this->objPtrs[i] = (zPhysicsObject *)v1;
        }
    }
    this->SetMatrix(&t2->triMesh);
    this->UpdatePositions((zPOWGroup::positionDestination)0, 0);
    for (v3 = 0; v3 < this->numObjs; v3++) {
        xVec3Init(&this->objPtrs[v3]->entity->origPos, this->objPtrs[v3]->entity->matrix.pos.x, this->objPtrs[v3]->entity->matrix.pos.y, this->objPtrs[v3]->entity->matrix.pos.z);
    }
    this->SetupDrivenBy();
    i_2 = 0;
    for (; i_2 < this->numObjs; i_2++) {
        t5 = this->objPtrs[i_2];
        if (t5 != 0) {
            t6 = t5->entity;
            t7 = this->asset->initialCollisionFilter;
            t8 = this->collisionDisabled;
            t9 = this->powObjAsset->PhysicsData.Magnetic_Charge;
            t10 = this->powObjAsset->PhysicsData.Mass;
            t11 = this->powObjAsset->PhysicsData.Friction;
            t12 = this->powObjAsset->PhysicsData.Elasticity;
            t5->owner = this;
            if (this != 0 && this->powObjAsset != 0) {
                t13 = this->powObjAsset->PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
                proto = (World::ModelPrototypeEntity *)0x1;
                t14 = this->powObjAsset->PhysicsData.SoundsPhysics.SoundHit.indices._p;
                v4 = 1;
                v5 = 0;
                if ((int)t13 != 0 && (signed char)*(unsigned char *)t13 != 0 && (int)t14 != 0 && *(int *)t14 != 0) {
                    v5 = 1;
                }
                if (v5 == 0) {
                    t15 = this->powObjAsset->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p;
                    v6 = 0;
                    t16 = this->powObjAsset->PhysicsData.SoundsPhysics.SoundScrape.indices._p;
                    if ((int)t15 != 0 && (signed char)*(unsigned char *)t15 != 0 && (int)t16 != 0 && *(int *)t16 != 0) {
                        v6 = 1;
                    }
                    if (v6 == 0) {
                        v4 = 0;
                    }
                }
                if (v4 == 0) {
                    t17 = this->powObjAsset->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p;
                    v7 = 0;
                    t18 = this->powObjAsset->PhysicsData.SoundsPhysics.SoundRoll.indices._p;
                    if ((int)t17 != 0 && (signed char)*(unsigned char *)t17 != 0 && (int)t18 != 0 && *(int *)t18 != 0) {
                        v7 = 1;
                    }
                    if (v7 == 0) {
                        proto = 0;
                    }
                }
                if (proto != 0) {
                    t19 = sPhysQueue.size;
                    t20 = sPhysQueue.first;
                    t21 = (t20 + t19) % 512;
                    if (t19 >= 512) {
                        sPhysQueue.first = (t20 + 1) % 512;
                    } else {
                        sPhysQueue.size++;
                    }
                    t22 = sPhysQueue.data[t21];
                    t5->soundSourcesPhysics = t22;
                    t23 = this->powObjAsset;
                    t22->m_bScheduledForDelete = false;
                    xVec3Init((xVec3 *)&t22->m_soundPhysicsData, t23->PhysicsData.SoundsPhysics.PhysicsData.MinVelocity, t23->PhysicsData.SoundsPhysics.PhysicsData.MaxVelocity, t23->PhysicsData.SoundsPhysics.PhysicsData.MinRun);
                    t22->m_soundPhysicsData.MaxRun = t23->PhysicsData.SoundsPhysics.PhysicsData.MaxRun;
                    t22->m_soundPhysicsData.MaxRise = t23->PhysicsData.SoundsPhysics.PhysicsData.MaxRise;
                    ((zSoundAsset *)t22)->Init((const char *)t23->PhysicsData.SoundsPhysics.SoundHit.sourceString._p, (int *)t23->PhysicsData.SoundsPhysics.SoundHit.indices._p, t23->PhysicsData.SoundsPhysics.SoundHit.streamed);
                    t22->m_soundScrape.Init((const char *)t23->PhysicsData.SoundsPhysics.SoundScrape.sourceString._p, (int *)t23->PhysicsData.SoundsPhysics.SoundScrape.indices._p, t23->PhysicsData.SoundsPhysics.SoundScrape.streamed);
                    t22->m_soundRoll.Init((const char *)t23->PhysicsData.SoundsPhysics.SoundRoll.sourceString._p, (int *)t23->PhysicsData.SoundsPhysics.SoundRoll.indices._p, t23->PhysicsData.SoundsPhysics.SoundRoll.streamed);
                }
            }
            t24 = t5->entity;
            if (t24 != 0) {
                t24->LoadModel(modelInstanceAsset);
                xVec3Init(&t5->entity->matrix.pos, t6->matrix.pos.x, t6->matrix.pos.y, t6->matrix.pos.z);
                t5->entity->renderEnabled = true;
                t5->CreatePhysicsObject(modelInstanceAsset, &t6->matrix.pos, t12, t11, t10, (Sext::magCharge)t9, t8, (Sext::zPOWGroupAsset::eCollisionLayer)t7);
            }
            t5->Update(0.0f);
        }
    }
    this->countdownToActivation = -1;
}
#endif

// 0x8017FA10, size 0x84, line 437
void zPOWGroup::Reset() {
    int t1;
    int v2;
    xBaseReset(this, this->asset);
    int v1;
    v2 = 0;
    v1 = 0;
    while (v2 < this->numObjs) {
        t1 = *(int *)((char *)this->objPtrs + v1);
        if (t1 && *(int *)((char *)t1 + 0x30)) {
            xHavok_RemoveFromSimWorld((hkpRigidBody *)*(int *)((char *)t1 + 0x3c));
            *(int *)((char *)t1 + 0x3c) = 0;
        }
        v1 += 4;
        ++v2;
    }
    this->countdownToActivation = 2;
}

#ifdef NON_MATCHING
// 0x8017FAA0, size 0x1BC, line 445. Compiles, but does not match the original code.
void zPOWGroup::ResetPhysObj() {
    void *t3;
    World::ModelInstanceAsset *modelInstanceAsset;
    zPhysicsObject *t7;
    int i;
    unsigned long long t1;
    void *t2;
    World::ModelPrototypeEntity *t4;
    dxTriMeshData *t5;
    int v1;
    zEntSimpleObj *t6;
    zPhysicsObjectEntity *t8;
    unsigned int t9;
    bool t10;
    unsigned char t11;
    xVec3 *t12;
    float t13;
    float t14;
    float t15;
    t1 = this->powObjAsset->ModelInstanceReference.internalUid;
    t2 = xSTFindAsset(t1, 0);
    t3 = ((char *)t2 + 0x10);
    modelInstanceAsset = (World::ModelInstanceAsset *)t3;
    t4 = xOGRenderHelper::GetModelPrototypeEntity(modelInstanceAsset);
    t5 = &t4->collmeshBlob->triMesh;
    this->SetMatrix(t5);
    this->UpdatePositions((zPOWGroup::positionDestination)0, 0);
    for (v1 = 0; v1 < this->numObjs; v1++) {
        this->objPtrs[v1]->entity->origPos = this->objPtrs[v1]->entity->matrix.pos;
    }
    this->collidedWithPlayer = 0;
    t6 = this->destObj;
    this->collidedWithPlayerHandled = 0;
    this->infiniteLife = this->powObjAsset->InfiniteLife;
    this->lifetimeSet = 0;
    this->collisionDisabled = false;
    if (t6 && t6->destructible && t6->destructible->active) {
        this->collisionDisabled = true;
    }
    i = 0;
    for (; i < this->numObjs; i++) {
        t7 = this->objPtrs[i];
        t8 = t7->entity;
        t9 = this->asset->initialCollisionFilter;
        t10 = this->collisionDisabled;
        t11 = this->powObjAsset->PhysicsData.Magnetic_Charge;
        t12 = &t8->matrix.pos;
        t13 = this->powObjAsset->PhysicsData.Mass;
        t14 = this->powObjAsset->PhysicsData.Friction;
        t15 = this->powObjAsset->PhysicsData.Elasticity;
        if (t8) {
            t8->alpha = 1.0f;
            t7->entity->matrix.pos = t8->matrix.pos;
            t7->entity->renderEnabled = true;
            t7->CreatePhysicsObject(modelInstanceAsset, t12, t15, t14, t13, (Sext::magCharge)t11, t10, (Sext::zPOWGroupAsset::eCollisionLayer)t9);
        }
        t7->Update(0.0f);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8017FC60, size 0x12C, line 480. Compiles, but does not match the original code.
void zPOWGroup::FindClosest(xVec3 *a0, int *a1, int a2) {
    int found = 0;
    float distances[16];
    int i = 0;
    zPhysicsObject *curObj;
    float curDistSqr;
    int longestDistIdx;
    int j;
    int v1;
    float *v2;
    xVec3 *v3;
    float v4;
    for (v1 = 0, v2 = distances; i < this->numObjs; i++) {
        curObj = this->objPtrs[i];
        if (curObj) {
            if (curObj->entity) {
                v3 = &curObj->entity->matrix.pos;
            } else {
                v3 = 0;
            }
            curDistSqr = (v3->x - a0->x) * (v3->x - a0->x) + (v3->y - a0->y) * (v3->y - a0->y);
            float t1 = (v3->z - a0->z) * (v3->z - a0->z) + curDistSqr;
            if (found < a2) {
                *v2 = t1;
                v2++;
                found++;
                *(int *)((char *)a1 + v1) = i;
                v1 += 4;
            } else {
                curObj = (zPhysicsObject *)distances;
                v4 = 0.0f;
                longestDistIdx = -1;
                for (j = 0; j < found; j++) {
                    if ((unsigned int)(curObj->id >> 32) > v4) {
                        v4 = (unsigned int)(curObj->id >> 32);
                        longestDistIdx = j;
                    }
                    curObj = (zPhysicsObject *)((char *)curObj + 0x4);
                }
                if (t1 < v4) {
                    longestDistIdx = longestDistIdx;
                    a1[longestDistIdx] = i;
                    distances[longestDistIdx] = t1;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8017FD90, size 0xAB0, line 569. Compiles, but does not match the original code.
void zPOWGroup::MoveTo(xVec3 *pos, int *indices, int count, float dt) {
    if (!count || !this->objPtrs) {
        return;
    }
    float t1 = this->moveToTime;
    this->moveToTime += dt;
    if (this->moveToTime > 1.0f) {
        this->moveToTime = 1.0f;
    }
    bool alreadyDriven = false;
    int i = 0;
    zPhysicsObject *curObj;
    xVec3 *v9;
    for (; i < count; i++) {
        curObj = this->objPtrs[indices[i]];
        if (curObj && curObj->locked) {
            if (curObj->entity) {
                v9 = &curObj->entity->matrix.pos;
            } else {
                v9 = 0;
            }
            float t2 = v9->y;
            xVec3 newPos;
            int tmp5[8];
            *(float *)((char *)tmp5 + 0x18) = ((const xVec3 *)pos)->z - v9->z;
            float t3 = v9->x;
            *(float *)((char *)tmp5 + 0x14) = ((const xVec3 *)pos)->y - t2;
            int tmp7[7];
            tmp7[5] = tmp5[5];
            *(float *)((char *)tmp5 + 0x10) = ((const xVec3 *)pos)->x - t3;
            tmp7[6] = tmp5[6];
            tmp7[4] = tmp5[4];
            *((int *)&newPos) = tmp5[4];
            *(int *)((char *)&newPos + 0x4) = tmp5[5];
            *(int *)((char *)&newPos + 0x8) = tmp5[6];
            if (1.0f - ((const zPOWGroup *)this)->moveToTime > 0.001f) {
                float t4 = newPos.length();
                if (t4 > 0.001f) {
                    float t5 = xinvsqrt(newPos.dot(newPos));
                    newPos.assign(v9->x + newPos.x * t5 * (t4 * this->moveToTime), v9->y + newPos.y * t5 * (t4 * this->moveToTime), v9->z + newPos.z * t5 * (t4 * this->moveToTime));
                } else {
                    newPos.assign(pos->x, pos->y, pos->z);
                }
            } else {
                if (this->driver && !alreadyDriven) {
                    xMat4x3 mat;
                    xMat4x3Mul(&mat, &this->driveInfoMat, (const xMat4x3 *)this->driver->frame);
                    if (this->driveMode) {
                        mat.right.normalize();
                        mat.up.normalize();
                        mat.at.normalize();
                    } else {
                        xVec3Copy(&mat.right, &xVec3::m_UnitAxisX);
                        xVec3Copy(&mat.up, &xVec3::m_UnitAxisY);
                        xVec3Copy(&mat.at, &xVec3::m_UnitAxisZ);
                    }
                    this->UpdatePositions((zPOWGroup::positionDestination)1, &mat);
                    alreadyDriven = true;
                }
                hkpRigidBody *t6 = curObj->havokSimObj.pRigidBody;
                newPos.assign(curObj->entity->origPos.x, curObj->entity->origPos.y, curObj->entity->origPos.z);
                t6->setMotionType((hkpMotion::MotionType)1, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
                xHavok_SetCollisionFilterInfo(curObj->havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)(curObj->initialCollisionLayer | 0));
                curObj->locked = false;
                if ((int)((const zPhysicsObject *)curObj)->havokSimObj.pRigidBody->m_motion.m_type.m_storage != 7) {
                    *(__vec2x32float__ *)tmp7 = ps_merge00(0.0f, 0.0f);
                    *(__vec2x32float__ *)((char *)tmp7 + 0x8) = ps_merge00(0.0f, 0.0f);
                    hkpRigidBody *t7 = curObj->havokSimObj.pRigidBody;
                    t7->activate();
                    ((VObj_0_17_75F4 *)&t7->m_motion)->f17(tmp7);
                    int tmp6;
                    *((__vec2x32float__ *)&tmp6) = ps_merge00(0.0f, 0.0f);
                    *(__vec2x32float__ *)((char *)&tmp6 + 0x8) = ps_merge00(0.0f, 0.0f);
                    hkpRigidBody *t8 = curObj->havokSimObj.pRigidBody;
                    t8->activate();
                    ((VObj_0_16_75F4 *)&t8->m_motion)->f16(&tmp6);
                }
            }
            curObj->entity->matrix.pos.assign(newPos.x, newPos.y, newPos.z);
            float t9 = newPos.y;
            float t10 = newPos.z;
            zPhysicsObjectEntity *t11 = curObj->entity;
            xMat3x3 tmp8;
            tmp8.right = t11->matrix.right;
            int t12 = t11->matrix.flags;
            tmp8.flags = t12;
            float t13 = tmp8.right.dot(tmp8.right);
            tmp8.up = t11->matrix.up;
            tmp8.pad1 = t11->matrix.pad1;
            tmp8.at = t11->matrix.at;
            tmp8.pad2 = t11->matrix.pad2;
            if (fabsf(t13 - 1.0f) <= 1e-05f) {
                tmp8.right.assign(tmp8.right.x, tmp8.right.y, tmp8.right.z);
            } else if (fabsf(t13) <= 1e-05f) {
                tmp8.right.assign(0.0f, 1.0f, 0.0f);
            } else {
                tmp8.right.normalize();
            }
            float t14 = tmp8.up.dot(tmp8.up);
            if (fabsf(t14 - 1.0f) <= 1e-05f) {
                tmp8.up.assign(tmp8.up.x, tmp8.up.y, tmp8.up.z);
            } else if (fabsf(t14) <= 1e-05f) {
                tmp8.up.assign(0.0f, 1.0f, 0.0f);
            } else {
                tmp8.up.normalize();
            }
            float t15 = tmp8.at.dot(tmp8.at);
            if (fabsf(t15 - 1.0f) <= 1e-05f) {
                tmp8.at.assign(tmp8.at.x, tmp8.at.y, tmp8.at.z);
            } else if (fabsf(t15) <= 1e-05f) {
                tmp8.at.assign(0.0f, 1.0f, 0.0f);
            } else {
                tmp8.at.normalize();
            }
            xQuat tmp1;
            xQuatFromMat(&tmp1, &tmp8);
            xQuatNormalize(&tmp1, &tmp1);
            if (((const zPhysicsObject *)curObj)->havokSimObj.pRigidBody) {
                if ((int)((const zPhysicsObject *)curObj)->havokSimObj.pRigidBody->m_motion.m_type.m_storage == 6) {
                    float t16 = newPos.z;
                    int tmp2;
                    *((__vec2x32float__ *)&tmp2) = ps_merge00(newPos.x, newPos.y);
                    *(__vec2x32float__ *)((char *)&tmp2 + 0x8) = ps_merge00(t16, 0.0f);
                    float t17 = tmp1.s;
                    float t18 = tmp1.v.z;
                    int tmp3;
                    *((__vec2x32float__ *)&tmp3) = ps_merge00(tmp1.v.x, tmp1.v.y);
                    *(__vec2x32float__ *)((char *)&tmp3 + 0x8) = ps_merge00(t18, t17);
                    xHavok_UpdateRigidBodyMotion(curObj->havokSimObj.pRigidBody, *(const hkVector4 *)&tmp2, *(const hkQuaternion *)&tmp3, dt);
                } else {
                    float t19 = newPos.z;
                    int tmp4;
                    *((__vec2x32float__ *)&tmp4) = ps_merge00(newPos.x, newPos.y);
                    *(__vec2x32float__ *)((char *)&tmp4 + 0x8) = ps_merge00(t19, 0.0f);
                    hkpRigidBody::setPosition(*(const hkVector4 *)curObj->havokSimObj.pRigidBody);
                    float t20 = tmp1.s;
                    float t21 = tmp1.v.z;
                    *(__vec2x32float__ *)tmp5 = ps_merge00(tmp1.v.x, tmp1.v.y);
                    *(__vec2x32float__ *)((char *)tmp5 + 0x8) = ps_merge00(t21, t20);
                    curObj->havokSimObj.pRigidBody->setRotation(*(const hkQuaternion *)tmp5);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80180840, size 0x284, line 644. Compiles, but does not match the original code.
void zPOWGroup::Combat(xVec3 *center, float radiusSq) {
    xVec3 delta;
    if (!this->collisionDisabled) {
        int i = 0;
        zPhysicsObject *curObj;
        xVec3 *v1;
        xVec3 *v2;
        for (; i < this->numObjs; i++) {
            curObj = this->objPtrs[i];
            if (curObj) {
                if (((const zPhysicsObject *)curObj)->entity) {
                    v1 = &((const zPhysicsObject *)curObj)->entity->matrix.pos;
                } else {
                    v1 = 0;
                }
                float t1 = (center->y - v1->y) * (center->y - v1->y);
                delta.Sub(*center, *v1);
                if (delta.z * delta.z + (delta.x * delta.x + t1) < radiusSq) {
                    xModelInstance *t2 = xglobals->players.playerArray[0]->model;
                    xVec3 playerDelta;
                    if (curObj->entity) {
                        v2 = &curObj->entity->matrix.pos;
                    } else {
                        v2 = 0;
                    }
                    float t3 = v2->z;
                    float t4 = v2->x - t2->Mat.pos.x;
                    float t5 = t2->Mat.pos.z;
                    playerDelta.x = t4;
                    playerDelta.z = t3 - t5;
                    playerDelta.y = 0.0f;
                    float t6 = playerDelta.z;
                    float t7 = xinvsqrt(playerDelta.z * playerDelta.z + (t4 * t4 + 0.0f * 0.0f));
                    playerDelta.y = 0.5f * 500.0f;
                    playerDelta.x = playerDelta.x * t7 * 500.0f;
                    playerDelta.z = t6 * t7 * 500.0f;
                    hkVector4 impulse;
                    impulse.m_quad.m_a = ps_merge00(playerDelta.x, playerDelta.y);
                    impulse.m_quad.m_b = ps_merge00(t6 * t7 * 500.0f, 0.0f);
                    xHavok_ApplyLinearImpulse(curObj->havokSimObj.pRigidBody, impulse);
                    curObj->owner->collidedWithPlayer = 1;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80180AD0, size 0x2C8, line 679. Compiles, but does not match the original code.
void zPOWGroup::GetBoundSphere(xVec3 &a0, float &radius) {
    Sext::zPOWGroupAsset *t1 = this->asset;
    unsigned char t2 = t1->VolumeType;
    if (!t2) {
        float t3 = t1->Box.Transform.v[1].data[0];
        float t4 = t1->Box.Transform.v[1].data[2];
        float t5 = t1->Box.Transform.v[1].data[1];
        float t6 = t1->Box.Transform.v[1].data[3];
        float t7 = t1->Box.Transform.v[2].data[0];
        float t8 = t1->Box.Transform.v[2].data[2];
        float t9 = t1->Box.Transform.v[2].data[1];
        float t10 = t1->Box.Transform.v[2].data[3];
        float t11 = t7 * t7 + (t1->Box.Transform.v[0].data[0] * t1->Box.Transform.v[0].data[0] + t3 * t3);
        xVec3 up;
        xVec3 at;
        xVec3 right;
        Math::Vector4 row_1;
        row_1.Assign(t1->Box.Transform.v[0].data[0], t1->Box.Transform.v[0].data[1], t1->Box.Transform.v[0].data[2], t1->Box.Transform.v[0].data[3]);
        Math::Vector4 row_2;
        row_2.Assign(t3, t5, t4, t6);
        Math::Vector4 row_3;
        row_3.Assign(t7, t9, t8, t10);
        right.assign(row_1.data.x, row_2.data.x, row_3.data.x);
        up.assign(row_1.data.y, row_2.data.y, row_3.data.y);
        at.assign(row_1.data.z, row_2.data.z, row_3.data.z);
        a0.x = row_1.data.w;
        a0.y = row_2.data.w;
        a0.z = row_3.data.w;
        radius = Math::sqrt(t11);
        float t12 = up.dot(up);
        float upLen = xrsqrt(t12);
        if (t12 * upLen > radius) {
            radius = t12 * upLen;
        }
        float t13 = at.dot(at);
        float atLen = xrsqrt(t13);
        if (t13 * atLen > radius) {
            radius = t13 * atLen;
        }
        radius *= 0.5f;
        return;
    }
    if (t2 == 1) {
        xVec3Copy(&a0, (const xVec3 *)&t1->Box);
        radius = this->asset->Box.Transform.v[0].data[3];
        return;
    }
    if (t2 == 2) {
        xVec3Copy(&a0, (const xVec3 *)&t1->Box);
        radius = 0.5f;
    }
}
#endif

// 0x80180DA0, size 0xAC8, line 715
// TODO: void zPOWGroup::Update(float)
//   locals: float radius; xVec3 center; int i; zPhysicsObject *curObj; xVec3 *oldPos; xVec3 *newPos; unsigned int i; bool 
//           newInside; bool oldInside; float lifetime

// 0x80181870, size 0x128, line 877
void zPOWGroup::SceneExit() {
    int t2;
    int t1;
    int t3;
    int v2;
    int v1;
    v2 = 0;
    v1 = 0;
    while (v2 < this->numObjs) {
        t1 = *(int *)((char *)this->objPtrs + v1);
        if (t1) {
            if (*(int *)((char *)t1 + 0x30)) {
                xHavok_RemoveFromSimWorld((hkpRigidBody *)*(int *)((char *)t1 + 0x3c));
                *(int *)((char *)t1 + 0x3c) = 0;
                t2 = *(int *)((char *)t1 + 0x30);
                ((VObj_24_1_663C *)*(int *)t2)->f1();
                *(int *)t2 = 0;
                *(int *)((char *)t2 + 0x128) = 0;
            }
            t3 = *(int *)((char *)t1 + 0x44);
            if (t3) {
                if (*(int *)((char *)t3 + 0x88) && !System::gSysForceExit && *(int *)((char *)t3 + 0x88)) {
                    ((FMOD::Event *)*(int *)((char *)t3 + 0x88))->stop(false);
                }
                if (*(int *)((char *)t3 + 0xfc) && !System::gSysForceExit && *(int *)((char *)t3 + 0xfc)) {
                    ((FMOD::Event *)*(int *)((char *)t3 + 0xfc))->stop(false);
                }
                *(unsigned char *)((char *)t3 + 0x170) = 1;
                *(int *)((char *)t1 + 0x44) = 0;
            }
            if (*(int *)((char *)t1 + 0x30)) {
                zPOWManager::factory.DeallocMem((void *)*(int *)((char *)t1 + 0x30));
                *(int *)((char *)t1 + 0x30) = 0;
            }
            zPOWManager::factory.DeallocMem((void *)t1);
            *(int *)((char *)this->objPtrs + v1) = 0;
        }
        v1 += 4;
        v2++;
    }
}

#ifdef NON_MATCHING
// 0x801819A0, size 0x2BC, line 886. Compiles, but does not match the original code.
static inline void HandleEvent_l1(zPOWGroup *self) {
    int v1;
    for (v1 = 0; v1 < self->numObjs; v1++) {
        zPhysicsObject *t1 = self->objPtrs[v1];
        if (t1) {
            if (t1->entity) {
                xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
                t1->havokSimObj.pRigidBody = 0;
                zPhysicsObjectEntity *t2 = t1->entity;
                t2->modelRenderInfo->DeferDestroy();
                t2->modelRenderInfo = 0;
                t2->modelInstanceAsset = 0;
            }
            zSoundSourcesPhysics *t3 = t1->soundSourcesPhysics;
            if (t3) {
                if (t3->m_soundScrape.event && !System::gSysForceExit && t3->m_soundScrape.event) {
                    t3->m_soundScrape.event->stop(false);
                }
                if (t3->m_soundRoll.event && !System::gSysForceExit && t3->m_soundRoll.event) {
                    t3->m_soundRoll.event->stop(false);
                }
                t3->m_bScheduledForDelete = true;
                t1->soundSourcesPhysics = 0;
            }
            if (t1->entity) {
                zPOWManager::factory.DeallocMem(t1->entity);
                t1->entity = 0;
            }
            zPOWManager::factory.DeallocMem(t1);
            self->objPtrs[v1] = 0;
        }
    }
}
static inline int HandleEvent_l2(zPOWGroup *self, int i) {
    int v3;
    int v2;
    v2 = 0;
    v3 = 0;
    if (self->objPtrs[i] && self->objPtrs[i]->havokSimObj.pRigidBody) {
        v3 = 1;
    }
    if (v3) {
        if (!(signed char)((unsigned int)self->objPtrs[i]->havokSimObj.pRigidBody->isActive() >> 24)) {
            v2 = 1;
        }
    }
    return v2;
}
static inline int HandleEvent_l3(zPOWGroup *self, int i_2) {
    int v5;
    int v4;
    v4 = 0;
    v5 = 0;
    if (self->objPtrs[i_2] && self->objPtrs[i_2]->havokSimObj.pRigidBody) {
        v5 = 1;
    }
    if (v5) {
        if ((signed char)((unsigned int)self->objPtrs[i_2]->havokSimObj.pRigidBody->isActive() >> 24)) {
            v4 = 1;
        }
    }
    return v4;
}
void zPOWGroup::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 == 0x389e01c0 || a1 == 0xa8b93047) {
        this->Reset();
        return;
    }
    if (a1 != 0x2c9d0683) {
        if (a1 == 0x8662f06a) {
            HandleEvent_l1(this);
            return;
        }
        if (a1 == 0x90a29826) {
            int i = 0;
            int v2;
            for (; i < this->numObjs; i++) {
                v2 = HandleEvent_l2(this, i);
                if (v2) {
                    this->objPtrs[i]->havokSimObj.pRigidBody->activate();
                }
            }
            return;
        }
        if (a1 != 0xce1ba8cf) {
            return;
        }
        int i_2 = 0;
        int v4;
        for (; i_2 < this->numObjs; i_2++) {
            v4 = HandleEvent_l3(this, i_2);
            if (v4) {
                hkpEntity::deactivate();
            }
        }
    } else if (!this->wasEnabled) {
        this->wasEnabled = true;
        this->baseFlags |= 1;
        this->Activate();
    }
}
#endif

// 0x80181C60, size 0x38C, line 923
// TODO: void zPOWGroup::SetupDrivenBy()
//   locals: unsigned int i; xEnt *dent; xMat4x3 invMat
