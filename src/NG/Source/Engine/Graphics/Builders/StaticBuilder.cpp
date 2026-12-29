// StaticBuilder.cpp: written by hand, 19 of 19 functions match the original (REV0).

namespace Graphics
{


// 0x8027B9E4, size 0x16C, line 9
void StaticBuilder::Create(const Effect *effect, const Material *material, Effect::ParamData *geomParamData, Shader::GeometryContext **contextList, PrimitiveType primType,
    VertexBuffer *vertexBuffers, int vertexBufferCount,

    const World::GeometryAsset::BoundAABB &bbound,
    const Math::Vector4 &boundSphere,
    const Space::RenderAttrib &newViewAttrib, float offDist, float vertLodDist,
    unsigned int sectorLight,
    Effect::ParamData *newRendParamData,
    FixedVertexBuffer *newVertexBuffers, FixedIndexBuffer *newIndexBuffers)
{


    fixedVertexBuffers = newVertexBuffers;
    indexBuffers = newIndexBuffers;
    viewAttrib = newViewAttrib;
    rendParamData = newRendParamData;
    lightSectorIndices = NULL;
    geom.Create(this, effect, material, geomParamData, contextList, primType, vertexBuffers, vertexBufferCount, bbound, boundSphere, offDist, vertLodDist, sectorLight);

    memset(&colltree, 0, sizeof(colltree));
}

// 0x8027BB50, size 0x4, line 31
void StaticBuilder::Destroy()
{


    geom.Destroy();



}

// 0x8027BB54, size 0x18, line 41
void StaticBuilder::RenderAttach()
{


    geom.ApplyAttach();
}

// 0x8027BB6C, size 0x178, line 48
void StaticBuilder::RenderDetach()
{

    geom.ApplyDetach();
    if (indexBuffers->Bound())
        UnbindBuffers();

}

// 0x8027BCE4, size 0x4, line 57
void StaticBuilder::Build(Geometry *geometry) const
{

}

// 0x8027BCE8, size 0x4, line 62
void StaticBuilder::HackCompleteBuild(Geometry *geometry) const
{

}

// 0x8027BCEC, size 0x4, line 67
void StaticBuilder::Unbuild(Geometry *geometry) const
{

}

// 0x8027BCF0, size 0x10, line 72
int StaticBuilder::GetCreateGeometrySize(int &align) const
{
    align = 1;

    return 0;
}

// 0x8027BD00, size 0x8, line 77
Geometry *StaticBuilder::CreateGeometry(void *mem, int memSize) const
{

    return (Geometry *)&geom;
}

// 0x8027BD08, size 0x8, line 81
Geometry *StaticBuilder::CreateGeometry(Memory::StackAllocator &allocator) const
{

    return (Geometry *)&geom;
}

// 0x8027BD10, size 0x4, line 85
void StaticBuilder::AttachGeometry(Geometry *geometry) const
{

    Util::ForceCast<StaticGeometry *>(geometry);
}

// 0x8027BD14, size 0x4, line 90
void StaticBuilder::AttachTemporaryGeometry(Geometry *geometry, void (*callback)(Node *)) const
{

    Util::ForceCast<StaticGeometry *>(geometry);
}

// 0x8027BD18, size 0x4, line 95
void StaticBuilder::DetachGeometry(Geometry *geometry) const
{

    Util::ForceCast<StaticGeometry *>(geometry);
}

// 0x8027BD1C, size 0x4, line 100
void StaticBuilder::DestroyGeometry(Geometry *geometry) const
{

    Util::ForceCast<StaticGeometry *>(geometry);
}

// 0x8027BD20, size 0x30, line 107
int StaticBuilder::GetCreateRenderableSize(int &align) const
{
    align = __alignof__(Renderable3D);
    if (align < 16)
        align = 16;






    return sizeof(Renderable3D) + Effect::ParamData::GetTotalSize(geom.effect->GetParamDataSize(Effect::ExposureRenderable));
}

// 0x8027BD50, size 0x4C, line 120
Renderable *StaticBuilder::CreateRenderable(void *mem, int memSize, Geometry *geom, const Effect::ParamData *paramData) const
{

    Memory::StackAllocator allocator(mem, memSize);

    return CreateRenderable(allocator, geom, paramData);
}

// 0x8027BD9C, size 0x108, line 127
Renderable *StaticBuilder::CreateRenderable(Memory::StackAllocator &allocator, Geometry *geom, const Effect::ParamData *paramData) const
{











    Renderable3D *rend = new (allocator, eMemMgrTag_Immediate) Renderable3D;


    int size = Effect::ParamData::GetTotalSize(this->geom.effect->GetParamDataSize((Effect::ExposureEnum)2));


    allocator.PushAlign(16);
    Effect::ParamData *rendParamData = (Effect::ParamData *)allocator.Push(size);


    if (paramData == NULL)
        memcpy(rendParamData, this->rendParamData, size);
    else
        memcpy(rendParamData, paramData, size);

    rend->Create(geom, rendParamData, lightSectorIndices);
    rend->SetViewAttrib(viewAttrib);

    return rend;
}

// 0x8027BEA4, size 0x18, line 160
void StaticBuilder::DestroyRenderable(Renderable *renderable) const
{


    renderable->~Renderable();
}

// 0x8027BEBC, size 0x3AC, line 168
void StaticBuilder::SetBuffers(const BufferInfo &info)
{



    if (indexBuffers->Bound())
        UnbindBuffers();

    int indexBufferCount = geom.GetIndexLodCount();
    for (int i = 0; i < indexBufferCount; i++)
    {
        indexBuffers[i].BindBuffer(info.indexLists[i], info.indexBufferSizes[i]);
        geom.SetIndexBuffer(i, indexBuffers[i].GetBufferObject());
    }

    int vertexBufferCount = geom.GetVertexBufferCount();
    for (int i = 0; i < vertexBufferCount; i++)
    {
        fixedVertexBuffers[i].BindBuffer(info.vertexLists[i], info.vertexBufferSizes[i]);
        geom.SetVertexBuffer(i, fixedVertexBuffers[i].GetBufferObject());
    }
}
}
