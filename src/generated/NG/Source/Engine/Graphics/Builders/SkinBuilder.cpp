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
static inline void RenderDetach_inl1(Graphics::SkinBuilder *t1) {
    if (t1->indexLods[0].indexBuffer.bufferObj.handle.displayList) {
        for (int v1 = 0; v1 < t1->indexLodCount; v1++) {
            t1->indexLods[v1].indexBuffer.Destroy();
        }
        for (int v2 = 0; v2 < t1->staticVertexBufferCount; v2++) {
            t1->staticVertexBuffers[v2].Destroy();
        }
    }
}
void Graphics::SkinBuilder::RenderDetach() {
    RenderDetach_inl1(this);
}

#ifdef NON_MATCHING
// 0x80277080, size 0x1EC, line 594. Compiles, but does not match the original code.
static inline void SetStaticBuffers_l1(Graphics::SkinBuilder *self) {
    int v1;
    for (v1 = 0; v1 < self->indexLodCount; v1++) {
        self->indexLods[v1].indexBuffer.Destroy();
    }
    int v2;
    for (v2 = 0; v2 < self->staticVertexBufferCount; v2++) {
        self->staticVertexBuffers[v2].Destroy();
    }
}
static inline void SetStaticBuffers_l2(Graphics::SkinBuilder *self, int i, unsigned short **indexLists) {
    while (i < self->indexLodCount) {
        i++;
        unsigned short *v3 = *indexLists;
        indexLists++;
        int t1 = self->indexBufferSizes[i];
        self->indexLods[i].indexBuffer.bufferObj.handle.displayList = (unsigned char *)v3;
        self->indexLods[i].indexBuffer.bufferObj.handle.headerAndSize = t1 << 12;
        self->indexLods[i].indexBuffer.buffer = v3;
        self->indexLods[i].indexBuffer.ownBufferSize = 0;
    }
}
static inline void SetStaticBuffers_l3(Graphics::SkinBuilder *self, int i_2, void **staticVertexLists) {
    while (i_2 < self->staticVertexBufferCount) {
        Graphics::FixedVertexBuffer *t2 = self->staticVertexBuffers;
        i_2++;
        void *v4 = *staticVertexLists;
        staticVertexLists++;
        t2[i_2].bufferObj.handle = (unsigned int *)v4;
        t2[i_2].ownBufferSize = 0;
        t2[i_2].buffer = v4;
    }
}
void Graphics::SkinBuilder::SetStaticBuffers(unsigned short **indexLists, void **staticVertexLists) {
    if (this->indexLods[0].indexBuffer.bufferObj.handle.displayList) {
        SetStaticBuffers_l1(this);
    }
    int i = 0;
    SetStaticBuffers_l2(this, i, indexLists);
    int i_2 = 0;
    SetStaticBuffers_l3(this, i_2, staticVertexLists);
}
#endif

#ifdef NON_MATCHING
// 0x8027726C, size 0x178, line 795. Compiles, but does not match the original code.
void Graphics::SkinBuilder::Build(Graphics::Geometry *a0) const {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = (((*(int *)((char *)a0 + 0x64) + 3) & 0xfffffffc) * *(int *)&s_dynConfigSizeTable[(signed char)*(unsigned char *)((char *)this + 0xe2)] + 31) & 0xffffffe0;
    unsigned char *v1;
    if (Graphics::g_renderBuildBuffer.current.vertexSize + t1 + 32 >= Graphics::g_renderBuildBuffer.vertexMaxSize) {
        v1 = 0;
    } else {
        *(unsigned char **)((char *)a0 + 0xb8) = &Graphics::g_renderBuildBuffer.current.vertexMem[Graphics::g_renderBuildBuffer.current.vertexSize];
        int t2 = Graphics::g_renderBuildBuffer.current.vertexSize;
        *(int *)((char *)a0 + 0xbc) = t2;
        unsigned char *t3 = Graphics::g_renderBuildBuffer.current.vertexMem;
        Graphics::g_renderBuildBuffer.current.vertexSize = t1 + Graphics::g_renderBuildBuffer.current.vertexSize + 32;
        v1 = &t3[t2];
    }
    int t4 = *(int *)((char *)a0 + 0xd4);
    *(unsigned char **)((char *)a0 + 0xc0) = v1;
    if (t4) {
        unsigned char t5 = *(unsigned char *)((char *)this + 0xe2);
        signed char t6 = (signed char)t5;
        if (t6 >= 2 && t6 <= 3) {
            SkinPosNormTan::Transform((Graphics::SkinOutputPosNormTan *)v1, (const void *)*(int *)((char *)this + 0xd4), (const Math::Matrix43 *)t4, 0, (const Graphics::SkinSection *)*(int *)((char *)this + 0xdc), *(short *)((char *)this + 0xe0));
            return;
        } else {
            signed char t7 = (signed char)t5;
            if (t7) {
                if (t7 != 1) {
                    return;
                } else {
                    SkinPosNorm::Transform((Graphics::SkinOutputPosNorm *)*(int *)((char *)a0 + 0xc0), (const void *)*(int *)((char *)this + 0xd4), (const Math::Matrix43 *)t4, 0, (const Graphics::SkinSection *)*(int *)((char *)this + 0xdc), *(short *)((char *)this + 0xe0));
                    return;
                }
            } else {
                SkinPos::Transform((Graphics::SkinOutputPosition *)*(int *)((char *)a0 + 0xc0), (const void *)*(int *)((char *)this + 0xd4), (const Math::Matrix43 *)t4, 0, (const Graphics::SkinSection *)*(int *)((char *)this + 0xdc), *(short *)((char *)this + 0xe0));
                return;
            }
        }
    } else {
        unsigned char t8 = *(unsigned char *)((char *)this + 0xe2);
        signed char t9 = (signed char)t8;
        if (t9 >= 2 && t9 <= 3) {
            ((SkinIdentityPosNormTan *)v1)->Transform((Graphics::SkinOutputPosNormTan *)*(int *)((char *)this + 0xd4), (const void *)*(int *)((char *)this + 0xdc), (const Graphics::SkinSection *)*(short *)((char *)this + 0xe0), (int)&Graphics::g_renderBuildBuffer);
            return;
        } else {
            signed char t10 = (signed char)t8;
            if (t10) {
                if (t10 != 1) {
                    return;
                } else {
                    SkinIdentityPosNorm::Transform((Graphics::SkinOutputPosNorm *)*(int *)((char *)a0 + 0xc0), (const void *)*(int *)((char *)this + 0xd4), (const Graphics::SkinSection *)*(int *)((char *)this + 0xdc), *(short *)((char *)this + 0xe0));
                    return;
                }
            } else {
                SkinIdentityPos::Transform((Graphics::SkinOutputPosition *)*(int *)((char *)a0 + 0xc0), (const void *)*(int *)((char *)this + 0xd4), (const Graphics::SkinSection *)*(int *)((char *)this + 0xdc), *(short *)((char *)this + 0xe0));
                return;
            }
        }
    }
}
#endif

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
Graphics::Geometry *Graphics::SkinBuilder::CreateGeometry(void *mem, int size) const {
    Memory::StackAllocator stack(mem, size);
    return CreateGeometry(stack);
}

#ifdef NON_MATCHING
// 0x802774A8, size 0x218, line 931. Compiles, but does not match the original code.
Graphics::Geometry *Graphics::SkinBuilder::CreateGeometry(Memory::StackAllocator &a0) const {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = (*(int *)&a0 + 3) & 0xfffffffc;
    *(int *)&a0 = t1 + 216;
    if (t1) {
        *(int *)((char *)t1 + 0x4) = 0x84221000;
        *(unsigned char *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x9) = 0;
        *(unsigned char *)((char *)t1 + 0xa) = 0;
        *(unsigned char *)((char *)t1 + 0xb) = 0;
        *(int *)t1 = (int)__vt__Q28Graphics12SkinGeometry;
    }
    int t2 = *(int *)&a0;
    *(int *)&a0 = t2 + (*(int *)((char *)this + 0x78) << 3);
    float t3 = *(float *)((char *)this + 0xb0);
    float t4 = *(float *)((char *)this + 0xac);
    int t5 = *(int *)((char *)this + 0x78);
    int t6 = *(int *)((char *)this + 0x44);
    int t7 = *(int *)((char *)this + 0x40);
    int t8 = *(int *)((char *)this + 0x3c);
    int t9 = *(int *)((char *)this + 0x24);
    int t10 = *(int *)((char *)this + 0x20);
    int t11 = *(int *)((char *)this + 0x1c);
    int t12 = *(int *)((char *)this + 0x18);
    int t13 = *(int *)((char *)this + 0x14);
    int t14 = *(int *)((char *)this + 0x10);
    *(Graphics::SkinBuilder **)((char *)t1 + 0x4c) = (Graphics::SkinBuilder *)this;
    *(int *)((char *)t1 + 0x50) = t14;
    *(int *)((char *)t1 + 0x54) = t13;
    *(int *)((char *)t1 + 0x58) = t12;
    *(int *)((char *)t1 + 0x5c) = t11;
    *(int *)((char *)t1 + 0x60) = t10;
    *(int *)((char *)t1 + 0x64) = t9;
    *(int *)((char *)t1 + 0xa4) = t2;
    *(int *)((char *)t1 + 0xa8) = t5;
    *(unsigned char *)((char *)t1 + 0x40) = 1;
    *(float *)((char *)t1 + 0x44) = 0.0f;
    *(float *)((char *)t1 + 0x48) = 1e+19f;
    *(int *)((char *)t1 + 0xac) = -1;
    *(unsigned char *)((char *)t1 + 0xb0) = 0;
    int v1;
    if ((unsigned int)(*(int *)((char *)*(int *)*(int *)((char *)t14 + 0x20) + 0x4) & 0xfffffe00) == 0x84240200) {
        v1 = *(int *)((char *)*(int *)*(int *)((char *)t14 + 0x20) + 0x28);
    } else {
        v1 = 0;
    }
    *(int *)((char *)t1 + 0xb4) = v1;
    *(int *)((char *)t1 + 0xa0) = 1;
    int t15 = t1 + 28;
    *(int *)((char *)t1 + 0x74) = t8;
    *(int *)((char *)t1 + 0x78) = t7;
    *(int *)((char *)t1 + 0x7c) = t6;
    *(int *)((char *)t1 + 0x80) = t9;
    *(int *)((char *)t1 + 0xd4) = 0;
    int t16 = *(int *)((char *)this + 0x80);
    *(int *)((char *)t1 + 0x10) = *(int *)((char *)this + 0x7c);
    *(int *)((char *)t1 + 0x14) = t16;
    int t17 = *(int *)((char *)this + 0x88);
    *(int *)((char *)t1 + 0x18) = *(int *)((char *)this + 0x84);
    *(int *)((char *)t1 + 0x1c) = t17;
    int t18 = *(int *)((char *)this + 0x90);
    *(int *)((char *)t1 + 0x20) = *(int *)((char *)this + 0x8c);
    *(int *)((char *)t1 + 0x24) = t18;
    int t19 = *(int *)((char *)this + 0x98);
    *(int *)((char *)t1 + 0x28) = *(int *)((char *)this + 0x94);
    *(int *)((char *)t1 + 0x2c) = t19;
    int t20 = *(int *)((char *)this + 0xa0);
    *(int *)((char *)t1 + 0x30) = *(int *)((char *)this + 0x9c);
    *(int *)((char *)t1 + 0x34) = t20;
    int t21 = *(int *)((char *)this + 0xa8);
    *(int *)((char *)t1 + 0x38) = *(int *)((char *)this + 0xa4);
    *(int *)((char *)t1 + 0x3c) = t21;
    *(unsigned char *)((char *)t1 + 0x40) = 0;
    *(float *)((char *)t1 + 0x44) = t4;
    *(float *)((char *)t1 + 0x48) = t3;
    *(int *)((char *)t1 + 0xc0) = 0;
    *(int *)((char *)t1 + 0xa0) = *(int *)((char *)this + 0x70);
    *(int *)((char *)t1 + 0x80) = *(int *)((char *)this + 0x48);
    int *v2 = (int *)&this->vertexCount;
    int v3 = t15;
    int i = 1;
    while (i < *(int *)((char *)this + 0x70)) {
        *(int *)((char *)v3 + 0x74) = *(int *)((char *)v2 + 0x3c);
        *(int *)((char *)v3 + 0x78) = *(int *)((char *)v2 + 0x40);
        *(int *)((char *)v3 + 0x7c) = *(int *)((char *)v2 + 0x44);
        *(int *)((char *)v3 + 0x80) = *(int *)((char *)v2 + 0x48);
        v2 += 9;
        v3 += 28;
        i++;
    }
    return (Graphics::Geometry *)t1;
}
#endif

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

// 0x802777AC, size 0x30, line 989
int Graphics::SkinBuilder::GetCreateRenderableSize(int &align) const {
    align = 4;
    if (align < 16) align = 16;
    return ((effect->params[2].dataSize + 15) & ~15) + 240;
}

// 0x802777DC, size 0x4C, line 1001
Graphics::Renderable *Graphics::SkinBuilder::CreateRenderable(void *mem, int size, Graphics::Geometry *geometry, const Graphics::Effect::ParamData *paramData) const {
    Memory::StackAllocator stack(mem, size);
    return CreateRenderable(stack, geometry, paramData);
}

// 0x80277828, size 0x108, line 1008
Graphics::Renderable *Graphics::SkinBuilder::CreateRenderable(Memory::StackAllocator &a0, Graphics::Geometry *geom, const Graphics::Effect::ParamData *a2) const {
    unsigned char *t1 = a0.mark;
    a0.mark += 240;
    if (t1) {
        *(int *)((char *)t1 + 0x4) = 0x84228800;
        t1[8] = 0;
        t1[10] = t1[9] = 0;
        *(int *)t1 = (int)__vt__Q28Graphics12Renderable3D;
    }
    unsigned int t3 = (unsigned int)(a0.mark + 15) & 0xfffffff0;
    int t2 = this->effect->params[2].dataSize + 15;
    t2 = t2 & 0xfffffff0;
    a0.mark = (unsigned char *)(t3 + t2);
    if (a2 == 0) {
        memcpy((void *)t3, this->rendParamData, t2);
    } else {
        memcpy((void *)t3, a2, t2);
    }
    int *t4 = (int *)((char *)t1 + 0x10);
    ((Graphics::Renderable3D *)t1)->Create(geom, (Graphics::Effect::ParamData *)t3, 0);
    t1[44] = *(unsigned char *)((char *)this + 0xb4);
    if (*t4) {
        *(int *)*t4 = 0xfff8ffff & 0xfff8ffff & *(int *)*t4 | (t1[44] & 0x7) << 16;
    }
    return (Graphics::Renderable *)t1;
}

// 0x80277930, size 0x18, line 1039
void Graphics::SkinBuilder::DestroyRenderable(Graphics::Renderable *a0) const {
    a0->~Renderable();
}

#ifdef NON_MATCHING
// 0x80277948, size 0xAC8, line 1049. Compiles, but does not match the original code.
void Graphics::SkinGeometry::ComputeBounds(Math::Vector4 &worldSphere, Graphics::BroadBound &worldBound, const Math::Matrix43 &worldMatrix, Math::Vector4 *workArea, int a4) {
    Math::Vector objLower;
    Math::Vector objUpper;
    objUpper.data.z = -1e+38f;
    objUpper.data.y = -1e+38f;
    objUpper.data.x = -1e+38f;
    objLower.data.z = 1e+38f;
    objLower.data.y = 1e+38f;
    objLower.data.x = 1e+38f;
    Math::Vector worldLower;
    Math::Vector worldUpper;
    worldUpper.data.z = -1e+38f;
    worldUpper.data.y = -1e+38f;
    worldUpper.data.x = -1e+38f;
    worldLower.data.z = 1e+38f;
    worldLower.data.y = 1e+38f;
    worldLower.data.x = 1e+38f;
    Math::Vector4 *animBoundSphereData = ((Graphics::SkinBuilder *)this->builder)->animBoundSphereData;
    int animBoundDataCount = ((Graphics::SkinBuilder *)this->builder)->animBoundDataCount;
    unsigned char *animBoundBoneIndexData = ((Graphics::SkinBuilder *)this->builder)->animBoundBoneIndexData;
    Math::Vector4 *workWorld = &workArea[animBoundDataCount];
    Math::Vector worldScale;
    worldScale = worldMatrix.GetScale();
    float maxWorldScale = worldScale.data.y;
    float v9;
    if (worldScale.data.x > maxWorldScale) {
        v9 = worldScale.data.x;
    } else {
        v9 = maxWorldScale;
    }
    v9 = v9 > worldScale.data.z ? v9 : worldScale.data.z;
    if (!this->skinMat) {
        int i = 0;
        float v10;
        float v11;
        float v12;
        float v13;
        float v14;
        float v15;
        float v16;
        float v17;
        float v18;
        float v19;
        float v20;
        float v21;
        float v22;
        float v23;
        float v24;
        float v25;
        xVec3 tmp5;
        xVec3 tmp6;
        xVec3 tmp7;
        xVec3 tmp8;
        for (; i < animBoundDataCount; i++) {
            workArea[i] = *animBoundSphereData;
            PSMTXMultVec((void *)&worldMatrix, &workArea[i], &workWorld[i]);
            workWorld[i].data.w = v9 * animBoundSphereData->data.w;
            tmp8.z = workArea[i].data.w + workArea[i].data.w;
            tmp8.x = workArea[i].data.y + workArea[i].data.w;
            tmp8.y = workArea[i].data.z + workArea[i].data.w;
            if (objUpper.data.x > workArea[i].data.x + workArea[i].data.w) {
                v10 = objUpper.data.x;
            } else {
                v10 = workArea[i].data.x + workArea[i].data.w;
            }
            objUpper.data.x = v10;
            if (objUpper.data.y > tmp8.x) {
                v11 = objUpper.data.y;
            } else {
                v11 = tmp8.x;
            }
            objUpper.data.y = v11;
            if (objUpper.data.z > tmp8.y) {
                v12 = objUpper.data.z;
            } else {
                v12 = tmp8.y;
            }
            objUpper.data.z = v12;
            if (objUpper.data.w > tmp8.z) {
                v13 = objUpper.data.w;
            } else {
                v13 = tmp8.z;
            }
            objUpper.data.w = v13;
            tmp7.x = workArea[i].data.y - workArea[i].data.w;
            tmp7.y = workArea[i].data.z - workArea[i].data.w;
            tmp7.z = workArea[i].data.w - workArea[i].data.w;
            if (objLower.data.x < workArea[i].data.x - workArea[i].data.w) {
                v14 = objLower.data.x;
            } else {
                v14 = workArea[i].data.x - workArea[i].data.w;
            }
            objLower.data.x = v14;
            if (objLower.data.y < tmp7.x) {
                v15 = objLower.data.y;
            } else {
                v15 = tmp7.x;
            }
            objLower.data.y = v15;
            if (objLower.data.z < tmp7.y) {
                v16 = objLower.data.z;
            } else {
                v16 = tmp7.y;
            }
            objLower.data.z = v16;
            if (objLower.data.w < tmp7.z) {
                v17 = objLower.data.w;
            } else {
                v17 = tmp7.z;
            }
            objLower.data.w = v17;
            tmp6.x = workWorld[i].data.y + workWorld[i].data.w;
            tmp6.y = workWorld[i].data.z + workWorld[i].data.w;
            tmp6.z = workWorld[i].data.w + workWorld[i].data.w;
            if (worldUpper.data.x > workWorld[i].data.x + workWorld[i].data.w) {
                v18 = worldUpper.data.x;
            } else {
                v18 = workWorld[i].data.x + workWorld[i].data.w;
            }
            worldUpper.data.x = v18;
            if (worldUpper.data.y > tmp6.x) {
                v19 = worldUpper.data.y;
            } else {
                v19 = tmp6.x;
            }
            worldUpper.data.y = v19;
            if (worldUpper.data.z > tmp6.y) {
                v20 = worldUpper.data.z;
            } else {
                v20 = tmp6.y;
            }
            worldUpper.data.z = v20;
            if (worldUpper.data.w > tmp6.z) {
                v21 = worldUpper.data.w;
            } else {
                v21 = tmp6.z;
            }
            worldUpper.data.w = v21;
            tmp5.x = workWorld[i].data.y - workWorld[i].data.w;
            tmp5.y = workWorld[i].data.z - workWorld[i].data.w;
            tmp5.z = workWorld[i].data.w - workWorld[i].data.w;
            if (worldLower.data.x < workWorld[i].data.x - workWorld[i].data.w) {
                v22 = worldLower.data.x;
            } else {
                v22 = workWorld[i].data.x - workWorld[i].data.w;
            }
            worldLower.data.x = v22;
            if (worldLower.data.y < tmp5.x) {
                v23 = worldLower.data.y;
            } else {
                v23 = tmp5.x;
            }
            worldLower.data.y = v23;
            if (worldLower.data.z < tmp5.y) {
                v24 = worldLower.data.z;
            } else {
                v24 = tmp5.y;
            }
            worldLower.data.z = v24;
            if (worldLower.data.w < tmp5.z) {
                v25 = worldLower.data.w;
            } else {
                v25 = tmp5.z;
            }
            worldLower.data.w = v25;
            animBoundSphereData = (Math::Vector4 *)((char *)animBoundSphereData + 0x10);
        }
    } else {
        int i_2 = 0;
        unsigned char boneIndex;
        Math::Vector scale_;
        float maxScale;
        float scaledRadius;
        float v26;
        float v27;
        float v28;
        float v29;
        float v30;
        float v31;
        float v32;
        float v33;
        float v34;
        float v35;
        float v36;
        float v37;
        float v38;
        float v39;
        float v40;
        float v41;
        float v42;
        float v43;
        xVec3 tmp1;
        xVec3 tmp2;
        xVec3 tmp3;
        xVec3 tmp4;
        for (; i_2 < animBoundDataCount; i_2++, animBoundBoneIndexData++) {
            boneIndex = *animBoundBoneIndexData;
            scale_ = this->skinMat[boneIndex].GetScale();
            maxScale = scale_.data.y;
            if (scale_.data.x > maxScale) {
                v26 = scale_.data.x;
            } else {
                v26 = maxScale;
            }
            if (v26 > scale_.data.z) {
                v27 = v26;
            } else {
                v27 = scale_.data.z;
            }
            if (1e-05f > v27) {
                v27 = 1e-05f;
            }
            scaledRadius = v27 * animBoundSphereData->data.w;
            PSMTXMultVec(&this->skinMat[boneIndex], animBoundSphereData, &workArea[i_2]);
            PSMTXMultVec((void *)&worldMatrix, &workArea[i_2], &workWorld[i_2]);
            workArea[i_2].data.w = scaledRadius;
            workWorld[i_2].data.w = scaledRadius * v9;
            tmp4.z = workArea[i_2].data.w + workArea[i_2].data.w;
            tmp4.x = workArea[i_2].data.y + workArea[i_2].data.w;
            tmp4.y = workArea[i_2].data.z + workArea[i_2].data.w;
            if (objUpper.data.x > workArea[i_2].data.x + workArea[i_2].data.w) {
                v28 = objUpper.data.x;
            } else {
                v28 = workArea[i_2].data.x + workArea[i_2].data.w;
            }
            objUpper.data.x = v28;
            if (objUpper.data.y > tmp4.x) {
                v29 = objUpper.data.y;
            } else {
                v29 = tmp4.x;
            }
            objUpper.data.y = v29;
            if (objUpper.data.z > tmp4.y) {
                v30 = objUpper.data.z;
            } else {
                v30 = tmp4.y;
            }
            objUpper.data.z = v30;
            if (objUpper.data.w > tmp4.z) {
                v31 = objUpper.data.w;
            } else {
                v31 = tmp4.z;
            }
            objUpper.data.w = v31;
            tmp3.x = workArea[i_2].data.y - workArea[i_2].data.w;
            tmp3.y = workArea[i_2].data.z - workArea[i_2].data.w;
            tmp3.z = workArea[i_2].data.w - workArea[i_2].data.w;
            if (objLower.data.x < workArea[i_2].data.x - workArea[i_2].data.w) {
                v32 = objLower.data.x;
            } else {
                v32 = workArea[i_2].data.x - workArea[i_2].data.w;
            }
            objLower.data.x = v32;
            if (objLower.data.y < tmp3.x) {
                v33 = objLower.data.y;
            } else {
                v33 = tmp3.x;
            }
            objLower.data.y = v33;
            if (objLower.data.z < tmp3.y) {
                v34 = objLower.data.z;
            } else {
                v34 = tmp3.y;
            }
            objLower.data.z = v34;
            if (objLower.data.w < tmp3.z) {
                v35 = objLower.data.w;
            } else {
                v35 = tmp3.z;
            }
            objLower.data.w = v35;
            tmp2.x = workWorld[i_2].data.y + workWorld[i_2].data.w;
            tmp2.y = workWorld[i_2].data.z + workWorld[i_2].data.w;
            tmp2.z = workWorld[i_2].data.w + workWorld[i_2].data.w;
            if (worldUpper.data.x > workWorld[i_2].data.x + workWorld[i_2].data.w) {
                v36 = worldUpper.data.x;
            } else {
                v36 = workWorld[i_2].data.x + workWorld[i_2].data.w;
            }
            worldUpper.data.x = v36;
            if (worldUpper.data.y > tmp2.x) {
                v37 = worldUpper.data.y;
            } else {
                v37 = tmp2.x;
            }
            worldUpper.data.y = v37;
            if (worldUpper.data.z > tmp2.y) {
                v38 = worldUpper.data.z;
            } else {
                v38 = tmp2.y;
            }
            worldUpper.data.z = v38;
            if (worldUpper.data.w > tmp2.z) {
                v39 = worldUpper.data.w;
            } else {
                v39 = tmp2.z;
            }
            worldUpper.data.w = v39;
            tmp1.x = workWorld[i_2].data.y - workWorld[i_2].data.w;
            tmp1.y = workWorld[i_2].data.z - workWorld[i_2].data.w;
            tmp1.z = workWorld[i_2].data.w - workWorld[i_2].data.w;
            if (worldLower.data.x < workWorld[i_2].data.x - workWorld[i_2].data.w) {
                v40 = worldLower.data.x;
            } else {
                v40 = workWorld[i_2].data.x - workWorld[i_2].data.w;
            }
            worldLower.data.x = v40;
            if (worldLower.data.y < tmp1.x) {
                v41 = worldLower.data.y;
            } else {
                v41 = tmp1.x;
            }
            worldLower.data.y = v41;
            if (worldLower.data.z < tmp1.y) {
                v42 = worldLower.data.z;
            } else {
                v42 = tmp1.y;
            }
            worldLower.data.z = v42;
            if (worldLower.data.w < tmp1.z) {
                v43 = worldLower.data.w;
            } else {
                v43 = tmp1.z;
            }
            worldLower.data.w = v43;
            animBoundSphereData = (Math::Vector4 *)((char *)animBoundSphereData + 0x10);
        }
    }
    Math::Vector worldCenter;
    Math::Vector objCenter;
    objCenter.data.x = objLower.data.x * 0.5f + objUpper.data.x * 0.5f;
    objCenter.data.y = objLower.data.y * 0.5f + objUpper.data.y * 0.5f;
    objCenter.data.z = objLower.data.z * 0.5f + objUpper.data.z * 0.5f;
    objCenter.data.w = objLower.data.w * 0.5f + objUpper.data.w * 0.5f;
    maxWorldScale = worldLower.data.w * 0.5f + worldUpper.data.w * 0.5f;
    worldCenter.data.x = worldLower.data.x * 0.5f + worldUpper.data.x * 0.5f;
    worldCenter.data.y = worldLower.data.y * 0.5f + worldUpper.data.y * 0.5f;
    worldCenter.data.z = worldLower.data.z * 0.5f + worldUpper.data.z * 0.5f;
    worldCenter.data.w = maxWorldScale;
    float objRad = 0.0f;
    float worldRad = objRad;
    int i_3 = 0;
    float tmpWorldRad;
    float tmpObjRad;
    for (; i_3 < animBoundDataCount; i_3++) {
        tmpObjRad = (((float)(objLower.data.z * 0.5f + objUpper.data.z * 0.5f) - workArea->data.z) * ((float)(objLower.data.z * 0.5f + objUpper.data.z * 0.5f) - workArea->data.z) + (((float)(objLower.data.x * 0.5f + objUpper.data.x * 0.5f) - workArea->data.x) * ((float)(objLower.data.x * 0.5f + objUpper.data.x * 0.5f) - workArea->data.x) + ((float)(objLower.data.y * 0.5f + objUpper.data.y * 0.5f) - workArea->data.y) * ((float)(objLower.data.y * 0.5f + objUpper.data.y * 0.5f) - workArea->data.y))) * xrsqrt(((float)(objLower.data.z * 0.5f + objUpper.data.z * 0.5f) - workArea->data.z) * ((float)(objLower.data.z * 0.5f + objUpper.data.z * 0.5f) - workArea->data.z) + (((float)(objLower.data.x * 0.5f + objUpper.data.x * 0.5f) - workArea->data.x) * ((float)(objLower.data.x * 0.5f + objUpper.data.x * 0.5f) - workArea->data.x) + ((float)(objLower.data.y * 0.5f + objUpper.data.y * 0.5f) - workArea->data.y) * ((float)(objLower.data.y * 0.5f + objUpper.data.y * 0.5f) - workArea->data.y))) + workArea->data.w;
        tmpWorldRad = (((float)(worldLower.data.z * 0.5f + worldUpper.data.z * 0.5f) - workWorld->data.z) * ((float)(worldLower.data.z * 0.5f + worldUpper.data.z * 0.5f) - workWorld->data.z) + (((float)(worldLower.data.x * 0.5f + worldUpper.data.x * 0.5f) - workWorld->data.x) * ((float)(worldLower.data.x * 0.5f + worldUpper.data.x * 0.5f) - workWorld->data.x) + ((float)(worldLower.data.y * 0.5f + worldUpper.data.y * 0.5f) - workWorld->data.y) * ((float)(worldLower.data.y * 0.5f + worldUpper.data.y * 0.5f) - workWorld->data.y))) * xrsqrt(((float)(worldLower.data.z * 0.5f + worldUpper.data.z * 0.5f) - workWorld->data.z) * ((float)(worldLower.data.z * 0.5f + worldUpper.data.z * 0.5f) - workWorld->data.z) + (((float)(worldLower.data.x * 0.5f + worldUpper.data.x * 0.5f) - workWorld->data.x) * ((float)(worldLower.data.x * 0.5f + worldUpper.data.x * 0.5f) - workWorld->data.x) + ((float)(worldLower.data.y * 0.5f + worldUpper.data.y * 0.5f) - workWorld->data.y) * ((float)(worldLower.data.y * 0.5f + worldUpper.data.y * 0.5f) - workWorld->data.y))) + workWorld->data.w;
        objRad = objRad > tmpObjRad ? objRad : tmpObjRad;
        worldRad = worldRad > tmpWorldRad ? worldRad : tmpWorldRad;
        workArea = (Math::Vector4 *)((char *)workArea + 0x10);
        workWorld = (Math::Vector4 *)((char *)workWorld + 0x10);
    }
    *(int *)((char *)this + 0x3c) = *(int *)((char *)&objCenter + 0xc);
    *(int *)((char *)this + 0x34) = *(int *)((char *)&objCenter + 0x4);
    *(int *)((char *)this + 0x38) = *(int *)((char *)&objCenter + 0x8);
    *(int *)((char *)this + 0x30) = *((int *)&objCenter);
    this->boundSphere.data.w = objRad;
    this->bbound.lower = objLower;
    this->bbound.upper = objUpper;
    *(int *)((char *)&worldSphere + 0xc) = *(int *)((char *)&worldCenter + 0xc);
    *(int *)&worldSphere = *((int *)&worldCenter);
    *(int *)((char *)&worldSphere + 0x4) = *(int *)((char *)&worldCenter + 0x4);
    *(int *)((char *)&worldSphere + 0x8) = *(int *)((char *)&worldCenter + 0x8);
    worldSphere.data.w = worldRad;
    worldBound.lower = worldLower;
    worldBound.upper = worldUpper;
}
#endif

#ifdef NON_MATCHING
// 0x80278410, size 0x9C, line 1141. Compiles, but does not match the original code.
void Graphics::SkinGeometry::RenderAttach() {
    this->hackBuilt = false;
    Graphics::Builder *t1 = this->builder;
    int i = 0;
    void *v1;
    Graphics::SkinGeometry *v2;
    for (v1 = (void *)((char *)t1 + 0x28), v2 = this; i < ((Graphics::SkinBuilder *)t1)->indexLodCount; i++) {
        v2->indexLods[0].indexBuffer.handle.displayList = (unsigned char *)((Graphics::SkinBuilder *)v1)->type;
        v2->indexLods[0].indexBuffer.handle.headerAndSize = *(int *)((char *)(Graphics::SkinBuilder *)v1 + 0x8);
        v2->indexLods[0].indexBuffer.firstIndex = (int)((Graphics::SkinBuilder *)v1)->rendParamData;
        v1 = (void *)((char *)v1 + 0x24);
        v2 = (Graphics::SkinGeometry *)&v2->bbound.lower.data.w;
    }
    int i_2 = 0;
    int v3;
    Graphics::VertexBuffer *v4;
    for (v3 = 0; i_2 < ((Graphics::SkinBuilder *)t1)->staticVertexBufferCount; i_2++) {
        this->vertexBuffers[(&((Graphics::SkinBuilder *)t1)->bufferMap[i_2])[4]].handle = (unsigned int *)*(int *)((char *)((Graphics::SkinBuilder *)t1)->staticVertexBuffers + v3 + 0x4);
        v4->offset = *(int *)((char *)((Graphics::SkinBuilder *)t1)->staticVertexBuffers + v3 + 0x8);
        v3 += 16;
        v4 = &this->vertexBuffers[(&((Graphics::SkinBuilder *)t1)->bufferMap[i_2])[4]];
    }
}
#endif

// 0x802784AC, size 0x4, line 1159
void Graphics::SkinGeometry::RenderDetach() {
}

// 0x802784B0, size 0x4, line 1164
void Graphics::SkinBuilder::AsyncBuild(Graphics::Renderable *a0, Graphics::Geometry *a1) const {
}
