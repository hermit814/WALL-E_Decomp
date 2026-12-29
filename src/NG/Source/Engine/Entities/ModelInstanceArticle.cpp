// ModelInstanceArticle.cpp: written by hand, 21 of 21 functions match the original (REV0).

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))

namespace World
{
namespace
{
MIAPoolConfig miaPoolConfig[] = { { 300, 368 } };

#define NUM_MIA_POOL_CONFIGS (int)(sizeof(miaPoolConfig) / sizeof(miaPoolConfig[0]))

// list of preallocated items: the free ones, and the entries of those in use
template <class T> struct MIALinkedList
{
    struct ListEntry
    {
        T *item;
        ListEntry *next;
    };

    ListEntry *entryList;
    T *buf;
    int itemCount;
    int itemSize;
    ListEntry *availEntries;
    ListEntry *unusedList;

    void Init(int count, int size)
    {
        NGASSERT(count > 0);
        NGASSERT(size > 0);
        itemCount = count;
        itemSize = size;
        entryList = NewArray<ListEntry>(Memory::GlobalHeap, eMemMgrTag_Model, count);
        buf = NewArray<T>(Memory::GlobalHeap, eMemMgrTag_Model, count * size);
        for (int i = 0; i < count; i++)
        {
            entryList[i].item = buf + i * size;
            entryList[i].next = &entryList[i + 1];
        }
        entryList[count - 1].next = NULL;
        availEntries = entryList;
        unusedList = NULL;
    }

    void Cleanup()
    {
        DeleteArray(Memory::GlobalHeap, buf, itemCount * itemSize);
        DeleteArray(Memory::GlobalHeap, entryList, itemCount);
    }

    T *Alloc(bool construct)
    {
        ListEntry *entry = availEntries;
        if (entry == NULL)
            return NULL;
        T *item = entry->item;
        availEntries = entry->next;
        entry->next = unusedList;
        unusedList = entry;
        if (construct)
        {
            for (int i = 0; i < itemSize; i++)
                new (&item[i]) T;
        }
        return item;
    }

    bool Destroy(T *item, bool destruct)
    {
        if (item < buf || item >= buf + itemCount * itemSize)
            return false;
        if (destruct)
        {
            for (int i = 0; i < itemSize; i++)
                item[i].~T();
        }
        ListEntry *entry = unusedList;
        entry->item = item;
        unusedList = entry->next;
        entry->next = availEntries;
        availEntries = entry;
        return true;
    }
};

MIALinkedList<char> miaMemPools[1];
MIALinkedList<ModelInstanceArticle> miaPool;
}
}


// 0x8024059C, size 0x1C, line 50
void World::ModelInstanceArticleSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    ModelInstanceAsset *asset = (ModelInstanceAsset *)baseAsset;
    asset->Fix(addrOffset);
}

// 0x802405B8, size 0x8, line 55
int World::ModelInstanceArticleSchema::GetArticleSize(int &align, const World::Asset *baseAsset)
{
    NGASSERT(false);

    return 0;
}

// 0x802405C0, size 0x4, line 60
void World::ModelInstanceArticleSchema::CreateArticle(Overseer::Goodie *goodie, const World::Asset *baseAsset, void *mem, int size)
{
    NGASSERT(false);

}

// 0x802405C4, size 0x55C, line 66
void World::ModelInstanceArticle::GetRenderCustomizerInfo(CreateInfo &info, const Graphics::ModelPrototype &modelProto, Overseer::Goodie *goodie, const ModelInstanceAsset &asset)
{
    info.validRenderCustomizerCount = 0;
    const ModelInstanceAsset::PackCustomizerInfo *customizerInfo = asset.renderCustomizers.Get();


    info.memSize = ALIGN_SIZE(info.memSize, 16) + asset.renderCustomizerCount * sizeof(RenderCustomizerData *);
    EntityHandle<RenderCustomizerBaseEntity> *customizerHandle;

    unsigned int customizerIndex;

    for (customizerIndex = 0; customizerIndex < asset.renderCustomizerCount; customizerIndex++)
    {

        const ModelInstanceParamData *paramData;
        int paramCount = modelProto.InstanceParamLookup(customizerInfo[customizerIndex].paramKey, paramData);
        if (paramCount)
        {
            if (goodie)
            {
                customizerHandle = goodie->Find<RenderCustomizerBaseEntity>(customizerInfo[customizerIndex].customizerID);
            }
            else

            {
                customizerHandle = (EntityHandle<RenderCustomizerBaseEntity> *)Overseer::GetScadManager()->FindEntity(customizerInfo[customizerIndex].customizerID);
            }
            if (customizerHandle)
            {

                int paramIndex;
                for (paramIndex = 0; paramIndex < paramCount; paramIndex++)
                {
                    customizerHandle->Activate(Util::Referrer(NULL, "RenderCustomizer", false));
                }
                RenderCustomizerBaseEntity *customizerEntity = **customizerHandle;
                info.validRenderCustomizerCount += paramCount;
                info.memSize = ALIGN_SIZE(info.memSize, 16) + paramCount * customizerEntity->GetInstanceDataSize();
            }
        }
    }
    info.memSize = ALIGN_SIZE(info.memSize, 16) + info.validRenderCustomizerCount * sizeof(RenderCustomizerInfo);
}

// 0x80240B20, size 0x4E8, line 109
void World::ModelInstanceArticle::CreateRenderCustomizers(Memory::StackAllocator &allocator, const CreateInfo &info, const Graphics::ModelPrototype &modelProto, Overseer::Goodie *goodie, const ModelInstanceAsset &asset)
{
    allocator.PushAlign(16);
    renderCustomizerCount = 0;
    renderCustomizers = NULL;
    if (info.validRenderCustomizerCount > 0)
    {
        renderCustomizers = NewArray<RenderCustomizerInfo>(allocator, eMemMgrTag_Model, info.validRenderCustomizerCount);
    }
    else
    {
        return;
    }

    const ModelInstanceAsset::PackCustomizerInfo *customizerInfo = asset.renderCustomizers.Get();

    EntityHandle<RenderCustomizerBaseEntity> *customizer;
    RenderCustomizerBaseEntity *customizerEntity;
    unsigned int customizerIndex;


    for (customizerIndex = 0; customizerIndex < asset.renderCustomizerCount; customizerIndex++)
    {

        const ModelInstanceParamData *paramData;
        int paramCount = modelProto.InstanceParamLookup(customizerInfo[customizerIndex].paramKey, paramData);
        if (paramCount)
        {
            if (goodie)
            {
                customizer = goodie->Find<RenderCustomizerBaseEntity>(customizerInfo[customizerIndex].customizerID);
            }
            else

            {
                customizer = (EntityHandle<RenderCustomizerBaseEntity> *)Overseer::GetScadManager()->FindEntity(customizerInfo[customizerIndex].customizerID);
            }
            if (customizer)
            {
                customizerEntity = **customizer;
                for (int pidx = 0; pidx < paramCount; pidx++)
                {
                    allocator.PushAlign(16);
                    renderCustomizers[renderCustomizerCount].instanceData = (RenderCustomizerData *)customizerEntity->CreateInstanceData(allocator, *this, customizerInfo[customizerIndex], paramData[pidx]);
                    renderCustomizers[renderCustomizerCount].renderCustomizerEntity = customizerEntity;
                    renderCustomizerCount++;
                }
            }
        }
    }
}

// 0x80241008, size 0xAC8, line 159
void World::ModelInstanceArticle::GetCreateInfo(CreateInfo &info, Overseer::Goodie *goodie, const ModelInstanceAsset &asset, EntityHandle<ModelPrototypeEntity> *protoHandle, EntityHandle<LightKitEntity> *lightKitHandle)


{




    if (protoHandle == NULL)
    {

        if (asset.modelPrototypeID == 0)
        {
            memset(&info, 0, sizeof(info));
            info.memAlign = 1;
            return;
        }

        if (goodie)
            protoHandle = goodie->Find<ModelPrototypeEntity>(asset.modelPrototypeID);
        else

            protoHandle = (EntityHandle<ModelPrototypeEntity> *)Overseer::GetScadManager()->FindEntity(asset.modelPrototypeID);

    }



    protoHandle->Activate(Util::Referrer(NULL, "ModelPrototype", false));
    info.protoEnt = **protoHandle;

    const Graphics::ModelPrototype &modelProto = *info.protoEnt->GetModelPrototype();

    int rendCount = modelProto.GetRenderableCount();

    info.modelCreateSize = modelProto.GetCreateModelSize(info.modelCreateAlign);


    info.allParamDataBufferSize = 0;
    for (int i = 0; i < rendCount; i++)
    {
        const Graphics::Effect *effect = modelProto.GetRenderableBuilder(i)->GetMaterial()->GetEffect();
        info.allParamDataBufferSize = ALIGN_SIZE(info.allParamDataBufferSize, 16) + Graphics::Effect::ParamData::GetTotalSize(effect->GetParamDataSize(Graphics::Effect::ExposureRenderable));

    }


    info.paramCargoInfo.textureCount = 0;
    info.paramCargoInfo.bufferSize = 0;
    const unsigned long long *curInstParam = asset.instanceParams.Get();
    for (unsigned int i = 0; i < asset.instanceParamCount; i++)
    {
        const ModelInstanceParamData *result;
        unsigned int dwordSize = (((unsigned int)*curInstParam & 0xFF) + 2) >> 1;
        if (modelProto.InstanceParamLookup(*curInstParam, result))
        {

            if (result->paramType == 3)
            {
                if (((const SamplerParamData *)(curInstParam + 1))->textureID != 0)
                {
                    info.paramCargoInfo.textureCount++;
                    info.paramCargoInfo.bufferSize += sizeof(TextureResourceEntity *);
                }
            }
        }
        curInstParam += dwordSize + 1;
    }
    info.memAlign = MAX(info.modelCreateAlign, 16);
    info.memSize = info.modelCreateSize;
    info.memSize = ALIGN_SIZE(info.memSize, 4) + info.paramCargoInfo.bufferSize;

    info.memSize = info.allParamDataBufferSize + ALIGN_SIZE(info.memSize, 16);



    if (lightKitHandle == NULL && asset.lightKitID != 0)
    {
        if (goodie)
            lightKitHandle = goodie->Find<LightKitEntity>(asset.lightKitID);
        else
            lightKitHandle = (EntityHandle<LightKitEntity> *)Overseer::GetScadManager()->FindEntity(asset.lightKitID);

    }

    if (lightKitHandle)
    {
        lightKitHandle->Activate(Util::Referrer(NULL, "LightKit", false));
        info.lightKitEnt = **lightKitHandle;
    }
    else
        info.lightKitEnt = NULL;


    GetRenderCustomizerInfo(info, modelProto, goodie, asset);
}

// 0x80241D48, size 0x7A0, line 256
void World::ModelInstanceArticle::Create(void *mem, const CreateInfo &info, Overseer::Goodie *goodie, const ModelInstanceAsset &asset, bool temporary)
{






    if (info.protoEnt == NULL)
    {
        protoEnt = NULL;
        return;
    }
    const Graphics::ModelPrototype *proto = info.protoEnt->GetModelPrototype();
    int rendCount = proto->GetRenderableCount();


    memoryPtr = mem;
    Memory::StackAllocator allocator(mem, info.memSize);
    allocator.PushAlign(info.modelCreateAlign);
    void *modelCreateBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_Model, info.modelCreateSize);
    allocator.PushAlign(4);
    void *allParamCargoBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_Model, info.paramCargoInfo.bufferSize);
    allocator.PushAlign(16);
    void *allParamDataBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_Model, info.allParamDataBufferSize);

    protoEnt = info.protoEnt;
    paramCargo.textureCount = info.paramCargoInfo.textureCount;
    paramCargo.textureEnts = (TextureResourceEntity **)allParamCargoBuffer;
    lightKitEnt = info.lightKitEnt;
    projectShadowCache = 0xFFFFFFFF;
    simpleShadowCachePtr = NULL;
    simpleShadowCastOn.Init();
    sceneRefCount = 0;

    proto->CreateModel(&model, modelCreateBuffer, info.modelCreateSize, Math::Matrix43::Identity(), temporary, NULL);










    Memory::StackAllocator paramDataAllocator(allParamDataBuffer, info.allParamDataBufferSize);
    const ModelPrototypeAsset *protoAsset = (const ModelPrototypeAsset *)info.protoEnt->GetHandle()->GetGoodie()->GetAsset();

    for (int i = 0, endi = rendCount; i < endi; i++)
    {
        Graphics::Renderable3D *rend = model.GetRenderable(i);

        const Graphics::Effect *effect = rend->GetGeometry()->GetEffect();
        const Graphics::Effect::ParamFormatTable *paramFormats = effect->GetParamFormatTable(Graphics::Effect::ExposureRenderable);
        int paramDataSize = Graphics::Effect::ParamData::GetTotalSize(effect->GetParamDataSize(Graphics::Effect::ExposureRenderable));

        paramDataAllocator.PushAlign(16);
        void *paramDataBuffer = NewArray<unsigned char>(paramDataAllocator, eMemMgrTag_Model, paramDataSize);

        Graphics::Effect::ParamData *paramData = effect->CreateParamData(Graphics::Effect::ExposureRenderable, paramDataBuffer, paramDataSize);
        memcpy(paramData, rend->GetParamData(), paramDataSize);
        ShaderEntity::HackSetupLightParams(paramData, effect, Graphics::Effect::ExposureRenderable);
        rend->SetParamData(paramData);
    }

    int textureIndex = 0;

    const unsigned long long *curInstParam = asset.instanceParams.Get();
    for (unsigned int i = 0; i < asset.instanceParamCount; i++)
    {
        const ModelInstanceParamData *result;
        int paramCount = proto->InstanceParamLookup(*curInstParam, result);
        unsigned int wordSize = ((unsigned int)*curInstParam & 0xFF) + 1;
        unsigned int dwordSize = (wordSize + 1) >> 1;
        if (paramCount)
        {
        if (result->paramType == 3)
        {
            const SamplerParamData *samp = (const SamplerParamData *)(curInstParam + 1);
            Graphics::Texture *texture = NULL;
            if (samp->textureID != 0)
            {

                EntityHandle<TextureResourceEntity> *textureHandle;




                textureHandle = goodie ? goodie->Find<TextureResourceEntity>(samp->textureID) : (EntityHandle<TextureResourceEntity> *)Overseer::GetScadManager()->FindEntity(samp->textureID);


                textureHandle->Activate(Util::Referrer(this, "ParamCargo", true));
                paramCargo.textureEnts[textureIndex] = **textureHandle;

                texture = (*textureHandle)->GetTexture();
                textureIndex++;
            }


            Graphics::SamplerContext context;
            context.SetWad(samp->wad);
            context.SetMipmapLODBias(samp->mipmaplodbias);


            for (int pidx = 0; pidx < paramCount; ++pidx, ++result)
            {
                Graphics::Renderable3D *rend = model.GetRenderable(result->rendIndex);
                unsigned short phandle = rend->GetGeometry()->GetEffect()->FindParam(Graphics::Effect::ExposureRenderable, result->paramIndex);
                Graphics::Sampler *sampler = &rend->GetParamData()->Get<Graphics::Sampler>(phandle);
                sampler->Assign(texture, context);
            }
        }
        else
        {

            const float *srcData = (const float *)(curInstParam + 1);
            for (int pidx = 0; pidx < paramCount; ++pidx, ++result)
            {
                Graphics::Renderable3D *rend = model.GetRenderable(result->rendIndex);
                unsigned short phandle = rend->GetGeometry()->GetEffect()->FindParam(Graphics::Effect::ExposureRenderable, result->paramIndex);
                memcpy(&rend->GetParamData()->Get<float>(phandle), srcData, wordSize * sizeof(float));
            }
        }
        }
        curInstParam += dwordSize + 1;
    }


    int allRendCount = model.GetRenderableCount();
    for (int i = 0, endi = allRendCount; i < endi; i++)
    {
        Graphics::Renderable3D *rend = model.GetRenderable(i);

        rend->SetParentInstance(this);


        if (protoAsset->lightMask)
            rend->SetLightMask(rend->GetLightMask() | (1 << (protoAsset->lightMask - 1)));
        else
            rend->SetLightMask(rend->GetLightMask() | 0xF);


        Graphics::Space::RenderAttrib viewAttrib = *rend->GetViewAttrib();



        rend->SetViewAttrib(viewAttrib);
        rend->SetViewportVisibleMask((Graphics::Viewport::VisibilityMask)1);


        if (info.lightKitEnt)
        {
            Graphics::Geometry *geom = rend->GetGeometry();
            const Graphics::Material *mat = geom->GetMaterial();
            if (mat->GetMaterialFlags() & 0x1)
            {
                rend->SetLightKit(&info.lightKitEnt->GetLightKit()->data, 255);
            }
        }

        if (!temporary)
            rend->SetProjectShadowCachePtr(&projectShadowCache);



        if (asset.shadowFlags & 0x1)
            rend->SetProjectShadowFlag(0x80);
        if (asset.shadowFlags & 0x2)
            rend->SetProjectShadowFlag(0x100);
        if (asset.shadowFlags & 0x4)
            rend->SetViewAttribSpaceFilter(6, 7);



        float shadowAlpha = Basic::GetA(asset.shadowColorOverride) / 255.0f;
        unsigned int finalShadowColor = protoAsset->shadowColor;
        if (shadowAlpha > 0.0f)
            finalShadowColor = asset.shadowColorOverride;

        Math::Vector4 shadowColor;
        shadowColor[0] = Basic::GetR(finalShadowColor) / 255.0f;
        shadowColor[1] = Basic::GetG(finalShadowColor) / 255.0f;
        shadowColor[2] = Basic::GetB(finalShadowColor) / 255.0f;
        shadowColor[3] = Basic::GetA(finalShadowColor) / 255.0f;
        rend->SetShadowColor(shadowColor);


        rend->SetShadowCastDepth(asset.shadowMaxDepthOverride > 0.0f ? asset.shadowMaxDepthOverride : protoAsset->shadowMaxDepth > 0.0f ? protoAsset->shadowMaxDepth : 10.0f);
        rend->SetShadowCastStartDepth(asset.shadowStartDepthOverride > 0.0f ? asset.shadowStartDepthOverride : protoAsset->shadowStartDepth);
        rend->SetShadowMinBlur(asset.shadowMinBlurOverride ? asset.shadowMinBlurOverride : protoAsset->shadowMinBlur);
        rend->SetShadowMaxBlur(asset.shadowMaxBlurOverride ? asset.shadowMaxBlurOverride : protoAsset->shadowMaxBlur);
    }


    CreateRenderCustomizers(allocator, info, *proto, goodie, asset);

    model.CommitWorldTransformDetached();



    model.InvalidateUpdateFrame();

    if (temporary)
        model.AttachTemporaryRenderables(&ModelInstanceArticle::DetachCallback);
    else
        model.AttachRenderables();
}

// 0x80242C48, size 0x18, line 503
void World::ModelInstanceArticle::Destroy()
{
    if (protoEnt == NULL)
        return;
    model.Destroy();
}

// 0x80242C60, size 0x108, line 510
void World::ModelInstanceArticle::DestroyTemporary()
{
    if (protoEnt == NULL)
        return;


    if (lightKitEnt)
    {
        lightKitEnt->GetHandle()->Deactivate(Util::Referrer(this, "LightKit", false));
        lightKitEnt = NULL;
    }
    model.DestroyTemporary();
}

// 0x80242D68, size 0x54, line 525
void World::ModelInstanceArticle::DetachCallback(Graphics::Node *node)
{
    Graphics::Renderable3D *rend = (Graphics::Renderable3D *)node;



    rend->GetScene()->RemoveRenderable(rend);


    if (rend) rend->~Renderable3D();
}

// 0x80242DBC, size 0xC0, line 545
void World::ModelInstanceArticle::Detach()
{
    if (protoEnt)
    {
        model.DetachRenderables();
        model.DetachGeometries();
    }
}

// 0x80242E84, size 0x318, line 553
void World::ModelInstanceArticle::Deactivate()
{
    if (protoEnt == NULL)
        return;

    for (int i = 0; i < paramCargo.textureCount; i++)
        paramCargo.textureEnts[i]->GetHandle()->Deactivate(Util::Referrer(this, "ParamCargo", true));
    protoEnt->GetHandle()->Deactivate(Util::Referrer(NULL, "ModelPrototype", false));
    if (lightKitEnt)
        lightKitEnt->GetHandle()->Deactivate(Util::Referrer(NULL, "LightKit", false));

    for (int i = 0; i < renderCustomizerCount; i++)
    {
        renderCustomizers[i].renderCustomizerEntity->GetHandle()->Deactivate(Util::Referrer(NULL, "RenderCustomizer", false));
    }
}

// 0x8024319C, size 0x88, line 569
void World::ModelInstanceArticle::ApplyRenderCustomizers(unsigned int applyMask)
{
    RenderCustomizerInfo *customizers = renderCustomizers;
    int i;
    for (i = 0; i < renderCustomizerCount; i++)
    {
        if (applyMask & customizers[i].renderCustomizerEntity->GetTypeID())
        {
            customizers[i].renderCustomizerEntity->Apply(customizers[i].instanceData);
        }

    }
}

// 0x80243224, size 0xA8, line 583
void World::ModelInstanceArticle::ApplyRenderCustomizers(unsigned int applyMask, UVMovementInstanceData *instanceData)
{
    RenderCustomizerInfo *customizers = renderCustomizers;
    int i;
    for (i = 0; i < renderCustomizerCount; i++)
    {
        if (applyMask & customizers[i].renderCustomizerEntity->GetTypeID())
        {
            instanceData->SetRows(customizers[i].instanceData->GetRows());
            customizers[i].renderCustomizerEntity->Apply(instanceData++);
        }
    }
}

// 0x802432CC, size 0x10, line 597
World::RenderCustomizerData *World::ModelInstanceArticle::GetInstanceData(int index)
{

    NGASSERT(index < renderCustomizerCount); NGASSERT(index >= 0);



    return renderCustomizers[index].instanceData;
}

// 0x802432DC, size 0x1C, line 606
int World::ModelInstanceArticle::GetInstanceDataSize(int index)
{

    NGASSERT(index < renderCustomizerCount); NGASSERT(index >= 0);

    return renderCustomizers[index].instanceData->GetSize();
}

// 0x802432F8, size 0x84, line 614
void World::ModelInstanceArticle::AmendViewportVisibleMask(Graphics::Viewport::VisibilityMask mask)
{
    for (int i = model.GetRenderableCount() - 1; i >= 0; i--)
    {

        model.GetRenderable(i)->AmendViewportVisibleMask(mask);
    }
}

// 0x8024337C, size 0x5CC, line 788
void World::ModelInstanceArticlePool::Init()
{


    for (int i = 0; i < NUM_MIA_POOL_CONFIGS; i++)
    {
        int count = miaPoolConfig[i].count;
        int size = miaPoolConfig[i].memSize;

        NGASSERT(count > 0); NGASSERT(size > 0);



        miaMemPools[i].Init(count, size);
    }


    miaPool.Init(1200, 1);


}

// 0x80243948, size 0xF4, line 811
void World::ModelInstanceArticlePool::Destroy()
{

    miaPool.Cleanup();
    for (int i = 0; i < NUM_MIA_POOL_CONFIGS; i++)
        miaMemPools[i].Cleanup();

}

// 0x80243A3C, size 0x16C, line 820
World::ModelInstanceArticle *World::ModelInstanceArticlePool::Create(const ModelInstanceArticle::CreateInfo &info, Overseer::Goodie *goodie, const ModelInstanceAsset &asset, bool temporary)
{
    void *mem = NULL;
    int memSize = info.memSize;



    int configIndex = 0; while (configIndex < NUM_MIA_POOL_CONFIGS && memSize > miaPoolConfig[configIndex].memSize)
    {
        configIndex++;
    }
    if (configIndex < NUM_MIA_POOL_CONFIGS)
    {
        mem = miaMemPools[configIndex].Alloc(false);
    }

    if (mem == NULL)
    {

        mem = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_Model, memSize, info.modelCreateAlign);
    }






    ModelInstanceArticle *art = miaPool.Alloc(true);


    art->Create(mem, info, goodie, asset, temporary);

    return art;
}

// 0x80243BA8, size 0x15C, line 854
void World::ModelInstanceArticlePool::Destroy(ModelInstanceArticle *art)
{
    art->Destroy();

    void *mem = art->memoryPtr;
    for (int idx = 0; idx < NUM_MIA_POOL_CONFIGS; idx++)
    {
        if (miaMemPools[idx].Destroy((char *)mem, false))
        {
            mem = NULL;
            break;
        }
    }
    if (mem)
        DeleteArray(Memory::GlobalHeap, (char *)mem, 0);

    art->memoryPtr = NULL;
    miaPool.Destroy(art, true);
}
