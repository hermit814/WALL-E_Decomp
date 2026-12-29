// Light.cpp: written by hand, 14 of 14 functions match the original (REV0).

Graphics::LightKitManager *Graphics::LightKitManager::g_instance;


// 0x80250FC4, size 0x238, line 11
void Graphics::LightKitData::Create(const World::LightKitAsset &asset)
{

    ambientColor.Assign(asset.ambientColor.r, asset.ambientColor.g, asset.ambientColor.b, 1.0f);

    directionalColor[0].Assign(asset.dir[0].color.r, asset.dir[1].color.r, asset.dir[2].color.r, asset.dir[3].color.r);
    directionalColor[1].Assign(asset.dir[0].color.g, asset.dir[1].color.g, asset.dir[2].color.g, asset.dir[3].color.g);
    directionalColor[2].Assign(asset.dir[0].color.b, asset.dir[1].color.b, asset.dir[2].color.b, asset.dir[3].color.b);
    specDirectional[0].Assign(asset.dir[4].color.r, asset.dir[4].color.g, asset.dir[4].color.b, 0.0f);

    Math::Vector tmpVec[5];
    Math::Matrix33 tmpEuler;
    for (int i = 0; i < 5; i++) {
        tmpEuler.MakeEuler(asset.dir[i].orientation.yaw, asset.dir[i].orientation.pitch, asset.dir[i].orientation.roll);
        tmpVec[i] = Math::Vector(tmpEuler.GetCol0().z(), tmpEuler.GetCol1().z(), tmpEuler.GetCol2().z());
    }
    directionalVec[0].Assign(tmpVec[0].x(), tmpVec[1].x(), tmpVec[2].x(), tmpVec[3].x());
    directionalVec[1].Assign(tmpVec[0].y(), tmpVec[1].y(), tmpVec[2].y(), tmpVec[3].y());
    directionalVec[2].Assign(tmpVec[0].z(), tmpVec[1].z(), tmpVec[2].z(), tmpVec[3].z());
    specDirectional[1].Assign(tmpVec[4].x(), tmpVec[4].y(), tmpVec[4].z(), 0.0f);
}

// the light of the three directional lights for 8 x 8 directions of a normal vector


// 0x80251244, size 0x1B8, line 42
void Graphics::WiiLightKitTexLookup::InitPixels(Graphics::LightKitData &lightKitData)
{








    unsigned char *tilePtr = pixels;
    for (int tileY = 0; tileY < 8; tileY += 4)
    {   for (int tileX = 0; tileX < 8; tileX += 4)
        {

            unsigned char *tileAR = tilePtr;
            unsigned char *tileGB = tilePtr + 32;
            for (int y = 0; y < 4; y++)
            {

                float lerp1 = 255.0f * (2.0f * ((float)(tileY + y - 1) / 6.0f) - 1.0f);
                if (lerp1 < 0.0f) lerp1 = 0.0f;
                float red1 = lerp1 * lightKitData.directionalColor[0].y() + 0.5f;
                float green1 = lerp1 * lightKitData.directionalColor[1].y() + 0.5f;
                float blue1 = lerp1 * lightKitData.directionalColor[2].y() + 0.5f;

                for (int x = 0; x < 4; x++)
                {

                    float lerp0 = 255.0f * (2.0f * ((float)(tileX + x - 1) / 6.0f) - 1.0f);
                    if (lerp0 < 0.0f) lerp0 = 0.0f;
                    float red = lerp0 * lightKitData.directionalColor[0].x() + red1;
                    float green = lerp0 * lightKitData.directionalColor[1].x() + green1;
                    float blue = lerp0 * lightKitData.directionalColor[2].x() + blue1;
                    red = red < 255.0f ? red : 255.0f;
                    green = green < 255.0f ? green : 255.0f;
                    blue = blue < 255.0f ? blue : 255.0f;

                    tileAR[0] = 255;
                    tileAR[1] = (int)red;
                    tileGB[0] = (int)green;
                    tileGB[1] = (int)blue;

                    tileAR += 2;
                    tileGB += 2;
                }
            }
            tilePtr += 64;   }
    }


    DCFlushRange(pixels, sizeof(pixels));
}

// line 98, expanded wherever it is used
void Graphics::WiiLightKitTexLookup::Init(Graphics::LightKitData &lightKitData)
{
    InitPixels(lightKitData);

    GXInitTexObj(&tex, pixels, 8, 8, 6, 0, 0, 0);
    GXInitTexObjLOD(&tex, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
}

// 0x802513FC, size 0x18, line 120
void Graphics::LightKitData::EnableLookupTexture(int texMapID) const
{

    if (lookup) GXLoadTexObj(&lookup->tex, texMapID);

}

// 0x80251414, size 0x64, line 127
void Graphics::LightKitData::GetLookupMatrix(float (*mtx)[4], const Math::Vector &dir0, const Math::Vector &dir1)
{



    // -1..1 to the centers of the pixels 1..7 of the 8 x 8 texture

    float centerCoord = 0.5f + 0.5f / 8.0f;
    float rangeCoord = 0.5f * 3.0f / 8.0f;


    mtx[0][0] = rangeCoord * dir0.x();
    mtx[0][1] = rangeCoord * dir0.y();
    mtx[0][2] = rangeCoord * dir0.z();
    mtx[0][3] = centerCoord;
    mtx[1][0] = rangeCoord * dir1.x();
    mtx[1][1] = rangeCoord * dir1.y();
    mtx[1][2] = rangeCoord * dir1.z();
    mtx[1][3] = centerCoord;
}

// 0x802514A8, size 0x8, line 150
void Graphics::LightKit::Create(const World::LightKitAsset &asset)
{
    data.Create(asset);
}

// line 160, expanded wherever it is used
Graphics::LightKitData &Graphics::LightKitData::operator=(const Graphics::LightKitData &other)
{
    ambientColor = other.ambientColor;
    specDirectional[0] = other.specDirectional[0];
    specDirectional[1] = other.specDirectional[1];
    directionalColor[0] = other.directionalColor[0];
    directionalColor[1] = other.directionalColor[1];
    directionalColor[2] = other.directionalColor[2];
    directionalVec[0] = other.directionalVec[0];
    directionalVec[1] = other.directionalVec[1];
    directionalVec[2] = other.directionalVec[2];
    if (lookup)
        lookup->InitPixels(*this);
    return *this;
}

// 0x802514B0, size 0x24, line 181
void Graphics::LightKitManager::RefreshLightKitList()
{
    unsigned char i = 0;
    for (LightKitData *d = head; d; d = d->next) {

        d->index = i++;
    }
}

// 0x802514D4, size 0xD4, line 190
void Graphics::LightKitManager::AddLightKit(Graphics::LightKitData *lkd)
{
    NGASSERT(lkd->next == NULL && lkd->prev == NULL);

    if (tail == NULL)
    {   NGASSERT(!head);

        head = tail = lkd;
    }
    else
    {
        tail->next = lkd;
        lkd->prev = tail;
        tail = lkd;
    }

    count++;


    lkd->lookup = (WiiLightKitTexLookup *)Memory::AllocPhysicalMemory(sizeof(WiiLightKitTexLookup), 32, Memory::PHYS_MEM_SECONDARY);
    lkd->lookup->Init(*lkd);
}

// 0x802515A8, size 0xA0, line 213
void Graphics::LightKitManager::RemoveLightKit(Graphics::LightKitData *lkd)
{

    Memory::FreePhysicalMemory(lkd->lookup, 1, Memory::PHYS_MEM_MAIN);
    lkd->lookup = NULL;

    LightKitData **before, **after;

    NGASSERT(head != NULL && tail != NULL);





    if (lkd->prev) before = &lkd->prev->next; else before = &head;








    if (lkd->next) after = &lkd->next->prev; else after = &tail;




    *before = lkd->next;
    *after = lkd->prev;
    lkd->next = lkd->prev = NULL;
    count--;
}

// 0x80251648, size 0x2A4, line 249
void Graphics::LightPointSpot::Create(const Sext::LightPointSpotAsset &asset)
{
    NGASSERT(!attached);

    NGASSERT(asset.lightType == 0 || asset.lightType == 1);

    scene = NULL;
    flags.viewportVisibleMask = Viewport::VISIBILITY_MASK_DEFAULT;
    flags.lightMask = asset.lightMask;




    if (asset.lightType == 0)
    {



        data.color.Assign(asset.color.r * asset.intensity, asset.color.g * asset.intensity, asset.color.b * asset.intensity, 0.0f);



        data.posInvRadius.Assign(asset.pos.x, asset.pos.y, asset.pos.z, 1.0f / asset.radius);
        data.spotDirection.Assign(0.0f, 0.0f, 1.0f, 1.0f);
        boundData.Assign(asset.radius, 0.0f, 0.0f, 1.0f);

    }
    else
    {

        float inner = Math::cos(0.017453292f * asset.coneAngles.x), outer = Math::cos(0.017453292f * asset.coneAngles.y);
        float outerSin = Math::sqrtf(1.0f - outer * outer);

        if (inner < 1e-5f + outer) inner = 1e-5f + outer;

        float denom = 1.0f / (inner - outer);
        float spotFalloffA = denom;
        float spotFalloffB = -outer * denom;


        Math::Matrix33 tmpEuler;
        Math::Vector tmpVec;
        tmpEuler.MakeEuler(asset.orientation.yaw, asset.orientation.pitch, asset.orientation.roll);
        tmpVec = Math::Vector(tmpEuler.GetCol0().z(), tmpEuler.GetCol1().z(), tmpEuler.GetCol2().z());


        data.color.Assign(asset.color.r * asset.intensity, asset.color.g * asset.intensity, asset.color.b * asset.intensity, spotFalloffA);



        data.posInvRadius.Assign(asset.pos.x, asset.pos.y, asset.pos.z, 1.0f / asset.radius);
        data.spotDirection.Assign(tmpVec.x(), tmpVec.y(), tmpVec.z(), spotFalloffB);
        boundData.Assign(asset.radius, outer, outerSin, 0.0f);
    }
}

// 0x802518EC, size 0x28, line 348
void Graphics::LightSectorData::RenderAttach()
{
    g_lightSectorManager.AddData(this);
}

// 0x80251914, size 0x6C, line 352
void Graphics::LightSectorData::RenderDetach()
{
    g_lightSectorManager.RemoveData(this);
}

// 0x80251980, size 0xEC, line 356
void Graphics::LightSectorData::ClearIndices()
{
    for (int i = 0, tot = pointCount + spotCount; i < tot; i++)
        sceneIndex[i] = 0xFF;

}

// 0x80251A6C, size 0x108, line 388
bool Graphics::LightSectorManager::SectorLightPoint(Graphics::LightPointSpot *light, unsigned char lightIndex)
{


    bool result = false;
    for (int i = 0, iend = dataCount; i < iend; i++) { LightSectorData &data = *dataList[i];

        Math::Vector4 *pointBound = data.pointBound;
        for (int j = 0, jend = data.pointCount; j < jend; j++, pointBound++)
        {

            if (Math::feq(light->data.posInvRadius.x(), pointBound->x(), 1e-5f) &&
                Math::feq(light->data.posInvRadius.y(), pointBound->y(), 1e-5f) &&
                Math::feq(light->data.posInvRadius.z(), pointBound->z(), 1e-5f) &&
                Math::feq(light->boundData.x(), pointBound->w(), 1e-5f))
            {
                data.sceneIndex[j] = lightIndex;
                result = true;
                break;
            }
        }
    }
    return result;
}

// 0x80251BA8, size 0x1B0, line 412
bool Graphics::LightSectorManager::SectorLightSpot(Graphics::LightPointSpot *light, unsigned char lightIndex)
{


    bool result = false;
    for (int i = 0, iend = dataCount; i < iend; i++) { LightSectorData &data = *dataList[i];

        Math::Vector4 *spotBound = data.spotBound;
        for (int j = 0, jend = data.spotCount; j < jend; j++, spotBound += 2)
        {

            if (Math::feq(light->data.posInvRadius.x(), spotBound[0].x(), 1e-5f) &&
                Math::feq(light->data.posInvRadius.y(), spotBound[0].y(), 1e-5f) &&
                Math::feq(light->data.posInvRadius.z(), spotBound[0].z(), 1e-5f) &&
                Math::feq(light->boundData.x(), spotBound[0].w(), 1e-5f) &&
                Math::feq(light->data.spotDirection.x(), spotBound[1].x(), 1e-5f) &&
                Math::feq(light->data.spotDirection.y(), spotBound[1].y(), 1e-5f) &&
                Math::feq(light->data.spotDirection.z(), spotBound[1].z(), 1e-5f) &&
                Math::feq(light->boundData.y(), spotBound[1].w(), 1e-5f))
            {
                data.sceneIndex[j + data.pointCount] = lightIndex;
                result = true;
                break;
            }
        }
    }
    return result;
}

void Graphics::LightSectorManager::AddData(Graphics::LightSectorData *data)
{
    NGASSERT(dataCount < MAX_DATA);
    dataList[dataCount] = data;
    dataCount++;
}
void Graphics::LightSectorManager::RemoveData(Graphics::LightSectorData *data)
{
    for (int i = 0; i < dataCount; i++)
    {
        if (dataList[i] == data)
        {
            dataList[i] = dataList[dataCount - 1];
            dataCount--;
            break;
        }
    }
}
