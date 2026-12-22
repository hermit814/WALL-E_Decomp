// 0x8024E1F0, size 0x4C, line 20
World::EntityStub *World::UnknownThingSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)94, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024E23C, size 0x18, line 26
void World::UnknownThingSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024E254, size 0x8, line 31
World::Entity *World::UnknownThingSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return 0;
}

// 0x8024E25C, size 0x4, line 47
void World::UnknownEntity::UpdateMotion() {
}

// 0x8024E260, size 0x4, line 51
void World::UnknownEntity::UpdateRender() {
}

// 0x8024E264, size 0x4, line 60
void World::UnknownEntity::Deactivate() {
}
