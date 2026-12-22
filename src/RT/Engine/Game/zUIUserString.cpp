// 0x801D09A0, size 0x10, line 32
void World::_OGUI_User_StringEntity::Deactivate() {
    this->Destroy();
}

// 0x801D09B0, size 0x50, line 32
void World::_OGUI_User_StringEntity::Destroy() {
    this->~_OGUI_User_StringEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801D0A60, size 0x8, line 32
void World::_OGUI_User_StringSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801D0A70, size 0x4C, line 32
// TODO: World::EntityStub * World::_OGUI_User_StringSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801D0AC0, size 0x18, line 32
void World::_OGUI_User_StringSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801D0AE0, size 0x68, line 32
// TODO: World::Entity * World::_OGUI_User_StringSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801D0B90, size 0x7C, line 35
// TODO: void zUIUserString::DoInit()

// 0x801D0C10, size 0x1C, line 51
// TODO: void zUIUserString::DoExit()

// 0x801D0C30, size 0x80, line 57
// TODO: void zUIUserString::DoReset()

// 0x801D0CB0, size 0x204, line 80
// TODO: void zUIUserString::DoHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: EventActionLegacy *params; char *asset; unsigned int stringHash; unsigned int len; char ch

// 0x801D0EC0, size 0x10, line 190
unsigned long long zUIUserString::GetSortKey() const {
    return this->asset->id;
}

// 0x801D0ED0, size 0x8C, line 195
// TODO: void zUIUserString_Init(xBase &, xDynAsset &, unsigned long)
