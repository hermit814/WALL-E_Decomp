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
void Graphics::ShapeBuilder::HackCompleteBuild(Graphics::Geometry *a0) const {
    Graphics::VertexBuffer *t1 = a0->vertexBuffers;
    t1->handle = (unsigned int *)*(int *)((char *)a0 + 0xb8);
    t1->offset = *(int *)((char *)a0 + 0xbc);
}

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

#ifdef NON_MATCHING
// 0x80276B70, size 0x140, line 122. Compiles, but does not match the original code.
Graphics::Renderable *Graphics::ShapeBuilder::CreateRenderable(Memory::StackAllocator &a0, Graphics::Geometry *a1, const Graphics::Effect::ParamData *a2) const {
    int t1 = *(int *)&a0;
    *(int *)&a0 = t1 + 240;
    if (t1) {
        *(int *)((char *)t1 + 0x4) = 0x84228800;
        *(unsigned char *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x9) = 0;
        *(unsigned char *)((char *)t1 + 0xa) = 0;
        *(int *)t1 = (int)__vt__Q28Graphics12Renderable3D;
    }
    int t2 = (*(int *)&a0 + 15) & 0xfffffff0;
    int t3 = (*(int *)((char *)*(int *)((char *)this + 0x10) + 0x48) + 15) & 0xfffffff0;
    *(int *)&a0 = t2 + t3;
    if (!a2) {
        memcpy((void *)t2, (const void *)*(int *)((char *)this + 0xc), t3);
    } else {
        memcpy((void *)t2, a2, t3);
    }
    ((Graphics::Renderable3D *)t1)->Create(a1, (Graphics::Effect::ParamData *)t2, 0);
    if (inRenderPhase) {
        *(unsigned char *)((char *)t1 + 0x8) = 1;
        Graphics::SceneGraph::AttachTemporaryNode((Graphics::Node *)t1, 0);
        ((VObj_0_1_663C *)t1)->f1();
    }
    *(unsigned char *)((char *)t1 + 0x2c) = *(unsigned char *)((char *)this + 0x20);
    if (*(int *)((char *)t1 + 0x10)) {
        *(int *)*(int *)((char *)t1 + 0x10) = ((*(int *)*(int *)((char *)t1 + 0x10) & 0xfff8ffff) & 0xfff8ffff) | ((*(unsigned char *)((char *)t1 + 0x2c) & 0x7) << 16);
    }
    return (Graphics::Renderable *)t1;
}
#endif

// 0x80276CB0, size 0x18, line 159
void Graphics::ShapeBuilder::DestroyRenderable(Graphics::Renderable *a0) const {
    a0->~Renderable();
}
