// RenderModeEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x8024650C, size 0x4, line 193
void World::RenderModeSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    ((RenderModeAsset *)baseAsset)->Fix(addrOffset);
}

// 0x80246510, size 0x4C, line 198
World::EntityStub *World::RenderModeSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_RenderModeEnt) EntityStub(typeIndex);
}

// 0x8024655C, size 0x18, line 204
void World::RenderModeSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x80246574, size 0x18, line 209
World::Entity *World::RenderModeSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return RenderModeEntity::Create(handle, baseAsset, id, size);
}
World::RenderModeEntity::RenderModeEntity(World::EntityHandleBase *handle) : Entity(handle)
{
    typeID = 0x47800000;
}


// 0x8024658C, size 0x118, line 221
World::RenderModeEntity *World::RenderModeEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{


    const RenderModeAsset *asset = (const RenderModeAsset *)baseAsset;


    int renderStateCount = asset->renderStateCount;
    RenderModeAsset::RenderState *assetStates;
    asset->GetAppendix(assetStates);


    int memSize = sizeof(RenderModeEntity) + renderStateCount * sizeof(Graphics::RenderState::StateDelta);


    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_RenderModeEnt, memSize);
    Memory::StackAllocator allocator(mem, memSize);
    RenderModeEntity *entity = new (allocator, eMemMgrTag_RenderModeEnt) RenderModeEntity(handle);
    Graphics::RenderState::StateDelta *renderStates = NewArray<Graphics::RenderState::StateDelta>(allocator, eMemMgrTag_RenderModeEnt, renderStateCount);

    entity->memSize = memSize;

    memcpy(renderStates, assetStates, renderStateCount * sizeof(Graphics::RenderState::StateDelta));


    entity->renderMode.Create((SpaceLayer)asset->spaceLayer, asset->sortOrder, renderStates, renderStateCount);
    entity->renderMode.Attach();


    return entity;
}

// 0x802466A4, size 0x70, line 252
void World::RenderModeEntity::Deactivate()
{
    DeferDestroy();
}
void World::RenderModeEntity::DeferDestroy()
{
    renderMode.Detach();
    Graphics::Limbo::AutoMemberCommand<RenderModeEntity>(this, &RenderModeEntity::Destroy);
}


// 0x80246714, size 0x50, line 263
void World::RenderModeEntity::Destroy()
{
    renderMode.Destroy();
    void *mem = this;
    int size = memSize;

    this->~RenderModeEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
