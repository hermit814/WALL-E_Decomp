// 0x8027B9E4, size 0x16C, line 9
void Graphics::StaticBuilder::Create(const Graphics::Effect *a0, const Graphics::Material *a1, Graphics::Effect::ParamData *a2, Graphics::Shader::GeometryContext **a3, Graphics::PrimitiveType a4, Graphics::VertexBuffer *a5, int a6, const World::GeometryAsset::BoundAABB &a7, const Math::Vector4 &a8, const Graphics::Space::RenderAttrib &a9, float a10, float a11, unsigned int a12, Graphics::Effect::ParamData *a13, Graphics::FixedVertexBuffer *a14, Graphics::FixedIndexBuffer *a15) {
    this->fixedVertexBuffers = a14;
    this->indexBuffers = a15;
    *(unsigned char *)((char *)this + 0xc8) = *(unsigned char *)&a9;
    this->rendParamData = a13;
    void *v1 = 0;
    this->lightSectorIndices = (unsigned char *)v1;
    Graphics::StaticGeometry *t1 = &this->geom;
    t1->builder = this;
    t1->effect = (Graphics::Effect *)a0;
    t1->material = (Graphics::Material *)a1;
    t1->paramData = a2;
    t1->shaderContextList = a3;
    t1->primType = a4;
    t1->vertexCount = (int)v1;
    t1->vertexBuffers = a5;
    t1->vertexBufferCount = a6;
    t1->degenerateBound = true;
    t1->offDist = 0.0f;
    t1->vertLodDist = 1e+19f;
    t1->sectorLight = a12;
    t1->wiiDirect = (bool)v1;
    v1 = (a0->shaderList->shader->type & 0xfffffe00) == 0x84240200 ? ((Graphics::GenericShader *)a0->shaderList->shader)->geomOps.states : v1;
    t1->wiiGeomStateOp = (Wii_GeometryStateOp *)v1;
    t1->indexLodCount = 1;
    IndexLOD__v2 &t2 = t1->indexLods[0];
    t2.triCount = t2.primCount = 0;
    t2.lodVertCount = t2.indexCount = 0;
    xVec3Copy((xVec3 *)&t1->bbound, (const xVec3 *)&a7);
    xVec3Copy((xVec3 *)&t1->bbound.upper, (const xVec3 *)&a7.upper);
    t1->boundSphere = a8;
    t1->degenerateBound = false;
    t1->offDist = a10;
    t1->vertLodDist = a11;
    memset(&this->colltree, 0, 16);
}

// 0x8027BB50, size 0x4, line 31
void Graphics::StaticBuilder::Destroy() {
}

// 0x8027BB54, size 0x18, line 41
void Graphics::StaticBuilder::RenderAttach() {
    this->geom.attached = true;
    ((VObj_0_1_663C *)&this->geom)->f1();
}

// 0x8027BB6C, size 0x178, line 48
static inline void RenderDetach_inl1_2(Graphics::StaticBuilder *const &t3) {
    ((VObj_0_2_663C *)&t3->geom)->f2();
    if (t3->indexBuffers->bufferObj.handle.displayList) {
        int t1 = t3->geom.indexLodCount;
        for (int v1 = 0; v1 < t1; v1++) {
            t3->indexBuffers[v1].Destroy();
        }
        int t2 = t3->geom.vertexBufferCount;
        for (int v2 = 0; v2 < t2; v2++) {
            t3->fixedVertexBuffers[v2].Destroy();
        }
    }
}
void Graphics::StaticBuilder::RenderDetach() {
    this->geom.detachPending = this->geom.attached = false;
    RenderDetach_inl1_2(this);
}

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

// 0x8027BD20, size 0x30, line 107
int Graphics::StaticBuilder::GetCreateRenderableSize(int &a0) const {
    a0 = 4;
    if (a0 < 16) {
        a0 = 16;
    }
    return (this->geom.effect->params[2].dataSize + 15 & 0xfffffff0) + 240;
}

// 0x8027BD50, size 0x4C, line 120
Graphics::Renderable *Graphics::StaticBuilder::CreateRenderable(void *mem, int size, Graphics::Geometry *geometry, const Graphics::Effect::ParamData *paramData) const {
    Memory::StackAllocator stack(mem, size);
    return CreateRenderable(stack, geometry, paramData);
}

// 0x8027BD9C, size 0x108, line 127
static inline Graphics::Renderable *CreateRenderable_inl1(unsigned char *t4) {
    int *t5 = (int *)((char *)t4 + 0x10);
    if (*t5) {
        *(int *)*t5 = *(int *)*t5 & 0xfff8ffff & 0xfff8ffff | (t4[44] & 0x7) << 16;
    }
    return (Graphics::Renderable *)t4;
}
static inline Graphics::Renderable *CreateRenderable_inl2(void *t6, Graphics::Effect::ParamData *t7, const Memory::StackAllocator &t8, const Graphics::Effect::ParamData *t9, Graphics::Geometry *t10, unsigned char *t11, int t12, const Graphics::StaticBuilder *t13) {
    if (t9 == 0) {
        memcpy(t6, t13->rendParamData, t12);
    } else {
        memcpy(t6, t9, t12);
    }
    ((Graphics::Renderable3D *)t11)->Create(t10, t7, t13->lightSectorIndices);
    t11[44] = *(unsigned char *)((char *)t13 + 0xc8);
    return CreateRenderable_inl1(t11);
}
Graphics::Renderable *Graphics::StaticBuilder::CreateRenderable(Memory::StackAllocator &a0, Graphics::Geometry *geom, const Graphics::Effect::ParamData *a2) const {
    unsigned char *t1 = a0.mark;
    a0.mark += 240;
    if (t1) {
        *(int *)((char *)t1 + 0x4) = 0x84228800;
        t1[9] = t1[8] = 0;
        t1[10] = 0;
        *(int *)t1 = (int)__vt__Q28Graphics12Renderable3D;
    }
    int t3 = (unsigned int)(a0.mark + 15) & 0xfffffff0;
    const unsigned int t2 = this->geom.effect->params[2].dataSize + 15 & 0xfffffff0;
    a0.mark = (unsigned char *)(t3 + (this->geom.effect->params[2].dataSize + 15 & 0xfffffff0));
    return CreateRenderable_inl2((void *)t3, (Graphics::Effect::ParamData *)t3, a0, a2, geom, t1, t2, this);
}

// 0x8027BEA4, size 0x18, line 160
void Graphics::StaticBuilder::DestroyRenderable(Graphics::Renderable *a0) const {
    a0->~Renderable();
}

#ifdef NON_MATCHING
// 0x8027BEBC, size 0x3AC, line 168. Compiles, but does not match the original code.
void Graphics::StaticBuilder::SetBuffers(const Graphics::StaticBuilder::BufferInfo &info) {
    if (this->indexBuffers->bufferObj.handle.displayList) {
        int t1 = this->geom.indexLodCount;
        int v1;
        for (v1 = 0; v1 < t1; v1++) {
            this->indexBuffers[v1].Destroy();
        }
        int t2 = this->geom.vertexBufferCount;
        int v2;
        for (v2 = 0; v2 < t2; v2++) {
            this->fixedVertexBuffers[v2].Destroy();
        }
    }
    int indexBufferCount = this->geom.indexLodCount;
    Graphics::StaticBuilder *v3 = this;
    int v4 = 0;
    int v5 = 0;
    int vertexBufferCount;
    if (indexBufferCount > 0) {
        if ((unsigned int)indexBufferCount >> 1) {
            int i;
            int v6 = v4;
            vertexBufferCount = v5;
            for (i = 0; i < (int)((unsigned int)indexBufferCount >> 1); i++) {
                Graphics::FixedIndexBuffer *t3 = this->indexBuffers;
                int t4 = *(int *)((char *)info.indexBufferSizes + v6);
                int t5 = *(int *)((char *)info.indexLists + v6);
                *(int *)((char *)t3 + vertexBufferCount + 0x4) = t5;
                *(int *)((char *)t3 + vertexBufferCount + 0x8) = t4 << 12;
                *(int *)((char *)t3 + vertexBufferCount + 0x10) = t5;
                *(int *)((char *)t3 + vertexBufferCount) = 0;
                Graphics::FixedIndexBuffer *t6 = this->indexBuffers;
                int t7 = *(int *)((char *)info.indexBufferSizes + (v6 + 4));
                int t8 = *(int *)((char *)info.indexLists + (v6 + 4));
                *(int *)((char *)t6 + (vertexBufferCount + 20) + 0x4) = t8;
                v4 = v6 + 4 + 4;
                *(int *)((char *)t6 + (vertexBufferCount + 20) + 0x8) = t7 << 12;
                *(int *)((char *)t6 + (vertexBufferCount + 20) + 0x10) = t8;
                *(int *)((char *)t6 + (vertexBufferCount + 20)) = 0;
                Graphics::FixedIndexBuffer *t9 = this->indexBuffers;
                int t10 = *(int *)((char *)t9 + vertexBufferCount + 0x8);
                v3->geom.indexLods[0].indexBuffer.handle.displayList = (unsigned char *)*(int *)((char *)t9 + vertexBufferCount + 0x4);
                v3->geom.indexLods[0].indexBuffer.handle.headerAndSize = t10;
                v3->geom.indexLods[0].indexBuffer.firstIndex = *(int *)((char *)t9 + vertexBufferCount + 0xc);
                Graphics::FixedIndexBuffer *t11 = this->indexBuffers;
                v5 = vertexBufferCount + 20 + 20;
                int t12 = *(int *)((char *)t11 + (vertexBufferCount + 20) + 0x8);
                v3->geom.indexLods[1].indexBuffer.handle.displayList = (unsigned char *)*(int *)((char *)t11 + (vertexBufferCount + 20) + 0x4);
                v3->geom.indexLods[1].indexBuffer.handle.headerAndSize = t12;
                v3->geom.indexLods[1].indexBuffer.firstIndex = *(int *)((char *)t11 + (vertexBufferCount + 20) + 0xc);
                v3 = (Graphics::StaticBuilder *)&v3->geom.bbound.upper.data.z;
                v6 = v4;
                vertexBufferCount = v5;
            }
            indexBufferCount &= 1;
            if (indexBufferCount) {
                int i1;
                for (i1 = 0; i1 < indexBufferCount; i1++) {
                    Graphics::FixedIndexBuffer *t13 = this->indexBuffers;
                    int t14 = *(int *)((char *)info.indexBufferSizes + v6);
                    int t15 = *(int *)((char *)info.indexLists + v6);
                    v4 = v6 + 4;
                    *(int *)((char *)t13 + vertexBufferCount + 0x4) = t15;
                    *(int *)((char *)t13 + vertexBufferCount + 0x8) = t14 << 12;
                    *(int *)((char *)t13 + vertexBufferCount + 0x10) = t15;
                    *(int *)((char *)t13 + vertexBufferCount) = 0;
                    Graphics::FixedIndexBuffer *t16 = this->indexBuffers;
                    v5 = vertexBufferCount + 20;
                    int t17 = *(int *)((char *)t16 + vertexBufferCount + 0x8);
                    v3->geom.indexLods[0].indexBuffer.handle.displayList = (unsigned char *)*(int *)((char *)t16 + vertexBufferCount + 0x4);
                    v3->geom.indexLods[0].indexBuffer.handle.headerAndSize = t17;
                    v3->geom.indexLods[0].indexBuffer.firstIndex = *(int *)((char *)t16 + vertexBufferCount + 0xc);
                    v3 = (Graphics::StaticBuilder *)&v3->geom.hackCompleteBuilt;
                }
            }
        } else {
            int i2;
            int v7;
            int v8;
            char *v9;
            for (i2 = 0; i2 < indexBufferCount; i2++) {
                Graphics::FixedIndexBuffer *t18 = this->indexBuffers;
                v7 = *(int *)((char *)info.indexBufferSizes + v4);
                v8 = *(int *)((char *)info.indexLists + v4);
                v4 += 4;
                *(int *)((char *)t18 + v5 + 0x4) = v8;
                *(int *)((char *)t18 + v5 + 0x8) = v7 << 12;
                *(int *)((char *)t18 + v5 + 0x10) = v8;
                *(int *)((char *)t18 + v5) = 0;
                v9 = ((char *)this->indexBuffers + v5);
                v5 += 20;
                int t19 = *(int *)((char *)v9 + 0x8);
                v3->geom.indexLods[0].indexBuffer.handle.displayList = (unsigned char *)*(int *)((char *)v9 + 0x4);
                v3->geom.indexLods[0].indexBuffer.handle.headerAndSize = t19;
                v3->geom.indexLods[0].indexBuffer.firstIndex = *(int *)((char *)v9 + 0xc);
                v3 = (Graphics::StaticBuilder *)&v3->geom.hackCompleteBuilt;
            }
        }
    }
    vertexBufferCount = this->geom.vertexBufferCount;
    int v10 = 0;
    int v11 = 0;
    int v12 = 0;
    if (vertexBufferCount > 0) {
        if ((unsigned int)vertexBufferCount >> 1) {
            int i_2;
            int v13 = v10;
            int v14 = v11;
            int v15 = v12;
            for (i_2 = 0; i_2 < (int)((unsigned int)vertexBufferCount >> 1); i_2++) {
                Graphics::FixedVertexBuffer *t20 = this->fixedVertexBuffers;
                int t21 = *(int *)((char *)info.vertexLists + v13);
                *(int *)((char *)t20 + v14 + 0x4) = t21;
                *(int *)((char *)t20 + v14) = 0;
                *(int *)((char *)t20 + v14 + 0xc) = t21;
                Graphics::FixedVertexBuffer *t22 = this->fixedVertexBuffers;
                int t23 = *(int *)((char *)info.vertexLists + (v13 + 4));
                v10 = v13 + 4 + 4;
                *(int *)((char *)t22 + (v14 + 16) + 0x4) = t23;
                *(int *)((char *)t22 + (v14 + 16)) = 0;
                *(int *)((char *)t22 + (v14 + 16) + 0xc) = t23;
                Graphics::FixedVertexBuffer *t24 = this->fixedVertexBuffers;
                Graphics::VertexBuffer *t25 = this->geom.vertexBuffers;
                *(int *)((char *)t25 + v15) = *(int *)((char *)t24 + v14 + 0x4);
                *(int *)((char *)t25 + v15 + 0x4) = *(int *)((char *)t24 + v14 + 0x8);
                Graphics::FixedVertexBuffer *t26 = this->fixedVertexBuffers;
                Graphics::VertexBuffer *t27 = this->geom.vertexBuffers;
                v11 = v14 + 16 + 16;
                *(int *)((char *)t27 + (v15 + 8)) = *(int *)((char *)t26 + (v14 + 16) + 0x4);
                v12 = v15 + 8 + 8;
                *(int *)((char *)t27 + (v15 + 8) + 0x4) = *(int *)((char *)t26 + (v14 + 16) + 0x8);
                v13 = v10;
                v14 = v11;
                v15 = v12;
            }
            vertexBufferCount &= 1;
            if (vertexBufferCount) {
                int i3;
                for (i3 = 0; i3 < vertexBufferCount; i3++) {
                    Graphics::FixedVertexBuffer *t28 = this->fixedVertexBuffers;
                    int t29 = *(int *)((char *)info.vertexLists + v13);
                    v10 = v13 + 4;
                    *(int *)((char *)t28 + v14 + 0x4) = t29;
                    *(int *)((char *)t28 + v14) = 0;
                    *(int *)((char *)t28 + v14 + 0xc) = t29;
                    Graphics::FixedVertexBuffer *t30 = this->fixedVertexBuffers;
                    Graphics::VertexBuffer *t31 = this->geom.vertexBuffers;
                    v11 = v14 + 16;
                    *(int *)((char *)t31 + v15) = *(int *)((char *)t30 + v14 + 0x4);
                    v12 = v15 + 8;
                    *(int *)((char *)t31 + v15 + 0x4) = *(int *)((char *)t30 + v14 + 0x8);
                }
            }
        } else {
            int i4;
            int v16;
            char *v17;
            char *v18;
            for (i4 = 0; i4 < vertexBufferCount; i4++) {
                Graphics::FixedVertexBuffer *t32 = this->fixedVertexBuffers;
                v16 = *(int *)((char *)info.vertexLists + v10);
                v10 += 4;
                *(int *)((char *)t32 + v11 + 0x4) = v16;
                *(int *)((char *)t32 + v11) = 0;
                *(int *)((char *)t32 + v11 + 0xc) = v16;
                Graphics::VertexBuffer *t33 = this->geom.vertexBuffers;
                v17 = ((char *)this->fixedVertexBuffers + v11);
                v11 += 16;
                *(int *)((char *)t33 + v12) = *(int *)((char *)v17 + 0x4);
                v18 = ((char *)t33 + v12);
                v12 += 8;
                *(int *)((char *)v18 + 0x4) = *(int *)((char *)v17 + 0x8);
            }
        }
    }
}
#endif
