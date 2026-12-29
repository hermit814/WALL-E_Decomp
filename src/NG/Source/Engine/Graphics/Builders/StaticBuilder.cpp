// StaticBuilder.cpp: written by hand, 1 of 19 functions match the original (REV0).
// Only the machine-written version matches (src/generated/NG/Source/Engine/Graphics/Builders/StaticBuilder.cpp):
//   Graphics::StaticBuilder::Create, Graphics::StaticBuilder::Destroy, Graphics::StaticBuilder::RenderAttach,
//   Graphics::StaticBuilder::RenderDetach, Graphics::StaticBuilder::Build,
//   Graphics::StaticBuilder::HackCompleteBuild, Graphics::StaticBuilder::Unbuild,
//   Graphics::StaticBuilder::GetCreateGeometrySize, Graphics::StaticBuilder::CreateGeometry,
//   Graphics::StaticBuilder::AttachGeometry, Graphics::StaticBuilder::AttachTemporaryGeometry,
//   Graphics::StaticBuilder::DetachGeometry, Graphics::StaticBuilder::DestroyGeometry,
//   Graphics::StaticBuilder::GetCreateRenderableSize, Graphics::StaticBuilder::CreateRenderable,
//   Graphics::StaticBuilder::DestroyRenderable
// Not matching yet:
//   Graphics::StaticBuilder::SetBuffers

namespace Graphics
{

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
}
