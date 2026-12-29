// ShaderEntity.cpp: written by hand, 4 of 4 functions match the original (REV0).

void World::ShaderEntity::ParamCargo::GetCreateInfo(World::ShaderEntity::ParamCargo::CreateInfo &info, const World::MaterialParam *params, int paramCount)
{
    int textureCount = 0;
    for (int i = 0; i < paramCount; i++)
    {
        const MaterialParam &param = params[i];
        if (param.type == MaterialParam::PARAM_SAMPLER && param.samplers.Get()->textureID)
            textureCount++;
    }
    info.textureCount = textureCount;
    info.bufferSize = textureCount * sizeof(TextureResourceEntity *);
}

void World::ShaderEntity::ParamCargo::Create(void *mem, const World::ShaderEntity::ParamCargo::CreateInfo &info, const World::MaterialParam *params, int paramCount)
{
    textureCount = info.textureCount;
    Memory::StackAllocator allocator(mem, info.bufferSize);
    textureEnts = NewArray<TextureResourceEntity *>(allocator, eMemMgrTag_EntShaders, textureCount);
}


// 0x802467B8, size 0x500, line 66
void World::ShaderEntity::ParamCargo::Activate(Overseer::Goodie *goodie, const World::MaterialParam *params, int paramCount)

{
    int textureIndex = 0;

    for (int i = 0; i < paramCount; i++)
    {
        const MaterialParam &param = params[i];
        if (params[i].type != MaterialParam::PARAM_SAMPLER)
            continue;
        const unsigned long long &textureID = param.samplers.Get()->textureID;


        if (!textureID)
            continue;

        World::EntityHandle<TextureResourceEntity> *textureHandle;
        if (goodie)
            textureHandle = goodie->Find<TextureResourceEntity>(textureID);

        else

            textureHandle = (World::EntityHandle<TextureResourceEntity> *)Overseer::GetScadManager()->FindEntity(textureID);

        NGASSERT(textureHandle); NGASSERT(textureIndex < textureCount);

        textureHandle->Activate(Util::Referrer(this, "ParamCargo", false));
        textureEnts[textureIndex] = **textureHandle;
        textureIndex++;

    }
    NGASSERT(textureIndex == textureCount);
}
void World::ShaderEntity::ParamCargo::Deactivate()
{
    for (int i = 0; i < textureCount; i++)
        textureEnts[i]->GetHandle()->Deactivate(Util::Referrer(this, "ParamCargo", false));
}


// 0x80246CB8, size 0x170, line 107
void World::ShaderEntity::ParamCargo::LoadParam(void *paramData, int *textureIndex, const World::MaterialParam &param, int offset, int size)

{
    void *dest = OFFSET_ADDR(paramData, offset);
    switch (param.type)
    {
    case MaterialParam::PARAM_FLOAT:
        NGASSERT(ALIGNED(offset, 4)); NGASSERT(size <= param.count * 4);
        memcpy(dest, param.floats.Get(), param.count * sizeof(float));
        break;
    case MaterialParam::PARAM_INT:
        NGASSERT(ALIGNED(offset, 4)); NGASSERT(size <= param.count * 4);
        memcpy(dest, param.ints.Get(), param.count * sizeof(int));
        break;
    case MaterialParam::PARAM_BOOL:
        NGASSERT(ALIGNED(offset, 4)); NGASSERT(size <= param.count * 4);
        memcpy(dest, param.bools.Get(), param.count * sizeof(bool));
        break;

    case MaterialParam::PARAM_SAMPLER:
    {   NGASSERT(ALIGNED(offset, 4)); NGASSERT(size == sizeof(Graphics::Sampler));

        const SamplerParamData *data = param.samplers.Get();
        Graphics::Sampler *sampler = (Graphics::Sampler *)dest;
        Graphics::SamplerContext context;
        context.SetWad(data->wad);
        context.SetMipmapLODBias(data->mipmaplodbias);
        Graphics::Texture *texture = NULL;
        if (data->textureID)
            texture = textureEnts[(*textureIndex)++]->GetTexture();
        sampler->Assign(texture, context);
        break;
    }

    case MaterialParam::PARAM_LIGHTDIR:
        NGASSERT(ALIGNED(offset, 4));
        memset(dest, 0, sizeof(Graphics::DirLight::Reference));
        break;

    case MaterialParam::PARAM_LIGHTDIRSMAP:
        NGASSERT(ALIGNED(offset, 4));
        memset(dest, 0, sizeof(Graphics::DirSmapLight::Reference));
        break;



    }
}

// 0x80246E28, size 0x1E0, line 162
void World::ShaderEntity::HackSetupLightParams(Graphics::Effect::ParamData *paramData, const Graphics::Effect *effect, Graphics::Effect::ExposureEnum exposure)
{

    static float s_ambient[] = { 0.5f, 0.5f, 0.5f, 1.0f };
    static float s_colorScale = 0.5f;


    int lightAmbientColorHandle = effect->FindParam(exposure, "lightAmbientColor");
    if (lightAmbientColorHandle != 0xFFFF)
    {

        Math::Vector4 &color = paramData->Get<Math::Vector4>(lightAmbientColorHandle); color.Assign(s_ambient[0], s_ambient[1], s_ambient[2], s_ambient[3]);
    }

    int lightDir0Handle = effect->FindParam(exposure, "lightDir0");
    if (lightDir0Handle != 0xFFFF)
    {
        Graphics::DirLight::Reference &ref = paramData->Get<Graphics::DirLight::Reference>(lightDir0Handle);
        ref.light = Graphics::HackGetDirSMapLight((Graphics::eLightIndex)0);
        ref.colorScale = s_colorScale;
    }

    int lightDirSmap0Handle = effect->FindParam(exposure, "lightDirSmap0");
    if (lightDirSmap0Handle != 0xFFFF)
    {
        Graphics::DirSmapLight::Reference &ref = paramData->Get<Graphics::DirSmapLight::Reference>(lightDirSmap0Handle);
        ref.light = Graphics::HackGetDirSMapLight((Graphics::eLightIndex)1);
        ref.colorScale = s_colorScale;
    }

}

// 0x80247008, size 0x64, line 217
void World::ShaderEntity::Deactivate()
{
    DeferDestroy();
}
void World::ShaderEntity::DeferDestroy()
{
    Detach();
    Graphics::Limbo::AutoMemberCommand<ShaderEntity>(this, &ShaderEntity::Destroy);
}
