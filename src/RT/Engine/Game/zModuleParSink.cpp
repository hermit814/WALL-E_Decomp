// 0x800F0170, size 0x10, line 29
void World::_OGParticleSinkEntity::Deactivate() {
    this->Destroy();
}

// 0x800F0180, size 0x50, line 29
void World::_OGParticleSinkEntity::Destroy() {
    this->~_OGParticleSinkEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800F0230, size 0x8, line 29
void World::_OGParticleSinkSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800F0240, size 0x4C, line 29
// TODO: World::EntityStub * World::_OGParticleSinkSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800F0290, size 0x18, line 29
void World::_OGParticleSinkSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800F02B0, size 0x64, line 29
// TODO: World::Entity * World::_OGParticleSinkSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800F03A0, size 0x24, line 91
// TODO: void zModuleParSink::ModulePrepUse()

// 0x800F03D0, size 0x2D4, line 105
// TODO: void zModuleParSink::ScenePostInit()
//   locals: int i; xMat4x3 mat; Sext::ParticleSink *ps

// 0x800F06B0, size 0x54, line 127
// TODO: void zModuleParSink::SceneExit()

// 0x800F0710, size 0x4, line 141
void zModuleParSink::Timestep(float a0) {
}
