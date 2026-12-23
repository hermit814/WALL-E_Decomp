// 0x800DFF30, size 0x10, line 34
void World::_OGSwitchLeverEntity::Deactivate() {
    this->Destroy();
}

// 0x800DFF40, size 0x50, line 34
void World::_OGSwitchLeverEntity::Destroy() {
    this->~_OGSwitchLeverEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800DFFF0, size 0x8, line 34
void World::_OGSwitchLeverSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E0000, size 0x4C, line 34
World::EntityStub *World::_OGSwitchLeverSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E0050, size 0x18, line 34
void World::_OGSwitchLeverSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E0070, size 0x68, line 34
World::Entity *World::_OGSwitchLeverSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World20_OGSwitchLeverEntity;
        *(int *)t1 = 0x49810e00;
    }
    return (World::Entity *)t1;
}

// 0x800E0120, size 0x10, line 35
void World::_OGLaunchEntity::Deactivate() {
    this->Destroy();
}

// 0x800E0130, size 0x50, line 35
void World::_OGLaunchEntity::Destroy() {
    this->~_OGLaunchEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E01E0, size 0x8, line 35
void World::_OGLaunchSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E01F0, size 0x4C, line 35
World::EntityStub *World::_OGLaunchSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E0240, size 0x18, line 35
void World::_OGLaunchSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E0260, size 0x68, line 35
World::Entity *World::_OGLaunchSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGLaunchEntity;
        *(int *)t1 = 0x49811000;
    }
    return (World::Entity *)t1;
}

// 0x800E0310, size 0xD0, line 103
// TODO: void zInteraction_SceneInit(zScene *)

#ifdef NON_MATCHING
// 0x800E03E0, size 0x358, line 114. Compiles, but does not match the original code.
void zInteraction_SceneReset(zScene *zsc) {
    int t1 = zsc->baseCount[sSwitchLeverTypeIndex];
    xBase *t2 = zsc->baseList[sSwitchLeverTypeIndex];
    int v2;
    float tmp1;
    for (v2 = 0; v2 < t1; v2++) {
        *(int *)((char *)t2 + v2 * 152 + 0x20) = 0;
        *(unsigned char *)((char *)t2 + v2 * 152 + 0x30) = *(unsigned char *)((char *)*(int *)((char *)t2 + v2 * 152 + 0x24) + 0x20);
        *(unsigned char *)((char *)t2 + v2 * 152 + 0x31) = *(unsigned char *)((char *)*(int *)((char *)t2 + v2 * 152 + 0x24) + 0x21);
        *(int *)((char *)t2 + v2 * 152 + 0x84) = 0;
        tmp1 = 0.0f;
        tmp1 = *(float *)((char *)*(int *)((char *)t2 + v2 * 152 + 0x24) + 0x3c);
        xEntReset((xEnt *)*(int *)((char *)t2 + v2 * 152 + 0x2c), *(const xVec3 *)(*(int *)((char *)t2 + v2 * 152 + 0x24) + 48), *(const xVec3 *)&tmp1);
        if (*(unsigned char *)((char *)*(int *)((char *)t2 + v2 * 152 + 0x24) + 0x80)) {
            *(int *)((char *)t2 + v2 * 152 + 0x7c) = 1;
            zEntEvent(0, 0, (xBase *)((char *)t2 + v2 * 152), 0x3f279c45, 0, (ForceEvent)1);
            *(int *)((char *)t2 + v2 * 152 + 0x20) = 0;
            int t3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + v2 * 152 + 0x2c) + 0x3c) + 0x8) + 0x10);
            xAnimPlaySetState((xAnimSingle *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + v2 * 152 + 0x2c) + 0x3c) + 0x8) + 0x8), xAnimTableGetState((xAnimTable *)t3, "OnIdle"), 0.0f);
        } else {
            *(int *)((char *)t2 + v2 * 152 + 0x7c) = 0;
            zEntEvent(0, 0, (xBase *)((char *)t2 + v2 * 152), 0x5144f37d, 0, (ForceEvent)1);
            *(int *)((char *)t2 + v2 * 152 + 0x20) = 0;
            int t4 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + v2 * 152 + 0x2c) + 0x3c) + 0x8) + 0x10);
            xAnimPlaySetState((xAnimSingle *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + v2 * 152 + 0x2c) + 0x3c) + 0x8) + 0x8), xAnimTableGetState((xAnimTable *)t4, "OffIdle"), 0.0f);
        }
        *(float *)((char *)t2 + v2 * 152 + 0x90) = 0.0f;
    }
    int t5 = sLaunchTypeIndex;
    int t6 = zsc->baseCount[t5];
    xBase *v3 = zsc->baseList[t5];
    if (t6 > 0) {
        int i;
        for (i = 0; i < t6; i++) {
            ((ztextbox *)v3)->segments[3] = 0;
            ((zInteraction *)v3)->interactingPlayer = 0;
            ((zInteraction *)v3)->activated = ((zInteraction *)v3)->asset->initiallyActive;
            ((zInteraction *)v3)->available = ((zInteraction *)v3)->asset->initiallyAvailable;
            v3 = (xBase *)((char *)v3 + 0x118);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800E0740, size 0x284, line 120. Compiles, but does not match the original code.
void zInteraction_Update(float dt) {
    int count;
    zScene *zsc = globals.sceneCur;
    count = zsc->baseCount[sSwitchLeverTypeIndex];
    int i = 0;
    xBase *t1 = zsc->baseList[sSwitchLeverTypeIndex];
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    bool v8;
    for (; i < count; i++) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        if (*(unsigned char *)((char *)t1 + i * 152 + 0x30) && *(unsigned char *)((char *)t1 + i * 152 + 0x31)) {
            v5 = 1;
        }
        if (v5) {
            v6 = 1;
            switch (*(int *)((char *)t1 + i * 152 + 0x7c)) {
            default: {
                v6 = 0;
                break;
            }
            }
            if (!v6) {
                v4 = 1;
            }
        }
        if (v4 && !*(int *)((char *)t1 + i * 152 + 0x20)) {
            v3 = 1;
        }
        if (v3 && !*(int *)((char *)t1 + i * 152 + 0x84)) {
            v2 = 1;
        }
        if (v2) {
            for (v7 = 0; v7 < xglobals->players.numPlayers && !*(int *)((char *)t1 + i * 152 + 0x20); v7++) {
                zPlayer *t2 = xglobals->players.playerArray[v7];
                if (*(unsigned char *)((char *)t1 + i * 152 + 0x30) && *(unsigned char *)((char *)t1 + i * 152 + 0x31)) {
                    if (!(*(unsigned short *)((char *)*(int *)((char *)t1 + i * 152 + 0x38) + 0xe) & 1)) {
                        v8 = false;
                    } else {
                        xVec3 tmp1;
                        xBoundGetCenter(&t2->bound, &tmp1);
                        int t3 = *(int *)((char *)t1 + i * 152 + 0x38);
                        bool t4 = ((zTrigger *)t3)->PointIntersects(tmp1);
                        v8 = t4;
                    }
                    if (v8) {
                        if (t2->playerInput->Pressed((zPlayerInputNS::Action)12, false, true)) {
                            ((VObj_1C_2_CC4C *)((char *)t1 + i * 152))->f2(t2);
                        }
                    }
                }
            }
        }
        ((void (*)(int, zScene *, float))*(int *)((char *)*(int *)((char *)t1 + i * 152 + 0x2c) + 0x44))(*(int *)((char *)t1 + i * 152 + 0x2c), globals.sceneCur, dt);
        float t5 = *(float *)((char *)t1 + i * 152 + 0x90);
        if (t5 > 0.0f) {
            *(float *)((char *)t1 + i * 152 + 0x90) = t5 - dt;
            if (t5 - dt < 0.0f) {
                *(unsigned char *)((char *)*(int *)((char *)t1 + i * 152 + 0x2c) + 0x33) = 2;
                *(unsigned char *)((char *)*(int *)((char *)t1 + i * 152 + 0x2c) + 0x34) |= 24;
                xEntDefaultBoundUpdate((xEnt *)*(int *)((char *)t1 + i * 152 + 0x2c), (xVec3 *)(*(int *)((char *)*(int *)((char *)t1 + i * 152 + 0x2c) + 0x3c) + 80));
            }
        }
    }
    int t6 = zsc->baseCount[sLaunchTypeIndex];
    xBase *t7 = zsc->baseList[sLaunchTypeIndex];
    int i_2 = 0;
    for (; i_2 < t6; i_2++) {
        ((zLaunch *)((char *)t7 + i_2 * 280))->Update(dt);
    }
}
#endif

// 0x800E09D0, size 0x4C, line 208
void zInteraction_SceneExit() {
    if (modelInstanceAssetInfo) {
        modelInstanceAssetInfo->DeferDestroy();
        modelInstanceAssetInfo = 0;
    }
}

// 0x800E0A20, size 0x48, line 265
void zInteraction::Stop() {
    if (this->interactingPlayer) {
        this->interactingPlayer->StopInteraction(this);
        this->interactingPlayer = 0;
    }
}

#ifdef NON_MATCHING
// 0x800E0AC0, size 0x134, line 375. Compiles, but does not match the original code.
namespace {
void SetupEnt(xEnt *ent, zSwitchLeverAsset *asset) {
    static xEntAsset fakeAsset;
    int i;
    for (i = 0; i < 6; i++) {
        *(int *)((char *)&fakeAsset + i * 40) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0x4) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0x8) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0xc) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0x10) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0x14) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0x18) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0x1c) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0x20) = 0;
        *(int *)((char *)&fakeAsset + i * 40 + 0x24) = 0;
    }
    xUIDMgrGetUnusedUID();
    fakeAsset.baseType = 0x49cc0000;
    fakeAsset.baseFlags = 9;
    fakeAsset.flags = 33;
    fakeAsset.redMult = 1.0f;
    fakeAsset.greenMult = 1.0f;
    fakeAsset.blueMult = 1.0f;
    fakeAsset.scale.assign(1.0f);
    fakeAsset.seeThru = 1.0f;
    fakeAsset.modelInstance.modelPrototypeID = asset->modelID;
    xEntInit(ent, &fakeAsset);
    ent->miscflags |= 64;
    zEntParseModelInfo(ent, asset->modelID);
    xEntSetup(ent);
    ent->collType = 2;
    ent->bound.type = 4;
    ent->bound.mat = &ent->model->Mat;
    xEntInitForType(ent);
}
}
#endif

// 0x800E0C00, size 0x18, line 403
namespace {
unsigned int SwitchingOnCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)*(int *)((char *)a2 + 0xb8) + 0x7c) == 3;
}
}

// 0x800E0C20, size 0x18, line 408
namespace {
unsigned int SwitchingOffCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)*(int *)((char *)a2 + 0xb8) + 0x7c) == 2;
}
}

// 0x800E0C40, size 0x60, line 413
namespace {
unsigned int SwitchedOffCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a2 + 0xb8);
    *(int *)((char *)t1 + 0x7c) = 0;
    zEntEvent(0, 0, (xBase *)t1, 0x5144f37d, 0, (ForceEvent)1);
    *(int *)((char *)t1 + 0x20) = 0;
    return 0;
}
}

// 0x800E0CA0, size 0x5C, line 419
namespace {
unsigned int SwitchedOnCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a2 + 0xb8);
    *(int *)((char *)t1 + 0x7c) = 1;
    zEntEvent(0, 0, (xBase *)t1, 0x3f279c45, 0, (ForceEvent)1);
    *(int *)((char *)t1 + 0x20) = 0;
    return 0;
}
}

// 0x800E0D00, size 0x30, line 425
namespace {
unsigned int SwitchChangeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    a1->Time = a1->State->Data->Duration * (1.0f - *(float *)((char *)*(int *)((char *)a2 + 0xb8) + 0x80));
    return 0;
}
}

#ifdef NON_MATCHING
// 0x800E0D30, size 0x3E4, line 446. Compiles, but does not match the original code.
namespace {
void SetupAnimTable(xEnt *ent, zSwitchLeverAsset *asset) {
    xAnimTable *t1 = xAnimTableNew("SwitchLever", 0, 0, 0);
    xAnimTable *table = t1;
    xAnimTableNewState(t1, "OffIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "OnIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SwitchingOff", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SwitchingOn", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewTransition(table, "SwitchingOff", "OffIdle", 0, 0, SwitchedOffCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "SwitchingOn", "OnIdle", 0, 0, SwitchedOnCB, 16, 0, 0.0f, 0.0f, 1, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "OnIdle", "SwitchingOff", 0, SwitchingOffCheck, 0, 0, 0, 0.0f, 0.0f, 1, 0, 0.1f, 0);
    xAnimTableNewTransition(table, "OffIdle", "SwitchingOn", 0, SwitchingOnCheck, 0, 0, 0, 0.0f, 0.0f, 1, 0, 0.1f, 0);
    xAnimTableNewTransition(table, "SwitchingOff", "SwitchingOn", 0, SwitchingOnCheck, SwitchChangeCB, 0, 0, 0.0f, 0.0f, 1, 0, 0.1f, 0);
    xAnimTableNewTransition(table, "SwitchingOn", "SwitchingOff", 0, SwitchingOffCheck, SwitchChangeCB, 0, 0, 0.0f, 0.0f, 1, 0, 0.1f, 0);
    unsigned long long t2 = asset->offIdleAnimID;
    void *t3 = xSTFindAsset(t2, 0);
    xAnimTableAddFile(table, xAnimFileNew(t3, "", 0, 0), "OffIdle");
    unsigned long long t4 = asset->onIdleAnimID;
    void *t5 = xSTFindAsset(t4, 0);
    xAnimTableAddFile(table, xAnimFileNew(t5, "", 0, 0), "OnIdle");
    unsigned long long t6 = asset->switchOffAnimID;
    void *t7 = xSTFindAsset(t6, 0);
    xAnimTableAddFile(table, xAnimFileNew(t7, "", 0, 0), "SwitchingOff");
    unsigned long long t8 = asset->switchOnAnimID;
    void *t9 = xSTFindAsset(t8, 0);
    xAnimTableAddFile(table, xAnimFileNew(t9, "", 0, 0), "SwitchingOn");
    xAnimPoolAlloc(&globals.sceneCur->mempool, ent, table, ent->model);
}
}
#endif

// 0x800E1120, size 0x10, line 479
void zSwitchLever::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    __ct__12zSwitchLeverFP17zSwitchLeverAsset(&a0, &a1);
}

#ifdef NON_MATCHING
// 0x800E1130, size 0x254, line 485. Compiles, but does not match the original code.
zSwitchLever::zSwitchLever(zSwitchLeverAsset *theAsset) {
    this->asset = theAsset;
    xBaseInit(this, theAsset);
    this->trigger = (zTrigger *)zSceneFindObject(theAsset->triggerID);
    this->eventFunc = zSwitchLever::EventCB;
    unsigned long long *v2 = &theAsset->offIdleAnimID;
    theAsset = 0;
    this->type = (zInteractionType)theAsset;
    this->linkArray = (LinkAsset *)v2;
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 192, 0, (eMemMgrTag)74);
    ((SwitchObject *)t1)->lever = this;
    this->object = (xEnt *)t1;
    SetupEnt((xEnt *)t1, (zSwitchLeverAsset *)this->asset);
    SetupAnimTable(this->object, (zSwitchLeverAsset *)this->asset);
    this->playerLocation.loc.x = ((zSwitchLeverAsset *)this->asset)->location.x;
    this->playerLocation.loc.y = ((zSwitchLeverAsset *)this->asset)->location.y;
    this->playerLocation.loc.z = ((zSwitchLeverAsset *)this->asset)->location.z;
    float t2 = 57.295776f * ((zSwitchLeverAsset *)this->asset)->yaw;
    this->playerLocation.yaw = t2;
    this->playerLocation.pitch = 0.0f;
    this->playerLocation.roll = 0.0f;
    this->light = (xLight *)theAsset;
    if (((zSwitchLeverAsset *)this->asset)->lightID != 0) {
        this->light = (xLight *)zSceneFindObject(((zSwitchLeverAsset *)this->asset)->lightID);
    }
    theAsset = 0;
    this->interactingPlayer = (zCommonPlayer *)theAsset;
    this->activated = this->asset->initiallyActive;
    this->available = this->asset->initiallyAvailable;
    this->lockedEntity = (xEnt *)theAsset;
    xVec3 tmp1;
    *((int *)&tmp1) = (int)theAsset;
    *(int *)((char *)&tmp1 + 0x4) = (int)theAsset;
    *(int *)((char *)&tmp1 + 0x8) = (int)theAsset;
    tmp1.x = ((zSwitchLeverAsset *)this->asset)->yaw;
    xEntReset(this->object, *(const xVec3 *)((char *)this->asset + 0x30), tmp1);
    if (((zSwitchLeverAsset *)this->asset)->initiallyOn) {
        this->state = (zSwitchLeverState)1;
        zEntEvent(0, 0, this, 0x3f279c45, 0, (ForceEvent)1);
        this->interactingPlayer = (zCommonPlayer *)theAsset;
        xAnimPlaySetState(this->object->model->Anim->Single, xAnimTableGetState(this->object->model->Anim->Table, "OnIdle"), 0.0f);
    } else {
        this->state = (zSwitchLeverState)theAsset;
        zEntEvent(0, 0, this, 0x5144f37d, 0, (ForceEvent)1);
        this->interactingPlayer = (zCommonPlayer *)theAsset;
        xAnimPlaySetState(this->object->model->Anim->Single, xAnimTableGetState(this->object->model->Anim->Table, "OffIdle"), 0.0f);
    }
    this->collisionTempOffTimer = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x800E13D0, size 0x4AC, line 657. Compiles, but does not match the original code.
void zSwitchLever::EventCB(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch ((int)a1) {
    case 1383959385:
        this->available = true;
        break;
    case 41445536:
        this->available = false;
        break;
    case 188043506:
        this->Stop();
        break;
    case 10427:
        if (this->activated && !this->state) {
            this->state = (zSwitchLeverState)3;
        }
        break;
    case 1364959:
        if (this->activated && this->state == 1) {
            this->state = (zSwitchLeverState)2;
        }
        break;
    case 949879232: {
        this->interactingPlayer = 0;
        this->activated = this->asset->initiallyActive;
        this->available = this->asset->initiallyAvailable;
        this->lockedEntity = 0;
        xVec3 tmp1;
        tmp1.assign(0.0f);
        tmp1.x = ((zSwitchLeverAsset *)this->asset)->yaw;
        xEntReset(this->object, *(const xVec3 *)((char *)this->asset + 0x30), tmp1);
        if (((zSwitchLeverAsset *)this->asset)->initiallyOn) {
            this->state = (zSwitchLeverState)1;
            zEntEvent(0, 0, this, 0x3f279c45, 0, (ForceEvent)1);
            this->interactingPlayer = 0;
            xAnimTable *t1 = this->object->model->Anim->Table;
            xAnimPlaySetState(this->object->model->Anim->Single, xAnimTableGetState(t1, "OnIdle"), 0.0f);
        } else {
            this->state = (zSwitchLeverState)0;
            zEntEvent(0, 0, this, 0x5144f37d, 0, (ForceEvent)1);
            this->interactingPlayer = 0;
            xAnimTable *t2 = this->object->model->Anim->Table;
            xAnimPlaySetState(this->object->model->Anim->Single, xAnimTableGetState(t2, "OffIdle"), 0.0f);
        }
        this->collisionTempOffTimer = 0.0f;
        break;
    }
    case 663063458:
    case 1562511562: {
        xEnt *t3 = this->object;
        t3->flags |= 1;
        if (!(t3->baseFlags & 512)) {
            if (t3->model) {
                xModelShow(t3->model);
            }
            if (t3->visUpdate) {
                t3->visUpdate(t3);
            }
        }
        break;
    }
    case -2051749811:
    case -1368200731: {
        xEnt *t4 = this->object;
        t4->flags = (*(unsigned int *)((char *)t4 + 0x2c) >> 24) & 254;
        if (t4->model) {
            xModelHide(t4->model);
        }
        if (t4->visUpdate) {
            t4->visUpdate(t4);
        }
        break;
    }
    case 879847977: {
        xEnt *t5 = this->object;
        t5->flags |= 1;
        if (!(t5->baseFlags & 512)) {
            if (t5->model) {
                xModelShow(t5->model);
            }
            if (t5->visUpdate) {
                t5->visUpdate(t5);
            }
        }
    }
    case 1260065897:
        this->object->collType = 2;
        this->object->chkby |= 24;
        xEntDefaultBoundUpdate(this->object, &this->object->model->Mat.pos);
        break;
    case -2012923743:
        this->object->collType = 2;
        this->object->chkby |= 24;
        xEntDefaultBoundUpdate(this->object, &this->object->model->Mat.pos);
        break;
    case -704032983: {
        xEnt *t6 = this->object;
        t6->flags = (*(unsigned int *)((char *)t6 + 0x2c) >> 24) & 254;
        if (t6->model) {
            xModelHide(t6->model);
        }
        if (t6->visUpdate) {
            t6->visUpdate(t6);
        }
    }
    case 1859874281:
        this->object->collType = 0;
        this->object->chkby = 0;
        xEntDefaultBoundUpdate(this->object, &this->object->model->Mat.pos);
        this->collisionTempOffTimer = 0.0f;
        break;
    }
}
#endif

// 0x800E1880, size 0x10, line 758
void zSwitchLever::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zSwitchLever *)a1)->EventCB(a0, a2, a3);
}

// 0x800E1890, size 0x50, line 773
void zSwitchLever::Start(zCommonPlayer *thePlayer) {
    if (thePlayer->GotoInteraction(this, &this->playerLocation)) {
        this->interactingPlayer = thePlayer;
    }
}

// 0x800E18E0, size 0xB8, line 781
inline bool inlC56B08_0(zSwitchLever *self) { return self->state == 2 || self->state == 3; }
void zSwitchLever::Stop() {
    if (inlC56B08_0(this)) {
        float t1 = this->object->model->Anim->Single->Time / this->object->model->Anim->Single->State->Data->Duration;
        this->animPercent = t1;
        if (t1 < 0.7f) {
            int v2 = 3;
            if (this->state == 3) {
                v2 = 2;
            }
            this->state = (zSwitchLeverState)v2;
        }
    }
    if (this->interactingPlayer) {
        this->interactingPlayer->StopInteraction(this);
        this->interactingPlayer = 0;
    }
}

// 0x800E19A0, size 0x24, line 825
void zSwitchLever::Ready() {
    if (!this->state) {
        this->state = (zSwitchLeverState)3;
        return;
    } else {
        this->state = (zSwitchLeverState)2;
        return;
    }
}

#ifdef NON_MATCHING
// 0x800E19D0, size 0x30C, line 878. Compiles, but does not match the original code.
void zLaunch::SceneInit() {
    xEnt *t1 = this->object;
    if (t1->baseType == 0x49850000) {
        ((zEntSimpleObj *)t1)->sflags |= 8;
        t1->move = zEntSimpleObj_CustomMove;
    }
    xAnimTable *table = zInteractionNS::animTables;
    while (table) {
        if (table->UserContext && !(*(unsigned long long *)table->UserContext != ((zLaunchAsset *)this->asset)->launchAnimSet)) {
            break;
        }
        table = table->Next;
    }
    if (table && t1->model && !t1->model->Anim) {
        t1->model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, t1, table, t1->model);
    }
    if (this->target) {
        float t2 = this->target->x - t1->model->Mat.pos.x;
        float t3 = this->target->y;
        float t4 = this->target->z - t1->model->Mat.pos.z;
        float t5 = t1->model->Mat.pos.y;
        xVec3 disp;
        disp.x = t2;
        disp.z = t4;
        disp.y = t3 - t5;
        float t6 = xatan2(t2, t4);
        this->jumpYaw = t6;
        float t7 = disp.y;
        float t8 = disp.x;
        xMat3x3Identity(&this->markerMat);
        float t9 = disp.z;
        float t10 = disp.dot(disp);
        if (fabsf(t10 - 1.0f) <= 1e-05f) {
            disp.assign(t8, t7, t9);
        } else if (fabsf(t10) <= 1e-05f) {
            disp.assign(0.0f, 1.0f, 0.0f);
        } else {
            disp.normalize();
        }
        xModelInstance *t11 = t1->model;
        this->markerMat.pos.AddScale(t11->Mat.pos, disp, -1.0f);
        this->markerMat.pos.y = 0.01f + t1->model->Mat.pos.y;
    }
}
#endif

// 0x800E1CE0, size 0x10, line 953
void zLaunch::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    __ct__7zLaunchFP12zLaunchAsset(&a0, &a1);
}

// 0x800E1CF0, size 0x178, line 959
// TODO: zLaunch::zLaunch(zLaunchAsset *)
//   locals: unsigned int size; void *obj

// 0x800E1E70, size 0x6C, line 995
zLaunch::~zLaunch() {
    modelInstanceAssetInfo->DeferDestroyModelArt(this->modelArticle);
}

#ifdef NON_MATCHING
// 0x800E1EE0, size 0x1BC, line 1043. Compiles, but does not match the original code.
bool zLaunch::CheckPlayer(zCommonPlayer *player, float &maxAlpha, float &yaw, float &yawDiff) {
    float t1 = player->model->Mat.pos.y - this->object->model->Mat.pos.y;
    float t2 = player->model->Mat.pos.z - this->object->model->Mat.pos.z;
    xVec3 disp;
    disp.x = player->model->Mat.pos.x - this->object->model->Mat.pos.x;
    disp.y = t1;
    disp.z = t2;
    float len2 = disp.x * disp.x + t1 * t1;
    float t3 = disp.z * disp.z + len2;
    float t4 = player->model->Mat.at.z;
    float t5 = player->model->Mat.at.x;
    yaw = xAngleClampFast((float)atan2(t5, t4));
    yawDiff = this->jumpYaw - (float)yaw;
    if (yawDiff > 3.1415927f) {
        yawDiff -= 6.2831855f;
    } else if (yawDiff < -3.1415927f) {
        yawDiff += 6.2831855f;
    }
    bool inRange = false;
    float v1;
    if (t3 < sLaunchMaxDist2) {
        if (yawDiff > -sLaunchHalfYawRange && yawDiff < sLaunchHalfYawRange) {
            v1 = sMaxDrawAlpha;
            inRange = true;
        } else {
            v1 = sMinDrawAlpha;
        }
    } else {
        v1 = sMinDrawAlpha * (t3 - sMaxDrawDist2) / (sLaunchMaxDist2 - sMaxDrawDist2);
    }
    if (v1 > maxAlpha) {
        maxAlpha = v1;
    }
    int v2 = 0;
    if (inRange) {
        if (player->playerInput->Pressed((zPlayerInputNS::Action)12, false, true)) {
            if (player->AllowInteraction(this)) {
                v2 = 1;
            }
        }
    }
    return v2;
}
#endif

// 0x800E20A0, size 0x5C, line 1087
void zLaunch::WindupGrab() {
    float t1 = this->jumpYaw;
    float n3 = this->object->model->Mat.pos.z;
    float n2 = this->object->model->Mat.pos.y;
    float n1 = this->object->model->Mat.pos.x;
    this->playerMat.pos.x = n1;
    this->playerMat.pos.y = n2;
    this->playerMat.pos.z = n3;
    xMat3x3RotY(&this->playerMat, t1);
    this->launchState = (zLaunchState)2;
}

// 0x800E2100, size 0x748, line 1095
// TODO: void zLaunch::Update(float)
//   locals: float newAlpha; bool renderMarker; float alphaDiff; float maxUp; float maxDown; int i; float yawDiff; float ya
//           w; float currYaw; float factor; float reelInBegin

#ifdef NON_MATCHING
// 0x800E2850, size 0x248, line 1328. Compiles, but does not match the original code.
void zLaunch::GotoLiftState() {
    zInteractionAsset *t1 = this->asset;
    this->launchState = (zLaunchState)6;
    float peak;
    peak = this->interactingPlayer->model->Mat.pos.y;
    float t2 = this->interactingPlayer->model->Mat.pos.z;
    this->path.initPos.assign(this->interactingPlayer->model->Mat.pos.x, peak, t2);
    if (peak < ((const zLaunch *)this)->target->y) {
        peak = ((const zLaunch *)this)->target->y;
    }
    peak += ((zLaunchAsset *)t1)->height;
    float t3 = Math::sqrt(2.0f * (peak - ((const zLaunch *)this)->path.initPos.y) / ((const zLaunchAsset *)((zLaunchAsset *)t1))->gravity);
    float fallTime = this->target->y;
    float airTime = t3 + Math::sqrt(2.0f * (peak - fallTime) / ((zLaunchAsset *)t1)->gravity);
    this->path.initVel.y = ((zLaunchAsset *)t1)->gravity * t3;
    this->path.initVel.x = (this->target->x - ((const zLaunch *)this)->path.initPos.x) / airTime;
    this->path.initVel.z = (this->target->z - ((const zLaunch *)this)->path.initPos.z) / airTime;
    float v1;
    if (((zLaunchAsset *)t1)->gravity < 0.0f) {
        v1 = -((zLaunchAsset *)t1)->gravity;
    } else {
        v1 = ((zLaunchAsset *)t1)->gravity;
    }
    this->path.gravity = v1;
    float t4 = sLaunchFlipLength;
    this->path.minTime = t3 - 0.5f * t4;
    this->path.maxTime = airTime;
    float t5 = globals.update_dt;
    this->param = t5;
    this->playerMat.pos.assign(this->path.initVel.x * t5 + this->path.initPos.x, this->path.initVel.y * t5 + this->path.initPos.y - t5 * (0.5f * (float)(double)v1 * t5), this->path.initVel.z * t5 + this->path.initPos.z);
    float t6 = this->path.initVel.z * t5 + this->path.initPos.z;
}
#endif

// 0x800E2AA0, size 0x1C0, line 1390
// TODO: void zLaunch::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zLaunch *launch

// 0x800E2C60, size 0xA0, line 1441
namespace {
unsigned int zLaunch_PlayGrab(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t2;
    xGlobals *t1;
    xGlobals *v1;
    int i;
    zPlayer *t3;
    char *t4;
    t1 = xglobals;
    t2 = t1->players.numPlayers;
    i = 0;
    v1 = t1;
    while (i < t2) {
        t3 = v1->players.playerArray[0];
        t4 = t3->model->Anim->Single->State->Name;
        if (!strcmp(t4, "ActionLaunchGrab01") && *(int *)((char *)t3 + 0x10f0) && (unsigned int)*(int *)((char *)*(int *)((char *)t3 + 0x10f0) + 0x2c) == (unsigned int)a2) {
            return 1;
        }
        v1 = (xGlobals *)v1->profFunc;
        i++;
    }
    return 0;
}
}

#ifdef NON_MATCHING
// 0x800E2D00, size 0x6C, line 1459. Compiles, but does not match the original code.
namespace {
unsigned int zLaunch_PlayLaunch(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    xGlobals *t1 = xglobals;
    int t3 = t1->players.numPlayers;
    if (t3 > 0) {
        xGlobals *v1 = t1;
        for (int i4 = 0; i4 < t3; i4++) {
            if (*(int *)((char *)v1->players.playerArray[0] + 0x10f0) && *(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0x28) == 1 && (unsigned int)*(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0x2c) == (unsigned int)a2) {
                return *(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0xbc) > 4;
            }
            v1 = (xGlobals *)v1->profFunc;
        }
        return 0;
    } else {
        return 0;
    }
}
}
#endif

// 0x800E2D70, size 0xC8, line 1478
namespace {
void MatchPlayerSpeed(xAnimSingle *anim, void *a1, const char *a2) {
    xGlobals *t1 = xglobals;
    int t2 = t1->players.numPlayers;
    int i;
    for (i = 0; i < t2; i++) {
        if (((zCommonPlayer *)t1->players.playerArray[i])->currAction && ((zCommonPlayer *)t1->players.playerArray[i])->currAction->type == 1 && ((zCommonPlayer *)t1->players.playerArray[i])->currAction->object == a1) {
            xAnimSingle *t3 = t1->players.playerArray[0]->model->Anim->Single;
            char *t4 = t3->State->Name;
            if (!strcmp(t4, a2)) {
                anim->CurrentSpeed = t3->CurrentSpeed;
                anim->Time = t3->Time;
                return;
            }
            break;
        }
    }
    anim->CurrentSpeed = 1.0f;
}
}

// 0x800E2E40, size 0x18, line 1506
namespace {
void zLaunch_MatchGrabCB(xAnimState *a0, xAnimSingle *a1, void *a2) {
    MatchPlayerSpeed(a1, a2, "ActionLaunchGrab01");
}
}

// 0x800E2E60, size 0x18, line 1512
namespace {
void zLaunch_MatchGrabIdleCB(xAnimState *a0, xAnimSingle *a1, void *a2) {
    MatchPlayerSpeed(a1, a2, "ActionLaunchIdle01");
}
}

// 0x800E2E80, size 0x18, line 1517
namespace {
void zLaunch_LaunchStateCB(xAnimState *a0, xAnimSingle *a1, void *a2) {
    MatchPlayerSpeed(a1, a2, "ActionLaunchFlingBegin01");
}
}

#ifdef NON_MATCHING
// 0x800E2EA0, size 0x54, line 1522. Compiles, but does not match the original code.
namespace {
unsigned int zLaunch_AbortLaunch(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    xGlobals *t1 = xglobals;
    int t3 = t1->players.numPlayers;
    if (t3 > 0) {
        xGlobals *v1 = t1;
        for (int i4 = 0; i4 < t3; i4++) {
            if (*(int *)((char *)v1->players.playerArray[0] + 0x10f0) && (unsigned int)*(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0x2c) == (unsigned int)a2) {
                return *(int *)((char *)*(int *)((char *)v1->players.playerArray[0] + 0x10f0) + 0xbc) == 0;
            }
            v1 = (xGlobals *)v1->profFunc;
        }
        return 1;
    } else {
        return 1;
    }
}
}
#endif

// 0x800E2F00, size 0x14, line 1537
namespace {
unsigned int zLaunch_StartCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(unsigned char *)((char *)a2 + 0x34) = *(unsigned char *)((char *)a2 + 0x34) & 239;
    return 0;
}
}

// 0x800E2F20, size 0x14, line 1546
namespace {
unsigned int zLaunch_StopCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(unsigned char *)((char *)a2 + 0x34) = *(unsigned char *)((char *)a2 + 0x34) | 16;
    return 0;
}
}

// 0x800E2F40, size 0x3B4, line 1556
xAnimTable *zLaunch::CreateAnimTable(unsigned long long animSetID) {
    xAnimTable *table = zInteractionNS::animTables;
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
        xAnimTable *t2 = xAnimTableNew("Launch", 0, t1, &zInteractionNS::animTables);
        table = t2;
        xAnimTableNewState(t2, "Idle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "Grab01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, zLaunch_MatchGrabCB, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "GrabIdle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, zLaunch_MatchGrabIdleCB, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "Launch01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, zLaunch_LaunchStateCB, 0, 0x0ULL, 0);
        xAnimTableNewState(table, "Fail01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
        xAnimTableNewTransition(table, "Idle01 Fail01", "Grab01", 0, zLaunch_PlayGrab, zLaunch_StartCB, 0, 0, 0.0f, 0.0f, 10, 0, 0.15f, 0);
        xAnimTableNewTransition(table, "Grab01", "GrabIdle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 10, 0, 0.0f, 0);
        xAnimTableNewTransition(table, "GrabIdle01", "Launch01", 0, zLaunch_PlayLaunch, 0, 0, 0, 0.0f, 0.0f, 10, 0, 0.0f, 0);
        xAnimTableNewTransition(table, "Launch01", "Idle01", 0, 0, zLaunch_StopCB, 16, 0, 0.0f, 0.0f, 10, 0, 0.0f, 0);
        xAnimTableNewTransition(table, "Grab01 GrabIdle01", "Fail01", 0, zLaunch_AbortLaunch, zLaunch_StopCB, 0, 0, 0.0f, 0.0f, 20, 0, 0.15f, 0);
        xAnimTableNewTransition(table, "Fail01", "Idle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 10, 0, 0.0f, 0);
    }
    return table;
}

// 0x800E3300, size 0xB4, line 1592
void zLaunch::RemoveAnimTable(unsigned long long a0) {
    xAnimTable *table = zInteractionNS::animTables;
    xAnimTable *prev = 0;
    while (table) {
        if (table->UserContext && !(*(unsigned long long *)table->UserContext != a0)) {
            DeleteArray((Memory::GlobalHeapEnum)0, (unsigned char *)table->UserContext, 1);
            table->UserContext = 0;
            if (prev) {
                prev->Next = table->Next;
                break;
            }
            zInteractionNS::animTables = table->Next;
            break;
        }
        prev = table;
        table = table->Next;
    }
}

// 0x800E33C0, size 0x44, line 1614
unsigned int zLaunch::GetLaunchHash() {
    switch ((unsigned int)*(int *)((char *)this->asset + 0x24)) {
    case 0:
        return xStrHash("pull");
    case 1:
        return xStrHash("bounce");
    default:
        return 0;
    }
}
