// 0x8027B9E4, size 0x16C, line 9
// TODO: void Graphics::StaticBuilder::Create(const Graphics::Effect *, const Graphics::Material *, Graphics::Effect::ParamData *, Graphics::Shader::GeometryContext **, Graphics::PrimitiveType, Graphics::VertexBuffer *, int, const World::GeometryAsset::BoundAABB &, const Math::Vector4 &, const Graphics::Space::RenderAttrib &, float, float, unsigned int, Graphics::Effect::ParamData *, Graphics::FixedVertexBuffer *, Graphics::FixedIndexBuffer *)

// 0x8027BB50, size 0x4, line 31
void Graphics::StaticBuilder::Destroy() {
}

// 0x8027BB54, size 0x18, line 41
// TODO: void Graphics::StaticBuilder::RenderAttach()

// 0x8027BB6C, size 0x178, line 48
// TODO: void Graphics::StaticBuilder::RenderDetach()

// 0x8027BCE4, size 0x4, line 57
void Graphics::StaticBuilder::Build(Graphics::Geometry *a0) const {
}

// 0x8027BCE8, size 0x4, line 62
void Graphics::StaticBuilder::HackCompleteBuild(Graphics::Geometry *a0) const {
}

// 0x8027BCEC, size 0x4, line 67
void Graphics::StaticBuilder::Unbuild(Graphics::Geometry *a0) const {
}

// 0x8027BCF0, size 0x10, line 72
int Graphics::StaticBuilder::GetCreateGeometrySize(int &a0) const {
    a0 = 1;
    return 0;
}

// 0x8027BD00, size 0x8, line 77
Graphics::Geometry *Graphics::StaticBuilder::CreateGeometry(void *a0, int a1) const {
    return (Graphics::Geometry *)&this->geom;
}

// 0x8027BD08, size 0x8, line 81
Graphics::Geometry *Graphics::StaticBuilder::CreateGeometry(Memory::StackAllocator &a0) const {
    return (Graphics::Geometry *)&this->geom;
}

// 0x8027BD10, size 0x4, line 85
void Graphics::StaticBuilder::AttachGeometry(Graphics::Geometry *a0) const {
}

// 0x8027BD14, size 0x4, line 90
void Graphics::StaticBuilder::AttachTemporaryGeometry(Graphics::Geometry *a0, void (*a1)(Graphics::Node *)) const {
}

// 0x8027BD18, size 0x4, line 95
void Graphics::StaticBuilder::DetachGeometry(Graphics::Geometry *a0) const {
}

// 0x8027BD1C, size 0x4, line 100
void Graphics::StaticBuilder::DestroyGeometry(Graphics::Geometry *a0) const {
}

#ifdef NON_MATCHING
// 0x8027BD20, size 0x30, line 107. Compiles, but does not match the original code.
int Graphics::StaticBuilder::GetCreateRenderableSize(int &a0) const {
    a0 = 4;
    if (4 < 16) {
        a0 = 16;
    }
    return ((this->geom.effect->params[2].dataSize + 15) & 0xfffffff0) + 240;
}
#endif

// 0x8027BD50, size 0x4C, line 120
// TODO: Graphics::Renderable * Graphics::StaticBuilder::CreateRenderable(void *, int, Graphics::Geometry *, const Graphics::Effect::ParamData *) const
//   locals: Memory::StackAllocator allocator

// 0x8027BD9C, size 0x108, line 127
// TODO: Graphics::Renderable * Graphics::StaticBuilder::CreateRenderable(Memory::StackAllocator &, Graphics::Geometry *, const Graphics::Effect::ParamData *) const

// 0x8027BEA4, size 0x18, line 160
void Graphics::StaticBuilder::DestroyRenderable(Graphics::Renderable *a0) const {
    a0->~Renderable();
}

// 0x8027BEBC, size 0x3AC, line 168
// TODO: void Graphics::StaticBuilder::SetBuffers(const Graphics::StaticBuilder::BufferInfo &)
//   locals: int indexBufferCount; int vertexBufferCount; int i
