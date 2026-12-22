// 0x8024D584, size 0x4C, line 15
World::EntityStub *World::ComboAnimBlobSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)92, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024D5D0, size 0x18, line 21
void World::ComboAnimBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024D5E8, size 0xC4, line 26
// TODO: World::Entity * World::ComboAnimBlobSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024D6AC, size 0x4, line 32
void World::ComboAnimBlobSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x8024D708, size 0x50, line 65
void World::ComboAnimBlobEntity::Deactivate() {
    this->~ComboAnimBlobEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8024D7B4, size 0x8, line 73
bool World::ComboAnimBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x8024D7BC, size 0x8, line 79
bool World::ComboAnimBlobEntity::ReplaceAssetCompleted() {
    return true;
}
