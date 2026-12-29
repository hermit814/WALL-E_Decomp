// ImmediateGeometryEntity.cpp: written by hand, 13 of 13 functions match the original (REV0).

// 0x8023C194, size 0x210, line 18
void World::ImmediateGeometrySchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    ImmediateGeometryAsset *asset = (ImmediateGeometryAsset *)baseAsset;
    asset->Fix(addrOffset);
}

// 0x8023C3A4, size 0x4C, line 24
World::EntityStub *World::ImmediateGeometrySchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_Immediate) EntityStub(typeIndex);
}

// 0x8023C3F0, size 0x18, line 30
void World::ImmediateGeometrySchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x8023C408, size 0x18, line 35
World::Entity *World::ImmediateGeometrySchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return ImmediateGeometryEntity::Create(handle, baseAsset, id, size);
}

// 0x8023C420, size 0x170, line 41
World::ImmediateGeometryEntity *World::ImmediateGeometryEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(handle); NGASSERT(baseAsset);

    const ImmediateGeometryAsset *asset = (const ImmediateGeometryAsset *)baseAsset;

    BuilderInfo tempBuilderInfo;
    ReserveBuilderData(tempBuilderInfo, *asset, handle);

    const Graphics::Material *material = tempBuilderInfo.materialEnt->GetMaterial();
    const Graphics::Effect *effect = material->GetEffect();
    int shaderContextListBufferAlign;
    int shaderContextListBufferSize = effect->GetGeometryContextListSize(shaderContextListBufferAlign);

    int memSize = sizeof(ImmediateGeometryEntity);
    memSize = ((memSize + shaderContextListBufferAlign - 1) & ~(shaderContextListBufferAlign - 1)) + shaderContextListBufferSize;

    memSize = ((memSize + 15) & ~15) + tempBuilderInfo.size;

    Memory::StackAllocator allocator(NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_Immediate, memSize), memSize);
    ImmediateGeometryEntity *entity = new (allocator, eMemMgrTag_Immediate) ImmediateGeometryEntity(handle);
    entity->memSize = memSize;
    entity->builderInfo = tempBuilderInfo;

    allocator.PushAlign(shaderContextListBufferAlign);
    void *shaderContextListBuffer = allocator.Push(shaderContextListBufferSize);
    allocator.PushAlign(16);
    CreateBuilderData(allocator, entity->builderData, entity->builderInfo, *asset, handle);

    entity->builderData.shaderContextList = effect->CreateGeometryContextList(shaderContextListBuffer, shaderContextListBufferSize, entity->builderInfo.streamMapBuffer);


    entity->vertexDeclHash = asset->vertexDeclHash;

    return entity;
}
World::ImmediateGeometryEntity::ImmediateGeometryEntity(World::EntityHandleBase *handle) : Entity(handle)
{
    typeID = 0x48000000;
}


// 0x8023C590, size 0x288, line 78
void World::ImmediateGeometryEntity::Deactivate()
{

    DeactivateBuilderData(builderData, handle);

    DeferDestroy();
}

// 0x8023C818, size 0x50, line 86
void World::ImmediateGeometryEntity::Destroy()
{

    DestroyBuilderData(builderData, handle);


    void *mem = this;
    int size = memSize;
    this->~ImmediateGeometryEntity();


    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
void World::ImmediateGeometryEntity::DeferDestroy()
{
    Graphics::Limbo::AutoMemberCommand<ImmediateGeometryEntity>(this, &ImmediateGeometryEntity::Destroy);
}


// 0x8023C8BC, size 0x3DC, line 114
void World::ImmediateGeometryEntity::ReserveBuilderData(World::ImmediateGeometryEntity::BuilderInfo &info, const World::ImmediateGeometryAsset &asset, World::EntityHandleBase *handle)
{

    Overseer::Goodie *goodie = handle->GetGoodie();


    World::EntityHandle<World::MaterialEntity> *materialHandle = goodie->Find<World::MaterialEntity>(asset.materialID);
    NGASSERT(materialHandle);
    materialHandle->Activate(Util::Referrer(handle, "ImmediateGeometry", false));
    info.materialEnt = **materialHandle;

    const Graphics::Material *material = info.materialEnt->GetMaterial();
    const Graphics::Effect *effect = material->GetEffect();

    int geomParamDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureGeometry);
    const MaterialParam *geomParams = asset.geomParams.Get();
    World::ShaderEntity::ParamCargo::GetCreateInfo(info.geomParamCreateInfo, geomParams, asset.geomParamCount);


    int rendParamDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureRenderable);
    const MaterialParam *rendParams = asset.rendParams.Get();
    World::ShaderEntity::ParamCargo::GetCreateInfo(info.rendParamCreateInfo, rendParams, asset.rendParamCount);



    info.size = info.geomParamCreateInfo.bufferSize +
                info.rendParamCreateInfo.bufferSize;

    info.size = ALIGN_ADDR(info.size, 16) + geomParamDataSize;

    info.size = ALIGN_ADDR(info.size, 16) + rendParamDataSize;

}

// 0x8023CC98, size 0x35C, line 148
void World::ImmediateGeometryEntity::CreateBuilderData(Memory::StackAllocator &allocator, World::ImmediateGeometryEntity::BuilderData &data, World::ImmediateGeometryEntity::BuilderInfo &info, const World::ImmediateGeometryAsset &asset, World::EntityHandleBase *handle)
{

    Overseer::Goodie *goodie = handle->GetGoodie();

    const Graphics::Effect *effect = info.materialEnt->GetMaterial()->GetEffect();

    data.materialEnt = info.materialEnt;


    NGASSERT(asset.streamMapBufferCount == effect->GetStreamMapBufferSize());
    info.streamMapBuffer = data.streamMapBuffer = asset.streamMapBuffer.Get();

    int geomParamDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureGeometry);



    int rendParamDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureRenderable);



    unsigned char *geomParamCargoBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_Immediate, info.geomParamCreateInfo.bufferSize);
    void *rendParamCargoBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_Immediate, info.rendParamCreateInfo.bufferSize);

    allocator.PushAlign(16);
    void *geomParamDataBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_Immediate, geomParamDataSize);
    allocator.PushAlign(16);
    void *rendParamDataBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_Immediate, rendParamDataSize);

    const MaterialParam *geomParams = asset.geomParams.Get();
    info.geomParamData = (Graphics::Effect::ParamData *)geomParamDataBuffer;
    data.geomParamCargo.Create(geomParamCargoBuffer, info.geomParamCreateInfo, geomParams, asset.geomParamCount);
    data.geomParamCargo.Activate(goodie, geomParams, asset.geomParamCount);
    data.geomParamCargo.LoadParamData(info.geomParamData, geomParams, asset.geomParamCount, effect->GetParamFormatTable(Graphics::Effect::ExposureGeometry)->formats);

    const MaterialParam *rendParams = asset.rendParams.Get();
    info.rendParamData = (Graphics::Effect::ParamData *)rendParamDataBuffer;
    data.rendParamCargo.Create(rendParamCargoBuffer, info.rendParamCreateInfo, rendParams, asset.rendParamCount);
    data.rendParamCargo.Activate(goodie, rendParams, asset.rendParamCount);
    data.rendParamCargo.LoadParamData(info.rendParamData, rendParams, asset.rendParamCount, effect->GetParamFormatTable(Graphics::Effect::ExposureRenderable)->formats);
    World::ShaderEntity::HackSetupLightParams(info.rendParamData, effect, Graphics::Effect::ExposureRenderable);
}
void World::ImmediateGeometryEntity::DeactivateBuilderData(World::ImmediateGeometryEntity::BuilderData &data, World::EntityHandleBase *handle)
{
    data.geomParamCargo.Deactivate();
    data.rendParamCargo.Deactivate();
    data.materialEnt->GetHandle()->Deactivate(Util::Referrer(handle, "ImmediateGeometry", false));
}

void World::ImmediateGeometryEntity::DestroyBuilderData(World::ImmediateGeometryEntity::BuilderData &data, World::EntityHandleBase *handle)
{
    data.geomParamCargo.Destroy();
    data.rendParamCargo.Destroy();
}


// 0x8023CFF4, size 0x530, line 204
bool World::ImmediateGeometry::Create(const Graphics::Effect *effect, const Graphics::Material *material, Graphics::Effect::ParamData *paramData,
    Graphics::Shader::GeometryContext **shaderContextList, Graphics::PrimitiveType primType,
    int vertexCount, int primCount, int indexCount,
    Graphics::VertexBuffer *vertexBuffers, int vertexBufferCount, int vertexSize, bool isRenderThread)



{
    Geometry::Create(NULL, effect, material, paramData, shaderContextList, primType, vertexCount, primCount, PerfAnalyzer::CalcNumTris(primType, indexCount), indexCount, vertexBuffers, vertexBufferCount);



    this->vertexSize = vertexSize;
    this->isRenderThread = isRenderThread;
    SetDegenerateBroadBound();


    if (indexCount)
    {

        wiiDirect = false;
        indexStride = effect->GetShaderObject(0)->GetVertexChannelCount() * sizeof(unsigned short);
        flushVertexData = true;
        if (isRenderThread)
        {
            vertexData = Graphics::AllocRenderVertexBuffer(vertexBuffer, vertexCount * vertexSize);
            if (!vertexData)
                return false;
            indexData = Graphics::AllocRenderIndexBuffer(indexBuffer, indexCount, indexStride, primType);
        }
        else
        {
            vertexData = Graphics::AllocUpdateVertexBuffer(vertexBuffer, vertexCount * vertexSize);
            if (!vertexData)
                return false;
            indexData = Graphics::AllocUpdateIndexBuffer(indexBuffer, indexCount, indexStride, primType);
        }
        if (!indexData)
            return false;
    }
    else
    {








        wiiDirect = true;
        indexStride = 0;
        flushVertexData = false;
        if (isRenderThread)
            vertexData = Graphics::AllocRenderIndexBuffer(indexBuffer, vertexCount, vertexSize, primType);
        else
            vertexData = Graphics::AllocUpdateIndexBuffer(indexBuffer, vertexCount, vertexSize, primType);

        vertexBuffer.handle = NULL;
        if (!vertexData)
            return false;
    }











    return true;
}

// 0x8023D524, size 0x30, line 303
void World::ImmediateGeometry::RenderAttach()
{

    SetVertexBuffer(0, vertexBuffer);
    SetIndexBuffer(0, indexBuffer);
}

// 0x8023D554, size 0x2C, line 310
void World::ImmediateGeometry::RenderDetach()
{




    if (!isRenderThread)
    {




        Destroy();
        Delete(Memory::UpdateFrame, this);
    }
}

// 0x8023D5C0, size 0x70, line 327
void World::ImmediateGeometry::DetachCallback(Graphics::Node *node)
{
    Graphics::Renderable3D *renderable = Util::ForceCast<Graphics::Renderable3D *>(node);
    Graphics::Scene *scene = renderable->GetScene();
    if (scene)
        scene->RemoveRenderable(renderable);

    ImmediateGeometry *geom = (ImmediateGeometry *)renderable->GetGeometry();


    if (!geom->isRenderThread)
    {


        renderable->Destroy();


        Delete(Memory::UpdateFrame, renderable);
    }
}
