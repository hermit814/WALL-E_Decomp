// ComboAnimBlobEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x8024D584, size 0x4C, line 15
World::EntityStub *World::ComboAnimBlobSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_EntBlobsAnim) EntityStub(typeIndex);
}

// 0x8024D5D0, size 0x18, line 21
void World::ComboAnimBlobSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8024D5E8, size 0xC4, line 26
World::Entity *World::ComboAnimBlobSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return ComboAnimBlobEntity::Create(handle, baseAsset, id, size);
}

// 0x8024D6AC, size 0x4, line 32
void World::ComboAnimBlobSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{

}

// line 40, expanded wherever it is used
World::ComboAnimBlobEntity *World::ComboAnimBlobEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(baseAsset);

    int memSize = sizeof(ComboAnimBlobEntity);
    void *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_EntBlobsAnim, memSize);
    Memory::StackAllocator allocator(mem, memSize);
    NGASSERT(mem);
    ComboAnimBlobEntity *entity = new (allocator, eMemMgrTag_EntBlobsAnim) ComboAnimBlobEntity(handle);

    entity->memSize = memSize;
    entity->v2data = (ComboAnimBlobAssetV2 *)baseAsset;
    entity->comboStream.Create(entity->v2data);

    return entity;
}

// 0x8024D708, size 0x50, line 65
void World::ComboAnimBlobEntity::Deactivate()
{
    void *mem = this; int size = memSize;

    this->~ComboAnimBlobEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}

// 0x8024D7B4, size 0x8, line 73
bool World::ComboAnimBlobEntity::ReplaceAsset(const World::Asset *oldAsset, const World::Asset *newAsset)
{


    return true;
}

// 0x8024D7BC, size 0x8, line 79
bool World::ComboAnimBlobEntity::ReplaceAssetCompleted()
{


    return true;
}
