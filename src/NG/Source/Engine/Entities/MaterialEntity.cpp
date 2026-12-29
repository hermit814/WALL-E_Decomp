// MaterialEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

inline void World::MaterialAsset::Fix(long offset)
{
    int count = materialParamCount;
    MaterialParam *params = GetMaterialParams();
    for (int i = 0; i < count; i++)
        params[i].Fix(offset);
}


// 0x8023F680, size 0xF8, line 20
void World::MaterialSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    ((MaterialAsset *)baseAsset)->Fix(addrOffset);
}

// 0x8023F778, size 0x4C, line 25
World::EntityStub *World::MaterialSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_MaterialEnt) EntityStub(typeIndex);
}

// 0x8023F7C4, size 0x18, line 31
void World::MaterialSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8023F7DC, size 0x18, line 36
World::Entity *World::MaterialSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return MaterialEntity::Create(handle, baseAsset, id, size);
}
World::MaterialEntity::MaterialEntity(World::EntityHandleBase *handle) : Entity(handle)
{
    typeID = 0x47000000;
}


// 0x8023F834, size 0x7BC, line 48
World::MaterialEntity *World::MaterialEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    NGASSERT(handle);
    NGASSERT(baseAsset);




    ((MaterialAsset *)baseAsset)->materialFlags |= 1;

    const MaterialAsset *asset = (const MaterialAsset *)baseAsset;
    Overseer::Goodie *goodie = handle->GetGoodie();


    World::EntityHandle<World::EffectEntity> *effectHandle = goodie->Find<World::EffectEntity>(asset->effectID);
    NGASSERT(effectHandle);
    effectHandle->Activate(Util::Referrer(handle, "Material", false));
    World::EffectEntity *effectEnt = **effectHandle;
    const Graphics::Effect *effect = effectEnt->GetEffect();


    const Graphics::RenderMode *renderMode;
    World::RenderModeEntity *renderModeEnt = NULL;
    if (asset->renderModeID)
    {
        World::EntityHandle<World::RenderModeEntity> *renderModeHandle = goodie->Find<World::RenderModeEntity>(asset->renderModeID);
        NGASSERT(renderModeHandle);
        renderModeHandle->Activate(Util::Referrer(handle, "Material", false));
        renderModeEnt = **renderModeHandle;

        renderMode = renderModeEnt->GetRenderMode();
    }
    else
        renderMode = NULL;



    int paramCount = asset->materialParamCount;

    int paramDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureMaterial);

    const MaterialParam *params = asset->GetMaterialParams();

    ShaderEntity::ParamCargo::CreateInfo cargoInfo;
    ShaderEntity::ParamCargo::GetCreateInfo(cargoInfo, params, paramCount);

    int memSize = sizeof(MaterialEntity) + cargoInfo.bufferSize;

    memSize = ALIGN_ADDR(memSize, 16) + paramDataSize;


    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_MaterialEnt, memSize);
    Memory::StackAllocator allocator(mem, memSize);
    MaterialEntity *entity = new (allocator, eMemMgrTag_MaterialEnt) MaterialEntity(handle);
    void *cargoMem = allocator.Push(cargoInfo.bufferSize);
    allocator.PushAlign(16);
    Graphics::Effect::ParamData *paramData = effect->CreateParamData(Graphics::Effect::ExposureMaterial, allocator.Push(paramDataSize), paramDataSize);

    NGASSERT(allocator.Space() == 0);


    entity->memSize = memSize;
    entity->effectEnt = effectEnt;
    entity->renderModeEnt = renderModeEnt;

    entity->paramCargo.Create(cargoMem, cargoInfo, params, paramCount);
    entity->paramCargo.Activate(goodie, params, paramCount);
    entity->paramCargo.LoadParamData(paramData, params, paramCount, effect->GetParamFormatTable(Graphics::Effect::ExposureMaterial)->formats);

    entity->material.Create(effect, renderMode, asset->depthBias, paramData, asset->materialFlags);
    entity->material.Attach();

    return entity;
}

// 0x8023FFF0, size 0x288, line 124
void World::MaterialEntity::Deactivate()
{
    DeferDestroy();
}
void World::MaterialEntity::DeferDestroy()
{
    material.Detach();
    paramCargo.Deactivate();
    effectEnt->GetHandle()->Deactivate(Util::Referrer(this, "Material", false));
    if (renderModeEnt)
        renderModeEnt->GetHandle()->Deactivate(Util::Referrer(this, "Material", false));
    Graphics::Limbo::AutoMemberCommand<MaterialEntity>(this, &MaterialEntity::Destroy);
}


// 0x80240278, size 0x50, line 138
void World::MaterialEntity::Destroy()
{
    material.Destroy();
    void *mem = this;
    int size = memSize;


    this->~MaterialEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
