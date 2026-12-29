// RenderCustomizerEntity.cpp: written by hand, 24 of 24 functions match the original (REV0).

#define MAX_DTR_FRONTBUFFER 8
World::DTRFrontBufferEntity *DTR_FRONTBUFFER[MAX_DTR_FRONTBUFFER];
int nDTR_FRONTBUFFER;


// line 25, expanded wherever it is used
World::UVMovementSettingsEntity *World::UVMovementSettingsEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(UVMovementSettings));

    UVMovementSettingsEntity *ent = RenderCustomizerBaseEntity::Create<UVMovementSettingsEntity>(handle, baseAsset, id);
    NGASSERT(ent);


    ent->mAsset = (UVMovementSettings *)baseAsset;



    return ent;
}

// line 41, expanded wherever it is used
World::UVMovementSettingsEntity::UVMovementSettingsEntity(World::EntityHandleBase *handle) : World::RenderCustomizerBaseEntity(handle), mAsset(NULL)
{
    typeID = 0x4A900000;
}

// 0x802457B8, size 0x394, line 62
void *World::UVMovementSettingsEntity::CreateInstanceData(Memory::StackAllocator &allocator, ModelInstanceArticle &article, const ModelInstanceAsset::PackCustomizerInfo &customizerInfo, const ModelInstanceParamData &paramData)

{

    UVMovementInstanceData *instanceData = new (allocator, eMemMgrTag_Graphics) UVMovementInstanceData;
    Graphics::Renderable3D *rend = article.GetModel().GetRenderable(paramData.rendIndex);



    instanceData->uvMatrix.MakeIdentity();


    instanceData->uvMatrix.MakeEuler(0.0f, 0.0f, DEG2RAD(mAsset->InitialDegree));
    instanceData->uvMatrix.MakeScale(mAsset->InitialScale.U, mAsset->InitialScale.V, 1.0f);
    instanceData->uvMatrix.MakeTranslate(mAsset->InitialTranslate.U, mAsset->InitialTranslate.V, 0.0f);

    instanceData->scale.Assign(mAsset->InitialScale.U, mAsset->InitialScale.V);
    instanceData->scalePerSec.Assign(mAsset->ScalePerSec.U, mAsset->ScalePerSec.V);

    instanceData->rotation = DEG2RAD(mAsset->InitialDegree);
    instanceData->rotationPerSec = DEG2RAD(mAsset->DegreePerSec);

    instanceData->translation.Assign(mAsset->InitialTranslate.U, mAsset->InitialTranslate.V);
    instanceData->translationPerSec.Assign(mAsset->TranslatePerSec.U, mAsset->TranslatePerSec.V);

    const Graphics::Effect *effect = rend->GetGeometry()->GetEffect();
    if (effect)
    {

        Graphics::Effect::ParamData *rendParamData = rend->GetParamData();
        unsigned short paramHandle = effect->FindParam(Graphics::Effect::ExposureRenderable, paramData.paramIndex);
        instanceData->rows = NULL;

        if (paramHandle != 0xFFFF && rendParamData)
        {

            instanceData->rows = &rendParamData->Get<float>(paramHandle);
        }
    }




    return instanceData;
}

// 0x80245B4C, size 0x44, line 107
void World::UVMovementSettingsEntity::Deactivate()
{
    DeferDestroy();
}

// 0x80245B90, size 0x14, line 112
void World::UVMovementSettingsEntity::Destroy()
{
    RenderCustomizerBaseEntity::Deactivate<UVMovementSettingsEntity>();
}

// line 117, expanded wherever it is used
void World::UVMovementSettingsEntity::DeferDestroy()
{

    Graphics::Limbo::AutoMemberCommand<UVMovementSettingsEntity>(this, &UVMovementSettingsEntity::Destroy);
}

// 0x80245BA4, size 0x8, line 123
unsigned int World::UVMovementSettingsEntity::GetInstanceDataSize()
{

    return sizeof(UVMovementInstanceData);
}

// 0x80245BAC, size 0x460, line 128
void World::UVMovementSettingsEntity::Apply(RenderCustomizerData *userData)
{
    UVMovementInstanceData *instanceData = (UVMovementInstanceData *)userData;

    float dt = Globals::dt;
    if (instanceData->rows)
    {

        Math::Matrix43 resultMat, rotateMat, translateMat, scaleMat, tempMat;




        instanceData->scale += instanceData->scalePerSec * dt;


        instanceData->rotation += instanceData->rotationPerSec * dt;


        instanceData->translation += instanceData->translationPerSec * dt;

        instanceData->rotation = Math::fmod(instanceData->rotation, 2.0f * M_PI);



        if (instanceData->translation.x() < 0.0f)
        {
            instanceData->translation.x() += 1.0f;
        }


        else if (instanceData->translation.x() > 1.0f)
        {
            instanceData->translation.x() -= 1.0f;
        }



        if (instanceData->translation.y() < 0.0f)
        {
            instanceData->translation.y() += 1.0f;
        }


        else if (instanceData->translation.y() > 1.0f)
        {
            instanceData->translation.y() -= 1.0f;
        }



        scaleMat.MakeScale(instanceData->scale.x(), instanceData->scale.y(), 1.0f);


        translateMat.MakeTranslate(instanceData->translation.x(), instanceData->translation.y(), 0.0f);


        if (instanceData->rotation < 0.00001f && instanceData->rotation > -0.00001f)
        {
            Math::Mul(resultMat, scaleMat, translateMat);
        }
        else
        {
            rotateMat.MakeEuler(0.0f, 0.0f, instanceData->rotation);
            Math::Mul(tempMat, scaleMat, rotateMat);
            Math::Mul(resultMat, tempMat, translateMat);
        }


        Math::Vector pos = resultMat.GetPos();


        instanceData->rows[0] = resultMat.GetRow0().x();
        instanceData->rows[1] = resultMat.GetRow0().y();
        instanceData->rows[2] = pos.x();
        instanceData->rows[3] = 0.0f;

        instanceData->rows[4] = resultMat.GetRow1().x();
        instanceData->rows[5] = resultMat.GetRow1().y();
        instanceData->rows[6] = pos.y();
        instanceData->rows[7] = 0.0f;
    }

}

// 0x8024600C, size 0x4, line 213
void World::UVMovementSettingsEntity::DestroyInstanceData()
{
}

// line 218, expanded wherever it is used
World::TextureAnimationSettingsEntity *World::TextureAnimationSettingsEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(TextureAnimationSettings));

    TextureAnimationSettingsEntity *ent = RenderCustomizerBaseEntity::Create<TextureAnimationSettingsEntity>(handle, baseAsset, id);
    NGASSERT(ent);


    ent->mAsset = (TextureAnimationSettings *)baseAsset;



    return ent;
}

// line 234, expanded wherever it is used
World::TextureAnimationSettingsEntity::TextureAnimationSettingsEntity(World::EntityHandleBase *handle) : World::RenderCustomizerBaseEntity(handle), mAsset(NULL)
{
    typeID = 0x4AA00000;
}

// 0x80246010, size 0xF4, line 233
void *World::TextureAnimationSettingsEntity::CreateInstanceData(Memory::StackAllocator &allocator, ModelInstanceArticle &article, const ModelInstanceAsset::PackCustomizerInfo &customizerInfo, const ModelInstanceParamData &paramData)
{


    TextureAnimationInstanceData *instanceData = new (allocator, eMemMgrTag_Graphics) TextureAnimationInstanceData;
    Graphics::Renderable3D *rend = article.GetModel().GetRenderable(paramData.rendIndex);





    instanceData->translation.Assign(0.0f);



    instanceData->currentTextureFrameTableIndex = 0;
    instanceData->currentTime = 0.0f;
    instanceData->currentTextureIndex = mAsset->TextureFrameTable[instanceData->currentTextureFrameTableIndex].TextureIndex;
    instanceData->timeToDisplay = mAsset->TextureFrameTable[instanceData->currentTextureFrameTableIndex].DisplayFrames / 60.0f;

    const Graphics::Effect *effect = rend->GetGeometry()->GetEffect();
    if (effect)
    {

        Graphics::Effect::ParamData *rendParamData = rend->GetParamData();
        unsigned short paramHandle = effect->FindParam(Graphics::Effect::ExposureRenderable, paramData.paramIndex);
        instanceData->rows = NULL;

        if (paramHandle != 0xFFFF && rendParamData)
        {

            instanceData->rows = &rendParamData->Get<float>(paramHandle);
        }
    }



    return instanceData;
}

// 0x80246104, size 0x44, line 273
void World::TextureAnimationSettingsEntity::Deactivate()
{
    DeferDestroy();
}

// 0x80246148, size 0x14, line 278
void World::TextureAnimationSettingsEntity::Destroy()
{
    RenderCustomizerBaseEntity::Deactivate<TextureAnimationSettingsEntity>();
}

// line 283, expanded wherever it is used
void World::TextureAnimationSettingsEntity::DeferDestroy()
{

    Graphics::Limbo::AutoMemberCommand<TextureAnimationSettingsEntity>(this, &TextureAnimationSettingsEntity::Destroy);
}

// 0x8024615C, size 0x8, line 289
unsigned int World::TextureAnimationSettingsEntity::GetInstanceDataSize()
{

    return sizeof(TextureAnimationInstanceData);
}

// 0x80246164, size 0x20C, line 294
void World::TextureAnimationSettingsEntity::Apply(RenderCustomizerData *userData)
{
    TextureAnimationInstanceData *instanceData = (TextureAnimationInstanceData *)userData;
    float dt = Globals::dt;

    if (instanceData->rows)
    {

        instanceData->currentTime += mAsset->TextureAnimationRateMultiplier * dt;

        if (instanceData->currentTime >= instanceData->timeToDisplay)
        {

            instanceData->currentTime = 0.0f;


            instanceData->currentTextureFrameTableIndex++;
            if (instanceData->currentTextureFrameTableIndex >= mAsset->TextureRows * mAsset->TextureColumns)
            {
                instanceData->currentTextureFrameTableIndex = 0;
            }
            instanceData->currentTextureIndex = mAsset->TextureFrameTable[instanceData->currentTextureFrameTableIndex].TextureIndex;
            instanceData->timeToDisplay = mAsset->TextureFrameTable[instanceData->currentTextureFrameTableIndex].DisplayFrames / 60.0f;



            int row = (instanceData->currentTextureIndex - 1) / mAsset->TextureColumns;
            int column = (instanceData->currentTextureIndex - 1) - row * mAsset->TextureColumns;
            instanceData->translation.x() = (float)column / (float)mAsset->TextureColumns;
            instanceData->translation.y() = (float)(mAsset->TextureRows - row) / (float)mAsset->TextureRows;


            if (instanceData->translation.x() < 0.0f)
            {
                instanceData->translation.x() += 1.0f;
            }


            else if (instanceData->translation.x() > 1.0f)
            {
                instanceData->translation.x() -= 1.0f;
            }



            if (instanceData->translation.y() < 0.0f)
            {
                instanceData->translation.y() += 1.0f;
            }


            else if (instanceData->translation.y() > 1.0f)
            {
                instanceData->translation.y() -= 1.0f;
            }



            instanceData->rows[0] = 1.0f;
            instanceData->rows[1] = 0.0f;
            instanceData->rows[2] = instanceData->translation.x();
            instanceData->rows[3] = 0.0f;

            instanceData->rows[4] = 0.0f;
            instanceData->rows[5] = 1.0f;
            instanceData->rows[6] = instanceData->translation.y();
            instanceData->rows[7] = 0.0f;
        }
    }

}

// 0x80246370, size 0x4, line 366
void World::TextureAnimationSettingsEntity::DestroyInstanceData()
{
}

// line 480, expanded wherever it is used
World::DTRMovieEntity *World::DTRMovieEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(DTRMovieSettings));

    DTRMovieEntity *ent = RenderCustomizerBaseEntity::Create<DTRMovieEntity>(handle, baseAsset, id);
    NGASSERT(ent);


    ent->mAsset = (DTRMovieSettings *)baseAsset;



    return ent;
}

// line 496, expanded wherever it is used
World::DTRMovieEntity::DTRMovieEntity(World::EntityHandleBase *handle) : World::RenderCustomizerBaseEntity(handle), mAsset(NULL)
{
    typeID = 0x4AB00000;
}

// 0x80246374, size 0x8, line 532
void *World::DTRMovieEntity::CreateInstanceData(Memory::StackAllocator &allocator, ModelInstanceArticle &article, const ModelInstanceAsset::PackCustomizerInfo &customizerInfo, const ModelInstanceParamData &paramData)
{


    return NULL;
}

// 0x8024637C, size 0x44, line 538
void World::DTRMovieEntity::Deactivate()
{
    DeferDestroy();
}

// 0x802463C0, size 0x14, line 542
void World::DTRMovieEntity::Destroy()
{
    RenderCustomizerBaseEntity::Deactivate<DTRMovieEntity>();
}

// line 567, expanded wherever it is used
void World::DTRMovieEntity::DeferDestroy()
{

    Graphics::Limbo::AutoMemberCommand<DTRMovieEntity>(this, &DTRMovieEntity::Destroy);
}

// 0x802463D4, size 0x8, line 606
unsigned int World::DTRMovieEntity::GetInstanceDataSize()
{


    return sizeof(RenderCustomizerData) + sizeof(void *);
}

// 0x802463DC, size 0x4, line 611
void World::DTRMovieEntity::Apply(RenderCustomizerData *userData)
{

}

// 0x802463E0, size 0x4, line 615
void World::DTRMovieEntity::DestroyInstanceData()
{

}

// line 619, expanded wherever it is used
World::DTRFrontBufferEntity *World::DTRFrontBufferEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(DTRFrontBufferSettings));

    DTRFrontBufferEntity *ent = RenderCustomizerBaseEntity::Create<DTRFrontBufferEntity>(handle, baseAsset, id);
    NGASSERT(ent);


    ent->mAsset = (DTRFrontBufferSettings *)baseAsset;
    NGASSERT(nDTR_FRONTBUFFER < MAX_DTR_FRONTBUFFER);
    DTR_FRONTBUFFER[nDTR_FRONTBUFFER++] = ent;

    return ent;
}

// line 635, expanded wherever it is used
World::DTRFrontBufferEntity::DTRFrontBufferEntity(World::EntityHandleBase *handle) : World::RenderCustomizerBaseEntity(handle), mAsset(NULL)
{
    typeID = 0x4AC00000;
}

// 0x802463E4, size 0x8, line 644
void *World::DTRFrontBufferEntity::CreateInstanceData(Memory::StackAllocator &allocator, ModelInstanceArticle &article, const ModelInstanceAsset::PackCustomizerInfo &customizerInfo, const ModelInstanceParamData &paramData)
{


    return NULL;
}

// 0x802463EC, size 0xBC, line 650
void World::DTRFrontBufferEntity::Deactivate()
{
    DeferDestroy();
}

// 0x802464A8, size 0x14, line 654
void World::DTRFrontBufferEntity::Destroy()
{
    RenderCustomizerBaseEntity::Deactivate<DTRFrontBufferEntity>();
}

// line 659, expanded wherever it is used
void World::DTRFrontBufferEntity::DeferDestroy()
{
    for (int i = 0; i < nDTR_FRONTBUFFER; i++)
    {
        if (DTR_FRONTBUFFER[i] == this)
        {
            DTR_FRONTBUFFER[i] = DTR_FRONTBUFFER[nDTR_FRONTBUFFER - 1];
            nDTR_FRONTBUFFER--;
            DTR_FRONTBUFFER[nDTR_FRONTBUFFER - 1] = NULL;
            break;
        }
    }
    Graphics::Limbo::AutoMemberCommand<DTRFrontBufferEntity>(this, &DTRFrontBufferEntity::Destroy);
}

// 0x802464BC, size 0x8, line 675
unsigned int World::DTRFrontBufferEntity::GetInstanceDataSize()
{


    return sizeof(RenderCustomizerData) + sizeof(void *);
}

// 0x802464C4, size 0x4, line 681
void World::DTRFrontBufferEntity::Apply(RenderCustomizerData *userData)
{


}

// 0x802464C8, size 0x4, line 686
void World::DTRFrontBufferEntity::DestroyInstanceData()
{

}
