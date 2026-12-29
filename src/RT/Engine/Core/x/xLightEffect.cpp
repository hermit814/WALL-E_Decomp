// xLightEffect.cpp: written by hand, 20 of 20 functions match the original (REV0).

OG_ASSET_TYPE(Light_Effect_Flicker, eBaseTypeLightEffectFlicker)
OG_ASSET_TYPE(Light_Effect_Strobe, eBaseTypeLightEffectStrobe)



inline xLightEffectBase::xLightEffectBase() {}
inline xLightEffectFlicker::xLightEffectFlicker() {}
inline xLightEffectStrobe::xLightEffectStrobe() {}

// 0x80047F90, size 0x48, line 55
void xLightEffectFlicker::Init(xBase &data, xDynAsset &asset, size_t asset_size)
{
    xDynAssetValidate_L(48, asset, asset_size, xLightEffectFlickerAsset, "effect:Light Effect Flicker");

    xLightEffectFlicker *flickerEffect = (xLightEffectFlicker *)&data;
    new (flickerEffect) xLightEffectFlicker();

    xBaseInit(&data, &asset);
    flickerEffect->tasset = (xLightEffectFlickerAsset *)&asset;
}

// 0x80048020, size 0x40, line 98
void xLightEffectFlicker::StartEffect(xLight &light, bool resetEffect)
{
    if (resetEffect)
    {
        xLightGetColor(&light, light.flickerData.initialColor);
        light.flickerData.time = 0.0f;
    }
    light.lightEffectRunning = true;
}

// 0x80048060, size 0x114, line 108
void xLightEffectFlicker::StopEffect(xLight &light, bool resetColor)
{
    light.lightEffectRunning = false;
    if (resetColor)
        xLightSetColor(&light, light.flickerData.initialColor, 0.0f);
}

// 0x80048180, size 0x914, line 116
void xLightEffectFlicker::UpdateEffect(xLight &light, float dt)
{
    xLightEffectFlickerData &flickerData = light.flickerData;

    flickerData.time -= dt;
    if (flickerData.time <= 0.0f)
    {
        flickerData.time = tasset->flickerRate + tasset->randomFlickerRate * xrand_GenRandFloat();

        _xFColor newColor;
        newColor.a = 1.0f;
        if (tasset->flags & 0x1)
        {
            F32 randomNum = xrand_GenRandFloat();
            newColor.r = flickerData.initialColor.r * (1.0f - tasset->maxColorVariation.r * randomNum);
            newColor.g = flickerData.initialColor.g * (1.0f - tasset->maxColorVariation.g * randomNum);
            newColor.b = flickerData.initialColor.b * (1.0f - tasset->maxColorVariation.b * randomNum);
        }
        else
        {
            newColor.r = flickerData.initialColor.r * (1.0f - tasset->maxColorVariation.r * xrand_GenRandFloat());
            newColor.g = flickerData.initialColor.g * (1.0f - tasset->maxColorVariation.g * xrand_GenRandFloat());
            newColor.b = flickerData.initialColor.b * (1.0f - tasset->maxColorVariation.b * xrand_GenRandFloat());
        }

        F32 blendtime = MIN(tasset->blendTime, flickerData.time);
        xLightSetColor(&light, newColor, blendtime);
    }
}

// 0x80048AA0, size 0x54, line 160
void xLightEffectStrobe::Init(xBase &data, xDynAsset &asset, size_t asset_size)
{
    xDynAssetValidate_L(153, asset, asset_size, xLightEffectStrobeAsset, "effect:Light Effect Strobe");

    xLightEffectStrobe *strobeEffect = (xLightEffectStrobe *)&data;
    new (strobeEffect) xLightEffectStrobe();

    xBaseInit(&data, &asset);
    strobeEffect->tasset = (xLightEffectStrobeAsset *)&asset;
    strobeEffect->tasset->minColor.a = 1.0f;
}

// 0x80048B00, size 0x48, line 210
void xLightEffectStrobe::StartEffect(xLight &light, bool resetEffect)
{
    if (resetEffect)
    {
        xLightGetColor(&light, light.strobeData.maxColor);
        light.strobeData.time = 0.0f;
        light.strobeData.stage = k_XLIGHTSTROBE_STAGE_BRIGHT;
    }
    light.lightEffectRunning = true;
}

// 0x80048B50, size 0x114, line 221
void xLightEffectStrobe::StopEffect(xLight &light, bool resetColor)
{
    light.lightEffectRunning = false;
    if (resetColor)
        xLightSetColor(&light, light.strobeData.maxColor, 0.0f);
}

// 0x80048C70, size 0x5EC, line 229
void xLightEffectStrobe::UpdateEffect(xLight &light, float dt)
{
    xLightEffectStrobeData &strobeData = light.strobeData;

    strobeData.time -= dt;
    if (strobeData.time <= 0.0f)
    {
        switch (strobeData.stage)
        {
        case k_XLIGHTSTROBE_STAGE_DIM:
            strobeData.stage = k_XLIGHTSTROBE_STAGE_BRIGHT;
            strobeData.time = tasset->fadeUpTime + tasset->timeMax + tasset->randomTimeMax * xrand_GenRandFloat();

            xLightSetColor(&light, strobeData.maxColor, tasset->fadeUpTime);
            break;

        case k_XLIGHTSTROBE_STAGE_BRIGHT:
            strobeData.stage = k_XLIGHTSTROBE_STAGE_DIM;
            strobeData.time = tasset->fadeDownTime + tasset->timeMin + tasset->randomTimeMin * xrand_GenRandFloat();

            xLightSetColor(&light, tasset->minColor, tasset->fadeDownTime);
            break;

        default:
            xFAIL_MSG_L(244, "Unknown Strobe Stage");
            break;
        }
    }
}
