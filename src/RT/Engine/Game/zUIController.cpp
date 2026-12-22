// 0x801CBBF0, size 0x10, line 33
void World::_OGUI_ControllerEntity::Deactivate() {
    this->Destroy();
}

// 0x801CBC00, size 0x50, line 33
void World::_OGUI_ControllerEntity::Destroy() {
    this->~_OGUI_ControllerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801CBCB0, size 0x8, line 33
void World::_OGUI_ControllerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801CBCC0, size 0x4C, line 33
// TODO: World::EntityStub * World::_OGUI_ControllerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801CBD10, size 0x18, line 33
void World::_OGUI_ControllerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801CBD30, size 0x68, line 33
// TODO: World::Entity * World::_OGUI_ControllerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801CBDE0, size 0xA8, line 36
// TODO: void zUIController::DoInit()

// 0x801CBE90, size 0x4, line 42
void zUIController::DoRender() const {
}

// 0x801CBEA0, size 0x8C, line 47
// TODO: void zUIController_Init(xBase &, xDynAsset &, unsigned long)

// 0x801CBF30, size 0x8C, line 52
// TODO: void zUIController_Init(zUIController *, Sext::UI_Controller *)
