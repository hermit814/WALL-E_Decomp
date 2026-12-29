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
World::EntityStub *World::_OGDynaLightSpawnPtAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801F9C20, size 0x18, line 23
void World::_OGDynaLightSpawnPtAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801F9C40, size 0x64, line 23
World::Entity *World::_OGDynaLightSpawnPtAssetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World30_OGDynaLightSpawnPtAssetEntity;
        *(int *)t1 = 0x49b40000;
    }
    return (World::Entity *)t1;
}

// 0x801F9CF0, size 0x4, line 25
void DLightSpawnPtEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x801F9D00, size 0x9C, line 31
zDynaLightSpawnPt::zDynaLightSpawnPt(Sext::DynaLightSpawnPtAsset *a0) {
    this->asset = a0;
    this->lObj = 0;
    this->state = 1;
    xBaseInit(this, a0);
    Sext::DynaLightSpawnPtAsset *t1 = this->asset;
    this->eventFunc = DLightSpawnPtEventWrapper;
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&t1->orientation);
    Sext::DynaLightSpawnPtAsset *t2 = this->asset;
    this->baseTransform.transform.pos.x = t2->position.x;
    this->baseTransform.transform.pos.y = t2->position.y;
    this->baseTransform.transform.pos.z = t2->position.z;
    unsigned long long t3 = t2->dynaLightAsset.internalUid;
    this->lasset = (xLightAsset *)xSTFindAsset(t3, 0);
}

// 0x801F9DA0, size 0xA0, line 41
void zDynaLightSpawnPt::Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__17zDynaLightSpawnPt;
        *(void **)((char *)a0 + 0x20) = a1;
        *(int *)((char *)a0 + 0x28) = 0;
        *(int *)((char *)a0 + 0x2c) = 1;
        xBaseInit((xBase *)a0, (const xBaseAsset *)a1);
        int t1 = *(int *)((char *)a0 + 0x20);
        *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)a0 + 0x18) = DLightSpawnPtEventWrapper;
        xMat3x3Euler((xMat3x3 *)((char *)a0 + 0x30), (const xVec3 *)(t1 + 28));
        int t2 = *(int *)((char *)a0 + 0x20);
        *(float *)((char *)a0 + 0x60) = *(float *)((char *)t2 + 0x10);
        *(float *)((char *)a0 + 0x64) = *(float *)((char *)t2 + 0x14);
        *(float *)((char *)a0 + 0x68) = *(float *)((char *)t2 + 0x18);
        *(void **)((char *)a0 + 0x24) = xSTFindAsset(*(unsigned long long *)((char *)t2 + 0x28), 0);
    }
}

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

// 0x801F9F70, size 0x30, line 88
void zDynaLightSpawnPt::SetPos(const xVec3 &a0) {
    xLight *t1 = this->lObj;
    this->baseTransform.transform.pos = a0;
    if (!t1) {
        return;
    }
    xLightSetPos(t1, a0);
}
