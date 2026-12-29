// 0x800C6780, size 0x10, line 22
void World::_OGDecalEntity::Deactivate() {
    this->Destroy();
}

// 0x800C6790, size 0x50, line 22
void World::_OGDecalEntity::Destroy() {
    this->~_OGDecalEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C6840, size 0x8, line 22
void World::_OGDecalSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C6850, size 0x4C, line 22
World::EntityStub *World::_OGDecalSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C68A0, size 0x18, line 22
void World::_OGDecalSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C68C0, size 0x64, line 22
World::Entity *World::_OGDecalSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14_OGDecalEntity;
        *(int *)t1 = 0x49af0000;
    }
    return (World::Entity *)t1;
}

// 0x800C6970, size 0x4, line 53
extern "C" void init__6zDecalFPQ26zDecal9AssetType(void *, void *);
void zDecal::Init(void *data, void *asset) {
    init__6zDecalFPQ26zDecal9AssetType(data, asset);
}

// 0x800C6980, size 0x310, line 58
// TODO: void zDecal::init(zDecal::AssetType *)
//   locals: Overseer::Goodie *goodie; unsigned int i

// 0x800C6C90, size 0x20, line 126
float zDecal::getWidth() {
    if (this->emitInfo) {
        return this->emitInfo->size.x;
    } else {
        return this->asset->width;
    }
}

// 0x800C6CB0, size 0x20, line 150
void zDecal::setHeight(float a0) {
    if (this->emitInfo) {
        this->emitInfo->size.y = a0;
        return;
    } else {
        this->asset->height = a0;
        return;
    }
}

// 0x800C6CD0, size 0x18, line 159
void zDecal::emit(const xMat4x3 &a0) {
    if (!this->emitInfo) {
        return;
    }
    xDecal::emit(*this->emitInfo, a0, 70);
}
