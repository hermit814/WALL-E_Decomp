// CMeshBlobEntity.cpp: written by hand, 9 of 9 functions match the original (REV0).

// 0x8024BDFC, size 0x4C, line 42
World::EntityStub *World::CollisionMeshBlobSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{


    return new (Memory::EntityPool, eMemMgrTag_EntBlobs) EntityStub(typeIndex);
}

// 0x8024BE48, size 0x18, line 49
void World::CollisionMeshBlobSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8024BE60, size 0x18, line 54
World::Entity *World::CollisionMeshBlobSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{


    CollisionMeshBlobEntity *value = CollisionMeshBlobEntity::Create(handle, baseAsset, id, size);
    return value;
}

// 0x8024BE78, size 0x10, line 63
void World::CollisionMeshBlobSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    CollisionMeshBlobAsset *cmeshAsset = (CollisionMeshBlobAsset *)baseAsset;



    cmeshAsset->Fix(addrOffset);
}

// 0x8024BE88, size 0x3B0, line 79
World::CollisionMeshBlobEntity *World::CollisionMeshBlobEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    NGASSERT(handle); NGASSERT(baseAsset);


    const CollisionMeshBlobAsset *asset = (const CollisionMeshBlobAsset *)baseAsset;

    hkpShape *pBodyShape = NULL;
    int collFilter;
    asset = (const CollisionMeshBlobAsset *)xHavok_LoadBodyShape(asset, &pBodyShape, &collFilter);


    int memSize = sizeof(CollisionMeshBlobEntity) + asset->numSurfIDs * sizeof(Overseer::Goodie *);
    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_EntBlobs, memSize);
    Memory::StackAllocator allocator(mem, memSize);


    CollisionMeshBlobEntity *value = new (allocator, eMemMgrTag_EntBlobs) CollisionMeshBlobEntity(handle);

    if (pBodyShape)
        value->pBodyShape = pBodyShape;


    value->memBlock = mem;
    value->collFilter = collFilter;
    value->surfaceTable = NewArray<Overseer::Goodie *>(allocator, eMemMgrTag_EntBlobs, asset->numSurfIDs);
    value->numSurfaces = asset->numSurfIDs;


    const unsigned long long *surfaceIDs = asset->surfaceIdList.Get();
    for (int i = 0; i < asset->numSurfIDs; i++)
    {
        value->surfaceTable[i] = Overseer::GetScadManager()->FindGoodie(surfaceIDs[i], true);

        if (value->surfaceTable[i])
        {
            value->surfaceTable[i]->entityHandle.Activate(Util::Referrer(handle, "CollisionMesh", false));
        }




    }





    value->triMesh.triInfo = (TriangleInfo *)(asset + 1);

    value->triMesh.AABBCenter[0] = asset->aabbCenter[0];
    value->triMesh.AABBCenter[1] = asset->aabbCenter[1];
    value->triMesh.AABBCenter[2] = asset->aabbCenter[2];
    value->triMesh.AABBExtents[0] = asset->aabbExtents[0];
    value->triMesh.AABBExtents[1] = asset->aabbExtents[1];
    value->triMesh.AABBExtents[2] = asset->aabbExtents[2];

    return value;
}

// 0x8024C238, size 0x44, line 140
void World::CollisionMeshBlobEntity::Deactivate()
{
    NGASSERT(owners == NULL);
    DeferDestroy();
}

// 0x8024C27C, size 0x10C, line 146
void World::CollisionMeshBlobEntity::Destroy()
{











    for (int i = 0; i < numSurfaces; i++)
    {
        if (surfaceTable[i])
            surfaceTable[i]->entityHandle.Deactivate(Util::Referrer(handle, "CollisionMesh", false));
    }

    if (memBlock)
        Memory::FreeGlobalHeap(memBlock, Memory::GlobalHeap);
}
void World::CollisionMeshBlobEntity::DeferDestroy()
{
    Graphics::Limbo::AutoMemberCommand<CollisionMeshBlobEntity>(this, &CollisionMeshBlobEntity::Destroy);
}


// 0x8024C388, size 0x8, line 192
bool World::CollisionMeshBlobEntity::ReplaceAsset(const World::Asset *oldAsset, const World::Asset *newAsset)
{

    return true;
}

// 0x8024C390, size 0x8, line 198
bool World::CollisionMeshBlobEntity::ReplaceAssetCompleted()
{

    return true;
}
