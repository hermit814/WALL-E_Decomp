// 0x80054120, size 0x130, line 282
// TODO: void @unnamed@WAD00_cpp@::merge_blocks(@unnamed@WAD00_cpp@::internal_system &)
//   locals: block_info *first; block_info *second; block_info *s0; block_info *s1; block_info **ps0; block_info *b; block_
//           info **pb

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
// TODO: void xParticleBatchReset()
//   locals: internal_system *sys; internal_system *end_sys; block_info *b; block_info *endb; unsigned char *mem

// 0x800554F0, size 0x28, line 556
// TODO: void xParticleBatchPreRender()
//   locals: float dt

// 0x80055520, size 0x244, line 574
// TODO: int xParticleBatchAddSystem(const xParticleBatchSystem &)
//   locals: int system_id; internal_system *isys

// 0x80055770, size 0x148, line 631
// TODO: float xParticleBatchRequest(int, float, int)
//   locals: float throttledAmount; internal_system *s; float newBlockUsage; float free_percent; float systemFreePercent; f
//           loat newAmount

#ifdef NON_MATCHING
// 0x800558C0, size 0x140, line 677. Compiles, but does not match the original code.
int xParticleBatchEmit(int a0, int a1, unsigned char **a2) {
    if (!a1) {
        return 0;
    } else {
        block_info *t1 = systems[a0].best_block;
        block_info *v5;
        if (t1) {
            v5 = t1;
        } else {
            block_info *t2 = systems[a0].block_list;
            block_info *v1 = t2;
            int remain = -1;
            while (v1) {
                int v2;
                if (v1->used < systems[a0].units_per_block && remain < v1->used) {
                    systems[a0].best_block = v1;
                    int t3 = v1->used;
                    v2 = t3;
                } else {
                    v2 = remain;
                }
                v1 = v1->next;
                remain = v2;
            }
            block_info *t4 = systems[a0].best_block;
            block_info *v4;
            if (t4) {
                v4 = t4;
            } else {
                block_info *t5 = head_free_block;
                block_info *v3;
                if (!t5) {
                    v3 = 0;
                } else {
                    int t6 = free_block_count;
                    head_free_block = t5->next;
                    free_block_count = t6 - 1;
                    systems[a0].best_block = t5;
                    t5->used = 0;
                    systems[a0].best_block->next = systems[a0].block_list;
                    systems[a0].block_list = systems[a0].best_block;
                    systems[a0].blocks_used = systems[a0].blocks_used + 1;
                    block_info *t7 = systems[a0].best_block;
                    v3 = t7;
                }
                v4 = v3;
            }
            v5 = v4;
        }
        if (!v5) {
            return 0;
        } else {
            int t8 = v5->used;
            int t9 = systems[a0].units_per_block;
            int t10 = t9 - t8;
            *a2 = &v5->mem[t8 * systems[a0].stride];
            int v6;
            if (a1 >= t10) {
                systems[a0].best_block = 0;
                v6 = t10;
            } else {
                v6 = a1;
            }
            v5->used = v5->used + v6;
            systems[a0].units_used = systems[a0].units_used + v6;
            return v6;
        }
    }
}
#endif
