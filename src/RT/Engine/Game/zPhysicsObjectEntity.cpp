// zPhysicsObjectEntity.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x80166940, size 0x180, line 33
void zPhysicsObjectEntity::LoadModel(World::ModelInstanceAsset *asset)
{

    modelInstanceAsset = asset;
    modelRenderInfo = xOGRenderHelper::ModelHelperInfo::Create();

    modelRenderInfo->Setup(modelInstanceAsset, eCastSimpleShadow, &simpleShadowCache);



    modelRenderInfo->Show();


    World::ModelPrototypeEntity *proto = xOGRenderHelper::GetModelPrototypeEntity(modelInstanceAsset);

    if (!proto)
    {

        boundRadius = 0.25f;
    }
    else
    {
        World::CollisionMeshBlobEntity *collMesh = proto->collmeshBlob;
        if (!collMesh)
        {


            boundRadius = 0.25f;
        }
        else
        {
            dxTriMeshData *triMeshData = &collMesh->triMesh;



            boundRadius = MAX(MAX(triMeshData->AABBExtents[0], triMeshData->AABBExtents[1]), triMeshData->AABBExtents[2]);
        }
    }

    Graphics::SimpleShadow_CacheInit(&simpleShadowCache, modelRenderInfo->modelArticle, 2.0f * boundRadius);
    simpleShadowCache.flags |= 8;

}

// inlined everywhere, size 0x4C
void zPhysicsObjectEntity::FreeModel()
{
    modelRenderInfo->DeferDestroy();
    modelRenderInfo = NULL;
    modelInstanceAsset = NULL;
}

// inlined everywhere, size 0x70
void zPhysicsObjectEntity::Render()
{
    if (renderEnabled)
    {
        modelRenderInfo->SetPos(matrix);
        modelRenderInfo->SetColor(1.0f, 1.0f, 1.0f, alpha, -1.0f);
    }
}

// inlined everywhere, size 0x40
void zPhysicsObjectEntity::Setup(xVec3 *position)
{
    SetPos(position);
    renderEnabled = true;
}
