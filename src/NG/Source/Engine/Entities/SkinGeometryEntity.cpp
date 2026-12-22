#ifdef NON_MATCHING
// 0x802470EC, size 0x308, line 25. Compiles, but does not match the original code.
void World::SkinGeometrySchema::Fix(World::Asset *a0, long a1, int a2) {
    int t1 = *(int *)((char *)a0 + 0x3c) + a1;
    *(int *)((char *)a0 + 0x3c) = t1;
    unsigned int v1 = t1;
    while (v1 != t1 + (*(unsigned char *)((char *)a0 + 0x37) << 3)) {
        *(int *)((char *)v1 + 0x4) = *(int *)((char *)v1 + 0x4) + a1;
        if (*(unsigned char *)v1) {
            if ((int)*(unsigned char *)v1 != 1) {
                if ((int)*(unsigned char *)v1 != 2) {
                    if ((int)*(unsigned char *)v1 != 3) {
                        if ((int)*(unsigned char *)v1 == 4) {
                        }
                    } else {
                        int t2 = *(int *)((char *)v1 + 0x4) + a1;
                        int t3 = t2 + (*(unsigned short *)((char *)v1 + 0x2) << 4);
                        unsigned int v2 = t2;
                        while (v2 != t3) {
                            v2 += 16;
                        }
                    }
                } else {
                    int t4 = *(int *)((char *)v1 + 0x4) + a1;
                    int t5 = t4 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
                    unsigned int v3 = t4;
                    while (v3 != t5) {
                        v3 += 4;
                    }
                }
            } else {
                int t6 = *(int *)((char *)v1 + 0x4) + a1;
                int t7 = t6 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
                unsigned int v4 = t6;
                while (v4 != t7) {
                    v4 += 4;
                }
            }
        } else {
            int t8 = *(int *)((char *)v1 + 0x4) + a1;
            int t9 = t8 + (*(unsigned short *)((char *)v1 + 0x2) << 2);
            unsigned int v5 = t8;
            while (v5 != t9) {
                v5 += 4;
            }
        }
        v1 += 8;
    }
    int t10 = *(int *)((char *)a0 + 0x40) + a1;
    *(int *)((char *)a0 + 0x40) = t10;
    unsigned int v6 = t10;
    while (v6 != t10 + (*(unsigned char *)((char *)a0 + 0x38) << 3)) {
        *(int *)((char *)v6 + 0x4) = *(int *)((char *)v6 + 0x4) + a1;
        if (*(unsigned char *)v6) {
            if ((int)*(unsigned char *)v6 != 1) {
                if ((int)*(unsigned char *)v6 != 2) {
                    if ((int)*(unsigned char *)v6 != 3) {
                        if ((int)*(unsigned char *)v6 == 4) {
                        }
                    } else {
                        int t11 = *(int *)((char *)v6 + 0x4) + a1;
                        int t12 = t11 + (*(unsigned short *)((char *)v6 + 0x2) << 4);
                        unsigned int v7 = t11;
                        while (v7 != t12) {
                            v7 += 16;
                        }
                    }
                } else {
                    int t13 = *(int *)((char *)v6 + 0x4) + a1;
                    int t14 = t13 + (*(unsigned short *)((char *)v6 + 0x2) << 2);
                    unsigned int v8 = t13;
                    while (v8 != t14) {
                        v8 += 4;
                    }
                }
            } else {
                int t15 = *(int *)((char *)v6 + 0x4) + a1;
                int t16 = t15 + (*(unsigned short *)((char *)v6 + 0x2) << 2);
                unsigned int v9 = t15;
                while (v9 != t16) {
                    v9 += 4;
                }
            }
        } else {
            int t17 = *(int *)((char *)v6 + 0x4) + a1;
            int t18 = t17 + (*(unsigned short *)((char *)v6 + 0x2) << 2);
            unsigned int v10 = t17;
            while (v10 != t18) {
                v10 += 4;
            }
        }
        v6 += 8;
    }
    int t19 = *(int *)((char *)a0 + 0x44) + a1;
    *(int *)((char *)a0 + 0x44) = t19;
    unsigned int v11 = t19;
    while (v11 != t19 + (*(unsigned char *)((char *)a0 + 0x39) << 4)) {
        v11 += 16;
    }
    *(int *)((char *)a0 + 0x48) = *(int *)((char *)a0 + 0x48) + a1;
    if (*(int *)((char *)a0 + 0x50)) {
        *(int *)((char *)a0 + 0x50) = *(int *)((char *)a0 + 0x50) + a1;
    }
    int t20 = *(int *)((char *)a0 + 0x58) + a1;
    *(int *)((char *)a0 + 0x58) = t20;
    unsigned int v12 = t20;
    while (v12 != t20 + *(unsigned short *)((char *)a0 + 0x54) * 24) {
        v12 += 24;
    }
    if (*(int *)((char *)a0 + 0x5c)) {
        *(int *)((char *)a0 + 0x5c) = *(int *)((char *)a0 + 0x5c) + a1;
    }
    int t21 = *(int *)((char *)a0 + 0x5c);
    unsigned int v13 = t21;
    while (v13 != t21 + (*(unsigned short *)((char *)a0 + 0x56) << 4)) {
        v13 += 16;
    }
    int t22 = *(int *)((char *)a0 + 0x64) + a1;
    *(int *)((char *)a0 + 0x64) = t22;
    unsigned int v14 = t22;
    while (v14 != t22 + (*(unsigned char *)((char *)a0 + 0x62) << 2)) {
        v14 += 4;
    }
    *(int *)((char *)a0 + 0x74) = *(int *)((char *)a0 + 0x74) + a1;
    *(int *)((char *)a0 + 0x70) = *(int *)((char *)a0 + 0x70) + a1;
    *(int *)((char *)a0 + 0x68) = *(int *)((char *)a0 + 0x68) + a1;
    *(int *)((char *)a0 + 0x6c) = *(int *)((char *)a0 + 0x6c) + a1;
}
#endif

// 0x802473F4, size 0x4C, line 31
World::EntityStub *World::SkinGeometrySchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)101, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80247440, size 0x18, line 37
void World::SkinGeometrySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80247458, size 0x18, line 42
World::Entity *World::SkinGeometrySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::SkinGeometryEntity::Create(a0, a1, a2, a3);
}

// 0x80247544, size 0x444, line 54
// TODO: World::SkinGeometryEntity * World::SkinGeometryEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: SkinGeometryAsset *asset; int posIndex; int effectStreamCount; int skinBufferMapSize; World::GeometryEntity::B
//           uilderInfo info; int shaderContextListBufferAlign; int shaderContextListBufferSize; int memSize; Memory::Stack
//           Allocator allocator; unsigned char *istaticStreamMap; VertexStream *istreams; void *posInput; int i; int strea
//           mIndex

// 0x80247988, size 0x7C, line 210
// TODO: void World::SkinGeometryEntity::Deactivate()

// 0x80247A04, size 0x5C, line 220
void World::SkinGeometryEntity::Destroy() {
    this->builder.Destroy();
    this->~SkinGeometryEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
