// 0x800AD690, size 0x10, line 25
void World::_OGCarryableTypeEntity::Deactivate() {
    this->Destroy();
}

// 0x800AD6A0, size 0x50, line 25
void World::_OGCarryableTypeEntity::Destroy() {
    this->~_OGCarryableTypeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AD750, size 0x8, line 25
void World::_OGCarryableTypeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AD760, size 0x4C, line 25
World::EntityStub *World::_OGCarryableTypeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AD7B0, size 0x18, line 25
void World::_OGCarryableTypeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AD7D0, size 0x68, line 25
World::Entity *World::_OGCarryableTypeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22_OGCarryableTypeEntity;
        *(int *)t1 = 0x4981a200;
    }
    return (World::Entity *)t1;
}
