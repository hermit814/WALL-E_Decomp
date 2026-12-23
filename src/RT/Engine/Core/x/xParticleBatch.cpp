// 0x80054120, size 0x130, line 282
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
    int t3;
    block_info *b;
    block_info *const t4 = system.block_list;
    t1 = t4->next;
    if (system.block_list->used < t1->used) {
        s0 = system.block_list;
        s1 = t1;
        ps0 = &system.block_list;
    } else {
        s1 = system.block_list;
        s0 = t1;
        ps0 = &system.block_list->next;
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
            v7 = b;
            v6 = second;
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
        unsigned char *t5 = v2->mem;
        memcpy(&t5[v2->used * system.stride], v3->mem, v3->used * system.stride);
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
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t5 = memWatermark.allocList.blockSize << 2;
            Memory::GlobalHeapEnum t6 = memWatermark.allocList.heap;
            eMemMgrTag t7 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t5, t6, t7, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t8 = memWatermark.allocList.heap;
            eMemMgrTag t9 = memWatermark.allocList.memTag;
            void *t10 = Memory::AllocGlobalHeap(16, t8, t9, false);
            if (t10) {
                *(int *)((char *)t10 + 0x4) = 0;
                *(int *)((char *)t10 + 0x8) = 0;
                *(int *)((char *)t10 + 0xc) = -1;
            }
            memWatermark.allocList.blockPool = (Block *)t10;
            Memory::GlobalHeapEnum t11 = memWatermark.allocList.heap;
            int t12 = memWatermark.allocList.blockSize << 2;
            eMemMgrTag t13 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t12, t11, t13, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t1;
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

#ifdef NON_MATCHING
// 0x80055460, size 0x8C, line 530. Compiles, but does not match the original code.
void xParticleBatchReset() {
    internal_system *sys = (internal_system *)&systems;
    internal_system *end_sys = &sys[systems_size];
    for (; sys != end_sys; sys = (internal_system *)((char *)sys + 0x34)) {
        sys->block_list = 0;
        sys->blocks_used = 0;
        sys->units_used = 0;
        sys->best_block = 0;
    }
    block_info *b;
    b = (block_info *)&block_info_buffer;
    head_free_block = b;
    free_block_count = 32;
    block_info *endb = (block_info *)((char *)b + 0x174);
    unsigned char *mem = block_buffer;
    for (; b != endb; mem += 2052, b = (block_info *)((char *)b + 0xc)) {
        b->mem = mem;
        b->next = (block_info *)((char *)b + 0xc);
    }
    endb->mem = mem;
    endb->next = 0;
}
#endif

// 0x800554F0, size 0x28, line 556
void xParticleBatchPreRender() {
    float dt = xglobals->update_dt;
    pre_render_buckets((system_bucket *)buckets, (system_bucket *)((char *)buckets + buckets_size[0] * 16), dt);
}

// 0x80055520, size 0x244, line 574
// TODO: int xParticleBatchAddSystem(const xParticleBatchSystem &)
//   locals: int system_id; internal_system *isys

#ifdef NON_MATCHING
// 0x80055770, size 0x148, line 631. Compiles, but does not match the original code.
float xParticleBatchRequest(int a0, float a1, int a2) {
    internal_system *s = &systems[a0];
    float newBlockUsage = ((float)s->units_used + a1) / (float)s->units_per_block;
    if (a2) {
        float systemFreePercent = 1.0f - newBlockUsage / (float)a2;
        if (systemFreePercent < 0.75f) {
            if (systemFreePercent < 0.0f) {
                return (float)(s->units_per_block * a2) - (float)s->units_used;
            }
            return a1 * systemFreePercent / 0.75f;
        }
    }
    float free_percent;
    if (a1 < 1.0f || newBlockUsage <= 0.75f) {
        ;
    } else {
        free_percent = (float)free_block_count * 0.03125f;
        if (!free_block_count || free_percent >= 0.2f) {
            ;
        } else {
            float newAmount = a1 * free_percent / 0.2f;
            if (!(newAmount < a1)) {
                return a1;
            }
            return newAmount;
        }
    }
    return a1;
}
#endif

#ifdef NON_MATCHING
// 0x800558C0, size 0x140, line 677. Compiles, but does not match the original code.
int xParticleBatchEmit(int a0, int a1, unsigned char **a2) {
    internal_system *isys;
    int remain;
    if (!a1) {
        return 0;
    }
    isys = &systems[a0];
    block_info *v1 = isys->best_block;
    if (!v1) {
        int v2 = -1;
        block_info *v3;
        for (v3 = isys->block_list; v3; v3 = v3->next) {
            if (v3->used < isys->units_per_block && v2 < v3->used) {
                isys->best_block = v3;
                v2 = v3->used;
            }
        }
        v1 = isys->best_block;
        if (!v1) {
            block_info *t1 = head_free_block;
            if (!t1) {
                v1 = 0;
            } else {
                head_free_block = t1->next;
                free_block_count--;
                isys->best_block = t1;
                t1->used = 0;
                isys->best_block->next = isys->block_list;
                isys->block_list = isys->best_block;
                isys->blocks_used++;
                v1 = isys->best_block;
            }
        }
    }
    if (!v1) {
        return 0;
    }
    remain = isys->units_per_block - v1->used;
    *a2 = &v1->mem[v1->used * isys->stride];
    if (a1 >= remain) {
        a1 = remain;
        isys->best_block = 0;
    }
    v1->used += a1;
    isys->units_used += a1;
    return a1;
}
#endif
