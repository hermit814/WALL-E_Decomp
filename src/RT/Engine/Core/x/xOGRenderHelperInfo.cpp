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
// TODO: void xOGRenderHelper::HelperInfo::GetRenderCustomizerData(World::ModelInstanceArticle *, World::UVMovementInstanceData **)
//   locals: int i

// 0x80052190, size 0x1C, line 90
void xOGRenderHelper::HelperInfo::UpdateRenderCustomizerData(World::ModelInstanceArticle *a0, World::UVMovementInstanceData **a1) {
    a0->ApplyRenderCustomizers(-1, *a1);
}

#ifdef NON_MATCHING
// 0x800521B0, size 0x7C, line 95. Compiles, but does not match the original code.
World::ModelPrototypeEntity *xOGRenderHelper::GetModelPrototypeEntity(xEnt *a0, World::ModelInstanceAsset *a1) {
    Overseer::Goodie *goodie;
    if (a0->worldEntity) {
        goodie = a0->worldEntity->handle->goodie;
    } else {
        goodie = 0;
    }
    World::EntityHandleBase *v1;
    World::EntityHandle<World::ModelPrototypeEntity> *protoHandle;
    if (goodie) {
        unsigned long long t1 = a1->modelPrototypeID;
        World::EntityHandleBase *t2 = goodie->FindInternal(t1);
        v1 = t2;
        protoHandle = (World::EntityHandle<World::ModelPrototypeEntity> *)t2;
    } else {
        v1 = (World::EntityHandleBase *)goodie;
        protoHandle = 0;
    }
    World::EntityHandleBase *v2;
    if (!protoHandle) {
        Overseer::ScadMgr *t3 = Overseer::GetScadManager();
        unsigned long long t4 = a1->modelPrototypeID;
        World::EntityHandleBase *t5 = t3->FindEntity(t4);
        v2 = t5;
    } else {
        v2 = protoHandle;
    }
    return (World::ModelPrototypeEntity *)v2->entity;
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
// TODO: xOGRenderHelper::HelperInfo * xOGRenderHelper::HelperInfo::Create()

#ifdef NON_MATCHING
// 0x80052430, size 0xC0, line 168. Compiles, but does not match the original code.
void xOGRenderHelper::HelperInfo::Deactivate() {
    World::EntityHandle<World::ModelPrototypeEntity> *t1 = this->protoHandle;
    if (t1) {
        int t2 = t1->rc.count - 1;
        t1->rc.count = t2;
        if (!t2) {
            World::Entity__v2 *t3 = t1->entity;
            Overseer::Goodie *t4 = t1->goodie;
            t1->entity = (World::Entity__v2 *)t4->CreateStub(t1, (World::Entity *)t3);
            t1->goodie->DeactivateEntity(t1, (World::Entity *)t3);
        }
    }
    World::EntityHandle<World::LightKitEntity> *t5 = this->lightKitHandle;
    if (t5) {
        int t6 = t5->rc.count - 1;
        t5->rc.count = t6;
        if (!t6) {
            World::Entity__v2 *t7 = t5->entity;
            Overseer::Goodie *t8 = t5->goodie;
            t5->entity = (World::Entity__v2 *)t8->CreateStub(t5, (World::Entity *)t7);
            t5->goodie->DeactivateEntity(t5, (World::Entity *)t7);
        }
    }
}
#endif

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
// TODO: xOGRenderHelper::ModelHelperInfo * xOGRenderHelper::ModelHelperInfo::Create()

#ifdef NON_MATCHING
// 0x80052BE0, size 0xC8, line 290. Compiles, but does not match the original code.
void xOGRenderHelper::ModelHelperInfo::Deactivate() {
    this->modelArticle->Deactivate();
    World::EntityHandle<World::ModelPrototypeEntity> *t1 = this->protoHandle;
    if (t1) {
        int t2 = t1->rc.count - 1;
        t1->rc.count = t2;
        if (!t2) {
            World::Entity__v2 *t3 = t1->entity;
            Overseer::Goodie *t4 = t1->goodie;
            t1->entity = (World::Entity__v2 *)t4->CreateStub(t1, (World::Entity *)t3);
            t1->goodie->DeactivateEntity(t1, (World::Entity *)t3);
        }
    }
    World::EntityHandle<World::LightKitEntity> *t5 = this->lightKitHandle;
    if (t5) {
        int t6 = t5->rc.count - 1;
        t5->rc.count = t6;
        if (!t6) {
            World::Entity__v2 *t7 = t5->entity;
            Overseer::Goodie *t8 = t5->goodie;
            t5->entity = (World::Entity__v2 *)t8->CreateStub(t5, (World::Entity *)t7);
            t5->goodie->DeactivateEntity(t5, (World::Entity *)t7);
        }
    }
}
#endif

// 0x80052CB0, size 0xF0, line 296
// TODO: void xOGRenderHelper::ModelHelperInfo::DeferDestroy()

// 0x80052DA0, size 0x50, line 304
// TODO: void xOGRenderHelper::ModelHelperInfo::Destroy()
