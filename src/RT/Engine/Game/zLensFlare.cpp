// zLensFlare.cpp: written by hand, 20 of 20 functions match the original (REV0).

OG_ASSET_TYPE(LensFlare, eBaseTypeLensFlare)
OG_ASSET_TYPE(LensFlareSpawnPt, eBaseTypeLensFlareSpawnPt)

namespace tweak
{
    U32 numLensFlareRayCasts;
    F32 pixelArea;
    F32 unscaledPixelArea;
    F32 scaling = 1.0f;
    F32 scalingSqrt = 1.0f;
    F32 squarePixelLimit = 256.0f;
}


// 0x800E7D10, size 0x18, line 64
void zLensFlare::Init(void *ent, void *asset)
{
    zLensFlare *lensFlare = new (ent) zLensFlare;
    lensFlare->Init((Sext::LensFlare *)asset);
}

// 0x800E7D30, size 0x1AC, line 69
void zLensFlare::Init(Sext::LensFlare *asset)
{
    xBaseInit(this, asset);

    this->asset = asset;


    numSpots = asset->spots.size();
    spots = NewArray<sSpot>(eMemStaticType_0, (eMemMgrTag)18, numSpots * sizeof(sSpot));


    GradientCurve::zModuleGradientCurve *gradMod = (GradientCurve::zModuleGradientCurve *)zModule::Mgr_FindModule('GDCV');
    for (U32 i = 0; i < asset->spots.size(); i++)
    {

        Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(asset->spots[i].entity.Get(), true);
        if (goodie)
        {
            sSpot &spot = spots[i];
            spot.ent = (World::ImmediatePrototypeEntity *)goodie->entityHandle.entity;
        }


        spots[i].sizeCurve = gradMod->GetCurve(asset->spots[i].sizeCurve.internalUid);
        spots[i].rotCurve = gradMod->GetCurve(asset->spots[i].rotCurve.internalUid);
    }
}

// The drawing is not compiled into this version. The variables of the text behind 'return' are known from the debug info,
// what they are used for is a guess.

// 0x800E7EE0, size 0x4, line 94
void zLensFlare::DrawLensFlare(int viewportIdx, const xVec2 &screenPt, F32 alpha)
{
    return;











    for (int i = 0; i < numSpots; i++)
    {
        sSpot *spot = &spots[i];
        bool quarterTexture = asset->spots[i].unk20[0];





        F32 radius = xsqrt(screenPt.x * screenPt.x + screenPt.y * screenPt.y);

        F32 length = radius * *(F32 *)asset->spots[i].unk8;



        U32 color = (U32)(255.0f * alpha) << 24 | 0xFFFFFF;




        F32 rot = spot->rotCurve->Evaluate(radius);


        F32 size = spot->sizeCurve->Evaluate(radius) * tweak::scalingSqrt;



        {


            F32 widthOff = size * icos(rot);
            F32 heightOff = size * isin(rot);









            for (int j = 0; j < 4; j++) xprintf("%f %f %x", screenPt.x * length + widthOff, screenPt.y * length + heightOff, quarterTexture ? color : 0);


        }




        World::ImmediatePrototypeEntity *rend = spot->ent;


        spot->ent = rend;



    }

}

// Not compiled into this version either: it adds up tweak::pixelArea and tweak::unscaledPixelArea (the text is a guess).

// 0x800E8070, size 0x4, line 173
void zLensFlare::GetPixelArea(int viewportIdx, const xVec2 &screenPt)
{
    return;

    for (int i = 0; i < numSpots; i++)
    {
        F32 dist = xsqrt(screenPt.x * screenPt.x + screenPt.y * screenPt.y);

        F32 size = spots[i].sizeCurve->Evaluate(dist);

        F32 scaledSize = size * tweak::scalingSqrt;

        F32 x0 = xmax(screenPt.x - size, -1.0f), x1 = xmin(screenPt.x + size, 1.0f);
        F32 y0 = xmax(screenPt.y - size, -1.0f), y1 = xmin(screenPt.y + size, 1.0f);

        if (x0 < x1 && y0 < y1)
        {
            tweak::unscaledPixelArea += (x1 - x0) * (y1 - y0);
            tweak::pixelArea += (x1 - x0) * (y1 - y0) * scaledSize / size;
        }



    }
}

// 0x800E8080, size 0x18, line 200
void zLensFlareSpawnPt::Init(void *ent, void *asset)
{
    zLensFlareSpawnPt *spawnPt = new (ent) zLensFlareSpawnPt;
    spawnPt->Init((Sext::LensFlareSpawnPt *)asset);
}

// 0x800E80A0, size 0x338, line 205
void zLensFlareSpawnPt::Init(Sext::LensFlareSpawnPt *asset)
{
    xBaseInit(this, asset);

    this->asset = asset;
    alpha = 0.0f;
    screenPt.x = 0.0f; screenPt.y = 0.0f;
    visible = true;

    effect = (zLensFlare *)zSceneFindObject(asset->effect.internalUid);

    // the center and a ring of points around it
    numPoints = asset->numPts + 1;
    points = NewArray<sPoint>(eMemStaticType_0, (eMemMgrTag)18, numPoints * sizeof(sPoint));

    points[0].pos.assign(asset->center.x, asset->center.y, asset->center.z);

    xMat3x3 mat;
    xMat3x3Euler(&mat, asset->direction.yaw, asset->direction.pitch, asset->direction.roll);
    F32 deltaAng = 2.0f * PI / asset->numPts;
    F32 ang = 0.0f;

    for (int i = 1; i < numPoints; i++)
    {
        xVec3 pos;
        pos.Scale(mat.right, asset->radius);
        xVec3RotateOnAxis(pos, pos, mat.at, ang);
        points[i].pos.Add(pos, points[0].pos);
        ang += deltaAng;
    }
    for (int i = 0; i < numPoints; i++)
        for (int v = zViewportGetActiveCount() - 1; v >= 0; v--)
            points[i].lastRayCastValue[v] = false;

    GradientCurve::zModuleGradientCurve *gradMod = (GradientCurve::zModuleGradientCurve *)zModule::Mgr_FindModule('GDCV');
    alphaFalloffCurve = gradMod->GetCurve(asset->falloffCurve.internalUid);




}

// 0x800E83E0, size 0x254, line 247
void zLensFlareSpawnPt::UpdateAll(F32 dt)
{

    static int typeIndex = GetAssetTypeIndex(eBaseTypeLensFlareSpawnPt);
    static int lastIdx;

    tweak::numLensFlareRayCasts = 0;




    zScene *scene = globals.sceneCur;
    int spawnPtCount = scene->baseCount[typeIndex];
    if (spawnPtCount > 0)
    {

        while (lastIdx >= spawnPtCount)
            lastIdx -= spawnPtCount;



        zLensFlareSpawnPt *start = (zLensFlareSpawnPt *)scene->baseList[typeIndex];
        zLensFlareSpawnPt *startIt = start + lastIdx;
        zLensFlareSpawnPt *it = startIt;
        zLensFlareSpawnPt *end = start + spawnPtCount;

        // the size of all flares on the screen decides how big they are drawn
        tweak::pixelArea = 0.0f;
        tweak::unscaledPixelArea = 0.0f;
        do
        {
            if (it->visible)
            {
                for (int i = zViewportGetActiveCount() - 1; i >= 0; i--)
                {
                    if (it->screenPt.x < -1.0f || it->screenPt.y < -1.0f || it->screenPt.x > 1.0f || it->screenPt.y > 1.0f)
                    {
                        continue;
                    }

                    it->effect->GetPixelArea(i, it->screenPt);
                }
            }

            it++;
            if (it == end)
                it = start;
        } while (it != startIt);


        F32 targetScaling = tweak::squarePixelLimit * tweak::squarePixelLimit / tweak::unscaledPixelArea;
        targetScaling = targetScaling > 1.0f ? 1.0f : targetScaling;
        tweak::scaling += 0.1 * (targetScaling - tweak::scaling);


        tweak::scalingSqrt = sqrt(tweak::scaling);

        it = startIt;
        bool doRayTest = true;
        do
        {
            if (it->visible)
            {
                it->Update(dt, doRayTest);

                if (doRayTest)
                {
                    lastIdx++;

                    if (tweak::numLensFlareRayCasts >= 5)
                        doRayTest = false;
                }
            }
            it++;
            if (it == end)
                it = start;
        } while (it != startIt);
    }











}

// inlined everywhere, debug size 0x168
void zLensFlareSpawnPt::Update(F32 dt, bool doRayTests)
{
    if (effect)
    {
        for (int i = zViewportGetActiveCount() - 1; i >= 0; i--)
        {
            if (ComputeLensFlare(i, doRayTests))
                effect->DrawLensFlare(i, screenPt, alpha);
        }
    }
}

// inlined everywhere, debug size 0x164
inline bool RayCheck(int viewportIdx, const xVec3 &lightPos)
{
    const xVec3 &camPos = zViewportGetCamera(viewportIdx)->camGroup.mat.pos;
    hkVector4 from(camPos.x, camPos.y, camPos.z, 0.0f);
    hkVector4 to(lightPos.x, lightPos.y, lightPos.z, 0.0f);
    hkVector4 hitPos;
    F32 hitDistance;
    void *hitOwner;

    HK_TIMER_BEGIN("RayCheckLens", HK_NULL);
    bool hit = xHavok_TestRayInSimWorld(from, to, hitPos, hitDistance, &hitOwner, 0);
    HK_TIMER_END();
    return !hit;
}

// 0x800E8640, size 0x4AC, line 408
bool zLensFlareSpawnPt::ComputeLensFlare(int viewportIdx, bool doRayTests)
{



    if (!zViewportGetIsActive(viewportIdx))
        return false;

    F32 alphaMod = 1.0f;

    zCam *cam = zViewportGetCamera(viewportIdx);
    const xVec3 *camPos = &cam->camGroup.mat.pos;
    xVec3 dir = points[0].pos - *camPos;


    const xVec3 *camDir = &cam->camGroup.mat.at;
    F32 dot = camDir->dot(dir);
    if (dot < 0.0f)
        return false; // behind the camera



    if (alphaFalloffCurve)
    {

        F32 distToCenter = dir.length();
        F32 t = Math::clamp(0.0f, (distToCenter - asset->falloffMin) / (asset->falloffMax - asset->falloffMin), 1.0f);

        alphaMod = alphaFalloffCurve->Evaluate(t);
        if (alphaMod <= 0.003f)
            return false;
    }




    alpha = 0.0f;

    F32 pointAlpha = 1.0f / numPoints;
    for (int p = 0; p < numPoints; p++)

    {
        xVec3 lightPos = points[p].pos;

        xVec2 screenPos;
        if (zViewportWorldToScreen(viewportIdx, lightPos, screenPos))
        {

            if (doRayTests)
            {
                tweak::numLensFlareRayCasts++;
                points[p].lastRayCastValue[viewportIdx] = RayCheck(viewportIdx, lightPos);
            }







            if (points[p].lastRayCastValue[viewportIdx])
            {

                if (asset->alphaType != 1)
                {
                    alpha += pointAlpha * (1.0f - xmax(xabs(screenPos.x), xabs(screenPos.y)));
                }
                else
                {
                    alpha = 1.0f;
                    break;
                }
            } } }

    if (alpha >= 0.00001f)
    {

        alpha *= alphaMod;

        xVec3 lightPos = points[0].pos;
        return zViewportWorldToScreen(viewportIdx, lightPos, screenPt);
    }

    return false;
}
