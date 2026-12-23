#ifdef NON_MATCHING
// 0x80238E98, size 0x198, line 21. Compiles, but does not match the original code.
void World::EffectSchema::Fix(World::Asset *a0, long a1, int a2) {
    if (*(unsigned char *)((char *)a0 + 0x18) > 0 && *(unsigned char *)((char *)a0 + 0x18) > 0) {
        if (*(unsigned char *)((char *)a0 + 0x18) >> 3) {
            int v1 = ((unsigned int)((char *)a0 + 0x2b) & 0xfffffff8) + (*(unsigned short *)((char *)a0 + 0x1e) << 5);
            int i;
            for (i = 0; i < *(unsigned char *)((char *)a0 + 0x18) >> 3; i++) {
                *(int *)v1 += a1;
                *(int *)((char *)v1 + 0xc) += a1;
                *(int *)((char *)v1 + 0x18) += a1;
                *(int *)((char *)v1 + 0x24) += a1;
                *(int *)((char *)v1 + 0x30) += a1;
                *(int *)((char *)v1 + 0x3c) += a1;
                *(int *)((char *)v1 + 0x48) += a1;
                *(int *)((char *)v1 + 0x54) += a1;
                v1 += 96;
            }
            if (*(unsigned char *)((char *)a0 + 0x18) & 7) {
                int v2 = v1;
                int i1;
                for (i1 = 0; i1 < (*(unsigned char *)((char *)a0 + 0x18) & 7); i1++) {
                    *(int *)v2 += a1;
                    v2 += 12;
                }
            }
        } else {
            int v3 = ((unsigned int)((char *)a0 + 0x2b) & 0xfffffff8) + (*(unsigned short *)((char *)a0 + 0x1e) << 5);
            int i2;
            for (i2 = 0; i2 < *(unsigned char *)((char *)a0 + 0x18); i2++) {
                *(int *)v3 += a1;
                v3 += 12;
            }
        }
    }
    if (*(unsigned short *)((char *)a0 + 0x1e) > 0 && *(unsigned short *)((char *)a0 + 0x1e) > 0) {
        int v4 = (unsigned int)((char *)a0 + 0x2b) & 0xfffffff8;
        int i3;
        for (i3 = 0; i3 < *(unsigned short *)((char *)a0 + 0x1e); i3++) {
            *(int *)((char *)v4 + 0x10) += a1;
            *(int *)((char *)v4 + 0x14) += a1;
            *(int *)((char *)v4 + 0x18) += a1;
            v4 += 32;
        }
    }
    *(int *)a0 += a1;
    unsigned int v5;
    for (v5 = *(int *)a0; v5 != *(int *)a0 + *(unsigned char *)((char *)a0 + 0x4) * 12; v5 += 12) {
        *(int *)v5 += a1;
    }
    *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x8) = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x8) + a1;
    unsigned int v6;
    for (v6 = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x8) + a1; v6 != *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x8) + a1 + *(unsigned char *)((char *)a0 + 0xc) * 12; v6 += 12) {
        *(int *)v6 += a1;
    }
    *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x10) = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x10) + a1;
    unsigned int v7;
    for (v7 = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x10) + a1; v7 != *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0x10) + a1 + *(unsigned char *)((char *)a0 + 0x14) * 12; v7 += 12) {
        *(int *)v7 += a1;
    }
}
#endif

// 0x80239030, size 0x4C, line 26
World::EntityStub *World::EffectSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)104, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8023907C, size 0x18, line 32
void World::EffectSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80239094, size 0x18, line 37
World::Entity *World::EffectSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::EffectEntity::Create(a0, a1, a2, a3);
}

// 0x802390EC, size 0x1190, line 64
// TODO: World::EffectEntity * World::EffectEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: EffectAsset *asset; int techCount; int lodCount; int featureCount; int passCount; int shaderCount; Graphics::E
//           ffect::Technique *itechs; LOD__v2 *ilods; Feature *ifeatures; Pass__v2 *ipasses; int totalParamCount; int shad
//           erTotalParamCount; int stringBufferSize; int memSize; Memory::StackAllocator allocator; char *str; unsigned ch
//           ar *paramIndices; unsigned short *paramOffsets; LOD *lodIt; Graphics::Effect::ParamFormatTable params[3]; Para
//           mFormat *paramFormats; int i; int paramCount; int j; int shaderIndex; int exposure; int paramIndex; Feature__v
//           2 *feature; Feature *ifeature; LOD *lod; LOD__v2 *ilod; int techIndex; int lodStride; int nameLen

// 0x8023A2B0, size 0x1EC, line 273
// TODO: void World::EffectEntity::Deactivate()

// 0x8023A49C, size 0x50, line 278
void World::EffectEntity::Destroy() {
    this->~EffectEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
