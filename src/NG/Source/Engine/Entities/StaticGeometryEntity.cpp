// StaticGeometryEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x80247AF8, size 0x2C0, line 21
void World::StaticGeometrySchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    StaticGeometryAsset *asset = (StaticGeometryAsset *)baseAsset;
    asset->Fix(addrOffset);
    if (asset->collKDTree.Get())
        asset->collKDTree.Get()->FixHeader();

}

// 0x80247DB8, size 0x4C, line 30
World::EntityStub *World::StaticGeometrySchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_StaticGeoEnt) EntityStub(typeIndex);
}

// 0x80247E04, size 0x18, line 36
void World::StaticGeometrySchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x80247E1C, size 0x18, line 41
World::Entity *World::StaticGeometrySchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return StaticGeometryEntity::Create(handle, baseAsset, id, size);
}
World::StaticGeometryEntity::StaticGeometryEntity(World::EntityHandleBase *handle) : GeometryEntity(handle)
{
    typeID = 0x46200000;
}


// 0x80247EB4, size 0x8C0, line 55
World::StaticGeometryEntity *World::StaticGeometryEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    NGASSERT(handle); NGASSERT(baseAsset);



    const StaticGeometryAsset *asset = (const StaticGeometryAsset *)baseAsset;

    BuilderInfo info;
    ReserveBuilderData(info, *asset, handle);


    const Graphics::Material *material = info.materialEnt->GetMaterial();
    const Graphics::Effect *effect = material->GetEffect();
    int shaderContextListBufferAlign;
    int shaderContextListBufferSize = effect->GetGeometryContextListSize(shaderContextListBufferAlign);

    int memSize = sizeof(StaticGeometryEntity);
    memSize += asset->streamCount * sizeof(Graphics::FixedVertexBuffer);
    memSize += asset->streamCount * sizeof(void *);
    memSize += asset->streamCount * sizeof(Graphics::VertexBuffer);
    memSize += asset->lodCount * sizeof(Graphics::FixedIndexBuffer);
    memSize += asset->lodCount * sizeof(unsigned short *);
    memSize = ((memSize + shaderContextListBufferAlign - 1) & ~(shaderContextListBufferAlign - 1)) + shaderContextListBufferSize;

    memSize = ((memSize + 15) & ~15) + info.size;

    Memory::StackAllocator allocator(NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_StaticGeoEnt, memSize), memSize);
    StaticGeometryEntity *entity = new (allocator, eMemMgrTag_StaticGeoEnt) StaticGeometryEntity(handle);
    entity->memSize = memSize;


    Graphics::FixedVertexBuffer *fixedVertexBuffers = NewArray<Graphics::FixedVertexBuffer>(allocator, eMemMgrTag_StaticGeoEnt, asset->streamCount);
    void **vertexLists = NewArray<void *>(allocator, eMemMgrTag_StaticGeoEnt, asset->streamCount);
    Graphics::VertexBuffer *vertexBuffers = NewArray<Graphics::VertexBuffer>(allocator, eMemMgrTag_StaticGeoEnt, asset->streamCount);
    Graphics::FixedIndexBuffer *fixedIndexBuffers = NewArray<Graphics::FixedIndexBuffer>(allocator, eMemMgrTag_StaticGeoEnt, asset->lodCount);
    unsigned short **indexLists = NewArray<unsigned short *>(allocator, eMemMgrTag_StaticGeoEnt, asset->lodCount);
    allocator.PushAlign(shaderContextListBufferAlign);
    allocator.Push(shaderContextListBufferSize);
    allocator.PushAlign(16);
    CreateBuilderData(allocator, entity->builderData, info, *asset, handle);

    const GeometryAsset::VertexStream *streams = asset->streams.Get();
    for (int i = 0, end = asset->streamCount; i < end; i++)
    {
        vertexLists[i] = (void *)(*entity->builderData.streamBlobs[i].blob)->GetData();
        fixedVertexBuffers[i].Create();
    }

    int *indexBufferSizes = NewArray<int>(Memory::UpdateFrame, eMemMgrTag_StaticGeoEnt, asset->lodCount);
    for (int i = 0, end = asset->lodCount; i < end; i++)
    {
        indexLists[i] = (unsigned short *)(*entity->builderData.indexLODBlobs[i].blob)->GetData();
        indexBufferSizes[i] = (*entity->builderData.indexLODBlobs[i].blob)->GetDataSize();
        fixedIndexBuffers[i].Create();
    }

    entity->builder.Create(effect, material, info.geomParamData, NULL, info.primType, vertexBuffers, asset->streamCount,
                           asset->boundAABB, asset->boundSphere, info.viewAttrib,
                           asset->lods.Get()[0].lodDist,
                           asset->lodCount > 1 && asset->lods.Get()[1].lodDist ? asset->lods.Get()[1].lodDist : 1e19f,
                           asset->sectorLight, info.rendParamData, fixedVertexBuffers, fixedIndexBuffers);











    entity->builder.GetGeometry()->SetVertexCount(asset->vertexCount);
    int *vertexBufferSizes = NewArray<int>(Memory::UpdateFrame, eMemMgrTag_StaticGeoEnt, asset->streamCount);

    for (int i = 0, end = asset->streamCount; i < end; i++)
    {

        vertexBufferSizes[i] = asset->vertexCount * streams[i].stride;
    }



    entity->builder.GetGeometry()->SetIndexLodCount(asset->lodCount);
    for (int i = 0, end = asset->lodCount; i < end; i++)
    {
        entity->builder.GetGeometry()->SetIndexCount(i, asset->lods.Get()[i].indexCount);
        entity->builder.GetGeometry()->SetPrimitiveCount(i, asset->lods.Get()[i].primCount);
        entity->builder.GetGeometry()->SetTriangleCount(i, asset->lods.Get()[i].triCount);
        entity->builder.GetGeometry()->SetLodVertCount(i, asset->lods.Get()[i].vertCount);
    }





    if (asset->streamCount && asset->lods.Get()[0].indexCount && streams[0].stride == sizeof(Math::Vector3) && (asset->prim == 3 || asset->prim == 4))
    {


        Math::CollKDTree *kdtree = asset->collKDTree.Get();
        kdtree->FixVerts((const Math::Vector3 *)vertexLists[0]);
        memcpy(entity->builder.GetCollTree(), kdtree, sizeof(Math::CollKDTree));
    }


    entity->builder.Attach();
    entity->builder.AmendBuffers(Graphics::StaticBuilder::BufferInfo(vertexLists, vertexBufferSizes, indexLists, indexBufferSizes));



    return entity;

}

// 0x80248774, size 0x7C, line 172
void World::StaticGeometryEntity::Deactivate()
{

    builder.Detach();

    DeactivateBuilderData(builderData, handle);

    DeferDestroy();
}

// 0x802487F0, size 0x6C, line 182
void World::StaticGeometryEntity::Destroy()
{



    const void *vertices = builder.GetFixedVertexBuffers()[0].GetReadBuffer();


    builder.GetCollTree()->UnfixVerts((const Math::Vector3 *)vertices);



    builder.Destroy();


    DestroyBuilderData(builderData, handle);

    void *mem = this;
    int size = memSize;

    this->~StaticGeometryEntity();


    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
void World::StaticGeometryEntity::DeferDestroy()
{
    Graphics::Limbo::AutoMemberCommand<StaticGeometryEntity>(this, &StaticGeometryEntity::Destroy);
}
