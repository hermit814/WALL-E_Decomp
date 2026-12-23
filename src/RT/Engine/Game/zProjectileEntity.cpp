// 0x8018A130, size 0x180, line 34
static inline void LoadModel_inl1_2(Graphics::Scene *t2_h235, World::ModelInstanceArticle *t3_h235) {
    int v1_h235;
    for (v1_h235 = 0; v1_h235 < t3_h235->model.renderableCount; v1_h235++) {
        if (t3_h235->model.renderables[v1_h235]->showScene != t2_h235) {
            t3_h235->model.renderables[v1_h235]->showScene = t2_h235;
            Graphics::Renderable3D *t4_h235 = t3_h235->model.renderables[v1_h235];
            void (Graphics::Scene::*fn2_h235)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
            (t2_h235 ->* fn2_h235)(t4_h235);
        }
    }
}
static inline void LoadModel_inl2_2(World::ModelInstanceArticle *t3_h237, Graphics::Scene *t2_h237) {
    LoadModel_inl1_2(t2_h237, t3_h237);
}
void zProjectileEntity::LoadModel(World::ModelInstanceAsset *a0) {
    this->modelInstanceAsset = a0;
    xOGRenderHelper::ModelHelperInfo *t1 = xOGRenderHelper::ModelHelperInfo::Create();
    this->modelRenderInfo = t1;
    t1->Setup(this->modelInstanceAsset, (eShadow)2, &this->simpleShadowCache);
    LoadModel_inl2_2(this->modelRenderInfo->modelArticle, World::WorldPrivate::primaryScene);
    World::ModelInstanceAsset *t5 = this->modelInstanceAsset;
    World::ModelPrototypeEntity *t6 = xOGRenderHelper::GetModelPrototypeEntity(t5);
    if (!t6) {
        this->boundRadius = 0.25f;
    } else {
        World::CollisionMeshBlobEntity *t7 = t6->collmeshBlob;
        if (!t7) {
            this->boundRadius = 0.25f;
        } else {
            float v3;
            if (((const World::CollisionMeshBlobEntity *)t7)->triMesh.AABBExtents[0] > ((const World::CollisionMeshBlobEntity *)t7)->triMesh.AABBExtents[1]) {
                v3 = ((const World::CollisionMeshBlobEntity *)t7)->triMesh.AABBExtents[0];
            } else {
                v3 = ((const World::CollisionMeshBlobEntity *)t7)->triMesh.AABBExtents[1];
            }
            float v4 = t7->triMesh.AABBExtents[2];
            if (!(v3 > v4)) {
                ;
            } else if (t7->triMesh.AABBExtents[0] > t7->triMesh.AABBExtents[1]) {
                v4 = t7->triMesh.AABBExtents[0];
            } else {
                v4 = t7->triMesh.AABBExtents[1];
            }
            this->boundRadius = v4;
        }
    }
    Graphics::SimpleShadow_CacheInit(&this->simpleShadowCache, this->modelRenderInfo->modelArticle, 2.0f * this->boundRadius);
    this->simpleShadowCache.flags |= 8;
}
