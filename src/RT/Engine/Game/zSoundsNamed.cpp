// 0x801C2690, size 0x10, line 11
void World::_OGSoundsNamedEntity::Deactivate() {
    this->Destroy();
}

// 0x801C26A0, size 0x50, line 11
void World::_OGSoundsNamedEntity::Destroy() {
    this->~_OGSoundsNamedEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C2750, size 0x8, line 11
void World::_OGSoundsNamedSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C2760, size 0x4C, line 11
// TODO: World::EntityStub * World::_OGSoundsNamedSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C27B0, size 0x18, line 11
void World::_OGSoundsNamedSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C27D0, size 0x68, line 11
// TODO: World::Entity * World::_OGSoundsNamedSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C2880, size 0x1C, line 19
// TODO: void @unnamed@WAD03_cpp@::SoundsNamedEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801C28A0, size 0x18C, line 57
// TODO: zSoundsNamed::zSoundsNamed(Sext::zSoundsNamedAsset &)
//   locals: unsigned int iSound

// 0x801C2A30, size 0x10, line 111
// TODO: void zSoundsNamed::Init(void *, void *)

// 0x801C2A40, size 0x154, line 138
// TODO: void zSoundsNamed::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
