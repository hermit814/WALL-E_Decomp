// 0x80182330, size 0x10, line 32
void World::_OGPOWObjectEntity::Deactivate() {
    this->Destroy();
}

// 0x80182340, size 0x50, line 32
void World::_OGPOWObjectEntity::Destroy() {
    this->~_OGPOWObjectEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801823F0, size 0x8, line 32
void World::_OGPOWObjectSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80182400, size 0x4C, line 32
World::EntityStub *World::_OGPOWObjectSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80182450, size 0x18, line 32
void World::_OGPOWObjectSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80182470, size 0x64, line 32
World::Entity *World::_OGPOWObjectSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGPOWObjectEntity;
        *(int *)t1 = 0x49b80000;
    }
    return (World::Entity *)t1;
}
