// GlobalFXEntity.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// 0x8023BD9C, size 0x28, line 24
World::GlobalFXEntity::GlobalFXEntity(World::EntityHandleBase *handle)
    : Entity(handle)
{
    mAsset = NULL;
    typeID = 0x4B800000;
}

// 0x8024E32C, size 0x4C, line 59
World::EntityStub *World::GlobalFXSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    return new (Memory::EntityPool, eMemMgrTag_Graphics) EntityStub(typeIndex);
}

// 0x8024E314, size 0x18, line 64
void World::GlobalFXSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8024E2FC, size 0x18, line 69
World::Entity *World::GlobalFXSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    return GlobalFXEntity::Create(handle, baseAsset, id, size);
}
