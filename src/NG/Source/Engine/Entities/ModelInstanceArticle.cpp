// 0x8024059C, size 0x1C, line 50
void World::ModelInstanceArticleSchema::Fix(World::Asset *a0, long a1, int a2) {
    *(int *)((char *)a0 + 0x18) = *(int *)((char *)a0 + 0x18) + a1;
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) + a1;
}

// 0x802405B8, size 0x8, line 55
int World::ModelInstanceArticleSchema::GetArticleSize(int &a0, const World::Asset *a1) {
    return 0;
}

// 0x802405C0, size 0x4, line 60
void World::ModelInstanceArticleSchema::CreateArticle(Overseer::Goodie *a0, const World::Asset *a1, void *a2, int a3) {
}

// 0x802405C4, size 0x55C, line 66
// TODO: void World::ModelInstanceArticle::GetRenderCustomizerInfo(World::ModelInstanceArticle::CreateInfo &, const Graphics::ModelPrototype &, Overseer::Goodie *, const World::ModelInstanceAsset &)
//   locals: unk::EntityHandle *customizerHandle; unsigned int customizerIndex; int paramCount; World::ModelInstanceParamDa
//           ta *paramData; int paramIndex

// 0x80240B20, size 0x4E8, line 109
// TODO: void World::ModelInstanceArticle::CreateRenderCustomizers(Memory::StackAllocator &, const World::ModelInstanceArticle::CreateInfo &, const Graphics::ModelPrototype &, Overseer::Goodie *, const World::ModelInstanceAsset &)
//   locals: unk::EntityHandle *customizer; World::RenderCustomizerBaseEntity *customizerEntity; unsigned int customizerInd
//           ex; int paramCount; World::ModelInstanceParamData *paramData; int pidx

// 0x80241008, size 0xAC8, line 159
// TODO: void World::ModelInstanceArticle::GetCreateInfo(World::ModelInstanceArticle::CreateInfo &, Overseer::Goodie *, const World::ModelInstanceAsset &, World::EntityHandle<World::ModelPrototypeEntity> *, World::EntityHandle<World::LightKitEntity> *)
//   locals: unsigned long long *curInstParam; int i; unsigned int i; unsigned int dwordSize; World::ModelInstanceParamData
//            *result

// 0x80241D48, size 0x7A0, line 256
// TODO: void World::ModelInstanceArticle::Create(void *, const World::ModelInstanceArticle::CreateInfo &, Overseer::Goodie *, const World::ModelInstanceAsset &, bool)
//   locals: Graphics::ModelPrototype *proto; int rendCount; Memory::StackAllocator allocator; void *modelCreateBuffer; voi
//           d *allParamCargoBuffer; void *allParamDataBuffer; Memory::StackAllocator paramDataAllocator; World::ModelProto
//           typeAsset *protoAsset; unsigned long long *curInstParam; int allRendCount; int endi; int i; Graphics::Effect::
//           ParamData *paramData; void *paramDataBuffer; int paramDataSize; Graphics::Effect *effect; Graphics::Renderable
//           3D *rend; unsigned int i; unsigned int dwordSize; unsigned int wordSize; int paramCount; World::ModelInstanceP
//           aramData *result; Graphics::SamplerContext context; Graphics::Texture *texture; SamplerParamData *samp; unk::E
//           ntityHandle *textureHandle; int pidx; Graphics::Sampler *sampler; unsigned short phandle; float *srcData; Math
//           ::Vector4 shadowColor; unsigned int finalShadowColor; float shadowAlpha; Graphics::Space::RenderAttrib viewAtt
//           rib; Graphics::Material *mat; Graphics::Geometry *geom

// 0x80242C48, size 0x18, line 503
void World::ModelInstanceArticle::Destroy() {
    if (!this->protoEnt) {
        return;
    }
    this->model.Destroy();
}

// 0x80242C60, size 0x108, line 510
// TODO: void World::ModelInstanceArticle::DestroyTemporary()

// 0x80242D68, size 0x54, line 525
void World::ModelInstanceArticle::DetachCallback(Graphics::Node *a0) {
    ((Graphics::Scene *)this->simpleShadowCastOn.rend)->RemoveRenderable((Graphics::Renderable *)this);
    if (this) {
        this->~ModelInstanceArticle();
    }
}

#ifdef NON_MATCHING
// 0x80242DBC, size 0xC0, line 545. Compiles, but does not match the original code.
void World::ModelInstanceArticle::Detach() {
    int v5;
    unsigned short t1;
    unsigned short t3;
    int v2;
    int v4;
    int v1;
    Graphics::Builder **t4;
    Graphics::Builder **v3;
    int t2;
    if (this->protoEnt) {
        t1 = this->model.renderableCount;
        v1 = 0;
        v2 = 0;
        while (v2 != t1) {
            t2 = *(int *)((char *)this->model.renderables + v1);
            *(unsigned char *)((char *)t2 + 0x8) = 0;
            *(unsigned char *)((char *)t2 + 0x9) = 0;
            ((void (*)())*(int *)((char *)*(int *)t2 + 0x10))();
            v1 += 4;
            v2++;
        }
        t3 = this->model.modelProto->geomCount;
        t4 = this->model.modelProto->builders;
        v3 = t4;
        v4 = 0;
        v5 = 0;
        while (v4 < t3) {
            (*v3)->DetachGeometry((Graphics::Geometry *)*(int *)((char *)this->model.geoms + v5));
            v3++;
            v4++;
            v5 += 4;
        }
    }
}
#endif

// 0x80242E84, size 0x318, line 553
// TODO: void World::ModelInstanceArticle::Deactivate()
//   locals: int i

// 0x8024319C, size 0x88, line 569
void World::ModelInstanceArticle::ApplyRenderCustomizers(unsigned int applyMask) {
    RenderCustomizerInfo *t1 = this->renderCustomizers;
    int i = 0;
    while (i < this->renderCustomizerCount) {
        if (applyMask & t1[i].renderCustomizerEntity->typeID) {
            t1[i].renderCustomizerEntity->Apply(t1[i].instanceData);
        }
        i++;
    }
}

#ifdef NON_MATCHING
// 0x80243224, size 0xA8, line 583. Compiles, but does not match the original code.
void World::ModelInstanceArticle::ApplyRenderCustomizers(unsigned int applyMask, World::UVMovementInstanceData *instanceData) {
    RenderCustomizerInfo *t1;
    RenderCustomizerInfo *v2;
    int i;
    World::UVMovementInstanceData *v1;
    void *v3;
    World::RenderCustomizerData *t2;
    t1 = this->renderCustomizers;
    v1 = instanceData;
    i = 0;
    v2 = t1;
    while (i < this->renderCustomizerCount) {
        if (applyMask & v2->renderCustomizerEntity->typeID) {
            t2 = v2->instanceData;
            v1->SetRows(t2->GetRows());
            v2->renderCustomizerEntity->Apply(v1);
            v3 = ((char *)v1 + 0x60);
        } else {
            v3 = v1;
        }
        v1 = (World::UVMovementInstanceData *)v3;
        i++;
        v2 = (RenderCustomizerInfo *)((char *)v2 + 0x8);
    }
}
#endif

// 0x802432CC, size 0x10, line 597
World::RenderCustomizerData *World::ModelInstanceArticle::GetInstanceData(int a0) {
    return this->renderCustomizers[a0].instanceData;
}

// 0x802432DC, size 0x1C, line 606
int World::ModelInstanceArticle::GetInstanceDataSize(int a0) {
    World::RenderCustomizerData *t1 = this->renderCustomizers[a0].instanceData;
    return t1->GetSize();
}

// 0x802432F8, size 0x84, line 614
// TODO: void World::ModelInstanceArticle::AmendViewportVisibleMask(Graphics::Viewport::VisibilityMask)
//   locals: int i

// 0x8024337C, size 0x5CC, line 788
// TODO: void World::ModelInstanceArticlePool::Init()
//   locals: int i; int size; int count

// 0x80243948, size 0xF4, line 811
// TODO: void World::ModelInstanceArticlePool::Destroy()
//   locals: int i

// 0x80243A3C, size 0x16C, line 820
// TODO: World::ModelInstanceArticle * World::ModelInstanceArticlePool::Create(const World::ModelInstanceArticle::CreateInfo &, Overseer::Goodie *, const World::ModelInstanceAsset &, bool)
//   locals: void *mem; int memSize; int configIndex

// 0x80243BA8, size 0x15C, line 854
// TODO: void World::ModelInstanceArticlePool::Destroy(World::ModelInstanceArticle *)
//   locals: void *mem; int idx
