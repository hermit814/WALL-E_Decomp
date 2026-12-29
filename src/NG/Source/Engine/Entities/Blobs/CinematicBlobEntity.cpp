// CinematicBlobEntity.cpp: written by hand, 19 of 19 functions match the original (REV0).

static const unsigned int DEFAULT_PROJECT_SHADOW_CACHE = 0xFFFFFFFF;


// 0x8024A570, size 0xC0, line 22
void World::CinematicBlobSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    CinematicAsset *cinematic = (CinematicAsset *)baseAsset;
    cinematic->Fix(addrOffset);

    for (unsigned int i = 0; i < cinematic->numChunks; i++)
    {
        CinematicAsset::CinematicChunkHeader *header = (CinematicAsset::CinematicChunkHeader *)(cinematic->dataBlock.Get() + cinematic->chunkTOC.Get()[i].offset);


        header->Fix((long)header);

        header->cameraAnim.Get()->Fix((long)header->cameraAnim.Get());
    }
}

// 0x8024A630, size 0x44, line 38
World::EntityStub *World::CinematicBlobSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::GlobalHeap, eMemMgrTag_Cinematic) EntityStub(0xC5087DAD);
}

// 0x8024A674, size 0x1C, line 44
void World::CinematicBlobSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::GlobalHeap, stub);
}

// 0x8024A690, size 0x5C, line 49
World::Entity *World::CinematicBlobSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)

{
    CinematicBlobEntity *entity = CinematicBlobEntity::Create(handle, baseAsset, id, size);
    Video::AddCinematic(entity);

    return entity;
}

// 0x8024A6EC, size 0x84, line 60
World::CinematicBlobEntity::CinematicBlobEntity(World::EntityHandleBase *handle) : World::BlobEntity(handle), cbSink(NULL), scene(NULL), instanceTable(NULL), animTable(NULL),
    camHandle(handle->GetGoodie()), camera(NULL), animMem(NULL), interpMem(NULL), timeMultiplier(1.0f), currentCinematicTime(0.0f), activeChunk(NULL), state(CIN_STOPPED), time(0.0f)





{
    typeID = 0x41400000;
}

// 0x8024A770, size 0x8, line 70
bool World::CinematicBlobEntity::ReplaceAsset(const World::Asset *oldAsset, const World::Asset *newAsset)
{


    return true;
}

// 0x8024A778, size 0x8, line 76
bool World::CinematicBlobEntity::ReplaceAssetCompleted()
{


    return true;
}

// 0x8024A780, size 0x248, line 91
World::CinematicBlobEntity *World::CinematicBlobEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(baseAsset);


    CinematicBlobEntity *entity = new (Memory::GlobalHeap, eMemMgrTag_Cinematic) CinematicBlobEntity(handle);
    entity->asset = (CinematicAsset *)baseAsset;
    entity->assetSize = size;
    entity->nextChunkIndex = 0;


    entity->scene = World::WorldPrivate::primaryScene;


    if (entity->asset->numModels)
    {

        entity->instanceTable = NewArray<ModelInstanceTableEntry>(Memory::GlobalHeap, eMemMgrTag_Cinematic, entity->asset->numModels);
    }



    ModelInstanceArticle::CreateInfo modelInfo;


    for (unsigned int i = 0; i < entity->asset->numModels; i++)
    {

        entity->asset->modelTable[i].model.Get()->Fix((long)entity->asset);

        ModelInstanceTableEntry *entry = &entity->instanceTable[i];
        const ModelInstanceAsset &model = *entity->asset->modelTable[i].model.Get();


        ModelInstanceArticle::GetCreateInfo(modelInfo, handle->GetGoodie(), model, NULL, NULL);


        entry->modelMem = NewArray<unsigned char>(Memory::GlobalHeap, eMemMgrTag_Cinematic, modelInfo.memSize);



        entry->modelInstance.Create(entry->modelMem, modelInfo, handle->GetGoodie(), model, false);
        entry->modelMemSize = modelInfo.memSize;




        for (int j = 0; j < entry->modelInstance.GetModel().GetRenderableCount(); j++)
        {

            Graphics::Renderable *renderable = entry->modelInstance.GetModel().GetRenderable(j);
            renderable->AmendViewportVisibleMask((Graphics::Viewport::VisibilityMask)(Graphics::Viewport::VISIBILITY_MASK_DEFAULT | Graphics::Viewport::VISIBILITY_MASK_SHADOW));
            if (renderable->GetTypeID() == 0x84228800) // Graphics::Renderable3D
            {

                ((Graphics::Renderable3D *)renderable)->AmendSetProjectShadowCast((void *)&DEFAULT_PROJECT_SHADOW_CACHE);
            }
        }
    }


    return entity;
}

// 0x8024A9C8, size 0x14C, line 155
void World::CinematicBlobEntity::Deactivate()
{
    state = CIN_STOPPED;
    Video::RemoveCinematic(this);
    Reset();
    DeferDestroy();
}

// 0x8024AB14, size 0xF4, line 165
void World::CinematicBlobEntity::Destroy()
{
    for (unsigned int i = 0; i < asset->numModels; i++)
    {
        instanceTable[i].modelInstance.Destroy();
        DeleteArray(Memory::GlobalHeap, instanceTable[i].modelMem, instanceTable[i].modelMemSize);
    }

    if (instanceTable)
    {
        DeleteArray(Memory::GlobalHeap, instanceTable, asset->numModels);
        instanceTable = NULL;
    }

    Delete(Memory::GlobalHeap, this);
}

// line 183, expanded wherever it is used
void World::CinematicBlobEntity::DeferDestroy()
{
    for (unsigned int i = 0; i < asset->numModels; i++)
    {
        instanceTable[i].modelInstance.Detach();
        instanceTable[i].modelInstance.Deactivate();
    }

    Graphics::Limbo::AutoMemberCommand<CinematicBlobEntity>(this, &CinematicBlobEntity::Destroy);
}

// 0x8024AC60, size 0x54, line 198
void World::CinematicBlobEntity::CinematicUpdate(float dt)
{
    switch (state)
    {
    case CIN_STOPPED:
        break;

    case CIN_PLAYING:
        AdvanceTime(dt);
        Evaluate();
        break;
    case CIN_PAUSED:
        Evaluate();
        break;
    }
}

// 0x8024ACB4, size 0xC, line 215
void World::CinematicBlobEntity::Play()
{
    state = CIN_PLAYING;
}

// 0x8024ACC0, size 0x18, line 220
void World::CinematicBlobEntity::Pause()
{
    if (state == CIN_PLAYING)
    {
        state = CIN_PAUSED;
    }
}

// 0x8024ACD8, size 0x13C, line 228
void World::CinematicBlobEntity::Reset()
{
    ClearAnimationData();
    activeChunk = NULL;
    nextChunkIndex = 0;
    currentCinematicTime = 0.0f;
    timeMultiplier = 1.0f;


    for (unsigned int i = 0; i < asset->numModels; i++)
    {
        ModelInstanceTableEntry *instanceEntry = &instanceTable[i];
        if (instanceEntry->inLastUpdate)
        {
            instanceEntry->modelInstance.GetModel().Hide(scene);
            instanceEntry->inLastUpdate = false;
        }
    }


    if (state != CIN_STOPPED && cbSink)
    {
        cbSink->Stopped(false);
    }

    state = CIN_STOPPED;
}

// 0x8024AE14, size 0x8, line 257
void World::CinematicBlobEntity::RegisterCallback(IHackCinematicCallbackSink *sink)
{
    cbSink = sink;
}

// 0x8024AE1C, size 0x118, line 264
float World::CinematicBlobEntity::GetTotalCinematicTime() const
{
    float totalTime;
    unsigned int i;

    totalTime = 0.0f;
    for (i = 0; i < asset->numChunks; i++)
    {
        const CinematicAsset::CinematicChunkHeader *header = (const CinematicAsset::CinematicChunkHeader *)(asset->dataBlock.Get() + asset->chunkTOC.Get()[i].offset);

        totalTime += header->chunkTime;
    }

    return totalTime;
}

// 0x8024AF34, size 0x118, line 279
void World::CinematicBlobEntity::ClearAnimationData()
{
    if (activeChunk)
    {

        for (unsigned int i = 0; i < activeChunk->numAnims; i++)
        {
            animTable[i].animEntity->Deactivate();
        }
    }



    if (animTable)
    {
        DeleteArray(Memory::GlobalHeap, animTable, 0);
        animTable = NULL;
    }

    if (animMem)
    {
        DeleteArray(Memory::GlobalHeap, animMem, animMemSize);
        animMem = NULL;
    }

    if (interpMem)
    {
        DeleteArray(Memory::GlobalHeap, interpMem, interpMemSize);
        interpMem = NULL;
    }


    if (camera)
    {
        camera->Deactivate();
        camera = NULL;
    }
}

// 0x8024B04C, size 0x3D0, line 318
void World::CinematicBlobEntity::AdvanceTime(float dt)
{

    time += timeMultiplier * dt;
    currentCinematicTime += timeMultiplier * dt;


    if (activeChunk && time <= activeChunk->chunkTime)
    {
        return;
    }

    ClearAnimationData();

    do
    {


        if (activeChunk)
        {
            time -= activeChunk->chunkTime;
        }

        if (nextChunkIndex < asset->numChunks)
        {
            unsigned char *addr = asset->dataBlock.Get() + asset->chunkTOC.Get()[nextChunkIndex++].offset;


            activeChunk = (CinematicAsset::CinematicChunkHeader *)addr;
        }
        else
        {
            activeChunk = NULL;
        }
    } while (activeChunk && time > activeChunk->chunkTime);


    if (activeChunk)
    {
        if (activeChunk->numAnims)
        {

            animTable = NewArray<AnimTableEntry>(Memory::GlobalHeap, eMemMgrTag_Cinematic, activeChunk->numAnims);



            animMemSize = activeChunk->numAnims * sizeof(EntityHandle<ComboAnimBlobEntity>);
            animMem = NewArray<unsigned char>(Memory::GlobalHeap, eMemMgrTag_Cinematic, animMemSize);



            Memory::StackAllocator animAlloc(animMem, animMemSize);





            interpMemSize = 0;
            for (unsigned int i = 0; i < activeChunk->numAnims; i++)
            {
                animTable[i].animHandle = new (animAlloc, eMemMgrTag_Cinematic) EntityHandle<ComboAnimBlobEntity>(handle->GetGoodie());
                animTable[i].animEntity = ComboAnimBlobEntity::Create(animTable[i].animHandle, (const World::Asset *)activeChunk->anims[i].anim.Get(), 0, activeChunk->anims[i].animSize);
                animTable[i].animHandle->SetEntity(animTable[i].animEntity);
                interpMemSize += ALIGN_ADDR(animTable[i].animEntity->GetStream()->GetInterpolatorSize(), 4UL);
            }


            interpMem = NewArray<unsigned char>(Memory::GlobalHeap, eMemMgrTag_Cinematic, interpMemSize);



            Memory::StackAllocator interpAlloc(interpMem, interpMemSize);


            for (unsigned int i = 0; i < activeChunk->numAnims; i++)
            {
                const Animate::ComboStream *stream = (const Animate::ComboStream *)animTable[i].animEntity->GetStream();
                int size = stream->GetInterpolatorSize();
                animTable[i].interpolator = stream->CreateInterpolator(interpAlloc.Push(size), size);
                interpAlloc.PushAlign(4);

            }
        }


        camera = CameraFlyBlobEntity::Create(&camHandle, (const World::Asset *)activeChunk->cameraAnim.Get(), 0, activeChunk->cameraSize);

        camHandle.SetEntity(camera);
    }
}

// 0x8024B424, size 0x3C4, line 409
void World::CinematicBlobEntity::Evaluate()
{
    if (activeChunk == NULL)
    {

        Reset();
    }
    else
    {

        Graphics::View *view = Graphics::HackGetScreenView();
        if (view && view->Attached())
        {
            Graphics::Viewport *viewport = view->GetViewport(Graphics::Viewport::VIEWPORT_3D);
            if (viewport && viewport->Attached())
            {
                CameraFlyBlobEntity::UpdateStruct data;
                Math::Matrix43 mat;
                camera->Evaluate(time, mat, data);

                viewport->AmendFOVY(data.yfov);
                viewport->AmendCameraMatrix(mat);

                Graphics::GlobalDoFSettings.enabled = data.dofEnabled;
                Graphics::GlobalDoFSettings.blurAmt = data.dofBlurAmt;
                Graphics::GlobalDoFSettings.nearPlaneEnd = data.dofNearPt;
                Graphics::GlobalDoFSettings.nearPlaneStart = data.dofNearPt - data.dofNearFalloff;
                Graphics::GlobalDoFSettings.farPlaneStart = data.dofFarPt;
                Graphics::GlobalDoFSettings.farPlaneEnd = data.dofFarPt + data.dofFarFalloff;
            }
        }


        for (unsigned int i = 0; i < activeChunk->numAnims; i++)
        {
            ModelInstanceTableEntry *instanceEntry = &instanceTable[activeChunk->anims[i].modelIndex];


            const Animate::ComboStream *stream = (const Animate::ComboStream *)animTable[i].animEntity->GetStream();
            animTable[i].interpolator->SetTime(time);
            stream->RefreshInterpolator(animTable[i].interpolator);


            const ComboAnimBlobAssetV2 *v2data = stream->GetV2Data();
            if (v2data->visCount)
            {
                unsigned char visible = v2data->RefEvalVisibility(animTable[i].interpolator->GetTime(), 0);
                if (visible)
                {
                    instanceEntry->inCurrentUpdate = true;
                }
                else
                {
                    instanceEntry->inCurrentUpdate = false;
                }
            }
            else
            {
                instanceEntry->inCurrentUpdate = true;
            }

            if (instanceEntry->inCurrentUpdate)
            {
                if (instanceEntry->modelInstance.HaveSkeleton())
                {



                    Graphics::Skeleton *skel = instanceEntry->modelInstance.GetSkeleton();
                    Graphics::Model *model = &instanceEntry->modelInstance.GetModel();
                    skel->Evaluate(model, stream, animTable[i].interpolator->GetTime());
                }
                else
                {

                    Memory::ThreadStackMarkSentry mark;


                    int transformCount = instanceEntry->modelInstance.GetModel().GetChildTransformCount();
                    Math::Quaternion *rotVec = NewArray<Math::Quaternion>(Memory::ThreadStack, eMemMgrTag_Cinematic, transformCount);
                    Math::Vector *scaleVec = NewArray<Math::Vector>(Memory::ThreadStack, eMemMgrTag_Cinematic, transformCount);
                    Math::Vector *transVec = NewArray<Math::Vector>(Memory::ThreadStack, eMemMgrTag_Cinematic, transformCount);
                    v2data->RefEvalJoints(animTable[i].interpolator->GetTime(), (float *)rotVec, (float *)scaleVec, (float *)transVec, sizeof(Math::Vector), 0);

                    Math::Matrix43 transform;
                    for (int j = 0; j < transformCount; j++)
                    {

                        transform.MakeScale(scaleVec[j]);


                        Math::Mul(transform, transform, Math::MatrixOpQuaternion, rotVec[j]);


                        transform.SetPos(transVec[j]);


                        instanceEntry->modelInstance.GetModel().SetChildTransform(j, transform);
                    }
                }
            }
        }
    }




    for (unsigned int i = 0; i < asset->numModels; i++)
    {
        ModelInstanceTableEntry *instanceEntry = &instanceTable[i];

        if (!instanceEntry->inCurrentUpdate)
        {
            if (instanceEntry->inLastUpdate)
            {

                instanceEntry->modelInstance.GetModel().Hide(scene);
                instanceEntry->inLastUpdate = false;
            }
        }
        else
        {
            if (!instanceEntry->inLastUpdate)
            {


                instanceEntry->modelInstance.GetModel().Show(scene);
                instanceEntry->inLastUpdate = true;
            }


            instanceEntry->modelInstance.GetModel().CommitWorldTransformAttached();
        }


        instanceEntry->inCurrentUpdate = false;
    }
}
