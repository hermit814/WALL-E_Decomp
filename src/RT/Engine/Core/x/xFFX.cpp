#ifdef NON_MATCHING
// 0x8003E3A0, size 0x23C, line 28. Compiles, but does not match the original code.
void xFFXPoolInit(unsigned int a0) {
    psize = a0;
    void *t1 = Memory::AllocGlobalHeap(a0 << 4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)46, false);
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
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
            eMemMgrTag t6 = memWatermark.allocList.memTag;
            void *t7 = Memory::AllocGlobalHeap(16, t5, t6, false);
            if (t7) {
                *(int *)((char *)t7 + 0x4) = 0;
                *(int *)((char *)t7 + 0x8) = 0;
                *(int *)((char *)t7 + 0xc) = -1;
            }
            memWatermark.allocList.blockPool = (Block *)t7;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    int t8 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t1;
    memset(t1, 0, a0 << 4);
    pool = (xFFX *)t1;
    *(int *)((char *)t1 + 0xc) = 0;
    unsigned int i = 1;
    while (i < psize) {
        unsigned int v1 = (i - 1) << 4;
        i++;
        pool[i].next = (xFFX *)((char *)pool + v1);
    }
    alist = &pool[psize - 1];
}
#endif

// 0x8003E5E0, size 0x24, line 42
xFFX *xFFXAlloc() {
    xFFX *t1 = alist;
    if (!t1) {
        return 0;
    } else {
        alist = t1->next;
        return t1;
    }
}

// 0x8003E610, size 0x30, line 114
short xFFXAddEffect(xEnt *ent, xFFX *a1) {
    a1->next = ent->ffx;
    a1->flags |= 1;
    ent->ffx = a1;
    return ent->num_ffx++;
}

// 0x8003E640, size 0x110, line 226
void xFFXApplyOne(xFFX *ffx, xEnt *ent, xScene *sc, float dt) {
    xFFX *t1 = ffx->next;
    if (t1) {
        xFFX *t2 = t1->next;
        if (t2) {
            xFFX *t3 = t2->next;
            if (t3) {
                if (t3->next) {
                    xFFXApplyOne(t3->next, ent, sc, dt);
                }
                if (t3->flags & 1) {
                    t3->doEffect(ent, sc, dt, t3->fdata);
                }
            }
            if (t2->flags & 1) {
                t2->doEffect(ent, sc, dt, t2->fdata);
            }
        }
        if (t1->flags & 1) {
            t1->doEffect(ent, sc, dt, t1->fdata);
        }
    }
    if (ffx->flags & 1) {
        ffx->doEffect(ent, sc, dt, ffx->fdata);
    }
}

// 0x8003E750, size 0x180, line 251
void xFFXShakeUpdateEnt(xEnt *ent, xScene *a1, float a2, void *fdata) {
    xFFXShakeState *t2 = (xFFXShakeState *)fdata;
    float tnext = t2->tmr + a2;
    xVec3 dpos;
    float t1 = (float)exp(t2->alpha * tnext);
    float t5 = xsin(t2->freq * tnext);
    float mag = t5 * t1;
    if (t2->tmr == 0.0f) {
        t2->lval = 0.0f;
    } else if (t2->tmr >= t2->dur) {
        if (t2->lval * mag < 0.0f) {
            xFFX **v1;
            for (v1 = &ent->ffx; *v1; v1 = &(*v1)->next) {
                if (fdata != (*v1)->fdata) {
                    continue;
                }
                xFFX *t3 = (*v1)->next;
                ent->num_ffx--;
                xFFX *t4 = *v1;
                t4->next = alist;
                alist = t4;
                *v1 = t3;
                break;
            }
            t2->next = shake_alist;
            shake_alist = t2;
            return;
        }
    }
    dpos.Scale(t2->disp, mag - t2->lval);
    ((xEntFrame *)ent->frame)->mat.pos += dpos;
    t2->lval = mag;
    t2->tmr = tnext;
}

#ifdef NON_MATCHING
// 0x8003E8D0, size 0x23C, line 294. Compiles, but does not match the original code.
void xFFXShakePoolInit(unsigned int a0) {
    shake_psize = a0;
    void *t1 = Memory::AllocGlobalHeap(a0 * 36, (Memory::GlobalHeapEnum)0, (eMemMgrTag)46, false);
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
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
            eMemMgrTag t6 = memWatermark.allocList.memTag;
            void *t7 = Memory::AllocGlobalHeap(16, t5, t6, false);
            if (t7) {
                *(int *)((char *)t7 + 0x4) = 0;
                *(int *)((char *)t7 + 0x8) = 0;
                *(int *)((char *)t7 + 0xc) = -1;
            }
            memWatermark.allocList.blockPool = (Block *)t7;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    int t8 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t1;
    memset(t1, 0, a0 * 36);
    shake_pool = (xFFXShakeState *)t1;
    *(int *)((char *)t1 + 0x20) = 0;
    unsigned int i = 1;
    while (i < shake_psize) {
        unsigned int v1 = (i - 1) * 36;
        i++;
        shake_pool[i].next = (xFFXShakeState *)((char *)shake_pool + v1);
    }
    shake_alist = &shake_pool[shake_psize - 1];
}
#endif

// 0x8003EB10, size 0x24, line 308
xFFXShakeState *xFFXShakeAlloc() {
    xFFXShakeState *t1 = shake_alist;
    if (!t1) {
        return 0;
    } else {
        shake_alist = t1->next;
        return t1;
    }
}

// 0x8003EB40, size 0x14, line 320
void xFFXShakeFree(xFFXShakeState *a0) {
    a0->next = shake_alist;
    shake_alist = a0;
}

#ifdef NON_MATCHING
// 0x8003EB60, size 0x23C, line 337. Compiles, but does not match the original code.
void xFFXRotMatchPoolInit(unsigned int a0) {
    rot_match_psize = a0;
    void *t1 = Memory::AllocGlobalHeap(a0 * 68, (Memory::GlobalHeapEnum)0, (eMemMgrTag)46, false);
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
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
            eMemMgrTag t6 = memWatermark.allocList.memTag;
            void *t7 = Memory::AllocGlobalHeap(16, t5, t6, false);
            if (t7) {
                *(int *)((char *)t7 + 0x4) = 0;
                *(int *)((char *)t7 + 0x8) = 0;
                *(int *)((char *)t7 + 0xc) = -1;
            }
            memWatermark.allocList.blockPool = (Block *)t7;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    int t8 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t1;
    memset(t1, 0, a0 * 68);
    rot_match_pool = (xFFXRotMatchState *)t1;
    *(int *)((char *)t1 + 0x40) = 0;
    unsigned int i = 1;
    while (i < rot_match_psize) {
        unsigned int v1 = (i - 1) * 68;
        i++;
        rot_match_pool[i].next = (xFFXRotMatchState *)((char *)rot_match_pool + v1);
    }
    rot_match_alist = &rot_match_pool[rot_match_psize - 1];
}
#endif
