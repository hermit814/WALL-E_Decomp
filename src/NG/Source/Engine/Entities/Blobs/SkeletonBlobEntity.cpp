// 0x8024D14C, size 0x94, line 52
// TODO: void World::SkeletonBlobSchema::Fix(World::Asset *, long, int)
//   locals: SkeletonBlobAsset *asset

// 0x8024D1E0, size 0x4C, line 58
World::EntityStub *World::SkeletonBlobSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)91, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024D22C, size 0x18, line 64
void World::SkeletonBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024D244, size 0x18, line 69
World::Entity *World::SkeletonBlobSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::SkeletonBlobEntity::Create(a0, a1, a2, a3);
}

// 0x8024D29C, size 0x140, line 81
// TODO: World::SkeletonBlobEntity * World::SkeletonBlobEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: SkeletonBlobAsset *asset; int skinCount; int memSize; Memory::StackAllocator allocator; Graphics::Skeleton::Ev
//           aluatorInfo *evals; Graphics::Skeleton::GroupNode *groups; Graphics::Skeleton::SkinCluster *iskins; int i

// 0x8024D3DC, size 0x70, line 144
// TODO: void World::SkeletonBlobEntity::Deactivate()

// 0x8024D44C, size 0x8, line 150
bool World::SkeletonBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x8024D454, size 0x8, line 156
bool World::SkeletonBlobEntity::ReplaceAssetCompleted() {
    return true;
}

// 0x8024D45C, size 0x50, line 162
void World::SkeletonBlobEntity::Destroy() {
    this->~SkeletonBlobEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
