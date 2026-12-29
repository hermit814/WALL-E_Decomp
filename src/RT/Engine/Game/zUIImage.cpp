// zUIImage.cpp: written by hand, 22 of 23 functions match the original (REV0).
// Not matching yet:
//   zUIImage::MakeBrightRenderMode

// an image of the user interface: a quad that is drawn with a material of the graphics engine, can play movies
OG_ASSET_TYPE(UI_Image, eBaseTypeUIImage)

template World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext(); // (known to be empty before the first use)

// expanded everywhere, debug size 0x194
void zUIImage::SetTexture(U64 textureID)
{
    xASSERT(textureID);
    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    World::EntityHandleBase *textureHandle = scadMgr->FindEntity(textureID);
    xASSERT(textureHandle);
    overrideTexture = true;

    World::ImmediatePrototypeEntity *immediatePrototype = (World::ImmediatePrototypeEntity *)((World::EntityHandleBase *)cachedImmediateProtoHandle)->entity;
    World::ImmediateGeometryEntity *immediateGeometry = immediatePrototype->GetImmediateGeometry(0);
    const Graphics::Effect::ParamData *paramData = immediateGeometry->GetRenderParameterData();
    const Graphics::Effect *effect = immediateGeometry->GetMaterial()->GetEffect();
    textureParamHandle = effect->FindParam((Graphics::Effect::ExposureEnum)2, "diffuseMap");
    overrideSamplerData = paramData->Get<Graphics::Sampler>(textureParamHandle);
    overrideSamplerData.SetTexture(((World::TextureResourceEntity *)textureHandle->entity)->GetTexture());
}

// 0x801CCF30, size 0x138, line 86
void zUIImage::DoInit()
{
    zUI::DoInit();
    linkArray = &GetAsset()->EventLinksNew;
    customUVCallback = NULL;
    customUVCallbackData = NULL;
    brightRenderMode = NULL;
    overrideTexture = false;

    Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
    cachedImmediateProtoHandle = scadMgr->FindEntity(GetAsset()->ImmediateData.immediatePrototypeID);

    if (cachedImmediateProtoHandle)
    {




        World::EntityHandleBase *immediatePrototypeHandle = (World::EntityHandleBase *)cachedImmediateProtoHandle;

        cachedImmediateArticle = World::ImmediateInstanceArticle::BufferCreate(immediatePrototypeHandle->goodie, GetAsset()->ImmediateData);




        World::ImmediatePrototypeEntity *immediatePrototype = (World::ImmediatePrototypeEntity *)immediatePrototypeHandle->entity;

        World::ImmediateGeometryEntity *immediateGeometry = immediatePrototype->GetImmediateGeometry(0);
        material = immediateGeometry->GetMaterial();
    }
    else
    {
        cachedImmediateArticle = NULL;
        material = NULL;
    }
}

// 0x801CD070, size 0x14, line 122
void zUIImage::DoExit()
{
    if (cachedImmediateArticle)
        World::ImmediateInstanceArticle::BufferDestroy(cachedImmediateArticle);


}

// 0x801CD090, size 0x78, line 130
void zUIImage::DoReset()
{
    zUI::DoReset();
    currentID = 0;
}

// 0x801CD110, size 0x3C, line 136
void zUIImage::DoResetMotion()
{
    zUI::DoResetMotion();
    currentImage.offsetU = 0.0f;
    currentImage.offsetV = 0.0f;
}

// 0x801CD150, size 0x1D4, line 143
void zUIImage::DoHandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{

    switch (toEvent)
    {
    case eEventUIChangeTexture:
    {
        EventActionLegacy *params = (EventActionLegacy *)genericParams;

        if (params && params->paramWidgetAssetID.Get())
            xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        SetTexture(params->paramWidgetAssetID.Get());
        break;
    }
    case eEventPlayMovie:
    {
        EventActionPlayMovie *params = (EventActionPlayMovie *)genericParams;
        xBase *toParamWidgetPtr = NULL;

        if (params && params->paramWidgetAssetID.Get()) toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        PlayMovie(toParamWidgetPtr);
        break;
    }
    default:
        zUI::DoHandleEvent(from, toEvent, genericParams);
        break;
    }
}

// 0x801CD330, size 0x2C4, line 172
void zUIImage::PlayMovie(xBase *movieWidget)
{
    BINK *bink = NULL;








    F32 scaleFactor = Graphics::Display::GetScreenHeight() / 720.0f;
    F32 halfScreenWidth = Graphics::Display::GetScreenWidth() / 2.0f;
    F32 halfScreenHeight = Graphics::Display::GetScreenHeight() / 2.0f;

    F32 logicalLeft = current.position.x() - current.scale.x() / 2.0f;
    F32 logicalRight = logicalLeft + current.scale.x();
    F32 logicalTop = -current.position.y() - current.scale.y() / 2.0f;
    F32 logicalBottom = logicalTop + current.scale.y();

    logicalLeft *= scaleFactor;
    logicalRight *= scaleFactor;
    logicalTop *= scaleFactor;
    logicalBottom *= scaleFactor;

    logicalLeft += halfScreenWidth;
    logicalRight += halfScreenWidth;
    logicalTop += halfScreenHeight;
    logicalBottom += halfScreenHeight;

    S32 left, right, top, bottom;

    left = logicalLeft;
    left += (32 - left % 32) % 32;

    right = logicalRight;
    right -= right % 8;

    top = logicalTop;
    top += (32 - top % 32) % 32;

    bottom = logicalBottom;
    bottom -= bottom % 8;

    iRect sourceRect = { left, top, right - left, bottom - top };

    iRect destinationRect = { 0, 0, 0, 0 };

    char fullFileName[256];

    if (zMainIsNTSC())
        strcpy(fullFileName, "FMV\\NTSC\\");
    else if (zMainIsPAL())
        strcpy(fullFileName, "FMV\\PAL\\");
    else
    {

        return;
    }

    strcat(fullFileName, xSTGetLocalizationCode());
    strcat(fullFileName, "\\");

    char *movieName = ((zFMVReference *)movieWidget)->GetFMVFileName();
    strcat(fullFileName, movieName);
    iFMV_Open(fullFileName, sourceRect, destinationRect, bink);




    Graphics::RenderMovie(iFMV_Play, fullFileName, false, false, (D3DRECT *)&sourceRect, (D3DRECT *)&destinationRect, 0, bink);

}

// (the original has no function for this, but works out both components in front of the conversions to F32)
inline U8 ModulateComponent(U8 a, U8 b) { return (U8)(a / 255.0f * b); }
#define CORNER_COLOR(shift) ModulateComponent((color.rgbaU32 >> shift) & 0xFF, (corner.color >> shift) & 0xFF)

// 0x801CD600, size 0x50C, line 253
void AdjustCorner(Sext::UIVertex &corner, F32 offsetU, F32 offsetV, const xColor_tag &color)
{
    corner.uCoordinate += offsetU;
    corner.vCoordinate += offsetV;

    corner.color = (CLAMP(CORNER_COLOR(24), 0, 255) << 24) | (CLAMP(CORNER_COLOR(16), 0, 255) << 16)
        | (CLAMP(CORNER_COLOR(8), 0, 255) << 8) | CLAMP(CORNER_COLOR(0), 0, 255);


}

// 0x801CDB10, size 0x6C, line 264
void zUIImage::DoUpdate(F32 dt)
{
    zUI::DoUpdate(dt);


    if (brightRenderMode)
        brightRenderMode = NULL;
    if (visible && brighten && current.brightness)
        MakeBrightRenderMode();
}

// 0x801CDB80, size 0x1F0, line 275
void zUIImage::DoRender() const
{



    World::EntityHandleBase *immediatePrototype = (World::EntityHandleBase *)cachedImmediateProtoHandle;








    if (immediatePrototype)
    {
        Util::Referrer referrer(this, "UI Image", false);

        if (!immediatePrototype->Active())
            immediatePrototype->Activate(referrer);








        if (cachedImmediateArticle)
        {

            Math::Matrix43 transform;
            GetTransform(transform);


            Sext::UICorners corners = ((Sext::UI_Image *)asset)->corners;
            AdjustCorner(corners.upperLeft, currentImage.offsetU, currentImage.offsetV, current.color);
            AdjustCorner(corners.lowerLeft, currentImage.offsetU, currentImage.offsetV, current.color);
            AdjustCorner(corners.lowerRight, currentImage.offsetU, currentImage.offsetV, current.color);
            AdjustCorner(corners.upperRight, currentImage.offsetU, currentImage.offsetV, current.color);

            if (customUVCallback)
            {

                customUVCallback(customUVCallbackData, &corners.upperLeft, &corners.lowerLeft, &corners.lowerRight, &corners.upperRight);
            }

            ImmediateRenderUIImage image((World::ImmediatePrototypeEntity *)immediatePrototype->GetEntity(), false, NULL);

            Graphics::Renderable3D *renderable = image.Build(cachedImmediateArticle, &corners, &transform, UIViewportMask);

            if (renderable)
            {
                if (overrideTexture)
                    renderable->SetEffectParam<Graphics::Sampler>(textureParamHandle, overrideSamplerData);
                if (brightRenderMode)
                    renderable->SetInstRenderMode(brightRenderMode);

                image.AddToScene(World::GetPrimaryScene(), renderable);
            }
        }
    }
}

// 0x801CEAA0, size 0xC4, line 401
void zUIImage::DoInitMotion()
{
    zUI::DoInitMotion();
    startMovementImage = currentImage;
}

// 0x801CEB70, size 0xEC, line 407
void zUIImage::DoApplyMotionFrame(const zUIMotionFrame *frame)
{
    zUI::DoApplyMotionFrame(frame);
    currentImage.offsetU = startMovementImage.offsetU + frame->offsetU;
    currentImage.offsetV = startMovementImage.offsetV + frame->offsetV;
}

// 0x801CEC60, size 0x28, line 414
void zUIImage::Visible()
{
    zUI::Visible();
}

// 0x801CEC90, size 0x20, line 419
void zUIImage::Invisible()
{
    zUI::Invisible();
}

// 0x801CECB0, size 0x8, line 424
bool zUIImage::Blends() const
{
    return false;
}

// 0x801CECC0, size 0x194, line 431 (does not match yet)
void zUIImage::MakeBrightRenderMode()
{




    const Graphics::RenderMode *renderMode = material->GetRenderMode();
    S32 count = renderMode->GetRenderStateCount();
    const Graphics::RenderState::StateDelta *states = renderMode->GetRenderStates();
    Graphics::RenderState::StateDelta *newStates = NewArray<Graphics::RenderState::StateDelta>(Memory::UpdateFrame, eMemMgrTag_UI, count, 128);

    memcpy(newStates, states, count * sizeof(Graphics::RenderState::StateDelta));


    Graphics::RenderState::StateDelta *blendFactor = NULL;
    for (int i = 0; i < count; i++)
    {
        if (newStates[i].id == 45)
        {
            blendFactor = &newStates[i];
            break;
        }
    }

    blendFactor->value.i = 0xFFFFFF00 + current.brightness;






    brightRenderMode = new (Memory::UpdateFrame, eMemMgrTag_UI) Graphics::RenderMode;
    brightRenderMode->Create(renderMode->GetSpaceLayer(), renderMode->GetSortOrder(), newStates, count);



    brightRenderMode->AttachTemporary(NULL);
}

// 0x801CEE60, size 0x94, line 470
void zUIImage_Init(xBase &data, xDynAsset &asset, size_t)
{
    zUIImage_Init((zUIImage *)&data, (Sext::UI_Image *)&asset);
}

// 0x801CEF00, size 0x94, line 475
void zUIImage_Init(zUIImage *image, Sext::UI_Image *asset)
{
    new (image) zUIImage;
    zUI_Init(image, asset);
}
