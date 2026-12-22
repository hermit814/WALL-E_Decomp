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

#ifdef NON_MATCHING
// 0x8027726C, size 0x178, line 795. Compiles, but does not match the original code.
void Graphics::SkinBuilder::Build(Graphics::Geometry *a0) const {
    int t1 = Graphics::g_renderBuildBuffer.current.vertexSize;
    int t2 = (((a0->vertexCount + 3) & 0xfffffffc) * s_dynConfigSizeTable[this->dynConfig] + 31) & 0xffffffe0;
    unsigned char *v1;
    if (t1 + t2 + 32 >= Graphics::g_renderBuildBuffer.vertexMaxSize) {
        v1 = 0;
    } else {
        int n3 = t2 + Graphics::g_renderBuildBuffer.current.vertexSize + 32;
        unsigned char *n2 = &Graphics::g_renderBuildBuffer.current.vertexMem[t1];
        *(unsigned char **)((char *)a0 + 0xb8) = n2;
        int t3 = Graphics::g_renderBuildBuffer.current.vertexSize;
        *(int *)((char *)a0 + 0xbc) = t3;
        unsigned char *t4 = Graphics::g_renderBuildBuffer.current.vertexMem;
        Graphics::g_renderBuildBuffer.current.vertexSize = n3;
        v1 = &t4[t3];
    }
    int t5 = *(int *)((char *)a0 + 0xd4);
    *(unsigned char **)((char *)a0 + 0xc0) = v1;
    if (t5) {
        signed char t6 = this->dynConfig;
        if (t6 >= 2 && t6 <= 3) {
            ((SkinPosNormTan *)v1)->Transform((Graphics::SkinOutputPosNormTan *)this->posInput, (const void *)t5, 0, (const Math::Matrix33 *)this->sections, (const Graphics::SkinSection *)this->sectionCount, t2);
            return;
        } else {
            if (t6) {
                if (t6 != 1) {
                    return;
                } else {
                    ((SkinPosNorm *)*(int *)((char *)a0 + 0xc0))->Transform((Graphics::SkinOutputPosNorm *)this->posInput, (const void *)t5, 0, (const Math::Matrix33 *)this->sections, (const Graphics::SkinSection *)this->sectionCount, t2);
                    return;
                }
            } else {
                SkinPos::Transform((Graphics::SkinOutputPosition *)*(int *)((char *)a0 + 0xc0), this->posInput, (const Math::Matrix43 *)t5, 0, this->sections, this->sectionCount);
                return;
            }
        }
    } else {
        signed char t7 = this->dynConfig;
        if (t7 >= 2 && t7 <= 3) {
            ((SkinIdentityPosNormTan *)v1)->Transform((Graphics::SkinOutputPosNormTan *)this->posInput, this->sections, (const Graphics::SkinSection *)this->sectionCount, (int)&Graphics::g_renderBuildBuffer);
            return;
        } else {
            if (t7) {
                if (t7 != 1) {
                    return;
                } else {
                    ((SkinIdentityPosNorm *)*(int *)((char *)a0 + 0xc0))->Transform((Graphics::SkinOutputPosNorm *)this->posInput, this->sections, (const Graphics::SkinSection *)this->sectionCount, (int)&Graphics::g_renderBuildBuffer);
                    return;
                }
            } else {
                ((SkinIdentityPos *)*(int *)((char *)a0 + 0xc0))->Transform((Graphics::SkinOutputPosition *)this->posInput, this->sections, (const Graphics::SkinSection *)this->sectionCount, (int)&Graphics::g_renderBuildBuffer);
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
// TODO: Graphics::Geometry * Graphics::SkinBuilder::CreateGeometry(void *, int) const
//   locals: Memory::StackAllocator allocator

#ifdef NON_MATCHING
// 0x802774A8, size 0x218, line 931. Compiles, but does not match the original code.
Graphics::Geometry *Graphics::SkinBuilder::CreateGeometry(Memory::StackAllocator &a0) const {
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

#ifdef NON_MATCHING
// 0x80277828, size 0x108, line 1008. Compiles, but does not match the original code.
Graphics::Renderable *Graphics::SkinBuilder::CreateRenderable(Memory::StackAllocator &a0, Graphics::Geometry *a1, const Graphics::Effect::ParamData *a2) const {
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
    *(unsigned char *)((char *)t1 + 0x2c) = *(unsigned char *)((char *)this + 0xb4);
    if (*(int *)((char *)t1 + 0x10)) {
        *(int *)*(int *)((char *)t1 + 0x10) = ((*(int *)*(int *)((char *)t1 + 0x10) & 0xfff8ffff) & 0xfff8ffff) | ((*(unsigned char *)((char *)t1 + 0x2c) & 0x7) << 16);
    }
    return (Graphics::Renderable *)t1;
}
#endif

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
