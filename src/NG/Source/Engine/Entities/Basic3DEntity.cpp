// Basic3DEntity.cpp: written by hand, 9 of 9 functions match the original (REV0).

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))


// 0x80237B70, size 0x2B4, line 31
void World::Basic3DSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    ((Basic3D *)baseAsset)->Fix(addrOffset);
}

// 0x80237E24, size 0x4C, line 36
World::EntityStub *World::Basic3DSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    return new (Memory::EntityPool, eMemMgrTag_BasicEnt) Basic3DEntity::Stub(baseAsset, id, size, typeIndex);
}

// 0x80237E70, size 0x18, line 41
void World::Basic3DSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, (Basic3DEntity::Stub *)stub);
}

// 0x80237E88, size 0x18, line 46
World::Entity *World::Basic3DSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    return Basic3DEntity::Create(handle, baseAsset, id, size);
}

// 0x80237EF4, size 0x4, line 68
void World::Basic3DEntity::UpdateMotion()
{
}

// 0x80237EF8, size 0x4, line 72
void World::Basic3DEntity::UpdateRender()
{
}

// 0x80237EFC, size 0x688, line 95
World::Basic3DEntity *World::Basic3DEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(Basic3D));

    const Basic3D *asset = (const Basic3D *)baseAsset;
    Overseer::Goodie *goodie = handle->GetGoodie();


    ModelInstanceArticle::CreateInfo modelInfo;
    ModelInstanceArticle::GetCreateInfo(modelInfo, goodie, asset->model, NULL, NULL);

    int memSize;
    memSize = ALIGN_SIZE(sizeof(Basic3DEntity), modelInfo.memAlign) + modelInfo.memSize;

    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_BasicEnt, memSize);
    NGASSERT(mem);
    Memory::StackAllocator allocator(mem, memSize);
    Basic3DEntity *entity = new (allocator, eMemMgrTag_BasicEnt) Basic3DEntity(handle);
    allocator.PushAlign(modelInfo.memAlign);
    void *modelMem = NewArray<unsigned char>(allocator, eMemMgrTag_BasicEnt, modelInfo.memSize);

    entity->scene = World::GetPrimaryScene();
    entity->memSize = memSize;
    entity->hackVisible = asset->hackVisible != 0;
    entity->startMat = asset->transform;


    entity->modelArt.Create(modelMem, modelInfo, goodie, asset->model, false);
    if (entity->modelArt.GetPrototype())
    {
        if (entity->hackVisible)
            entity->modelArt.GetModel().Show(entity->scene);
        entity->modelArt.SetTransform(entity->startMat);
    }
    else
    {

        entity->hackVisible = false;
    }

    entity->hackScale = entity->startMat.GetScale();

    return entity;
}

// 0x80238B30, size 0x184, line 210
void World::Basic3DEntity::Deactivate()
{
    DeferDestroy();
}

// 0x80238CB4, size 0x68, line 215
void World::Basic3DEntity::Destroy()
{
    int size = memSize;
    void *mem = this;
    modelArt.Destroy();

    this->~Basic3DEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}

// inlined everywhere, size
inline void World::Basic3DEntity::DeferDestroy()
{
    if (hackVisible && modelArt.GetPrototype())
        modelArt.GetModel().Hide(scene);
    modelArt.Detach();
    Graphics::Limbo::AutoMemberCommand<Basic3DEntity>(this, &Basic3DEntity::Destroy);
    modelArt.Deactivate();
}
