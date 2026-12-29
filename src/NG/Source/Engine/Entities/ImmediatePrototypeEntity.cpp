// ImmediatePrototypeEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x8023E350, size 0x4C, line 15
World::EntityStub *World::ImmediatePrototypeSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_Immediate) EntityStub(typeIndex);
}

// 0x8023E39C, size 0x18, line 21
void World::ImmediatePrototypeSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8023E3B4, size 0x18, line 26
World::Entity *World::ImmediatePrototypeSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return ImmediatePrototypeEntity::Create(handle, baseAsset, id, size);
}

// 0x8023E3CC, size 0x4, line 33
void World::ImmediatePrototypeSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{

}

// 0x8023E3D0, size 0x3A0, line 42
World::ImmediatePrototypeEntity *World::ImmediatePrototypeEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(handle && baseAsset);

    const ImmediatePrototypeAsset *asset = (const ImmediatePrototypeAsset *)baseAsset;

    Overseer::Goodie *goodie = handle->GetGoodie();

    int geomCount = asset->geomCount;

    int memSize = sizeof(ImmediatePrototypeEntity) + geomCount * sizeof(EntityHandle<ImmediateGeometryEntity> *) + geomCount * sizeof(ImmediateGeometryEntity *);


    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_Immediate, memSize);
    Memory::StackAllocator allocator(mem, memSize);

    ImmediatePrototypeEntity *entity = new (allocator, eMemMgrTag_Immediate) ImmediatePrototypeEntity(handle);
    entity->memSize = memSize;

    const unsigned long long *geomIDs;
    asset->GetAppendix(geomIDs);



    EntityHandle<ImmediateGeometryEntity> **geoments = NewArray<EntityHandle<ImmediateGeometryEntity> *>(allocator, eMemMgrTag_Immediate, geomCount);
    for (int i = 0; i < geomCount; i++)
    {
        geoments[i] = goodie->Find<World::ImmediateGeometryEntity>(geomIDs[i]);
        geoments[i]->Activate(Util::Referrer(handle, "ImmediateGeometry", false));
        NGASSERT(**geoments[i]);
    }
    entity->geomCount = geomCount;


    return entity;
}

// 0x8023E770, size 0x114, line 78
void World::ImmediatePrototypeEntity::Deactivate()
{

    EntityHandle<ImmediateGeometryEntity> **geoment = (EntityHandle<ImmediateGeometryEntity> **)(this + 1);
    for (int i = 0; i < geomCount; i++)
        geoment[i]->Deactivate(Util::Referrer(handle, "ImmediateGeometry", false));



    DeferDestroy();
}

// 0x8023E884, size 0x50, line 90
void World::ImmediatePrototypeEntity::Destroy()
{
    void *mem = this; int size = memSize;
    this->~ImmediatePrototypeEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
void World::ImmediatePrototypeEntity::DeferDestroy()
{
    Graphics::Limbo::AutoMemberCommand<ImmediatePrototypeEntity>(this, &ImmediatePrototypeEntity::Destroy);
}
