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
void World::ModelInstanceArticle::DestroyTemporary() {
    World::Entity *t4;
    if (this->protoEnt) {
        if (this->lightKitEnt) {
            World::EntityHandleBase *t1 = this->lightKitEnt->handle;
            t1->rc.count--;
            if (!t1->rc.count) {
                Overseer::Goodie *t3 = t1->goodie;
                t4 = t1->entity;
                t1->entity = (World::Entity *)(!t3->schema ? 0 : t3->schema->CreateStub(t1, (const World::Asset *)(t1->goodie->blobloid.blobFlags & 2 ? ((VObj_0_2_005A *)t3->blobloid.memHandle)->f2() : (int)t3->blobloid.memHandle->entry->baseAddr), t3->blobloid.blobUID, t3->blobloid.blobSize));
                t4->Deactivate();
            }
            this->lightKitEnt = 0;
        }
        this->model.DestroyTemporary();
    }
}

// 0x80242D68, size 0x54, line 525
void World::ModelInstanceArticle::DetachCallback(Graphics::Node *a0) {
    ((Graphics::Scene *)this->simpleShadowCastOn.rend)->RemoveRenderable((Graphics::Renderable *)this);
    if (this) {
        this->~ModelInstanceArticle();
    }
}

// 0x80242DBC, size 0xC0, line 545
static inline void Detach_inl1(World::ModelPrototypeEntity *t5, Graphics::Renderable3D * &t6, Graphics::Builder ** &t7, World::ModelInstanceArticle *t8, int t9, int &t10) {
    unsigned short t1;
    unsigned short t3;
    if (t5) {
        t1 = t8->model.renderableCount;
        t9 = 0;
        while (t9 != t1) {
            t6 = t8->model.renderables[t9];
            t6->attached = false;
            t6->detachPending = false;
            t6->RenderDetach();
            t9++;
        }
        t3 = t8->model.modelProto->geomCount;
        t7 = t8->model.modelProto->builders;
        t10 = 0;
        while (t3 > t10) {
            t7[t10]->DetachGeometry(t8->model.geoms[t10]);
            t10++;
        }
    }
}
static inline void Detach_inl2(Graphics::Renderable3D *t11, Graphics::Builder **t12, World::ModelInstanceArticle *t13, int t14) {
    int v2;
    Detach_inl1(t13->protoEnt, t11, t12, t13, t14, v2);
}
void World::ModelInstanceArticle::Detach() {
    Graphics::Renderable3D *t2;
    Graphics::Builder **t4;
    int v1;
    Detach_inl2(t2, t4, this, v1);
}

#ifdef NON_MATCHING
// 0x80242E84, size 0x318, line 553. Compiles, but does not match the original code.
void World::ModelInstanceArticle::Deactivate() {
    if (this->protoEnt) {
        int i = 0;
        World::EntityStub *v2;
        int v1;
        for (; i < this->paramCargo.textureCount; i++) {
            World::EntityHandleBase *t1 = this->paramCargo.textureEnts[i]->handle;
            int t2 = t1->rc.count;
            t1->rc.count--;
            if (!t1->rc.count) {
                Overseer::Goodie *t3 = t1->goodie;
                World::Entity *t4 = t1->entity;
                if (!t3->schema) {
                    v2 = 0;
                } else {
                    if (t3->blobloid.blobFlags & 2) {
                        v1 = ((VObj_0_2_005A *)t3->blobloid.memHandle)->f2();
                    } else {
                        v1 = (int)t3->blobloid.memHandle->entry->baseAddr;
                    }
                    World::Schema *t5 = t3->schema;
                    unsigned long long t6 = t3->blobloid.blobUID;
                    int t7 = t3->blobloid.blobSize;
                    World::EntityStub *t8 = t5->CreateStub(t1, (const World::Asset *)v1, t6, t7);
                    v2 = t8;
                }
                t1->entity = (World::Entity *)v2;
                t4->Deactivate();
            }
        }
        World::EntityHandleBase *t9 = this->protoEnt->handle;
        int t10 = t9->rc.count;
        t9->rc.count--;
        if (!t9->rc.count) {
            Overseer::Goodie *t11 = t9->goodie;
            World::Entity *t12 = t9->entity;
            World::EntityStub *v4;
            if (!t11->schema) {
                v4 = 0;
            } else {
                int v3;
                if (t11->blobloid.blobFlags & 2) {
                    v3 = ((VObj_0_2_005A *)t11->blobloid.memHandle)->f2();
                } else {
                    v3 = (int)t11->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t13 = t11->schema;
                unsigned long long t14 = t11->blobloid.blobUID;
                int t15 = t11->blobloid.blobSize;
                World::EntityStub *t16 = t13->CreateStub(t9, (const World::Asset *)v3, t14, t15);
                v4 = t16;
            }
            t9->entity = (World::Entity *)v4;
            t12->Deactivate();
        }
        if (this->lightKitEnt) {
            World::EntityHandleBase *t17 = this->lightKitEnt->handle;
            int t18 = t17->rc.count;
            t17->rc.count--;
            if (!t17->rc.count) {
                Overseer::Goodie *t19 = t17->goodie;
                World::Entity *t20 = t17->entity;
                World::EntityStub *v6;
                if (!t19->schema) {
                    v6 = 0;
                } else {
                    int v5;
                    if (t19->blobloid.blobFlags & 2) {
                        v5 = ((VObj_0_2_005A *)t19->blobloid.memHandle)->f2();
                    } else {
                        v5 = (int)t19->blobloid.memHandle->entry->baseAddr;
                    }
                    World::Schema *t21 = t19->schema;
                    unsigned long long t22 = t19->blobloid.blobUID;
                    int t23 = t19->blobloid.blobSize;
                    World::EntityStub *t24 = t21->CreateStub(t17, (const World::Asset *)v5, t22, t23);
                    v6 = t24;
                }
                t17->entity = (World::Entity *)v6;
                t20->Deactivate();
            }
        }
        int i_2 = 0;
        World::EntityStub *v8;
        int v7;
        for (; i_2 < this->renderCustomizerCount; i_2++) {
            World::EntityHandleBase *t25 = this->renderCustomizers[i_2].renderCustomizerEntity->handle;
            int t26 = t25->rc.count;
            t25->rc.count--;
            if (!t25->rc.count) {
                Overseer::Goodie *t27 = t25->goodie;
                World::Entity *t28 = t25->entity;
                if (!t27->schema) {
                    v8 = 0;
                } else {
                    if (t27->blobloid.blobFlags & 2) {
                        v7 = ((VObj_0_2_005A *)t27->blobloid.memHandle)->f2();
                    } else {
                        v7 = (int)t27->blobloid.memHandle->entry->baseAddr;
                    }
                    World::Schema *t29 = t27->schema;
                    unsigned long long t30 = t27->blobloid.blobUID;
                    int t31 = t27->blobloid.blobSize;
                    World::EntityStub *t32 = t29->CreateStub(t25, (const World::Asset *)v7, t30, t31);
                    v8 = t32;
                }
                t25->entity = (World::Entity *)v8;
                t28->Deactivate();
            }
        }
    }
}
#endif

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

// 0x80243224, size 0xA8, line 583
void World::ModelInstanceArticle::ApplyRenderCustomizers(unsigned int applyMask, World::UVMovementInstanceData *instanceData) {
    RenderCustomizerInfo *t1 = this->renderCustomizers;
    int i;
    i = 0;
    World::UVMovementInstanceData *v1;
    for (; i < this->renderCustomizerCount; i++) {
        if (applyMask & t1[i].renderCustomizerEntity->typeID) {
            World::RenderCustomizerData *t2 = t1[i].instanceData;
            instanceData->SetRows(t2->GetRows());
            v1 = instanceData;
            instanceData = (World::UVMovementInstanceData *)((char *)instanceData + 0x60);
            t1[i].renderCustomizerEntity->Apply(v1);
        }
    }
}

// 0x802432CC, size 0x10, line 597
World::RenderCustomizerData *World::ModelInstanceArticle::GetInstanceData(int a0) {
    return this->renderCustomizers[a0].instanceData;
}

// 0x802432DC, size 0x1C, line 606
int World::ModelInstanceArticle::GetInstanceDataSize(int a0) {
    World::RenderCustomizerData *t1 = this->renderCustomizers[a0].instanceData;
    return t1->GetSize();
}

char zz_data_e1c[4] = { 1 };

// 0x802432F8, size 0x84, line 614
void World::ModelInstanceArticle::AmendViewportVisibleMask(Graphics::Viewport::VisibilityMask mask) {
    int i = this->model.renderableCount - 1;
    for (int v1 = i * 4; i >= 0; i--, v1 -= 4) {
        v1 = *(int *)((char *)this->model.renderables + (i << 2));
        void (Graphics::Renderable::*fn2)(Graphics::Viewport::VisibilityMask);
        fn2 = &Graphics::Renderable::SetViewportVisibleMask;
        ((Graphics::Renderable *)v1 ->* fn2)(mask);
    }
}

// 0x8024337C, size 0x5CC, line 788
// TODO: void World::ModelInstanceArticlePool::Init()
//   locals: int i; int size; int count

#ifdef NON_MATCHING
// 0x80243948, size 0xF4, line 811. Compiles, but does not match the original code.
void World::ModelInstanceArticlePool::Destroy() {
    char *t1 = World::miaPool.buf;
    int t2 = World::miaPool.itemCount * World::miaPool.itemSize;
    unsigned int v1;
    for (v1 = 0; v1 < t2; v1++) {
        ((VObj_0_0_E8EA *)((char *)t1 + v1 * 144))->f0(-1);
    }
    DeleteArray((Memory::GlobalHeapEnum)0, t1, 1);
    DeleteArray((Memory::GlobalHeapEnum)0, World::miaPool.entryList, 1);
    DeleteArray((Memory::GlobalHeapEnum)0, World::miaMemPools[0].buf, 1);
    DeleteArray((Memory::GlobalHeapEnum)0, World::miaMemPools[0].entryList, 1);
}
#endif

// 0x80243A3C, size 0x16C, line 820
// TODO: World::ModelInstanceArticle * World::ModelInstanceArticlePool::Create(const World::ModelInstanceArticle::CreateInfo &, Overseer::Goodie *, const World::ModelInstanceAsset &, bool)
//   locals: void *mem; int memSize; int configIndex

#ifdef NON_MATCHING
// 0x80243BA8, size 0x15C, line 854. Compiles, but does not match the original code.
void World::ModelInstanceArticlePool::Destroy(World::ModelInstanceArticle *art) {
    ((VObj_0_1_663C *)art)->f1();
    void *mem = art->memoryPtr;
    int v1;
    if (mem < World::miaMemPools[0].buf || mem >= &World::miaMemPools[0].buf[World::miaMemPools[0].itemCount * World::miaMemPools[0].itemSize]) {
        v1 = 0;
    } else {
        ListEntry *t1 = World::miaMemPools[0].unusedList;
        v1 = 1;
        t1->item = (char *)mem;
        World::miaMemPools[0].unusedList = t1->next;
        t1->next = World::miaMemPools[0].availEntries;
        World::miaMemPools[0].availEntries = t1;
    }
    if (v1) {
        mem = 0;
    }
    if (mem && mem) {
        Memory::FreeGlobalHeap(mem, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
    art->memoryPtr = 0;
    if (art >= (World::ModelInstanceArticle *)World::miaPool.buf && art < (World::ModelInstanceArticle *)((char *)World::miaPool.buf + (World::miaPool.itemCount * World::miaPool.itemSize) * 144)) {
        int v2;
        for (v2 = 0; v2 < World::miaPool.itemSize; v2++) {
            ((VObj_0_0_E8EA *)&art[v2])->f0(-1);
        }
        ListEntry *t2 = World::miaPool.unusedList;
        t2->item = (char *)art;
        World::miaPool.unusedList = t2->next;
        t2->next = World::miaPool.availEntries;
        World::miaPool.availEntries = t2;
    }
}
#endif
