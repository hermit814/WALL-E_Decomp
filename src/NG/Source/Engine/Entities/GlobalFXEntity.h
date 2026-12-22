// 0x8023BD9C, size 0x28, line 24
World::GlobalFXEntity::GlobalFXEntity(World::EntityHandleBase *a0) {
    *(World::EntityHandleBase **)((char *)this + 0xc) = a0;
    *(int *)((char *)this + 0x8) = 0;
    *(int *)((char *)this + 0x4) = (int)__vt__Q25World14GlobalFXEntity;
    *(int *)((char *)this + 0x2c) = 0;
    *(int *)this = 0x4b800000;
}

// 0x8024E32C, size 0x4C, line 59
World::EntityStub *World::GlobalFXSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024E314, size 0x18, line 64
void World::GlobalFXSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024E2FC, size 0x18, line 69
World::Entity *World::GlobalFXSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::GlobalFXEntity::Create(a0, a1, a2, a3);
}
