#ifdef NON_MATCHING
// 0x8023D6B0, size 0x12C, line 21. Compiles, but does not match the original code.
void World::ImmediateInstanceArticleSchema::Fix(World::Asset *a0, long a1, int a2) {
    *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0xc) = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0xc) + a1;
    unsigned int v1;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    for (v1 = *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0xc) + a1; v1 != *(int *)((char *)(CollisionMeshBlobAsset *)a0 + 0xc) + a1 + (*(unsigned short *)((char *)a0 + 0x8) << 3); v1 += 8) {
        int t1 = *(int *)((char *)v1 + 0x4);
        *(int *)((char *)v1 + 0x4) += a1;
        for (v2 = *(int *)((char *)v1 + 0x4); v2 != *(int *)((char *)v1 + 0x4) + (*(unsigned char *)v1 << 3); v2 += 8) {
            *(int *)((char *)v2 + 0x4) += a1;
            switch (*(unsigned char *)v2) {
            case 0:
                for (v3 = *(int *)((char *)v2 + 0x4) + a1; v3 != *(int *)((char *)v2 + 0x4) + a1 + (*(unsigned short *)((char *)v2 + 0x2) << 2); v3 += 4) {
                }
                break;
            case 1:
                for (v4 = *(int *)((char *)v2 + 0x4) + a1; v4 != *(int *)((char *)v2 + 0x4) + a1 + (*(unsigned short *)((char *)v2 + 0x2) << 2); v4 += 4) {
                }
                break;
            case 2:
                for (v5 = *(int *)((char *)v2 + 0x4) + a1; v5 != *(int *)((char *)v2 + 0x4) + a1 + (*(unsigned short *)((char *)v2 + 0x2) << 2); v5 += 4) {
                }
                break;
            case 3:
                for (v6 = *(int *)((char *)v2 + 0x4) + a1; v6 != *(int *)((char *)v2 + 0x4) + a1 + (*(unsigned short *)((char *)v2 + 0x2) << 4); v6 += 16) {
                }
                break;
            }
        }
    }
}
#endif

// 0x8023D7DC, size 0x8, line 26
int World::ImmediateInstanceArticleSchema::GetArticleSize(int &a0, const World::Asset *a1) {
    return 0;
}

// 0x8023D7E4, size 0x4, line 31
void World::ImmediateInstanceArticleSchema::CreateArticle(Overseer::Goodie *a0, const World::Asset *a1, void *a2, int a3) {
}

// 0x8023D7E8, size 0x440, line 37
// TODO: void World::ImmediateInstanceArticle::GetCreateInfo(World::ImmediateInstanceArticle::CreateInfo &, World::ShaderEntity::ParamCargo::CreateInfo *, Overseer::Goodie *, const World::ImmediateInstanceAsset &)
//   locals: int rendCount; int i

// 0x8023DC28, size 0x3B8, line 88
// TODO: void World::ImmediateInstanceArticle::Create(void *, const World::ImmediateInstanceArticle::CreateInfo &, const World::ShaderEntity::ParamCargo::CreateInfo *, Overseer::Goodie *, const World::ImmediateInstanceAsset &)
//   locals: Memory::StackAllocator allocator; Memory::StackAllocator paramCargoAllocator; Memory::StackAllocator paramData
//           Allocator; RenderableSettings *rendSettings; int endi; int i; World::ShaderEntity::ParamCargo *paramCargo

// 0x8023DFE0, size 0x4, line 148
void World::ImmediateInstanceArticle::Destroy() {
}

// 0x8023DFE4, size 0x12C, line 170
// TODO: World::ImmediateInstanceArticle * World::ImmediateInstanceArticle::BufferCreate(Overseer::Goodie *, const World::ImmediateInstanceAsset &)
//   locals: unk::CreateInfo createInfo; int memSize; Memory::StackAllocator allocator

#ifdef NON_MATCHING
// 0x8023E110, size 0x1DC, line 196. Compiles, but does not match the original code.
static inline void BufferDestroy_l1(World::ImmediateInstanceArticle *article) {
    if (article->protoEnt) {
        int v1;
        int v2;
        World::EntityStub *v4;
        int v3;
        for (v1 = 0; v1 < article->rendCount; v1++) {
            World::ShaderEntity::ParamCargo *t1 = article->paramCargos;
            for (v2 = 0; v2 < t1[v1].textureCount; v2++) {
                World::EntityHandleBase *t2 = t1[v1].textureEnts[v2]->handle;
                int t3 = t2->rc.count;
                t2->rc.count--;
                if (!t2->rc.count) {
                    Overseer::Goodie *t4 = t2->goodie;
                    World::Entity *t5 = t2->entity;
                    if (!t4->schema) {
                        v4 = 0;
                    } else {
                        if (t4->blobloid.blobFlags & 2) {
                            v3 = ((VObj_0_2_005A *)t4->blobloid.memHandle)->f2();
                        } else {
                            v3 = (int)t4->blobloid.memHandle->entry->baseAddr;
                        }
                        World::Schema *t6 = t4->schema;
                        unsigned long long t7 = t4->blobloid.blobUID;
                        int t8 = t4->blobloid.blobSize;
                        World::EntityStub *t9 = t6->CreateStub(t2, (const World::Asset *)v3, t7, t8);
                        v4 = t9;
                    }
                    t2->entity = (World::Entity *)v4;
                    t5->Deactivate();
                }
            }
        }
        World::EntityHandleBase *t10 = article->protoEnt->handle;
        int t11 = t10->rc.count;
        t10->rc.count--;
        if (!t10->rc.count) {
            Overseer::Goodie *t12 = t10->goodie;
            World::Entity *t13 = t10->entity;
            World::EntityStub *v6;
            if (!t12->schema) {
                v6 = 0;
            } else {
                int v5;
                if (t12->blobloid.blobFlags & 2) {
                    v5 = ((VObj_0_2_005A *)t12->blobloid.memHandle)->f2();
                } else {
                    v5 = (int)t12->blobloid.memHandle->entry->baseAddr;
                }
                World::Schema *t14 = t12->schema;
                unsigned long long t15 = t12->blobloid.blobUID;
                int t16 = t12->blobloid.blobSize;
                World::EntityStub *t17 = t14->CreateStub(t10, (const World::Asset *)v5, t15, t16);
                v6 = t17;
            }
            t10->entity = (World::Entity *)v6;
            t13->Deactivate();
        }
    }
}
void World::ImmediateInstanceArticle::BufferDestroy(World::ImmediateInstanceArticle *article) {
    BufferDestroy_l1(article);
    if (article) {
        Memory::FreeGlobalHeap(article, (Memory::GlobalHeapEnum)0);
    }
}
#endif

// 0x8023E2EC, size 0x1C, line 203
void World::ImmediateInstanceArticle::ApplyToRenderable(Graphics::Renderable *a0, int a1) {
    memcpy(a0->paramData, this->paramDatas[a1], this->paramSizes[a1]);
}
