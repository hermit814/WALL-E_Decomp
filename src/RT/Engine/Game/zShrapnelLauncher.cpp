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
World::EntityStub *World::_OGShrapnelLauncherSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801BE140, size 0x18, line 22
void World::_OGShrapnelLauncherSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BE160, size 0x64, line 22
World::Entity *World::_OGShrapnelLauncherSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World25_OGShrapnelLauncherEntity;
        *(int *)t1 = 0x49c30000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x801BE210, size 0x4C, line 45. Compiles, but does not match the original code.
void zEventLaunchShrapnel(Sext::uid a0, xModelInstance *a1) {
    int t2 = NumOfLaunchers;
    unsigned long long t3 = a0.internalUid;
    zShrapnelLauncherNode *t4 = LauncherArray;
    if (t2 <= 0) {
        return;
    }
    zShrapnelLauncherNode *v1 = t4;
    for (int i5 = 0; i5 < t2; i5++) {
        if (!(t3 != v1->shrapnelAssetID)) {
            return;
        }
        v1 = (zShrapnelLauncherNode *)((char *)v1 + 0x18);
    }
}
#endif
