// 0x801C4CF0, size 0x10, line 9
void World::_OGTortureChamberEntity::Deactivate() {
    this->Destroy();
}

// 0x801C4D00, size 0x50, line 9
void World::_OGTortureChamberEntity::Destroy() {
    this->~_OGTortureChamberEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C4DB0, size 0x8, line 9
void World::_OGTortureChamberSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C4DC0, size 0x4C, line 9
// TODO: World::EntityStub * World::_OGTortureChamberSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C4E10, size 0x18, line 9
void World::_OGTortureChamberSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C4E30, size 0x64, line 9
// TODO: World::Entity * World::_OGTortureChamberSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C4EE0, size 0xF4, line 14
// TODO: void @unnamed@WAD03_cpp@::TortureChamberManagerEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801C4FE0, size 0x44, line 20
// TODO: void zTortureChamberManager::Init()

// 0x801C5070, size 0xA0, line 27
// TODO: void zTortureChamberManager::_Init()
//   locals: int i; TortureCell *newCells

// 0x801C5110, size 0x98, line 92
// TODO: void zTortureChamberManager::RemoveCells(unsigned long long)
//   locals: int i; int j

// 0x801C51B0, size 0xD0, line 199
// TODO: void * zTortureChamberRead(void *, unsigned long long, void *, unsigned int, unsigned int *)
//   locals: Sext::zTortureChamberAsset *asset; unsigned int i

// 0x801C5280, size 0x10, line 214
void zTortureChamberUnload(void *a0, unsigned long long a1) {
    globals.tortureChamberMgr->RemoveCells(a1);
}
