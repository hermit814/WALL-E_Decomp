// 0x8017D1D0, size 0x10, line 33
void World::_OGPortalEntity::Deactivate() {
    this->Destroy();
}

// 0x8017D1E0, size 0x50, line 33
void World::_OGPortalEntity::Destroy() {
    this->~_OGPortalEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8017D290, size 0x8, line 33
void World::_OGPortalSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8017D2A0, size 0x4C, line 33
World::EntityStub *World::_OGPortalSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8017D2F0, size 0x18, line 33
void World::_OGPortalSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8017D310, size 0x64, line 33
World::Entity *World::_OGPortalSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGPortalEntity;
        *(int *)t1 = 0x499e0000;
    }
    return (World::Entity *)t1;
}

// 0x8017D3C0, size 0x50, line 40
void zPortalInit(void *portal, void *passet) {
    xBaseInit((xBase *)portal, (const xBaseAsset *)passet);
    *(void **)((char *)portal + 0x20) = passet;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)portal + 0x18) = zPortalEventCB;
    *(void **)((char *)portal + 0x14) = ((char *)passet + 0x30);
}

// 0x8017D410, size 0x50, line 45
void zPortalInit(zPortal *portal, Sext::xPortalAsset *passet) {
    xBaseInit(portal, passet);
    portal->passet = passet;
    portal->eventFunc = zPortalEventCB;
    portal->linkArray = &passet->EventLinksNew;
}

// 0x8017D460, size 0x438, line 136
// TODO: void zPortalEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: EventActionTeleportPlayer *params; xSerial xser; xSerial *s; int next_scene; unsigned int allowPortal; char *d
//           st_string

// 0x8017D8A0, size 0xCC, line 226
// TODO: unsigned int zPortalGetSceneID(Sext::xPortalAsset *)

// 0x8017D970, size 0x10, line 260
void zPortalPending::Clear() {
    this->assetPortal = 0;
    this->manualPortal = 0;
}

// 0x8017D980, size 0x184, line 275
// TODO: unsigned int zPortalPending::GetSceneID()

// 0x8017DB10, size 0x20, line 284
char *zPortalPending::GetScenePath() {
    if (this->assetPortal) {
        return (char *)this->assetPortal->passet->sceneID._p;
    } else {
        return this->manualPortal;
    }
}

// 0x8017DB30, size 0x34, line 300
// TODO: unsigned long long zPortalPending::GetDirectionID(int)

// 0x8017DB70, size 0x20, line 309
int zPortalPending::GetDirectionIDCount() {
    if (this->assetPortal) {
        return this->assetPortal->passet->directionID.count;
    } else {
        return 0;
    }
}
