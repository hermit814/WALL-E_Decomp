// Font.cpp: written by hand, 23 of 23 functions match the original (REV0).

// 0x802B8C80, size 0xA8, line 33
unsigned int ColorFto32BitColor(const Basic::ColorF &color)
{
    unsigned int r = (unsigned int)(255.0f * color.r);
    unsigned int g = (unsigned int)(255.0f * color.g);
    unsigned int b = (unsigned int)(255.0f * color.b);
    unsigned int a = (unsigned int)(255.0f * color.a);
    return (r << 24) | (g << 16) | (b << 8) | a;
}

namespace UI
{


// 0x802B6C5C, size 0x50, line 62
World::EntityStub *FontAssetSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_UI) World::EntityStub(typeIndex);
}

// 0x802B6CAC, size 0x2D4, line 69
void FontAssetSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);

}

// 0x802B6F80, size 0xE0, line 76
World::Entity *FontAssetSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)

{
    return FontAssetBlobEntity::Create(handle, baseAsset, id, size);
}

// inlined everywhere
FontAssetBlobEntity *FontAssetBlobEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    FontAssetBlobEntity *entity = new (Memory::EntityPool, eMemMgrTag_UI) FontAssetBlobEntity(handle);
    entity->ResetMembers(baseAsset);
    return entity;
}


// 0x802B7060, size 0x2E8, line 100
void FontAssetBlobEntity::Deactivate()
{
    Delete(Memory::EntityPool, this);
}

// inlined everywhere
void FontAssetBlobEntity::ResetMembers(const World::Asset *baseAsset)
{
    const FontBlobAsset *asset = (const FontBlobAsset *)baseAsset;
    glyphSize = asset->glyphSize;
    glyphMapSize = asset->glyphMapSize;
    glyphMap = (unsigned short *)(asset + 1);
    glyph = (UI::Glyph *)((char *)asset + asset->glyphOffset);
    glyphUV = (GlyphUV *)(glyph + glyphSize);
    fontHeight = asset->fontHeight;
    maxAscent = asset->maxAscent;
}


// 0x802B766C, size 0x50, line 126
World::EntityStub *FontSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_UI) World::EntityStub(typeIndex);
}

// 0x802B76BC, size 0x2D4, line 133
void FontSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);

}

// 0x802B7990, size 0x144, line 140
World::Entity *FontSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)

{




    return TextureFont::Create(handle, baseAsset, id, size);

}

}

namespace
{


// 0x802BE298, size 0x4, line 295
void FontModule::Startup(int phase)
{
    CreateEffect();
}

// 0x802BE208, size 0x90, line 299
void FontModule::Shutdown(int phase)
{



    if (immediatePrototypeHandle)
    {
        if (immediatePrototypeHandle->Active())
        {

            immediatePrototypeHandle->Deactivate(Util::Referrer(this, "FontModule", false));
        }
        immediatePrototypeHandle = NULL;
    }
    DestroyEffect();
}

// 0x802BE204, size 0x4, line 315
void FontModule::FirstUpdate(int phase)
{
    AttachEffect();
}

// 0x802BE200, size 0x4, line 319
void FontModule::StepBegin(int phase)
{
}

// 0x802BE1FC, size 0x4, line 322
void FontModule::StepEnd(int phase)
{
}

// 0x802BE1F8, size 0x4, line 325
void FontModule::FinalStepEnd(int phase)
{
    DetachEffect();
}

// 0x802B8BD8, size 0xA8, line 331
World::EntityHandle<World::ImmediatePrototypeEntity> *FontModule::GetImmediatePrototypeHandle()
{
    if (!immediatePrototypeHandle)
    {

        Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();





        immediatePrototypeHandle = (World::EntityHandle<World::ImmediatePrototypeEntity> *)scadMgr->FindEntity(0x2300009918ULL);











        if (!immediatePrototypeHandle->Active())
            immediatePrototypeHandle->Activate(Util::Referrer(this, "FontModule", false));
    }

    return immediatePrototypeHandle;
}

// 0x802B7AD4, size 0x378, line 491
unsigned int BuildTextureFontVertices(Math::Vector4 *vertices, const UI::Font::Batch *batch, float glyphHeight, const UI::Glyph *glyphs, const UI::GlyphUV *glyphUVs, const unsigned short *glyphMap, unsigned int glyphSize, int glyphMapSize)


{


    unsigned int visibleCharacters = 0;

    for (int lineIndex = 0; lineIndex < batch->linesSize; ++lineIndex)
    {
        const UI::Font::Line *line = &batch->lines[lineIndex];

        float height = line->yScale * glyphHeight;
        float slant = line->slant * line->xScale;




        float base = line->y - height;



        float x = line->x;
        const char *string = line->first;

        while (string < line->last)
        {
            unsigned int code = UI::Font::GetCharAndAdvance(string);
            if (string > line->last) break;

            unsigned int glyphIndex = UI::Font::GetGlyphIndex(code, glyphMap, glyphMapSize);
            if (glyphIndex == 0xFFFF) continue;


            const UI::Glyph *glyph = &glyphs[glyphIndex];
            const UI::GlyphUV *uv = &glyphUVs[glyphIndex];

            x += line->xScale * glyph->offset;

            if (glyph->width <= 0)
            {
                x += line->xScale * glyph->advance;
                continue;
            }

            float width = line->xScale * glyph->width;
            float leftUpper = x + slant;
            float leftLower = x;
            float rightUpper = leftUpper + width;
            float rightLower = leftLower + width;

            float bottom = base + line->yScale * glyph->base;
            float top = bottom + line->yScale * glyph->height;




            vertices[0].Assign(leftUpper, top, uv->u0, uv->v1);
            vertices[1].Assign(leftLower, bottom, uv->u0, uv->v0);
            vertices[2].Assign(rightLower, bottom, uv->u1, uv->v0);
            vertices[3].Assign(rightUpper, top, uv->u1, uv->v1);
            vertices += 4;



            float leftIntersection = MAX(MIN(leftUpper, leftLower), -1.0f);
            float rightIntersection = MIN(MAX(rightUpper, rightLower), 1.0f);
            float topIntersection = MIN(top, 1.0f);
            float bottomIntersection = MAX(bottom, -1.0f);

            if (topIntersection - bottomIntersection > 0.0f &&

                rightIntersection - leftIntersection > 0.0f) ++visibleCharacters;

            x += width + line->xScale * glyph->advance;
        }
    }


    return visibleCharacters;
}

}

namespace UI
{

extern FontModule *fontModule;

// inlined everywhere
unsigned short Font::GetGlyphIndex(unsigned int code, const unsigned short *glyphMap, int glyphMapSize)
{
    if (code >= glyphMapSize) return 0xFFFF;
    return glyphMap[code];
}

// inlined everywhere
inline unsigned int Font::GetCharAndAdvance(const char *&string)
{
    unsigned char c = (unsigned char)*string;
    string++;
    unsigned int ret;
    if (c < 0x80)
    {
        ret = c;
    }
    else if (c < 0xE0)
    {
        unsigned char c1 = (unsigned char)*string++;
        ret = ((c & 0x1F) << 6) + (c1 & 0x3F);
    }
    else if (c < 0xF0)
    {
        unsigned char c1 = (unsigned char)*string++;
        unsigned char c2 = (unsigned char)*string++;
        ret = ((c & 0xF) << 12) + ((c1 & 0x3F) << 6) + (c2 & 0x3F);
    }
    else
    {
        unsigned char c1 = (unsigned char)*string++;
        unsigned char c2 = (unsigned char)*string++;
        unsigned char c3 = (unsigned char)*string++;
        ret = ((c & 0x7) << 18) + ((c1 & 0x3F) << 12) + ((c2 & 0x3F) << 6) + (c3 & 0x3F);
    }
    return ret;
}


// 0x802B7E74, size 0x320, line 871
Font::~Font()
{
}

// inlined everywhere
bool FontAssetBlobEntity::IsVisible(unsigned int code) const
{
    if (code >= glyphMapSize) return false;
    unsigned short glyphIndex = glyphMap[code];
    if (glyphIndex < glyphSize) return glyph[glyphIndex].width > 0;
    return false;
}

// inlined everywhere
int FontAssetBlobEntity::CountVisible(const char *first, const char *last) const
{
    int count = 0;
    for (const char *current = first; current != last; ++current)
    {
        while (first < last)
        {
            unsigned int code = Font::GetCharAndAdvance(first);
            if (first > last) break;
            if (IsVisible(code)) ++count;
        }
    }
    return count;
}


// inlined everywhere
TextureFont *TextureFont::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    const FontAsset *asset = (const FontAsset *)baseAsset;
    TextureFont *texFont = new (Memory::EntityPool, eMemMgrTag_UI) TextureFont(handle);
    NGASSERT(texFont);
    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    texFont->assetHandle = (World::EntityHandle<FontAssetBlobEntity> *)scadMgr->FindEntity(asset->fontAssetID);
    NGASSERT(texFont->assetHandle);
    texFont->assetHandle->Activate(Util::Referrer(handle, "TextureFont", false));
    texFont->textureHandle = (World::EntityHandle<World::TextureResourceEntity> *)scadMgr->FindEntity(asset->textureID);
    NGASSERT(texFont->textureHandle);
    texFont->textureHandle->Activate(Util::Referrer(handle, "TextureFont", false));
    texFont->padTop = 0.0f;
    texFont->padBottom = 0.0f;
    texFont->yAdvance = 0.0f;
    return texFont;
}


// 0x802B8194, size 0xB0, line 1016
void TextureFont::Deactivate()
{


    if (textureHandle)
    {
        textureHandle->Deactivate(Util::Referrer(this, "TextureFont", false));
        textureHandle = NULL;
    }


    Graphics::Limbo::AutoMemberCommand<TextureFont>(this, &TextureFont::Destroy);
}

// 0x802B8244, size 0x2E8, line 1030
void TextureFont::Destroy()
{
    Delete(Memory::EntityPool, this);
}

// 0x802B852C, size 0x3B0, line 1035
TextureFont::~TextureFont()
{











    if (assetHandle)
        assetHandle->Deactivate(Util::Referrer(this, "TextureFont", false));
    if (textureHandle)
        textureHandle->Deactivate(Util::Referrer(this, "TextureFont", false));

}

// 0x802B88DC, size 0x2FC, line 1233
void TextureFont::Draw(Graphics::Scene *scene, const Batch &batch)
{







    World::EntityHandle<World::ImmediatePrototypeEntity> *immediatePrototypeHandle = fontModule->GetImmediatePrototypeHandle();


    World::ImmediatePrototypeEntity *immediatePrototype = (World::ImmediatePrototypeEntity *)immediatePrototypeHandle->GetEntity();




    FontAssetBlobEntity *asset = (FontAssetBlobEntity *)assetHandle->GetEntity();
    unsigned int color = ColorFto32BitColor(batch.color);


    unsigned short paramHandle;
    Graphics::Sampler samplerData;

    World::ImmediateGeometryEntity *immediateGeometry = immediatePrototype->GetImmediateGeometry(0);
    const Graphics::Effect::ParamData *rendParamData = immediateGeometry->GetRenderParameterData();
    const Graphics::Effect *effect = immediateGeometry->GetMaterial()->GetEffect();
    paramHandle = effect->FindParam(Graphics::Effect::ExposureRenderable, "diffuseMap");
    samplerData = rendParamData->Get<Graphics::Sampler>(paramHandle);
    samplerData.SetTexture(((World::TextureResourceEntity *)textureHandle->GetEntity())->GetTexture());




    int verticesSize = batch.charTotal * 4;
    Math::Vector4 *vertices = NewArray<Math::Vector4>(Memory::ThreadStack, eMemMgrTag_UI, verticesSize);
    unsigned int visibleCharacters = BuildTextureFontVertices(vertices, &batch, asset->GetGlyphHeight(), asset->GetGlyphArray(), asset->GetGlyphUVArray(), asset->GetGlyphMap(), asset->GetGlyphSize(), asset->GetGlyphMapSize());




    if (visibleCharacters < 1)
    {
        DeleteArray(Memory::ThreadStack, vertices, verticesSize);
        return;
    }


    Graphics::Material *overrideMaterial = NULL;

    if (batch.brightness) overrideMaterial = MakeBrightMaterial(immediateGeometry->GetMaterial(), batch.brightness);

    Graphics::Renderable3DTransform *xform;
    World::ImmediateContext<Sext::ImmediateVertex> context(immediatePrototype, 0, verticesSize, batch.charTotal, 0, false, &xform, overrideMaterial, Graphics::PRIM_QUADLIST);



    if (context.Valid())
    {
        for (int i = 0; i < verticesSize; ++i)
        {





            context.verts[i].Assign(vertices[i].x(), vertices[i].y(), 0.0f, color, vertices[i].z(), vertices[i].w());
        }


        Graphics::Renderable3D *renderable = context.Commit();
        if (renderable)
        {
            renderable->SetEffectParam(paramHandle, samplerData);


            renderable->SetViewportVisibleMask((Graphics::Viewport::VisibilityMask)2);


            xform->worldMat.MakeScale(640.0f, 360.0f, 1.0f);
            xform->worldMat.SetPos(0.0f, 0.0f, batch.z);
            renderable->SetTransform(xform, 1);


            context.AddToScene(scene, renderable);
        }
    }


    DeleteArray(Memory::ThreadStack, vertices, verticesSize);











}

// 0x802B8E1C, size 0x2E8, line 1392
Graphics::Material *TextureFont::MakeBrightMaterial(const Graphics::Material *base, unsigned char brightness)
{



    const Graphics::Effect *effect = base->GetEffect();
    const Graphics::Effect::ParamData *paramData = base->GetParamData();
    unsigned int paramDataMemorySize = effect->GetParamDataSize(Graphics::Effect::ExposureMaterial);

    unsigned char *paramDataMemory = NewArray<unsigned char>(Memory::UpdateFrame, eMemMgrTag_UI, paramDataMemorySize, 128);

    Memory::StackAllocator allocator(paramDataMemory, paramDataMemorySize);
    Graphics::Effect::ParamData *newParamData = new (allocator, eMemMgrTag_UI) Graphics::Effect::ParamData;
    memcpy(newParamData, paramData, paramDataMemorySize);


    const Graphics::RenderMode *renderMode = base->GetRenderMode();
    int count = renderMode->GetRenderStateCount();
    const Graphics::RenderState::StateDelta *states = renderMode->GetRenderStates();
    Graphics::RenderState::StateDelta *newStates = NewArray<Graphics::RenderState::StateDelta>(Memory::UpdateFrame, eMemMgrTag_UI, count, 128);

    memcpy(newStates, states, count * (int)sizeof(Graphics::RenderState::StateDelta));


    Graphics::RenderState::StateDelta *blendFactor = NULL;
    for (int i = 0; i < count; i++)
    {
        if (newStates[i].id == 45)
        {
            blendFactor = &newStates[i];
            break;
        }
    }

    blendFactor->value.i = 0xFFFFFF00 + brightness;






    Graphics::RenderMode *newRenderMode = new (Memory::UpdateFrame, eMemMgrTag_UI) Graphics::RenderMode;
    newRenderMode->Create(renderMode->GetSpaceLayer(), renderMode->GetSortOrder(), newStates, count);



    Graphics::Material *newMaterial = new (Memory::UpdateFrame, eMemMgrTag_UI) Graphics::Material;
    newMaterial->Create(effect, newRenderMode, base->GetDepthBias(), newParamData, base->GetMaterialFlags());


    newRenderMode->AttachTemporary(NULL);
    newMaterial->AttachTemporary(NULL);

    return newMaterial;
}

}

namespace
{
FontModule s_fontModule;
}

namespace UI
{
FontModule *fontModule = &s_fontModule;
}
