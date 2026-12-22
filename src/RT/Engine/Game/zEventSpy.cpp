// 0x800C93F0, size 0x10, line 23
void World::_OGEventSpyEntity::Deactivate() {
    this->Destroy();
}

// 0x800C9400, size 0x50, line 23
void World::_OGEventSpyEntity::Destroy() {
    this->~_OGEventSpyEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C94B0, size 0x8, line 23
void World::_OGEventSpySchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C94C0, size 0x4C, line 23
World::EntityStub *World::_OGEventSpySchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C9510, size 0x18, line 23
void World::_OGEventSpySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C9530, size 0x64, line 23
World::Entity *World::_OGEventSpySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGEventSpyEntity;
        *(int *)t1 = 0x498c0000;
    }
    return (World::Entity *)t1;
}

// 0x800C95E0, size 0x24, line 31
void zEventSpy_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__9zEventSpy;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x800C9610, size 0x1C, line 37
void EventSpyEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_5_7B53 *)a1)->f5(a0);
}

// 0x800C9630, size 0x48, line 42
void zEventSpy::Init(Sext::zEventSpyAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = EventSpyEventWrapper;
}

// 0x800C9680, size 0xC, line 49
void zEventSpy::Setup() {
    this->timesTrapped = 0;
}

// 0x800C9690, size 0xC, line 54
void zEventSpy::Reset() {
    this->timesTrapped = 0;
}

// 0x800C96A0, size 0x68, line 59
void zEventSpy::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x2c9d0683:
        this->baseFlags = this->baseFlags | 1;
        return;
    case 0x71e42988:
        this->baseFlags = this->baseFlags & 65534;
        return;
    case 0x389e01c0:
    case 0xa8b93047:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}

// 0x800C9710, size 0x18, line 87
void zEventSpy::DestroySpyList() {
    zEventSpy::spyCount = 0;
    zEventSpy::spyList = 0;
}

// 0x800C9730, size 0x4, line 93
void zEventSpy::BuildSpyList(zScene *a0) {
}
