#ifdef NON_MATCHING
// 0x8026DB18, size 0x100, line 30. Compiles, but does not match the original code.
void Graphics::SimpleShadow_CacheInit(Graphics::ShadowSimpleCache *cache, World::ModelInstanceArticle *article, float radius) {
    memset(cache, 0, 204);
    cache->shadowHeight = 1e+38f;
    cache->flags = 1;
    cache->radius = radius;
    unk::EntityHandle *t1 = Graphics::SimpleShadow::defaultShadowTexture;
    unk::EntityHandle *v1;
    if (t1) {
        v1 = t1;
    } else {
        Overseer::ScadMgr *t2 = Overseer::GetScadManager();
        World::EntityHandleBase *t3 = t2->FindEntity(0x590000f774ULL);
        Graphics::SimpleShadow::defaultShadowTexture = (unk::EntityHandle *)t3;
        if (!t3->rc.count) {
            World::Entity__v2 *t4 = t3->entity;
            Overseer::Goodie *t5 = t3->goodie;
            t3->entity = (World::Entity__v2 *)t5->ActivateEntity(t3, (World::EntityStub *)t4);
            t3->goodie->DestroyStub(t3, (World::EntityStub *)t4);
        }
        t3->rc.count = t3->rc.count + 1;
        unk::EntityHandle *t6 = Graphics::SimpleShadow::defaultShadowTexture;
        v1 = t6;
    }
    cache->textureHandle = v1;
    cache->castOnPtr = &article->simpleShadowCastOn;
}
#endif

// 0x8026DC18, size 0x328, line 134
// TODO: bool Graphics::SimpleShadow::CalcCorners(Graphics::ShadowSimpleCache *, const Math::Matrix43 *)
//   locals: float ecc; Math::Vector tempnorm; float lenSqr; Math::Vector shadowRight; Math::Vector shadowAt

// 0x8026DF40, size 0x5E4, line 208
// TODO: void Graphics::SimpleShadow::UpdateSimpleShadow(Graphics::Renderable3D *, Graphics::Scene *, unsigned int)
//   locals: unsigned int ownerMoved; Math::Vector ownerPos; float ds2_moved; Math::Vector delta

// 0x8026E524, size 0x710, line 337
// TODO: void Graphics::SimpleShadow::SceneCollide(Graphics::Renderable3D *, Graphics::Scene *, unsigned int)
//   locals: float depth; Graphics::BroadBound bound; Math::CollKDTree::LineGradient grad; Graphics::RenderableSceneRef *in
//           ; int insize; int i; unsigned int refFlags; Math::CollKDTree::LineGradient xformGrad; Math::Matrix43 invMat; M
//           ath::Vector xformLineEnd; Math::Vector xformLineStart

// 0x8026FAD4, size 0x2F8, line 453
// TODO: void Graphics::SimpleShadow::NudgeIt(Graphics::ShadowSimpleCache *, const Math::Vector)
//   locals: Math::Vector *vert; Math::Vector xformvert[3]; Math::Vector xformnorm; float nx; float nz; float pdot; float p
//           oo; int i; Math::Vector *v1

// 0x8026FDCC, size 0x448, line 538
// TODO: void Graphics::SimpleShadow::Draw(Graphics::Viewport *, _GXTexObj *)
//   locals: _GXColor shadowColor; Math::Matrix43 *invCamMat; Graphics::Texture *texture; int i
