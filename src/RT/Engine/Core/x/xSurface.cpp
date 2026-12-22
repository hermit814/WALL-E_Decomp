#ifdef NON_MATCHING
// 0x80065A00, size 0x308, line 24. Compiles, but does not match the original code.
void xSurfaceInit(unsigned short a0) {
    nsurfs = a0;
    if (a0) {
        int t1 = a0 * 56;
        void *t2 = Memory::AllocGlobalHeap(t1, (Memory::GlobalHeapEnum)0, (eMemMgrTag)20, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum t3 = memWatermark.allocList.heap;
                eMemMgrTag t4 = memWatermark.allocList.memTag;
                void *t5 = Memory::AllocGlobalHeap(16, t3, t4, false);
                if (t5) {
                    *(int *)((char *)t5 + 0x4) = 0;
                    *(int *)((char *)t5 + 0x8) = 0;
                    *(int *)((char *)t5 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t5;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                int t6 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t7 = t6 << 2;
                Memory::GlobalHeapEnum t8 = memWatermark.allocList.heap;
                eMemMgrTag t9 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t7, t8, t9, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                Memory::GlobalHeapEnum t10 = memWatermark.allocList.heap;
                eMemMgrTag t11 = memWatermark.allocList.memTag;
                void *t12 = Memory::AllocGlobalHeap(16, t10, t11, false);
                if (t12) {
                    *(int *)((char *)t12 + 0x4) = 0;
                    *(int *)((char *)t12 + 0x8) = 0;
                    *(int *)((char *)t12 + 0xc) = -1;
                }
                int t13 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t12;
                Memory::GlobalHeapEnum t14 = memWatermark.allocList.heap;
                int t15 = t13 << 2;
                eMemMgrTag t16 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t15, t14, t16, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        int t17 = memWatermark.allocList.blockSize;
        int t18 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t18;
        int t19 = t18 - 1;
        memWatermark.allocList.backBlock->pool[t19 - t19 / t17 * t17] = t2;
        memset(t2, 0, t1);
        unsigned short t20 = nsurfs;
        surfs = (xSurface *)t2;
        if (t20) {
            unsigned short v1 = 0;
            if (t20 > 8 && (unsigned short)(t20 + 0x10000 - 8) > 0) {
                unsigned short i = 0;
                for (int i21 = 0; i21 < (unsigned int)((unsigned short)(t20 + 0x10000 - 8) + 7) >> 3; i21++) {
                    surfs[i].idx = i;
                    *(int *)((char *)&surfs[i] + 0x58) = (unsigned short)(i + 1);
                    *(int *)((char *)&surfs[i] + 0x90) = (unsigned short)(i + 2);
                    *(int *)((char *)&surfs[i] + 0xc8) = (unsigned short)(i + 3);
                    *(int *)((char *)&surfs[i] + 0x100) = (unsigned short)(i + 4);
                    *(int *)((char *)&surfs[i] + 0x138) = (unsigned short)(i + 5);
                    *(int *)((char *)&surfs[i] + 0x170) = (unsigned short)(i + 6);
                    *(int *)((char *)&surfs[i] + 0x1a8) = (unsigned short)(i + 7);
                    i += 8;
                }
                v1 = i;
            }
            unsigned short v2 = v1;
            while (v2 < t20) {
                surfs[v2].idx = v2;
                v2++;
            }
        }
    } else {
        surfs = 0;
    }
}
#endif

// 0x80065D10, size 0x4, line 59
void xSurfaceExit() {
}

#ifdef NON_MATCHING
// 0x80065D20, size 0x64, line 73. Compiles, but does not match the original code.
void xSurfaceSave(xSurface *a0, xSerial *a1) {
    char tmp1;
    char tmp2;
    if (a0->baseFlags & 1) {
        *((int *)&tmp1) = 1;
        a1->Write(&tmp1, 4, -1);
    } else {
        *((int *)&tmp2) = 0;
        a1->Write(&tmp2, 4, -1);
    }
}
#endif

// 0x80065D90, size 0x74, line 92
void xSurfaceLoad(xSurface *a0, xSerial *a1) {
    char tmp1;
    *((int *)&tmp1) = 0;
    a1->Read(&tmp1, 4, -1);
    if (a0) {
        if (*((int *)&tmp1)) {
            a0->baseFlags = a0->baseFlags | 1;
        } else {
            a0->baseFlags = a0->baseFlags & 65534;
        }
    }
}

// 0x80065E10, size 0x4, line 100
void xSurfaceReset(xSurface *a0) {
}

// 0x80065E20, size 0x24, line 111
xSurface *xSurfaceGetByIdx(unsigned short a0) {
    if (surfs) {
        return &surfs[a0];
    } else {
        return 0;
    }
}
