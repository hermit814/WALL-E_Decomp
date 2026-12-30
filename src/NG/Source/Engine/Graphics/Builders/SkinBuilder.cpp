// SkinBuilder.cpp: written by hand, 23 of 23 functions match the original (REV0).

// SkinBuilder: geometry of characters. The vertices are transformed by the processor, the result goes into the buffer of the frame.

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))

namespace
{
// bytes per vertex of the result: position, + normal, + tangent (two versions)
const int s_dynConfigSizeTable[4] = { sizeof(Graphics::SkinOutputPosition), sizeof(Graphics::SkinOutputPosNorm), sizeof(Graphics::SkinOutputPosNormTan), sizeof(Graphics::SkinOutputPosNormTan) };
}

namespace Graphics
{


// 0x80276CC8, size 0x25C, line 505
void SkinBuilder::Create(const Effect *effect, const Material *material, Effect::ParamData *geomParamData,
    Shader::GeometryContext **contextList, PrimitiveType primType,
    int vertexCount, int vertexBufferCount,
    const World::GeometryAsset::BoundAABB &bbound,
    const Math::Vector4 &boundSphere,
    const Space::RenderAttrib &viewAttrib,
    float offDist, float vertLodDist,
    Effect::ParamData *rendParamData,
    FixedVertexBuffer *staticVertexBuffers, int *staticVertexBufferSizes, int staticVertexBufferCount,
    const World::GeometryAsset::IndexLOD *indexLods, int *indexBufferSizes, int indexLodCount,
    int jointCount,
    const void *posInput, signed char dynConfig, const unsigned char *bufferMap,
    const SkinSection *sections, int sectionCount,
    const Math::Vector4 *animBoundSphereData,
    const unsigned char *animBoundBoneIndexData,




    unsigned char animBoundDataCount)
{
    NGASSERT(indexLodCount>0);

    this->staticVertexBuffers = staticVertexBuffers;
    this->staticVertexBufferSizes = staticVertexBufferSizes;
    this->staticVertexBufferCount = staticVertexBufferCount;

    this->indexLodCount = indexLodCount;
    for (int i = 0; i < indexLodCount; i++)
    {
        this->indexLods[i].indexBuffer.Create();
        this->indexLods[i].indexCount = indexLods[i].indexCount;
        this->indexLods[i].primCount = indexLods[i].primCount;
        this->indexLods[i].triCount = indexLods[i].triCount;
        this->indexLods[i].lodVertCount = indexLods[i].vertCount;
    }

    this->effect = (Effect *)effect;
    this->material = (Material *)material;
    this->paramData = geomParamData;
    this->shaderContextList = contextList;
    this->primType = primType;
    this->vertexCount = vertexCount;
    this->vertexBufferCount = vertexBufferCount;
    this->bbound.lower = bbound.lower;
    this->bbound.upper = bbound.upper;
    this->boundSphere = boundSphere;
    this->viewAttrib = viewAttrib;
    this->offDist = offDist;
    this->vertLodDist = vertLodDist;
    this->rendParamData = rendParamData;
    this->indexBufferSizes = indexBufferSizes;
    this->jointCount = jointCount;



    this->posInput = (void *)posInput;
    this->dynConfig = dynConfig;
    this->bufferMap = (unsigned char *)bufferMap;
    this->sections = (SkinSection *)sections;
    this->sectionCount = sectionCount;
    this->animBoundSphereData = (Math::Vector4 *)animBoundSphereData;
    this->animBoundBoneIndexData = (unsigned char *)animBoundBoneIndexData;
    this->animBoundDataCount = animBoundDataCount;







}

// 0x80276F24, size 0x4, line 577
void SkinBuilder::Destroy()
{
    NGASSERT(indexLodCount);
    for (int i = 0; i < indexLodCount; i++)
        indexLods[i].indexBuffer.Destroy();

}

// 0x80276F28, size 0x4, line 584
void SkinBuilder::RenderAttach()
{
    NGASSERT(indexLodCount);
}

// 0x80276F2C, size 0x154, line 588
void SkinBuilder::RenderDetach()
{
    NGASSERT(indexLodCount);
    if (indexLods[0].indexBuffer.Bound())
        UnbindBuffers();
}

// 0x80277080, size 0x1EC, line 594
void SkinBuilder::SetStaticBuffers(unsigned short **indexLists, void **staticVertexLists)
{
    NGASSERT(indexLists);
    NGASSERT(staticVertexLists);

    if (indexLods[0].indexBuffer.Bound())
        UnbindBuffers();
    for (int i = 0; i < indexLodCount; i++)
        indexLods[i].indexBuffer.BindBuffer(indexLists[i], indexBufferSizes[i]);
    for (int i = 0; i < staticVertexBufferCount; i++)
        staticVertexBuffers[i].BindBuffer(staticVertexLists[i], staticVertexBufferSizes[i]);











}

// inlined everywhere, size 0xD0 in the debug build
void SkinBuilder::UnbindBuffers()
{
    for (int i = 0; i < indexLodCount; i++)
        indexLods[i].indexBuffer.UnbindBuffer();
    for (int i = 0; i < staticVertexBufferCount; i++)
        staticVertexBuffers[i].UnbindBuffer();
}

// inlined everywhere, size 0xB8 in the debug build
void SkinBuilder::CompleteBuffer(SkinGeometry *geom, VertexBuffer &buffer, int index, int size) const
{
    NGASSERT(geom->vertexBuffers);
    geom->vertexBuffers[index] = buffer;
    if (dynConfig >= 2)
        DCFlushRange(buffer.handle, size);
}

// inlined everywhere, size 0x8C in the debug build
void SkinBuilder::CompleteBuffers(SkinGeometry *geom) const
{
    if (dynConfig != -1)
        CompleteBuffer(geom, geom->posBuffer, bufferMap[0], ALIGN_SIZE(geom->vertexCount, 4) * s_dynConfigSizeTable[dynConfig]);
}

// inlined everywhere, size 0x4 in the debug build
void SkinBuilder::DestroyBuffers(SkinGeometry *geom) const
{
}

// 0x8027726C, size 0x178, line 795
void SkinBuilder::Build(Geometry *geometry) const
{
    NGASSERT(geometry);

    SkinGeometry *geom = (SkinGeometry *)geometry;











    geom->posMem = (SkinOutputPosition *)AllocRenderVertexBuffer(geom->posBuffer, ALIGN_SIZE(geom->vertexCount, 4) * s_dynConfigSizeTable[dynConfig]);

    Math::Matrix43 *skinMat = geom->skinMat;
    if (skinMat)
    {
        switch (dynConfig) {
        case 0:
            SkinPos::Transform(geom->posMem, posInput, skinMat, NULL, sections, sectionCount);
            break;

        case 1:
            SkinPosNorm::Transform(geom->posNormMem, posInput, skinMat, NULL, sections, sectionCount);
            break;

        case 2:
        case 3:





            SkinPosNormTan::Transform(geom->posNormTanMem, posInput, skinMat, NULL, sections, sectionCount);
            break;
        }
    }






    else
    {
        switch (dynConfig) {
        case 0:
            SkinIdentityPos::Transform(geom->posMem, posInput, sections, sectionCount);
            break;

        case 1:
            SkinIdentityPosNorm::Transform(geom->posNormMem, posInput, sections, sectionCount);
            break;

        case 2:
        case 3:




            SkinIdentityPosNormTan::Transform(geom->posNormTanMem, posInput, sections, sectionCount);
            break;
        }
    }




}

// 0x802773E4, size 0x68, line 911
void SkinBuilder::HackCompleteBuild(Geometry *geometry) const
{
    SkinGeometry *geom = (SkinGeometry *)geometry;
    CompleteBuffers(geom);
}

// 0x8027744C, size 0x4, line 916
void SkinBuilder::Unbuild(Geometry *geometry) const
{
    SkinGeometry *geom = (SkinGeometry *)geometry;
    DestroyBuffers(geom);
}

// 0x80277450, size 0x18, line 921
int SkinBuilder::GetCreateGeometrySize(int &align) const
{
    align = __alignof__(SkinGeometry);

    return sizeof(SkinGeometry) + vertexBufferCount * sizeof(VertexBuffer);
}

// 0x80277468, size 0x40, line 926
Geometry *SkinBuilder::CreateGeometry(void *mem, int memSize) const
{
    Memory::StackAllocator allocator(mem, memSize);

    return CreateGeometry(allocator);
}

// 0x802774A8, size 0x218, line 931
Geometry *SkinBuilder::CreateGeometry(Memory::StackAllocator &allocator) const
{











    allocator.PushAlign(__alignof__(SkinGeometry));
    SkinGeometry *geom = new (allocator, eMemMgrTag_SkinGeoEnt) SkinGeometry;
    VertexBuffer *vertexBuffers = NewArray<VertexBuffer>(allocator, eMemMgrTag_SkinGeoEnt, vertexBufferCount);

    geom->Create((SkinBuilder *)this, effect, material, paramData, shaderContextList, primType, vertexCount, indexLods[0].primCount, indexLods[0].triCount,
        indexLods[0].indexCount, vertexBuffers, vertexBufferCount, bbound, boundSphere, offDist, vertLodDist);



    geom->indexLodCount = indexLodCount;
    geom->indexLods[0].lodVertCount = indexLods[0].lodVertCount;
    for (int i = 1; i < indexLodCount; i++)
    {
        geom->indexLods[i].primCount = indexLods[i].primCount;
        geom->indexLods[i].triCount = indexLods[i].triCount;
        geom->indexLods[i].indexCount = indexLods[i].indexCount;
        geom->indexLods[i].lodVertCount = indexLods[i].lodVertCount;
    }

    return geom;
}

// 0x802776C0, size 0x20, line 967
void SkinBuilder::AttachGeometry(Geometry *geometry) const
{

    Util::ForceCast<SkinGeometry *>(geometry)->Attach();
}

// 0x802776E0, size 0x54, line 972
void SkinBuilder::AttachTemporaryGeometry(Geometry *geometry, void (*callback)(Node *)) const
{

    Util::ForceCast<SkinGeometry *>(geometry)->AttachTemporary(callback);
}

// 0x80277734, size 0x20, line 977
void SkinBuilder::DetachGeometry(Geometry *geometry) const
{

    Util::ForceCast<SkinGeometry *>(geometry)->Detach();
}

// 0x80277754, size 0x18, line 982
void SkinBuilder::DestroyGeometry(Geometry *geometry) const
{

    SkinGeometry *geom = Util::ForceCast<SkinGeometry *>(geometry);
    geom->Destroy();
    geom->~SkinGeometry();
}

// 0x802777AC, size 0x30, line 989
int SkinBuilder::GetCreateRenderableSize(int &align) const
{
    align = __alignof__(Renderable3D);
    if (align < 16)
        align = 16;





    return sizeof(Renderable3D) + Effect::ParamData::GetTotalSize(effect->GetParamDataSize(Effect::ExposureRenderable));
}

// 0x802777DC, size 0x4C, line 1001
Renderable *SkinBuilder::CreateRenderable(void *mem, int memSize, Geometry *geom, const Effect::ParamData *paramData) const
{

    Memory::StackAllocator allocator(mem, memSize);

    return CreateRenderable(allocator, geom, paramData);
}

// 0x80277828, size 0x108, line 1008
Renderable *SkinBuilder::CreateRenderable(Memory::StackAllocator &allocator,
    Geometry *geom, const Effect::ParamData *paramData) const
{









    Renderable3D *rend = new (allocator, eMemMgrTag_SkinGeoEnt) Renderable3D;


    int size = Effect::ParamData::GetTotalSize(effect->GetParamDataSize(Effect::ExposureRenderable));

    allocator.PushAlign(16);
    Effect::ParamData *newParamData = (Effect::ParamData *)allocator.Push(size);


    if (paramData == NULL)
        memcpy(newParamData, rendParamData, size);
    else
        memcpy(newParamData, paramData, size);

    rend->Create(geom, newParamData, NULL);
    rend->SetViewAttrib(viewAttrib);

    return rend;
}

// 0x80277930, size 0x18, line 1039
void SkinBuilder::DestroyRenderable(Renderable *renderable) const
{

    renderable->~Renderable();
}

// 0x80277948, size 0xAC8, line 1049
void SkinGeometry::ComputeBounds(Math::Vector4 &worldSphere, BroadBound &worldBound,
    const Math::Matrix43 &worldMatrix, Math::Vector4 *workArea, int)
{


    Math::Vector objUpper(-1e38f), objLower(1e38f);
    Math::Vector worldUpper(-1e38f), worldLower(1e38f);


    SkinBuilder *skinBuilder = (SkinBuilder *)GetBuilder();
    Math::Vector4 *animBoundSphereData = skinBuilder->GetAnimBoundSphereData();
    int animBoundDataCount = skinBuilder->GetAnimBoundDataCount();
    unsigned char *animBoundBoneIndexData = skinBuilder->GetAnimBoundBoneIndexData();




    Math::Vector4 *workWorld = workArea + animBoundDataCount;


    Math::Vector worldScale = worldMatrix.GetScale();
    float maxWorldScale = Math::max(Math::max(worldScale.x(), worldScale.y()), worldScale.z());



    if (!skinMat) {

        for (int i = 0; i < animBoundDataCount; i++)
        {


            workArea[i] = animBoundSphereData[i];
            Math::Mul((Math::Vector &)workWorld[i], (const Math::Vector &)workArea[i], worldMatrix);
            workWorld[i].w() = maxWorldScale * animBoundSphereData[i].w();
            Math::Max(objUpper, objUpper, (const Math::Vector &)workArea[i] + ((const Math::Vector4 &)workArea[i]).w());
            Math::Min(objLower, objLower, (const Math::Vector &)workArea[i] - ((const Math::Vector4 &)workArea[i]).w());
            Math::Max(worldUpper, worldUpper, (const Math::Vector &)workWorld[i] + ((const Math::Vector4 &)workWorld[i]).w());
            Math::Min(worldLower, worldLower, (const Math::Vector &)workWorld[i] - ((const Math::Vector4 &)workWorld[i]).w());
        }

    } else {


        for (int i = 0; i < animBoundDataCount; i++)
        {
            unsigned char boneIndex = animBoundBoneIndexData[i];



            Math::Vector scale = skinMat[boneIndex].GetScale();
            float maxScale = Math::max(1e-5f, Math::max(Math::max(scale.x(), scale.y()), scale.z()));
            float scaledRadius = maxScale * animBoundSphereData[i].w();

            Math::Mul((Math::Vector &)workArea[i], (Math::Vector &)animBoundSphereData[i], skinMat[boneIndex]);
            Math::Mul((Math::Vector &)workWorld[i], (const Math::Vector &)workArea[i], worldMatrix);
            workArea[i].w() = scaledRadius;
            workWorld[i].w() = scaledRadius * maxWorldScale;
            Math::Max(objUpper, objUpper, (const Math::Vector &)workArea[i] + ((const Math::Vector4 &)workArea[i]).w());
            Math::Min(objLower, objLower, (const Math::Vector &)workArea[i] - ((const Math::Vector4 &)workArea[i]).w());
            Math::Max(worldUpper, worldUpper, (const Math::Vector &)workWorld[i] + ((const Math::Vector4 &)workWorld[i]).w());
            Math::Min(worldLower, worldLower, (const Math::Vector &)workWorld[i] - ((const Math::Vector4 &)workWorld[i]).w());
        }
    }






    Math::Vector objCenter, worldCenter;
    Math::Lerp(objCenter, objLower, objUpper, 0.5f);
    Math::Lerp(worldCenter, worldLower, worldUpper, 0.5f);
    float objRad = 0.0f, worldRad = 0.0f;
    for (int i = 0; i < animBoundDataCount; i++) {
        float tmpObjRad, tmpWorldRad;
        tmpObjRad = ((Math::Vector &)workArea[i]).DistanceTo(objCenter) + ((const Math::Vector4 &)workArea[i]).w();
        tmpWorldRad = ((Math::Vector &)workWorld[i]).DistanceTo(worldCenter) + ((const Math::Vector4 &)workWorld[i]).w();
        objRad = Math::max(objRad, tmpObjRad);
        worldRad = Math::max(worldRad, tmpWorldRad);
    }


    boundSphere = objCenter;
    boundSphere.w() = objRad;
    bbound.lower = objLower;
    bbound.upper = objUpper;
    worldSphere = worldCenter;
    worldSphere.w() = worldRad;
    worldBound.lower = worldLower;
    worldBound.upper = worldUpper;
}

// 0x80278410, size 0x9C, line 1141
void SkinGeometry::RenderAttach()
{

    hackBuilt = false;

    SkinBuilder *builder = (SkinBuilder *)GetBuilder();


    for (int i = 0; i < builder->indexLodCount; i++)
    {
        indexLods[i].indexBuffer = builder->indexLods[i].indexBuffer.GetBufferObject();
    }
    for (int i = 0; i < builder->staticVertexBufferCount; i++)
    {

        vertexBuffers[builder->bufferMap[i + 4]] = builder->staticVertexBuffers[i].GetBufferObject();
    }
}

// 0x802784AC, size 0x4, line 1159
void SkinGeometry::RenderDetach()
{

}

// 0x802784B0, size 0x4, line 1164
void SkinBuilder::AsyncBuild(Renderable *rend, Geometry *geometry) const
{











}

}
