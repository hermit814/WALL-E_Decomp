// 0x801BE020, size 0x10, line 22
void World::_OGShrapnelLauncherEntity::Deactivate() {
    this->Destroy();
}

// 0x801BE030, size 0x50, line 22
void World::_OGShrapnelLauncherEntity::Destroy() {
    this->~_OGShrapnelLauncherEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801BE0E0, size 0x8, line 22
void World::_OGShrapnelLauncherSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801BE0F0, size 0x4C, line 22
// TODO: World::EntityStub * World::_OGShrapnelLauncherSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801BE140, size 0x18, line 22
void World::_OGShrapnelLauncherSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BE160, size 0x64, line 22
// TODO: World::Entity * World::_OGShrapnelLauncherSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801BE210, size 0x4C, line 45
// TODO: void zEventLaunchShrapnel(Sext::uid, xModelInstance *)
//   locals: unsigned long long shrapnelID; int i
