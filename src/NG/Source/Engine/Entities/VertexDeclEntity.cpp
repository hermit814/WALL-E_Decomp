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
World::Entity *World::VertexDeclSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(44, (Memory::GlobalHeapEnum)0, (eMemMgrTag)99, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16VertexDeclEntity;
        *(int *)((char *)t1 + 0x14) = 0x84260000;
        *(unsigned char *)((char *)t1 + 0x18) = 0;
        *(unsigned char *)((char *)t1 + 0x19) = 0;
        *(unsigned char *)((char *)t1 + 0x1a) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__Q28Graphics10VertexDecl;
        *(int *)t1 = 0x42000000;
    }
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x1);
    *(int *)((char *)t1 + 0x28) = t2;
    *(int *)((char *)t1 + 0x24) = t2;
    memcpy(((char *)t1 + 0x1b), (const void *)(((char *)a1 + *(unsigned char *)a1 * 6) + 2), t2);
    *(unsigned char *)((char *)t1 + 0x1a) = 1;
    *(unsigned char *)((char *)t1 + 0x18) = 1;
    ((VObj_10_1_663C *)((char *)t1 + 0x10))->f1();
    return (World::Entity *)t1;
}
#endif

// 0x80249954, size 0x70, line 140
// TODO: void World::VertexDeclEntity::Deactivate()

// 0x802499C4, size 0x50, line 145
void World::VertexDeclEntity::Destroy() {
    this->~VertexDeclEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
