#ifdef NON_MATCHING
// 0x80237B70, size 0x2B4, line 31. Compiles, but does not match the original code.
void World::Basic3DSchema::Fix(World::Asset *a0, long a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x2);
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)a0 + 0x8) + a1;
    *(int *)((char *)a0 + 0xc) = *(int *)((char *)a0 + 0xc) + a1;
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
                    int t4 = *(int *)((char *)a0 + 0xc) + v3;
                    *(int *)((char *)t4 + 0x4) = *(int *)((char *)t4 + 0x4) + a1;
                    int t5 = *(int *)((char *)a0 + 0xc) + v3;
                    *(int *)((char *)t5 + 0x10) = *(int *)((char *)t5 + 0x10) + a1;
                    int t6 = *(int *)((char *)a0 + 0xc) + v3;
                    *(int *)((char *)t6 + 0x1c) = *(int *)((char *)t6 + 0x1c) + a1;
                    int t7 = *(int *)((char *)a0 + 0xc) + v3;
                    *(int *)((char *)t7 + 0x28) = *(int *)((char *)t7 + 0x28) + a1;
                    int t8 = *(int *)((char *)a0 + 0xc) + v3;
                    *(int *)((char *)t8 + 0x34) = *(int *)((char *)t8 + 0x34) + a1;
                    int t9 = *(int *)((char *)a0 + 0xc) + v3;
                    *(int *)((char *)t9 + 0x40) = *(int *)((char *)t9 + 0x40) + a1;
                    int t10 = *(int *)((char *)a0 + 0xc) + v3;
                    *(int *)((char *)t10 + 0x4c) = *(int *)((char *)t10 + 0x4c) + a1;
                    int t11 = *(int *)((char *)a0 + 0xc) + v3;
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
                int t14 = *(int *)((char *)a0 + 0xc) + v6;
                *(int *)((char *)t14 + 0x4) = *(int *)((char *)t14 + 0x4) + a1;
                v6 += 12;
            }
        }
    }
    unsigned short t15 = *(unsigned short *)((char *)a0 + 0x4);
    *(int *)((char *)a0 + 0x10) = *(int *)((char *)a0 + 0x10) + a1;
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
                    int t18 = *(int *)((char *)a0 + 0x10) + v9;
                    *(int *)((char *)t18 + 0x4) = *(int *)((char *)t18 + 0x4) + a1;
                    int t19 = *(int *)((char *)a0 + 0x10) + v9;
                    *(int *)((char *)t19 + 0x14) = *(int *)((char *)t19 + 0x14) + a1;
                    int t20 = *(int *)((char *)a0 + 0x10) + v9;
                    *(int *)((char *)t20 + 0x24) = *(int *)((char *)t20 + 0x24) + a1;
                    int t21 = *(int *)((char *)a0 + 0x10) + v9;
                    *(int *)((char *)t21 + 0x34) = *(int *)((char *)t21 + 0x34) + a1;
                    int t22 = *(int *)((char *)a0 + 0x10) + v9;
                    *(int *)((char *)t22 + 0x44) = *(int *)((char *)t22 + 0x44) + a1;
                    int t23 = *(int *)((char *)a0 + 0x10) + v9;
                    *(int *)((char *)t23 + 0x54) = *(int *)((char *)t23 + 0x54) + a1;
                    int t24 = *(int *)((char *)a0 + 0x10) + v9;
                    *(int *)((char *)t24 + 0x64) = *(int *)((char *)t24 + 0x64) + a1;
                    int t25 = *(int *)((char *)a0 + 0x10) + v9;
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
                int t28 = *(int *)((char *)a0 + 0x10) + v12;
                *(int *)((char *)t28 + 0x4) = *(int *)((char *)t28 + 0x4) + a1;
                v12 += 16;
            }
        }
    }
    *(int *)((char *)a0 + 0x14) = *(int *)((char *)a0 + 0x14) + a1;
    *(int *)((char *)a0 + 0x68) = *(int *)((char *)a0 + 0x68) + a1;
    *(int *)((char *)a0 + 0x6c) = *(int *)((char *)a0 + 0x6c) + a1;
}
#endif

// 0x80237E24, size 0x4C, line 36
World::EntityStub *World::Basic3DSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)95, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80237E70, size 0x18, line 41
void World::Basic3DSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80237E88, size 0x18, line 46
World::Entity *World::Basic3DSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::Basic3DEntity::Create(a0, a1, a2, a3);
}

// 0x80237EF4, size 0x4, line 68
void World::Basic3DEntity::UpdateMotion() {
}

// 0x80237EF8, size 0x4, line 72
void World::Basic3DEntity::UpdateRender() {
}

// 0x80237EFC, size 0x688, line 95
// TODO: World::Basic3DEntity * World::Basic3DEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: Basic3D *asset; World::ModelInstanceArticle::CreateInfo modelInfo; int memSize; Memory::StackAllocator allocat
//           or; void *modelMem

// 0x80238B30, size 0x184, line 210
// TODO: void World::Basic3DEntity::Deactivate()

#ifdef NON_MATCHING
// 0x80238CB4, size 0x68, line 215. Compiles, but does not match the original code.
void World::Basic3DEntity::Destroy() {
    ((VObj_64_1_663C *)&this->modelArt)->f1();
    this->~Basic3DEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
#endif
