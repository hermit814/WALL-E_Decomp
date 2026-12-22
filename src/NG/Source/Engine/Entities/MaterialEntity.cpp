// 0x8023F680, size 0xF8, line 20
// TODO: void World::MaterialSchema::Fix(World::Asset *, long, int)

// 0x8023F778, size 0x4C, line 25
// TODO: World::EntityStub * World::MaterialSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8023F7C4, size 0x18, line 31
void World::MaterialSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023F7DC, size 0x18, line 36
World::Entity *World::MaterialSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::MaterialEntity::Create(a0, a1, a2, a3);
}

// 0x8023F834, size 0x7BC, line 48
// TODO: World::MaterialEntity * World::MaterialEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: MaterialAsset *asset; Graphics::RenderMode *renderMode; World::RenderModeEntity *renderModeEnt; int paramCount
//           ; int memSize; Memory::StackAllocator allocator

// 0x8023FFF0, size 0x288, line 124
// TODO: void World::MaterialEntity::Deactivate()

// 0x80240278, size 0x50, line 138
void World::MaterialEntity::Destroy() {
    this->~MaterialEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
