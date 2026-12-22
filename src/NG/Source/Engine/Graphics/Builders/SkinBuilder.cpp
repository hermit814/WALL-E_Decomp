// 0x80276CC8, size 0x25C, line 505
// TODO: void Graphics::SkinBuilder::Create(const Graphics::Effect *, const Graphics::Material *, Graphics::Effect::ParamData *, Graphics::Shader::GeometryContext **, Graphics::PrimitiveType, int, int, const World::GeometryAsset::BoundAABB &, const Math::Vector4 &, const Graphics::Space::RenderAttrib &, float, float, Graphics::Effect::ParamData *, Graphics::FixedVertexBuffer *, int *, int, const World::GeometryAsset::IndexLOD *, int *, int, int, const void *, signed char, const unsigned char *, const Graphics::SkinSection *, int, const Math::Vector4 *, const unsigned char *, unsigned char)
//   locals: int i

// 0x80276F24, size 0x4, line 577
void Graphics::SkinBuilder::Destroy() {
}

// 0x80276F28, size 0x4, line 584
void Graphics::SkinBuilder::RenderAttach() {
}

// 0x80276F2C, size 0x154, line 588
// TODO: void Graphics::SkinBuilder::RenderDetach()

// 0x80277080, size 0x1EC, line 594
// TODO: void Graphics::SkinBuilder::SetStaticBuffers(unsigned short **, void **)
//   locals: int i

// 0x8027726C, size 0x178, line 795
// TODO: void Graphics::SkinBuilder::Build(Graphics::Geometry *) const
//   locals: Graphics::SkinGeometry *geom; Math::Matrix43 *skinMat

// 0x802773E4, size 0x68, line 911
// TODO: void Graphics::SkinBuilder::HackCompleteBuild(Graphics::Geometry *) const
//   locals: Graphics::SkinGeometry *geom

// 0x8027744C, size 0x4, line 916
void Graphics::SkinBuilder::Unbuild(Graphics::Geometry *a0) const {
}

// 0x80277450, size 0x18, line 921
int Graphics::SkinBuilder::GetCreateGeometrySize(int &a0) const {
    a0 = 4;
    return (this->vertexBufferCount << 3) + 216;
}

// 0x80277468, size 0x40, line 926
// TODO: Graphics::Geometry * Graphics::SkinBuilder::CreateGeometry(void *, int) const
//   locals: Memory::StackAllocator allocator

// 0x802774A8, size 0x218, line 931
// TODO: Graphics::Geometry * Graphics::SkinBuilder::CreateGeometry(Memory::StackAllocator &) const
//   locals: int i

// 0x802776C0, size 0x20, line 967
void Graphics::SkinBuilder::AttachGeometry(Graphics::Geometry *a0) const {
    a0->updateThread = true;
    a0->attached = true;
    a0->RenderAttach();
}

// 0x802776E0, size 0x54, line 972
void Graphics::SkinBuilder::AttachTemporaryGeometry(Graphics::Geometry *a0, void (*a1)(Graphics::Node *)) const {
    a0->updateThread = true;
    a0->attached = true;
    Graphics::SceneGraph::AttachTemporaryNode(a0, a1);
    a0->RenderAttach();
}

// 0x80277734, size 0x20, line 977
void Graphics::SkinBuilder::DetachGeometry(Graphics::Geometry *a0) const {
    a0->attached = false;
    a0->detachPending = false;
    a0->RenderDetach();
}

// 0x80277754, size 0x18, line 982
void Graphics::SkinBuilder::DestroyGeometry(Graphics::Geometry *a0) const {
    a0->~Geometry();
}

#ifdef NON_MATCHING
// 0x802777AC, size 0x30, line 989. Compiles, but does not match the original code.
int Graphics::SkinBuilder::GetCreateRenderableSize(int &a0) const {
    a0 = 4;
    if (4 < 16) {
        a0 = 16;
    }
    return ((this->effect->params[2].dataSize + 15) & 0xfffffff0) + 240;
}
#endif

// 0x802777DC, size 0x4C, line 1001
// TODO: Graphics::Renderable * Graphics::SkinBuilder::CreateRenderable(void *, int, Graphics::Geometry *, const Graphics::Effect::ParamData *) const
//   locals: Memory::StackAllocator allocator

// 0x80277828, size 0x108, line 1008
// TODO: Graphics::Renderable * Graphics::SkinBuilder::CreateRenderable(Memory::StackAllocator &, Graphics::Geometry *, const Graphics::Effect::ParamData *) const

// 0x80277930, size 0x18, line 1039
void Graphics::SkinBuilder::DestroyRenderable(Graphics::Renderable *a0) const {
    a0->~Renderable();
}

// 0x80277948, size 0xAC8, line 1049
// TODO: void Graphics::SkinGeometry::ComputeBounds(Math::Vector4 &, Graphics::BroadBound &, const Math::Matrix43 &, Math::Vector4 *, int)
//   locals: Math::Vector objUpper; Math::Vector objLower; Math::Vector worldUpper; Math::Vector worldLower; Graphics::Skin
//           Builder *skinBuilder; Math::Vector4 *animBoundSphereData; int animBoundDataCount; unsigned char *animBoundBone
//           IndexData; Math::Vector4 *workWorld; Math::Vector worldScale; float maxWorldScale; Math::Vector objCenter; Mat
//           h::Vector worldCenter; float objRad; float worldRad; int i; float scaledRadius; float maxScale; Math::Vector s
//           cale; unsigned char boneIndex; float tmpWorldRad; float tmpObjRad

// 0x80278410, size 0x9C, line 1141
// TODO: void Graphics::SkinGeometry::RenderAttach()
//   locals: Graphics::SkinBuilder *builder; int i

// 0x802784AC, size 0x4, line 1159
void Graphics::SkinGeometry::RenderDetach() {
}

// 0x802784B0, size 0x4, line 1164
void Graphics::SkinBuilder::AsyncBuild(Graphics::Renderable *a0, Graphics::Geometry *a1) const {
}
