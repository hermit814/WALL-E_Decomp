// 0x80250FC4, size 0x238, line 11
// TODO: void Graphics::LightKitData::Create(const World::LightKitAsset &)
//   locals: Math::Vector tmpVec[5]; Math::Matrix33 tmpEuler; int i

#ifdef NON_MATCHING
// 0x80251244, size 0x1B8, line 42. Compiles, but does not match the original code.
void Graphics::WiiLightKitTexLookup::InitPixels(Graphics::LightKitData &a0) {
    unsigned char *tilePtr = (unsigned char *)this;
    int tileY = 0;
    int tileX;
    unsigned char *tileAR;
    unsigned char *tileGB;
    int y;
    float lerp1;
    float red1;
    float green1;
    float blue1;
    int x;
    float lerp0;
    float red;
    float green;
    float blue;
    for (; tileY < 8; tileY += 4) {
        tileX = 0;
        for (; tileX < 8; tileX += 4, tilePtr += 64) {
            tileAR = tilePtr;
            tileGB = tilePtr + 32;
            y = 0;
            for (; y < 4; y++) {
                lerp1 = 255.0f * (2.0f * ((float)(tileY + y - 1) / 6.0f) - 1.0f);
                if (lerp1 < 0.0f) {
                    lerp1 = 0.0f;
                }
                red1 = lerp1 * a0.directionalColor[0].data.y + 0.5f;
                green1 = lerp1 * a0.directionalColor[1].data.y + 0.5f;
                blue1 = lerp1 * a0.directionalColor[2].data.y + 0.5f;
                x = 0;
                for (; x < 4; x++, tileAR += 2, tileGB += 2) {
                    lerp0 = 255.0f * (2.0f * ((float)(tileX + x - 1) / 6.0f) - 1.0f);
                    if (lerp0 < 0.0f) {
                        lerp0 = 0.0f;
                    }
                    red = lerp0 * a0.directionalColor[0].data.x + red1;
                    green = lerp0 * a0.directionalColor[1].data.x + green1;
                    blue = lerp0 * a0.directionalColor[2].data.x + blue1;
                    red = red < 255.0f ? red : 255.0f;
                    green = green < 255.0f ? green : 255.0f;
                    blue = blue < 255.0f ? blue : 255.0f;
                    *tileAR = 255;
                    tileAR[1] = (int)red;
                    *tileGB = (int)green;
                    tileGB[1] = (int)blue;
                }
            }
        }
    }
    DCFlushRange(this, 256);
}
#endif

// 0x802513FC, size 0x18, line 120
void Graphics::LightKitData::EnableLookupTexture(int a0) const {
    if (!this->lookup) {
        return;
    }
    GXLoadTexObj(&this->lookup->tex, a0);
}

#ifdef NON_MATCHING
// 0x80251414, size 0x64, line 127. Compiles, but does not match the original code.
void Graphics::LightKitData::GetLookupMatrix(float (*a0)[4], const Math::Vector &a1, const Math::Vector &a2) {
    float centerCoord = 0.5625f;
    float rangeCoord = 0.1875f;
    *(float *)a0 = rangeCoord * a1.data.x;
    *(float *)((char *)a0 + 0x4) = rangeCoord * a1.data.y;
    *(float *)((char *)a0 + 0x8) = rangeCoord * a1.data.z;
    *(float *)((char *)a0 + 0xc) = centerCoord;
    *(float *)((char *)a0 + 0x10) = rangeCoord * a2.data.x;
    *(float *)((char *)a0 + 0x14) = rangeCoord * a2.data.y;
    *(float *)((char *)a0 + 0x18) = rangeCoord * a2.data.z;
    *(float *)((char *)a0 + 0x1c) = centerCoord;
}
#endif

// 0x802514A8, size 0x8, line 150
void Graphics::LightKit::Create(const World::LightKitAsset &a0) {
    this->data.Create(a0);
}

// 0x802514B0, size 0x24, line 181
void Graphics::LightKitManager::RefreshLightKitList() {
    unsigned char i = 0;
    Graphics::LightKitData *d = this->head;
    for (; d; d = d->next) {
        d->index = i;
        i++;
    }
}

// 0x802514D4, size 0xD4, line 190
void Graphics::LightKitManager::AddLightKit(Graphics::LightKitData *lkd) {
    if (this->tail == 0) {
        this->head = this->tail = lkd;
    } else {
        this->tail->next = lkd;
        lkd->prev = this->tail;
        this->tail = lkd;
    }
    this->count++;
    void *t2 = Memory::AllocPhysicalMemory(288, 32, (Memory::PhysicalMemoryPool)1);
    lkd->lookup = (Graphics::WiiLightKitTexLookup *)t2;
    lkd->lookup->InitPixels(*lkd);
    GXInitTexObj((void *)((char *)t2 + 0x100), t2, 8, 8, 6, 0, 0, 0);
    GXInitTexObjLOD((void *)((char *)t2 + 256U), 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
}

// 0x802515A8, size 0xA0, line 213
void Graphics::LightKitManager::RemoveLightKit(Graphics::LightKitData *lkd) {
    Graphics::LightKitData *t1;
    Graphics::LightKitData *t2;
    Graphics::LightKitData **before;
    Graphics::LightKitData **after;
    Memory::FreePhysicalMemory(lkd->lookup, 1, (Memory::PhysicalMemoryPool)0);
    t1 = lkd->prev;
    lkd->lookup = 0;
    if (t1) {
        before = &t1->next;
    } else {
        before = (Graphics::LightKitData **)this;
    }
    t2 = lkd->next;
    if (t2) {
        after = &t2->prev;
    } else {
        after = &this->tail;
    }
    *before = t2;
    *after = lkd->prev;
    lkd->prev = 0;
    lkd->next = 0;
    this->count = this->count - 1;
}

// 0x80251648, size 0x2A4, line 249
// TODO: void Graphics::LightPointSpot::Create(const Sext::LightPointSpotAsset &)
//   locals: Math::Vector tmpVec; Math::Matrix33 tmpEuler; float spotFalloffB; float spotFalloffA; float denom; float outer
//           Sin; float outer; float inner

// 0x802518EC, size 0x28, line 348
void Graphics::LightSectorData::RenderAttach() {
    Graphics::g_lightSectorManager.dataList[Graphics::g_lightSectorManager.dataCount] = this;
    Graphics::g_lightSectorManager.dataCount = Graphics::g_lightSectorManager.dataCount + 1;
}

// 0x80251914, size 0x6C, line 352
void Graphics::LightSectorData::RenderDetach() {
    int v1;
    for (v1 = 0; v1 < Graphics::g_lightSectorManager.dataCount; v1++) {
        if (Graphics::g_lightSectorManager.dataList[v1] == this) {
            Graphics::g_lightSectorManager.dataList[v1] = Graphics::g_lightSectorManager.dataList[Graphics::g_lightSectorManager.dataCount - 1];
            Graphics::g_lightSectorManager.dataCount--;
            return;
        }
    }
}

#ifdef NON_MATCHING
// 0x80251980, size 0xEC, line 356. Compiles, but does not match the original code.
void Graphics::LightSectorData::ClearIndices() {
    int i = 0;
    int tot = this->pointCount + this->spotCount;
    if (tot <= 0) {
        return;
    }
    int i1;
    for (i1 = 0; i1 < tot; i1++) {
        this->sceneIndex[i] = 255;
        i++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80251A6C, size 0x108, line 388. Compiles, but does not match the original code.
bool Graphics::LightSectorManager::SectorLightPoint(Graphics::LightPointSpot *a0, unsigned char a1) {
    bool result = false;
    int iend = this->dataCount;
    int i = 0;
    Math::Vector4 *pointBound;
    int jend;
    int j;
    bool v1;
    for (; i < iend; i++) {
        pointBound = this->dataList[i]->pointBound;
        j = 0;
        jend = this->dataList[i]->pointCount;
        v1 = result;
        for (; j < jend; j++, pointBound = (Math::Vector4 *)((char *)pointBound + 0x10)) {
            if (fabsf(a0->data.posInvRadius.data.x - pointBound->data.x) <= 1e-05f && fabsf(a0->data.posInvRadius.data.y - pointBound->data.y) <= 1e-05f && fabsf(a0->data.posInvRadius.data.z - pointBound->data.z) <= 1e-05f && fabsf(a0->boundData.data.x - pointBound->data.w) <= 1e-05f) {
                this->dataList[i]->sceneIndex[j] = a1;
                result = true;
                v1 = result;
                break;
            }
        }
    }
    return result;
}
#endif

#ifdef NON_MATCHING
// 0x80251BA8, size 0x1B0, line 412. Compiles, but does not match the original code.
bool Graphics::LightSectorManager::SectorLightSpot(Graphics::LightPointSpot *a0, unsigned char a1) {
    bool result = false;
    int iend = this->dataCount;
    int i = 0;
    Math::Vector4 *spotBound;
    int jend;
    int j;
    bool v1;
    for (; i < iend; i++) {
        spotBound = this->dataList[i]->spotBound;
        j = 0;
        jend = this->dataList[i]->spotCount;
        v1 = result;
        for (; j < jend; j++, spotBound = (Math::Vector4 *)((char *)spotBound + 0x20)) {
            if (fabsf(a0->data.posInvRadius.data.x - spotBound->data.x) <= 1e-05f && fabsf(a0->data.posInvRadius.data.y - spotBound->data.y) <= 1e-05f && fabsf(a0->data.posInvRadius.data.z - spotBound->data.z) <= 1e-05f && fabsf(a0->boundData.data.x - spotBound->data.w) <= 1e-05f && fabsf(a0->data.spotDirection.data.x - *(float *)((char *)spotBound + 0x10)) <= 1e-05f && fabsf(a0->data.spotDirection.data.y - *(float *)((char *)spotBound + 0x14)) <= 1e-05f && fabsf(a0->data.spotDirection.data.z - *(float *)((char *)spotBound + 0x18)) <= 1e-05f && fabsf(a0->boundData.data.y - *(float *)((char *)spotBound + 0x1c)) <= 1e-05f) {
                (&this->dataList[i]->sceneIndex[j])[this->dataList[i]->pointCount] = a1;
                result = true;
                v1 = result;
                break;
            }
        }
    }
    return result;
}
#endif
