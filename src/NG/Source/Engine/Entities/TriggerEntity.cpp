// 0x80249228, size 0x4C, line 15
// TODO: World::EntityStub * World::TriggerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80249274, size 0x18, line 21
void World::TriggerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024928C, size 0x18, line 26
World::Entity *World::TriggerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::TriggerEntity::Create(a0, a1, a2, a3);
}

// 0x802492A4, size 0x29C, line 32
// TODO: void World::TriggerSchema::Fix(World::Asset *, long, int)

// 0x80249540, size 0xC, line 46
void World::TriggerEntity::UpdateRender() {
    this->hackColor = this->hackColorInitial;
}

// 0x8024954C, size 0x188, line 79
// TODO: World::TriggerEntity * World::TriggerEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: Trigger *asset; Memory::StackAllocator allocator; Math::Vector pos; Math::Vector boxSides

// 0x802496D4, size 0x50, line 110
void World::TriggerEntity::Deactivate() {
    this->~TriggerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
