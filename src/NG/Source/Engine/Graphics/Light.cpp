// 0x80250FC4, size 0x238, line 11
// TODO: void Graphics::LightKitData::Create(const World::LightKitAsset &)
//   locals: Math::Vector tmpVec[5]; Math::Matrix33 tmpEuler; int i

#ifdef NON_MATCHING
// 0x80251244, size 0x1B8, line 42. Compiles, but does not match the original code.
void Graphics::WiiLightKitTexLookup::InitPixels(Graphics::LightKitData &a0) {
    unsigned char *tilePtr;
    int tileY;
    int tileX;
    unsigned char *v1;
    unsigned char *tileAR;
    unsigned char *tileGB;
    float t2;
    float blue1;
    float t4;
    float t6;
    float t7;
    unsigned char *v2;
    unsigned char *v3;
    float t8;
    float blue;
    float t9;
    float t10;
    float t11;
    float red;
    float green;
    float lerp0;
    int t13;
    int t14;
    int x;
    int y;
    int t12;
    tilePtr = (unsigned char *)this;
    tileY = 0;
    do {
        tileX = 0;
        v1 = tilePtr;
        do {
            tileAR = v1;
            tileGB = v1 + 32;
            y = 0;
            do {
                t2 = 255.0f * (2.0f * ((float)(tileY + y - 1) / 6.0f) - 1.0f);
                if (t2 < 0.0f) {
                    blue1 = 0.0f;
                } else {
                    blue1 = t2;
                }
                t4 = blue1 * a0.directionalColor[0].data.y + 0.5f;
                t6 = blue1 * a0.directionalColor[1].data.y + 0.5f;
                t7 = blue1 * a0.directionalColor[2].data.y + 0.5f;
                v2 = tileAR;
                v3 = tileGB;
                for (x = 0; x < 4; x++) {
                    t8 = 255.0f * (2.0f * ((float)(tileX + x - 1) / 6.0f) - 1.0f);
                    if (t8 < 0.0f) {
                        blue = 0.0f;
                    } else {
                        blue = t8;
                    }
                    t9 = blue * a0.directionalColor[0].data.x + t4;
                    t10 = blue * a0.directionalColor[1].data.x + t6;
                    t11 = blue * a0.directionalColor[2].data.x + t7;
                    if (t9 < 255.0f) {
                        red = t9;
                    } else {
                        red = 255.0f;
                    }
                    if (t10 < 255.0f) {
                        green = t10;
                    } else {
                        green = 255.0f;
                    }
                    if (t11 < 255.0f) {
                        lerp0 = t11;
                    } else {
                        lerp0 = 255.0f;
                    }
                    *v2 = 255;
                    v2[1] = (int)red;
                    *v3 = (int)green;
                    v3[1] = (int)lerp0;
                    v2 += 2;
                    v3 += 2;
                }
                t12 = y + 1;
                tileAR = v2;
                tileGB = v3;
                y = t12;
            } while (y < 4);
            t13 = tileX + 4;
            tileX = t13;
            v1 += 64;
        } while (tileX < 8);
        t14 = tileY + 4;
        tilePtr = v1;
        tileY = t14;
    } while (tileY < 8);
    DCFlushRange(this, 256);
}
#endif

// 0x802513FC, size 0x18, line 120
// TODO: void Graphics::LightKitData::EnableLookupTexture(int) const

#ifdef NON_MATCHING
// 0x80251414, size 0x64, line 127. Compiles, but does not match the original code.
void Graphics::LightKitData::GetLookupMatrix(float (*a0)[4], const Math::Vector &a1, const Math::Vector &a2) {
    *(float *)a0 = 0.1875f * a1.data.x;
    *(float *)((char *)a0 + 0x4) = 0.1875f * a1.data.y;
    *(float *)((char *)a0 + 0x8) = 0.1875f * a1.data.z;
    *(float *)((char *)a0 + 0xc) = 0.5625f;
    *(float *)((char *)a0 + 0x10) = 0.1875f * a2.data.x;
    *(float *)((char *)a0 + 0x14) = 0.1875f * a2.data.y;
    *(float *)((char *)a0 + 0x18) = 0.1875f * a2.data.z;
    *(float *)((char *)a0 + 0x1c) = 0.5625f;
}
#endif

// 0x802514A8, size 0x8, line 150
void Graphics::LightKit::Create(const World::LightKitAsset &a0) {
    this->data.Create(a0);
}

#ifdef NON_MATCHING
// 0x802514B0, size 0x24, line 181. Compiles, but does not match the original code.
void Graphics::LightKitManager::RefreshLightKitList() {
    Graphics::LightKitData *t1 = this->head;
    unsigned char i = 0;
    Graphics::LightKitData *d = t1;
    while (d) {
        d->index = i;
        i++;
        d = d->next;
    }
}
#endif

// 0x802514D4, size 0xD4, line 190
// TODO: void Graphics::LightKitManager::AddLightKit(Graphics::LightKitData *)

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

#ifdef NON_MATCHING
// 0x80251914, size 0x6C, line 352. Compiles, but does not match the original code.
void Graphics::LightSectorData::RenderDetach() {
    int t1 = Graphics::g_lightSectorManager.dataCount;
    if (t1 <= 0) {
        return;
    }
    Graphics::LightSectorData *v1 = this;
    Graphics::LightSectorManager *v2 = &Graphics::g_lightSectorManager;
    int v3 = t1;
    int v4 = 0;
    for (int i2 = 0; i2 < t1; i2++) {
        if (v2->dataList[0] == v1) {
            Graphics::g_lightSectorManager.dataList[v4] = Graphics::g_lightSectorManager.dataList[v3 - 1];
            Graphics::g_lightSectorManager.dataCount = Graphics::g_lightSectorManager.dataCount - 1;
            return;
        }
        v2 = (Graphics::LightSectorManager *)v2->dataList;
        v4++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80251980, size 0xEC, line 356. Compiles, but does not match the original code.
inline bool inl07666B_0(int t2) { return t2 >= 0 && t2 <= 0x7ffffffe; }
void Graphics::LightSectorData::ClearIndices() {
    int t2 = this->pointCount + this->spotCount;
    if (t2 <= 0) {
        return;
    }
    int t3 = t2 - 8;
    int v3 = 0;
    if (t2 > 8) {
        if (inl07666B_0(t2) && t3 > 0) {
            int i = 0;
            for (int i4 = 0; i4 < (unsigned int)(t3 + 7) >> 3; i4++) {
                this->sceneIndex[i] = 255;
                (&this->sceneIndex[i])[1] = 255;
                (&this->sceneIndex[i])[2] = 255;
                (&this->sceneIndex[i])[3] = 255;
                (&this->sceneIndex[i])[4] = 255;
                (&this->sceneIndex[i])[5] = 255;
                (&this->sceneIndex[i])[6] = 255;
                (&this->sceneIndex[i])[7] = 255;
                i += 8;
            }
            v3 = i;
        }
    }
    if (v3 >= t2) {
        return;
    }
    int v4 = v3;
    for (int i5 = 0; i5 < t2 - v3; i5++) {
        this->sceneIndex[v4] = 255;
        v4++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80251A6C, size 0x108, line 388. Compiles, but does not match the original code.
bool Graphics::LightSectorManager::SectorLightPoint(Graphics::LightPointSpot *a0, unsigned char a1) {
    unsigned short t4;
    Graphics::LightSectorManager *v1;
    Graphics::LightSectorData **v6;
    Graphics::LightSectorData *t3;
    Graphics::LightSectorData *v2;
    unsigned char *t7;
    bool result;
    bool v4;
    bool v3;
    int i;
    int v5;
    int t2;
    Math::Vector4 *t5;
    Math::Vector4 *pointBound;
    int j;
    t2 = this->dataCount;
    v1 = this;
    result = false;
    i = 0;
    while (i < t2) {
        t3 = v1->dataList[0];
        t4 = t3->pointCount;
        t5 = t3->pointBound;
        if (t4 > 0) {
            pointBound = t5;
            j = 0;
            v2 = t3;
            v3 = result;
            for (int i6 = 0; i6 < t4; i6++) {
                if (fabsf(a0->data.posInvRadius.data.x - pointBound->data.x) <= 1e-05f && fabsf(a0->data.posInvRadius.data.y - pointBound->data.y) <= 1e-05f && fabsf(a0->data.posInvRadius.data.z - pointBound->data.z) <= 1e-05f && fabsf(a0->boundData.data.x - pointBound->data.w) <= 1e-05f) {
                    t7 = v2->sceneIndex;
                    t7[j] = a1;
                    v2 = (Graphics::LightSectorData *)t7;
                    v3 = true;
                    break;
                }
                pointBound = (Math::Vector4 *)((char *)pointBound + 0x10);
                j++;
            }
            v4 = v3;
            v5 = i + 1;
            v6 = v1->dataList;
        } else {
            v4 = result;
            v5 = i + 1;
            v6 = v1->dataList;
        }
        v1 = (Graphics::LightSectorManager *)v6;
        result = v4;
        i = v5;
    }
    return result;
}
#endif

#ifdef NON_MATCHING
// 0x80251BA8, size 0x1B0, line 412. Compiles, but does not match the original code.
bool Graphics::LightSectorManager::SectorLightSpot(Graphics::LightPointSpot *a0, unsigned char a1) {
    unsigned short t4;
    Graphics::LightSectorManager *v1;
    Graphics::LightSectorData **v6;
    Graphics::LightSectorData *t3;
    Graphics::LightSectorData *v2;
    unsigned short t7;
    bool result;
    bool v4;
    bool v3;
    int i;
    int v5;
    int t2;
    Math::Vector4 *t5;
    Math::Vector4 *spotBound;
    int j;
    t2 = this->dataCount;
    v1 = this;
    result = false;
    i = 0;
    while (i < t2) {
        t3 = v1->dataList[0];
        t4 = t3->spotCount;
        t5 = t3->spotBound;
        if (t4 > 0) {
            spotBound = t5;
            j = 0;
            v2 = t3;
            v3 = result;
            for (int i6 = 0; i6 < t4; i6++) {
                if (fabsf(a0->data.posInvRadius.data.x - spotBound->data.x) <= 1e-05f && fabsf(a0->data.posInvRadius.data.y - spotBound->data.y) <= 1e-05f && fabsf(a0->data.posInvRadius.data.z - spotBound->data.z) <= 1e-05f && fabsf(a0->boundData.data.x - spotBound->data.w) <= 1e-05f && fabsf(a0->data.spotDirection.data.x - *(float *)((char *)spotBound + 0x10)) <= 1e-05f && fabsf(a0->data.spotDirection.data.y - *(float *)((char *)spotBound + 0x14)) <= 1e-05f && fabsf(a0->data.spotDirection.data.z - *(float *)((char *)spotBound + 0x18)) <= 1e-05f && fabsf(a0->boundData.data.y - *(float *)((char *)spotBound + 0x1c)) <= 1e-05f) {
                    t7 = v2->pointCount;
                    (&v2->sceneIndex[j])[t7] = a1;
                    v2 = (Graphics::LightSectorData *)t7;
                    v3 = true;
                    break;
                }
                spotBound = (Math::Vector4 *)((char *)spotBound + 0x20);
                j++;
            }
            v4 = v3;
            v5 = i + 1;
            v6 = v1->dataList;
        } else {
            v4 = result;
            v5 = i + 1;
            v6 = v1->dataList;
        }
        v1 = (Graphics::LightSectorManager *)v6;
        result = v4;
        i = v5;
    }
    return result;
}
#endif
