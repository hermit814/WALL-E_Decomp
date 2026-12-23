// 0x801F2C00, size 0x10, line 238
namespace {
void UpdateWrapper(xEnt *a0, xScene *a1, float a2) {
    ((VObj_1C_15_663C *)a0)->f15();
}
}

// 0x801F2C10, size 0x1C, line 246
void zCarryableObjectNS::EventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_14_7B53 *)a1)->f14(a0);
}

#ifdef NON_MATCHING
// 0x801F2C30, size 0x23C, line 252. Compiles, but does not match the original code.
zCarryableObject::zCarryableObject(zCarryableObjectAsset &asset) {
    this->soundSourcesPhysics = 0;
    this->carryAsset = &asset;
    if (triggerTypeIndex < 0) {
        triggerTypeIndex = GetAssetTypeIndex(0x498b0000);
    }
    unsigned long long t1 = asset.Property.internalUid;
    void *t2 = xSTFindAsset(t1, 0);
    this->property = (zCarryableProperty *)t2;
    if (((xAnimTable *)t2)->AnimIndex == 0x9f142cc3) {
        this->originCorrection.assign(0.0f, 1.0f, 0.0f);
    } else {
        this->originCorrection.assign(0.0f);
    }
    zCarryableObjectAsset *t3 = this->carryAsset;
    t3->EntAsset.baseAsset.id.internalUid = asset.id;
    this->carryAsset->EntAsset.baseAsset.baseType = asset.baseType;
    this->carryAsset->EntAsset.baseAsset.linkCount = asset.linkCount;
    this->carryAsset->EntAsset.baseAsset.flags = asset.baseFlags;
    zEntSimpleObj_Init(this, (xEntAsset *)&this->carryAsset->EntAsset, true, true);
    if (asset.Carryable_Object_Animations.internalUid != 0) {
        xAnimTable *table = animTables;
        while (table) {
            if (table->UserContext && !(*(unsigned long long *)table->UserContext != asset.Carryable_Object_Animations.internalUid)) {
                break;
            }
            table = table->Next;
        }
        if (this->model) {
            this->model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, table, this->model);
        }
    } else {
        this->model->Anim = 0;
    }
    if (this->model && this->model->Anim) {
        xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(this->model->Anim->Table, "Idle01"), 0.0f);
    }
    this->linkArray = &asset.EventLinksNew;
    this->update = UpdateWrapper;
    this->eventFunc = zCarryableObjectNS::EventWrapper;
    this->carriedBy = 0;
    this->arRibbon = 0;
    this->arRadius = 0.0f;
}
#endif

// 0x801F2E70, size 0xC0, line 325
void zCarryableObject::Init(xBase &data, xDynAsset &asset, unsigned long a2) {
    switch (((zCarryableProperty *)xSTFindAsset(*(unsigned long long *)((char *)&asset + 0x138), 0))->type) {
    case -1662037108:
        if (!&data) {
            return;
        }
        __ct__16zCarryableObjectFR21zCarryableObjectAsset(&data, &asset);
        *(int *)((char *)&data + 0x1c) = (int)__vt__11zBombObject;
        return;
    case -1512809329:
        if (!&data) {
            return;
        }
        __ct__16zCarryableObjectFR21zCarryableObjectAsset(&data, &asset);
        *(int *)((char *)&data + 0x1c) = (int)__vt__12zGlideObject;
        return;
    default:
        if (&data) {
            __ct__16zCarryableObjectFR21zCarryableObjectAsset(&data, &asset);
        }
        break;
    }
}

// 0x801F2F70, size 0x4, line 355
void zCarryableObject::SceneInit() {
}

#ifdef NON_MATCHING
// 0x801F2F80, size 0x98, line 377. Compiles, but does not match the original code.
void zCarryableObject::SetupFX() {
    unsigned int t1 = xStrHash("UID_ChiliBombRespawn");
    unsigned long long t2 = xUIDMgrFindUID(t1);
    zCarryableObject::fxChiliRespawnScript = (zFXScript *)zSceneFindObject(t2);
    unsigned int t3 = xStrHash("SoundFX_Chili_Respawn_reference");
    unsigned long long t4 = xUIDMgrFindUID(t3);
    zCarryableObject::fxChiliRespawnSound = (zSoundFX *)zSceneFindObject(t4);
    unsigned int t5 = xStrHash("FX_Task_Marker_Off_FX_reference");
    unsigned long long t6 = xUIDMgrFindUID(t5);
    zCarryableObject::fxRespawnScript = (zFXScript *)zSceneFindObject(t6);
    unsigned int t7 = xStrHash("FX_Task_Marker_Off_FX_reference");
    unsigned long long t8 = xUIDMgrFindUID(t7);
    zCarryableObject::fxDestroyScript = (zFXScript *)zSceneFindObject(t8);
    AttractRepelEffect::arSoundFX = 0;
}
#endif

// 0x801F3020, size 0xB8, line 391
void zCarryableObject::SceneExit() {
    int tidx = GetAssetTypeIndex(0x49815400);
    int count = globals.sceneCur->baseCount[tidx];
    unsigned char *obj = (unsigned char *)globals.sceneCur->baseList[tidx];
    int i = 0;
    for (; i < count; i++) {
        Overseer::ScadMgr *t1 = Overseer::GetScadManager();
        ((VObj_4_7_663C *)t1->FindGoodie(*(unsigned long long *)obj, true)->entityHandle.entity)->f7();
        xEntExit((xEnt *)obj);
        obj += ((VObj_1C_29_005A *)obj)->f29();
    }
}

#ifdef NON_MATCHING
// 0x801F30F0, size 0x1CC, line 404. Compiles, but does not match the original code.
static inline void Setup_l1(zCarryableObject *self) {
    if (self->model) {
        xEntSetup(self);
        if (!(((unsigned int)self->asset->modelInstance.modelPrototypeID ^ cref<int>(-1925608180)) | (unsigned int)(self->asset->modelInstance.modelPrototypeID >> 32))) {
            self->bound.type = 2;
            float t1 = self->model->Mat.pos.x;
            self->bound.sph.r = t1;
            float t2 = self->model->Mat.pos.y;
            self->bound.box.box.upper.y = t2;
            float t3 = self->model->Mat.pos.z;
            self->bound.box.box.lower.y = t2;
            self->bound.box.box.lower.x = t1 + -0.5f;
            self->bound.box.box.lower.z = t3 + -0.5f;
            self->bound.box.box.upper.assign(t1 + 0.5f, t2 + 5.0f, t3 + 0.5f);
            xEntDefaultBoundUpdate(self, &self->model->Mat.pos);
            self->miscflags |= 8;
            self->baseFlags &= 65519;
            self->asset->baseFlags &= 65519;
        }
    }
    if (!self->pRigidBody && *(unsigned char *)((char *)self->asset + 0x110)) {
        AddToHavokSimWorld(self);
    }
    if (zSoundSourcesPhysics::ValidateAssets(self->asset->physicsData.SoundsPhysics)) {
        zSoundSourcesPhysics *t4 = zSoundSourcesPhysics::GetInstance();
        self->soundSourcesPhysics = t4;
        t4->Init(self->asset->physicsData.SoundsPhysics);
    }
}
void zCarryableObject::Setup() {
    Setup_l1(this);
    xSceneAddEnt(globals.sceneCur, this);
    float v1;
    float v2;
    if (globals.sceneCur->sceneID == 0x4d4b3141) {
        v1 = 33.0f;
        RESPAWN_PENDING_DIST = v1;
        v2 = -6.31f;
        RESPAWN_DISTY = v2;
        RESPAWN_PENDING_YDIST = 11.3f;
    } else {
        v1 = 38.0f;
        RESPAWN_PENDING_DIST = v1;
        v2 = -8.0f;
        RESPAWN_DISTY = v2;
        RESPAWN_PENDING_YDIST = 13.0f;
    }
    this->Reset();
}
#endif

#ifdef NON_MATCHING
// 0x801F32C0, size 0xF4, line 453. Compiles, but does not match the original code.
void zCarryableObject::SetupDrive(xEnt *a0) {
    float t9;
    float t8;
    float t17;
    float t7;
    float t19;
    float t10;
    float t18;
    float t16;
    xEntFrame *t2;
    xModelInstance *t6;
    float t11;
    float t15;
    xEntFrame *t1;
    float t12;
    float t13;
    float t4;
    float t14;
    float t5;
    float t3;
    t1 = a0->frame;
    t2 = this->frame;
    t3 = t2->mat.pos.x - t1->mat.pos.x;
    this->driveOffset.x = t3;
    t4 = t2->mat.pos.y - t1->mat.pos.y;
    this->driveOffset.y = t4;
    t5 = t2->mat.pos.z - t1->mat.pos.z;
    this->driveOffset.z = t5;
    t6 = a0->model;
    t7 = t6->Mat.right.y;
    t8 = t6->Mat.up.y;
    t9 = t6->Mat.at.y;
    t10 = t6->Mat.right.x;
    t11 = t6->Mat.up.x;
    t12 = t6->Mat.at.x;
    t13 = t6->Mat.up.z;
    t14 = t6->Mat.right.z;
    t15 = t12 * t12 + t9 * t9;
    t16 = t6->Mat.at.z;
    t17 = t12 * t3 + t9 * t4;
    t18 = t13 * t13 + (t11 * t11 + t8 * t8);
    t19 = t13 * t5 + (t11 * t3 + t8 * t4);
    this->driveOffset.x = (t14 * t5 + (t10 * t3 + t7 * t4)) / (t14 * t14 + (t10 * t10 + t7 * t7));
    this->driveOffset.y = t19 / t18;
    this->driveOffset.z = (t16 * t5 + t17) / (t16 * t16 + t15);
    this->AddDriver(a0);
    this->pendingDriver = 0;
}
#endif

#ifdef NON_MATCHING
// 0x801F33C0, size 0x2EC, line 461. Compiles, but does not match the original code.
void zCarryableObject::Reset() {
    zEntSimpleObj_Reset(this, globals.sceneCur);
    this->update = UpdateWrapper;
    this->eventFunc = zCarryableObjectNS::EventWrapper;
    this->carriedBy = 0;
    this->killNextUpdate = 0;
    this->pendingDriver = 0;
    this->firstUpdateAfterReset = true;
    this->dropped = false;
    if (this->property->type == 0x9f142cc3) {
        this->isDestructable = false;
    } else {
        this->isDestructable = true;
    }
    this->lockedInPlace = false;
    this->dropStartY = 0.0f;
    this->cheatFly = false;
    this->resetTimer = 0.0f;
    this->gravityOn = false;
    this->springboardLaunching = false;
    if (this->driver) {
        this->RemoveDriver();
    }
    this->frame->vel.y = 0.0f;
    xBound *pbound = &this->bound;
    float lower_bound_extent;
    float v3;
    if (this->property->type == 0x9f142cc3) {
        v3 = 1.0f;
    } else {
        switch (pbound->type) {
        case 1: {
            float t1 = pbound->sph.r;
            v3 = t1;
            break;
        }
        case 2: {
            lower_bound_extent = pbound->box.box.lower.y;
            float t2 = pbound->sph.center.y - lower_bound_extent;
            v3 = t2;
            break;
        }
        case 4: {
            lower_bound_extent = pbound->mat->up.x;
            float v2;
            xBox tmp1;
            if (0.0f == lower_bound_extent) {
                lower_bound_extent = pbound->mat->up.z;
                if (0.0f == lower_bound_extent) {
                    lower_bound_extent = pbound->sph.center.y;
                    float t3 = lower_bound_extent - (pbound->mat->up.y * pbound->box.box.lower.y + pbound->mat->pos.y);
                    v2 = t3;
                } else {
                    xBoundGetBox(tmp1, pbound);
                    lower_bound_extent = tmp1.lower.y;
                    v2 = pbound->sph.center.y - lower_bound_extent;
                }
            } else {
                xBoundGetBox(tmp1, pbound);
                lower_bound_extent = tmp1.lower.y;
                v2 = pbound->sph.center.y - lower_bound_extent;
            }
            v3 = v2;
            break;
        }
        default: {
            v3 = 0.0f;
            break;
        }
        }
    }
    xVec3 start = pbound->sph.center;
    xAnimPlay *t4 = this->model->Anim;
    start.y += v3;
    xVec3 sweepDir;
    sweepDir.x = 0.0f;
    if (t4) {
        xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t4->Table, "Idle01"), 0.0f);
    }
    this->chkby |= 16;
    if (this->worldEntity) {
        ((VObj_4_17_D819 *)this->worldEntity)->f17(this->frame);
    }
    if (this->property->type == 0x9f142cc3) {
        this->respawnState = 2;
    } else {
        this->respawnState = 1;
    }
    if (this->worldEntity) {
        ((VObj_4_21_6488 *)this->worldEntity)->f21(1.0f);
    }
    if ((this->flags & 5) != 1) {
        if (this->carryAsset->PersistentRespawn && (int)this->persistentVisible) {
            if (!gInSceneResetOrInit && !gInSceneSetup) {
                this->RespawnFX();
                this->RespawnFXSound();
            }
        }
    } else if (!gInSceneResetOrInit && !gInSceneSetup) {
        this->RespawnFX();
        this->RespawnFXSound();
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F36B0, size 0x248, line 554. Compiles, but does not match the original code.
void zCarryableObject::RespawnFX() {
    if (zCarryableObject::fxRespawnScript) {
        zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zCarryableObject::RespawnFX");
        zFXScriptSpawnPt *spawnPt = t1;
        if (t1) {
            t1->PoolInit(zCarryableObject::fxRespawnScript, true);
            float t2 = this->frame->mat.pos.y - zViewportNS::viewports[0].zcam.camGroup.mat.pos.y;
            float t3 = this->frame->mat.pos.x;
            xMat4x3 mat;
            mat = zViewportNS::viewports[0].zcam.camGroup.mat;
            float t4 = this->frame->mat.pos.z - zViewportNS::viewports[0].zcam.camGroup.mat.pos.z;
            mat.pos = this->frame->mat.pos;
            xVec3 tmp1;
            tmp1.x = t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x;
            tmp1.y = t2;
            tmp1.z = t4;
            if (!(t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2) < 9.9999994e-11f)) {
                float t5 = 1.0f / ((t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2)) * xrsqrt(t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2)));
                tmp1.x *= t5;
                tmp1.y *= t5;
                tmp1.z *= t5;
            }
            float t6 = mat.pos.x;
            float t7 = mat.pos.y;
            float t8 = tmp1.z;
            float t9 = 2.0f * tmp1.y + t7;
            float t10 = mat.pos.z;
            mat.pos.x = spawnPt->baseTransform.transform.pos.x;
            mat.pos.y = spawnPt->baseTransform.transform.pos.y;
            mat.pos.z = 2.0f * t8 + t10;
            spawnPt->baseTransform.transform.pos.x = 2.0f * tmp1.x + t6;
            spawnPt->baseTransform.transform.pos.y = t9;
            spawnPt->baseTransform.transform.pos.z = mat.pos.z;
            spawnPt->Setup();
            spawnPt->Run();
        }
    }
}
#endif

// 0x801F3900, size 0x5C, line 571
void zCarryableObject::RespawnFXSound() {
    if (zCarryableObject::fxChiliRespawnSound) {
        zCarryableObject::fxChiliRespawnSound->SetAttachedTo(this);
        zEntEvent(0, 0, zCarryableObject::fxChiliRespawnSound, 0x3835f5b0, 0, (ForceEvent)1);
    }
}

#ifdef NON_MATCHING
// 0x801F3960, size 0x248, line 580. Compiles, but does not match the original code.
void zCarryableObject::DestroyFX() {
    if (zCarryableObject::fxDestroyScript) {
        zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zCarryableObject::DestroyFX");
        zFXScriptSpawnPt *spawnPt = t1;
        if (t1) {
            t1->PoolInit(zCarryableObject::fxDestroyScript, true);
            float t2 = this->frame->mat.pos.y - zViewportNS::viewports[0].zcam.camGroup.mat.pos.y;
            float t3 = this->frame->mat.pos.x;
            xMat4x3 mat;
            mat = zViewportNS::viewports[0].zcam.camGroup.mat;
            float t4 = this->frame->mat.pos.z - zViewportNS::viewports[0].zcam.camGroup.mat.pos.z;
            mat.pos = this->frame->mat.pos;
            xVec3 tmp1;
            tmp1.x = t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x;
            tmp1.y = t2;
            tmp1.z = t4;
            if (!(t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2) < 9.9999994e-11f)) {
                float t5 = 1.0f / ((t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2)) * xrsqrt(t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2)));
                tmp1.x *= t5;
                tmp1.y *= t5;
                tmp1.z *= t5;
            }
            float t6 = mat.pos.x;
            float t7 = mat.pos.y;
            float t8 = tmp1.z;
            float t9 = 2.0f * tmp1.y + t7;
            float t10 = mat.pos.z;
            mat.pos.x = spawnPt->baseTransform.transform.pos.x;
            mat.pos.y = spawnPt->baseTransform.transform.pos.y;
            mat.pos.z = 2.0f * t8 + t10;
            spawnPt->baseTransform.transform.pos.x = 2.0f * tmp1.x + t6;
            spawnPt->baseTransform.transform.pos.y = t9;
            spawnPt->baseTransform.transform.pos.z = mat.pos.z;
            spawnPt->Setup();
            spawnPt->Run();
        }
    }
}
#endif

// 0x801F3BB0, size 0x2B4, line 597
xAnimTable *zCarryableObject::CreateAnimTable(unsigned long long animSetID, Sext::AnimationSet::eAnimSetType animSetType) {
    xAnimTable *table = animTables;
    while (table) {
        if (table->UserContext && !(*(unsigned long long *)table->UserContext != animSetID)) {
            break;
        }
        table = table->Next;
    }
    if (!table) {
        void *t1 = Memory::AllocGlobalHeap(8, (Memory::GlobalHeapEnum)0, (eMemMgrTag)6, false);
        ((xAnimTable *)t1)->Name = (char *)(unsigned int)animSetID;
        ((xAnimTable *)t1)->Next = (xAnimTable *)(unsigned int)(animSetID >> 32);
        xAnimTable *t2 = xAnimTableNew("CarryableObj", 0, t1, &animTables);
        table = t2;
        xAnimTableNewState(t2, "Idle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        if (animSetType == 25) {
            xAnimTableNewState(table, "CarryPickup01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
            xAnimTableNewState(table, "CarryIdle01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
            xAnimTableNewState(table, "CarryWalk01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
            xAnimTableNewState(table, "CarryDrop01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
            xAnimTableNewState(table, "CarryFallDrop01X", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        } else {
            xAnimTableNewState(table, "Use01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        }
    }
    return table;
}

// 0x801F3E70, size 0xB4, line 630
void zCarryableObject::RemoveAnimTable(unsigned long long a0) {
    xAnimTable *table = animTables;
    xAnimTable *prev = 0;
    while (table) {
        if (table->UserContext && !(*(unsigned long long *)table->UserContext != a0)) {
            DeleteArray((Memory::GlobalHeapEnum)0, (unsigned char *)table->UserContext, 1);
            table->UserContext = 0;
            if (prev) {
                prev->Next = table->Next;
                break;
            }
            animTables = table->Next;
            break;
        }
        prev = table;
        table = table->Next;
    }
}

// 0x801F3F30, size 0x8, line 652
bool zCarryableObject::LaunchSweptSphereTest(xVec3 &a0, xVec3 &a1) {
    return false;
}

#ifdef NON_MATCHING
// 0x801F3F40, size 0x2F4, line 657. Compiles, but does not match the original code.
void zCarryableObject::SetupSpringboardLaunch(xEnt *board) {
    if (this->driver) {
        this->RemoveDriver();
    }
    xVec3 start = this->frame->mat.pos;
    start.y = 1.2f * this->bound.sph.r + start.y;
    float t1 = board->model->Mat.pos.z - this->frame->mat.pos.z;
    xVec3 target;
    xVec3 toBoard;
    xVec3 dir;
    toBoard.x = board->model->Mat.pos.x - this->frame->mat.pos.x;
    toBoard.z = t1;
    toBoard.y = 0.0f;
    float t2 = this->frame->mat.at.y;
    float t3 = this->frame->mat.at.x;
    float t4 = this->frame->mat.at.z;
    float t5 = (board->model->Mat.pos.x - this->frame->mat.pos.x) * t3 + 0.0f * t2;
    dir.assign(t3, t2, t4);
    float length = board->bound.sph.r + this->bound.sph.r + (toBoard.z * t4 + t5);
    target.AddScale(start, dir, length);
    if (!this->LaunchSweptSphereTest(start, target)) {
        float t6 = toBoard.z * (dir.z * -1.0f) + (toBoard.x * (dir.x * -1.0f) + toBoard.y * (dir.y * -1.0f));
        dir.Scale(-1.0f);
        length = board->bound.sph.r + this->bound.sph.r - t6;
        target.AddScale(start, dir, length);
        if (!this->LaunchSweptSphereTest(start, target)) {
            dir.assign(this->frame->mat.right.x, this->frame->mat.right.y, this->frame->mat.right.z);
            length = board->bound.sph.r + this->bound.sph.r + toBoard.dot(this->frame->mat.right);
            target.AddScale(start, dir, length);
            if (!this->LaunchSweptSphereTest(start, target)) {
                float t7 = toBoard.z * (dir.z * -1.0f) + (toBoard.x * (dir.x * -1.0f) + toBoard.y * (dir.y * -1.0f));
                dir.Scale(-1.0f);
                length = board->bound.sph.r + this->bound.sph.r - t7;
                target.AddScale(start, dir, length);
                if (!this->LaunchSweptSphereTest(start, target)) {
                    this->Kill();
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F4250, size 0x114, line 706. Compiles, but does not match the original code.
void zCarryableObject::UpdateSpringboardLaunch(float a0) {
    xVec3 disp;
    xVec3 pos;
    float t2;
    float t;
    float t4;
    float t1;
    xEntFrame *t10;
    float t9;
    int n9;
    float t8;
    float t6;
    xEntFrame *t7;
    float t3;
    float v2;
    float t5;
    float v1;
    float n3;
    float n6;
    float n4;
    float n7;
    float n5;
    float n8;
    float n10;
    t1 = this->launchPath.maxTime;
    t2 = this->launchTime + a0;
    this->launchTime = t2;
    if (t2 < t1) {
        t = t2;
    } else {
        t = t1;
    }
    t3 = this->launchPath.minTime;
    if (t3 > t) {
        v2 = t3;
    } else {
        t4 = this->launchPath.maxTime;
        t5 = this->launchTime;
        if (t5 < t4) {
            v1 = t5;
        } else {
            v1 = t4;
        }
        v2 = v1;
    }
    t6 = this->launchPath.initVel.x * v2 + this->launchPath.initPos.x;
    t7 = this->frame;
    t8 = this->launchPath.initVel.y * v2 + this->launchPath.initPos.y - v2 * (0.5f * this->launchPath.gravity * v2);
    t9 = this->launchPath.initVel.z * v2 + this->launchPath.initPos.z;
    n3 = t6;
    n6 = t6 - t7->mat.pos.x;
    n4 = t8;
    n7 = t8 - t7->mat.pos.y;
    n5 = t9;
    n8 = t9 - t7->mat.pos.z;
    pos.x = n3;
    pos.y = n4;
    pos.z = n5;
    disp.x = n6;
    disp.y = n7;
    disp.z = n8;
    if (this->launchTime > this->launchPath.maxTime) {
        n9 = this->chkby | 16;
        n10 = t7->mat.pos.y;
        this->gravityOn = true;
        this->chkby = n9;
        this->springboardLaunching = false;
        this->dropStartY = n10;
    }
    t10 = this->frame;
    t10->dpos.x = disp.x;
    t10->dpos.y = disp.y;
    t10->dpos.z = disp.z;
}
#endif

// 0x801F4370, size 0x38, line 726
void zCarryableObject::UpdatePhysics(float a0) {
    float x676 = globals.sceneCur->gravity;
    this->frame->vel.y = x676 * a0 + this->frame->vel.y;
    this->frame->dpos.y = this->frame->vel.y * a0 + this->frame->dpos.y;
}

// 0x801F43B0, size 0x4, line 733
void zCarryableObject::UpdateCollision(float a0) {
}

#ifdef NON_MATCHING
// 0x801F43C0, size 0xEC, line 737. Compiles, but does not match the original code.
void zCarryableObject::UpdateDrive(float a0) {
    xVec3 dpos;
    xVec3 position;
    xVec3 offset;
    float t16;
    float t18;
    float t20;
    float t21;
    float t22;
    float t15;
    float t19;
    float t12;
    float t10;
    xEnt *t1;
    xEntFrame *t2;
    float t13;
    float t17;
    float t3;
    xEntFrame *t6;
    float t11;
    float t9;
    float t4;
    float t14;
    float t5;
    float t8;
    float t7;
    t1 = this->driver;
    if (t1) {
        t2 = t1->frame;
        t3 = this->driveOffset.y;
        t4 = this->driveOffset.x;
        t5 = this->driveOffset.z;
        t6 = this->frame;
        t7 = t2->mat.at.x * t5 + (t2->mat.right.x * t4 + t2->mat.up.x * t3);
        t8 = t2->mat.at.y * t5 + (t2->mat.right.y * t4 + t2->mat.up.y * t3);
        t9 = t2->mat.pos.x + t7;
        t10 = t9 - t6->mat.pos.x;
        t11 = t2->mat.pos.y + t8;
        t12 = t11 - t6->mat.pos.y;
        t13 = t2->mat.pos.z;
        t14 = t2->mat.at.z * t5 + (t2->mat.right.z * t4 + t2->mat.up.z * t3);
        t15 = t6->mat.pos.z;
        t16 = t6->dpos.x + t10;
        offset.x = t7;
        t17 = t13 + t14;
        t6->dpos.x = t16;
        t18 = t6->dpos.y;
        t19 = t17 - t15;
        offset.y = t8;
        t20 = t18 + t12;
        offset.z = t14;
        t6->dpos.y = t20;
        t21 = t6->dpos.z;
        position.x = t9;
        t22 = t21 + t19;
        position.y = t11;
        position.z = t17;
        dpos.x = t10;
        dpos.y = t12;
        dpos.z = t19;
        t6->dpos.z = t22;
    }
}
#endif

// 0x801F44B0, size 0xF4, line 751
void zCarryableObject::UpdateCheatFly(float a0) {
    if (this->pendingDriver && this->pendingDriver->frame) {
        xVec3Copy(&this->frame->mat.pos, &this->pendingDriver->frame->mat.pos);
        xMat4x3MoveLocalAt((xMat4x3 *)this->frame, 1.0f);
        xMat4x3Copy(&this->model->Mat, (const xMat4x3 *)this->frame);
    }
}

// 0x801F45B0, size 0xD8, line 763
void zCarryableObject::Move(float a0) {
    xEntFrame *t1 = this->frame;
    t1->mat.pos.x = t1->mat.pos.x + t1->dpos.x;
    t1->mat.pos.y = t1->mat.pos.y + t1->dpos.y;
    t1->mat.pos.z = t1->mat.pos.z + t1->dpos.z;
    this->model->Mat = this->frame->mat;
    xEntFrame *t2 = this->frame;
    t2->dpos.x = 0.0f;
    t2->dpos.y = 0.0f;
    t2->dpos.z = 0.0f;
}

#ifdef NON_MATCHING
// 0x801F4690, size 0x11C, line 770. Compiles, but does not match the original code.
void zCarryableObject::CheckTrigger() {
    int count = globals.sceneCur->baseCount[triggerTypeIndex];
    zTrigger *triggers = (zTrigger *)globals.sceneCur->baseList[triggerTypeIndex];
    int i = 0;
    unsigned int j;
    for (; i < count; i++) {
        if (triggers[i].baseFlags & 1) {
            if (triggers[i].PointIntersects(this->frame->mat.pos)) {
                j = 0;
                for (; j < triggers[i].linkArray->EventLinksArray.count; j++) {
                    if (!*(unsigned char *)((char *)(triggers[i].linkArray->EventLinksArray.data._p + j * 40) + 0x21) && (unsigned int)*(int *)((char *)(triggers[i].linkArray->EventLinksArray.data._p + j * 40) + 0x8) == 0xa20012a && (unsigned int)(*(int *)(triggers[i].linkArray->EventLinksArray.data._p + j * 40) - 0x22470000 - 24037) <= 3) {
                        xBase *t1 = zSceneFindObject(*(unsigned long long *)((char *)(triggers[i].linkArray->EventLinksArray.data._p + j * 40) + 0x10));
                        if (t1 && t1->baseType == 0x49840000) {
                            this->killNextUpdate = 1;
                            return;
                        }
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F47B0, size 0x214, line 821. Compiles, but does not match the original code.
int zCarryableObject::IsRespawnAreaClear() {
    int respawnAreaClear = 1;
    xBound areaBound;
    areaBound.type = this->bound.type;
    int i = 0;
    xVec3Copy((xVec3 *)&areaBound.sph, (const xVec3 *)&this->bound.sph);
    areaBound.pad[0] = this->bound.pad[0];
    areaBound.pad[1] = this->bound.pad[1];
    areaBound.pad[2] = this->bound.pad[2];
    xVec3Copy((xVec3 *)&areaBound.sph.r, (const xVec3 *)&this->bound.sph.r);
    xVec3Copy(&areaBound.box.box.lower, &this->bound.box.box.lower);
    areaBound.mat = this->bound.mat;
    areaBound.type = respawnAreaClear;
    xVec3Copy((xVec3 *)&areaBound.sph, (const xVec3 *)&this->carryAsset->EntAsset.Pos);
    while (i < xglobals->players.numPlayers) {
        xVec3 position;
        respawnAreaClear = 0;
        zPlayer *v1 = xglobals->players.playerArray[i];
        i++;
        xVec3Copy(&position, (const xVec3 *)&v1->bound.sph);
    }
    zScene *s = globals.sceneCur;
    if (s) {
        unsigned short i_2 = 0;
        xBound ballBound;
        for (; i_2 < s->num_base; i_2++) {
            if (this->id != s->base[i_2 & 65535]->id && s->base[i_2 & 65535] && s->base[i_2 & 65535]->baseType == 0x49815400 && ((zCarryableObject *)s->base[i_2 & 65535])->property->type == 0x9f142cc3) {
                ballBound.type = ((zCarryableObject *)s->base[i_2 & 65535])->bound.type;
                ballBound.pad[0] = ((zCarryableObject *)s->base[i_2 & 65535])->bound.pad[0];
                ballBound.pad[1] = ((zCarryableObject *)s->base[i_2 & 65535])->bound.pad[1];
                ballBound.pad[2] = ((zCarryableObject *)s->base[i_2 & 65535])->bound.pad[2];
                respawnAreaClear = 0;
                xVec3Copy((xVec3 *)&ballBound.sph, (const xVec3 *)&((zCarryableObject *)s->base[i_2 & 65535])->bound.sph);
                xVec3Copy((xVec3 *)&ballBound.sph.r, (const xVec3 *)&((zCarryableObject *)s->base[i_2 & 65535])->bound.sph.r);
                xVec3Copy(&ballBound.box.box.lower, &((zCarryableObject *)s->base[i_2 & 65535])->bound.box.box.lower);
                ballBound.mat = ((zCarryableObject *)s->base[i_2 & 65535])->bound.mat;
                ballBound.type = 1;
            }
        }
    }
    return respawnAreaClear;
}
#endif

// 0x801F49D0, size 0x86C, line 874
// TODO: void zCarryableObject::Update(float)
//   locals: xVec3 spawnPos; xVec3 *center; float modifier; xQuat quat; xMat4x3 *pMat; float distanceToSpawnPos

#ifdef NON_MATCHING
// 0x801F5240, size 0x290, line 1014. Compiles, but does not match the original code.
void zCarryableObject::Drop() {
    xVec3 newAt;
    if (this->carriedBy) {
        this->frame->vel.y = this->carriedBy->frame->vel.y;
    } else {
        this->frame->vel.y = 0.0f;
    }
    int n2 = this->chkby | 16;
    this->carriedBy = 0;
    this->chkby = n2;
    this->dropped = true;
    float v1;
    if (this->cheatFly) {
        v1 = 1e-38f;
    } else {
        v1 = this->frame->mat.pos.y;
    }
    this->dropStartY = v1;
    this->cheatFly = false;
    this->pendingDriver = 0;
    this->gravityOn = true;
    if (this->property->type != 0x9f142cc3) {
        xEntFrame *t1 = this->frame;
        *((int *)&newAt) = *(int *)((char *)t1 + 0x20);
        float t2 = newAt.x;
        *(int *)((char *)&newAt + 0x8) = *(int *)((char *)t1 + 0x28);
        float t3 = t2 * t2 + 0.0f * 0.0f;
        float t4 = newAt.z;
        *(int *)((char *)&newAt + 0x4) = *(int *)((char *)t1 + 0x24);
        float t5 = t4 * t4 + t3;
        newAt.y = 0.0f;
        if (!(t5 < 9.9999994e-11f)) {
            float t6 = 1.0f / (t5 * xrsqrt(t5));
            float n3 = newAt.x * t6;
            float n4 = newAt.y * t6;
            float n5 = newAt.z * t6;
            newAt.x = n3;
            newAt.y = n4;
            newAt.z = n5;
        }
        xMat3x3LookVec5(*(xMat3x3 *)this->frame, newAt.x, newAt.y, newAt.z, xVec3::m_UnitAxisY);
        xEntFrame *t7 = this->frame;
        xModelInstance *t8 = this->model;
        t8->Mat.right = t7->mat.right;
        t8->Mat.flags = t7->mat.flags;
        t8->Mat.up = t7->mat.up;
        t8->Mat.pad1 = t7->mat.pad1;
        t8->Mat.at = t7->mat.at;
        t8->Mat.pad2 = t7->mat.pad2;
    }
    if (this->model->Anim) {
        xAnimTable *t9 = this->model->Anim->Table;
        xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t9, "Idle01"), 0.0f);
    }
    zEntEvent(0, 0, this, 0xa4a17543, 0, (ForceEvent)1);
}
#endif

// 0x801F54F0, size 0x40, line 1051
void zCarryableObject::DropCheat() {
    zCarryableProperty *t1;
    this->pendingDriver = this->carriedBy;
    t1 = this->property;
    this->cheatFly = true;
    if (t1->type != 0x9f142cc3) {
        return;
    }
    this->frame->mat.pos.y += 3.0f;
}

// 0x801F5530, size 0x84, line 1075
void zCarryableObject::CombatDamage(const zCombatDamageInfo &a0) {
    xBase *t1 = a0.from;
    if (!t1) {
        return;
    }
    if (this->property->type == 0x9f142cc3) {
        return;
    }
    if (!this->isDestructable) {
        return;
    }
    unsigned int t2 = t1->baseType;
    if (t2 == 0x49840000) {
        this->Kill();
        return;
    }
    if (t2 != 0x49810280) {
        return;
    }
    switch (*(int *)*(int *)((char *)(zCarryableObject *)t1 + 0x130)) {
    case 12:
    case 15:
        this->Kill();
        return;
    default:
        return;
    }
}

// 0x801F55C0, size 0x144, line 1118
void zCarryableObject::DoKill() {
    this->DestroyFX();
    if (this->carriedBy) {
        zEntEvent(this, 0, this->carriedBy, 0x39b7058a, 0, (ForceEvent)1);
    }
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)10, 0x39b7058a, 0);
    if (this->model && this->model->Anim) {
        xAnimTable *t1 = this->model->Anim->Table;
        xAnimPlaySetState(this->model->Anim->Single, xAnimTableGetState(t1, "Idle01"), 0.0f);
    }
    this->resetTimer = 2.0f;
    zCarryableObjectAsset *t2 = this->carryAsset;
    if (t2->PersistentRespawn) {
        unsigned char n1 = this->chkby;
        bool n2 = (this->flags & 5) == 1;
        this->persistentChkby = n1;
        this->persistentVisible = n2;
    }
    zEntEvent(0, 0, this, 0xd6094f29, 0, (ForceEvent)1);
    zEntEvent(0, 0, this, 0xbb6e2c0d, 0, (ForceEvent)1);
}

// 0x801F5710, size 0x24C, line 1152
void zCarryableObject::HandleEvent(xBase *from, unsigned int toEvent, Sext::EventAny *genericParams) {
    switch ((int)toEvent) {
    case 169869610:
        this->Kill();
        break;
    case -1464258489:
        this->Reset();
        break;
    case 1071983379: {
        xBase *toParamWidgetPtr = 0;
        if (genericParams && ((EventActionDrivenBy *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            xBase *t1 = zSceneFindObject(((EventActionDrivenBy *)genericParams)->paramWidgetAssetID.internalUid);
            toParamWidgetPtr = t1;
            if (!t1) {
                unsigned long long t2 = ((EventActionDrivenBy *)genericParams)->paramWidgetAssetID.internalUid;
                toParamWidgetPtr = (xBase *)xSTFindAsset(t2, 0);
            }
        }
        this->SetupDrive((xEnt *)toParamWidgetPtr);
        break;
    }
    case -2022018992:
        if (this->property->type == 0x9f142cc3) {
            this->respawnState = 2;
            return;
        }
        this->respawnState = 1;
        return;
    case -1158540859:
        this->respawnState = 0;
        break;
    case 1504370308:
        if (!this->worldEntity) {
            return;
        }
        ((VObj_4_21_01D2 *)this->worldEntity)->f21(0.0f);
        return;
    case -1532922557:
        if (!this->worldEntity) {
            return;
        }
        ((VObj_4_21_01D2 *)this->worldEntity)->f21(1.0f);
        return;
    case -713635295: {
        EventActionOneFloat updateDistanceToParams;
        updateDistanceToParams.param0 = 0.0f;
        zEntEvent(this, 0, this, 0x6a2568c4, &updateDistanceToParams, (ForceEvent)1);
        zEntSimpleObjEventCB(from, this, toEvent, genericParams);
        break;
    }
    default:
        zEntSimpleObjEventCB(from, this, toEvent, genericParams);
        break;
    }
}

#ifdef NON_MATCHING
// 0x801F5960, size 0x1F8, line 1220. Compiles, but does not match the original code.
static inline void Setup_l1_2(zBombObject *self) {
    if (self->model) {
        xEntSetup(self);
        if (!(((unsigned int)self->asset->modelInstance.modelPrototypeID ^ cref<int>(-1925608180)) | (unsigned int)(self->asset->modelInstance.modelPrototypeID >> 32))) {
            self->bound.type = 2;
            float t1 = self->model->Mat.pos.x;
            self->bound.sph.r = t1;
            float t2 = self->model->Mat.pos.y;
            self->bound.cyl.h = t2;
            float t3 = self->model->Mat.pos.z;
            self->bound.box.box.lower.y = t2;
            self->bound.box.box.lower.x = t1 + -0.5f;
            self->bound.box.box.lower.z = t3 + -0.5f;
            self->bound.box.box.upper.assign(t1 + 0.5f, t2 + 5.0f, t3 + 0.5f);
            xEntDefaultBoundUpdate(self, &self->model->Mat.pos);
            self->miscflags |= 8;
            self->baseFlags &= 65519;
            self->asset->baseFlags &= 65519;
        }
    }
    if (!self->pRigidBody && *(unsigned char *)((char *)self->asset + 0x110)) {
        AddToHavokSimWorld(self);
    }
    if (zSoundSourcesPhysics::ValidateAssets(self->asset->physicsData.SoundsPhysics)) {
        zSoundSourcesPhysics *t4 = zSoundSourcesPhysics::GetInstance();
        self->soundSourcesPhysics = t4;
        t4->Init(self->asset->physicsData.SoundsPhysics);
    }
    xSceneAddEnt(globals.sceneCur, self);
    float v1;
    float v2;
    if (globals.sceneCur->sceneID == 0x4d4b3141) {
        v1 = 33.0f;
        v2 = -6.31f;
        RESPAWN_PENDING_DIST = v1;
        RESPAWN_DISTY = v2;
        RESPAWN_PENDING_YDIST = 11.3f;
    } else {
        v1 = 38.0f;
        v2 = -8.0f;
        RESPAWN_PENDING_DIST = v1;
        RESPAWN_DISTY = v2;
        RESPAWN_PENDING_YDIST = 13.0f;
    }
    self->Reset();
}
void zBombObject::Setup() {
    Setup_l1_2(this);
    this->time = 0.0f;
    this->fuseTime = ((zCarryableBombUseProperty *)this->property)->time;
    this->fxScript = (zFXScript *)zSceneFindObject(((zCarryableBombUseProperty *)this->property)->BombFXID);
    this->fxSpawn = 0;
}
#endif

// 0x801F5B60, size 0x248, line 1260
// TODO: void zBombObject::Update(float)
//   locals: float t; bool light_on; int i; xVec3 pos; char timerText[32]

#ifdef NON_MATCHING
// 0x801F5DE0, size 0x248, line 1307. Compiles, but does not match the original code.
void zBombObject::RespawnFX() {
    if (zCarryableObject::fxChiliRespawnScript) {
        zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zBombObject::Respawn");
        zFXScriptSpawnPt *spawnPt = t1;
        if (t1) {
            t1->PoolInit(zCarryableObject::fxChiliRespawnScript, true);
            float t2 = this->frame->mat.pos.y - zViewportNS::viewports[0].zcam.camGroup.mat.pos.y;
            float t3 = this->frame->mat.pos.x;
            xMat4x3 mat;
            mat = zViewportNS::viewports[0].zcam.camGroup.mat;
            float t4 = this->frame->mat.pos.z - zViewportNS::viewports[0].zcam.camGroup.mat.pos.z;
            mat.pos = this->frame->mat.pos;
            xVec3 tmp1;
            tmp1.x = t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x;
            tmp1.y = t2;
            tmp1.z = t4;
            if (!(t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2) < 9.9999994e-11f)) {
                float t5 = 1.0f / ((t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2)) * xrsqrt(t4 * t4 + ((t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) * (t3 - zViewportNS::viewports[0].zcam.camGroup.mat.pos.x) + t2 * t2)));
                tmp1.x *= t5;
                tmp1.y *= t5;
                tmp1.z *= t5;
            }
            float t6 = mat.pos.x;
            float t7 = mat.pos.y;
            float t8 = tmp1.z;
            float t9 = 2.0f * tmp1.y + t7;
            float t10 = mat.pos.z;
            mat.pos.x = spawnPt->baseTransform.transform.pos.x;
            mat.pos.y = spawnPt->baseTransform.transform.pos.y;
            mat.pos.z = 2.0f * t8 + t10;
            spawnPt->baseTransform.transform.pos.x = 2.0f * tmp1.x + t6;
            spawnPt->baseTransform.transform.pos.y = t9;
            spawnPt->baseTransform.transform.pos.z = mat.pos.z;
            spawnPt->Setup();
            spawnPt->Run();
        }
    }
}
#endif

// 0x801F6030, size 0x4, line 1324
void zBombObject::DestroyFX() {
}

// 0x801F6040, size 0x13C, line 1330
// TODO: void zBombObject::Reset()

// 0x801F6180, size 0xE8, line 1353
void zBombObject::Ignite() {
    if (this->ignited || (this->flags & 5) != 1) {
        return;
    }
    this->ignited = true;
    this->time = (float)this->fuseTime;
    zFXScriptSpawnPt *t2 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zBombObject::Ignite");
    this->fxSpawn = t2;
    if (this->fxScript && t2) {
        t2->PoolInit(this->fxScript, true);
        t2 = this->fxSpawn;
        t2->driver = this;
        t2->attachBone = 0;
        this->fxSpawn->model = this->model;
        this->fxSpawn->Setup();
        this->fxSpawn->Run();
    }
    this->moreFlags |= 512;
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)1, 0x24ac31b6, 0);
}

// 0x801F6270, size 0x4, line 1404
void zBombObject::Kill() {
    this->Ignite();
}

// 0x801F6280, size 0x70, line 1409
void zBombObject::DoKill() {
    if (this->doDamage) {
        this->Explode();
    }
    this->zCarryableObject::DoKill();
    float v1;
    if (this->fxScript->fxCycleEndTime > 2.0f) {
        v1 = this->fxScript->fxCycleEndTime;
    } else {
        v1 = 2.0f;
    }
    this->resetTimer = v1;
}

// 0x801F62F0, size 0x34, line 1419
void zBombObject::CombatDamage(const zCombatDamageInfo &a0) {
    if (!a0.from) {
        return;
    }
    unsigned int t1 = a0.from->baseType;
    if (t1 == 0x49840000) {
        this->Ignite();
        return;
    } else {
        if (t1 != 0x49815400) {
            return;
        }
        this->Ignite();
        return;
    }
}

// 0x801F6330, size 0x58, line 1433
void zBombObject::Explode() {
    this->moreFlags = this->moreFlags & 65023;
    zNPCManager::Manager()->_EventByNPCType(this, (eNPCType)1, 0xfff36a76, 0);
}

// 0x801F6390, size 0x70, line 1487
void zBombObject::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0xa8546b0:
    case 0x76403e02:
    case 0xa20012a:
        this->Ignite();
        return;
    case 0x789e0f8c:
        this->killNextUpdate = 1;
        if (!a2) {
            return;
        }
        if (0.0f == *(float *)a2) {
            return;
        }
        this->doDamage = false;
        return;
    default: {
        this->zCarryableObject::HandleEvent(a0, a1, a2);
        return;
    }
    }
}

#ifdef NON_MATCHING
// 0x801F6400, size 0x1E0, line 1517. Compiles, but does not match the original code.
static inline void Setup_l1_3(zGlideObject *self) {
    if (self->model) {
        xEntSetup(self);
        if (!(((unsigned int)self->asset->modelInstance.modelPrototypeID ^ cref<int>(-1925608180)) | (unsigned int)(self->asset->modelInstance.modelPrototypeID >> 32))) {
            self->bound.type = 2;
            float t1 = self->model->Mat.pos.x;
            self->bound.sph.r = t1;
            float t2 = self->model->Mat.pos.y;
            self->bound.cyl.h = t2;
            float t3 = self->model->Mat.pos.z;
            self->bound.box.box.lower.y = t2;
            self->bound.box.box.lower.x = t1 + -0.5f;
            self->bound.box.box.lower.z = t3 + -0.5f;
            self->bound.box.box.upper.assign(t1 + 0.5f, t2 + 5.0f, t3 + 0.5f);
            xEntDefaultBoundUpdate(self, &self->model->Mat.pos);
            self->miscflags |= 8;
            self->baseFlags &= 65519;
            self->asset->baseFlags &= 65519;
        }
    }
    if (!self->pRigidBody && *(unsigned char *)((char *)self->asset + 0x110)) {
        AddToHavokSimWorld(self);
    }
    if (zSoundSourcesPhysics::ValidateAssets(self->asset->physicsData.SoundsPhysics)) {
        zSoundSourcesPhysics *t4 = zSoundSourcesPhysics::GetInstance();
        self->soundSourcesPhysics = t4;
        t4->Init(self->asset->physicsData.SoundsPhysics);
    }
    xSceneAddEnt(globals.sceneCur, self);
    float v1;
    float v2;
    if (globals.sceneCur->sceneID == 0x4d4b3141) {
        v1 = 33.0f;
        v2 = -6.31f;
        RESPAWN_PENDING_DIST = v1;
        RESPAWN_DISTY = v2;
        RESPAWN_PENDING_YDIST = 11.3f;
    } else {
        v1 = 38.0f;
        v2 = -8.0f;
        RESPAWN_PENDING_DIST = v1;
        RESPAWN_DISTY = v2;
        RESPAWN_PENDING_YDIST = 13.0f;
    }
    self->Reset();
}
void zGlideObject::Setup() {
    Setup_l1_3(this);
    this->time = 0.0f;
    this->fuelTank = ((zCarryableGlideUseProperty *)this->property)->timer;
}
#endif

// 0x801F65E0, size 0x4, line 1529
void zGlideObject::Update(float a0) {
    this->zCarryableObject::Update(a0);
}

// 0x801F65F0, size 0xD0, line 1534
void zGlideObject::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    Sext::EventAny tmp1;
    if (a1 == 0xf9b7b5f5) {
        if (this->model && this->model->Anim) {
            xAnimTransition *t1 = xAnimTempTransitionAlloc(0);
            t1->BlendRecip = 5.0f;
            xAnimTable *t2 = this->model->Anim->Table;
            t1->Dest = xAnimTableGetState(t2, "Use01");
            xAnimPlayStartTransition(this->model->Anim, t1);
        }
        *((float *)&tmp1) = 0.4f;
        zEntEvent(this, 0, this, 0xc50554cc, &tmp1, (ForceEvent)1);
    } else {
        this->zCarryableObject::HandleEvent(a0, a1, a2);
    }
}
