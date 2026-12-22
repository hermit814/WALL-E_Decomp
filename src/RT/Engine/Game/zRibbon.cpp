// 0x801AE050, size 0x10, line 10
void World::_OGRibbonEntity::Deactivate() {
    this->Destroy();
}

// 0x801AE060, size 0x50, line 10
void World::_OGRibbonEntity::Destroy() {
    this->~_OGRibbonEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801AE110, size 0x8, line 10
void World::_OGRibbonSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801AE120, size 0x4C, line 10
World::EntityStub *World::_OGRibbonSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801AE170, size 0x18, line 10
void World::_OGRibbonSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801AE190, size 0x68, line 10
World::Entity *World::_OGRibbonSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGRibbonEntity;
        *(int *)t1 = 0x4981a400;
    }
    return (World::Entity *)t1;
}

// 0x801AE240, size 0x4, line 56
// TODO: void zRibbon::Init(xBase &, xDynAsset &, unsigned long)

// 0x801AE250, size 0x220, line 63
// TODO: void zRibbon::init(zRibbon::AssetType &)
//   locals: int numCurves; int i

// 0x801AE470, size 0x2D8, line 123
// TODO: void zRibbon::setInitialProperties(xMat4x3 &, xVec3 &, xVec3 &, const xMat4x3 *)
//   locals: float x; float y; float r2; float len; float r; xVec3 local; xMat3x3 rot
