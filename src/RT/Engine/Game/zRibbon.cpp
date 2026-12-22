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
// TODO: World::EntityStub * World::_OGRibbonSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801AE170, size 0x18, line 10
void World::_OGRibbonSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801AE190, size 0x68, line 10
// TODO: World::Entity * World::_OGRibbonSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801AE240, size 0x4, line 56
// TODO: void zRibbon::Init(xBase &, xDynAsset &, unsigned long)

// 0x801AE250, size 0x220, line 63
// TODO: void zRibbon::init(zRibbon::AssetType &)
//   locals: int numCurves; int i

// 0x801AE470, size 0x2D8, line 123
// TODO: void zRibbon::setInitialProperties(xMat4x3 &, xVec3 &, xVec3 &, const xMat4x3 *)
//   locals: float x; float y; float r2; float len; float r; xVec3 local; xMat3x3 rot
