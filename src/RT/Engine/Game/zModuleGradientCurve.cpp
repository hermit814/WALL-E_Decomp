// 0x800EF5B0, size 0x10, line 24
void World::_OGGradientCurveEntity::Deactivate() {
    this->Destroy();
}

// 0x800EF5C0, size 0x50, line 24
void World::_OGGradientCurveEntity::Destroy() {
    this->~_OGGradientCurveEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800EF670, size 0x8, line 24
void World::_OGGradientCurveSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800EF680, size 0x4C, line 24
// TODO: World::EntityStub * World::_OGGradientCurveSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800EF6D0, size 0x18, line 24
void World::_OGGradientCurveSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800EF6F0, size 0x64, line 24
// TODO: World::Entity * World::_OGGradientCurveSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800EF7A0, size 0x1C, line 34
// TODO: void GradientCurve::zModuleGradientCurve::ModulePrepUse()

// 0x800EF7C0, size 0xA8, line 49
// TODO: void GradientCurve::zModuleGradientCurve::SceneInit()
//   locals: unsigned int i; Sext::GradientCurve *gc

// 0x800EF870, size 0xAC, line 69
// TODO: void GradientCurve::zModuleGradientCurve::SceneExit()
//   locals: unsigned int i

// 0x800EF920, size 0x44, line 89
// TODO: GradientCurve::zGradientCurve * GradientCurve::zModuleGradientCurve::GetCurve(unsigned long long) const
//   locals: GradientCurve::zGradientCurve *c; GradientCurve::zGradientCurve *end
