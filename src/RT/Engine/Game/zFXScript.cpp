// 0x800D7560, size 0x10, line 29
void World::_OGFXScriptAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x800D7570, size 0x50, line 29
void World::_OGFXScriptAssetEntity::Destroy() {
    this->~_OGFXScriptAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800D7620, size 0x8, line 29
void World::_OGFXScriptAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800D7630, size 0x4C, line 29
// TODO: World::EntityStub * World::_OGFXScriptAssetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800D7680, size 0x18, line 29
void World::_OGFXScriptAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800D76A0, size 0x64, line 29
// TODO: World::Entity * World::_OGFXScriptAssetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800D7750, size 0x4, line 31
void FXScriptEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x800D7760, size 0xCC, line 68
// TODO: void zFXScript::Init(void *, void *)

// 0x800D7830, size 0x43C, line 89
// TODO: void zFXScript::BuildAssetList()
//   locals: vec3 *origin; PKRAssetTOCInfo assetInfo; unsigned int i

// 0x800D7C70, size 0x1B4, line 208
// TODO: void zFXScript::RegisterScript()
//   locals: unsigned int i; zParticleSystem *sys; zParticleGenerator *pg; zObjectSystem *sys; zObjectGenerator *og

// 0x800D7E50, size 0x70, line 270
// TODO: void zFXScript::RegisterAllScripts()
//   locals: int i; int cnt; unsigned int size; unsigned long long wuid; zFXScript *fxScript

// 0x800D7EC0, size 0xAC, line 308
// TODO: void zFXScript_SceneExit()
//   locals: int tidx; zFXScript *current; zFXScript *last
