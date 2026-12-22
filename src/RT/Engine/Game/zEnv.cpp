// 0x800C8C80, size 0x10, line 82
void World::_OGEnvEntity::Deactivate() {
    this->Destroy();
}

// 0x800C8C90, size 0x50, line 82
void World::_OGEnvEntity::Destroy() {
    this->~_OGEnvEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C8D40, size 0x8, line 82
void World::_OGEnvSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C8D50, size 0x4C, line 82
// TODO: World::EntityStub * World::_OGEnvSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C8DA0, size 0x18, line 82
void World::_OGEnvSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C8DC0, size 0x64, line 82
// TODO: World::Entity * World::_OGEnvSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C8E70, size 0xA4, line 85
// TODO: void zEnvInit(void *, void *)

// 0x800C8F20, size 0x8, line 123
void zEnvSceneExit() {
    GetAssetTypeIndex(0x49930000);
}
