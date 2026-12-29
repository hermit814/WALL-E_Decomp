// zLocatorEntity.cpp: written by hand, 14 of 14 functions match the original (REV0).

#define FRAMES_PER_SECOND 30.0f

OG_ASSET_TYPE(Locator, eBaseTypeLocator)

// 0x800E8CF0, size 0x80, line 16
void zLocators_Update(F32 dt)
{

    int tidx = GetAssetTypeIndex(eBaseTypeLocator);
    zLocator *current = (zLocator *)globals.sceneCur->baseList[tidx];
    zLocator *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        current->Update(dt);
        current++;
    }

}

// 0x800E8D70, size 0x4, line 30
void LocatorEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zLocator *)to)->HandleEvent(from, toEvent, genericParams);
}

// inlined everywhere, size 0x80
zLocator::zLocator(Sext::Locator *asset)
{
    this->asset = asset;
    modelArticle = NULL;
    mMat = NULL;
    active = false;
    xBaseInit(this, asset);
    eventFunc = LocatorEventWrapper;
}

// 0x800E8D80, size 0x60, line 45
void zLocator::Init(void *base, void *asset)
{
    new (base) zLocator((Sext::Locator *)asset);
}

// inlined everywhere, size 0x4
void zLocator::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
}

// 0x800E8DE0, size 0x240, line 60
void zLocator::GetBoneMat(World::ModelInstanceArticle *modelArt, unsigned long bone)
{
    xMat4x3 root_mat;
    xMat4x3FromNGMatrix(&root_mat, &modelArt->model.GetRootTransform());
    const Math::Matrix43 *joints = modelArt->model.GetJointMatrices();
    Graphics::Skeleton::SkinCluster *skins = modelArt->GetSkeleton()->HackGetSkins();


    if (skins && skins->jointCount < bone)
    {

        mat = *(xMat4x3 *)&modelArt->model.GetRootTransform();
    }
    else {
        ((void)0);
        ((void)0);
        ((void)0);
        Math::Matrix43 m = skins->invBindMat[bone];
        m.Invert(Math::HintInvertible);
        Math::Mul(m, m, joints[bone]);

        xMat4x3FromNGMatrix(&mat, &m);
        xMat3x3Mul(&mat, &mat, &root_mat);

    }
}

// 0x800E9020, size 0x694, line 88
void zLocator::Update(F32 dt)
{
    if (active)
    {

        currentTimer += dt;

        if (mMat && spawnPt)
        {
            oldPos = mat.pos;

            if (hasSkeleton)
            {


                GetBoneMat(modelArticle, asset->bone);
            }
            else
            {
                xMat4x3FromNGMatrix(&mat, mMat);
            }

            if (asset->orientation.yaw > 0.0f || asset->orientation.pitch > 0.0f || asset->orientation.roll > 0.0f)
                xMat3x3Euler(&mat, (xVec3 *)&asset->orientation);

            mat.pos.x += asset->offset.x;
            mat.pos.y += asset->offset.y;
            mat.pos.z += asset->offset.z;

            spawnPt->SetPos(mat.pos);
            spawnPt->SetRot(mat);
            dPos = mat.pos - oldPos;
        }

        if (asset->startTime.size() > currentTimeRange)
        {
            F32 startTime = asset->startTime[currentTimeRange] / FRAMES_PER_SECOND;
            F32 stopTime = asset->stopTime[currentTimeRange] / FRAMES_PER_SECOND;
            if (startTime < currentTimer && currentTimer < stopTime)
            {
                if (!spawnPt || !spawnPt->IsRunning())
                {
                    SetupVFX();

                    if (spawnPtAsset)
                        spawnPt->Run();
                }
            }


            else if (startTime < stopTime && spawnPt && spawnPt->IsRunning())
            {
                currentTimeRange++;
                spawnPt->Stop();
                spawnPt->Cleanup();
                spawnPt = NULL;
            }
        }


    }
}

// 0x800E96C0, size 0x5EC, line 151
void zLocator::PlayVFX(U64 clipID)
{
    StopVFX();

    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(World::UID_Make64Bit(clipID), true);
    World::CinematicBlobEntity *entity = (World::CinematicBlobEntity *)goodie->entityHandle.entity;


    hasSkeleton = false;

    if (asset->model > -1)
    {
        modelArticle = entity->GetModelInstanceArticle(asset->model);
        if (!modelArticle)
            return;



        hasSkeleton = modelArticle->protoEnt->skelBlob != NULL;







        mMat = (Math::Matrix43 *)&modelArticle->model.GetRootTransform();
        mat = *(xMat4x3 *)mMat;
    }



    active = true;

    int locatorNameLen = strlen((const char *)asset->name.Get());
    char buf[256];
    memcpy(buf, "UID_", 4);
    memcpy(buf + 4, asset->name.Get(), locatorNameLen);
    buf[locatorNameLen + 4] = 0;

    currentTimeRange = 0;
    currentTimer = 0.0f;

    spawnPtAsset = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash(buf)));

    if (asset->startTime.size() && asset->startTime[currentTimeRange] / FRAMES_PER_SECOND < 0.0001f)
    {
        SetupVFX();
        if (spawnPtAsset)
            spawnPt->Run();
    }

}

// 0x800E9CB0, size 0x634, line 205
void zLocator::SetupVFX()
{




    spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(NULL);


    spawnPt->PoolInit(spawnPtAsset->GetFXScript(), true);
    spawnPt->SetAsset(spawnPtAsset->GetAsset());

    if (asset->model > -1)
    {
        oldPos = mat.pos;
        dPos = mat.pos - oldPos;
    }
    else
    {
        mat = g_I3;
        mat.pos = *(xVec3 *)&asset->pos;
    }

    if (asset->orientation.yaw > 0.0f || asset->orientation.pitch > 0.0f || asset->orientation.roll > 0.0f)
        xMat3x3Euler(&mat, (xVec3 *)&asset->orientation);

    mat.pos.x += asset->offset.x;
    mat.pos.y += asset->offset.y;
    mat.pos.z += asset->offset.z;

    spawnPt->SetPos(mat.pos);
    spawnPt->SetRot(mat);
    spawnPt->SetDriverPos(&mat.pos);
    spawnPt->SetDriverDPos(&dPos);
    spawnPt->Setup();

}

// 0x800EA2F0, size 0x38C, line 243
void zLocator::StopVFX()
{
    active = false;

    if (spawnPt)
    {
        spawnPt->Stop();
        spawnPt->Cleanup();
        spawnPt = NULL;
        modelArticle = NULL;
    }
    currentTimer = 0.0f;
    currentTimeRange = 0;
}
