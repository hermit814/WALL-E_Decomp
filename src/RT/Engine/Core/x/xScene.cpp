#ifdef NON_MATCHING
// 0x80058ED0, size 0x690, line 40. Compiles, but does not match the original code.
void xSceneInit(xScene *sc, unsigned short numTrigs, unsigned short numSpecialTrigs, unsigned short numStats, unsigned short numDyns, unsigned short numNpcs) {
    sc->flags = 0;
    sc->numTrigsAllocd = numTrigs;
    sc->trigs = (xEnt **)xMemAlloc((Memory::GlobalHeapEnum)0, (numTrigs & 65535) << 2, 0, (eMemMgrTag)66);
    int v1;
    sc->numEntsAllocd = numNpcs + v1 + (numStats + numTrigs);
    v1 = numDyns + numSpecialTrigs;
    numSpecialTrigs = 0;
    sc->numActEnts = numSpecialTrigs;
    void *t1 = Memory::AllocGlobalHeap(((numNpcs + v1 + (numStats + numTrigs)) & 65535) << 2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)53, false);
    int v8;
    void *v9;
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        int v6;
        void *v7;
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t2 = memWatermark.allocList.heap;
            eMemMgrTag t3 = memWatermark.allocList.memTag;
            void *t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
            if (t4) {
                *(int *)((char *)t4 + 0x4) = numSpecialTrigs;
                *(int *)((char *)t4 + 0x8) = numSpecialTrigs;
                *(int *)((char *)t4 + 0xc) = -1;
            }
            int v2 = ((numNpcs + v1 + (numStats + numTrigs)) & 65535) << 2;
            void *v3 = t1;
            numTrigs = (unsigned short)&memWatermark;
            *(void **)((char *)*(int *)((char *)numTrigs + 0x10) + 0x4) = t4;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)numTrigs + 0x10) + 0x4) + 0x8) = *(int *)((char *)numTrigs + 0x10);
            *(int *)((char *)numTrigs + 0x10) = *(int *)((char *)*(int *)((char *)numTrigs + 0x10) + 0x4);
            int t5 = *(int *)((char *)numTrigs + 0x4) << 2;
            int t6 = *(int *)((char *)numTrigs + 0x18);
            int t7 = *(int *)((char *)numTrigs + 0x1c);
            *(void **)*(int *)((char *)numTrigs + 0x10) = Memory::AllocGlobalHeap(t5, (Memory::GlobalHeapEnum)t6, (eMemMgrTag)t7, false);
            *(int *)((char *)*(int *)((char *)numTrigs + 0x10) + 0xc) = 1;
            v6 = v2;
            v7 = v3;
        } else {
            Memory::GlobalHeapEnum t8 = memWatermark.allocList.heap;
            eMemMgrTag t9 = memWatermark.allocList.memTag;
            void *t10 = Memory::AllocGlobalHeap(16, t8, t9, false);
            if (t10) {
                *(int *)((char *)t10 + 0x4) = numSpecialTrigs;
                *(int *)((char *)t10 + 0x8) = numSpecialTrigs;
                *(int *)((char *)t10 + 0xc) = -1;
            }
            int v4 = ((numNpcs + v1 + (numStats + numTrigs)) & 65535) << 2;
            void *v5 = t1;
            numTrigs = (unsigned short)&memWatermark;
            *(void **)((char *)numTrigs + 0xc) = t10;
            int t11 = *(int *)((char *)numTrigs + 0x18);
            int t12 = *(int *)((char *)numTrigs + 0x4) << 2;
            int t13 = *(int *)((char *)numTrigs + 0x1c);
            *(void **)*(int *)((char *)numTrigs + 0xc) = Memory::AllocGlobalHeap(t12, (Memory::GlobalHeapEnum)t11, (eMemMgrTag)t13, false);
            *(int *)((char *)*(int *)((char *)numTrigs + 0xc) + 0xc) = 0;
            *(int *)((char *)numTrigs + 0x10) = *(int *)((char *)numTrigs + 0xc);
            v6 = v4;
            v7 = v5;
        }
        memWatermark.allocList.blockCount++;
        v8 = v6;
        v9 = v7;
    } else {
        v8 = ((numNpcs + v1 + (numStats + numTrigs)) & 65535) << 2;
        v9 = t1;
    }
    int t14 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = v9;
    memset(v9, 0, v8);
    sc->actEnts = (xEnt **)v9;
    numTrigs = 0;
    sc->numTrigs = numTrigs;
    sc->resolvID = (xBase *(*)(unsigned long long))numTrigs;
    memset(&sxAnimTempTranPool, 0, 28);
    memset(&sxAnimTempStatePool, 0, 28);
    sxModelPoolList = (xModelPool *)numTrigs;
    xAnimPoolInit(&sc->mempool, 50, 1, 1, 4);
    void *t15 = Memory::AllocGlobalHeap(0x2eeb0, (Memory::GlobalHeapEnum)0, (eMemMgrTag)35, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t16 = memWatermark.allocList.heap;
            eMemMgrTag t17 = memWatermark.allocList.memTag;
            void *t18 = Memory::AllocGlobalHeap(16, t16, t17, false);
            if (t18) {
                *(int *)((char *)t18 + 0x4) = numTrigs;
                *(int *)((char *)t18 + 0x8) = numTrigs;
                *(int *)((char *)t18 + 0xc) = -1;
            }
            sc = (xScene *)&memWatermark;
            *(void **)((char *)*(int *)((char *)sc + 0x10) + 0x4) = t18;
            *(int *)((char *)*(int *)((char *)*(int *)((char *)sc + 0x10) + 0x4) + 0x8) = *(int *)((char *)sc + 0x10);
            *(int *)((char *)sc + 0x10) = *(int *)((char *)*(int *)((char *)sc + 0x10) + 0x4);
            int t19 = *(int *)((char *)sc + 0x4) << 2;
            int t20 = *(int *)((char *)sc + 0x18);
            xEnt **t21 = sc->trigs;
            *(void **)*(int *)((char *)sc + 0x10) = Memory::AllocGlobalHeap(t19, (Memory::GlobalHeapEnum)t20, (eMemMgrTag)t21, false);
            *(int *)((char *)*(int *)((char *)sc + 0x10) + 0xc) = 1;
        } else {
            Memory::GlobalHeapEnum t22 = memWatermark.allocList.heap;
            eMemMgrTag t23 = memWatermark.allocList.memTag;
            void *t24 = Memory::AllocGlobalHeap(16, t22, t23, false);
            if (t24) {
                *(int *)((char *)t24 + 0x4) = numTrigs;
                *(int *)((char *)t24 + 0x8) = numTrigs;
                *(int *)((char *)t24 + 0xc) = -1;
            }
            sc = (xScene *)&memWatermark;
            *(int *)((char *)sc + 0xc) = (int)t24;
            int t25 = *(int *)((char *)sc + 0x18);
            int t26 = *(int *)((char *)sc + 0x4) << 2;
            xEnt **t27 = sc->trigs;
            *(void **)*(int *)((char *)sc + 0xc) = Memory::AllocGlobalHeap(t26, (Memory::GlobalHeapEnum)t25, (eMemMgrTag)t27, false);
            *(int *)((char *)*(int *)((char *)sc + 0xc) + 0xc) = 0;
            *(int *)((char *)sc + 0x10) = *(int *)((char *)sc + 0xc);
        }
        memWatermark.allocList.blockCount++;
    }
    int t28 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t15;
    memset(t15, 0, 0x2eeb0);
    sxModelPoolList = (xModelPool *)t15;
    int v10 = 0;
    void *v11 = (void *)((char *)t15 + 0x10);
    for (int i29 = 0; i29 < 150; i29++) {
        *(int *)v11 = (int)((char *)((char *)t15 + 0x10) + (v10 + 1) * 160);
        *(xModelPool **)((char *)v11 + 0x4) = sxModelPoolList;
        *(int *)((char *)v11 + 0xa0) = (int)((char *)((char *)t15 + 0x10) + (v10 + 2) * 160);
        *(xModelPool **)((char *)v11 + 0xa4) = sxModelPoolList;
        *(int *)((char *)v11 + 0x140) = (int)((char *)((char *)t15 + 0x10) + (v10 + 3) * 160);
        *(xModelPool **)((char *)v11 + 0x144) = sxModelPoolList;
        *(int *)((char *)v11 + 0x1e0) = (int)((char *)((char *)t15 + 0x10) + (v10 + 4) * 160);
        *(xModelPool **)((char *)v11 + 0x1e4) = sxModelPoolList;
        *(int *)((char *)v11 + 0x280) = (int)((char *)((char *)t15 + 0x10) + (v10 + 5) * 160);
        *(xModelPool **)((char *)v11 + 0x284) = sxModelPoolList;
        *(int *)((char *)v11 + 0x320) = (int)((char *)((char *)t15 + 0x10) + (v10 + 6) * 160);
        *(xModelPool **)((char *)v11 + 0x324) = sxModelPoolList;
        *(int *)((char *)v11 + 0x3c0) = (int)((char *)((char *)t15 + 0x10) + (v10 + 7) * 160);
        *(xModelPool **)((char *)v11 + 0x3c4) = sxModelPoolList;
        *(int *)((char *)v11 + 0x460) = (int)((char *)((char *)t15 + 0x10) + (v10 + 8) * 160);
        *(xModelPool **)((char *)v11 + 0x464) = sxModelPoolList;
        v10 += 8;
        v11 = (void *)((char *)v11 + 0x500);
    }
    *(int *)((char *)((char *)t15 + 0x10) + v10 * 160) = (int)((char *)((char *)t15 + 0x10) + (v10 + 1) * 160);
    *(xModelPool **)((char *)((char *)t15 + 0x10) + v10 * 160 + 0x4) = sxModelPoolList;
    *(int *)((char *)t15 + 0x2ee10) = 0;
    sxModelPoolList->List = (xModelInstance *)((char *)t15 + 0x10);
}
#endif

// 0x80059560, size 0x4, line 80
void xSceneExit(xScene *a0) {
}

// 0x80059570, size 0x4, line 94
void xSceneSave(xScene *a0, xSerial *a1) {
}

// 0x80059580, size 0x4, line 111
void xSceneLoad(xScene *a0, xSerial *a1) {
}

// 0x80059590, size 0x4, line 133
void xSceneSetup(xScene *a0) {
}

// 0x800595A0, size 0x44, line 137
void xSceneAddEnt(xScene *a0, xEnt *a1) {
    if ((int)a1->collType == 1) {
        a0->trigs[a0->numTrigs] = a1;
        a0->numTrigs = a0->numTrigs + 1;
    }
    int t1 = a0->numActEnts + 1;
    a0->actEnts[a0->numActEnts++] = a1;
}

// 0x800595F0, size 0x24, line 191
xBase *xSceneResolvID(xScene *a0, unsigned long long a1) {
    if (a0->resolvID) {
        return a0->resolvID(a1);
    } else {
        return 0;
    }
}
