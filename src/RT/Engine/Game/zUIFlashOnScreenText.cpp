// 0x80210400, size 0x10, line 27
void World::_OGUI_Flash_On_Screen_TextEntity::Deactivate() {
    this->Destroy();
}

// 0x80210410, size 0x50, line 27
void World::_OGUI_Flash_On_Screen_TextEntity::Destroy() {
    this->~_OGUI_Flash_On_Screen_TextEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802104C0, size 0x8, line 27
void World::_OGUI_Flash_On_Screen_TextSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x802104D0, size 0x4C, line 27
// TODO: World::EntityStub * World::_OGUI_Flash_On_Screen_TextSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80210520, size 0x18, line 27
void World::_OGUI_Flash_On_Screen_TextSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80210540, size 0x64, line 27
// TODO: World::Entity * World::_OGUI_Flash_On_Screen_TextSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x802105F0, size 0x110, line 33
// TODO: void zUIFlashOnScreenText::init(xDynAsset &)

// 0x80210700, size 0x4E4, line 107
// TODO: void zUIFlashOnScreenText::doHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: xCounter *counter; xTimer *timer

// 0x80210BF0, size 0x30C, line 195
// TODO: void zUIFlashOnScreenText::Update(float)
//   locals: xCounter *counter; xTimer *timer

// 0x80210F00, size 0x10, line 256
void zUIFlashOnScreenText_StaticHandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zUIFlashOnScreenText *)a1)->doHandleEvent(a0, a2, a3);
}

// 0x80210F10, size 0x4, line 262
// TODO: void zUIFlashOnScreenText_Init(xBase &, xDynAsset &, unsigned long)
