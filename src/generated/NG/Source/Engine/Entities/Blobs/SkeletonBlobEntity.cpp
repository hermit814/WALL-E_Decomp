// 0x8024D14C, size 0x94, line 52
static inline int Fix_inl1(World::Asset *t1) {
    return *(unsigned char *)((char *)t1 + 0x1) << 2;
}
void World::SkeletonBlobSchema::Fix(World::Asset *a0, long a1, int a2) {
    int v1 = 0;
    unsigned int v3;
    for (int v2 = (int)((char *)a0 + *(unsigned char *)a0 * 4) + 8 + Fix_inl1(a0); v1 >= *(unsigned char *)((char *)a0 + 0x2) == 0; v2 += 28) {
        int *t2 = (int *)((char *)v2 + 0x4);
        *(int *)v2 += a1;
        *t2 += a1;
        for (v3 = *t2; v3 != *t2 + (*(unsigned char *)((char *)v2 + 0x18) << 2); v3 += 4) {
        }
        *(int *)((char *)v2 + 0x8) += a1;
        *(int *)((char *)v2 + 0xc) += a1;
        *(int *)((char *)v2 + 0x10) += a1;
        v1++;
    }
}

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

char zz_data_111c[4] = { 1 };
char zz_data_1120[84] = { 1 };

// 0x8024D3DC, size 0x70, line 144
void World::SkeletonBlobEntity::Deactivate() {
    this->skel.attached = false;
    this->skel.detachPending = false;
    ((VObj_0_2_663C *)&this->skel)->f2();
    void (World::SkeletonBlobEntity::*fn1)() = &World::SkeletonBlobEntity::Destroy;
    (this->*fn1)();
}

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
