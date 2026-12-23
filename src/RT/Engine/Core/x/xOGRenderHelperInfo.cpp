#ifdef NON_MATCHING
// 0x80051020, size 0x4BC, line 10. Compiles, but does not match the original code.
void xOGRenderHelper::HelperInfo::SetPos(World::ModelInstanceArticle *a0, const xMat4x3 &a1) {
    Math::Matrix43 ngMatrix;
    ngMatrix.v[1].data.w = a1.pos.y;
    ngMatrix.v[0].data.x = a1.right.x;
    ngMatrix.v[0].data.y = a1.up.x;
    ngMatrix.v[0].data.z = a1.at.x;
    ngMatrix.v[0].data.w = a1.pos.x;
    ngMatrix.v[1].data.x = a1.right.y;
    ngMatrix.v[1].data.y = a1.up.y;
    ngMatrix.v[1].data.z = a1.at.y;
    ngMatrix.v[2].data.x = a1.right.z;
    ngMatrix.v[2].data.y = a1.up.z;
    ngMatrix.v[2].data.z = a1.at.z;
    ngMatrix.v[2].data.w = a1.pos.z;
    int v1 = 0;
    int v2 = 0;
    int v3 = 0;
    a0->model.rootTransform = ngMatrix;
    if (fabsf(a0->model.rootTransform.v[0].data.x - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[0].data.x) <= 1e-05f && fabsf(a0->model.rootTransform.v[0].data.y - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[0].data.y) <= 1e-05f) {
        v3 = 1;
    }
    if (v3 && fabsf(a0->model.rootTransform.v[0].data.z - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[0].data.z) <= 1e-05f) {
        v2 = 1;
    }
    if (v2 && fabsf(a0->model.rootTransform.v[0].data.w - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[0].data.w) <= 1e-05f) {
        v1 = 1;
    }
    int v4 = 0;
    int v5 = 0;
    int v6 = 0;
    if (fabsf(a0->model.rootTransform.v[1].data.x - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[1].data.x) <= 1e-05f && fabsf(a0->model.rootTransform.v[1].data.y - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[1].data.y) <= 1e-05f) {
        v6 = 1;
    }
    if (v6 && fabsf(a0->model.rootTransform.v[1].data.z - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[1].data.z) <= 1e-05f) {
        v5 = 1;
    }
    if (v5 && fabsf(a0->model.rootTransform.v[1].data.w - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[1].data.w) <= 1e-05f) {
        v4 = 1;
    }
    int v7 = 0;
    int v8 = 0;
    int v9 = 0;
    if (fabsf(a0->model.rootTransform.v[2].data.x - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[2].data.x) <= 1e-05f && fabsf(a0->model.rootTransform.v[2].data.y - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[2].data.y) <= 1e-05f) {
        v9 = 1;
    }
    if (v9 && fabsf(a0->model.rootTransform.v[2].data.z - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[2].data.z) <= 1e-05f) {
        v8 = 1;
    }
    if (v8 && fabsf(a0->model.rootTransform.v[2].data.w - ((const World::ModelInstanceArticle *)a0)->model.xforms->data->worldMat.v[2].data.w) <= 1e-05f) {
        v7 = 1;
    }
    if (!(((((v1 != 0) & v4) != 0) & v7) != 0) || a0->model.childTransformDirty) {
        a0->model.childTransformDirty = false;
        Graphics::Renderable3DTransform *t1 = a0->model.xforms->data;
        a0->model.CalcWorldChildTransforms(t1);
        bool v10;
        if ((*(int *)((char *)a0 + 0x4c) | (*(int *)((char *)a0 + 0x34) | *(int *)((char *)a0 + 0x44))) | (*(int *)((char *)a0 + 0x48) | (*(int *)((char *)a0 + 0x30) | *(int *)((char *)a0 + 0x40)))) {
            v10 = false;
        } else if ((*(int *)((char *)a0 + 0x3c) ^ *(int *)((char *)a0 + 0x50)) | ((*(int *)((char *)a0 + 0x2c) | *(int *)((char *)a0 + 0x38)) | (*(int *)((char *)a0 + 0x54) | (*(int *)((char *)a0 + 0x28) ^ *(int *)((char *)a0 + 0x3c))))) {
            v10 = false;
        } else {
            v10 = *(int *)((char *)a0 + 0x28) == 0x3f800000;
        }
        unsigned short t2 = a0->model.renderableCount;
        Graphics::Renderable3DTransform *v12;
        for (v1 = 0; v1 != t2; v1++) {
            if (a0->model.renderableTransformMap[v1] | (v10 == 0)) {
                v12 = &t1[a0->model.renderableTransformMap[v1]];
            } else {
                v12 = &Graphics::Renderable3DTransform::g_identity;
            }
            Graphics::Renderable3D *t3 = a0->model.renderables[v1];
            void (Graphics::Renderable3D::*fn13)(Graphics::Renderable3DTransform *) = &Graphics::Renderable3D::SetTransformInternal;
            (t3->*fn13)(v12);
        }
    }
}
#endif

// 0x80051AB0, size 0x274, line 22
// TODO: void xOGRenderHelper::HelperInfo::SetColor(World::ModelInstanceArticle *, float, float, float, float, float)
//   locals: Math::Vector4 colorMultiplierNew; Graphics::Model *model; int i

// 0x80051DA0, size 0x2C8, line 40
// TODO: void xOGRenderHelper::HelperInfo::SetLightKit(World::ModelInstanceArticle *, const Graphics::LightKitData *)
//   locals: Graphics::Model *model; int i; Math::Vector4 shadowColor; unsigned int finalShadowColor; float shadowAlpha

// 0x800520E0, size 0xAC, line 70
void xOGRenderHelper::HelperInfo::GetRenderCustomizerData(World::ModelInstanceArticle *modelArticle, World::UVMovementInstanceData **instData) {
    int t1;
    int v1;
    modelArticle->ApplyRenderCustomizers(-1);
    int i;
    if (modelArticle->renderCustomizers) {
        i = 0;
        v1 = 0;
        while (i < modelArticle->renderCustomizerCount) {
            t1 = modelArticle->GetInstanceDataSize(i);
            memcpy((void *)((char *)*instData + v1), modelArticle->GetInstanceData(i), t1);
            v1 += 96;
            i += 1;
        }
    } else {
        *instData = 0;
    }
}

// 0x80052190, size 0x1C, line 90
void xOGRenderHelper::HelperInfo::UpdateRenderCustomizerData(World::ModelInstanceArticle *a0, World::UVMovementInstanceData **a1) {
    a0->ApplyRenderCustomizers(-1, *a1);
}

// 0x800521B0, size 0x7C, line 95
World::ModelPrototypeEntity *xOGRenderHelper::GetModelPrototypeEntity(xEnt *a0, World::ModelInstanceAsset *modelInstanceAsset) {
    Overseer::Goodie *goodie = 0;
    if (a0->worldEntity) {
        goodie = a0->worldEntity->handle->goodie;
    }
    World::EntityHandle<World::ModelPrototypeEntity> *protoHandle = 0;
    if (goodie) {
        unsigned long long t1 = modelInstanceAsset->modelPrototypeID;
        protoHandle = (World::EntityHandle<World::ModelPrototypeEntity> *)goodie->FindInternal(t1);
    }
    if (!protoHandle) {
        Overseer::ScadMgr *t2 = Overseer::GetScadManager();
        unsigned long long t3 = modelInstanceAsset->modelPrototypeID;
        protoHandle = (World::EntityHandle<World::ModelPrototypeEntity> *)t2->FindEntity(t3);
    }
    goodie = (Overseer::Goodie *)protoHandle->entity;
    return (World::ModelPrototypeEntity *)goodie;
}

// 0x80052230, size 0x3C, line 122
World::ModelPrototypeEntity *xOGRenderHelper::GetModelPrototypeEntity(World::ModelInstanceAsset *modelInstanceAsset) {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    unsigned long long t2 = modelInstanceAsset->modelPrototypeID;
    return (World::ModelPrototypeEntity *)t1->FindEntity(t2)->entity;
}

// 0x80052270, size 0x138, line 142
void xOGRenderHelper::HelperInfo::Setup(const World::ModelInstanceAsset *modelInstanceAsset, eShadow castShadow, Graphics::ShadowSimpleCache *a2) {
    World::EntityHandleBase *t3;
    World::Entity *t9;
    World::Entity *t4;
    World::EntityHandleBase *t8;
    unsigned long long t1;
    Overseer::ScadMgr *t2;
    Overseer::Goodie *t5;
    unsigned long long t6;
    Overseer::ScadMgr *t7;
    Overseer::Goodie *t10;
    t1 = modelInstanceAsset->modelPrototypeID;
    if (!(t1 < 0x100000000ULL)) {
        t2 = Overseer::GetScadManager();
        t3 = t2->FindEntity(t1);
        this->protoHandle = (World::EntityHandle<World::ModelPrototypeEntity> *)t3;
        if (!t3->rc.count) {
            t4 = t3->entity;
            t5 = t3->goodie;
            t3->entity = t5->ActivateEntity(t3, (World::EntityStub *)t4);
            t3->goodie->DestroyStub(t3, (World::EntityStub *)t4);
        }
        t3->rc.count++;
    }
    t6 = modelInstanceAsset->lightKitID;
    if (!(t6 < 0x100000000ULL)) {
        t7 = Overseer::GetScadManager();
        t8 = t7->FindEntity(t6);
        this->lightKitHandle = (World::EntityHandle<World::LightKitEntity> *)t8;
        if (!t8->rc.count) {
            t9 = t8->entity;
            t10 = t8->goodie;
            t8->entity = t10->ActivateEntity(t8, (World::EntityStub *)t9);
            t8->goodie->DestroyStub(t8, (World::EntityStub *)t9);
        }
        t8->rc.count++;
    }
    this->castShadow = castShadow;
    this->modelInstanceAsset = (World::ModelInstanceAsset *)modelInstanceAsset;
    this->projectShadowCache = -1;
}

// 0x800523B0, size 0x78, line 163
xOGRenderHelper::HelperInfo *xOGRenderHelper::HelperInfo::Create() {
    void *t1 = Memory::AllocGlobalHeap(40, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t1) {
        *(int *)((char *)t1 + 0x24) = (int)__vt__Q215xOGRenderHelper10HelperInfo;
        *(int *)t1 = 0;
        *(int *)((char *)t1 + 0x4) = 0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0xc) = 0;
        *(int *)((char *)t1 + 0x10) = -1;
        *(float *)((char *)t1 + 0x14) = 1.0f;
        *(float *)((char *)t1 + 0x18) = 1.0f;
        *(float *)((char *)t1 + 0x1c) = 1.0f;
        *(float *)((char *)t1 + 0x20) = 1.0f;
    }
    return (xOGRenderHelper::HelperInfo *)t1;
}

// 0x80052430, size 0xC0, line 168
void xOGRenderHelper::HelperInfo::Deactivate() {
    World::Entity *t2;
    World::Entity *t5;
    World::EntityHandle<World::ModelPrototypeEntity> *t1;
    World::EntityHandle<World::LightKitEntity> *t4;
    Overseer::Goodie *t3;
    Overseer::Goodie *t6;
    t1 = this->protoHandle;
    if (t1) {
        t1->rc.count--;
        if (!t1->rc.count) {
            t2 = t1->entity;
            t3 = t1->goodie;
            t1->entity = (World::Entity *)t3->CreateStub(t1, t2);
            t1->goodie->DeactivateEntity(t1, t2);
        }
    }
    t4 = this->lightKitHandle;
    if (t4) {
        t4->rc.count--;
        if (!t4->rc.count) {
            t5 = t4->entity;
            t6 = t4->goodie;
            t4->entity = (World::Entity *)t6->CreateStub(t4, t5);
            t4->goodie->DeactivateEntity(t4, t5);
        }
    }
}

// 0x800524F0, size 0x64, line 177
void xOGRenderHelper::HelperInfo::DeferDestroy() {
    this->Deactivate();
    void (xOGRenderHelper::HelperInfo::*fn1)() = &xOGRenderHelper::HelperInfo::Destroy;
    (this->*fn1)();
}

// 0x80052560, size 0x18, line 183
void xOGRenderHelper::HelperInfo::Destroy() {
    Memory::GlobalHeapEnum t1 = cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0);
    if (this) {
        Memory::FreeGlobalHeap(this, t1);
    }
}

#ifdef NON_MATCHING
// 0x80052580, size 0x2F4, line 188. Compiles, but does not match the original code.
World::ModelInstanceArticle *xOGRenderHelper::HelperInfo::CreateModelArt() {
    World::ModelInstanceArticle::CreateInfo modelInfo;
    World::ModelInstanceArticle::GetCreateInfo(modelInfo, 0, *this->modelInstanceAsset, this->protoHandle, this->lightKitHandle);
    eShadow t1 = this->castShadow;
    World::ModelInstanceArticle *modelArticle = World::modelInstanceArticlePool.Create(modelInfo, 0, *this->modelInstanceAsset, false);
    if (t1 == 1) {
        int i;
        i = 0;
        Graphics::Renderable *renderable;
        for (; i < modelArticle->model.renderableCount; i++) {
            renderable = modelArticle->model.renderables[i];
            void (Graphics::Renderable::*fn2)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            (renderable->*fn2)((Graphics::Viewport::VisibilityMask)5);
            void (Graphics::Renderable3D::*fn3)(void *) = &Graphics::Renderable3D::SetProjectShadowCast;
            ((Graphics::Renderable3D *)renderable->*fn3)(&this->projectShadowCache);
        }
    } else if (t1 == 2) {
        int i_2;
        i_2 = 0;
        Graphics::Renderable *renderable_2;
        unsigned int newFlags;
        for (; i_2 < modelArticle->model.renderableCount; i_2++) {
            renderable_2 = modelArticle->model.renderables[i_2];
            void (Graphics::Renderable::*fn4)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            (renderable_2->*fn4)((Graphics::Viewport::VisibilityMask)5);
            if (!i_2) {
                void (Graphics::Renderable3D::*fn5)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)renderable_2->*fn5)(2048);
            } else {
                newFlags = ((Graphics::Renderable3D *)renderable_2)->projectShadowFlags;
                void (Graphics::Renderable3D::*fn6)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)renderable_2->*fn6)(newFlags & 0xfffffff0);
            }
        }
    } else if (t1 == 3) {
        int i_3;
        i_3 = 0;
        Graphics::Renderable *renderable_3;
        for (; i_3 < modelArticle->model.renderableCount; i_3++) {
            renderable_3 = modelArticle->model.renderables[i_3];
            void (Graphics::Renderable::*fn7)(Graphics::Viewport::VisibilityMask) = &Graphics::Renderable::SetViewportVisibleMask;
            (renderable_3->*fn7)((Graphics::Viewport::VisibilityMask)5);
            if (!i_3) {
                void (Graphics::Renderable3D::*fn8)(unsigned int) = &Graphics::Renderable3D::SetProjectShadowFlag;
                ((Graphics::Renderable3D *)renderable_3->*fn8)(4096);
            }
        }
    }
    int i_4 = 0;
    for (; i_4 < modelArticle->model.renderableCount; i_4++) {
        Graphics::Renderable3D *t2 = modelArticle->model.renderables[i_4];
        void (Graphics::Renderable::*fn9)(Math::Vector4) = &Graphics::Renderable::SetColorMultiplier;
        (t2->*fn9)(this->colorMultiplier);
    }
    return modelArticle;
}
#endif

// 0x800528D0, size 0xE8, line 253
static inline void DeferDestroyModelArt_inl1(World::ModelInstanceArticle *modelArt_h1) {
    Graphics::Scene *t1_h1 = World::WorldPrivate::primaryScene;
    int v1_h1;
    for (v1_h1 = 0; v1_h1 < modelArt_h1->model.renderableCount; v1_h1++) {
        if (modelArt_h1->model.renderables[v1_h1]->showScene) {
            modelArt_h1->model.renderables[v1_h1]->showScene = 0;
            Graphics::Renderable3D *t2_h1 = modelArt_h1->model.renderables[v1_h1];
            void (Graphics::Scene::*fn2_h1)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1_h1 ->* fn2_h1)(t2_h1);
        }
    }
}
static inline void DeferDestroyModelArt_inl2(World::ModelInstanceArticle *modelArt_h109, xOGRenderHelper::HelperInfo *self_h109) {
    void (xOGRenderHelper::HelperInfo::*fn3_h109)(World::ModelInstanceArticle *) = &xOGRenderHelper::HelperInfo::DestroyModelArt;
    (self_h109 ->* fn3_h109)(modelArt_h109);
}
void xOGRenderHelper::HelperInfo::DeferDestroyModelArt(World::ModelInstanceArticle *modelArt) {
    DeferDestroyModelArt_inl1(modelArt);
    modelArt->Detach();
    modelArt->Deactivate();
    DeferDestroyModelArt_inl2(modelArt, this);
}

// 0x800529C0, size 0xC, line 261
void xOGRenderHelper::HelperInfo::DestroyModelArt(World::ModelInstanceArticle *a0) {
    World::modelInstanceArticlePool.Destroy(a0);
}

// 0x800529D0, size 0x17C, line 269
void xOGRenderHelper::ModelHelperInfo::Setup(const World::ModelInstanceAsset *modelInstanceAsset, eShadow castShadow, Graphics::ShadowSimpleCache *simpleShadowCachePtr) {
    World::EntityHandleBase *t3;
    World::Entity *t9;
    World::Entity *t4;
    World::EntityHandleBase *t8;
    unsigned long long t1;
    Overseer::ScadMgr *t2;
    Overseer::Goodie *t5;
    unsigned long long t6;
    Overseer::ScadMgr *t7;
    Overseer::Goodie *t10;
    World::ModelInstanceArticle *t11;
    World::ModelInstanceArticle *t12;
    int i;
    t1 = modelInstanceAsset->modelPrototypeID;
    if (!(t1 < 0x100000000ULL)) {
        t2 = Overseer::GetScadManager();
        t3 = t2->FindEntity(t1);
        this->protoHandle = (World::EntityHandle<World::ModelPrototypeEntity> *)t3;
        if (!t3->rc.count) {
            t4 = t3->entity;
            t5 = t3->goodie;
            t3->entity = t5->ActivateEntity(t3, (World::EntityStub *)t4);
            t3->goodie->DestroyStub(t3, (World::EntityStub *)t4);
        }
        t3->rc.count++;
    }
    t6 = modelInstanceAsset->lightKitID;
    if (!(t6 < 0x100000000ULL)) {
        t7 = Overseer::GetScadManager();
        t8 = t7->FindEntity(t6);
        this->lightKitHandle = (World::EntityHandle<World::LightKitEntity> *)t8;
        if (!t8->rc.count) {
            t9 = t8->entity;
            t10 = t8->goodie;
            t8->entity = t10->ActivateEntity(t8, (World::EntityStub *)t9);
            t8->goodie->DestroyStub(t8, (World::EntityStub *)t9);
        }
        t8->rc.count++;
    }
    this->castShadow = castShadow;
    this->modelInstanceAsset = (World::ModelInstanceAsset *)modelInstanceAsset;
    this->projectShadowCache = -1;
    t11 = this->CreateModelArt();
    this->modelArticle = t11;
    t11->simpleShadowCachePtr = simpleShadowCachePtr;
    t12 = this->modelArticle;
    i = 0;
    Graphics::Model &t13 = t12->model;
    for (; i < t13.renderableCount; i++) {
        t13.renderables[i]->simpleShadowCachePtr = simpleShadowCachePtr;
    }
}

// 0x80052B50, size 0x88, line 285
xOGRenderHelper::ModelHelperInfo *xOGRenderHelper::ModelHelperInfo::Create() {
    void *t1 = Memory::AllocGlobalHeap(44, (Memory::GlobalHeapEnum)0, (eMemMgrTag)110, false);
    if (t1) {
        *(int *)((char *)t1 + 0x24) = (int)__vt__Q215xOGRenderHelper10HelperInfo;
        *(int *)t1 = 0;
        *(int *)((char *)t1 + 0x4) = 0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0xc) = 0;
        *(int *)((char *)t1 + 0x10) = -1;
        *(float *)((char *)t1 + 0x14) = 1.0f;
        *(float *)((char *)t1 + 0x18) = 1.0f;
        *(float *)((char *)t1 + 0x1c) = 1.0f;
        *(float *)((char *)t1 + 0x20) = 1.0f;
        *(int *)((char *)t1 + 0x24) = (int)__vt__Q215xOGRenderHelper15ModelHelperInfo;
        *(int *)((char *)t1 + 0x28) = 0;
    }
    return (xOGRenderHelper::ModelHelperInfo *)t1;
}

// 0x80052BE0, size 0xC8, line 290
void xOGRenderHelper::ModelHelperInfo::Deactivate() {
    World::Entity *t2;
    World::Entity *t5;
    World::EntityHandle<World::ModelPrototypeEntity> *t1;
    World::EntityHandle<World::LightKitEntity> *t4;
    Overseer::Goodie *t3;
    Overseer::Goodie *t6;
    this->modelArticle->Deactivate();
    t1 = this->protoHandle;
    if (t1) {
        t1->rc.count--;
        if (!t1->rc.count) {
            t2 = t1->entity;
            t3 = t1->goodie;
            t1->entity = (World::Entity *)t3->CreateStub(t1, t2);
            t1->goodie->DeactivateEntity(t1, t2);
        }
    }
    t4 = this->lightKitHandle;
    if (t4) {
        t4->rc.count--;
        if (!t4->rc.count) {
            t5 = t4->entity;
            t6 = t4->goodie;
            t4->entity = (World::Entity *)t6->CreateStub(t4, t5);
            t4->goodie->DeactivateEntity(t4, t5);
        }
    }
}

// 0x80052CB0, size 0xF0, line 296
static inline void DeferDestroy_inl1(Graphics::Scene *t1_h132, World::ModelInstanceArticle *t2_h132) {
    int v1_h132;
    for (v1_h132 = 0; v1_h132 < t2_h132->model.renderableCount; v1_h132++) {
        if (t2_h132->model.renderables[v1_h132]->showScene) {
            t2_h132->model.renderables[v1_h132]->showScene = 0;
            Graphics::Renderable3D *t3_h132 = t2_h132->model.renderables[v1_h132];
            void (Graphics::Scene::*fn2_h132)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
            (t1_h132 ->* fn2_h132)(t3_h132);
        }
    }
}
static inline void DeferDestroy_inl2(World::ModelInstanceArticle *t2_h134, Graphics::Scene *t1_h134) {
    DeferDestroy_inl1(t1_h134, t2_h134);
}
static inline void DeferDestroy_inl3(xOGRenderHelper::ModelHelperInfo *self_h146) {
    void (xOGRenderHelper::ModelHelperInfo::*fn3_h146)() = &xOGRenderHelper::ModelHelperInfo::Destroy;
    (self_h146 ->* fn3_h146)();
}
void xOGRenderHelper::ModelHelperInfo::DeferDestroy() {
    DeferDestroy_inl2(this->modelArticle, World::WorldPrivate::primaryScene);
    this->modelArticle->Detach();
    this->Deactivate();
    DeferDestroy_inl3(this);
}

// 0x80052DA0, size 0x50, line 304
void xOGRenderHelper::ModelHelperInfo::Destroy() {
    World::modelInstanceArticlePool.Destroy(this->modelArticle);
    DeleteArray((Memory::GlobalHeapEnum)0, this, 1);
}
