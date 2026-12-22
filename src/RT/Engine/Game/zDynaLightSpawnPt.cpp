// 0x801F9B00, size 0x10, line 23
void World::_OGDynaLightSpawnPtAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x801F9B10, size 0x50, line 23
void World::_OGDynaLightSpawnPtAssetEntity::Destroy() {
    this->~_OGDynaLightSpawnPtAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801F9BC0, size 0x8, line 23
void World::_OGDynaLightSpawnPtAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801F9BD0, size 0x4C, line 23
// TODO: World::EntityStub * World::_OGDynaLightSpawnPtAssetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801F9C20, size 0x18, line 23
void World::_OGDynaLightSpawnPtAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801F9C40, size 0x64, line 23
// TODO: World::Entity * World::_OGDynaLightSpawnPtAssetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801F9CF0, size 0x4, line 25
void DLightSpawnPtEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x801F9D00, size 0x9C, line 31
// TODO: zDynaLightSpawnPt::zDynaLightSpawnPt(Sext::DynaLightSpawnPtAsset *)

// 0x801F9DA0, size 0xA0, line 41
// TODO: void zDynaLightSpawnPt::Init(void *, void *)

// 0x801F9E40, size 0x54, line 46
void zDynaLightSpawnPt::ResetMat() {
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->orientation);
    Sext::DynaLightSpawnPtAsset *t1 = this->asset;
    this->baseTransform.transform.pos.x = t1->position.x;
    this->baseTransform.transform.pos.y = t1->position.y;
    this->baseTransform.transform.pos.z = t1->position.z;
}

// 0x801F9EA0, size 0x78, line 52
bool zDynaLightSpawnPt::AddToWorld(unsigned long long a0) {
    bool v2;
    if (this->lObj) {
        v2 = true;
    } else {
        xLightAsset *t1 = this->lasset;
        xLight *t2 = xLightCreateTempInternal(t1, &this->baseTransform.transform.pos);
        this->lObj = t2;
        if (t2) {
            t2->attachedTo = this;
        }
        bool v1;
        if (this->lObj) {
            this->state = 0;
            v1 = true;
        } else {
            v1 = false;
        }
        v2 = v1;
    }
    return v2;
}

// 0x801F9F20, size 0x4C, line 77
void zDynaLightSpawnPt::RemoveFromWorld() {
    if (!this->state) {
        xLightDestroyTempInternal(this->lObj);
    }
    this->state = 1;
    this->lObj = 0;
}

#ifdef NON_MATCHING
// 0x801F9F70, size 0x30, line 88. Compiles, but does not match the original code.
void zDynaLightSpawnPt::SetPos(const xVec3 &a0) {
    xLight *t1 = this->lObj;
    float t2 = a0.y;
    float t3 = a0.z;
    this->baseTransform.transform.pos.x = a0.x;
    this->baseTransform.transform.pos.y = t2;
    this->baseTransform.transform.pos.z = t3;
    if (!t1) {
        return;
    }
    xLightSetPos(t1, a0);
}
#endif
