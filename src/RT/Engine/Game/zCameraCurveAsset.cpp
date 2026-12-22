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
World::EntityStub *World::_OGCurveCameraSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8009AC90, size 0x18, line 11
void World::_OGCurveCameraSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8009ACB0, size 0x64, line 11
World::Entity *World::_OGCurveCameraSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World20_OGCurveCameraEntity;
        *(int *)t1 = 0x49980000;
    }
    return (World::Entity *)t1;
}

// 0x8009AD60, size 0x4, line 13
void zCameraCurveAsset::Init() {
}

// 0x8009AD70, size 0x4, line 18
void zCameraCurveAsset::Validate() const {
}
