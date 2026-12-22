// 0x800AD880, size 0x10, line 27
void World::_OGCharacterAssetsEntity::Deactivate() {
    this->Destroy();
}

// 0x800AD890, size 0x50, line 27
void World::_OGCharacterAssetsEntity::Destroy() {
    this->~_OGCharacterAssetsEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AD940, size 0x8, line 27
void World::_OGCharacterAssetsSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AD950, size 0x4C, line 27
// TODO: World::EntityStub * World::_OGCharacterAssetsSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800AD9A0, size 0x18, line 27
void World::_OGCharacterAssetsSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AD9C0, size 0x64, line 27
// TODO: World::Entity * World::_OGCharacterAssetsSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800ADA70, size 0x54, line 89
// TODO: Sext::AnimationSet::eAnimSetType zCharacterAsset::GetAnimationSetBrainType()
//   locals: Sext::AnimationSet *animationSet
