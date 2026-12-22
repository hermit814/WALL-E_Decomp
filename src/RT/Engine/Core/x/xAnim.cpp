// 0x8000C410, size 0x654, line 111
// TODO: bool _xCheckAnimNameInner(const char *, const char *, int, char *, int *, int *)
//   locals: char *startExtra; char *initialExtra; int patternCurrent; int nameCurrent; char nextPattern[128]; int check; i
//           nt parenCount; bool first; int nextPatternCount; char *IGNORE_PATTERNS; int length; char *current; bool done; 
//           char *startPattern; int pc; int extraOut; int nameOut; bool matched; char *negativeEnd; char *negative; char *
//           positiveEnd

#ifdef NON_MATCHING
// 0x8000CA70, size 0x21C, line 378. Compiles, but does not match the original code.
void xAnimTempTransitionInit(unsigned int count) {
    void *t2;
    unsigned int t1;
    Memory::GlobalHeapEnum t3;
    eMemMgrTag t4;
    void *t5;
    int t6;
    int t7;
    Memory::GlobalHeapEnum t8;
    eMemMgrTag t9;
    Memory::GlobalHeapEnum t10;
    eMemMgrTag t11;
    void *t12;
    int t13;
    Memory::GlobalHeapEnum t14;
    int t15;
    eMemMgrTag t16;
    int t17;
    int t18;
    int t19;
    t1 = count * 48;
    t2 = Memory::AllocGlobalHeap(t1, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t3 = memWatermark.allocList.heap;
            t4 = memWatermark.allocList.memTag;
            t5 = Memory::AllocGlobalHeap(16, t3, t4, false);
            if (t5) {
                *(int *)((char *)t5 + 0x4) = 0;
                *(int *)((char *)t5 + 0x8) = 0;
                *(int *)((char *)t5 + 0xc) = -1;
            }
            memWatermark.allocList.backBlock->next = (Block *)t5;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            t6 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            t7 = t6 << 2;
            t8 = memWatermark.allocList.heap;
            t9 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t7, t8, t9, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            t10 = memWatermark.allocList.heap;
            t11 = memWatermark.allocList.memTag;
            t12 = Memory::AllocGlobalHeap(16, t10, t11, false);
            if (t12) {
                *(int *)((char *)t12 + 0x4) = 0;
                *(int *)((char *)t12 + 0x8) = 0;
                *(int *)((char *)t12 + 0xc) = -1;
            }
            t13 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t12;
            t14 = memWatermark.allocList.heap;
            t15 = t13 << 2;
            t16 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t15, t14, t16, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    t17 = memWatermark.allocList.blockSize;
    t18 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t18;
    t19 = t18 - 1;
    memWatermark.allocList.backBlock->pool[t19 - t19 / t17 * t17] = t2;
    memset(t2, 0, t1);
    sxAnimTempTranPool.FreeList = 0;
    sxAnimTempTranPool.NextOffset = 0;
    sxAnimTempTranPool.Flags = 0;
    sxAnimTempTranPool.UsedList = 0;
    sxAnimTempTranPool.InitCB = 0;
    sxAnimTempTranPool.Buffer = t2;
    sxAnimTempTranPool.Size = 48;
    sxAnimTempTranPool.NumRealloc = 0;
    sxAnimTempTranPool.Total = 0;
    xMemPoolAddElements(&sxAnimTempTranPool, t2, count);
}
#endif

#ifdef NON_MATCHING
// 0x8000CC90, size 0x268, line 387. Compiles, but does not match the original code.
xAnimTransition *xAnimTempTransitionAlloc(const xAnimTransition *source) {
    void *t5;
    int t4;
    unsigned short t3;
    unsigned short t2;
    void *t1;
    xAnimTransition *tran;
    void *t23;
    Memory::GlobalHeapEnum t6;
    eMemMgrTag t7;
    void *t8;
    int t9;
    int t10;
    Memory::GlobalHeapEnum t11;
    eMemMgrTag t12;
    Memory::GlobalHeapEnum t13;
    eMemMgrTag t14;
    void *t15;
    int t16;
    Memory::GlobalHeapEnum t17;
    int t18;
    eMemMgrTag t19;
    int t20;
    int t21;
    int t22;
    int t24;
    t1 = sxAnimTempTranPool.FreeList;
    t2 = sxAnimTempTranPool.NextOffset;
    t3 = sxAnimTempTranPool.Flags;
    if (!t1) {
        t4 = sxAnimTempTranPool.NumRealloc * sxAnimTempTranPool.Size;
        t5 = Memory::AllocGlobalHeap(t4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                t6 = memWatermark.allocList.heap;
                t7 = memWatermark.allocList.memTag;
                t8 = Memory::AllocGlobalHeap(16, t6, t7, false);
                if (t8) {
                    ((xAnimTransition *)t8)->Dest = 0;
                    ((xAnimTransition *)t8)->EntryConditional = 0;
                    ((xAnimTransition *)t8)->ExitConditional = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))0xffffffff;
                }
                memWatermark.allocList.backBlock->next = (Block *)t8;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                t9 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                t10 = t9 << 2;
                t11 = memWatermark.allocList.heap;
                t12 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t10, t11, t12, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                t13 = memWatermark.allocList.heap;
                t14 = memWatermark.allocList.memTag;
                t15 = Memory::AllocGlobalHeap(16, t13, t14, false);
                if (t15) {
                    ((xAnimTransition *)t15)->Dest = 0;
                    ((xAnimTransition *)t15)->EntryConditional = 0;
                    ((xAnimTransition *)t15)->ExitConditional = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))0xffffffff;
                }
                t16 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t15;
                t17 = memWatermark.allocList.heap;
                t18 = t16 << 2;
                t19 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t18, t17, t19, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        t20 = memWatermark.allocList.blockSize;
        t21 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t21;
        t22 = t21 - 1;
        memWatermark.allocList.backBlock->pool[t22 - t22 / t20 * t20] = t5;
        memset(t5, 0, t4);
        xMemPoolAddElements(&sxAnimTempTranPool, t5, sxAnimTempTranPool.NumRealloc);
        t23 = sxAnimTempTranPool.FreeList;
        tran = (xAnimTransition *)t23;
    } else {
        tran = (xAnimTransition *)t1;
    }
    t24 = t3 & 1;
    sxAnimTempTranPool.FreeList = (void *)*(int *)((char *)tran + t2);
    if (t24) {
        *(int *)((char *)tran + t2) = (int)sxAnimTempTranPool.UsedList;
        sxAnimTempTranPool.UsedList = tran;
    }
    if (source) {
        memcpy(tran, source, 48);
    } else {
        memset(tran, 0, 48);
    }
    tran->Next = 0;
    tran->Flags = tran->Flags | 2;
    return tran;
}
#endif

#ifdef NON_MATCHING
// 0x8000CF00, size 0x21C, line 409. Compiles, but does not match the original code.
void xAnimTempStateInit(unsigned int count) {
    void *t2;
    unsigned int t1;
    Memory::GlobalHeapEnum t3;
    eMemMgrTag t4;
    void *t5;
    int t6;
    int t7;
    Memory::GlobalHeapEnum t8;
    eMemMgrTag t9;
    Memory::GlobalHeapEnum t10;
    eMemMgrTag t11;
    void *t12;
    int t13;
    Memory::GlobalHeapEnum t14;
    int t15;
    eMemMgrTag t16;
    int t17;
    int t18;
    int t19;
    t1 = count * 96;
    t2 = Memory::AllocGlobalHeap(t1, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t3 = memWatermark.allocList.heap;
            t4 = memWatermark.allocList.memTag;
            t5 = Memory::AllocGlobalHeap(16, t3, t4, false);
            if (t5) {
                *(int *)((char *)t5 + 0x4) = 0;
                *(int *)((char *)t5 + 0x8) = 0;
                *(int *)((char *)t5 + 0xc) = -1;
            }
            memWatermark.allocList.backBlock->next = (Block *)t5;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            t6 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            t7 = t6 << 2;
            t8 = memWatermark.allocList.heap;
            t9 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t7, t8, t9, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            t10 = memWatermark.allocList.heap;
            t11 = memWatermark.allocList.memTag;
            t12 = Memory::AllocGlobalHeap(16, t10, t11, false);
            if (t12) {
                *(int *)((char *)t12 + 0x4) = 0;
                *(int *)((char *)t12 + 0x8) = 0;
                *(int *)((char *)t12 + 0xc) = -1;
            }
            t13 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t12;
            t14 = memWatermark.allocList.heap;
            t15 = t13 << 2;
            t16 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t15, t14, t16, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    t17 = memWatermark.allocList.blockSize;
    t18 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t18;
    t19 = t18 - 1;
    memWatermark.allocList.backBlock->pool[t19 - t19 / t17 * t17] = t2;
    memset(t2, 0, t1);
    sxAnimTempStatePool.FreeList = 0;
    sxAnimTempStatePool.NextOffset = 0;
    sxAnimTempStatePool.Flags = 0;
    sxAnimTempStatePool.UsedList = 0;
    sxAnimTempStatePool.InitCB = 0;
    sxAnimTempStatePool.Buffer = t2;
    sxAnimTempStatePool.Size = 96;
    sxAnimTempStatePool.NumRealloc = 0;
    sxAnimTempStatePool.Total = 0;
    xMemPoolAddElements(&sxAnimTempStatePool, t2, count);
}
#endif

// 0x8000D120, size 0x120, line 511
// TODO: void _xAnimTransitionListInsert(xAnimTransitionList **, xAnimTransitionList *)
//   locals: xAnimTransitionList *curr

#ifdef NON_MATCHING
// 0x8000D240, size 0x2A4, line 692. Compiles, but does not match the original code.
void TransitionTimeInit(xAnimSingle *a0, xAnimTransition *a1) {
    switch (a1->Flags & 224) {
    case 32:
        if ((a0->State->Data->FileFlags ^ a1->Dest->Data->FileFlags) & 4096) {
            a0->Time = a1->Dest->Data->Duration - a0->Time;
        }
        break;
    case 64: {
        xAnimFile *t3 = a0->State->Data;
        xAnimFile *t4 = a1->Dest->Data;
        a0->Time *= t4->Duration / t3->Duration;
        if ((t3->FileFlags ^ t4->FileFlags) & 4096) {
            a0->Time = t4->Duration - a0->Time;
        }
        break;
    }
    case 128:
        a0->Time = (1.0f - a0->Time / a0->State->Data->Duration) * a1->Dest->Data->Duration;
        break;
    default: {
        int t5 = (a1->Dest->Flags >> 8) & 1;
        bool v1;
        if (t5) {
            v1 = 0.0f == a1->DestTime;
        } else {
            v1 = t5;
        }
        float v6;
        if (v1) {
            --xRandNS::left;
            if (!xRandNS::left) {
                xRandNS::left = 624;
                next = state;
                unsigned int *v2 = state;
                int v3 = 228;
                while (v3 - 1) {
                    *v2 = v2[397] ^ ((((*v2 & 0x80000000) | ((v2[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v2[1] & 1)));
                    v2++;
                }
                unsigned int *v4 = v2;
                int v5 = 397;
                while (v5 - 1) {
                    *v4 = v4[-227] ^ ((((*v4 & 0x80000000) | ((v4[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v4[1] & 1)));
                    v4++;
                }
                *v4 = v4[-227] ^ ((((*v4 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t6 = next;
            next = t6 + 1;
            unsigned int t7 = *t6 ^ (*t6 >> 11);
            unsigned int t8 = t7 ^ ((t7 << 7) & 0x9d2c5680);
            unsigned int t9 = t8 ^ ((t8 << 15) & 0xefc60000);
            float t10 = a0->State->Data->Duration * (2.3283064e-10f * (float)(t9 ^ (t9 >> 18)));
            v6 = t10;
        } else {
            float t11 = a1->DestTime;
            v6 = t11;
        }
        a0->Time = v6;
    }
    }
    a0->LastTime = a0->Time;
}
#endif

#ifdef NON_MATCHING
// 0x8000D670, size 0x468, line 748. Compiles, but does not match the original code.
xAnimFile *xAnimFileNewBilinear(void **rawData, const char *name, unsigned int hashed_name_id, unsigned int flags, xAnimFile **linkedList, unsigned int numX, unsigned int numY, unsigned int numZ) {
    unsigned int t1 = numX * numY;
    unsigned int t2 = numZ * t1;
    unsigned int t3 = (t2 << 2) + 36;
    void *t4 = Memory::AllocGlobalHeap(t3, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
            eMemMgrTag t6 = memWatermark.allocList.memTag;
            void *t7 = Memory::AllocGlobalHeap(16, t5, t6, false);
            if (t7) {
                *(int *)((char *)t7 + 0x4) = 0;
                *(int *)((char *)t7 + 0x8) = 0;
                *(int *)((char *)t7 + 0xc) = -1;
            }
            *(void **)((char *)memWatermark.allocList.backBlock + 0x4) = t7;
            *(Block **)((char *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4) + 0x8) = memWatermark.allocList.backBlock;
            int t8 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = (Block *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4);
            int t9 = t8 << 2;
            Memory::GlobalHeapEnum t10 = memWatermark.allocList.heap;
            eMemMgrTag t11 = memWatermark.allocList.memTag;
            *(void **)memWatermark.allocList.backBlock = Memory::AllocGlobalHeap(t9, t10, t11, false);
            *(int *)((char *)memWatermark.allocList.backBlock + 0xc) = 1;
        } else {
            Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
            eMemMgrTag t13 = memWatermark.allocList.memTag;
            void *t14 = Memory::AllocGlobalHeap(16, t12, t13, false);
            if (t14) {
                *(int *)((char *)t14 + 0x4) = 0;
                *(int *)((char *)t14 + 0x8) = 0;
                *(int *)((char *)t14 + 0xc) = -1;
            }
            int t15 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t14;
            Memory::GlobalHeapEnum t16 = memWatermark.allocList.heap;
            int t17 = t15 << 2;
            eMemMgrTag t18 = memWatermark.allocList.memTag;
            *(void **)memWatermark.allocList.blockPool = Memory::AllocGlobalHeap(t17, t16, t18, false);
            *(int *)((char *)memWatermark.allocList.blockPool + 0xc) = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t19 = memWatermark.allocList.blockSize;
    int t20 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t20;
    int t21 = t20 - 1;
    *(int *)((char *)*(int *)memWatermark.allocList.backBlock + (t21 - t21 / t19 * t19) * 4) = (int)t4;
    memset(t4, 0, t3);
    unsigned int v1;
    if (numX <= 1 && numY <= 1 && numZ <= 1) {
        v1 = flags;
    } else {
        v1 = flags | 16384;
    }
    unsigned int v2;
    if ((unsigned int)*(int *)*(int *)rawData == 0x5153504d) {
        v2 = v1 | 32768;
    } else {
        v2 = v1;
    }
    if (linkedList) {
        *(int *)t4 = *(int *)linkedList;
        *(void **)linkedList = t4;
    } else {
        *(int *)t4 = 0;
    }
    *(void **)((char *)t4 + 0x20) = ((char *)t4 + 0x24);
    if ((int)t2 > 0) {
        unsigned int t22 = numZ * t1;
        unsigned int t23 = t22 - 8;
        int v7 = 0;
        if ((int)t22 > 8) {
            int v3 = 0;
            if ((int)t2 >= 0 && (int)t2 <= 0x7ffffffe) {
                v3 = 1;
            }
            if (v3 && (int)t23 > 0) {
                void **v4 = rawData;
                int v5 = 0;
                int i = 0;
                for (int i24 = 0; i24 < (t23 + 7) >> 3; i24++) {
                    *(int *)((char *)*(int *)((char *)t4 + 0x20) + v5) = *(int *)v4;
                    *(int *)((char *)(*(int *)((char *)t4 + 0x20) + v5) + 0x4) = *(int *)((char *)v4 + 0x4);
                    *(int *)((char *)(*(int *)((char *)t4 + 0x20) + v5) + 0x8) = *(int *)((char *)v4 + 0x8);
                    *(int *)((char *)(*(int *)((char *)t4 + 0x20) + v5) + 0xc) = *(int *)((char *)v4 + 0xc);
                    *(int *)((char *)(*(int *)((char *)t4 + 0x20) + v5) + 0x10) = *(int *)((char *)v4 + 0x10);
                    *(int *)((char *)(*(int *)((char *)t4 + 0x20) + v5) + 0x14) = *(int *)((char *)v4 + 0x14);
                    *(int *)((char *)(*(int *)((char *)t4 + 0x20) + v5) + 0x18) = *(int *)((char *)v4 + 0x18);
                    *(int *)((char *)(*(int *)((char *)t4 + 0x20) + v5) + 0x1c) = *(int *)((char *)v4 + 0x1c);
                    v4 += 8;
                    v5 += 32;
                    i += 8;
                }
                v7 = i;
            }
        }
        if (v7 < t2) {
            void **v8 = &rawData[v7];
            int v9 = v7 << 2;
            for (int i25 = 0; i25 < t2 - v7; i25++) {
                *(int *)((char *)*(int *)((char *)t4 + 0x20) + v9) = *(int *)v8;
                v8++;
                v9 += 4;
            }
        }
    }
    *(const char **)((char *)t4 + 0x4) = name;
    *(int *)((char *)t4 + 0x8) = hashed_name_id;
    *(int *)((char *)t4 + 0xc) = v2;
    float v14;
    if (v2 & 8192) {
        float v11;
        if (v2 & 32768) {
            float t26 = *(float *)((char *)(*(int *)*(int *)((char *)t4 + 0x20) + ((*(int *)((char *)*(int *)*(int *)((char *)t4 + 0x20) + 0x8) - 1) << 2)) + 0x10);
            v11 = t26;
        } else {
            if (*(int *)*(int *)((char *)t4 + 0x20)) {
                v11 = *(float *)*(int *)*(int *)((char *)t4 + 0x20);
            } else {
                v11 = 0.0f;
            }
        }
        v14 = 2.0f * v11;
    } else {
        if (v2 & 32768) {
            float t27 = *(float *)((char *)(*(int *)*(int *)((char *)t4 + 0x20) + ((*(int *)((char *)*(int *)*(int *)((char *)t4 + 0x20) + 0x8) - 1) << 2)) + 0x10);
            v14 = t27;
        } else {
            if (*(int *)*(int *)((char *)t4 + 0x20)) {
                v14 = *(float *)*(int *)*(int *)((char *)t4 + 0x20);
            } else {
                v14 = 0.0f;
            }
        }
    }
    *(float *)((char *)t4 + 0x10) = v14;
    *(float *)((char *)t4 + 0x14) = 0.0f;
    unsigned short v16 = 0;
    if (!(v2 & 32768)) {
        if (*(int *)rawData) {
            v16 = *(unsigned short *)((char *)*(int *)rawData + 0xc);
        }
    }
    *(unsigned short *)((char *)t4 + 0x18) = v16;
    *(unsigned char *)((char *)t4 + 0x1c) = numX;
    *(unsigned char *)((char *)t4 + 0x1d) = numY;
    *(unsigned char *)((char *)t4 + 0x1e) = numZ;
    return (xAnimFile *)t4;
}
#endif

// 0x8000DAE0, size 0x7C, line 789
// TODO: xAnimFile * xAnimFileNew(void *, const char *, unsigned int, xAnimFile **)
//   locals: void **temp

// 0x8000DB60, size 0x2C4C, line 817
// TODO: void xAnimFileEval(xAnimFile *, float, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, float *)
//   locals: int i; unsigned int numBones; float evalTime; xAnimWorkBlock work0; unsigned int biplus[3]; unsigned int biind
//           ex[3]; float tmpf; float lerp; float bilerp[3]; xAnimWorkBlock work2; xAnimWorkBlock work1

#ifdef NON_MATCHING
// 0x800107B0, size 0x20C, line 989. Compiles, but does not match the original code.
xAnimTable *xAnimTableNew(const char *name, unsigned int userFlags, void *userContext, xAnimTable **list) {
    void *t1 = Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t2 = memWatermark.allocList.heap;
            eMemMgrTag t3 = memWatermark.allocList.memTag;
            void *t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
            if (t4) {
                ((xAnimTable *)t4)->Name = 0;
                ((xAnimTable *)t4)->TransitionList = 0;
                ((xAnimTable *)t4)->StateList = (xAnimState *)0xffffffff;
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
                ((xAnimTable *)t11)->Name = 0;
                ((xAnimTable *)t11)->TransitionList = 0;
                ((xAnimTable *)t11)->StateList = (xAnimState *)0xffffffff;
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
    memset(t1, 0, 32);
    ((xAnimTable *)t1)->Name = (char *)name;
    ((xAnimTable *)t1)->TransitionList = 0;
    ((xAnimTable *)t1)->StateList = 0;
    ((xAnimTable *)t1)->AnimIndex = 0;
    ((xAnimTable *)t1)->MorphIndex = 0;
    ((xAnimTable *)t1)->UserFlags = userFlags;
    ((xAnimTable *)t1)->UserContext = userContext;
    if (list) {
        ((xAnimTable *)t1)->Next = *list;
        *list = (xAnimTable *)t1;
    } else {
        ((xAnimTable *)t1)->Next = 0;
    }
    return (xAnimTable *)t1;
}
#endif

#ifdef NON_MATCHING
// 0x800109C0, size 0x60, line 1010. Compiles, but does not match the original code.
void xAnimDefaultBeforeEnter(xAnimPlay *a0, xAnimState *a1, void *a2) {
    xAnimMultiFile *t1 = a1->MultiFile;
    if (t1) {
        int t2 = rand();
        a1->Data = t1->Files[t2 - t2 / t1->Count * t1->Count].File;
    }
}
#endif

// 0x80010A20, size 0x38C, line 1018
// TODO: xAnimState * xAnimTableNewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), unsigned long long, void *)
//   locals: xAnimState *state

// 0x80010DB0, size 0x338, line 1135
// TODO: void xAnimTableNewStateMany(xAnimTable *, const char *, int, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *)
//   locals: unsigned long state_name_len; unsigned long alignedLength; int i; char *digit; char *duplicate

// 0x800110F0, size 0x8C4, line 1235
// TODO: void _xAnimTableAddTransition(xAnimTable *, xAnimTransition *, const char *, const char *)
//   locals: unsigned char *buffer; xAnimState **stateList; unsigned int i; unsigned int stateCount; unsigned int allocCoun
//           t; char *stateName; xAnimTransitionList *tlist; xAnimTransition *substTransitionList[700]; unsigned int substT
//           ransitionCount; bool hasSubst; int i; bool isComplex; char *COMPLEX_PATTERNS; char *search; xAnimState *state;
//            char extra[128]; bool allowMissingState; char *extraIterator; char *tempIterator; char tempName[128]; unsigne
//           d long extraIteratorLength; xAnimTransition *duplicatedTransition

// 0x800119C0, size 0x42C, line 1391
// TODO: xAnimTransition * xAnimTableNewTransition(xAnimTable *, const char *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int, unsigned int, float, float, unsigned short, unsigned short, float, unsigned short *)
//   locals: xAnimTransition *tran; float fOOBlendTime; bool isComplex; int i

#ifdef NON_MATCHING
// 0x80011DF0, size 0xE0, line 1432. Compiles, but does not match the original code.
void xAnimTableAddFile(xAnimTable *table, xAnimFile *file, const char *states) {
    Memory::StaticStackAllocator *t1 = Memory::GetThreadStackAllocator();
    unsigned char *t3 = t1->mark;
    t1->mark = t3 + 16384;
    memset(t3, 0, 16384);
    char *t4 = xStrTokBuffer(states, " ,\t\n\r", t3);
    char *stateName = t4;
    while (stateName) {
        char *v1 = stateName;
        int v2;
        int v3 = 0;
        while (*v1) {
            signed char t5 = (signed char)v2;
            signed char t6 = (signed char)(t5 - ((t5 >> 1) & (v2 & 32)));
            v1++;
            v3 = t6 + v3 * 131;
            v2 = t6;
        }
        xAnimTableAddFileID(table, file, v3, 0, 0);
        stateName = xStrTokBuffer(0, " ,\t\n\r", t3);
    }
    Memory::StaticStackAllocator *t7 = Memory::GetThreadStackAllocator();
    t7->mark = t7->mark + 0xffffc000;
}
#endif

#ifdef NON_MATCHING
// 0x80011ED0, size 0x2C0, line 1446. Compiles, but does not match the original code.
xAnimState *xAnimTableAddFileID(xAnimTable *a0, xAnimFile *a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    xAnimState *v2;
    xAnimState *t1;
    xAnimState *v1;
    void *t3;
    unsigned int t2;
    Memory::GlobalHeapEnum t4;
    eMemMgrTag t5;
    void *t6;
    int t7;
    int t8;
    Memory::GlobalHeapEnum t9;
    eMemMgrTag t10;
    Memory::GlobalHeapEnum t11;
    eMemMgrTag t12;
    void *t13;
    int t14;
    Memory::GlobalHeapEnum t15;
    int t16;
    eMemMgrTag t17;
    int t18;
    int t19;
    int t20;
    unsigned int t21;
    if (!a0) {
        v2 = 0;
    } else {
        t1 = a0->StateList;
        v1 = t1;
        while (v1) {
            if (v1->ID == a2) {
                goto lab9_1;
            }
            v1 = v1->Next;
        }
        v1 = 0;
        lab9_1:;
        v2 = v1;
    }
    if (v2) {
        if (a3) {
            if (!v2->MultiFile) {
                t2 = (a4 << 3) + 4;
                t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
                if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
                    if (memWatermark.allocList.blockPool) {
                        t4 = memWatermark.allocList.heap;
                        t5 = memWatermark.allocList.memTag;
                        t6 = Memory::AllocGlobalHeap(16, t4, t5, false);
                        if (t6) {
                            *(int *)((char *)t6 + 0x4) = 0;
                            *(int *)((char *)t6 + 0x8) = 0;
                            *(int *)((char *)t6 + 0xc) = -1;
                        }
                        memWatermark.allocList.backBlock->next = (Block *)t6;
                        memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                        t7 = memWatermark.allocList.blockSize;
                        memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                        t8 = t7 << 2;
                        t9 = memWatermark.allocList.heap;
                        t10 = memWatermark.allocList.memTag;
                        memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t8, t9, t10, false);
                        memWatermark.allocList.backBlock->idx = 1;
                    } else {
                        t11 = memWatermark.allocList.heap;
                        t12 = memWatermark.allocList.memTag;
                        t13 = Memory::AllocGlobalHeap(16, t11, t12, false);
                        if (t13) {
                            *(int *)((char *)t13 + 0x4) = 0;
                            *(int *)((char *)t13 + 0x8) = 0;
                            *(int *)((char *)t13 + 0xc) = -1;
                        }
                        t14 = memWatermark.allocList.blockSize;
                        memWatermark.allocList.blockPool = (Block *)t13;
                        t15 = memWatermark.allocList.heap;
                        t16 = t14 << 2;
                        t17 = memWatermark.allocList.memTag;
                        memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t16, t15, t17, false);
                        memWatermark.allocList.blockPool->idx = 0;
                        memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
                    }
                    memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
                }
                t18 = memWatermark.allocList.blockSize;
                t19 = memWatermark.allocList.size + 1;
                memWatermark.allocList.size = t19;
                t20 = t19 - 1;
                memWatermark.allocList.backBlock->pool[t20 - t20 / t18 * t18] = t3;
                memset(t3, 0, t2);
                v2->MultiFile = (xAnimMultiFile *)t3;
                *(int *)t3 = 0;
            }
            if (v2->MultiFile->Count < 3) {
                t21 = v2->MultiFile->Count;
                v2->MultiFile->Files[t21].ID = a3;
                v2->MultiFile->Files[t21].File = a1;
                v2->MultiFile->Count = v2->MultiFile->Count + 1;
            }
        }
        v2->Data = a1;
        if (a1->FileFlags & 32768) {
            a0->MorphIndex = a0->MorphIndex | (1 << (v2->Flags & 15));
        } else {
            a0->AnimIndex = a0->AnimIndex | (1 << (v2->Flags & 15));
        }
    }
    return v2;
}
#endif

// 0x80012190, size 0x38, line 1489
xAnimState *xAnimTableGetStateID(xAnimTable *a0, unsigned int a1) {
    if (!a0) {
        return 0;
    } else {
        xAnimState *t1 = a0->StateList;
        xAnimState *curr = t1;
        while (curr) {
            if (curr->ID == a1) {
                return curr;
            }
            curr = curr->Next;
        }
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x800121D0, size 0x70, line 1517. Compiles, but does not match the original code.
xAnimState *xAnimTableGetState(xAnimTable *a0, const char *a1) {
    const char *v1;
    int v2;
    int v3;
    xAnimState *t1;
    xAnimState *v4;
    v1 = a1;
    v3 = 0;
    while (*v1) {
        v1++;
        v3 = (signed char)((signed char)v2 - (((signed char)v2 >> 1) & (v2 & 32))) + v3 * 131;
        v2 = (signed char)((signed char)v2 - (((signed char)v2 >> 1) & (v2 & 32)));
    }
    if (!a0) {
        return 0;
    } else {
        t1 = a0->StateList;
        v4 = t1;
        while (v4) {
            if (v4->ID == v3) {
                return v4;
            }
            v4 = v4->Next;
        }
        return 0;
    }
}
#endif

// 0x80012240, size 0x548, line 1555
// TODO: void xAnimPlaySetState(xAnimSingle *, xAnimState *, float)

// 0x80012790, size 0xA48, line 1639
// TODO: void SingleUpdate(xAnimSingle *, float)
//   locals: unsigned int foundBlendstop; unsigned int firstStep; xAnimTransition *foundTransition; xAnimSingle *bl; float 
//           tranDelta; float blendDelta; float singleTime; void *object; float duration; float timeCmp; xAnimTransitionLis
//           t *curr; float recip; bool transferredState

// 0x800131F0, size 0xFC, line 1976
void SingleEval(xAnimSingle *single, xVec3 *tran, xVec3 *scale, xQuat *quat) {
    xAnimWorkBlock blend;
    if (single->State) {
        xAnimFileEval(single->State->Data, single->Time, single->BilinearLerp, 0, tran, scale, quat, 0);
        if (single->Blend && single->Blend->State) {
            xAnimFileEval(single->Blend->State->Data, single->Blend->Time, single->Blend->BilinearLerp, 0, blend.t, blend.s, (xQuat *)&blend, 0);
            xAnimBlend(single->BlendFactor, single->Tran->BlendRecip, single->Tran->BlendOffset, 0, single->Play->BoneCount, blend.t, blend.s, (xQuat *)&blend, tran, scale, quat, tran, scale, quat);
        }
    }
}

// 0x800132F0, size 0x154, line 1997
void xAnimPlaySetup(xAnimPlay *a0, void *a1, xAnimTable *a2, xModelInstance *a3) {
    unsigned char v1;
    if (a3->ngModelArt && a3->ngModelArt->protoEnt->skelBlob && a3->ngModelArt->protoEnt->skelBlob->skel.skins) {
        v1 = a3->ngModelArt->protoEnt->skelBlob->skel.skins->jointCount;
    } else {
        v1 = 0;
    }
    a0->BoneCount = v1;
    a0->Object = a1;
    a0->Table = a2;
    a0->ModelInst = a3;
    unsigned short t1 = a3->Flags;
    a3->Anim = a0;
    int t2 = t1 | 260;
    a3->Flags = t2;
    if (a2->MorphIndex) {
        a3->Flags = t2 | 128;
    }
    int i = 0;
    while (i < a0->NumSingle) {
        int v2;
        if ((1 << i) & a2->MorphIndex) {
            v2 = 32768;
        } else {
            v2 = 1;
        }
        a0->Single[i].SingleFlags = v2;
        a0->Single[i].State = 0;
        a0->Single[i].Tran = 0;
        xAnimSingle *t3 = a0->Single[i].Blend;
        if (t3 && t3->State) {
            if (t3->State && t3->State->Flags & 2048) {
                xMemPoolFree(&sxAnimTempStatePool, t3->State);
            }
            t3->State = 0;
        }
        i++;
    }
    xAnimPlaySetState(a0->Single, a2->StateList, 0.0f);
}

// 0x80013450, size 0x1A4, line 2031
// TODO: void xAnimPlayChooseTransition(xAnimPlay *)
//   locals: unsigned int i; void *object; xAnimTransition *trans; xAnimTransition **found; xAnimTransitionList *curr; bool
//            condPassed

#ifdef NON_MATCHING
// 0x80013600, size 0x5A0, line 2099. Compiles, but does not match the original code.
void xAnimPlayStartTransition(xAnimPlay *play, xAnimTransition *transition) {
    int t3;
    void *v3;
    void *t8;
    void *t4;
    void *v2;
    int t7;
    void *t26;
    unsigned short t6;
    int t2;
    unsigned short t5;
    int t1;
    bool v1;
    bool transferredState;
    bool tookOwnership;
    Memory::GlobalHeapEnum t9;
    eMemMgrTag t10;
    void *t11;
    int t12;
    int t13;
    Memory::GlobalHeapEnum t14;
    eMemMgrTag t15;
    Memory::GlobalHeapEnum t16;
    eMemMgrTag t17;
    void *t18;
    int t19;
    Memory::GlobalHeapEnum t20;
    int t21;
    eMemMgrTag t22;
    int t23;
    int t24;
    int t25;
    int t27;
    t1 = *(int *)((char *)play + 0x8) + (*(int *)((char *)*(int *)((char *)transition + 0x4) + 0x14) & 15) * 80;
    t2 = *(int *)((char *)t1 + 0x34);
    if (0.0f == *(float *)((char *)transition + 0x1c)) {
        if (*(int *)((char *)transition + 0x14) & 4 && t2 && *(int *)((char *)t2 + 0x4)) {
            if ((unsigned int)*(int *)((char *)t1 + 0x2c) != (unsigned int)transition) {
                if (*(int *)((char *)t1 + 0x2c) && *(int *)((char *)*(int *)((char *)t1 + 0x2c) + 0x14) & 2) {
                    xMemPoolFree(&sxAnimTempTranPool, (void *)*(int *)((char *)t1 + 0x2c));
                }
                *(xAnimTransition **)((char *)t1 + 0x2c) = transition;
            }
        } else {
            if (t2 && *(int *)((char *)t2 + 0x4)) {
                EffectSingleStop((xAnimSingle *)t2);
                if (*(int *)((char *)t2 + 0x4)) {
                    if (*(int *)((char *)t2 + 0x4) && *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x14) & 2048) {
                        xMemPoolFree(&sxAnimTempStatePool, (void *)*(int *)((char *)t2 + 0x4));
                    }
                    *(int *)((char *)t2 + 0x4) = 0;
                }
                *(float *)((char *)t1 + 0x38) = 0.0f;
            }
            if (0.0f != *(float *)((char *)transition + 0x28) && *(int *)((char *)t1 + 0x34)) {
                if (*(int *)((char *)t1 + 0x4)) {
                    *(int *)((char *)t2 + 0x4) = *(int *)((char *)t1 + 0x4);
                    *(float *)((char *)t2 + 0x8) = *(float *)((char *)t1 + 0x8);
                    *(float *)((char *)t2 + 0xc) = *(float *)((char *)t1 + 0xc);
                    *(float *)((char *)t2 + 0x10) = *(float *)((char *)t1 + 0x10);
                    *(float *)((char *)t2 + 0x14) = *(float *)((char *)t1 + 0x14);
                    *(float *)((char *)t2 + 0x18) = *(float *)((char *)t1 + 0x18);
                    *(int *)((char *)t2 + 0x1c) = *(int *)((char *)t1 + 0x1c);
                    *(int *)((char *)t2 + 0x20) = *(int *)((char *)t1 + 0x20);
                    *(float *)((char *)t2 + 0x24) = *(float *)((char *)t1 + 0x24);
                    transferredState = true;
                } else {
                    transferredState = false;
                }
                if ((unsigned int)*(int *)((char *)t1 + 0x30) != (unsigned int)transition) {
                    if (*(int *)((char *)t1 + 0x30) && *(int *)((char *)*(int *)((char *)t1 + 0x30) + 0x14) & 2) {
                        xMemPoolFree(&sxAnimTempTranPool, (void *)*(int *)((char *)t1 + 0x30));
                    }
                    *(xAnimTransition **)((char *)t1 + 0x30) = transition;
                }
                *(float *)((char *)t1 + 0x38) = 1e-07f;
                tookOwnership = true;
                v1 = transferredState;
            } else {
                EffectSingleStop((xAnimSingle *)t1);
                if (*(int *)((char *)t1 + 0x30)) {
                    if (*(int *)((char *)t1 + 0x30) && *(int *)((char *)*(int *)((char *)t1 + 0x30) + 0x14) & 2) {
                        xMemPoolFree(&sxAnimTempTranPool, (void *)*(int *)((char *)t1 + 0x30));
                    }
                    *(int *)((char *)t1 + 0x30) = 0;
                }
                tookOwnership = false;
                v1 = false;
            }
            TransitionTimeInit((xAnimSingle *)t1, transition);
            if (v1) {
                EffectSingleStop((xAnimSingle *)t1);
                *(int *)((char *)t1 + 0x4) = 0;
            }
            t3 = *(int *)((char *)transition + 0x4);
            if (t3 && *(int *)((char *)t3 + 0x14) & 1024) {
                t4 = sxAnimTempStatePool.FreeList;
                t5 = sxAnimTempStatePool.NextOffset;
                t6 = sxAnimTempStatePool.Flags;
                if (!t4) {
                    t7 = sxAnimTempStatePool.NumRealloc * sxAnimTempStatePool.Size;
                    t8 = Memory::AllocGlobalHeap(t7, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
                    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
                        if (memWatermark.allocList.blockPool) {
                            t9 = memWatermark.allocList.heap;
                            t10 = memWatermark.allocList.memTag;
                            t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
                            if (t11) {
                                *(int *)((char *)t11 + 0x4) = 0;
                                *(int *)((char *)t11 + 0x8) = 0;
                                *(int *)((char *)t11 + 0xc) = -1;
                            }
                            *(void **)((char *)memWatermark.allocList.backBlock + 0x4) = t11;
                            *(Block **)((char *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4) + 0x8) = memWatermark.allocList.backBlock;
                            t12 = memWatermark.allocList.blockSize;
                            memWatermark.allocList.backBlock = (Block *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4);
                            t13 = t12 << 2;
                            t14 = memWatermark.allocList.heap;
                            t15 = memWatermark.allocList.memTag;
                            *(void **)memWatermark.allocList.backBlock = Memory::AllocGlobalHeap(t13, t14, t15, false);
                            *(int *)((char *)memWatermark.allocList.backBlock + 0xc) = 1;
                        } else {
                            t16 = memWatermark.allocList.heap;
                            t17 = memWatermark.allocList.memTag;
                            t18 = Memory::AllocGlobalHeap(16, t16, t17, false);
                            if (t18) {
                                *(int *)((char *)t18 + 0x4) = 0;
                                *(int *)((char *)t18 + 0x8) = 0;
                                *(int *)((char *)t18 + 0xc) = -1;
                            }
                            t19 = memWatermark.allocList.blockSize;
                            memWatermark.allocList.blockPool = (Block *)t18;
                            t20 = memWatermark.allocList.heap;
                            t21 = t19 << 2;
                            t22 = memWatermark.allocList.memTag;
                            *(void **)memWatermark.allocList.blockPool = Memory::AllocGlobalHeap(t21, t20, t22, false);
                            *(int *)((char *)memWatermark.allocList.blockPool + 0xc) = 0;
                            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
                        }
                        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
                    }
                    t23 = memWatermark.allocList.blockSize;
                    t24 = memWatermark.allocList.size + 1;
                    memWatermark.allocList.size = t24;
                    t25 = t24 - 1;
                    *(int *)((char *)*(int *)memWatermark.allocList.backBlock + (t25 - t25 / t23 * t23) * 4) = (int)t8;
                    memset(t8, 0, t7);
                    xMemPoolAddElements(&sxAnimTempStatePool, t8, sxAnimTempStatePool.NumRealloc);
                    t26 = sxAnimTempStatePool.FreeList;
                    v2 = t26;
                } else {
                    v2 = t4;
                }
                t27 = t6 & 1;
                sxAnimTempStatePool.FreeList = (void *)*(int *)((char *)v2 + t5);
                if (t27) {
                    *(int *)((char *)v2 + t5) = (int)sxAnimTempStatePool.UsedList;
                    sxAnimTempStatePool.UsedList = v2;
                }
                if (t3) {
                    memcpy(v2, (const void *)t3, 96);
                } else {
                    memset(v2, 0, 96);
                }
                *(int *)v2 = 0;
                *(int *)((char *)v2 + 0x14) = *(int *)((char *)v2 + 0x14) | 2048;
                v3 = v2;
            } else {
                v3 = (void *)t3;
            }
            if ((unsigned int)*(int *)((char *)t1 + 0x4) != (unsigned int)v3) {
                if (*(int *)((char *)t1 + 0x4) && *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x14) & 2048) {
                    xMemPoolFree(&sxAnimTempStatePool, (void *)*(int *)((char *)t1 + 0x4));
                }
                *(void **)((char *)t1 + 0x4) = v3;
            }
            *(float *)((char *)t1 + 0xc) = *(float *)((char *)*(int *)((char *)t1 + 0x4) + 0x1c);
            *(float *)((char *)t1 + 0x10) = 0.0f;
            *(float *)((char *)t1 + 0x14) = 0.0f;
            if (*(int *)((char *)t1 + 0x2c)) {
                if (*(int *)((char *)t1 + 0x2c) && *(int *)((char *)*(int *)((char *)t1 + 0x2c) + 0x14) & 2) {
                    xMemPoolFree(&sxAnimTempTranPool, (void *)*(int *)((char *)t1 + 0x2c));
                }
                *(int *)((char *)t1 + 0x2c) = 0;
            }
            if (v1 && *(int *)((char *)transition + 0x14) & 8) {
                *(float *)((char *)t1 + 0xc) = 0.0f;
            }
            EffectSingleRun((xAnimSingle *)t1);
            if (*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x50)) {
                ((void (*)(xAnimPlay *))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x50))(play);
            }
            if (*(int *)((char *)transition + 0x10)) {
                ((void (*)(xAnimTransition *, int, int))*(int *)((char *)transition + 0x10))(transition, t1, *(int *)((char *)*(int *)((char *)t1 + 0x28) + 0xc));
            }
            if (!tookOwnership && transition && transition && *(int *)((char *)transition + 0x14) & 2) {
                xMemPoolFree(&sxAnimTempTranPool, transition);
            }
        }
    } else {
        if ((unsigned int)*(int *)((char *)t1 + 0x2c) != (unsigned int)transition) {
            if (*(int *)((char *)t1 + 0x2c) && *(int *)((char *)*(int *)((char *)t1 + 0x2c) + 0x14) & 2) {
                xMemPoolFree(&sxAnimTempTranPool, (void *)*(int *)((char *)t1 + 0x2c));
            }
            *(xAnimTransition **)((char *)t1 + 0x2c) = transition;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80013BA0, size 0xA8, line 2209. Compiles, but does not match the original code.
void xAnimPlayUpdate(xAnimPlay *play, float timeDelta) {
    unsigned int i = 0;
    while (i < *(unsigned short *)((char *)play + 0x4)) {
        int t1 = *(int *)((char *)play + 0x8) + i * 80;
        SingleUpdate((xAnimSingle *)t1, timeDelta);
        if (*(int *)((char *)t1 + 0x4) && *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x54)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x54))();
        }
        i++;
    }
}
#endif

// 0x80013C50, size 0xF0, line 2225
void QuatToMat(xQuat *a0, xVec3 *a1, xVec3 *a2, xMat4x3 *a3) {
    xQuatToMat(a0, a3);
    a3->right.x = a3->right.x * a1->x;
    a3->right.y = a3->right.y * a1->x;
    a3->right.z = a3->right.z * a1->x;
    a3->up.x = a3->up.x * a1->y;
    a3->up.y = a3->up.y * a1->y;
    a3->up.z = a3->up.z * a1->y;
    a3->at.x = a3->at.x * a1->z;
    a3->at.y = a3->at.y * a1->z;
    a3->at.z = a3->at.z * a1->z;
    a3->pos.x = a2->x;
    a3->pos.y = a2->y;
    a3->pos.z = a2->z;
}

// 0x80013D40, size 0x994, line 2262
// TODO: void xAnimPlayEval(xAnimPlay *)
//   locals: unsigned int i; unsigned int bone; xAnimWorkBlock result; xAnimWorkBlock blend; World::ModelInstanceArticle *n
//           gModelArt; xAnimSingle *si; unsigned short *blendO; float blendR; float blendF; int sectionCount; int jointOff
//           set; xMat4x3 ogMatrix; bool bufferSwap; int j; xVec3 *scalePtr; xVec3 *tranPtr; xQuat *quatPtr; int sectionSiz
//           e; int sectionStart; EvaluatorSkinSection *section; int end; int i; int parent; Math::Vector parentScale; Math
//           ::Matrix43 parentMatrixNoScale; Math::Vector outTran

// 0x80014750, size 0x498, line 2503
// TODO: void xAnimBlend(float, float, unsigned short *, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, xVec3 *, xVec3 *, xQuat *, xVec3 *, xVec3 *, xQuat *)
//   locals: unsigned int i; unsigned int invert; xQuat *q2; xQuat ident; xVec3 *t2; xVec3 *s2; float lerp; float baselerp

// 0x80014BF0, size 0x94, line 2661
// TODO: void xAnimPoolCB(xMemPool *, void *)
//   locals: int i; xAnimPlay *clone; xAnimPlay *play; xAnimSingle *currsingle

// 0x80014C90, size 0x33C, line 2747
// TODO: void xAnimPoolInit(xMemPool *, unsigned int, unsigned int, unsigned int, unsigned int)
//   locals: unsigned int size; unsigned int i; xAnimPlay *play; xAnimSingle *currsingle

#ifdef NON_MATCHING
// 0x80014FD0, size 0x234, line 2821. Compiles, but does not match the original code.
xAnimPlay *xAnimPoolAlloc(xMemPool *pool, void *object, xAnimTable *table, xModelInstance *modelInst) {
    void *t5;
    int t4;
    unsigned short t3;
    unsigned short t2;
    void *t1;
    void *v1;
    void *t23;
    Memory::GlobalHeapEnum t6;
    eMemMgrTag t7;
    void *t8;
    int t9;
    int t10;
    Memory::GlobalHeapEnum t11;
    eMemMgrTag t12;
    Memory::GlobalHeapEnum t13;
    eMemMgrTag t14;
    void *t15;
    int t16;
    Memory::GlobalHeapEnum t17;
    int t18;
    eMemMgrTag t19;
    int t20;
    int t21;
    int t22;
    int t24;
    t1 = pool->FreeList;
    t2 = pool->NextOffset;
    t3 = pool->Flags;
    if (!t1) {
        t4 = pool->NumRealloc * pool->Size;
        t5 = Memory::AllocGlobalHeap(t4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                t6 = memWatermark.allocList.heap;
                t7 = memWatermark.allocList.memTag;
                t8 = Memory::AllocGlobalHeap(16, t6, t7, false);
                if (t8) {
                    *(int *)((char *)(xAnimPlay *)t8 + 0x4) = 0;
                    ((xAnimPlay *)t8)->Single = 0;
                    ((xAnimPlay *)t8)->Object = (void *)0xffffffff;
                }
                memWatermark.allocList.backBlock->next = (Block *)t8;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                t9 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                t10 = t9 << 2;
                t11 = memWatermark.allocList.heap;
                t12 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t10, t11, t12, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                t13 = memWatermark.allocList.heap;
                t14 = memWatermark.allocList.memTag;
                t15 = Memory::AllocGlobalHeap(16, t13, t14, false);
                if (t15) {
                    *(int *)((char *)(xAnimPlay *)t15 + 0x4) = 0;
                    ((xAnimPlay *)t15)->Single = 0;
                    ((xAnimPlay *)t15)->Object = (void *)0xffffffff;
                }
                t16 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t15;
                t17 = memWatermark.allocList.heap;
                t18 = t16 << 2;
                t19 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t18, t17, t19, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        t20 = memWatermark.allocList.blockSize;
        t21 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t21;
        t22 = t21 - 1;
        memWatermark.allocList.backBlock->pool[t22 - t22 / t20 * t20] = t5;
        memset(t5, 0, t4);
        xMemPoolAddElements(pool, t5, pool->NumRealloc);
        t23 = pool->FreeList;
        v1 = t23;
    } else {
        v1 = t1;
    }
    t24 = t3 & 1;
    pool->FreeList = (void *)*(int *)((char *)v1 + t2);
    if (t24) {
        *(int *)((char *)v1 + t2) = (int)pool->UsedList;
        pool->UsedList = v1;
    }
    xAnimPlaySetup((xAnimPlay *)v1, object, table, modelInst);
    return (xAnimPlay *)v1;
}
#endif

#ifdef NON_MATCHING
// 0x80015210, size 0x5C, line 2848. Compiles, but does not match the original code.
void xAnimSetMultifileFromCode(xAnimPlay *a0, xAnimState *a1, unsigned int a2) {
    xAnimMultiFile *t1 = a1->MultiFile;
    if (!t1) {
        return;
    }
    unsigned int t2 = t1->Count;
    if (t2 <= 0) {
        return;
    }
    unsigned int i = 0;
    for (int i3 = 0; i3 < t2; i3++) {
        if (a2 == t1->Files[i].ID) {
            a1->Data = t1->Files[i].File;
            return;
        }
        i++;
    }
}
#endif
