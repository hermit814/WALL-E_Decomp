// zProjectileEntity.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x8018A130, size 0x180, line 34
void zProjectileEntity::LoadModel(World::ModelInstanceAsset *asset)
{

    modelInstanceAsset = asset;


    modelRenderInfo = xOGRenderHelper::ModelHelperInfo::Create();

    modelRenderInfo->Setup(modelInstanceAsset, (eShadow)2, &simpleShadowCache);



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
void zProjectileEntity::FreeModel()
{
    modelRenderInfo->DeferDestroy();
    modelRenderInfo = NULL;
    modelInstanceAsset = NULL;
}

// inlined everywhere, size 0x74
void zProjectileEntity::Render(bool heldByPlayer)
{
    modelRenderInfo->SetPos(*GetMat());
    if (heldByPlayer)
        modelRenderInfo->SetLightKit(&World::GetPrimaryScene()->kitArray[2]);
    else
        modelRenderInfo->SetLightKit(&World::GetPrimaryScene()->kitArray[3]);
}

// inlined everywhere, size 0x4C
void zProjectileEntity::Setup(zProjectileController *controller, zProjectileLaunchData *launchData)
{
    SetPos(&launchData->launchPos);
    SetDir(&launchData->launchDir);
}

// inlined everywhere, size 0x3C
void zProjectileEntity::SetDir(const xVec3 *dir)
{
    static const xVec3 hintUp = { 0.0f, 1.0f, 0.0f };
    xMat3x3LookVec5(matrix, dir->x, dir->y, dir->z, hintUp);
}

// inlined everywhere, size 0x98
void zProjectileEntity::RotateX(F32 speed, F32 dt)
{
    xMat3x3 rot;
    xMat3x3RotC(&rot, GetRight()->x, GetRight()->y, GetRight()->z, speed * dt);
    xMat3x3Mul(&matrix, &matrix, &rot);
}

// inlined everywhere, size 0x98
void zProjectileEntity::RotateY(F32 speed, F32 dt)
{
    xMat3x3 rot;
    xMat3x3RotC(&rot, GetUp()->x, GetUp()->y, GetUp()->z, speed * dt);
    xMat3x3Mul(&matrix, &matrix, &rot);
}

// inlined everywhere, size 0x98
void zProjectileEntity::RotateZ(F32 speed, F32 dt)
{
    xMat3x3 rot;
    xMat3x3RotC(&rot, GetAt()->x, GetAt()->y, GetAt()->z, speed * dt);
    xMat3x3Mul(&matrix, &matrix, &rot);
}
