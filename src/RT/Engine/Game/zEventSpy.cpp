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
// TODO: World::EntityStub * World::_OGEventSpySchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C9510, size 0x18, line 23
void World::_OGEventSpySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C9530, size 0x64, line 23
// TODO: World::Entity * World::_OGEventSpySchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C95E0, size 0x24, line 31
// TODO: void zEventSpy_Init(void *, void *)

// 0x800C9610, size 0x1C, line 37
// TODO: void EventSpyEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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

#ifdef NON_MATCHING
// 0x800C96A0, size 0x68, line 59. Compiles, but does not match the original code.
void zEventSpy::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 - 0x2c9d0000 != 1667) {
        if (a1 - 0x71e40000 != 10632) {
            if (a1 - 0x389e0000 != 448 && a1 + 0x57470000 != 12359) {
                return;
            } else {
                this->Reset();
                return;
            }
        } else {
            this->baseFlags = this->baseFlags & 65534;
            return;
        }
    } else {
        this->baseFlags = this->baseFlags | 1;
        return;
    }
}
#endif

// 0x800C9710, size 0x18, line 87
void zEventSpy::DestroySpyList() {
    zEventSpy::spyCount = 0;
    zEventSpy::spyList = 0;
}

// 0x800C9730, size 0x4, line 93
void zEventSpy::BuildSpyList(zScene *a0) {
}
