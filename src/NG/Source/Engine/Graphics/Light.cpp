// 0x80250FC4, size 0x238, line 11
// TODO: void Graphics::LightKitData::Create(const World::LightKitAsset &)
//   locals: Math::Vector tmpVec[5]; Math::Matrix33 tmpEuler; int i

// 0x80251244, size 0x1B8, line 42
// TODO: void Graphics::WiiLightKitTexLookup::InitPixels(Graphics::LightKitData &)
//   locals: unsigned char *tilePtr; int tileY; int tileX; unsigned char *tileGB; unsigned char *tileAR; int y; float blue1
//           ; float green1; float red1; float lerp1; int x; float blue; float green; float red; float lerp0

// 0x802513FC, size 0x18, line 120
// TODO: void Graphics::LightKitData::EnableLookupTexture(int) const

// 0x80251414, size 0x64, line 127
// TODO: void Graphics::LightKitData::GetLookupMatrix(float (*)[4], const Math::Vector &, const Math::Vector &)
//   locals: float centerCoord; float rangeCoord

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
        i = i + 1;
        d = d->next;
    }
}
#endif

// 0x802514D4, size 0xD4, line 190
// TODO: void Graphics::LightKitManager::AddLightKit(Graphics::LightKitData *)

#ifdef NON_MATCHING
// 0x802515A8, size 0xA0, line 213. Compiles, but does not match the original code.
void Graphics::LightKitManager::RemoveLightKit(Graphics::LightKitData *lkd) {
    Memory::FreePhysicalMemory(lkd->lookup, 1, (Memory::PhysicalMemoryPool)0);
    Graphics::LightKitData *t1 = lkd->prev;
    lkd->lookup = 0;
    Graphics::LightKitData **before;
    if (t1) {
        before = &t1->next;
    } else {
        before = (Graphics::LightKitData **)this;
    }
    Graphics::LightKitData *t2 = lkd->next;
    Graphics::LightKitData **after;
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
#endif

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
        v4 = v4 + 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80251980, size 0xEC, line 356. Compiles, but does not match the original code.
void Graphics::LightSectorData::ClearIndices() {
    int t2 = this->pointCount + this->spotCount;
    if (t2 <= 0) {
        return;
    }
    int t3 = t2 - 8;
    int v3;
    if (t2 > 8) {
        int v1;
        if (t2 >= 0 && t2 <= 0x7ffffffe) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        int v2;
        if (v1 && t3 > 0) {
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
                i = i + 8;
            }
            v2 = i;
        } else {
            v2 = 0;
        }
        v3 = v2;
    } else {
        v3 = 0;
    }
    int t5 = t2 - v3;
    if (v3 >= t2) {
        return;
    }
    int v4 = v3;
    for (int i6 = 0; i6 < t5; i6++) {
        this->sceneIndex[v4] = 255;
        v4 = v4 + 1;
    }
}
#endif

// 0x80251A6C, size 0x108, line 388
// TODO: bool Graphics::LightSectorManager::SectorLightPoint(Graphics::LightPointSpot *, unsigned char)
//   locals: bool result; int iend; int i; Math::Vector4 *pointBound; int jend; int j

// 0x80251BA8, size 0x1B0, line 412
// TODO: bool Graphics::LightSectorManager::SectorLightSpot(Graphics::LightPointSpot *, unsigned char)
//   locals: bool result; int iend; int i; Math::Vector4 *spotBound; int jend; int j
