// 0x8024BDFC, size 0x4C, line 42
World::EntityStub *World::CollisionMeshBlobSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)91, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024BE48, size 0x18, line 49
void World::CollisionMeshBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024BE60, size 0x18, line 54
World::Entity *World::CollisionMeshBlobSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::CollisionMeshBlobEntity::Create(a0, a1, a2, a3);
}

// 0x8024BE78, size 0x10, line 63
void World::CollisionMeshBlobSchema::Fix(World::Asset *a0, long a1, int a2) {
    *(int *)((char *)a0 + 0x24) = *(int *)((char *)a0 + 0x24) + a1;
}

// 0x8024BE88, size 0x3B0, line 79
// TODO: World::CollisionMeshBlobEntity * World::CollisionMeshBlobEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: CollisionMeshBlobAsset *asset; hkpShape *pBodyShape; int collFilter; int memSize; Memory::StackAllocator alloc
//           ator; int i

// 0x8024C238, size 0x44, line 140
// TODO: void World::CollisionMeshBlobEntity::Deactivate()

// 0x8024C27C, size 0x10C, line 146
// TODO: void World::CollisionMeshBlobEntity::Destroy()
//   locals: int i

// 0x8024C388, size 0x8, line 192
bool World::CollisionMeshBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x8024C390, size 0x8, line 198
bool World::CollisionMeshBlobEntity::ReplaceAssetCompleted() {
    return true;
}
