// EffectEntity.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x80238E98, size 0x198, line 21
void World::EffectSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
    ((EffectAsset *)baseAsset)->Fix(addrOffset);
}

// 0x80239030, size 0x4C, line 26
World::EntityStub *World::EffectSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_EffectEnt) EntityStub(typeIndex);
}

// 0x8023907C, size 0x18, line 32
void World::EffectSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x80239094, size 0x18, line 37
World::Entity *World::EffectSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return EffectEntity::Create(handle, baseAsset, id, size);
}
World::EffectEntity::EffectEntity(World::EntityHandleBase *handle) : Entity(handle)
{
    typeID = 0x45800000;
}


// 0x802390EC, size 0x1190, line 64
World::EffectEntity *World::EffectEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{








    const EffectAsset *asset = (const EffectAsset *)baseAsset;
    int techCount = asset->techCount;
    int lodCount = asset->lodCount;
    int featureCount = asset->featureCount;
    int passCount = asset->passCount;
    int shaderCount = asset->shaderCount;
    EffectAsset::Technique *itechs;
    EffectAsset::LOD *ilods;
    EffectAsset::Feature *ifeatures;
    EffectAsset::Pass *ipasses;
    EffectAsset::Shader *ishaders;
    asset->GetAppendix(itechs, ilods, ifeatures, ipasses, ishaders);

    int totalParamCount = 0;
    for (int i = 0; i < 3; i++)
        totalParamCount += asset->paramFormats[i].count;

    int shaderTotalParamCount = 0;
    for (int i = 0; i < shaderCount; i++)
        for (int exposure = 0; exposure < 3; exposure++)
            shaderTotalParamCount += ishaders[i].paramCount[exposure];

    int stringBufferSize = 0;
    for (int i = 0; i < techCount; i++)
        stringBufferSize += strlen(itechs[i].name.Get()) + 1;
    for (int i = 0; i < 3; i++)
    {
        int paramCount = asset->paramFormats[i].count;
        const MaterialParamFormat *formats = asset->paramFormats[i].entries.Get();
        for (int j = 0; j < paramCount; j++)
            stringBufferSize += strlen(formats[j].id.Get()) + 1;
    }


    int memSize = sizeof(EffectEntity) +
        shaderCount * sizeof(ShaderEntity *) +
        shaderCount * sizeof(RenderModeEntity *) +
        shaderCount * sizeof(Graphics::Effect::ShaderRef) +
        techCount * sizeof(Graphics::Effect::Technique) +
        lodCount * sizeof(Graphics::Effect::LOD) +
        featureCount * sizeof(Graphics::Effect::Feature) +
        passCount * sizeof(Graphics::Effect::Pass) +
        totalParamCount * sizeof(Graphics::Effect::ParamFormat) +
        shaderTotalParamCount * sizeof(unsigned short) +
        shaderTotalParamCount * sizeof(unsigned char) +
        stringBufferSize;


    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_EffectEnt, memSize);
    Memory::StackAllocator allocator(mem, memSize);
    EffectEntity *entity = new (allocator, eMemMgrTag_EffectEnt) EffectEntity(handle);
    ShaderEntity **shaderEnts = NewArray<ShaderEntity *>(allocator, eMemMgrTag_EffectEnt, shaderCount);
    RenderModeEntity **renderModeEnts = NewArray<RenderModeEntity *>(allocator, eMemMgrTag_EffectEnt, shaderCount);
    Graphics::Effect::ShaderRef *shaders = NewArray<Graphics::Effect::ShaderRef>(allocator, eMemMgrTag_EffectEnt, shaderCount);
    Graphics::Effect::Technique *techs = NewArray<Graphics::Effect::Technique>(allocator, eMemMgrTag_EffectEnt, techCount);
    Graphics::Effect::LOD *lods = NewArray<Graphics::Effect::LOD>(allocator, eMemMgrTag_EffectEnt, lodCount);
    Graphics::Effect::Feature *features = NewArray<Graphics::Effect::Feature>(allocator, eMemMgrTag_EffectEnt, featureCount);
    Graphics::Effect::Pass *passes = NewArray<Graphics::Effect::Pass>(allocator, eMemMgrTag_EffectEnt, passCount);
    Graphics::Effect::ParamFormat *paramFormatBuffer = NewArray<Graphics::Effect::ParamFormat>(allocator, eMemMgrTag_EffectEnt, totalParamCount);
    unsigned short *paramOffsetBuffer = NewArray<unsigned short>(allocator, eMemMgrTag_EffectEnt, shaderTotalParamCount);
    unsigned char *paramIndexBuffer = NewArray<unsigned char>(allocator, eMemMgrTag_EffectEnt, shaderTotalParamCount);
    char *stringBuffer = NewArray<char>(allocator, eMemMgrTag_EffectEnt, stringBufferSize);

    char *str = stringBuffer;


    entity->memSize = memSize;


    for (int i = 0; i < shaderCount; i++)
    {
        shaderEnts[i] = FindAndActivateEntity<ShaderEntity>(ishaders[i].shaderID, handle);

        renderModeEnts[i] = FindAndActivateEntity<RenderModeEntity>(ishaders[i].renderModeID, handle);
    }


    unsigned char *paramIndices = paramIndexBuffer;
    unsigned short *paramOffsets = paramOffsetBuffer;
    for (int shaderIndex = 0; shaderIndex < shaderCount; shaderIndex++)
    {
        const EffectAsset::Shader &ishader = ishaders[shaderIndex];
        Graphics::Effect::ShaderRef &shader = shaders[shaderIndex];
        shader.shader = shaderEnts[shaderIndex]->GetShader();
        shader.renderMode = renderModeEnts[shaderIndex] ? renderModeEnts[shaderIndex]->GetRenderMode() : shader.shader->GetDefaultRenderMode();
        for (int exposure = 0; exposure < 3; exposure++)
        {
            int paramCount = ishader.paramCount[exposure];
            const unsigned char *iparamIndices = ishader.paramIndices[exposure].Get();
            for (int i = 0; i < paramCount; i++)
            {
                int paramIndex = iparamIndices[i];

                paramIndices[i] = paramIndex;
                paramOffsets[i] = asset->paramFormats[exposure].entries.Get()[paramIndex].offset;
            }
            shader.paramIndices[exposure] = paramIndices;
            shader.paramOffsets[exposure] = paramOffsets;
            shader.paramCount[exposure] = paramCount;
            paramIndices += paramCount;
            paramOffsets += paramCount;
        }
    }


    for (int i = 0; i < passCount; i++)
    {
        const EffectAsset::Pass &ipass = ipasses[i];
        Graphics::Effect::Pass &pass = passes[i];
        pass.shaderRef = &shaders[ipass.shaderIndex];
    }


    for (int i = 0; i < featureCount; i++)
    {
        const EffectAsset::Feature *ifeature = &ifeatures[i];
        Graphics::Effect::Feature *feature = &features[i];
        feature->passes = &passes[ifeature->passIndex];
        feature->passCount = ifeature->passCount;
        feature->featureFlags = ifeature->featureFlags;
    }


    for (int i = 0; i < lodCount; i++)
    {
        const EffectAsset::LOD *ilod = &ilods[i];
        Graphics::Effect::LOD *lod = &lods[i];
        lod->features = &features[ilod->featureIndex];
        lod->featureCount = ilod->featureCount;
    }


    Graphics::Effect::LOD *lodIt = lods;
    for (int techIndex = 0; techIndex < techCount; techIndex++)
    {




        const char *name = itechs[techIndex].name.Get();
        int nameLen = strlen(name);
        memcpy(str, name, nameLen + 1);
        techs[techIndex].name = str;
        str += nameLen + 1;


        techs[techIndex].lodMax = itechs[techIndex].lodMax;
        techs[techIndex].renderStageFlags = itechs[techIndex].renderStageFlags;


        int lodStride = itechs[techIndex].lodMax + 1;
        for (int i = 0; i < 4; i++)
        {
            techs[techIndex].stages[i].lods = lodIt;
            lodIt += lodStride;
        }
    }

    Graphics::Effect::ParamFormatTable params[3];
    Graphics::Effect::ParamFormat *paramFormats = paramFormatBuffer;
    for (int i = 0; i < 3; i++)
    {
        int paramCount = asset->paramFormats[i].count;


        const MaterialParamFormat *iparamFormats = asset->paramFormats[i].entries.Get();
        for (int j = 0; j < paramCount; j++)
        {


            const char *name = iparamFormats[j].id.Get();
            int nameLen = strlen(name);
            memcpy(str, name, nameLen + 1);
            paramFormats[j].name = str;

            paramFormats[j].size = iparamFormats[j].size;

            paramFormats[j].count = iparamFormats[j].count;
            paramFormats[j].offset = iparamFormats[j].offset;
            paramFormats[j].type = iparamFormats[j].type;
            str += nameLen + 1;
        }

        params[i].formats = paramFormats;
        params[i].count = paramCount;
        params[i].dataSize = asset->paramFormats[i].dataSize;
        paramFormats += paramCount;
    }


    entity->effect.Create(shaders, shaderCount, params, techs, techCount, asset->effectFlags);
    entity->effect.Attach();




    return entity;
}

// 0x8023A2B0, size 0x1EC, line 273
void World::EffectEntity::Deactivate()
{
    DeferDestroy();
}

// 0x8023A49C, size 0x50, line 278
void World::EffectEntity::Destroy()
{
    effect.Destroy();
    void *mem = this;
    int size = memSize;


    this->~EffectEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
void World::EffectEntity::DeferDestroy()
{
    effect.Detach();
    int shaderCount = effect.GetShaderListSize();
    ShaderEntity **shaderEnts = (ShaderEntity **)(this + 1);
    RenderModeEntity **renderModeEnts = (RenderModeEntity **)(shaderEnts + shaderCount);
    for (int i = 0; i < shaderCount; i++)
    {
        if (renderModeEnts[i])
            renderModeEnts[i]->GetHandle()->Deactivate(Util::Referrer(this, "Effect", false));
        shaderEnts[i]->GetHandle()->Deactivate(Util::Referrer(this, "Effect", false));
    }
    Graphics::Limbo::AutoMemberCommand<EffectEntity>(this, &EffectEntity::Destroy);
}
