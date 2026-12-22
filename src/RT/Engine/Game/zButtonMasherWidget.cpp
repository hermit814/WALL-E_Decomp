// 0x8008A220, size 0x10, line 31
void World::_OGButton_Masher_WidgetEntity::Deactivate() {
    this->Destroy();
}

// 0x8008A230, size 0x50, line 31
void World::_OGButton_Masher_WidgetEntity::Destroy() {
    this->~_OGButton_Masher_WidgetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8008A2E0, size 0x8, line 31
void World::_OGButton_Masher_WidgetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8008A2F0, size 0x4C, line 31
// TODO: World::EntityStub * World::_OGButton_Masher_WidgetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8008A340, size 0x18, line 31
void World::_OGButton_Masher_WidgetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8008A360, size 0x68, line 31
// TODO: World::Entity * World::_OGButton_Masher_WidgetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8008A410, size 0x18, line 40
void zButtonMasherController::Init() {
    zButtonMasherController::objectCount = 0;
    zButtonMasherController::objectArray = 0;
}

// 0x8008A430, size 0x8C, line 46
// TODO: void zButtonMasherController::UpdateAll(float)
//   locals: int i

// 0x8008A4C0, size 0xC4, line 74
// TODO: zButtonMasherMashChecker::zButtonMasherMashChecker(zButtonMasherWidgetAsset *)
//   locals: zPlayer *player

// 0x8008A590, size 0x10, line 104
// TODO: void zButtonMasherMashChecker::Init(xBase &, xDynAsset &, unsigned long)

// 0x8008A5A0, size 0xEC, line 135
// TODO: void zButtonMasherMashChecker::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zButtonMasherMashChecker *obj

// 0x8008A690, size 0x8, line 145
bool zButtonMasherMashChecker::CycleDone() {
    return this->cycleDone;
}

// 0x8008A6A0, size 0x3C0, line 150
// TODO: void zButtonMasherMashChecker::Update(float)
//   locals: float retRate

// 0x8008AA60, size 0x10, line 269
void zButtonMasherMashChecker::ResetButton() {
    this->cycleDone = false;
    this->pressed = false;
}
