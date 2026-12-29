// Viewport.cpp: written by hand, 19 of 19 functions match the original (REV0).

namespace Graphics
{
// the effects on the finished picture, once per frame
inline void ScreenRenderTarget::RenderPostEffects()
{
    ProfileBeginEvent(0, "RenderPostEffects");
    if (g_PostProcess.ViewportCount())
    {
        if (!gperf_postprocess)
            ApplyWiiHDR();
        g_PostProcess.ClearViewportCount();
    }
    ProfileEndEvent();
}


// 0x80273CA4, size 0x44, line 40
void Viewport::AmendRendering(bool enable)
{
    Channel::AutoMemberCommand<Viewport, bool>(this, enable, &Viewport::SetRendering);
}

// 0x80273CF0, size 0x44, line 44
void Viewport::AmendCameraMatrix(const Math::Matrix43 &mat)
{
    Channel::AutoMemberCommand<Viewport, const Math::Matrix43 &>(this, mat, &Viewport::SetCameraMatrix);
}

// 0x80273D40, size 0x44, line 77
void Viewport::AmendPerspProjection(float fovy, float aspect)
{
    Channel::AutoMemberCommand<Viewport, float, float>(this, fovy, aspect, &Viewport::SetPerspProjection);
}

// 0x80273E34, size 0x44, line 82
void Viewport::AmendFOVY(float fovy)
{
    Channel::AutoMemberCommand<Viewport, float>(this, fovy, &Viewport::SetFOVY);
}

// 0x80273F3C, size 0x44, line 98
void Viewport::AmendLodEnabled(bool enable)
{
    Channel::AutoMemberCommand<Viewport, bool>(this, enable, &Viewport::SetLodEnabled);
}

// 0x80273F90, size 0x44, line 106
void Viewport::AmendZPlanes(float znear, float zfar)
{
    Channel::AutoMemberCommand<Viewport, float, float>(this, znear, zfar, &Viewport::SetZPlanes);
}

// 0x80273FE0, size 0x44, line 111
void Viewport::AmendFogStartEnd(float start, float end)
{
    Channel::AutoMemberCommand<Viewport, float, float>(this, start, end, &Viewport::SetFogStartEnd);
}

// 0x80274024, size 0x44, line 115
void Viewport::AmendFogColor(float r, float g, float b)
{
    Channel::AutoMemberCommand<Viewport, float, float, float>(this, r, g, b, &Viewport::SetFogColor);
}

// 0x80274068, size 0x44, line 119
void Viewport::AmendRelativeCorner(float x1, float y1, float x2, float y2)
{
    Channel::AutoMemberCommand<Viewport, float, float, float, float>(this, x1, y1, x2, y2, &Viewport::SetRelativeCorner);
}

// 0x802740C0, size 0x44, line 124
void Viewport::AmendMoBlurSettings(const MoBlurSettings &settings)
{
    Channel::AutoMemberCommand<Viewport, const MoBlurSettings &>(this, settings, &Viewport::SetMoBlurSettings);
}

// 0x802745B0, size 0x57C, line 192
inline void FrustumPlanes::Init(const ViewMatrix &m, const Math::Matrix43 &camMat)
{
    // the planes of the view volume from the rows of the projection matrix, their normal vectors point inside
    planes[0].x() = m.col3.x() + m.mat.v[0].x();
    planes[0].y() = m.col3.y() + m.mat.v[0].y();
    planes[0].z() = m.col3.z() + m.mat.v[0].z();
    planes[0].w() = -(m.col3.w() + m.mat.v[0].w());

    planes[1].x() = m.col3.x() - m.mat.v[0].x();
    planes[1].y() = m.col3.y() - m.mat.v[0].y();
    planes[1].z() = m.col3.z() - m.mat.v[0].z();
    planes[1].w() = -(m.col3.w() - m.mat.v[0].w());

    planes[2].x() = m.col3.x() - m.mat.v[1].x();
    planes[2].y() = m.col3.y() - m.mat.v[1].y();
    planes[2].z() = m.col3.z() - m.mat.v[1].z();
    planes[2].w() = -(m.col3.w() - m.mat.v[1].w());

    planes[3].x() = m.col3.x() + m.mat.v[1].x();
    planes[3].y() = m.col3.y() + m.mat.v[1].y();
    planes[3].z() = m.col3.z() + m.mat.v[1].z();
    planes[3].w() = -(m.col3.w() + m.mat.v[1].w());



    planes[4].x() = m.col3.x() + m.mat.v[2].x();
    planes[4].y() = m.col3.y() + m.mat.v[2].y();
    planes[4].z() = m.col3.z() + m.mat.v[2].z();
    planes[4].w() = -(m.col3.w() + m.mat.v[2].w());

    planes[5].x() = -m.mat.v[2].x();
    planes[5].y() = -m.mat.v[2].y();
    planes[5].z() = -m.mat.v[2].z();
    planes[5].w() = m.mat.v[2].w();











    planes[0].Normalize3();
    planes[1].Normalize3();
    planes[2].Normalize3();
    planes[3].Normalize3();
    planes[4].Normalize3();
    planes[5].Normalize3();


    Math::Vector tmppos = camMat.GetPos();
    campos.Assign(tmppos.x(), tmppos.y(), tmppos.z(), planes[0].w());
}

namespace
{

// the common point of three planes (Cramer's rule)

// 0x80274138, size 0x118, line 262
void CornerISect(Math::Vector &corner, const Math::Vector4 &p0, const Math::Vector4 &p1, const Math::Vector4 &p2)
{

    float invdet = 1.0f / (p0.x() * (p1.y() * p2.z() - p2.y() * p1.z()) - p0.y() * (p1.x() * p2.z() - p2.x() * p1.z()) + p0.z() * (p1.x() * p2.y() - p2.x() * p1.y()));


    corner.Assign(invdet * (p0.w() * (p1.y() * p2.z() - p2.y() * p1.z()) - p0.y() * (p1.w() * p2.z() - p2.w() * p1.z()) + p0.z() * (p1.w() * p2.y() - p2.w() * p1.y())),


                  invdet * (p0.x() * (p1.w() * p2.z() - p2.w() * p1.z()) - p0.w() * (p1.x() * p2.z() - p2.x() * p1.z()) + p0.z() * (p1.x() * p2.w() - p2.x() * p1.w())),


                  invdet * (p0.x() * (p1.y() * p2.w() - p2.y() * p1.w()) - p0.y() * (p1.x() * p2.w() - p2.x() * p1.w()) + p0.w() * (p1.x() * p2.y() - p2.x() * p1.y())));


}

}


// inlined everywhere, size 0xD4
void FrustumPlanes::GetCorners(Math::Vector *corners) const
{
    CornerISect(corners[0], planes[0], planes[2], planes[4]);
    CornerISect(corners[1], planes[1], planes[2], planes[4]);
    CornerISect(corners[2], planes[1], planes[3], planes[4]);
    CornerISect(corners[3], planes[0], planes[3], planes[4]);
    CornerISect(corners[4], planes[0], planes[2], planes[5]);
    CornerISect(corners[5], planes[1], planes[2], planes[5]);
    CornerISect(corners[6], planes[1], planes[3], planes[5]);
    CornerISect(corners[7], planes[0], planes[3], planes[5]);
}

// 0x80274250, size 0x360, line 297
void Viewport::Refresh(RenderTarget *target)
{

    rect.x = (int)(relativeCorner[0][0] * target->GetWidth() + absoluteCorner[0][0]);
    rect.y = (int)(relativeCorner[0][1] * target->GetHeight() + absoluteCorner[0][1]);
    rect.w = (int)(relativeCorner[1][0] * target->GetWidth() + absoluteCorner[1][0]) - rect.x;
    rect.h = (int)(relativeCorner[1][1] * target->GetHeight() + absoluteCorner[1][1]) - rect.y;


    if (projMode != PROJ_EXPLICIT)
    {

        if (aspectMode == ASPECT_WIDTH)
            width = pixel_aspect * (height * ((float)rect.w / (float)rect.h));
        else if (aspectMode == ASPECT_HEIGHT)
            height = width * ((float)rect.h / (float)rect.w) / pixel_aspect;

        NGASSERT(znear != 0);
        NGASSERT(zfar > znear);
        ComputeProjectionMatrix(viewMat[1]);
    }

    // the camera looks along its z axis, the picture along the negative one




    Math::Matrix43 flipCameraMat;
    flipCameraMat.v[0].data.x = -cameraMat.v[0].data.x;
    flipCameraMat.v[0].data.y = cameraMat.v[0].data.y;
    flipCameraMat.v[0].data.z = -cameraMat.v[0].data.z;
    flipCameraMat.v[0].data.w = cameraMat.v[0].data.w;
    flipCameraMat.v[1].data.x = -cameraMat.v[1].data.x;
    flipCameraMat.v[1].data.y = cameraMat.v[1].data.y;
    flipCameraMat.v[1].data.z = -cameraMat.v[1].data.z;
    flipCameraMat.v[1].data.w = cameraMat.v[1].data.w;
    flipCameraMat.v[2].data.x = -cameraMat.v[2].data.x;
    flipCameraMat.v[2].data.y = cameraMat.v[2].data.y;
    flipCameraMat.v[2].data.z = -cameraMat.v[2].data.z;
    flipCameraMat.v[2].data.w = cameraMat.v[2].data.w;
    Math::Invert(invCameraMat, flipCameraMat, Math::HintOrthonormal);



    Math::Mul(viewMat[0], invCameraMat, viewMat[1]);
    if (projMode == PROJ_PERSP)
    {
        perspScale = 1.0f / (float)rect.h;
        orthoScale = 0.0f;



        depthFirstPerspFudgeFactor = 250.0f * width / (2.0f * (float)rect.w);
        depthFirstOrthoFudgeFactor = 0.0f;
    }
    else
    {
        perspScale = 0.0f;
        orthoScale = height / (float)rect.h;



        depthFirstPerspFudgeFactor = 0.0f;
        depthFirstOrthoFudgeFactor = 2.0f * (250.0f / (float)rect.w);
    }


    frust.Init(viewMat[0], cameraMat);
}

// 0x80274B2C, size 0x98, line 367
void Viewport::Start(RenderTarget *target)
{


    if (viewportIndex == VIEWPORT_UI)
    {
        if (target->GetTypeID() == 0x84231000)
            ((ScreenRenderTarget *)target)->RenderPostEffects();
    }



    if (GetLightArray())
        GXSetArray(GX_LIGHT_ARRAY, GetLightArray(), sizeof(GXLightObj));


}

// 0x80274BC4, size 0x7C, line 385
void Viewport::Finish()
{

    if (viewportIndex == VIEWPORT_3D)
    {
        float x1 = relativeCorner[0][0];
        float y1 = relativeCorner[0][1];
        float x2 = relativeCorner[1][0];
        float y2 = relativeCorner[1][1];

        g_PostProcess.AddViewport(this, x1, y1, x2, y2);
    }
}

// 0x80274C40, size 0x110, line 422
void Viewport::ComputeProjectionMatrix(ViewMatrix &m) const
{
    switch (projMode)
    {




    case PROJ_PERSP:
        MakePerspMatrix(m, width, height, znear, zfar);
        break;
    case PROJ_ORTHO:
        MakeOrthoMatrix(m, width, height, znear, zfar);
        break;
    default:
        NGASSERT(!"projMode unsupported");
    }
}

// 0x80274D50, size 0xB4, line 441
void Viewport::ConvertFovyAspectToWidthHeight(float &width, float &height, float fovy, float aspect)
{
    NGASSERT(fovy > 0.0f);
    NGASSERT(aspect > 0.0f);
    float fovsin, fovcos;
    Math::SinCos(fovsin, fovcos, fovy * 0.5f);
    height = 2.0f * (fovsin / fovcos);
    width = height * aspect;
}

// inlined everywhere
void Viewport::MakePerspMatrix(ViewMatrix &m, float width, float height, float znear, float zfar)
{
    float zz = znear / (znear - zfar);
    float wz = znear * zz + -znear;
    m.Assign(2.0f / width, 0.0f, 0.0f, 0.0f, 0.0f, 2.0f / height, 0.0f, 0.0f, 0.0f, 0.0f, zz, -1.0f, 0.0f, 0.0f, wz, 0.0f);
}

// inlined everywhere
void Viewport::MakeOrthoMatrix(ViewMatrix &m, float width, float height, float znear, float zfar)
{
    const float minZ = -1.0f, maxZ = 0.0f;
    float zz = (maxZ - minZ) / (znear - zfar);
    float wz = znear * zz + minZ;
    m.Assign(2.0f / width, 0.0f, 0.0f, 0.0f, 0.0f, 2.0f / height, 0.0f, 0.0f, 0.0f, 0.0f, zz, 0.0f, 0.0f, 0.0f, wz, 1.0f);
}

// inlined everywhere: the hardware has no colors above 1, the rest goes into the attenuation
void AdjustLightColor(GXColor &c, float &atten, float r, float g, float b)
{
    float maxColor = MAX(r, MAX(g, b)), scale;
    if (maxColor <= 1.0f)
    {
        atten = 1.0f;
        scale = 255.0f;
    }
    else
    {
        scale = 255.0f / maxColor;
        atten = maxColor;
    }
    c.r = (unsigned char)(r * scale);
    c.g = (unsigned char)(g * scale);
    c.b = (unsigned char)(b * scale);
    c.a = 255;
}


// 0x80274E04, size 0xD14, line 587
void Viewport::UpdateLightArrays(Scene *scene)
{
    g_lightSectorManager.ClearAllIndices();
    pointSecCount = 0;
    spotSecCount = 0;
    pointDynCount = 0;
    spotDynCount = 0;

    // the lights of the scene, then four for each light kit

    int lightArraySize = (scene->lightsPointSpot.Size() + LightKitManager::Instance()->GetLightKitCount() * 4) * sizeof(GXLightObj);

    if (lightArraySize > 0)
    {
        VertexBuffer buffer;

        lights = (GXLightObj *)g_renderBuildBuffer.Alloc(buffer, lightArraySize);
        kitLightIndex = scene->lightsPointSpot.Size();
    }


    for (int i = 0, end = scene->lightsPointSpot.Size(); i < end; i++)
    {
        LightPointSpot *light = scene->lightsPointSpot[i];










        if ((visibleMask & light->GetViewportVisibleMask()) && (light->GetColor().x() != 0.0f || light->GetColor().y() != 0.0f || light->GetColor().z() != 0.0f))
        {






            float atten;
            GXColor c;
            AdjustLightColor(c, atten, light->data.color.x(), light->data.color.y(), light->data.color.z());

            GXInitLightColor(&lights[i], c);


            Math::Vector transformedPos, worldPos = (const Math::Vector &)light->data.posInvRadius;
            Math::Mul(transformedPos, worldPos, invCameraMat);
            GXInitLightPos(&lights[i], transformedPos.x(), transformedPos.y(), transformedPos.z());


            if (light->boundData.w())
            {
                // point light

                int pidx;
                LightPointSoA *psoa;
                if (g_lightSectorManager.SectorLightPoint(light, i))
                {
                    pidx = pointSecCount & 3;
                    psoa = &lightPointSec[pointSecCount >> 2];
                    pointSecCount++;
                }
                else
                {
                    pidx = pointDynCount & 3;
                    psoa = &lightPointDyn[pointDynCount >> 2];
                    pointDynCount++;
                }



                psoa->posx[pidx] = light->data.posInvRadius.x();
                psoa->posy[pidx] = light->data.posInvRadius.y();
                psoa->posz[pidx] = light->data.posInvRadius.z();
                psoa->rad[pidx] = light->boundData.x();
                psoa->sceneIdx[pidx] = i;
                psoa->lightMask[pidx] = light->flags.lightMask;



                GXInitLightAttn(&lights[i], atten, 0.0f, 0.0f, 1.0f, -5.0f * light->data.posInvRadius.w(), 14.0f * light->data.posInvRadius.w() * light->data.posInvRadius.w());








            }
            else
            {
                // spot light

                int sidx;
                LightSpotSoA *ssoa;
                if (g_lightSectorManager.SectorLightSpot(light, i))
                {
                    sidx = spotSecCount & 3;
                    ssoa = &lightSpotSec[spotSecCount >> 2];
                    spotSecCount++;
                }
                else
                {
                    sidx = spotDynCount & 3;
                    ssoa = &lightSpotDyn[spotDynCount >> 2];
                    spotDynCount++;
                }



                ssoa->posx[sidx] = light->data.posInvRadius.x();
                ssoa->posy[sidx] = light->data.posInvRadius.y();
                ssoa->posz[sidx] = light->data.posInvRadius.z();
                ssoa->rad[sidx] = light->boundData.x();
                ssoa->dirx[sidx] = light->data.spotDirection.x();
                ssoa->diry[sidx] = light->data.spotDirection.y();
                ssoa->dirz[sidx] = light->data.spotDirection.z();
                ssoa->spotCosSqr[sidx] = light->boundData.y() * light->boundData.y();
                ssoa->spotSin[sidx] = light->boundData.z();
                ssoa->sceneIdx[sidx] = i;
                ssoa->lightMask[sidx] = light->flags.lightMask;


                Math::Vector transformedDir, worldDir = light->GetDirection();
                Math::Matrix33 m = (const Math::Matrix33 &)invCameraMat;
                Math::Mul(transformedDir, worldDir, m);
                GXInitLightDir(&lights[i], transformedDir.x(), transformedDir.y(), transformedDir.z());


                GXInitLightAttn(&lights[i], atten * light->data.spotDirection.w(), light->data.color.w(), 0.0f, 1.0f, -5.0f * light->data.posInvRadius.w(), 14.0f * light->data.posInvRadius.w() * light->data.posInvRadius.w());









            }
        }

        lightSceneMasks[i] = light->flags.lightMask;
    }

    // the unused places of the last groups of four
    int pointRemainder = pointSecCount;
    LightPointSoA *psoa = &lightPointSec[pointRemainder >> 2];
    for (int i = 0; i < 2; i++)
    {   while (pointRemainder & 3)
        {   int idx = pointRemainder & 3;
            psoa->posx[idx] = 0.0f;
            psoa->posy[idx] = 0.0f;
            psoa->posz[idx] = 0.0f;
            psoa->rad[idx] = 0.0f;
            psoa->sceneIdx[idx] = 0;
            psoa->lightMask[idx] = 0;
            pointRemainder++;
        }
        pointRemainder = pointDynCount;
        psoa = &lightPointDyn[pointRemainder >> 2];
    }
    int spotRemainder = spotSecCount;
    LightSpotSoA *ssoa = &lightSpotSec[spotRemainder >> 2];
    for (int i = 0; i < 2; i++)
    {   while (spotRemainder & 3)
        {   int idx = spotRemainder & 3;
            ssoa->posx[idx] = 0.0f;
            ssoa->posy[idx] = 0.0f;
            ssoa->posz[idx] = 0.0f;
            ssoa->rad[idx] = 0.0f;
            ssoa->dirx[idx] = 0.0f;
            ssoa->diry[idx] = 0.0f;
            ssoa->dirz[idx] = 0.0f;
            ssoa->spotCosSqr[idx] = 0.0f;
            ssoa->spotSin[idx] = 0.0f;
            ssoa->sceneIdx[idx] = 0;
            ssoa->lightMask[idx] = 0;
            spotRemainder++;
        }
        spotRemainder = spotDynCount;
        ssoa = &lightSpotDyn[spotRemainder >> 2];
    }


    // the directional lights of the light kits


    for (const LightKitData *d = LightKitManager::Instance()->GetLightKitList(); d; d = d->next)
    {
        GXLightObj *dirLights = &lights[kitLightIndex] + d->index * 4;


        GXColor c[4];
        float atten[4];

        AdjustLightColor(c[0], atten[0], d->directionalColor[0].x(), d->directionalColor[1].x(), d->directionalColor[2].x());
        AdjustLightColor(c[1], atten[1], d->directionalColor[0].y(), d->directionalColor[1].y(), d->directionalColor[2].y());
        AdjustLightColor(c[2], atten[2], d->directionalColor[0].z(), d->directionalColor[1].z(), d->directionalColor[2].z());
        AdjustLightColor(c[3], atten[3], d->directionalColor[0].w(), d->directionalColor[1].w(), d->directionalColor[2].w());


        Math::Matrix33 m = (const Math::Matrix33 &)invCameraMat;

        Math::Vector dir0(d->directionalVec[0].x(), d->directionalVec[1].x(), d->directionalVec[2].x());
        Math::Vector dir1(d->directionalVec[0].y(), d->directionalVec[1].y(), d->directionalVec[2].y());
        Math::Vector dir2(d->directionalVec[0].z(), d->directionalVec[1].z(), d->directionalVec[2].z());
        Math::Vector dir3(d->directionalVec[0].w(), d->directionalVec[1].w(), d->directionalVec[2].w());

        Math::Vector tDir0, tDir1, tDir2, tDir3;

        Math::Mul(tDir0, dir0, m);
        Math::Mul(tDir1, dir1, m);
        Math::Mul(tDir2, dir2, m);
        Math::Mul(tDir3, dir3, m);




        GXInitLightColor(&dirLights[0], c[0]);
        GXInitLightPos(&dirLights[0], 1e18f * tDir0.x(), 1e18f * tDir0.y(), 1e18f * tDir0.z());
        GXInitLightAttn(&dirLights[0], atten[0], 0.0f, 0.0f, 1.0f, 0.0f, 0.0f);

        GXInitLightColor(&dirLights[1], c[1]);
        GXInitLightPos(&dirLights[1], 1e18f * tDir1.x(), 1e18f * tDir1.y(), 1e18f * tDir1.z());
        GXInitLightAttn(&dirLights[1], atten[1], 0.0f, 0.0f, 1.0f, 0.0f, 0.0f);

        GXInitLightColor(&dirLights[2], c[2]);
        GXInitLightPos(&dirLights[2], 1e18f * tDir2.x(), 1e18f * tDir2.y(), 1e18f * tDir2.z());
        GXInitLightAttn(&dirLights[2], atten[2], 0.0f, 0.0f, 1.0f, 0.0f, 0.0f);

        GXInitLightColor(&dirLights[3], c[3]);
        GXInitLightPos(&dirLights[3], 1e18f * tDir3.x(), 1e18f * tDir3.y(), 1e18f * tDir3.z());
        GXInitLightAttn(&dirLights[3], atten[3], 0.0f, 0.0f, 1.0f, 0.0f, 0.0f);
    }

    if (lightArraySize > 0)
        DCStoreRange(lights, lightArraySize);

}

int Viewport::pointSecCount;
int Viewport::spotSecCount;
int Viewport::pointDynCount;
int Viewport::spotDynCount;
Viewport::LightPointSoA Viewport::lightPointSec[16];
Viewport::LightSpotSoA Viewport::lightSpotSec[16];
Viewport::LightPointSoA Viewport::lightPointDyn[16];
Viewport::LightSpotSoA Viewport::lightSpotDyn[16];
unsigned short Viewport::lightSceneMasks[64];



// 0x80275B18, size 0xB30, line 922
bool Viewport::ComputeScissorAABB(int *result, const BroadBound &bound, const Math::Vector *frustCorners) const
{

    result[0] = 0;
    result[1] = 0;
    result[2] = -1;
    result[3] = -1;

    static const int edgeIndices[12][2] =
    {
        { 0, 1 }, { 1, 2 }, { 2, 3 }, { 3, 0 },
        { 4, 5 }, { 5, 6 }, { 6, 7 }, { 7, 4 },
        { 0, 4 }, { 1, 5 }, { 2, 6 }, { 3, 7 }
    };











    Math::Vector tmp;
    Math::Vector criticalMin(1e38f, 1e38f, 1e38f);
    Math::Vector criticalMax(-1e38f, -1e38f, -1e38f);


    Math::Vector boxCorner[8];
    boxCorner[0].Assign(bound.lower.x(), bound.lower.y(), bound.lower.z());
    boxCorner[1].Assign(bound.upper.x(), bound.lower.y(), bound.lower.z());
    boxCorner[2].Assign(bound.upper.x(), bound.upper.y(), bound.lower.z());
    boxCorner[3].Assign(bound.lower.x(), bound.upper.y(), bound.lower.z());
    boxCorner[4].Assign(bound.lower.x(), bound.lower.y(), bound.upper.z());
    boxCorner[5].Assign(bound.upper.x(), bound.lower.y(), bound.upper.z());
    boxCorner[6].Assign(bound.upper.x(), bound.upper.y(), bound.upper.z());
    boxCorner[7].Assign(bound.lower.x(), bound.upper.y(), bound.upper.z());

    int boxOutside[8], boxOr = 0, boxAnd = 0x3F;
    for (int i = 0; i < 8; i++)
    {   int outsideMask = 1, boxTest = 0;
        for (int j = 0; j < 6; j++, outsideMask <<= 1)
        {   float dot = Math::Dot3(boxCorner[i], ((const Math::Vector *)frust.planes)[j]);

            if (dot < frust.planes[j].w()) boxTest |= outsideMask;
        }
        boxOr |= boxTest;
        boxAnd &= boxTest;
        if (!boxTest) {
            Math::MulProject(tmp, boxCorner[i], viewMat[0]);
            Math::Min(criticalMin, criticalMin, tmp);
            Math::Max(criticalMax, criticalMax, tmp);
        }
        boxOutside[i] = boxTest;
    }

    // all corners behind the same plane
    if (boxAnd)
        return false;

    // not completely inside: cut the edges of the box with the planes of the view volume, and its edges with the box

    if (boxOr)
    {

        for (int i = 0; i < 12; i++)
        {   int corner0, corner1;
            corner0 = edgeIndices[i][0];
            corner1 = edgeIndices[i][1];
            int edgeOr = boxOutside[corner0] | boxOutside[corner1];
            if (edgeOr && !(boxOutside[corner0] & boxOutside[corner1]))
            {

                Math::Vector a, b;
                a = boxCorner[corner0];
                b = boxCorner[corner1];
                int j, frustMask = 1;
                bool alerp = false, blerp = false;
                for (j = 0; j < 6; j++, frustMask <<= 1)
                {   if (edgeOr & frustMask) {
                        float dotA = Math::Dot3(a, ((const Math::Vector *)frust.planes)[j]) - frust.planes[j].w();
                        float dotB = Math::Dot3(b, ((const Math::Vector *)frust.planes)[j]) - frust.planes[j].w();
                        if (dotA > 0.0f) {
                            if (dotB < 0.0f) {
                                Math::Lerp(b, b, a, -dotB / (dotA - dotB));
                                blerp = true;
                            }
                        }
                        else if (dotB <= 0.0f)
                            break;
                        else {
                            Math::Lerp(a, a, b, -dotA / (dotB - dotA));
                            alerp = true;
                        }
                    }
                }
                if (j == 6) {
                    if (alerp) {
                        Math::MulProject(tmp, a, viewMat[0]);
                        Math::Min(criticalMin, criticalMin, tmp);
                        Math::Max(criticalMax, criticalMax, tmp);
                    }
                    if (blerp) {
                        Math::MulProject(tmp, b, viewMat[0]);
                        Math::Min(criticalMin, criticalMin, tmp);
                        Math::Max(criticalMax, criticalMax, tmp);
                    }
                }
            }
        }


        int frustOutside[8], frustAnd = 0x3F, frustInside = 0;
        for (int i = 0; i < 8; i++)
        {   int frustTest = 0;
            if (frustCorners[i].x() < bound.lower.x()) frustTest |= 1;
            if (frustCorners[i].y() < bound.lower.y()) frustTest |= 2;
            if (frustCorners[i].z() < bound.lower.z()) frustTest |= 4;
            if (frustCorners[i].x() > bound.upper.x()) frustTest |= 8;
            if (frustCorners[i].y() > bound.upper.y()) frustTest |= 16;
            if (frustCorners[i].z() > bound.upper.z()) frustTest |= 32;

            frustAnd &= frustTest;
            if (!frustTest) {
                Math::MulProject(tmp, frustCorners[i], viewMat[0]);
                Math::Min(criticalMin, criticalMin, tmp);
                Math::Max(criticalMax, criticalMax, tmp);
                frustInside |= 1 << i;
            }
            frustOutside[i] = frustTest;
        }


        if (frustAnd)
            return false;

        // a corner of the front plane is inside the box: everything


        if (frustInside & 0xF) {
            result[0] = rect.x;
            result[1] = rect.y;




            result[2] = rect.w;
            result[3] = rect.h;

            return true;
        }


        for (int i = 0; i < 12; i++)
        {   int corner0, corner1;
            corner0 = edgeIndices[i][0];
            corner1 = edgeIndices[i][1];
            int edgeOr = frustOutside[corner0] | frustOutside[corner1];
            if (edgeOr && !(frustOutside[corner0] & frustOutside[corner1]))
            {

                Math::Vector a, b;
                a = frustCorners[corner0];
                b = frustCorners[corner1];
                bool alerp = false, blerp = false;
                int j;
                for (j = 0; j < 3; j++)
                {   if (edgeOr & (1 << j)) {
                        float dotA = a[j] - bound.lower[j];
                        float dotB = b[j] - bound.lower[j];
                        if (dotA > 0.0f) {
                            if (dotB < 0.0f) {
                                Math::Lerp(b, b, a, -dotB / (dotA - dotB));
                                blerp = true;
                            }
                        }
                        else if (dotB <= 0.0f)
                            break;
                        else {
                            Math::Lerp(a, a, b, -dotA / (dotB - dotA));
                            alerp = true;
                        }
                    }

                }
                if (j == 3)
                {
                    for (j = 0; j < 3; j++)
                {   if (edgeOr & (1 << (j + 3))) {
                        float dotA = bound.upper[j] - a[j];
                        float dotB = bound.upper[j] - b[j];
                        if (dotA > 0.0f) {
                            if (dotB < 0.0f) {
                                Math::Lerp(b, b, a, -dotB / (dotA - dotB));
                                blerp = true;
                            }
                        }
                        else if (dotB <= 0.0f)
                            break;
                        else {
                            Math::Lerp(a, a, b, -dotA / (dotB - dotA));
                            alerp = true;
                        }
                    }

                }
                    if (j == 3) {
                    if (alerp) {
                        Math::MulProject(tmp, a, viewMat[0]);
                        Math::Min(criticalMin, criticalMin, tmp);
                        Math::Max(criticalMax, criticalMax, tmp);
                    }
                    if (blerp) {
                        Math::MulProject(tmp, b, viewMat[0]);
                        Math::Min(criticalMin, criticalMin, tmp);
                        Math::Max(criticalMax, criticalMax, tmp);
                    }}
                }
            }
        }

        // nothing in common
        if (criticalMin.x() == 1e38f)
            return false;
    }



    struct { int x, y; } p0, p1;

    p0.x = rect.x + (int)(0.5f * ((float)rect.w * (1.0f + criticalMin.x())));
    p0.y = rect.y + (int)(0.5f * ((float)rect.h * (1.0f - criticalMin.y())));
    p1.x = rect.x + (int)(0.5f * ((float)rect.w * (1.0f + criticalMax.x())));
    p1.y = rect.y + (int)(0.5f * ((float)rect.h * (1.0f - criticalMax.y())));






    result[0] = Math::min(p0.x, p1.x) - 1;
    result[1] = Math::min(p0.y, p1.y) - 1;
    result[2] = Math::max(p0.x, p1.x) + 2;
    result[3] = Math::max(p0.y, p1.y) + 2;
    result[0] = Math::max(rect.x, result[0]);
    result[1] = Math::max(rect.y, result[1]);
    result[2] = Math::min(rect.x + rect.w, result[2]);
    result[3] = Math::min(rect.y + rect.h, result[3]);


    result[2] -= result[0];
    result[3] -= result[1];

    return true;
}

}
