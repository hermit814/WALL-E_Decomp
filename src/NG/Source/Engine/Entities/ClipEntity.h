// 0x8024E420, size 0x4C, line 48
World::EntityStub *World::ClipSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024E408, size 0x18, line 53
void World::ClipSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

#ifdef NON_MATCHING
// 0x8024E380, size 0x88, line 58. Compiles, but does not match the original code.
World::Entity *World::ClipSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t1;
    t1 = Memory::AllocGlobalHeap(20, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World10ClipEntity;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)t1 = 0x4c800000;
    }
    *(const World::Asset **)((char *)t1 + 0x10) = a1;
    return (World::Entity *)t1;
}
#endif
