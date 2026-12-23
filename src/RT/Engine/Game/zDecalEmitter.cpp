// 0x800C6CF0, size 0x10, line 20
void World::_OGDecalEmitterEntity::Deactivate() {
    this->Destroy();
}

// 0x800C6D00, size 0x50, line 20
void World::_OGDecalEmitterEntity::Destroy() {
    this->~_OGDecalEmitterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C6DB0, size 0x8, line 20
void World::_OGDecalEmitterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C6DC0, size 0x4C, line 20
World::EntityStub *World::_OGDecalEmitterSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C6E10, size 0x18, line 20
void World::_OGDecalEmitterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C6E30, size 0x64, line 20
World::Entity *World::_OGDecalEmitterSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGDecalEmitterEntity;
        *(int *)t1 = 0x49910000;
    }
    return (World::Entity *)t1;
}

// 0x800C6EE0, size 0xA4, line 24
void zDecalEmitter::Init(void *data, void *asset) {
    xBaseInit((xBase *)data, (const xBaseAsset *)asset);
    *(void **)((char *)data + 0x6c) = asset;
    xBaseInit((xBase *)data, (const xBaseAsset *)asset);
    *(int *)((char *)data + 0x8) = 0x49910000;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)data + 0x18) = zDecalEmitter::OnEvent;
    *(int *)((char *)data + 0x14) = (*(int *)((char *)data + 0x6c)) + 56;
    *(xBase **)((char *)data + 0x68) = zSceneFindObject(*(unsigned long long *)((char *)(*(int *)((char *)data + 0x6c)) + 0x30));
    xMat3x3Euler((xMat3x3 *)((char *)data + 0x20), (const xVec3 *)(*(int *)((char *)data + 0x6c) + 28));
    int t2 = *(int *)((char *)data + 0x6c);
    *(float *)((char *)data + 0x50) = *(float *)((char *)t2 + 0x10);
    *(float *)((char *)data + 0x54) = *(float *)((char *)t2 + 0x14);
    *(float *)((char *)data + 0x58) = *(float *)((char *)t2 + 0x18);
}

// 0x800C6F90, size 0x8C, line 30
void zDecalEmitter::init(Sext::DecalEmitter &a0) {
    this->asset = &a0;
    xBaseInit(this, &a0);
    this->baseType = 0x49910000;
    this->eventFunc = zDecalEmitter::OnEvent;
    this->linkArray = &this->asset->EventLinksNew;
    unsigned long long t1 = this->asset->decal.internalUid;
    this->decal = (zDecal *)zSceneFindObject(t1);
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->rot);
    this->baseTransform.transform.pos.x = this->asset->pos.x;
    this->baseTransform.transform.pos.y = this->asset->pos.y;
    this->baseTransform.transform.pos.z = this->asset->pos.z;
}

// 0x800C7020, size 0x54, line 44
void zDecalEmitter::ResetMat() {
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->rot);
    Sext::DecalEmitter *t1 = this->asset;
    this->baseTransform.transform.pos.x = t1->pos.x;
    this->baseTransform.transform.pos.y = t1->pos.y;
    this->baseTransform.transform.pos.z = t1->pos.z;
}

// 0x800C7080, size 0x34, line 66
void zDecalEmitter::OnEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 != 0x9533a2b) {
        return;
    }
    if (!((zDecalEmitter *)a1)->decal) {
        return;
    }
    void *t1 = ((char *)a1 + 0x20);
    if (!((zDecalEmitter *)a1)->decal->emitInfo) {
        return;
    }
    xDecal::emit(*((zDecalEmitter *)a1)->decal->emitInfo, *(const xMat4x3 *)t1, 70);
}

// 0x800C70C0, size 0x44, line 82
void zDecalEmitter::emit(unsigned int a0) {
    if (!this->decal) {
        return;
    }
    if (a0 && this->decal->emitInfo) {
        this->decal->emitInfo->owner = a0;
    }
    xBaseTransform *t1 = &this->baseTransform;
    if (!this->decal->emitInfo) {
        return;
    }
    xDecal::emit(*this->decal->emitInfo, *(const xMat4x3 *)t1, 70);
}
