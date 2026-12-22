// 0x8014DD90, size 0x10, line 8
void World::_OGPointerEntity::Deactivate() {
    this->Destroy();
}

// 0x8014DDA0, size 0x50, line 8
void World::_OGPointerEntity::Destroy() {
    this->~_OGPointerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014DE50, size 0x8, line 8
void World::_OGPointerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014DE60, size 0x4C, line 8
// TODO: World::EntityStub * World::_OGPointerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014DEB0, size 0x18, line 8
void World::_OGPointerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014DED0, size 0x68, line 8
// TODO: World::Entity * World::_OGPointerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014DF80, size 0x10, line 11
void World::_OGRawAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x8014DF90, size 0x50, line 11
void World::_OGRawAssetEntity::Destroy() {
    this->~_OGRawAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014E040, size 0x8, line 11
void World::_OGRawAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014E050, size 0x4C, line 11
// TODO: World::EntityStub * World::_OGRawAssetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014E0A0, size 0x18, line 11
void World::_OGRawAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014E0C0, size 0x64, line 11
// TODO: World::Entity * World::_OGRawAssetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014E170, size 0x10, line 16
void World::_OGMarkerEntity::Deactivate() {
    this->Destroy();
}

// 0x8014E180, size 0x50, line 16
void World::_OGMarkerEntity::Destroy() {
    this->~_OGMarkerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014E230, size 0x8, line 16
void World::_OGMarkerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014E240, size 0x4C, line 16
// TODO: World::EntityStub * World::_OGMarkerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014E290, size 0x18, line 16
void World::_OGMarkerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014E2B0, size 0x64, line 16
// TODO: World::Entity * World::_OGMarkerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
