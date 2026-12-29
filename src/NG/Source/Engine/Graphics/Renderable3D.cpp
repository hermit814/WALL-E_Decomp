// Renderable3D.cpp: written by hand, 4 of 4 functions match the original (REV0).

namespace Graphics
{


// 0x80260120, size 0x240, line 19
void Renderable3D::Create(Geometry *geometry, Effect::ParamData *params, unsigned char *lightSectorIndices)
{


    Renderable::Create(geometry, params);
    cameraRelativeFlags = 0;
    lightState.Create(lightSectorIndices, geometry->GetSectorLight());
    shadowCastDepth = 10.0f;
    FrustumPlanes::InitLodData(lodData, geometry->GetOffDist(), 4.0f, geometry->GetVertLodDist());
    postColorMul = Math::Vector4(1.0f, 1.0f, 1.0f, 0.0f);









    lightState.includeAmbient = true;



    projectShadowCast = NULL;
    projectShadowReceive = NULL;
    projectShadowCache = 0xFFFFFFFF;
    projectShadowCachePtr = &projectShadowCache;
    simpleShadowCachePtr = NULL;
    parentInstance = NULL;
    links.RendInit();



    projectShadowFlags = 0;
    const Effect *effect = geometry->GetEffect();
    if (effect->GetStandardTechniqueHandle(Effect::TechniqueShadowCast) != 0xFF)
        projectShadowFlags |= 7;

    const Material *material = geometry->GetMaterial();
    const RenderMode *renderMode = material->GetRenderMode();
    if (renderMode == NULL || renderMode->GetSpaceLayer() == -1 || renderMode->GetSpaceLayer() == 2 || renderMode->GetSpaceLayer() == 3)

    {

        if ((material->GetMaterialFlags() & 2) && effect->GetStandardTechniqueHandle(Effect::TechniqueShadowReceive) != 0xFF)
        {
            projectShadowFlags |= 0x10;
        }
    }


    shadowColor = Math::Vector4(0.0f, 0.0f, 0.0f, 1.0f);
    shadowCastStartDepth = 1.0f;
    shadowMinBlur = 256;
    shadowMaxBlur = 256;


    xform = &Renderable3DTransform::g_identity;
}

// 0x80260360, size 0xE0, line 79
void Renderable3D::ComputeBroadBound(Math::Vector &lower, Math::Vector &upper) const
{

    BroadBound bbound;
    GetGeometry()->ComputeBroadBound(bbound, GetWorldMatrix());
    lower = bbound.lower;
    upper = bbound.upper;
}

// 0x80260440, size 0x52C, line 88
void Renderable3D::RefreshLightState(const Math::Vector4 &bound, const Viewport &viewport)
{







    lightState.pointSpotCount = 0;
    unsigned short lightMask = lightState.lightMask;

    // sectors of the world: up to four lights are known
    if (lightState.lightSectorIndices != NULL)
    {

        unsigned int lightIdx, lightSector = lightState.lightSector;

        lightIdx = lightSector & 0xFF;    if (lightIdx != 0xFF)
        {


            unsigned char testIdx = lightState.lightSectorIndices[lightIdx];
            if (testIdx != 0xFF && (Viewport::lightSceneMasks[testIdx] & lightMask))
                lightState.pointSpotIdx[lightState.pointSpotCount++] = testIdx;


            lightIdx = (lightSector >> 8) & 0xFF;    if (lightIdx != 0xFF)
            {


                unsigned char testIdx = lightState.lightSectorIndices[lightIdx];
                if (testIdx != 0xFF && (Viewport::lightSceneMasks[testIdx] & lightMask))
                    lightState.pointSpotIdx[lightState.pointSpotCount++] = testIdx;


                lightIdx = (lightSector >> 16) & 0xFF;    if (lightIdx != 0xFF)
                {


                    unsigned char testIdx = lightState.lightSectorIndices[lightIdx];
                    if (testIdx != 0xFF && (Viewport::lightSceneMasks[testIdx] & lightMask))
                        lightState.pointSpotIdx[lightState.pointSpotCount++] = testIdx;


                    lightIdx = lightSector >> 24;    if (lightIdx != 0xFF)
                    {


                        unsigned char testIdx = lightState.lightSectorIndices[lightIdx];
                        if (testIdx != 0xFF && (Viewport::lightSceneMasks[testIdx] & lightMask))
                            lightState.pointSpotIdx[lightState.pointSpotCount++] = testIdx;
                    }
                }
            }
        }

    }
    else
    {
        for (int i = 0, end = Viewport::pointSecCount; i < end; i += 4)    {
            unsigned int result[4];
            const Viewport::LightPointSoA *psoa = &Viewport::lightPointSec[i >> 2];
            psoa->Overlap(result, &bound, lightMask);
            for (int idx = 0; idx < 4; idx++)    {
                if (result[idx])    {
                    if (lightState.pointSpotCount >= 7)    return;
                    lightState.pointSpotIdx[lightState.pointSpotCount++] = psoa->sceneIdx[idx];
                }
            }
        }
        for (int i = 0, end = Viewport::spotSecCount; i < end; i += 4)    {
            unsigned int result[4];
            const Viewport::LightSpotSoA *ssoa = &Viewport::lightSpotSec[i >> 2];
            ssoa->Overlap(result, &bound, lightMask);
            for (int idx = 0; idx < 4; idx++)    {
                if (result[idx])    {
                    if (lightState.pointSpotCount >= 7)    return;
                    lightState.pointSpotIdx[lightState.pointSpotCount++] = ssoa->sceneIdx[idx];
                }
            }
        }
    }


    for (int i = 0, end = Viewport::pointDynCount; i < end; i += 4)    {
        unsigned int result[4];
        const Viewport::LightPointSoA *psoa = &Viewport::lightPointDyn[i >> 2];
        psoa->Overlap(result, &bound, lightMask);
        for (int idx = 0; idx < 4; idx++)    {
            if (result[idx])    {
                if (lightState.pointSpotCount >= 7)    return;
                lightState.pointSpotIdx[lightState.pointSpotCount++] = psoa->sceneIdx[idx];
            }
        }
    }
    for (int i = 0, end = Viewport::spotDynCount; i < end; i += 4)    {
        unsigned int result[4];
        const Viewport::LightSpotSoA *ssoa = &Viewport::lightSpotDyn[i >> 2];
        ssoa->Overlap(result, &bound, lightMask);
        for (int idx = 0; idx < 4; idx++)    {
            if (result[idx])    {
                if (lightState.pointSpotCount >= 7)    return;
                lightState.pointSpotIdx[lightState.pointSpotCount++] = ssoa->sceneIdx[idx];
            }
        }
    }
}

// 0x80261160, size 0xAC, line 197
void Renderable3D::SetLOD(float offDist, float vertLodDist)
{


    FrustumPlanes::InitLodData(lodData, offDist, 4.0f, vertLodDist);

    if (sceneRef != NULL)    sceneRef->lodData = lodData;
}
}
