// GenericShaderEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

namespace
{
int GetStatesSize(const World::StateOpTableAsset &table)
{
    return table.stateSize;
}

void ConvertStates(void *states, const World::StateOpTableAsset &table)
{
    memcpy(states, table.states.Get(), table.stateSize);
}
}


// 0x8024D804, size 0x250, line 773
void World::GenericShaderSchema::Fix(World::Asset *asset, long addrOffset, int size)
{
    ((GenericShaderAsset *)asset)->Fix(addrOffset);
}

// 0x8024DA58, size 0x4C, line 778
World::EntityStub *World::GenericShaderSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_EntShaders) EntityStub(typeIndex);
}

// 0x8024DAA4, size 0x18, line 784
void World::GenericShaderSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8024DABC, size 0x18, line 789
World::Entity *World::GenericShaderSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return GenericShaderEntity::Create(handle, baseAsset, id, size);
}
World::GenericShaderEntity::GenericShaderEntity(World::EntityHandleBase *handle) : ShaderEntity(handle)
{
    typeID = 0x46820000;
}


// 0x8024DBA8, size 0x390, line 801
World::GenericShaderEntity *World::GenericShaderEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    const GenericShaderAsset *asset = (const GenericShaderAsset *)baseAsset;
    Overseer::Goodie *goodie = handle->GetGoodie();

    const StateOpTableAsset *shaderOps = &asset->shaderOps;
    const StateOpTableAsset *materialOps = &asset->materialOps;
    const StateOpTableAsset *geomOps = &asset->geomOps;
    const StateOpTableAsset *rendOps = &asset->rendOps;

    int shaderParamCount = asset->shaderParamFormats.count;
    int shaderParamDataSize = asset->shaderParamFormats.dataSize;
    const MaterialParam *shaderParams = asset->GetShaderParams();

    ParamCargo::CreateInfo cargoInfo;
    ParamCargo::GetCreateInfo(cargoInfo, shaderParams, shaderParamCount);


    int shaderStateSize = GetStatesSize(*shaderOps);
    int materialStateSize = GetStatesSize(*materialOps);
    int geomStateSize = GetStatesSize(*geomOps);
    int rendStateSize = GetStatesSize(*rendOps);


    int memSize = sizeof(GenericShaderEntity) + shaderStateSize + materialStateSize +
                  geomStateSize + rendStateSize + shaderParamCount * sizeof(unsigned short);




    memSize = ((memSize + 3) & ~3) + cargoInfo.bufferSize;

    memSize = shaderParamDataSize + ((memSize + 15) & ~15);



    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_EntShaders, memSize);
    Memory::StackAllocator allocator(mem, memSize);
    GenericShaderEntity *entity = new (allocator, eMemMgrTag_EntShaders) GenericShaderEntity(handle);
    void *shaderStates = NewArray<unsigned char>(allocator, eMemMgrTag_EntShaders, shaderStateSize);
    void *materialStates = NewArray<unsigned char>(allocator, eMemMgrTag_EntShaders, materialStateSize);
    void *geomStates = NewArray<unsigned char>(allocator, eMemMgrTag_EntShaders, geomStateSize);
    void *rendStates = NewArray<unsigned char>(allocator, eMemMgrTag_EntShaders, rendStateSize);
    unsigned short *shaderParamOffsets = NewArray<unsigned short>(allocator, eMemMgrTag_EntShaders, shaderParamCount);
    allocator.PushAlign(4);
    void *paramCargoBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_EntShaders, cargoInfo.bufferSize);
    allocator.PushAlign(16);
    void *shaderParamData = NewArray<unsigned char>(allocator, eMemMgrTag_EntShaders, shaderParamDataSize);



    entity->memSize = memSize;







    ConvertStates(shaderStates, *shaderOps);
    ConvertStates(materialStates, *materialOps);
    ConvertStates(geomStates, *geomOps);
    ConvertStates(rendStates, *rendOps);

    const MaterialParamFormat *iformats = asset->shaderParamFormats.entries.Get();
    for (int i = 0; i < shaderParamCount; i++)
        shaderParamOffsets[i] = iformats[i].offset;

    entity->paramCargo.Create(paramCargoBuffer, cargoInfo, shaderParams, shaderParamCount);
    entity->paramCargo.Activate(goodie, shaderParams, shaderParamCount);
    entity->paramCargo.LoadParams(shaderParamData, shaderParams, shaderParamCount, iformats);

    entity->shader.Create(id, asset->featureFlags, shaderStates, shaderStateSize, materialStates, materialStateSize,
                          geomStates, geomStateSize, rendStates, rendStateSize, shaderParamOffsets, shaderParamCount,
                          shaderParamData, asset->flags);





    entity->shader.Attach();

    return entity;
}

// 0x8024DF38, size 0x10C, line 887
void World::GenericShaderEntity::Detach()
{
    shader.Detach();
    paramCargo.Deactivate();
}

// 0x8024E044, size 0x5C, line 893
void World::GenericShaderEntity::Destroy()
{
    void *mem = this;
    int size = memSize;
    shader.Destroy();
    paramCargo.Destroy();
    this->~GenericShaderEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
