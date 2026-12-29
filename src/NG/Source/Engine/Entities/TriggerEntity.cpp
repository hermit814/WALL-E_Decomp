// TriggerEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x80249228, size 0x4C, line 15
World::EntityStub *World::TriggerSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_TriggerEnt) EntityStub(typeIndex);
}

// 0x80249274, size 0x18, line 21
void World::TriggerSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8024928C, size 0x18, line 26
World::Entity *World::TriggerSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return TriggerEntity::Create(handle, baseAsset, id, size);
}

// 0x802492A4, size 0x29C, line 32
void World::TriggerSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    ((Trigger *)baseAsset)->Fix(addrOffset);
}

// 0x80249540, size 0xC, line 46
void World::TriggerEntity::UpdateRender()
{





    hackColor = hackColorInitial;











}

// 0x8024954C, size 0x188, line 79
World::TriggerEntity *World::TriggerEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(handle && baseAsset);

    const Trigger *asset = (const Trigger *)baseAsset;






    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_TriggerEnt, sizeof(TriggerEntity));
    Memory::StackAllocator allocator(mem, sizeof(TriggerEntity));

    TriggerEntity *entity = new (allocator, eMemMgrTag_TriggerEnt) TriggerEntity(handle);
    entity->memSize = sizeof(TriggerEntity);

    entity->hackColorInitial = 0xFFFFFFFF;
    entity->hackColor = 0xFFFFFFFF;

    entity->transform = asset->transform;
    Math::Vector pos = entity->transform.GetPos();

    Math::Vector boxSides = entity->transform.GetScale();
    entity->hackXLineCount = (int)(boxSides.data.x - 0.5f) + 2;
    entity->hackYLineCount = (int)(boxSides.data.y - 0.5f) + 2;
    entity->hackZLineCount = (int)(boxSides.data.z - 0.5f) + 2;


    return entity;
}

// 0x802496D4, size 0x50, line 110
void World::TriggerEntity::Deactivate()
{
    void *mem = this;
    int size = memSize;
    this->~TriggerEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
