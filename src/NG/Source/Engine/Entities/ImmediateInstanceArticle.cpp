#ifdef NON_MATCHING
// 0x8023D6B0, size 0x12C, line 21. Compiles, but does not match the original code.
void World::ImmediateInstanceArticleSchema::Fix(World::Asset *a0, long a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x8);
    int t2 = *(int *)((char *)a0 + 0xc) + a1;
    *(int *)((char *)a0 + 0xc) = t2;
    int t3 = t2 + (t1 << 3);
    unsigned int v1 = t2;
    while (v1 != t3) {
        int t4 = *(int *)((char *)v1 + 0x4) + a1;
        *(int *)((char *)v1 + 0x4) = t4;
        int t5 = t4 + (*(unsigned char *)v1 << 3);
        unsigned int v2 = t4;
        while (v2 != t5) {
            *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x4) + a1;
            if (*(unsigned char *)v2) {
                if ((int)*(unsigned char *)v2 != 1) {
                    if ((int)*(unsigned char *)v2 != 2) {
                        if ((int)*(unsigned char *)v2 != 3) {
                            if ((int)*(unsigned char *)v2 == 4) {
                            }
                        } else {
                            int t6 = *(int *)((char *)v2 + 0x4) + a1;
                            int t7 = t6 + (*(unsigned short *)((char *)v2 + 0x2) << 4);
                            unsigned int v3 = t6;
                            while (v3 != t7) {
                                v3 += 16;
                            }
                        }
                    } else {
                        int t8 = *(int *)((char *)v2 + 0x4) + a1;
                        int t9 = t8 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                        unsigned int v4 = t8;
                        while (v4 != t9) {
                            v4 += 4;
                        }
                    }
                } else {
                    int t10 = *(int *)((char *)v2 + 0x4) + a1;
                    int t11 = t10 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                    unsigned int v5 = t10;
                    while (v5 != t11) {
                        v5 += 4;
                    }
                }
            } else {
                int t12 = *(int *)((char *)v2 + 0x4) + a1;
                int t13 = t12 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                unsigned int v6 = t12;
                while (v6 != t13) {
                    v6 += 4;
                }
            }
            v2 += 8;
        }
        v1 += 8;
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

// 0x8023E110, size 0x1DC, line 196
// TODO: void World::ImmediateInstanceArticle::BufferDestroy(World::ImmediateInstanceArticle *)

// 0x8023E2EC, size 0x1C, line 203
void World::ImmediateInstanceArticle::ApplyToRenderable(Graphics::Renderable *a0, int a1) {
    memcpy(a0->paramData, this->paramDatas[a1], this->paramSizes[a1]);
}
