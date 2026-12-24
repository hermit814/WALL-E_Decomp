#ifdef NON_MATCHING
// 0x80247AF8, size 0x2C0, line 21. Compiles, but does not match the original code.
void World::StaticGeometrySchema::Fix(World::Asset *a0, long a1, int a2) {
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
    if (!*(int *)((char *)a0 + 0x50)) {
        return;
    }
    ((Math::CollKDTree *)*(int *)((char *)a0 + 0x50))->FixHeader();
}
#endif

// 0x80247DB8, size 0x4C, line 30
World::EntityStub *World::StaticGeometrySchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)97, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80247E04, size 0x18, line 36
void World::StaticGeometrySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80247E1C, size 0x18, line 41
World::Entity *World::StaticGeometrySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::StaticGeometryEntity::Create(a0, a1, a2, a3);
}

// 0x80247EB4, size 0x8C0, line 55
// TODO: World::StaticGeometryEntity * World::StaticGeometryEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: StaticGeometryAsset *asset; World::GeometryEntity::BuilderInfo info; int shaderContextListBufferAlign; int sha
//           derContextListBufferSize; int memSize; Memory::StackAllocator allocator; int end; int i; Math::CollKDTree *kdt
//           ree

char zz_data_f94[28] = { 1 };

// 0x80248774, size 0x7C, line 172
void World::StaticGeometryEntity::Deactivate() {
    this->builder.attached = false;
    this->builder.detachPending = false;
    ((VObj_0_2_663C *)&this->builder)->f2();
    World::GeometryEntity::DeactivateBuilderData(this->builderData, this->handle);
    void (World::StaticGeometryEntity::*fn1)() = &World::StaticGeometryEntity::Destroy;
    (this->*fn1)();
}

char zz_data_fbc[4] = { 1 };
char zz_data_fc0[12] = { 1 };
namespace World { World::Schema *textureResourceSchema = (World::Schema *)&TextureResourceNS::schema; }

// 0x802487F0, size 0x6C, line 182
void World::StaticGeometryEntity::Destroy() {
    this->builder.colltree.UnfixVerts((const Math::Vector3 *)this->builder.fixedVertexBuffers->buffer);
    this->builder.Destroy();
    this->~StaticGeometryEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
