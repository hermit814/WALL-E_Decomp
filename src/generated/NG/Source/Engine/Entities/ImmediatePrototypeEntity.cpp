// 0x8023E350, size 0x4C, line 15
World::EntityStub *World::ImmediatePrototypeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)100, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8023E39C, size 0x18, line 21
void World::ImmediatePrototypeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023E3B4, size 0x18, line 26
World::Entity *World::ImmediatePrototypeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::ImmediatePrototypeEntity::Create(a0, a1, a2, a3);
}

// 0x8023E3CC, size 0x4, line 33
void World::ImmediatePrototypeSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x8023E3D0, size 0x3A0, line 42
// TODO: World::ImmediatePrototypeEntity * World::ImmediatePrototypeEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: ImmediatePrototypeAsset *asset; int geomCount; int memSize; Memory::StackAllocator allocator; unsigned long lo
//           ng *geomIDs; int i

// 0x8023E770, size 0x114, line 78
// TODO: void World::ImmediatePrototypeEntity::Deactivate()
//   locals: unk::EntityHandle **geoment; int i

// 0x8023E884, size 0x50, line 90
void World::ImmediatePrototypeEntity::Destroy() {
    this->~ImmediatePrototypeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
