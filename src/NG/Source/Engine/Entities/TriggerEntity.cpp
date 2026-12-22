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
    *(int *)((char *)a0 + 0x38) = *(int *)((char *)a0 + 0x38) + a1;
    *(int *)((char *)a0 + 0x3c) = *(int *)((char *)a0 + 0x3c) + a1;
    if (t1 > 0) {
        int t2 = t1 - 8;
        int v5 = 0;
        if ((int)t1 > 8) {
            int v1 = 0;
            if (t1 >= 0 && t1 <= 0x7ffffffe) {
                v1 = 1;
            }
            if (v1 && t2 > 0) {
                int v2 = 0;
                int v3 = 0;
                for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                    int t4 = *(int *)((char *)a0 + 0x3c) + v3;
                    *(int *)((char *)t4 + 0x4) = *(int *)((char *)t4 + 0x4) + a1;
                    int t5 = *(int *)((char *)a0 + 0x3c) + v3;
                    *(int *)((char *)t5 + 0x10) = *(int *)((char *)t5 + 0x10) + a1;
                    int t6 = *(int *)((char *)a0 + 0x3c) + v3;
                    *(int *)((char *)t6 + 0x1c) = *(int *)((char *)t6 + 0x1c) + a1;
                    int t7 = *(int *)((char *)a0 + 0x3c) + v3;
                    *(int *)((char *)t7 + 0x28) = *(int *)((char *)t7 + 0x28) + a1;
                    int t8 = *(int *)((char *)a0 + 0x3c) + v3;
                    *(int *)((char *)t8 + 0x34) = *(int *)((char *)t8 + 0x34) + a1;
                    int t9 = *(int *)((char *)a0 + 0x3c) + v3;
                    *(int *)((char *)t9 + 0x40) = *(int *)((char *)t9 + 0x40) + a1;
                    int t10 = *(int *)((char *)a0 + 0x3c) + v3;
                    *(int *)((char *)t10 + 0x4c) = *(int *)((char *)t10 + 0x4c) + a1;
                    int t11 = *(int *)((char *)a0 + 0x3c) + v3;
                    *(int *)((char *)t11 + 0x58) = *(int *)((char *)t11 + 0x58) + a1;
                    v2 += 8;
                    v3 += 96;
                }
                v5 = v2;
            }
        }
        int t12 = t1 - v5;
        if (v5 < t1) {
            int v6 = v5 * 12;
            for (int i13 = 0; i13 < t12; i13++) {
                int t14 = *(int *)((char *)a0 + 0x3c) + v6;
                *(int *)((char *)t14 + 0x4) = *(int *)((char *)t14 + 0x4) + a1;
                v6 += 12;
            }
        }
    }
    unsigned short t15 = *(unsigned short *)((char *)a0 + 0x34);
    *(int *)((char *)a0 + 0x40) = *(int *)((char *)a0 + 0x40) + a1;
    if (t15 > 0) {
        int t16 = t15 - 8;
        int v11 = 0;
        if ((int)t15 > 8) {
            int v7 = 0;
            if (t15 >= 0 && t15 <= 0x7ffffffe) {
                v7 = 1;
            }
            if (v7 && t16 > 0) {
                int v8 = 0;
                int v9 = 0;
                for (int i17 = 0; i17 < (unsigned int)(t16 + 7) >> 3; i17++) {
                    int t18 = *(int *)((char *)a0 + 0x40) + v9;
                    *(int *)((char *)t18 + 0x4) = *(int *)((char *)t18 + 0x4) + a1;
                    int t19 = *(int *)((char *)a0 + 0x40) + v9;
                    *(int *)((char *)t19 + 0x14) = *(int *)((char *)t19 + 0x14) + a1;
                    int t20 = *(int *)((char *)a0 + 0x40) + v9;
                    *(int *)((char *)t20 + 0x24) = *(int *)((char *)t20 + 0x24) + a1;
                    int t21 = *(int *)((char *)a0 + 0x40) + v9;
                    *(int *)((char *)t21 + 0x34) = *(int *)((char *)t21 + 0x34) + a1;
                    int t22 = *(int *)((char *)a0 + 0x40) + v9;
                    *(int *)((char *)t22 + 0x44) = *(int *)((char *)t22 + 0x44) + a1;
                    int t23 = *(int *)((char *)a0 + 0x40) + v9;
                    *(int *)((char *)t23 + 0x54) = *(int *)((char *)t23 + 0x54) + a1;
                    int t24 = *(int *)((char *)a0 + 0x40) + v9;
                    *(int *)((char *)t24 + 0x64) = *(int *)((char *)t24 + 0x64) + a1;
                    int t25 = *(int *)((char *)a0 + 0x40) + v9;
                    *(int *)((char *)t25 + 0x74) = *(int *)((char *)t25 + 0x74) + a1;
                    v8 += 8;
                    v9 += 128;
                }
                v11 = v8;
            }
        }
        int t26 = t15 - v11;
        if (v11 < t15) {
            int v12 = v11 << 4;
            for (int i27 = 0; i27 < t26; i27++) {
                int t28 = *(int *)((char *)a0 + 0x40) + v12;
                *(int *)((char *)t28 + 0x4) = *(int *)((char *)t28 + 0x4) + a1;
                v12 += 16;
            }
        }
    }
    *(int *)((char *)a0 + 0x44) = *(int *)((char *)a0 + 0x44) + a1;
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
