// SkeletonBlobEntity.cpp: written by hand, 9 of 9 functions match the original (REV0).

// 0x8024D14C, size 0x94, line 52
void World::SkeletonBlobSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    SkeletonBlobAsset *asset = (SkeletonBlobAsset *)baseAsset;
    asset->Fix(addrOffset);
}

// 0x8024D1E0, size 0x4C, line 58
World::EntityStub *World::SkeletonBlobSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_EntBlobs) EntityStub(typeIndex);
}

// 0x8024D22C, size 0x18, line 64
void World::SkeletonBlobSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8024D244, size 0x18, line 69
World::Entity *World::SkeletonBlobSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return SkeletonBlobEntity::Create(handle, baseAsset, id, size);
}

// 0x8024D29C, size 0x140, line 81
World::SkeletonBlobEntity *World::SkeletonBlobEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(SkeletonBlobAsset));

    const SkeletonBlobAsset *asset = (const SkeletonBlobAsset *)baseAsset;

    int skinCount = asset->skinCount;

    int memSize = sizeof(SkeletonBlobEntity) + asset->evalCount * sizeof(Graphics::Skeleton::EvaluatorCallback);





    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_EntBlobs, memSize);
    Memory::StackAllocator allocator(mem, memSize);

    SkeletonBlobEntity *ent = new (allocator, eMemMgrTag_EntBlobs) SkeletonBlobEntity(handle);
    Graphics::Skeleton::EvaluatorCallback *evalCBs = NewArray<Graphics::Skeleton::EvaluatorCallback>(allocator, eMemMgrTag_EntBlobs, asset->evalCount);

    NGASSERT(ent);




    for (int i = 0; i < asset->evalCount; i++)
        evalCBs[i].userScale = false;


    SkeletonBlobAsset::EvaluatorInfo *evals;
    SkeletonBlobAsset::GroupNode *groups;
    SkeletonBlobAsset::SkinCluster *iskins;
    signed char *transformToGroupMap;
    asset->GetAppendix(evals, groups, iskins, transformToGroupMap);











    ent->skel.Create((const Graphics::Skeleton::EvaluatorInfo *)evals, asset->evalCount, evalCBs, (const Graphics::Skeleton::GroupNode *)groups, asset->groupCount, (const Graphics::Skeleton::SkinCluster *)iskins, skinCount, asset->skinJointTotal, transformToGroupMap);




    ent->skel.Attach();
    return ent;
}

// 0x8024D3DC, size 0x70, line 144
void World::SkeletonBlobEntity::Deactivate()
{
    skel.Detach();
    DeferDestroy();
}

// 0x8024D44C, size 0x8, line 150
bool World::SkeletonBlobEntity::ReplaceAsset(const World::Asset *oldAsset, const World::Asset *newAsset)
{


    return true;
}

// 0x8024D454, size 0x8, line 156
bool World::SkeletonBlobEntity::ReplaceAssetCompleted()
{


    return true;
}

// 0x8024D45C, size 0x50, line 162
void World::SkeletonBlobEntity::Destroy()
{
    void *mem = this;
    int memSize = sizeof(SkeletonBlobEntity) + skel.GetEvaluatorCount() * sizeof(Graphics::Skeleton::EvaluatorCallback);

    this->~SkeletonBlobEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, memSize);
}
void World::SkeletonBlobEntity::DeferDestroy()
{
    Graphics::Limbo::AutoMemberCommand<SkeletonBlobEntity>(this, &SkeletonBlobEntity::Destroy);
}
