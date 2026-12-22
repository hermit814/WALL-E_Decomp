// 0x80276668, size 0x4, line 16
void Graphics::ShapeBuilder::RenderAttach() {
}

// 0x8027666C, size 0x4, line 21
void Graphics::ShapeBuilder::RenderDetach() {
}

// 0x80276670, size 0x8, line 27
Graphics::Material *Graphics::ShapeBuilder::GetMaterial() const {
    return this->material;
}

// 0x80276678, size 0x164, line 29
// TODO: void Graphics::ShapeBuilder::Build(Graphics::Geometry *) const
//   locals: Graphics::ShapeGeometry *geom

// 0x802767DC, size 0x18, line 38
// TODO: void Graphics::ShapeBuilder::HackCompleteBuild(Graphics::Geometry *) const
//   locals: Graphics::ShapeGeometry *geom

// 0x802767F4, size 0x4, line 43
void Graphics::ShapeBuilder::Unbuild(Graphics::Geometry *a0) const {
}

// 0x802767F8, size 0x10, line 48
int Graphics::ShapeBuilder::GetCreateGeometrySize(int &a0) const {
    a0 = 4;
    return 212;
}

// 0x80276808, size 0x40, line 53
// TODO: Graphics::Geometry * Graphics::ShapeBuilder::CreateGeometry(void *, int) const
//   locals: Memory::StackAllocator allocator

// 0x80276848, size 0x1C0, line 58
// TODO: Graphics::Geometry * Graphics::ShapeBuilder::CreateGeometry(Memory::StackAllocator &) const

// 0x80276A08, size 0x20, line 80
void Graphics::ShapeBuilder::AttachGeometry(Graphics::Geometry *a0) const {
    a0->updateThread = true;
    a0->attached = true;
    a0->RenderAttach();
}

// 0x80276A28, size 0x54, line 85
void Graphics::ShapeBuilder::AttachTemporaryGeometry(Graphics::Geometry *a0, void (*a1)(Graphics::Node *)) const {
    a0->updateThread = true;
    a0->attached = true;
    Graphics::SceneGraph::AttachTemporaryNode(a0, a1);
    a0->RenderAttach();
}

// 0x80276A7C, size 0x20, line 90
void Graphics::ShapeBuilder::DetachGeometry(Graphics::Geometry *a0) const {
    a0->attached = false;
    a0->detachPending = false;
    a0->RenderDetach();
}

// 0x80276A9C, size 0x18, line 95
void Graphics::ShapeBuilder::DestroyGeometry(Graphics::Geometry *a0) const {
    a0->~Geometry();
}

#ifdef NON_MATCHING
// 0x80276AF4, size 0x30, line 102. Compiles, but does not match the original code.
int Graphics::ShapeBuilder::GetCreateRenderableSize(int &a0) const {
    a0 = 4;
    if (4 < 16) {
        a0 = 16;
    }
    return ((this->effect->params[2].dataSize + 15) & 0xfffffff0) + 240;
}
#endif

// 0x80276B24, size 0x4C, line 115
// TODO: Graphics::Renderable * Graphics::ShapeBuilder::CreateRenderable(void *, int, Graphics::Geometry *, const Graphics::Effect::ParamData *) const
//   locals: Memory::StackAllocator allocator

// 0x80276B70, size 0x140, line 122
// TODO: Graphics::Renderable * Graphics::ShapeBuilder::CreateRenderable(Memory::StackAllocator &, Graphics::Geometry *, const Graphics::Effect::ParamData *) const

// 0x80276CB0, size 0x18, line 159
void Graphics::ShapeBuilder::DestroyRenderable(Graphics::Renderable *a0) const {
    a0->~Renderable();
}
