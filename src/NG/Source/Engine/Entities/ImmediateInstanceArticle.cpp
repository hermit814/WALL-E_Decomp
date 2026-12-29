// ImmediateInstanceArticle.cpp: written by hand, 9 of 9 functions match the original (REV0).

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))


// 0x8023D6B0, size 0x12C, line 21
void World::ImmediateInstanceArticleSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    ImmediateInstanceAsset *asset = (ImmediateInstanceAsset *)baseAsset;
    asset->Fix(addrOffset);
}

// 0x8023D7DC, size 0x8, line 26
int World::ImmediateInstanceArticleSchema::GetArticleSize(int &align, const World::Asset *baseAsset)
{
    NGASSERT(false);

    return 0;
}

// 0x8023D7E4, size 0x4, line 31
void World::ImmediateInstanceArticleSchema::CreateArticle(Overseer::Goodie *goodie, const World::Asset *baseAsset, void *mem, int size)
{
    NGASSERT(false);

}

// 0x8023D7E8, size 0x440, line 37
void World::ImmediateInstanceArticle::GetCreateInfo(CreateInfo &info, ShaderEntity::ParamCargo::CreateInfo *paramCreateInfos, Overseer::Goodie *goodie,
    const ImmediateInstanceAsset &asset)


{





    int rendCount = asset.rendCount;

    if (asset.immediatePrototypeID == 0)
    {
        info.memSize = 0;
        info.memAlign = 1;
        info.protoEnt = NULL;
        return;
    }


    EntityHandle<ImmediatePrototypeEntity> *protoHandle = goodie->Find<ImmediatePrototypeEntity>(asset.immediatePrototypeID);
    NGASSERT(protoHandle);
    protoHandle->Activate(Util::Referrer(NULL, "ImmediateInstance", false));
    info.protoEnt = **protoHandle;



    info.allParamCargoBufferSize = 0;
    info.allParamDataBufferSize = 0;
    const ImmediateInstanceAsset::RenderableSettings *rendSettings = asset.rendSettings.Get();
    for (int i = 0; i < rendCount; i++)
    {

        ShaderEntity::ParamCargo::GetCreateInfo(paramCreateInfos[i], rendSettings[i].rendParams.Get(), rendSettings[i].rendParamCount);

        info.allParamCargoBufferSize += paramCreateInfos[i].bufferSize;
        const Graphics::Effect *effect = info.protoEnt->GetImmediateGeometry(i)->GetMaterial()->GetEffect();
        info.allParamDataBufferSize = ALIGN_SIZE(info.allParamDataBufferSize, 16) + Graphics::Effect::ParamData::GetTotalSize(effect->GetParamDataSize(Graphics::Effect::ExposureRenderable));

    }

    info.memAlign = 16;
    info.memSize = rendCount * sizeof(ShaderEntity::ParamCargo);
    info.memSize += rendCount * sizeof(void *);
    info.memSize += rendCount * sizeof(int);

    info.memSize = ALIGN_SIZE(info.memSize, 4) + info.allParamCargoBufferSize;
    info.memSize = info.allParamDataBufferSize + ALIGN_SIZE(info.memSize, 16);

}

// 0x8023DC28, size 0x3B8, line 88
void World::ImmediateInstanceArticle::Create(void *mem, const CreateInfo &info, const ShaderEntity::ParamCargo::CreateInfo *paramCreateInfos, Overseer::Goodie *goodie,
    const ImmediateInstanceAsset &asset)



{




    if (asset.immediatePrototypeID == 0)
    {
        protoEnt = NULL;
        return;
    }

    rendCount = asset.rendCount;
    memSize = info.memSize;


    Memory::StackAllocator allocator(mem, memSize);
    paramCargos = NewArray<ShaderEntity::ParamCargo>(allocator, eMemMgrTag_Immediate, asset.rendCount);
    paramDatas = NewArray<void *>(allocator, eMemMgrTag_Immediate, asset.rendCount);
    paramSizes = NewArray<int>(allocator, eMemMgrTag_Immediate, asset.rendCount);
    void *allParamCargoBuffer = allocator.Push(info.allParamCargoBufferSize);
    allocator.PushAlign(16);
    void *allParamDataBuffer = allocator.Push(info.allParamDataBufferSize);

    protoEnt = info.protoEnt;
    NGASSERT(rendCount == protoEnt->GetGeomCount());

    Memory::StackAllocator paramCargoAllocator(allParamCargoBuffer, info.allParamCargoBufferSize);
    Memory::StackAllocator paramDataAllocator(allParamDataBuffer, info.allParamDataBufferSize);
    const ImmediateInstanceAsset::RenderableSettings *rendSettings = asset.rendSettings.Get();
    for (int i = 0, endi = rendCount; i < endi; i++)
    {

        const MaterialParam *params = rendSettings[i].rendParams.Get();

        const Graphics::Effect *effect = protoEnt->GetImmediateGeometry(i)->GetMaterial()->GetEffect();

        int paramDataSize = Graphics::Effect::ParamData::GetTotalSize(effect->GetParamDataSize(Graphics::Effect::ExposureRenderable));

        void *paramCargoBuffer = paramCargoAllocator.Push(paramCreateInfos[i].bufferSize);

        ShaderEntity::ParamCargo &paramCargo = paramCargos[i];
        paramDataAllocator.PushAlign(16);
        void *paramDataBuffer = paramDataAllocator.Push(paramDataSize);
        Graphics::Effect::ParamData *paramData = effect->CreateParamData(Graphics::Effect::ExposureRenderable, paramDataBuffer, paramDataSize);

        paramCargo.Create(paramCargoBuffer, paramCreateInfos[i], params, rendSettings[i].rendParamCount);
        paramCargo.Activate(goodie, params, rendSettings[i].rendParamCount);
        paramCargo.LoadParamData(paramData, params, rendSettings[i].rendParamCount, effect->GetParamFormatTable(Graphics::Effect::ExposureRenderable)->formats);
        ShaderEntity::HackSetupLightParams(paramData, effect, Graphics::Effect::ExposureRenderable);


        paramDatas[i] = paramData;
        paramSizes[i] = paramDataSize;
    }
}

// 0x8023DFE0, size 0x4, line 148
void World::ImmediateInstanceArticle::Destroy()
{
    if (Valid())
    {
    }
}

// line 154, expanded wherever it is used
void World::ImmediateInstanceArticle::Deactivate()
{
    if (!Valid())
        return;

    for (int i = 0; i < rendCount; i++)
        paramCargos[i].Deactivate();

    protoEnt->GetHandle()->Deactivate(Util::Referrer(NULL, "ImmediateInstance", false));
}

// 0x8023DFE4, size 0x12C, line 170
World::ImmediateInstanceArticle *World::ImmediateInstanceArticle::BufferCreate(Overseer::Goodie *goodie, const ImmediateInstanceAsset &asset)
{

    CreateInfo createInfo;

    ShaderEntity::ParamCargo::CreateInfo *paramCreateInfos = NewArray<ShaderEntity::ParamCargo::CreateInfo>(Memory::ThreadStack, eMemMgrTag_Immediate, asset.rendCount);
    GetCreateInfo(createInfo, paramCreateInfos, goodie, asset);


    int memSize = sizeof(ImmediateInstanceArticle);
    memSize = ALIGN_SIZE(memSize, createInfo.memAlign) + createInfo.memSize;
    void *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_Immediate, memSize);
    NGASSERT(mem);
    Memory::StackAllocator allocator(mem, memSize);
    ImmediateInstanceArticle *article = new (allocator, eMemMgrTag_Immediate) ImmediateInstanceArticle;
    allocator.PushAlign(createInfo.memAlign);
    void *articleMem = allocator.Push(createInfo.memSize);

    article->Create(articleMem, createInfo, paramCreateInfos, goodie, asset);



    DeleteArray(Memory::ThreadStack, paramCreateInfos, asset.rendCount);

    return article;
}

// 0x8023E110, size 0x1DC, line 196
void World::ImmediateInstanceArticle::BufferDestroy(ImmediateInstanceArticle *article)
{
    article->Deactivate();
    DeleteArray(Memory::EntityPool, (unsigned char *)article, article->memSize);
}

// 0x8023E2EC, size 0x1C, line 203
void World::ImmediateInstanceArticle::ApplyToRenderable(Graphics::Renderable *rend, int index)
{

    memcpy(rend->GetParamData(), paramDatas[index], paramSizes[index]);
}
