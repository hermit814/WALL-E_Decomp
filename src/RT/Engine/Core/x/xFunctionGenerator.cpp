// 0x8003EDB0, size 0x10, line 15
void World::_OGFunction_GeneratorEntity::Deactivate() {
    this->Destroy();
}

// 0x8003EDC0, size 0x50, line 15
void World::_OGFunction_GeneratorEntity::Destroy() {
    this->~_OGFunction_GeneratorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8003EE70, size 0x8, line 15
void World::_OGFunction_GeneratorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8003EE80, size 0x4C, line 15
// TODO: World::EntityStub * World::_OGFunction_GeneratorSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8003EED0, size 0x18, line 15
void World::_OGFunction_GeneratorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8003EEF0, size 0x68, line 15
// TODO: World::Entity * World::_OGFunction_GeneratorSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8003EFA0, size 0x10, line 21
// TODO: void @unnamed@WAD00_cpp@::FunctionGeneratorEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x8003EFB0, size 0x2F4, line 74
// TODO: void xFunctionGenerator::Update(float)
//   locals: bool firedAny; float t; float currentOffWidth

// 0x8003F2B0, size 0x140, line 178
// TODO: void xFunctionGenerator::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: EventActionLegacy *params

// 0x8003F3F0, size 0x60, line 294
// TODO: void xFunctionGenerator_Init(xBase &, xDynAsset &, unsigned long)
