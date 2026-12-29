// RawBlobEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x8024C3D8, size 0x4C, line 19
World::EntityStub *World::RawBlobSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_RawBlobEnt) EntityStub(typeIndex);
}

// 0x8024C424, size 0x18, line 25
void World::RawBlobSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8024C43C, size 0x94, line 30
World::Entity *World::RawBlobSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return RawBlobEntity::Create(handle, baseAsset, id, size);
}
World::RawBlobEntity *World::RawBlobEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(handle && baseAsset);
    NGASSERT(((unsigned long)baseAsset & 31) == 0);
    RawBlobEntity *entity = new (Memory::EntityPool, eMemMgrTag_RawBlobEnt) RawBlobEntity(handle);
    entity->asset = (RawBlobAsset *)baseAsset;
    entity->assetSize = size;
    entity->owners = NULL;
    entity->deferDestroy = false;
    return entity;
}


// 0x8024C4D0, size 0x88, line 56
void World::RawBlobEntity::Deactivate()
{
    NGASSERT(owners == NULL);
    if (deferDestroy)
        DeferDestroy();
    else
        Destroy();
}
void World::RawBlobEntity::DeferDestroy()
{
    Graphics::Limbo::AutoMemberCommand<RawBlobEntity>(this, &RawBlobEntity::Destroy);
}


// 0x8024C558, size 0x50, line 65
void World::RawBlobEntity::Destroy()
{
    Delete(Memory::EntityPool, this);
}

// 0x8024C600, size 0x8, line 76
bool World::RawBlobEntity::ReplaceAsset(const World::Asset *oldAsset, const World::Asset *newAsset)
{


    return true;
}

// 0x8024C608, size 0x8, line 82
bool World::RawBlobEntity::ReplaceAssetCompleted()
{


    return true;
}
