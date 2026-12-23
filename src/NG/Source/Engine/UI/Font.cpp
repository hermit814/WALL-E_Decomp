#ifdef NON_MATCHING
// 0x802B8C80, size 0xA8, line 33. Compiles, but does not match the original code.
unsigned int ColorFto32BitColor(const Basic::ColorF &color) {
    return ((unsigned int)(255.0f * color.a) | ((unsigned int)(255.0f * color.b) << 8)) | (((unsigned int)(255.0f * color.r) << 24) | ((unsigned int)(255.0f * color.g) << 16));
}
#endif

// 0x802B6C5C, size 0x50, line 62
World::EntityStub *UI::FontAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)67, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x802B6CAC, size 0x2D4, line 69
void UI::FontAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *stub) {
    if (stub) {
        Memory::FreeGlobalHeap(stub, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802B6F80, size 0xE0, line 76
World::Entity *UI::FontAssetSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(44, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)67, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = handle;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q22UI19FontAssetBlobEntity;
        *(int *)t1 = 0x41380000;
    }
    *(int *)((char *)t1 + 0x18) = *(unsigned short *)((char *)baseAsset + 0x2);
    *(int *)((char *)t1 + 0x20) = *(unsigned short *)baseAsset;
    *(void **)((char *)t1 + 0x1c) = (void *)((char *)baseAsset + 0x10);
    *(const World::Asset **)((char *)t1 + 0x10) = &baseAsset[((CollisionMeshBlobAsset *)baseAsset)->numTris];
    *(int *)((char *)t1 + 0x14) = (int)((char *)*(const World::Asset **)((char *)t1 + 0x10) + *(unsigned short *)((char *)baseAsset + 0x2) * 12);
    *(float *)((char *)t1 + 0x24) = (float)*(unsigned short *)((char *)baseAsset + 0x8);
    *(float *)((char *)t1 + 0x28) = (float)*(unsigned short *)((char *)baseAsset + 0xa);
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x802B7060, size 0x2E8, line 100. Compiles, but does not match the original code.
void UI::FontAssetBlobEntity::Deactivate() {
    this->~FontAssetBlobEntity();
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}
#endif

// 0x802B766C, size 0x50, line 126
World::EntityStub *UI::FontSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)67, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x802B76BC, size 0x2D4, line 133
void UI::FontSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *stub) {
    if (stub) {
        Memory::FreeGlobalHeap(stub, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802B7990, size 0x144, line 140
World::Entity *UI::FontSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int a3) {
    World::EntityHandleBase *t3;
    World::Entity *t7;
    World::Entity *t4;
    World::EntityHandleBase *t6;
    void *t1;
    Overseer::ScadMgr *t2;
    Overseer::Goodie *t5;
    Overseer::Goodie *t8;
    t1 = Memory::AllocGlobalHeap(36, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)67, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = handle;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)t1 = 0x49000000;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q22UI11TextureFont;
    }
    t2 = Overseer::GetScadManager();
    World::EntityHandleBase *t9 = (World::EntityHandleBase *)t2;
    handle = t9;
    t3 = t2->FindEntity(*(unsigned long long *)baseAsset);
    *(World::EntityHandleBase **)((char *)t1 + 0x10) = t3;
    if (!t3->rc.count) {
        t4 = t3->entity;
        t5 = t3->goodie;
        t3->entity = t5->ActivateEntity(t3, (World::EntityStub *)t4);
        t3->goodie->DestroyStub(t3, (World::EntityStub *)t4);
    }
    t3->rc.count++;
    t6 = ((Overseer::ScadMgr *)handle)->FindEntity(*(unsigned long long *)((char *)baseAsset + 0x8));
    *(World::EntityHandleBase **)((char *)t1 + 0x14) = t6;
    if (!t6->rc.count) {
        t7 = t6->entity;
        t8 = t6->goodie;
        t6->entity = t8->ActivateEntity(t6, (World::EntityStub *)t7);
        t6->goodie->DestroyStub(t6, (World::EntityStub *)t7);
    }
    t6->rc.count++;
    ((xVec3 *)((char *)t1 + 0x18))->assign(0.0f);
    return (World::Entity *)t1;
}

// 0x802BE29C, size 0x30C, line 291
// @unnamed@WAD02_cpp@::FontModule::~FontModule(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802BE298, size 0x4, line 295
namespace {
void FontModule::Startup(int a0) {
}
}

// 0x802BE208, size 0x90, line 299
namespace {
static inline void Shutdown_inl1(unk::EntityHandle *t5) {
    World::Entity *t3 = t5->entity;
    Overseer::Goodie *t4 = t5->goodie;
    t5->entity = (World::Entity *)t4->CreateStub(t5, t3);
    t5->goodie->DeactivateEntity(t5, t3);
}
void FontModule::Shutdown(int a0) {
    unk::EntityHandle *t1 = this->immediatePrototypeHandle;
    if (t1) {
        const ReferenceCounter t6 = t1->rc;
        if (t6.count > 0) {
            int t2 = t1->rc.count;
            t1->rc.count--;
            if (!t1->rc.count) {
                Shutdown_inl1(t1);
            }
        }
        this->immediatePrototypeHandle = 0;
    }
}
}

// 0x802BE204, size 0x4, line 315
namespace {
void FontModule::FirstUpdate(int a0) {
}
}

// 0x802BE200, size 0x4, line 319
namespace {
void FontModule::StepBegin(int a0) {
}
}

// 0x802BE1FC, size 0x4, line 322
namespace {
void FontModule::StepEnd(int a0) {
}
}

// 0x802BE1F8, size 0x4, line 325
namespace {
void FontModule::FinalStepEnd(int a0) {
}
}

// 0x802B8BD8, size 0xA8, line 331
namespace {
unk::EntityHandle *FontModule::GetImmediatePrototypeHandle() {
    World::Entity *t3;
    World::EntityHandleBase *t2;
    Overseer::ScadMgr *t1;
    Overseer::Goodie *t4;
    if (!this->immediatePrototypeHandle) {
        t1 = Overseer::GetScadManager();
        t2 = t1->FindEntity(0x2300009918ULL);
        this->immediatePrototypeHandle = (unk::EntityHandle *)t2;
        if (t2->rc.count <= 0) {
            if (!t2->rc.count) {
                t3 = t2->entity;
                t4 = t2->goodie;
                t2->entity = t4->ActivateEntity(t2, (World::EntityStub *)t3);
                t2->goodie->DestroyStub(t2, (World::EntityStub *)t3);
            }
            t2->rc.count++;
        }
    }
    return this->immediatePrototypeHandle;
}
}

// 0x802B7AD4, size 0x378, line 491
// TODO: unsigned int @unnamed@WAD02_cpp@::BuildTextureFontVertices(Math::Vector4 *, const UI::Font::Batch *, float, const UI::Glyph *, const UI::GlyphUV *, const unsigned short *, unsigned int, int)
//   locals: unsigned int visibleCharacters; int lineIndex; char *string; float x; float base; float slant; float height; G
//           FxTextLineBuffer::Line *line; float bottomIntersection; float topIntersection; float rightIntersection; float 
//           leftIntersection; float top; float bottom; float rightLower; float rightUpper; float leftLower; float leftUppe
//           r; float width; UI::GlyphUV *uv; unk::Glyph *glyph; unsigned int glyphIndex

// 0x802B7E74, size 0x320, line 871
// UI::Font::~Font(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B8194, size 0xB0, line 1016
void UI::TextureFont::Deactivate() {
    World::Entity *t2;
    unk::EntityHandle *t1;
    Overseer::Goodie *t3;
    t1 = this->textureHandle;
    if (t1) {
        t1->rc.count--;
        if (!t1->rc.count) {
            t2 = t1->entity;
            t3 = t1->goodie;
            t1->entity = (World::Entity *)t3->CreateStub(t1, t2);
            t1->goodie->DeactivateEntity(t1, t2);
        }
        this->textureHandle = 0;
    }
    void (UI::TextureFont::*fn1)() = &UI::TextureFont::Destroy;
    (this->*fn1)();
}

#ifdef NON_MATCHING
// 0x802B8244, size 0x2E8, line 1030. Compiles, but does not match the original code.
void UI::TextureFont::Destroy() {
    this->~TextureFont();
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}
#endif

#ifdef NON_MATCHING
// 0x802B852C, size 0x3B0, line 1035. Compiles, but does not match the original code.
UI::TextureFont::~TextureFont() {
    unk::EntityHandle *t1 = this->assetHandle;
    if (t1) {
        int t2 = t1->rc.count;
        t1->rc.count--;
        if (!t1->rc.count) {
            World::Entity *t3 = t1->entity;
            Overseer::Goodie *t4 = t1->goodie;
            t1->entity = (World::Entity *)t4->CreateStub(t1, t3);
            t1->goodie->DeactivateEntity(t1, t3);
        }
    }
    unk::EntityHandle *t5 = this->textureHandle;
    if (t5) {
        int t6 = t5->rc.count;
        t5->rc.count--;
        if (!t5->rc.count) {
            World::Entity *t7 = t5->entity;
            Overseer::Goodie *t8 = t5->goodie;
            t5->entity = (World::Entity *)t8->CreateStub(t5, t7);
            t5->goodie->DeactivateEntity(t5, t7);
        }
    }
    if (!this || !this) {
    }
}
#endif

// 0x802B88DC, size 0x2FC, line 1233
// TODO: void UI::TextureFont::Draw(Graphics::Scene *, const UI::Font::Batch &)
//   locals: unk::EntityHandle *immediatePrototypeHandle; World::ImmediatePrototypeEntity *immediatePrototype; UI::FontAsse
//           tBlobEntity *asset; unsigned int color; unsigned short paramHandle; Graphics::Sampler samplerData; World::Imme
//           diateGeometryEntity *immediateGeometry; Graphics::Effect::ParamData *rendParamData; Graphics::Effect *effect; 
//           int verticesSize; Math::Vector4 *vertices; unsigned int visibleCharacters; Graphics::Material *overrideMateria
//           l; Graphics::Renderable3DTransform *xform; World::ImmediateContext<Sext::ImmediateVertex> context; Graphics::R
//           enderable3D *renderable; int i

// 0x802B8E1C, size 0x2E8, line 1392
// TODO: Graphics::Material * UI::TextureFont::MakeBrightMaterial(const Graphics::Material *, unsigned char)
//   locals: unsigned int paramDataMemorySize; Memory::StackAllocator allocator; StateDelta *blendFactor; int i
