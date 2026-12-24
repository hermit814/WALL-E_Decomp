// 0x8018A130, size 0x180, line 34
void zProjectileEntity::LoadModel(World::ModelInstanceAsset *a0) {
    this->modelInstanceAsset = a0;
    xOGRenderHelper::ModelHelperInfo *t1 = xOGRenderHelper::ModelHelperInfo::Create();
    this->modelRenderInfo = t1;
    t1->Setup(this->modelInstanceAsset, (eShadow)2, &this->simpleShadowCache);
    LoadModel_inl2(this->modelRenderInfo->modelArticle, World::WorldPrivate::primaryScene);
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
