// 0x802497BC, size 0x4, line 93
void World::VertexDeclSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x802497C0, size 0x4C, line 98
World::EntityStub *World::VertexDeclSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)99, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024980C, size 0x18, line 104
void World::VertexDeclSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

#ifdef NON_MATCHING
// 0x80249824, size 0xF0, line 109. Compiles, but does not match the original code.
World::Entity *World::VertexDeclSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long a2, int a3) {
    void *t2;
    unsigned char t1;
    t1 = *(unsigned char *)baseAsset;
    t2 = Memory::AllocGlobalHeap(44, (Memory::GlobalHeapEnum)0, (eMemMgrTag)99, false);
    if (t2) {
        *(World::EntityHandleBase **)((char *)t2 + 0xc) = handle;
        *(int *)((char *)t2 + 0x8) = 0;
        *(int *)((char *)t2 + 0x4) = (int)__vt__Q25World16VertexDeclEntity;
        *(int *)((char *)t2 + 0x14) = 0x84260000;
        *(unsigned char *)((char *)t2 + 0x18) = 0;
        *(unsigned char *)((char *)t2 + 0x19) = 0;
        *(unsigned char *)((char *)t2 + 0x1a) = 0;
        *(int *)((char *)t2 + 0x10) = (int)__vt__Q28Graphics10VertexDecl;
        *(int *)t2 = 0x42000000;
    }
    *(int *)((char *)t2 + 0x28) = *(unsigned char *)((char *)baseAsset + 0x1);
    *(int *)((char *)t2 + 0x24) = *(unsigned char *)((char *)baseAsset + 0x1);
    memcpy((void *)((char *)t2 + 0x1b), (const void *)(((char *)baseAsset + t1 * 6) + 2), *(unsigned char *)((char *)baseAsset + 0x1));
    *(unsigned char *)((char *)t2 + 0x1a) = 1;
    *(unsigned char *)((char *)t2 + 0x18) = 1;
    ((VObj_0_1_663C *)((char *)t2 + 0x10))->f1();
    return (World::Entity *)t2;
}
#endif

// 0x80249954, size 0x70, line 140
void World::VertexDeclEntity::Deactivate() {
    this->vertexDecl.attached = false;
    this->vertexDecl.detachPending = false;
    ((VObj_0_2_663C *)&this->vertexDecl)->f2();
    void (World::VertexDeclEntity::*fn1)() = &World::VertexDeclEntity::Destroy;
    (this->*fn1)();
}

// 0x802499C4, size 0x50, line 145
void World::VertexDeclEntity::Destroy() {
    this->~VertexDeclEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
