// GeometryEntity.cpp: written by hand, 4 of 4 functions match the original (REV0).

namespace
{
// the numbers of the primitive types in the assets
const Graphics::PrimitiveType primTable[] =
{
    Graphics::PRIM_POINTLIST,
    Graphics::PRIM_LINELIST,
    Graphics::PRIM_LINESTRIP,
    Graphics::PRIM_TRILIST,
    Graphics::PRIM_TRISTRIP,
    Graphics::PRIM_TRIFAN
};
}


// 0x8023A548, size 0x4, line 31
void World::GeometryEntity::BlobOwner::ReplaceAsset(const World::Asset *oldAsset, const World::Asset *newAsset)
{

}

// 0x8023A54C, size 0x3F0, line 44
void World::GeometryEntity::ReserveBuilderData(World::GeometryEntity::BuilderInfo &info, const World::GeometryAsset &asset, World::EntityHandleBase *handle)
{

    Overseer::Goodie *goodie = handle->GetGoodie();


    World::EntityHandle<World::MaterialEntity> *materialHandle = goodie->Find<World::MaterialEntity>(asset.materialID);
    NGASSERT(materialHandle);
    materialHandle->Activate(Util::Referrer(handle, "Geometry", false));
    info.materialEnt = **materialHandle;

    const Graphics::Material *material = info.materialEnt->GetMaterial();
    const Graphics::Effect *effect = material->GetEffect();

    int geomParamDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureGeometry);
    const MaterialParam *geomParams = asset.geomParams.Get();
    World::ShaderEntity::ParamCargo::GetCreateInfo(info.geomParamCreateInfo, geomParams, asset.geomParamCount);


    int rendParamDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureRenderable);
    const MaterialParam *rendParams = asset.rendParams.Get();
    World::ShaderEntity::ParamCargo::GetCreateInfo(info.rendParamCreateInfo, rendParams, asset.rendParamCount);



    info.size = asset.streamCount * sizeof(BlobRef) +
                asset.lodCount * sizeof(BlobRef) +
                info.geomParamCreateInfo.bufferSize +
                info.rendParamCreateInfo.bufferSize;
    info.size = ALIGN_ADDR(info.size, 16) + geomParamDataSize;

    info.size = ALIGN_ADDR(info.size, 16) + rendParamDataSize;

}

// 0x8023A958, size 0xB54, line 79
void World::GeometryEntity::CreateBuilderData(Memory::StackAllocator &allocator, World::GeometryEntity::BuilderData &data, World::GeometryEntity::BuilderInfo &info, const World::GeometryAsset &asset, World::EntityHandleBase *handle)
{

    Overseer::Goodie *goodie = handle->GetGoodie();

    const Graphics::Effect *effect = info.materialEnt->GetMaterial()->GetEffect();


    data.streamBlobs = NewArray<BlobRef>(allocator, eMemMgrTag_GeometryEnt, asset.streamCount);
    data.indexLODBlobs = NewArray<BlobRef>(allocator, eMemMgrTag_GeometryEnt, asset.lodCount);

    data.materialEnt = info.materialEnt;
    data.streamCount = asset.streamCount;
    data.indexLODCount = asset.lodCount;


    const GeometryAsset::IndexLOD *lods = asset.lods.Get();
    for (int i = 0; i < asset.lodCount; i++)
    {
        BlobRef *blober = &data.indexLODBlobs[i];
        unsigned long long id = lods[i].indexBufferID;
        blober->blob = goodie->Find<World::RawBlobEntity>(id);
        NGASSERT(blober->blob);
        blober->owner.res = handle;
        blober->blob->Activate(Util::Referrer(handle, "Geometry", false));

        (*blober->blob)->SetDeferDestroy(true);
        (*blober->blob)->AddOwner(&blober->owner);
    }


    const GeometryAsset::VertexStream *streams = asset.streams.Get();
    for (int i = 0; i < asset.streamCount; i++)
    {
        BlobRef *blober = &data.streamBlobs[i];
        unsigned long long id = streams[i].vertexBufferID;
        if (id)
        {
            blober->blob = goodie->Find<World::RawBlobEntity>(id);
            NGASSERT(blober->blob);
            blober->owner.res = handle;
            blober->blob->Activate(Util::Referrer(handle, "Geometry", false));
            (*blober->blob)->SetDeferDestroy(true);
            (*blober->blob)->AddOwner(&blober->owner);
        }
        else
        {


            blober->blob = NULL;
            blober->owner.res = NULL;
        }
    }






    info.primType = primTable[asset.prim];

    int geomParamDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureGeometry);



    int rendParamDataSize = effect->GetParamDataSize(Graphics::Effect::ExposureRenderable);



    unsigned char *geomParamCargoBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_GeometryEnt, info.geomParamCreateInfo.bufferSize);
    void *rendParamCargoBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_GeometryEnt, info.rendParamCreateInfo.bufferSize);

    allocator.PushAlign(16);
    void *geomParamDataBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_GeometryEnt, geomParamDataSize);
    allocator.PushAlign(16);
    void *rendParamDataBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_GeometryEnt, rendParamDataSize);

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

    info.viewAttrib.layer = asset.viewAttrib.layer;
    info.viewAttrib.spaceFilter = asset.viewAttrib.spaceFilter;




}

// 0x8023B544, size 0x48C, line 177
void World::GeometryEntity::DeactivateBuilderData(World::GeometryEntity::BuilderData &data, World::EntityHandleBase *handle)
{
    data.geomParamCargo.Deactivate();
    data.rendParamCargo.Deactivate();




    for (int i = 0; i < data.streamCount; i++)
    {
        if (data.streamBlobs[i].blob)
        {
            (*data.streamBlobs[i].blob)->RemoveOwner(&data.streamBlobs[i].owner);
            data.streamBlobs[i].blob->Deactivate(Util::Referrer(handle, "Geometry", false));
        }
    }
    for (int i = 0; i < data.indexLODCount; i++)
    {
        (*data.indexLODBlobs[i].blob)->RemoveOwner(&data.indexLODBlobs[i].owner);
        data.indexLODBlobs[i].blob->Deactivate(Util::Referrer(handle, "Geometry", false));
    }
    data.materialEnt->GetHandle()->Deactivate(Util::Referrer(handle, "Geometry", false));
}
void World::GeometryEntity::DestroyBuilderData(World::GeometryEntity::BuilderData &data, World::EntityHandleBase *handle)
{
    data.geomParamCargo.Destroy();
    data.rendParamCargo.Destroy();
}
