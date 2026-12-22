// 0x80051020, size 0x4BC, line 10
// TODO: void xOGRenderHelper::HelperInfo::SetPos(World::ModelInstanceArticle *, const xMat4x3 &)
//   locals: Math::Matrix43 ngMatrix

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

#ifdef NON_MATCHING
// 0x800521B0, size 0x7C, line 95. Compiles, but does not match the original code.
World::ModelPrototypeEntity *xOGRenderHelper::GetModelPrototypeEntity(xEnt *a0, World::ModelInstanceAsset *a1) {
    Overseer::Goodie *goodie = 0;
    if (a0->worldEntity) {
        goodie = a0->worldEntity->handle->goodie;
    }
    World::EntityHandle<World::ModelPrototypeEntity> *protoHandle = 0;
    if (goodie) {
        unsigned long long t1 = a1->modelPrototypeID;
        World::EntityHandleBase *t2 = goodie->FindInternal(t1);
        protoHandle = (World::EntityHandle<World::ModelPrototypeEntity> *)t2;
    }
    World::EntityHandleBase *v1;
    if (!protoHandle) {
        Overseer::ScadMgr *t3 = Overseer::GetScadManager();
        unsigned long long t4 = a1->modelPrototypeID;
        World::EntityHandleBase *t5 = t3->FindEntity(t4);
        v1 = t5;
    } else {
        v1 = protoHandle;
    }
    return (World::ModelPrototypeEntity *)v1->entity;
}
#endif

// 0x80052230, size 0x3C, line 122
World::ModelPrototypeEntity *xOGRenderHelper::GetModelPrototypeEntity(World::ModelInstanceAsset *modelInstanceAsset) {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    unsigned long long t2 = modelInstanceAsset->modelPrototypeID;
    return (World::ModelPrototypeEntity *)t1->FindEntity(t2)->entity;
}

// 0x80052270, size 0x138, line 142
// TODO: void xOGRenderHelper::HelperInfo::Setup(const World::ModelInstanceAsset *, eShadow, Graphics::ShadowSimpleCache *)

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
    World::Entity__v2 *t3;
    World::Entity__v2 *t7;
    World::EntityHandle<World::ModelPrototypeEntity> *t1;
    World::EntityHandle<World::LightKitEntity> *t5;
    int t2;
    Overseer::Goodie *t4;
    int t6;
    Overseer::Goodie *t8;
    t1 = this->protoHandle;
    if (t1) {
        t2 = t1->rc.count - 1;
        t1->rc.count = t2;
        if (!t2) {
            t3 = t1->entity;
            t4 = t1->goodie;
            t1->entity = (World::Entity__v2 *)t4->CreateStub(t1, (World::Entity *)t3);
            t1->goodie->DeactivateEntity(t1, (World::Entity *)t3);
        }
    }
    t5 = this->lightKitHandle;
    if (t5) {
        t6 = t5->rc.count - 1;
        t5->rc.count = t6;
        if (!t6) {
            t7 = t5->entity;
            t8 = t5->goodie;
            t5->entity = (World::Entity__v2 *)t8->CreateStub(t5, (World::Entity *)t7);
            t5->goodie->DeactivateEntity(t5, (World::Entity *)t7);
        }
    }
}

// 0x800524F0, size 0x64, line 177
// TODO: void xOGRenderHelper::HelperInfo::DeferDestroy()

// 0x80052560, size 0x18, line 183
// TODO: void xOGRenderHelper::HelperInfo::Destroy()

// 0x80052580, size 0x2F4, line 188
// TODO: World::ModelInstanceArticle * xOGRenderHelper::HelperInfo::CreateModelArt()
//   locals: World::ModelInstanceArticle::CreateInfo modelInfo; World::ModelInstanceArticle *modelArticle; Graphics::Model 
//           *model; int i; Graphics::Renderable *renderable; unsigned int newFlags

// 0x800528D0, size 0xE8, line 253
// TODO: void xOGRenderHelper::HelperInfo::DeferDestroyModelArt(World::ModelInstanceArticle *)

// 0x800529C0, size 0xC, line 261
void xOGRenderHelper::HelperInfo::DestroyModelArt(World::ModelInstanceArticle *a0) {
    World::modelInstanceArticlePool.Destroy(a0);
}

// 0x800529D0, size 0x17C, line 269
// TODO: void xOGRenderHelper::ModelHelperInfo::Setup(const World::ModelInstanceAsset *, eShadow, Graphics::ShadowSimpleCache *)
//   locals: int i; Graphics::Model *model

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
    World::Entity__v2 *t3;
    World::Entity__v2 *t7;
    World::EntityHandle<World::ModelPrototypeEntity> *t1;
    World::EntityHandle<World::LightKitEntity> *t5;
    int t2;
    Overseer::Goodie *t4;
    int t6;
    Overseer::Goodie *t8;
    this->modelArticle->Deactivate();
    t1 = this->protoHandle;
    if (t1) {
        t2 = t1->rc.count - 1;
        t1->rc.count = t2;
        if (!t2) {
            t3 = t1->entity;
            t4 = t1->goodie;
            t1->entity = (World::Entity__v2 *)t4->CreateStub(t1, (World::Entity *)t3);
            t1->goodie->DeactivateEntity(t1, (World::Entity *)t3);
        }
    }
    t5 = this->lightKitHandle;
    if (t5) {
        t6 = t5->rc.count - 1;
        t5->rc.count = t6;
        if (!t6) {
            t7 = t5->entity;
            t8 = t5->goodie;
            t5->entity = (World::Entity__v2 *)t8->CreateStub(t5, (World::Entity *)t7);
            t5->goodie->DeactivateEntity(t5, (World::Entity *)t7);
        }
    }
}

// 0x80052CB0, size 0xF0, line 296
// TODO: void xOGRenderHelper::ModelHelperInfo::DeferDestroy()

// 0x80052DA0, size 0x50, line 304
// TODO: void xOGRenderHelper::ModelHelperInfo::Destroy()
