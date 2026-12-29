// SkinGeometryEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x802470EC, size 0x308, line 25
void World::SkinGeometrySchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    SkinGeometryAsset *asset = (SkinGeometryAsset *)baseAsset;
    asset->Fix(addrOffset);
}

// 0x802473F4, size 0x4C, line 31
World::EntityStub *World::SkinGeometrySchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_SkinGeoEnt) EntityStub(typeIndex);
}

// 0x80247440, size 0x18, line 37
void World::SkinGeometrySchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x80247458, size 0x18, line 42
World::Entity *World::SkinGeometrySchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return SkinGeometryEntity::Create(handle, baseAsset, id, size);
}
World::SkinGeometryEntity::SkinGeometryEntity(World::EntityHandleBase *handle) : GeometryEntity(handle)
{
    typeID = 0x46400000;
}


// 0x80247544, size 0x444, line 54
World::SkinGeometryEntity *World::SkinGeometryEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(handle); NGASSERT(baseAsset);

    const SkinGeometryAsset *asset = (const SkinGeometryAsset *)baseAsset;

    int posIndex = asset->dynStreamMap[0];
    NGASSERT(posIndex < asset->streamCount);




    int effectStreamCount = 0;
    int skinBufferMapSize = asset->staticStreamCount + 4;
    for (int i = 0; i < skinBufferMapSize; i++)
    {

        if (asset->skinBufferMap.Get()[i] != 0xFF) effectStreamCount++;
    }











    BuilderInfo info;
    ReserveBuilderData(info, *asset, handle);

    const Graphics::Material *material = info.materialEnt->GetMaterial();
    const Graphics::Effect *effect = material->GetEffect();
    int shaderContextListBufferAlign;
    int shaderContextListBufferSize = effect->GetGeometryContextListSize(shaderContextListBufferAlign);

    int memSize = sizeof(SkinGeometryEntity);
    memSize += asset->staticStreamCount * sizeof(Graphics::FixedVertexBuffer);
    memSize += asset->staticStreamCount * sizeof(void *);
    memSize += asset->staticStreamCount * sizeof(int);
    memSize += asset->lodCount * sizeof(unsigned short *);
    memSize += asset->lodCount * sizeof(int);
    memSize += asset->influenceSectionCount * sizeof(Graphics::SkinSection);



    memSize = ((memSize + shaderContextListBufferAlign - 1) & ~(shaderContextListBufferAlign - 1)) + shaderContextListBufferSize;

    memSize += skinBufferMapSize;
    memSize = ((memSize + 15) & ~15) + info.size;

    Memory::StackAllocator allocator(NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_SkinGeoEnt, memSize), memSize);
    SkinGeometryEntity *entity = new (allocator, eMemMgrTag_SkinGeoEnt) SkinGeometryEntity(handle);
    entity->memSize = memSize;

    Graphics::FixedVertexBuffer *staticVertexBuffers = NewArray<Graphics::FixedVertexBuffer>(allocator, eMemMgrTag_SkinGeoEnt, asset->staticStreamCount);
    void **vertexLists = NewArray<void *>(allocator, eMemMgrTag_SkinGeoEnt, asset->staticStreamCount);
    int *vertexBufferSizes = NewArray<int>(allocator, eMemMgrTag_SkinGeoEnt, asset->staticStreamCount);
    unsigned short **indexLists = NewArray<unsigned short *>(allocator, eMemMgrTag_SkinGeoEnt, asset->lodCount);
    int *indexBufferSizes = NewArray<int>(allocator, eMemMgrTag_SkinGeoEnt, asset->lodCount);
    Graphics::SkinSection *sections = NewArray<Graphics::SkinSection>(allocator, eMemMgrTag_SkinGeoEnt, asset->influenceSectionCount);











    allocator.PushAlign(shaderContextListBufferAlign);
    allocator.Push(shaderContextListBufferSize);
    unsigned char *skinBufferMap = NewArray<unsigned char>(allocator, eMemMgrTag_SkinGeoEnt, skinBufferMapSize);
    allocator.PushAlign(16);
    CreateBuilderData(allocator, entity->builderData, info, *asset, handle);


    const unsigned char *istaticStreamMap = asset->staticStreamMap.Get();
    const GeometryAsset::VertexStream *istreams = asset->streams.Get();
    for (int i = 0; i < asset->staticStreamCount; i++)
    {
        int streamIndex = istaticStreamMap[i];

        vertexLists[i] = (void *)(*entity->builderData.streamBlobs[streamIndex].blob)->GetData();
        staticVertexBuffers[i].Create();
        vertexBufferSizes[i] = asset->vertexCount * istreams[streamIndex].stride;
    }


    for (int i = 0; i < asset->lodCount; i++)
    {
        indexLists[i] = (unsigned short *)(*entity->builderData.indexLODBlobs[i].blob)->GetData();
        indexBufferSizes[i] = (*entity->builderData.indexLODBlobs[i].blob)->GetDataSize();
    }









    const void *posInput;
    if (posIndex == -1)
    {

        posInput = NULL;

    }
    else
    {


        posInput = (*entity->builderData.streamBlobs[posIndex].blob)->GetData();
    }

    memcpy(sections, asset->influenceSections.Get(), asset->influenceSectionCount * sizeof(Graphics::SkinSection));
    memcpy(skinBufferMap, asset->skinBufferMap.Get(), skinBufferMapSize);

    entity->builder.Create(effect, material, info.geomParamData, NULL, info.primType, asset->vertexCount, effectStreamCount,
                           asset->boundAABB, asset->boundSphere, info.viewAttrib,
                           asset->lods.Get()[0].lodDist,
                           asset->lodCount > 1 && asset->lods.Get()[1].lodDist ? asset->lods.Get()[1].lodDist : 1e19f,
                           info.rendParamData, staticVertexBuffers, vertexBufferSizes, asset->staticStreamCount,
                           asset->lods.Get(), indexBufferSizes, asset->lodCount, asset->jointCount, posInput,
                           asset->dynConfig, skinBufferMap, sections, asset->influenceSectionCount,
                           asset->animBoundSphereData.Get(), asset->animBoundBoneIndexData.Get(), asset->animBoundDataCount);







    entity->builder.Attach();
    entity->builder.AmendStaticBuffers(indexLists, vertexLists);

    return entity;
}

// 0x80247988, size 0x7C, line 210
void World::SkinGeometryEntity::Deactivate()
{

    builder.Detach();

    DeactivateBuilderData(builderData, handle);

    DeferDestroy();
}

// 0x80247A04, size 0x5C, line 220
void World::SkinGeometryEntity::Destroy()
{


    void *mem = this;
    int size = memSize;



    builder.Destroy();


    DestroyBuilderData(builderData, handle);




    this->~SkinGeometryEntity();


    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
void World::SkinGeometryEntity::DeferDestroy()
{
    Graphics::Limbo::AutoMemberCommand<SkinGeometryEntity>(this, &SkinGeometryEntity::Destroy);
}
