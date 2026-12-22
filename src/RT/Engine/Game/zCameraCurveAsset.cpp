// 0x8009AB70, size 0x10, line 11
void World::_OGCurveCameraEntity::Deactivate() {
    this->Destroy();
}

// 0x8009AB80, size 0x50, line 11
void World::_OGCurveCameraEntity::Destroy() {
    this->~_OGCurveCameraEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8009AC30, size 0x8, line 11
void World::_OGCurveCameraSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8009AC40, size 0x4C, line 11
// TODO: World::EntityStub * World::_OGCurveCameraSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8009AC90, size 0x18, line 11
void World::_OGCurveCameraSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8009ACB0, size 0x64, line 11
// TODO: World::Entity * World::_OGCurveCameraSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8009AD60, size 0x4, line 13
void zCameraCurveAsset::Init() {
}

// 0x8009AD70, size 0x4, line 18
void zCameraCurveAsset::Validate() const {
}
