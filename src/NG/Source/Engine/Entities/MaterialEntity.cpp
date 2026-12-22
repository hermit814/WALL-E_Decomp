#ifdef NON_MATCHING
// 0x8023F680, size 0xF8, line 20. Compiles, but does not match the original code.
void World::MaterialSchema::Fix(World::Asset *a0, long a1, int a2) {
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x14);
    if (t1 <= 0) {
        return;
    }
    void *v1 = ((char *)a0 + 0x18);
    for (int i2 = 0; i2 < t1; i2++) {
        *(int *)((char *)v1 + 0x4) = *(int *)((char *)v1 + 0x4) + a1;
        if (*(unsigned char *)v1) {
            if ((int)*(unsigned char *)v1 != 1) {
                if ((int)*(unsigned char *)v1 != 2) {
                    if ((int)*(unsigned char *)v1 != 3) {
                        if ((int)*(unsigned char *)v1 == 4) {
                        }
                    } else {
                        int t3 = *(int *)((char *)v1 + 0x4) + a1;
                        int t4 = t3 + (*(unsigned short *)((char *)v1 + 0x2) << 4);
                        unsigned int v2 = t3;
                        while (v2 != t4) {
                            v2 += 16;
                        }
                    }
                } else {
                    int t5 = *(int *)((char *)v1 + 0x4) + a1;
                    int t6 = t5 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
                    unsigned int v3 = t5;
                    while (v3 != t6) {
                        v3 += 4;
                    }
                }
            } else {
                int t7 = *(int *)((char *)v1 + 0x4) + a1;
                int t8 = t7 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
                unsigned int v4 = t7;
                while (v4 != t8) {
                    v4 += 4;
                }
            }
        } else {
            int t9 = *(int *)((char *)v1 + 0x4) + a1;
            int t10 = t9 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
            unsigned int v5 = t9;
            while (v5 != t10) {
                v5 += 4;
            }
        }
        v1 = ((char *)v1 + 0x8);
    }
}
#endif

// 0x8023F778, size 0x4C, line 25
World::EntityStub *World::MaterialSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)103, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8023F7C4, size 0x18, line 31
void World::MaterialSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023F7DC, size 0x18, line 36
World::Entity *World::MaterialSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::MaterialEntity::Create(a0, a1, a2, a3);
}

// 0x8023F834, size 0x7BC, line 48
// TODO: World::MaterialEntity * World::MaterialEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: MaterialAsset *asset; Graphics::RenderMode *renderMode; World::RenderModeEntity *renderModeEnt; int paramCount
//           ; int memSize; Memory::StackAllocator allocator

// 0x8023FFF0, size 0x288, line 124
// TODO: void World::MaterialEntity::Deactivate()

// 0x80240278, size 0x50, line 138
void World::MaterialEntity::Destroy() {
    this->~MaterialEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
