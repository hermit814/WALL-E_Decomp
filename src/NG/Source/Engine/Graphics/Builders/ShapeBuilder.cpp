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

#ifdef NON_MATCHING
// 0x80276678, size 0x164, line 29. Compiles, but does not match the original code.
void Graphics::ShapeBuilder::Build(Graphics::Geometry *a0) const {
    int t1 = a0->indexLods[0].indexCount;
    int t2 = a0->vertexCount;
    Graphics::PrimitiveType t3 = a0->primType;
    unsigned char *v1;
    if (Graphics::g_renderBuildBuffer.current.indexCount + ((((((t1 << 1) + 35) & 0xffffffe0) >> 1) + 15) & 0xfffffff0) >= Graphics::g_renderBuildBuffer.indexMaxCount) {
        v1 = 0;
    } else {
        a0->indexLods[0].indexBuffer.handle.displayList = (unsigned char *)&Graphics::g_renderBuildBuffer.current.indexMem[Graphics::g_renderBuildBuffer.current.indexCount];
        a0->indexLods[0].indexBuffer.handle.headerAndSize = ((((t1 << 1) + 35) & 0xffffffe0) << 12) | 4;
        a0->indexLods[0].indexBuffer.firstIndex = 0;
        Graphics::g_renderBuildBuffer.current.indexCount += (((((t1 << 1) + 35) & 0xffffffe0) >> 1) + 15) & 0xfffffff0;
        DCZeroRange(&a0->indexLods[0].indexBuffer.handle.displayList[((t1 << 1) + 35) & 0xffffffe0] + -32, 32);
        *(int *)a0->indexLods[0].indexBuffer.handle.displayList = t1 | (t3 << 16);
        v1 = a0->indexLods[0].indexBuffer.handle.displayList + 4;
    }
    ((Graphics::ShapeGeometry *)a0)->indexMem = (unsigned short *)v1;
    unsigned char *v2;
    if (Graphics::g_renderBuildBuffer.current.vertexSize + ((t2 * ((Graphics::ShapeGeometry *)a0)->vertStride + 31) & 0xffffffe0) + 32 >= Graphics::g_renderBuildBuffer.vertexMaxSize) {
        v2 = 0;
    } else {
        ((Graphics::ShapeGeometry *)a0)->vertBuffer.handle = (unsigned int *)&Graphics::g_renderBuildBuffer.current.vertexMem[Graphics::g_renderBuildBuffer.current.vertexSize];
        int t4 = Graphics::g_renderBuildBuffer.current.vertexSize;
        ((Graphics::ShapeGeometry *)a0)->vertBuffer.offset = t4;
        Graphics::g_renderBuildBuffer.current.vertexSize = ((t2 * ((Graphics::ShapeGeometry *)a0)->vertStride + 31) & 0xffffffe0) + Graphics::g_renderBuildBuffer.current.vertexSize + 32;
        v2 = &Graphics::g_renderBuildBuffer.current.vertexMem[((Graphics::ShapeGeometry *)a0)->vertBuffer.offset];
    }
    ((Graphics::ShapeGeometry *)a0)->vertMem = v2;
    ((Graphics::ShapeGeometry *)a0)->buildCB(((Graphics::ShapeGeometry *)a0)->buildContext, a0, ((Graphics::ShapeGeometry *)a0)->indexMem, v2);
}
#endif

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
Graphics::Geometry *Graphics::ShapeBuilder::CreateGeometry(void *mem, int size) const {
    Memory::StackAllocator stack(mem, size);
    return CreateGeometry(stack);
}

#ifdef NON_MATCHING
// 0x80276848, size 0x1C0, line 58. Compiles, but does not match the original code.
Graphics::Geometry *Graphics::ShapeBuilder::CreateGeometry(Memory::StackAllocator &a0) const {
    unsigned char *t1 = a0.mark;
    a0.mark = (unsigned char *)(((unsigned int)(t1 + 3) & 0xfffffffc) + 212);
    if ((unsigned int)(t1 + 3) & 0xfffffffc) {
        *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x4) = 0x84223000;
        *(unsigned char *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x8) = 0;
        *(unsigned char *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x9) = 0;
        *(unsigned char *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0xa) = 0;
        *(unsigned char *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0xb) = 0;
        *(int *)((unsigned int)(t1 + 3) & 0xfffffffc) = (int)__vt__Q28Graphics13ShapeGeometry;
    }
    void *v1 = 0;
    *(Graphics::ShapeBuilder **)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x4c) = (Graphics::ShapeBuilder *)this;
    *(Graphics::Effect **)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x50) = this->effect;
    *(Graphics::Material **)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x54) = this->material;
    *(Graphics::Effect::ParamData **)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x58) = this->paramData;
    *(Graphics::Shader::GeometryContext ***)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x5c) = this->shaderContextList;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x60) = 176;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x64) = (int)v1;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0xa4) = ((unsigned int)(t1 + 3) & 0xfffffffc) + 184;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0xa8) = 1;
    *(unsigned char *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x40) = 1;
    *(float *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x44) = 0.0f;
    *(float *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x48) = 1e+19f;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0xac) = -1;
    *(unsigned char *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0xb0) = (unsigned char)v1;
    if ((this->effect->shaderList->shader->type & 0xfffffe00) == 0x84240200) {
        v1 = ((Graphics::GenericShader *)this->effect->shaderList->shader)->geomOps.states;
    }
    *(void **)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0xb4) = v1;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0xa0) = 1;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x74) = 0;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x78) = 0;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x7c) = 0;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x80) = 0;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x10) = -0.5f;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x14) = -0.5f;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x18) = -0.5f;
    float loc_38[4];
    loc_38[0] = 0.5f;
    loc_38[1] = 0.5f;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x1c) = -loc_38[3];
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x20) = *(int *)loc_38;
    loc_38[2] = 0.5f;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x24) = *(int *)((char *)loc_38 + 0x4);
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x28) = *(int *)((char *)loc_38 + 0x8);
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x2c) = *(int *)((char *)loc_38 + 0xc);
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x30) = 0.0f;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x34) = 0.0f;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x38) = 0.0f;
    *(int *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x3c) = 0.8660254f;
    *(unsigned char *)((char *)((unsigned int)(t1 + 3) & 0xfffffffc) + 0x40) = 0;
    return (Graphics::Geometry *)((unsigned int)(t1 + 3) & 0xfffffffc);
}
#endif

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

// 0x80276AF4, size 0x30, line 102
int Graphics::ShapeBuilder::GetCreateRenderableSize(int &align) const {
    align = 4;
    if (align < 16) align = 16;
    return ((effect->params[2].dataSize + 15) & ~15) + 240;
}

// 0x80276B24, size 0x4C, line 115
Graphics::Renderable *Graphics::ShapeBuilder::CreateRenderable(void *mem, int size, Graphics::Geometry *geometry, const Graphics::Effect::ParamData *paramData) const {
    Memory::StackAllocator stack(mem, size);
    return CreateRenderable(stack, geometry, paramData);
}

#ifdef NON_MATCHING
// 0x80276B70, size 0x140, line 122. Compiles, but does not match the original code.
Graphics::Renderable *Graphics::ShapeBuilder::CreateRenderable(Memory::StackAllocator &a0, Graphics::Geometry *geom, const Graphics::Effect::ParamData *a2) const {
    unsigned char *t1 = a0.mark;
    a0.mark += 240;
    if (t1) {
        *(int *)((char *)t1 + 0x4) = 0x84228800;
        t1[8] = 0;
        t1[9] = 0;
        t1[10] = 0;
        *(int *)t1 = (int)__vt__Q28Graphics12Renderable3D;
    }
    int t2 = (this->effect->params[2].dataSize + 15) & 0xfffffff0;
    int t3 = (unsigned int)(a0.mark + 15) & 0xfffffff0;
    unsigned char *t4 = a0.mark;
    a0.mark = (unsigned char *)(t3 + t2);
    if (!a2) {
        memcpy((void *)t3, this->rendParamData, t2);
    } else {
        memcpy((void *)t3, a2, t2);
    }
    ((Graphics::Renderable3D *)t1)->Create(geom, (Graphics::Effect::ParamData *)t3, 0);
    if (inRenderPhase) {
        t1[8] = 1;
        Graphics::SceneGraph::AttachTemporaryNode((Graphics::Node *)t1, 0);
        ((VObj_0_1_663C *)t1)->f1();
    }
    t1[44] = *(unsigned char *)((char *)this + 0x20);
    if (*(int *)((char *)t1 + 0x10)) {
        *(int *)*(int *)((char *)t1 + 0x10) = ((*(int *)*(int *)((char *)t1 + 0x10) & 0xfff8ffff) & 0xfff8ffff) | ((t1[44] & 0x7) << 16);
    }
    return (Graphics::Renderable *)t1;
}
#endif

// 0x80276CB0, size 0x18, line 159
void Graphics::ShapeBuilder::DestroyRenderable(Graphics::Renderable *a0) const {
    a0->~Renderable();
}
