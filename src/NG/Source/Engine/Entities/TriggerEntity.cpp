// 0x80249228, size 0x4C, line 15
World::EntityStub *World::TriggerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)98, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80249274, size 0x18, line 21
void World::TriggerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024928C, size 0x18, line 26
World::Entity *World::TriggerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::TriggerEntity::Create(a0, a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x802492A4, size 0x29C, line 32. Compiles, but does not match the original code.
void World::TriggerSchema::Fix(World::Asset *a0, long a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x32);
    *(int *)((char *)a0 + 0x38) += a1;
    *(int *)((char *)a0 + 0x3c) += a1;
    if (t1 > 0) {
        int v1 = 0 * 12;
        int i;
        for (i = 0; i < t1; i++) {
            *(int *)((char *)(*(int *)((char *)a0 + 0x3c) + v1) + 0x4) += a1;
            v1 += 12;
        }
    }
    unsigned short t2 = *(unsigned short *)((char *)a0 + 0x34);
    *(int *)((char *)a0 + 0x40) += a1;
    if (t2 > 0) {
        int v2 = 0 << 4;
        int i1;
        for (i1 = 0; i1 < t2; i1++) {
            *(int *)((char *)(*(int *)((char *)a0 + 0x40) + v2) + 0x4) += a1;
            v2 += 16;
        }
    }
    *(int *)((char *)a0 + 0x44) += a1;
}
#endif

// 0x80249540, size 0xC, line 46
void World::TriggerEntity::UpdateRender() {
    this->hackColor = this->hackColorInitial;
}

// 0x8024954C, size 0x188, line 79
// TODO: World::TriggerEntity * World::TriggerEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: Trigger *asset; Memory::StackAllocator allocator; Math::Vector pos; Math::Vector boxSides

// 0x802496D4, size 0x50, line 110
void World::TriggerEntity::Deactivate() {
    this->~TriggerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
