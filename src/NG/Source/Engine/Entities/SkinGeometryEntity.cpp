#ifdef NON_MATCHING
// 0x802470EC, size 0x308, line 25. Compiles, but does not match the original code.
void World::SkinGeometrySchema::Fix(World::Asset *a0, long a1, int a2) {
    int t1 = *(int *)((char *)a0 + 0x3c);
    *(int *)((char *)a0 + 0x3c) += a1;
    unsigned int v1;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    unsigned int v5;
    for (v1 = *(int *)((char *)a0 + 0x3c); v1 != *(int *)((char *)a0 + 0x3c) + (*(unsigned char *)((char *)a0 + 0x37) << 3); v1 += 8) {
        *(int *)((char *)v1 + 0x4) += a1;
        switch (*(unsigned char *)v1) {
        case 0:
            for (v2 = *(int *)((char *)v1 + 0x4) + a1; v2 != *(int *)((char *)v1 + 0x4) + a1 + (*(unsigned short *)((char *)v1 + 0x2) << 2); v2 += 4) {
            }
            break;
        case 1:
            for (v3 = *(int *)((char *)v1 + 0x4) + a1; v3 != *(int *)((char *)v1 + 0x4) + a1 + (*(unsigned short *)((char *)v1 + 0x2) << 2); v3 += 4) {
            }
            break;
        case 2:
            for (v4 = *(int *)((char *)v1 + 0x4) + a1; v4 != *(int *)((char *)v1 + 0x4) + a1 + (*(unsigned short *)((char *)v1 + 0x2) << 2); v4 += 4) {
            }
            break;
        case 3:
            for (v5 = *(int *)((char *)v1 + 0x4) + a1; v5 != *(int *)((char *)v1 + 0x4) + a1 + (*(unsigned short *)((char *)v1 + 0x2) << 4); v5 += 16) {
            }
            break;
        }
    }
    int t2 = *(int *)((char *)a0 + 0x40);
    *(int *)((char *)a0 + 0x40) += a1;
    unsigned int v6;
    unsigned int v7;
    unsigned int v8;
    unsigned int v9;
    unsigned int v10;
    for (v6 = *(int *)((char *)a0 + 0x40); v6 != *(int *)((char *)a0 + 0x40) + (*(unsigned char *)((char *)a0 + 0x38) << 3); v6 += 8) {
        *(int *)((char *)v6 + 0x4) += a1;
        switch (*(unsigned char *)v6) {
        case 0:
            for (v7 = *(int *)((char *)v6 + 0x4) + a1; v7 != *(int *)((char *)v6 + 0x4) + a1 + (*(unsigned short *)((char *)v6 + 0x2) << 2); v7 += 4) {
            }
            break;
        case 1:
            for (v8 = *(int *)((char *)v6 + 0x4) + a1; v8 != *(int *)((char *)v6 + 0x4) + a1 + (*(unsigned short *)((char *)v6 + 0x2) << 2); v8 += 4) {
            }
            break;
        case 2:
            for (v9 = *(int *)((char *)v6 + 0x4) + a1; v9 != *(int *)((char *)v6 + 0x4) + a1 + (*(unsigned short *)((char *)v6 + 0x2) << 2); v9 += 4) {
            }
            break;
        case 3:
            for (v10 = *(int *)((char *)v6 + 0x4) + a1; v10 != *(int *)((char *)v6 + 0x4) + a1 + (*(unsigned short *)((char *)v6 + 0x2) << 4); v10 += 16) {
            }
            break;
        }
    }
    int t3 = *(int *)((char *)a0 + 0x44);
    *(int *)((char *)a0 + 0x44) += a1;
    unsigned int v11;
    for (v11 = *(int *)((char *)a0 + 0x44); v11 != *(int *)((char *)a0 + 0x44) + (*(unsigned char *)((char *)a0 + 0x39) << 4); v11 += 16) {
    }
    *(int *)((char *)a0 + 0x48) += a1;
    if (*(const int *)((char *)a0 + 0x50)) {
        *(int *)((char *)a0 + 0x50) += a1;
    }
    int t4 = *(int *)((char *)a0 + 0x58);
    *(int *)((char *)a0 + 0x58) += a1;
    unsigned int v12;
    for (v12 = *(int *)((char *)a0 + 0x58); v12 != *(int *)((char *)a0 + 0x58) + *(unsigned short *)((char *)a0 + 0x54) * 24; v12 += 24) {
    }
    if (*(const int *)((char *)a0 + 0x5c)) {
        *(int *)((char *)a0 + 0x5c) += a1;
    }
    unsigned int v13;
    for (v13 = *(int *)((char *)a0 + 0x5c); v13 != *(int *)((char *)a0 + 0x5c) + (*(unsigned short *)((char *)a0 + 0x56) << 4); v13 += 16) {
    }
    int t5 = *(int *)((char *)a0 + 0x64);
    *(int *)((char *)a0 + 0x64) += a1;
    unsigned int v14;
    for (v14 = *(int *)((char *)a0 + 0x64); v14 != *(int *)((char *)a0 + 0x64) + (*(unsigned char *)((char *)a0 + 0x62) << 2); v14 += 4) {
    }
    *(int *)((char *)a0 + 0x74) += a1;
    *(int *)((char *)a0 + 0x70) += a1;
    *(int *)((char *)a0 + 0x68) += a1;
    *(int *)((char *)a0 + 0x6c) += a1;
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

char zz_data_f60[20] = { 1 };

// 0x80247988, size 0x7C, line 210
void World::SkinGeometryEntity::Deactivate() {
    this->builder.attached = false;
    this->builder.detachPending = false;
    ((VObj_0_2_663C *)&this->builder)->f2();
    World::GeometryEntity::DeactivateBuilderData(this->builderData, this->handle);
    void (World::SkinGeometryEntity::*fn1)() = &World::SkinGeometryEntity::Destroy;
    (this->*fn1)();
}

char zz_data_f80[16] = { 1 };
namespace World { World::Schema *staticGeometrySchema = (World::Schema *)&StaticGeometryNS::schema; }

// 0x80247A04, size 0x5C, line 220
void World::SkinGeometryEntity::Destroy() {
    this->builder.Destroy();
    this->~SkinGeometryEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
