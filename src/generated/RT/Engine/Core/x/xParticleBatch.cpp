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

// 0x80055260, size 0x1EC, line 515
// TODO: void xParticleBatchSceneEnter()

// 0x80055450, size 0x4, line 525
void xParticleBatchSceneExit() {
}

// 0x80055460, size 0x8C, line 530
void xParticleBatchReset() {
    internal_system *sys = (internal_system *)&systems;
    internal_system *end_sys = sys + systems_size;
    for (; sys != end_sys; sys = (internal_system *)((char *)sys + 0x34)) {
        sys->block_list = 0;
        sys->units_used = sys->blocks_used = 0;
        sys->best_block = 0;
    }
    block_info *b = (block_info *)&block_info_buffer;
    head_free_block = b;
    free_block_count = 32;
    block_info *endb = (block_info *)((char *)b + 0x174);
    unsigned char *mem = block_buffer;
    for (; b != endb; mem += 2052, b = (block_info *)((char *)b + 0xc)) {
        char *t1 = (char *)b;
        b->mem = mem;
        b->next = (block_info *)(t1 + 0xc);
    }
    endb->mem = mem;
    endb->next = 0;
}

// 0x800554F0, size 0x28, line 556
void xParticleBatchPreRender() {
    float dt = xglobals->update_dt;
    pre_render_buckets((system_bucket *)buckets, (system_bucket *)((char *)buckets + buckets_size[0] * 16), dt);
}

// 0x80055520, size 0x244, line 574
// TODO: int xParticleBatchAddSystem(const xParticleBatchSystem &)
//   locals: int system_id; internal_system *isys

// 0x80055770, size 0x148, line 631
static inline float xParticleBatchRequest_inl1(const int &p1027, float p1028, int p1029, internal_system *p1030) {
    p1030 = &systems[p1027];
    internal_system *s;
    float newBlockUsage = ((float)p1030->units_used + p1028) / (float)p1030->units_per_block;
    float free_percent;
    if (p1029 != 0) {
        float systemFreePercent = 1.0f - newBlockUsage / (float)p1029;
        if (systemFreePercent < 0.75f) {
            if (systemFreePercent < 0.0f) {
                systemFreePercent = (float)(p1030->units_per_block * p1029) - (float)p1030->units_used;
            } else {
                systemFreePercent = p1028 * systemFreePercent;
                systemFreePercent = systemFreePercent / 0.75f;
            }
            return systemFreePercent;
        }
    }
    if (p1028 < 1.0f || newBlockUsage <= 0.75f) {
        ;
        return p1028;
    } else {
        free_percent = (float)free_block_count / 32.0f;
        if (!(bool)free_block_count || free_percent >= 0.2f) {
            ;
            return p1028;
        }
        if (!(p1028 * free_percent / 0.2f < p1028)) {
            return p1028;
        }
        return p1028 * free_percent / 0.2f;
        return p1028;
    }
}
static inline float xParticleBatchRequest_inl2(int p1117, float p1118, int p1119, internal_system *p1120) {
    float p1116 = xParticleBatchRequest_inl1(p1117, p1118, p1119, p1120);
    return p1116;
}
static inline float xParticleBatchRequest_inl3(int p1841, float p1842, int p1843, internal_system *p1844) {
    const float p1116 = xParticleBatchRequest_inl2(p1841, p1842, p1843, p1844);
    return p1116;
}
static inline float xParticleBatchRequest_inl4(int p2052, float p2053, int p2054) {
    internal_system *p387;
    return xParticleBatchRequest_inl3(p2052, p2053, p2054, p387);
}
float xParticleBatchRequest(int a0, float a1, int a2) {
    return xParticleBatchRequest_inl4(a0, a1, a2);
}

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
