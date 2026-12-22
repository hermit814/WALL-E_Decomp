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
World::EntityStub *World::_OGCharacterAssetsSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AD9A0, size 0x18, line 27
void World::_OGCharacterAssetsSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AD9C0, size 0x64, line 27
World::Entity *World::_OGCharacterAssetsSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGCharacterAssetsEntity;
        *(int *)t1 = 0x49bf0000;
    }
    return (World::Entity *)t1;
}

// 0x800ADA70, size 0x54, line 89
Sext::AnimationSet::eAnimSetType zCharacterAsset::GetAnimationSetBrainType() {
    unsigned long long t1 = this->AnimationSet.internalUid;
    Sext::AnimationSet::eAnimSetType v2;
    if (!(t1 != 0)) {
        v2 = (Sext::AnimationSet::eAnimSetType)0;
    } else {
        void *t2 = xSTFindAsset(t1, 0);
        Sext::AnimationSet::eAnimSetType v1;
        if (t2) {
            v1 = (Sext::AnimationSet::eAnimSetType)((Sext::AnimationSet *)t2)->AnimSetType;
        } else {
            v1 = (Sext::AnimationSet::eAnimSetType)0;
        }
        v2 = v1;
    }
    return v2;
}
