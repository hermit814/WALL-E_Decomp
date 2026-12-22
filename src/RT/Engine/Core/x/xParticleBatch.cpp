#ifdef NON_MATCHING
// 0x80054120, size 0x130, line 282. Compiles, but does not match the original code.
namespace {
void merge_blocks(internal_system &system) {
    block_info *t1;
    block_info *s0;
    block_info *v3;
    block_info *v7;
    block_info *s1;
    block_info *v2;
    block_info *v5;
    block_info *v4;
    block_info **ps0;
    block_info **v1;
    block_info *v6;
    block_info *t2;
    block_info *second;
    block_info *b;
    int t3;
    t1 = system.block_list->next;
    if (system.block_list->used < t1->used) {
        s1 = t1;
        ps0 = &system.block_list;
        s0 = system.block_list;
    } else {
        s1 = system.block_list;
        ps0 = &system.block_list->next;
        s0 = t1;
    }
    t2 = t1->next;
    v1 = ps0;
    v2 = s1;
    v3 = s0;
    second = (block_info *)&t1->next;
    b = t2;
    while (b) {
        if (b->used < v3->used) {
            v5 = v3;
            v6 = second;
            v7 = b;
        } else {
            if (b->used < v2->used) {
                v4 = b;
            } else {
                v4 = v2;
            }
            v5 = v4;
            v6 = (block_info *)v1;
            v7 = v3;
        }
        v1 = (block_info **)v6;
        v2 = v5;
        v3 = v7;
        second = (block_info *)&b->next;
        b = b->next;
    }
    if (v3->used + v2->used <= system.units_per_block) {
        memcpy(&v2->mem[v2->used * system.stride], v3->mem, v3->used * system.stride);
        v2->used = v2->used + v3->used;
        *v1 = v3->next;
        v3->next = head_free_block;
        t3 = free_block_count;
        head_free_block = v3;
        free_block_count = t3 + 1;
        system.blocks_used = system.blocks_used - 1;
    }
}
}
#endif

// 0x80054250, size 0xB18, line 347
// TODO: void @unnamed@WAD00_cpp@::pre_render_buckets(@unnamed@WAD00_cpp@::system_bucket *, @unnamed@WAD00_cpp@::system_bucket *, float)
//   locals: Math::Matrix43 *viewpMat[4]; unsigned short viewpMask[4]; int numViewp; int parTotal; int i; system_bucket *bu
//           cket; internal_system *system; int numPar; block_info *endBlock; block_info *block; bool lost_any; int curView
//           p; ParticleSorter sorter; ParticleGeometry geom; int newused

#ifdef NON_MATCHING
// 0x80055260, size 0x1EC, line 515. Compiles, but does not match the original code.
void xParticleBatchSceneEnter() {
    void *t1 = Memory::AllocGlobalHeap(0x10080, (Memory::GlobalHeapEnum)0, (eMemMgrTag)45, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t2 = memWatermark.allocList.heap;
            eMemMgrTag t3 = memWatermark.allocList.memTag;
            void *t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
            if (t4) {
                *(int *)((char *)t4 + 0x4) = 0;
                *(int *)((char *)t4 + 0x8) = 0;
                *(int *)((char *)t4 + 0xc) = -1;
            }
            memWatermark.allocList.backBlock->next = (Block *)t4;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            int t5 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t6 = t5 << 2;
            Memory::GlobalHeapEnum t7 = memWatermark.allocList.heap;
            eMemMgrTag t8 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t6, t7, t8, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t9 = memWatermark.allocList.heap;
            eMemMgrTag t10 = memWatermark.allocList.memTag;
            void *t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
            if (t11) {
                *(int *)((char *)t11 + 0x4) = 0;
                *(int *)((char *)t11 + 0x8) = 0;
                *(int *)((char *)t11 + 0xc) = -1;
            }
            int t12 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t11;
            Memory::GlobalHeapEnum t13 = memWatermark.allocList.heap;
            int t14 = t12 << 2;
            eMemMgrTag t15 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t14, t13, t15, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t16 = memWatermark.allocList.blockSize;
    int t17 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t17;
    int t18 = t17 - 1;
    memWatermark.allocList.backBlock->pool[t18 - t18 / t16 * t16] = t1;
    memset(t1, 0, 0x10080);
    block_buffer = (unsigned char *)t1;
    systems_size = 0;
    memset(&buckets_size, 0, 4);
    xParticleBatchReset();
}
#endif

// 0x80055450, size 0x4, line 525
void xParticleBatchSceneExit() {
}

// 0x80055460, size 0x8C, line 530
// TODO: void xParticleBatchReset()
//   locals: internal_system *sys; internal_system *end_sys; block_info *b; block_info *endb; unsigned char *mem

// 0x800554F0, size 0x28, line 556
// TODO: void xParticleBatchPreRender()
//   locals: float dt

// 0x80055520, size 0x244, line 574
// TODO: int xParticleBatchAddSystem(const xParticleBatchSystem &)
//   locals: int system_id; internal_system *isys

#ifdef NON_MATCHING
// 0x80055770, size 0x148, line 631. Compiles, but does not match the original code.
float xParticleBatchRequest(int a0, float a1, int a2) {
    float t2 = ((float)systems[a0].units_used + a1) / (float)systems[a0].units_per_block;
    float v6;
    if (a2 && 1.0f - t2 / (float)a2 < 0.75f) {
        float throttledAmount;
        if (1.0f - t2 / (float)a2 < 0.0f) {
            throttledAmount = (float)(systems[a0].units_per_block * a2) - (float)systems[a0].units_used;
        } else {
            throttledAmount = a1 * (1.0f - t2 / (float)a2) / 0.75f;
        }
        v6 = throttledAmount;
    } else {
        float v5;
        if (a1 >= 1.0f) {
            float v4;
            if (t2 <= 0.75f) {
                v4 = a1;
            } else {
                float t5 = (float)free_block_count * 0.03125f;
                float v3;
                if (free_block_count) {
                    float v2;
                    if (t5 >= 0.2f) {
                        v2 = a1;
                    } else {
                        float t6 = a1 * t5 / 0.2f;
                        float v1;
                        if (t6 < a1) {
                            v1 = t6;
                        } else {
                            v1 = a1;
                        }
                        v2 = v1;
                    }
                    v3 = v2;
                } else {
                    v3 = a1;
                }
                v4 = v3;
            }
            v5 = v4;
        } else {
            v5 = a1;
        }
        v6 = v5;
    }
    return v6;
}
#endif

#ifdef NON_MATCHING
// 0x800558C0, size 0x140, line 677. Compiles, but does not match the original code.
int xParticleBatchEmit(int a0, int a1, unsigned char **a2) {
    if (!a1) {
        return 0;
    } else {
        int t1 = *(int *)((char *)&systems[a0] + 0x2c);
        int v5;
        if (t1) {
            v5 = t1;
        } else {
            int t2 = *(int *)((char *)&systems[a0] + 0x1c);
            int v1 = t2;
            int remain = -1;
            while (v1) {
                int v2;
                if (*(int *)((char *)v1 + 0x4) < *(int *)((char *)&systems[a0] + 0x28) && remain < *(int *)((char *)v1 + 0x4)) {
                    *(int *)((char *)&systems[a0] + 0x2c) = v1;
                    int t3 = *(int *)((char *)v1 + 0x4);
                    v2 = t3;
                } else {
                    v2 = remain;
                }
                v1 = *(int *)((char *)v1 + 0x8);
                remain = v2;
            }
            int t4 = *(int *)((char *)&systems[a0] + 0x2c);
            if (t4) {
                v5 = t4;
            } else {
                block_info *t5 = head_free_block;
                if (!t5) {
                    v5 = 0;
                } else {
                    int t6 = free_block_count;
                    head_free_block = (block_info *)*(int *)((char *)t5 + 0x8);
                    free_block_count = t6 - 1;
                    *(block_info **)((char *)&systems[a0] + 0x2c) = t5;
                    *(int *)((char *)t5 + 0x4) = 0;
                    *(int *)((char *)*(int *)((char *)&systems[a0] + 0x2c) + 0x8) = *(int *)((char *)&systems[a0] + 0x1c);
                    *(int *)((char *)&systems[a0] + 0x1c) = *(int *)((char *)&systems[a0] + 0x2c);
                    *(int *)((char *)&systems[a0] + 0x20) = *(int *)((char *)&systems[a0] + 0x20) + 1;
                    int t7 = *(int *)((char *)&systems[a0] + 0x2c);
                    v5 = t7;
                }
            }
        }
        if (!v5) {
            return 0;
        } else {
            int t8 = *(int *)((char *)&systems[a0] + 0x28) - *(int *)((char *)v5 + 0x4);
            *(int *)a2 = *(int *)v5 + *(int *)((char *)v5 + 0x4) * *(int *)((char *)&systems[a0] + 0xc);
            int v6;
            if (a1 >= t8) {
                *(int *)((char *)&systems[a0] + 0x2c) = 0;
                v6 = t8;
            } else {
                v6 = a1;
            }
            *(int *)((char *)v5 + 0x4) = *(int *)((char *)v5 + 0x4) + v6;
            *(int *)((char *)&systems[a0] + 0x24) = *(int *)((char *)&systems[a0] + 0x24) + v6;
            return v6;
        }
    }
}
#endif
