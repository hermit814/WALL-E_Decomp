// 0x8000C410, size 0x654, line 111
// TODO: bool _xCheckAnimNameInner(const char *, const char *, int, char *, int *, int *)
//   locals: char *startExtra; char *initialExtra; int patternCurrent; int nameCurrent; char nextPattern[128]; int check; i
//           nt parenCount; bool first; int nextPatternCount; char *IGNORE_PATTERNS; int length; char *current; bool done; 
//           char *startPattern; int pc; int extraOut; int nameOut; bool matched; char *negativeEnd; char *negative; char *
//           positiveEnd

// 0x8000CA70, size 0x21C, line 378
void xAnimTempTransitionInit(unsigned int count) {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, count * 48, 0, (eMemMgrTag)1);
    sxAnimTempTranPool.FreeList = 0;
    sxAnimTempTranPool.NextOffset = 0;
    sxAnimTempTranPool.Flags = 0;
    sxAnimTempTranPool.UsedList = 0;
    sxAnimTempTranPool.InitCB = 0;
    sxAnimTempTranPool.Buffer = t1;
    sxAnimTempTranPool.Size = 48;
    sxAnimTempTranPool.NumRealloc = 0;
    sxAnimTempTranPool.Total = 0;
    xMemPoolAddElements(&sxAnimTempTranPool, t1, count);
}

// 0x8000CC90, size 0x268, line 387
static inline xAnimTransition *xAnimTempTransitionAlloc_l1(xAnimTransition *tran) {
    unsigned short t1 = sxAnimTempTranPool.NextOffset;
    unsigned short t2 = sxAnimTempTranPool.Flags;
    if (!tran) {
        int t3 = sxAnimTempTranPool.NumRealloc * sxAnimTempTranPool.Size;
        void *t4 = Memory::AllocGlobalHeap(t3, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
                eMemMgrTag t6 = memWatermark.allocList.memTag;
                void *t7 = Memory::AllocGlobalHeap(16, t5, t6, false);
                if (t7) {
                    ((xAnimTransition *)t7)->Dest = 0;
                    ((xAnimTransition *)t7)->EntryConditional = 0;
                    ((xAnimTransition *)t7)->ExitConditional = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))0xffffffff;
                }
                tran = (xAnimTransition *)&memWatermark;
                *(void **)((char *)tran->Callback + 0x4) = t7;
                *(unsigned int (**)(xAnimTransition *, xAnimSingle *, void *))((char *)*(int *)((char *)tran->Callback + 0x4) + 0x8) = tran->Callback;
                tran->Callback = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))*(int *)((char *)tran->Callback + 0x4);
                *(void **)tran->Callback = Memory::AllocGlobalHeap((int)tran->Dest << 2, (Memory::GlobalHeapEnum)tran->UserFlags, (eMemMgrTag)*(int *)((char *)tran + 0x1c), false);
                *(int *)((char *)tran->Callback + 0xc) = 1;
            } else {
                Memory::GlobalHeapEnum t8 = memWatermark.allocList.heap;
                eMemMgrTag t9 = memWatermark.allocList.memTag;
                void *t10 = Memory::AllocGlobalHeap(16, t8, t9, false);
                if (t10) {
                    ((xAnimTransition *)t10)->Dest = 0;
                    ((xAnimTransition *)t10)->EntryConditional = 0;
                    ((xAnimTransition *)t10)->ExitConditional = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))0xffffffff;
                }
                tran = (xAnimTransition *)&memWatermark;
                tran->ExitConditional = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))t10;
                *(void **)tran->ExitConditional = Memory::AllocGlobalHeap((int)tran->Dest << 2, (Memory::GlobalHeapEnum)tran->UserFlags, (eMemMgrTag)*(int *)((char *)tran + 0x1c), false);
                *(int *)((char *)tran->ExitConditional + 0xc) = 0;
                tran->Callback = tran->ExitConditional;
            }
            memWatermark.allocList.blockCount++;
        }
        int t11 = memWatermark.allocList.size;
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t4;
        memset(t4, 0, t3);
        xMemPoolAddElements(&sxAnimTempTranPool, t4, sxAnimTempTranPool.NumRealloc);
        tran = (xAnimTransition *)sxAnimTempTranPool.FreeList;
    }
    sxAnimTempTranPool.FreeList = (void *)*(int *)((char *)tran + t1);
    if (t2 & 1) {
        *(int *)((char *)tran + t1) = (int)sxAnimTempTranPool.UsedList;
        sxAnimTempTranPool.UsedList = tran;
    }
    return tran;
}
xAnimTransition *xAnimTempTransitionAlloc(const xAnimTransition *source) {
    xAnimTransition *tran;
    tran = (xAnimTransition *)sxAnimTempTranPool.FreeList;
    tran = xAnimTempTransitionAlloc_l1(tran);
    if (source) {
        memcpy(tran, source, 48);
    } else {
        memset(tran, 0, 48);
    }
    tran->Next = 0;
    tran->Flags |= 2;
    return tran;
}

// 0x8000CF00, size 0x21C, line 409
void xAnimTempStateInit(unsigned int count) {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, count * 96, 0, (eMemMgrTag)1);
    sxAnimTempStatePool.FreeList = 0;
    sxAnimTempStatePool.NextOffset = 0;
    sxAnimTempStatePool.Flags = 0;
    sxAnimTempStatePool.UsedList = 0;
    sxAnimTempStatePool.InitCB = 0;
    sxAnimTempStatePool.Buffer = t1;
    sxAnimTempStatePool.Size = 96;
    sxAnimTempStatePool.NumRealloc = 0;
    sxAnimTempStatePool.Total = 0;
    xMemPoolAddElements(&sxAnimTempStatePool, t1, count);
}

// 0x8000D120, size 0x120, line 511
// TODO: void _xAnimTransitionListInsert(xAnimTransitionList **, xAnimTransitionList *)
//   locals: xAnimTransitionList *curr

#ifdef NON_MATCHING
// 0x8000D240, size 0x2A4, line 692. Compiles, but does not match the original code.
void TransitionTimeInit(xAnimSingle *a0, xAnimTransition *a1) {
    switch (a1->Flags & 224) {
    case 32: {
        xAnimFile *dest;
        dest = a1->Dest->Data;
        if ((a0->State->Data->FileFlags ^ dest->FileFlags) & 4096) {
            a0->Time = dest->Duration - a0->Time;
            a0->LastTime = a0->Time;
            return;
        }
        a0->LastTime = a0->Time;
        return;
    }
    case 64: {
        xAnimFile *dest_2;
        xAnimFile *src;
        src = a0->State->Data;
        dest_2 = a1->Dest->Data;
        float t1 = a0->Time;
        a0->Time *= dest_2->Duration / src->Duration;
        if ((src->FileFlags ^ dest_2->FileFlags) & 4096) {
            a0->Time = dest_2->Duration - a0->Time;
            a0->LastTime = a0->Time;
            return;
        }
        a0->LastTime = a0->Time;
        return;
    }
    case 128: {
        float played = a0->Time / a0->State->Data->Duration;
        a0->Time = (1.0f - played) * a1->Dest->Data->Duration;
        break;
    }
    default: {
        int v1 = (a1->Dest->Flags >> 8) & 1;
        if (v1) {
            v1 = 0.0f == a1->DestTime;
        }
        float v5;
        if (v1) {
            int t2 = xRandNS::left;
            xRandNS::left--;
            if (!xRandNS::left) {
                unsigned int *v2 = state;
                xRandNS::left = 624;
                int v3 = 228;
                next = v2;
                while ((v3 = v3 - 1) != 0) {
                    *v2 = v2[397] ^ ((((*v2 & 0x80000000) | ((v2[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v2[1] & 1)));
                    v2++;
                }
                int v4 = 397;
                while ((v4 = v4 - 1) != 0) {
                    *v2 = v2[-227] ^ ((((*v2 & 0x80000000) | ((v2[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v2[1] & 1)));
                    v2++;
                }
                *v2 = v2[-227] ^ ((((*v2 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t3 = next;
            next++;
            v5 = a0->State->Data->Duration * (2.3283064e-10f * (float)((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t3 ^ (*t3 >> 11)) ^ (((*t3 ^ (*t3 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18)));
        } else {
            v5 = a1->DestTime;
        }
        a0->Time = v5;
        break;
    }
    }
    a0->LastTime = a0->Time;
}
#endif

#ifdef NON_MATCHING
// 0x8000D670, size 0x468, line 748. Compiles, but does not match the original code.
xAnimFile *xAnimFileNewBilinear(void **rawData, const char *name, unsigned int hashed_name_id, unsigned int flags, xAnimFile **linkedList, unsigned int numX, unsigned int numY, unsigned int numZ) {
    int i;
    xAnimFile *afile = (xAnimFile *)Memory::AllocGlobalHeap((numZ * (numX * numY) << 2) + 36, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t1 = memWatermark.allocList.heap;
            eMemMgrTag t2 = memWatermark.allocList.memTag;
            void *t3 = Memory::AllocGlobalHeap(16, t1, t2, false);
            if (t3) {
                ((xAnimFile *)t3)->Name = 0;
                ((xAnimFile *)t3)->ID = 0;
                ((xAnimFile *)t3)->FileFlags = -1;
            }
            memWatermark.allocList.backBlock->next = (Block *)t3;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t4 = memWatermark.allocList.blockSize << 2;
            Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
            eMemMgrTag t6 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t4, t5, t6, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t7 = memWatermark.allocList.heap;
            eMemMgrTag t8 = memWatermark.allocList.memTag;
            void *t9 = Memory::AllocGlobalHeap(16, t7, t8, false);
            if (t9) {
                ((xAnimFile *)t9)->Name = 0;
                ((xAnimFile *)t9)->ID = 0;
                ((xAnimFile *)t9)->FileFlags = -1;
            }
            memWatermark.allocList.blockPool = (Block *)t9;
            Memory::GlobalHeapEnum t10 = memWatermark.allocList.heap;
            int t11 = memWatermark.allocList.blockSize << 2;
            eMemMgrTag t12 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t11, t10, t12, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    int t13 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = afile;
    memset(afile, 0, (numZ * (numX * numY) << 2) + 36);
    if ((numX > 1 || numY > 1) || numZ > 1) {
        flags |= 16384;
    }
    if ((unsigned int)(int)((xAnimFile *)*rawData)->Next == 0x5153504d) {
        flags |= 32768;
    }
    if (linkedList) {
        afile->Next = *linkedList;
        *linkedList = afile;
    } else {
        afile->Next = 0;
    }
    afile->RawData = (void **)((char *)afile + 0x24);
    i = 0;
    if ((int)(numZ * (numX * numY)) > 0) {
        if ((int)(numZ * (numX * numY)) > 8) {
            int v1 = 0;
            if ((int)(numZ * (numX * numY)) >= 0 && (int)(numZ * (numX * numY)) <= 0x7ffffffe) {
                v1 = 1;
            }
            if (v1 && (int)(numZ * (numX * numY) - 8) > 0) {
                int i1;
                for (i1 = 0; i1 < (numZ * (numX * numY) - 8 + 7) >> 3; i1++) {
                    i += 8;
                    *(int *)((char *)afile->RawData + i1 * 32) = *(int *)((char *)rawData + i1 * 32);
                    *(int *)((char *)afile->RawData + i1 * 32 + 0x4) = *(int *)((char *)rawData + i1 * 32 + 0x4);
                    *(int *)((char *)afile->RawData + i1 * 32 + 0x8) = *(int *)((char *)rawData + i1 * 32 + 0x8);
                    *(int *)((char *)afile->RawData + i1 * 32 + 0xc) = *(int *)((char *)rawData + i1 * 32 + 0xc);
                    *(int *)((char *)afile->RawData + i1 * 32 + 0x10) = *(int *)((char *)rawData + i1 * 32 + 0x10);
                    *(int *)((char *)afile->RawData + i1 * 32 + 0x14) = *(int *)((char *)rawData + i1 * 32 + 0x14);
                    *(int *)((char *)afile->RawData + i1 * 32 + 0x18) = *(int *)((char *)rawData + i1 * 32 + 0x18);
                    *(int *)((char *)afile->RawData + i1 * 32 + 0x1c) = *(int *)((char *)rawData + i1 * 32 + 0x1c);
                }
            }
        }
        int v2 = i << 2;
        int i2;
        for (i2 = 0; i2 < numZ * (numX * numY) - i; i2++) {
            *(int *)((char *)afile->RawData + v2) = (int)(&rawData[i])[i2];
            v2 += 4;
        }
    }
    afile->Name = (char *)name;
    afile->ID = hashed_name_id;
    afile->FileFlags = flags;
    float v4;
    if (flags & 8192) {
        float v3;
        if (flags & 32768) {
            v3 = *(float *)((char *)*afile->RawData + (((xAnimFile *)*afile->RawData)->ID - 1) * 4 + 0x10);
        } else if (*afile->RawData) {
            v3 = (float)*(int *)(xAnimFile *)*afile->RawData;
        } else {
            v3 = 0.0f;
        }
        v4 = 2.0f * v3;
    } else if (flags & 32768) {
        v4 = *(float *)((char *)*afile->RawData + (((xAnimFile *)*afile->RawData)->ID - 1) * 4 + 0x10);
    } else if (*afile->RawData) {
        v4 = (float)*(int *)(xAnimFile *)*afile->RawData;
    } else {
        v4 = 0.0f;
    }
    afile->Duration = v4;
    afile->TimeOffset = 0.0f;
    unsigned short v5;
    if (flags & 32768) {
        v5 = 0;
    } else if (*rawData) {
        v5 = *(unsigned short *)((char *)(xAnimFile *)*rawData + 0xc);
    } else {
        v5 = 0;
    }
    afile->BoneCount = v5;
    afile->NumAnims[0] = numX;
    afile->NumAnims[1] = numY;
    afile->NumAnims[2] = numZ;
    return afile;
}
#endif

// 0x8000DAE0, size 0x7C, line 789
xAnimFile *xAnimFileNew(void *rawData, const char *a1, unsigned int flags, xAnimFile **a3) {
    void *tmp1;
    void **temp = &tmp1;
    tmp1 = rawData;
    int v2 = 0;
    const char *v3;
    for (v3 = a1; *v3; v3++) {
        char t1 = *v3;
        v2 = (signed char)(t1 - (t1 >> 1 & (t1 & 32))) + v2 * 131;
    }
    unsigned int v4 = flags;
    flags = 1;
    temp = (void **)xAnimFileNewBilinear(temp, a1, v2, v4, a3, 1, 1, flags);
    return (xAnimFile *)temp;
}

// 0x8000DB60, size 0x2C4C, line 817
// TODO: void xAnimFileEval(xAnimFile *, float, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, float *)
//   locals: int i; unsigned int numBones; float evalTime; xAnimWorkBlock work0; unsigned int biplus[3]; unsigned int biind
//           ex[3]; float tmpf; float lerp; float bilerp[3]; xAnimWorkBlock work2; xAnimWorkBlock work1

// 0x800107B0, size 0x20C, line 989
xAnimTable *xAnimTableNew(const char *name, unsigned int userFlags, void *userContext, xAnimTable **list) {
    xAnimTable *table = (xAnimTable *)Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t1 = memWatermark.allocList.heap;
            eMemMgrTag t2 = memWatermark.allocList.memTag;
            void *t3 = Memory::AllocGlobalHeap(16, t1, t2, false);
            if (t3) {
                ((xAnimTable *)t3)->Name = 0;
                ((xAnimTable *)t3)->TransitionList = 0;
                ((xAnimTable *)t3)->StateList = (xAnimState *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t3;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t4 = memWatermark.allocList.blockSize << 2;
            Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
            eMemMgrTag t6 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t4, t5, t6, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t7 = memWatermark.allocList.heap;
            eMemMgrTag t8 = memWatermark.allocList.memTag;
            void *t9 = Memory::AllocGlobalHeap(16, t7, t8, false);
            if (t9) {
                ((xAnimTable *)t9)->Name = 0;
                ((xAnimTable *)t9)->TransitionList = 0;
                ((xAnimTable *)t9)->StateList = (xAnimState *)0xffffffff;
            }
            memWatermark.allocList.blockPool = (Block *)t9;
            Memory::GlobalHeapEnum t10 = memWatermark.allocList.heap;
            int t11 = memWatermark.allocList.blockSize << 2;
            eMemMgrTag t12 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t11, t10, t12, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = table;
    memset(table, 0, 32);
    table->Name = (char *)name;
    table->TransitionList = 0;
    table->StateList = 0;
    table->AnimIndex = 0;
    table->MorphIndex = 0;
    table->UserFlags = userFlags;
    table->UserContext = userContext;
    if (list) {
        table->Next = *list;
        *list = table;
    } else {
        table->Next = 0;
    }
    return table;
}

// 0x800109C0, size 0x60, line 1010
void xAnimDefaultBeforeEnter(xAnimPlay *a0, xAnimState *state, void *a2) {
    xAnimMultiFile *t1 = state->MultiFile;
    if (t1) {
        unsigned int entry = rand() % t1->Count;
        state->Data = t1->Files[entry].File;
    }
}

// 0x80010A20, size 0x38C, line 1018
// TODO: xAnimState * xAnimTableNewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), unsigned long long, void *)
//   locals: xAnimState *state

// 0x80010DB0, size 0x338, line 1135
// TODO: void xAnimTableNewStateMany(xAnimTable *, const char *, int, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *)
//   locals: unsigned long state_name_len; unsigned long alignedLength; int i; char *digit; char *duplicate

#ifdef NON_MATCHING
// 0x800110F0, size 0x8C4, line 1235. Compiles, but does not match the original code.
void _xAnimTableAddTransition(xAnimTable *table, xAnimTransition *tran, const char *source, const char *dest) {
    unsigned int v9;
    unsigned int v8;
    unsigned long t6;
    xAnimState **stateList;
    unsigned int stateCount;
    unsigned int allocCount;
    char *stateName;
    char *t3;
    char *t9;
    unsigned int substTransitionCount;
    xAnimState *state;
    char *v11;
    char *v12;
    bool v13;
    unsigned int i;
    Memory::StaticStackAllocator *t1;
    const char *v2;
    unsigned char *t2;
    bool isComplex;
    bool v7;
    bool v3;
    char *search;
    char *v4;
    int v5;
    int v6;
    unsigned long t4;
    bool t5;
    int v10;
    xAnimTransitionList *v16;
    int v17;
    int v14;
    char *v15;
    void *t7;
    int v18;
    int v19;
    int v20;
    char v21;
    xAnimState *v22;
    xAnimState *v23;
    xAnimTransitionList *v24;
    int v25;
    unsigned char *t8;
    void *t10;
    Memory::GlobalHeapEnum t11;
    eMemMgrTag t12;
    void *t13;
    int t14;
    unsigned int t15;
    float t16;
    void *t17;
    Memory::GlobalHeapEnum t18;
    eMemMgrTag t19;
    void *t20;
    unsigned int t21;
    int t22;
    float t23;
    void *t24;
    int t25;
    xAnimTable *v26;
    xAnimTable *v27;
    Memory::StaticStackAllocator *t26;
    unsigned char *buffer;
    allocCount = 0;
    xAnimTransitionList *tlist;
    tlist = 0;
    xAnimTransition *substTransitionList[700];
    substTransitionCount = 0;
    t1 = Memory::GetThreadStackAllocator();
    buffer = t1->mark;
    t1->mark += 16384;
    memset(buffer, 0, 16384);
    stateList = (xAnimState **)(buffer + 1024);
    stateCount = 0;
    bool hasSubst;
    hasSubst = false;
    if (dest) {
        v2 = dest;
        while (*v2) {
            switch (*v2) {
            case 64:
            case 126: {
                hasSubst = true;
                break;
            }
            }
            v2++;
        }
    }
    t2 = buffer;
    t3 = xStrTokBuffer(source, " ,\t\n\r", t2);
    stateName = t3;
    while (stateName) {
        isComplex = dest != 0;
        if (!(dest != 0)) {
            v3 = isComplex;
            search = stateName;
            while (*search) {
                v4 = (char *)"#+*?{}()<>|;";
                for (v5 = 0; *v4; v5++) {
                    if (*search == *v4) {
                        v6 = 1;
                        goto lab16_4;
                    }
                    v4++;
                }
                v6 = 0;
                lab16_4:;
                if (v6) {
                    isComplex = true;
                    v3 = isComplex;
                    break;
                }
                search++;
            }
            v7 = v3;
        } else {
            v7 = isComplex;
        }
        if (v7) {
            state = table->StateList;
            v9 = substTransitionCount << 2;
            v8 = stateCount << 2;
            while (state) {
                char extra[128];
                source = state->Name;
                extra[0] = 1;
                t4 = strlen(stateName);
                int tmp1;
                t5 = _xCheckAnimNameInner(source, stateName, t4, extra, &tmp1, 0);
                v10 = 0;
                if (t5 && !source[tmp1]) {
                    v10 = 1;
                }
                if (v10) {
                    if (hasSubst) {
                        char tempName[128];
                        v11 = tempName;
                        v12 = extra;
                        v13 = false;
                        i = 0;
                        for (; dest[i]; i++) {
                            switch (dest[i]) {
                            case 64:
                            case 126: {
                                v13 = dest[i] == 126;
                                t6 = strlen(v12);
                                strcpy(v11, v12);
                                v11 += t6;
                                v12 = &v12[t6] + 1;
                                break;
                            }
                            default: {
                                *v11 = dest[i];
                                v11++;
                                break;
                            }
                            }
                        }
                        *v11 = 0;
                        for (v14 = 0, v15 = tempName; *v15; v14 = (signed char)(*v15 - ((*v15 >> 1) & (*v15 & 32))) + v14 * 131, v15++) {
                        }
                        if (!table) {
                            i = 0;
                        } else {
                            i = (unsigned int)table->StateList;
                            while (i) {
                                if ((unsigned int)*(int *)((char *)i + 0x10) == (unsigned int)v14) {
                                    goto lab45_8;
                                }
                                i = *(int *)i;
                            }
                            i = 0;
                            lab45_8:;
                        }
                        if (!v13 || i) {
                            if (substTransitionCount) {
                                t7 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)1);
                                memcpy(t7, tran, 48);
                                tran = (xAnimTransition *)t7;
                            }
                            substTransitionCount++;
                            *(int *)((char *)substTransitionList + v9) = (int)tran;
                            v9 += 4;
                            tran->Dest = (xAnimState *)i;
                            if (tran->Dest != state || (state->Flags & 112) == 64) {
                                if (tran->Flags & 16) {
                                    *(int *)((char *)stateList + v8) = (int)state;
                                    stateCount++;
                                    v8 += 4;
                                    allocCount++;
                                } else {
                                    v16 = state->List;
                                    while (v16) {
                                        if (v16->T == tran) {
                                            v17 = 1;
                                            goto lab69_9;
                                        }
                                        v16 = v16->Next;
                                    }
                                    v17 = 0;
                                    lab69_9:;
                                    if (!v17) {
                                        *(int *)((char *)stateList + v8) = (int)state;
                                        stateCount++;
                                        v8 += 4;
                                        allocCount++;
                                    }
                                }
                            }
                        }
                    } else if (tran->Dest != state || (state->Flags & 112) == 64) {
                        if (tran->Flags & 16) {
                            *(int *)((char *)stateList + v8) = (int)state;
                            stateCount++;
                            v8 += 4;
                            allocCount++;
                        } else {
                            v16 = state->List;
                            while (v16) {
                                if (v16->T == tran) {
                                    v17 = 1;
                                    goto lab69_10;
                                }
                                v16 = v16->Next;
                            }
                            v17 = 0;
                            lab69_10:;
                            if (!v17) {
                                *(int *)((char *)stateList + v8) = (int)state;
                                stateCount++;
                                v8 += 4;
                                allocCount++;
                            }
                        }
                    }
                }
                state = state->Next;
            }
        } else {
            for (v18 = 0; *stateName; stateName++, v18 = (signed char)(v21 - (v19 & v20)) + v18 * 131) {
                v19 = *stateName >> 1;
                v20 = *stateName & 32;
                v21 = *stateName;
            }
            if (!table) {
                v22 = 0;
            } else {
                v23 = table->StateList;
                while (v23) {
                    if (v23->ID == v18) {
                        v22 = v23;
                        goto lab85_12;
                    }
                    v23 = v23->Next;
                }
                v22 = 0;
                lab85_12:;
            }
            if (v22) {
                if (tran->Dest != v22 || (v22->Flags & 112) == 64) {
                    if (tran->Flags & 16) {
                        allocCount++;
                        stateList[stateCount] = v22;
                        stateCount++;
                    } else {
                        v24 = v22->List;
                        while (v24) {
                            if (v24->T == tran) {
                                v25 = 1;
                                goto lab96_13;
                            }
                            v24 = v24->Next;
                        }
                        v25 = 0;
                        lab96_13:;
                        if (!v25) {
                            allocCount++;
                            stateList[stateCount] = v22;
                            stateCount++;
                        }
                    }
                }
            }
        }
        t8 = buffer;
        t9 = xStrTokBuffer(0, " ,\t\n\r", t8);
        stateName = t9;
    }
    if (allocCount) {
        table = (xAnimTable *)(allocCount << 3);
        t10 = Memory::AllocGlobalHeap((unsigned long)table, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
        tlist = (xAnimTransitionList *)t10;
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                t11 = memWatermark.allocList.heap;
                t12 = memWatermark.allocList.memTag;
                t13 = Memory::AllocGlobalHeap(16, t11, t12, false);
                if (t13) {
                    ((xAnimTransition *)t13)->Dest = 0;
                    ((xAnimTransition *)t13)->EntryConditional = 0;
                    ((xAnimTransition *)t13)->ExitConditional = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))0xffffffff;
                }
                source = (const char *)&memWatermark;
                *(void **)((char *)((xAnimTransition *)source)->Callback + 0x4) = t13;
                *(unsigned int (**)(xAnimTransition *, xAnimSingle *, void *))((char *)*(int *)((char *)((xAnimTransition *)source)->Callback + 0x4) + 0x8) = ((xAnimTransition *)source)->Callback;
                ((xAnimTransition *)source)->Callback = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))*(int *)((char *)((xAnimTransition *)source)->Callback + 0x4);
                t14 = (int)((xAnimTransition *)source)->Dest << 2;
                t15 = ((xAnimTransition *)source)->UserFlags;
                t16 = *(int *)((char *)(xAnimTransition *)source + 0x1c);
                t17 = Memory::AllocGlobalHeap(t14, (Memory::GlobalHeapEnum)t15, (eMemMgrTag)t16, false);
                *(void **)((xAnimTransition *)source)->Callback = t17;
                *(int *)((char *)((xAnimTransition *)source)->Callback + 0xc) = 1;
            } else {
                t18 = memWatermark.allocList.heap;
                t19 = memWatermark.allocList.memTag;
                t20 = Memory::AllocGlobalHeap(16, t18, t19, false);
                if (t20) {
                    ((xAnimTransition *)t20)->Dest = 0;
                    ((xAnimTransition *)t20)->EntryConditional = 0;
                    ((xAnimTransition *)t20)->ExitConditional = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))0xffffffff;
                }
                source = (const char *)&memWatermark;
                ((xAnimTransition *)source)->ExitConditional = (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))t20;
                t21 = ((xAnimTransition *)source)->UserFlags;
                t22 = (int)((xAnimTransition *)source)->Dest << 2;
                t23 = *(int *)((char *)(xAnimTransition *)source + 0x1c);
                t24 = Memory::AllocGlobalHeap(t22, (Memory::GlobalHeapEnum)t21, (eMemMgrTag)t23, false);
                *(void **)((xAnimTransition *)source)->ExitConditional = t24;
                *(int *)((char *)((xAnimTransition *)source)->ExitConditional + 0xc) = 0;
                ((xAnimTransition *)source)->Callback = ((xAnimTransition *)source)->ExitConditional;
            }
            memWatermark.allocList.blockCount++;
        }
        t25 = memWatermark.allocList.size;
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = tlist;
        memset(tlist, 0, (unsigned long)table);
    }
    if (tran->Flags & 16) {
        table = (xAnimTable *)substTransitionList;
        i = 0;
        for (; i < stateCount; i++) {
            if (hasSubst) {
                v26 = table->Next;
            } else {
                v26 = (xAnimTable *)tran;
            }
            tlist->T = (xAnimTransition *)v26;
            _xAnimTransitionListInsert(&(*stateList)->Default, tlist);
            table = (xAnimTable *)&table->Name;
            stateList++;
            tlist = (xAnimTransitionList *)((char *)tlist + 0x8);
        }
    } else {
        table = (xAnimTable *)substTransitionList;
        i = 0;
        for (; i < stateCount; i++) {
            if (hasSubst) {
                v27 = table->Next;
            } else {
                v27 = (xAnimTable *)tran;
            }
            tlist->T = (xAnimTransition *)v27;
            _xAnimTransitionListInsert(&(*stateList)->List, tlist);
            table = (xAnimTable *)&table->Name;
            stateList++;
            tlist = (xAnimTransitionList *)((char *)tlist + 0x8);
        }
    }
    t26 = Memory::GetThreadStackAllocator();
    t26->mark += 0xffffc000;
}
#endif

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
xAnimState *xAnimTableAddFileID(xAnimTable *table, xAnimFile *file, unsigned int a2, unsigned int subStateID, unsigned int a4) {
    xAnimState *v1;
    xAnimState *v2;
    void *t1;
    unsigned int t2;
    if (!table) {
        v1 = 0;
    } else {
        for (v2 = table->StateList; v2; v2 = v2->Next) {
            if (v2->ID == a2) {
                v1 = v2;
                goto lab8_1;
            }
        }
        v1 = 0;
        lab8_1:;
    }
    if (v1) {
        if ((int)subStateID) {
            if (!v1->MultiFile) {
                t1 = xMemAlloc((Memory::GlobalHeapEnum)0, (a4 << 3) + 4, 0, (eMemMgrTag)1);
                v1->MultiFile = (xAnimMultiFile *)t1;
                *(int *)t1 = 0;
            }
            if (((const xAnimMultiFile *)v1->MultiFile)->Count < 3) {
                t2 = v1->MultiFile->Count;
                v1->MultiFile->Files[t2].ID = subStateID;
                v1->MultiFile->Files[t2].File = file;
                v1->MultiFile->Count++;
            }
        }
        v1->Data = file;
        if (file->FileFlags & 32768) {
            table->MorphIndex |= 1 << (v1->Flags & 15);
        } else {
            table->AnimIndex |= 1 << (v1->Flags & 15);
        }
    }
    return v1;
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

// 0x800121D0, size 0x70, line 1517
xAnimState *xAnimTableGetState(xAnimTable *a0, const char *a1) {
    int v1;
    const char *v2;
    for (v1 = 0, v2 = a1; *v2; v1 = (signed char)(*v2 - (*v2 >> 1 & (unsigned int)(*v2 & 32))) + v1 * 131, v2++) {
    }
    if (!a0) {
        return 0;
    }
    xAnimState *v3;
    for (v3 = a0->StateList; v3; v3 = v3->Next) {
        if (v3->ID == v1) {
            return v3;
        }
    }
    return 0;
}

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
    xAnimState *v1;
    void *t4;
    void *v2;
    int t3;
    unsigned short t2;
    xAnimSingle *bl;
    unsigned short t1;
    xAnimSingle *single;
    bool transferredState;
    bool tookOwnership;
    Memory::GlobalHeapEnum t5;
    eMemMgrTag t6;
    void *t7;
    int t8;
    Memory::GlobalHeapEnum t9;
    eMemMgrTag t10;
    Memory::GlobalHeapEnum t11;
    eMemMgrTag t12;
    void *t13;
    Memory::GlobalHeapEnum t14;
    int t15;
    eMemMgrTag t16;
    single = &play->Single[transition->Dest->Flags & 15];
    bl = single->Blend;
    if (0.0f == transition->SrcTime) {
        if (transition->Flags & 4 && bl && bl->State) {
            if (single->Sync != transition) {
                if (single->Sync && single->Sync->Flags & 2) {
                    xMemPoolFree(&sxAnimTempTranPool, single->Sync);
                }
                single->Sync = transition;
            }
        } else {
            if (bl && bl->State) {
                EffectSingleStop(bl);
                if (bl->State) {
                    if (bl->State && bl->State->Flags & 2048) {
                        xMemPoolFree(&sxAnimTempStatePool, bl->State);
                    }
                    bl->State = 0;
                }
                single->BlendFactor = 0.0f;
            }
            transferredState = false;
            tookOwnership = false;
            if (0.0f != transition->BlendRecip && single->Blend) {
                if (single->State) {
                    bl->State = single->State;
                    transferredState = true;
                    ((xVec3 *)&bl->Time)->assign(single->Time, single->CurrentSpeed, single->BilinearLerp[0]);
                    bl->BilinearLerp[1] = single->BilinearLerp[1];
                    bl->BilinearLerp[2] = single->BilinearLerp[2];
                    bl->SoundEffect = single->SoundEffect;
                    bl->VFXEffect = single->VFXEffect;
                    bl->LastTime = single->LastTime;
                }
                if (single->Tran != transition) {
                    if (single->Tran && single->Tran->Flags & 2) {
                        xMemPoolFree(&sxAnimTempTranPool, single->Tran);
                    }
                    single->Tran = transition;
                }
                single->BlendFactor = 1e-07f;
                tookOwnership = true;
            } else {
                EffectSingleStop(single);
                if (single->Tran) {
                    if (single->Tran && single->Tran->Flags & 2) {
                        xMemPoolFree(&sxAnimTempTranPool, single->Tran);
                    }
                    single->Tran = 0;
                }
            }
            TransitionTimeInit(single, transition);
            if (transferredState) {
                EffectSingleStop(single);
                single->State = 0;
            }
            v1 = transition->Dest;
            if (v1 && v1->Flags & 1024) {
                v2 = sxAnimTempStatePool.FreeList;
                t1 = sxAnimTempStatePool.NextOffset;
                t2 = sxAnimTempStatePool.Flags;
                if (!v2) {
                    t3 = sxAnimTempStatePool.NumRealloc * sxAnimTempStatePool.Size;
                    t4 = Memory::AllocGlobalHeap(t3, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
                    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
                        if (memWatermark.allocList.blockPool) {
                            t5 = memWatermark.allocList.heap;
                            t6 = memWatermark.allocList.memTag;
                            t7 = Memory::AllocGlobalHeap(16, t5, t6, false);
                            if (t7) {
                                ((xAnimSingle *)t7)->State = 0;
                                ((xAnimSingle *)t7)->Time = 0.0f;
                                *(int *)((char *)(xAnimSingle *)t7 + 0xc) = -1;
                            }
                            memWatermark.allocList.backBlock->next = (Block *)t7;
                            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                            t8 = memWatermark.allocList.blockSize << 2;
                            t9 = memWatermark.allocList.heap;
                            t10 = memWatermark.allocList.memTag;
                            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t8, t9, t10, false);
                            memWatermark.allocList.backBlock->idx = 1;
                        } else {
                            t11 = memWatermark.allocList.heap;
                            t12 = memWatermark.allocList.memTag;
                            t13 = Memory::AllocGlobalHeap(16, t11, t12, false);
                            if (t13) {
                                ((xAnimSingle *)t13)->State = 0;
                                ((xAnimSingle *)t13)->Time = 0.0f;
                                *(int *)((char *)(xAnimSingle *)t13 + 0xc) = -1;
                            }
                            memWatermark.allocList.blockPool = (Block *)t13;
                            t14 = memWatermark.allocList.heap;
                            t15 = memWatermark.allocList.blockSize << 2;
                            t16 = memWatermark.allocList.memTag;
                            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t15, t14, t16, false);
                            memWatermark.allocList.blockPool->idx = 0;
                            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
                        }
                        memWatermark.allocList.blockCount++;
                    }
                    memWatermark.allocList.size++;
                    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t4;
                    memset(t4, 0, t3);
                    xMemPoolAddElements(&sxAnimTempStatePool, t4, sxAnimTempStatePool.NumRealloc);
                    v2 = sxAnimTempStatePool.FreeList;
                }
                sxAnimTempStatePool.FreeList = (void *)*(int *)((char *)v2 + t1);
                if (t2 & 1) {
                    *(int *)((char *)v2 + t1) = (int)sxAnimTempStatePool.UsedList;
                    sxAnimTempStatePool.UsedList = v2;
                }
                if (v1) {
                    memcpy(v2, v1, 96);
                } else {
                    memset(v2, 0, 96);
                }
                ((xAnimSingle *)v2)->SingleFlags = 0;
                v1 = (xAnimState *)v2;
                *(int *)((char *)(xAnimSingle *)v2 + 0x14) = *(int *)((char *)(xAnimSingle *)v2 + 0x14) | 2048;
            }
            if (single->State != v1) {
                if (single->State && single->State->Flags & 2048) {
                    xMemPoolFree(&sxAnimTempStatePool, single->State);
                }
                single->State = v1;
            }
            ((xVec3 *)&single->CurrentSpeed)->assign(single->State->Speed, 0.0f, 0.0f);
            if (single->Sync) {
                if (single->Sync && single->Sync->Flags & 2) {
                    xMemPoolFree(&sxAnimTempTranPool, single->Sync);
                }
                single->Sync = 0;
            }
            if (transferredState && transition->Flags & 8) {
                single->CurrentSpeed = 0.0f;
            }
            EffectSingleRun(single);
            if (single->State->BeforeEnter) {
                single->State->BeforeEnter(play, single->State, play->Object);
            }
            if (transition->Callback) {
                transition->Callback(transition, single, single->Play->Object);
            }
            if (!tookOwnership && transition && transition && transition->Flags & 2) {
                xMemPoolFree(&sxAnimTempTranPool, transition);
            }
        }
    } else if (single->Sync != transition) {
        if (single->Sync && single->Sync->Flags & 2) {
            xMemPoolFree(&sxAnimTempTranPool, single->Sync);
        }
        single->Sync = transition;
    }
}
#endif

// 0x80013BA0, size 0xA8, line 2209
void xAnimPlayUpdate(xAnimPlay *play, float timeDelta) {
    unsigned int i;
    i = 0;
    xAnimSingle *single;
    for (; i < play->NumSingle; i++) {
        single = &play->Single[i];
        SingleUpdate(single, timeDelta);
        if (single->State && single->State->StateCallback) {
            single->State->StateCallback(single->State, single, play->Object);
        }
    }
}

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

#ifdef NON_MATCHING
// 0x80014750, size 0x498, line 2503. Compiles, but does not match the original code.
void xAnimBlend(float BlendFactor, float a1, unsigned short *BlendTimeOffset, float *BoneTable, unsigned int BoneCount, xVec3 *Tran1, xVec3 *Scale1, xQuat *Quat1, xVec3 *a8, xVec3 *a9, xQuat *Quat2, xVec3 *TranDest, xVec3 *ScaleDest, xQuat *QuatDest) {
    unsigned int i;
    unsigned int invert = 0;
    xQuat *q2;
    xQuat ident = { { 0.0f }, 1.0f };
    xVec3 *t2;
    xVec3 *s2;
    if (!Quat2) {
        invert = 1;
        q2 = &ident;
        t2 = (xVec3 *)q2;
        s2 = (xVec3 *)&xVec3::m_Ones;
    } else {
        t2 = a8;
        q2 = Quat2;
        s2 = a9;
    }
    if (BlendFactor < 0.0f) {
        BlendFactor = -BlendFactor;
        invert ^= 1;
    }
    if (!BoneTable && !BlendTimeOffset) {
        float lerp;
        lerp = BlendFactor * a1;
        if (lerp < 0.0f) {
            lerp = 0.0f;
        } else if (lerp > 1.0f) {
            lerp = 1.0f;
        }
        if (invert) {
            lerp = 1.0f - lerp;
        }
        if (Quat1) {
            i = 0;
            for (; i < BoneCount; i++) {
                xQuatSlerp(&QuatDest[i], Quat1, q2, lerp);
                Quat1 = (xQuat *)((char *)Quat1 + 0x10);
                if (Quat2) {
                    q2 = (xQuat *)((char *)q2 + 0x10);
                }
            }
        }
        if (Tran1 && BoneCount > 0) {
            xVec3 *v1 = t2;
            int i1;
            float v2;
            for (i1 = 0; i1 < BoneCount; i1++) {
                TranDest[i1].x = lerp * (v1->x - Tran1->x) + Tran1->x;
                TranDest[i1].y = lerp * (v1->y - Tran1->y) + Tran1->y;
                v2 = Tran1->z;
                TranDest[i1].z = lerp * (v1->z - v2) + v2;
                Tran1 = (xVec3 *)((char *)Tran1 + 0xc);
                if (Quat2) {
                    v1 = (xVec3 *)((char *)v1 + 0xc);
                }
            }
        }
        if (Scale1 && BoneCount > 0) {
            int i2;
            float v3;
            for (i2 = 0; i2 < BoneCount; i2++) {
                ScaleDest[i2].x = lerp * (s2->x - Scale1->x) + Scale1->x;
                ScaleDest[i2].y = lerp * (s2->y - Scale1->y) + Scale1->y;
                v3 = Scale1->z;
                ScaleDest[i2].z = lerp * (s2->z - v3) + v3;
                Scale1 = (xVec3 *)((char *)Scale1 + 0xc);
                if (Quat2) {
                    s2 = (xVec3 *)((char *)s2 + 0xc);
                }
            }
        }
    } else {
        float lerp_2;
        float baselerp = 0.0f;
        if (!BlendTimeOffset) {
            baselerp = BlendFactor * a1;
            if (baselerp < 0.0f) {
                baselerp = 0.0f;
            } else if (baselerp > 1.0f) {
                baselerp = 1.0f;
            }
            if (invert) {
                baselerp = 1.0f - baselerp;
            }
        }
        xVec3 *v4 = TranDest;
        xVec3 *v5 = ScaleDest;
        xQuat *v6 = QuatDest;
        xVec3 *v7 = t2;
        unsigned int v8;
        float v9;
        float v10;
        for (v8 = 0; v8 < BoneCount; v8++) {
            if (BlendTimeOffset) {
                baselerp = BlendFactor - 0.0009765625f * (float)*(unsigned short *)((char *)BlendTimeOffset + v8 * 4);
                if (*(unsigned short *)((char *)BlendTimeOffset + v8 * 4 + 0x2)) {
                    baselerp *= 0.0009765625f * (float)*(unsigned short *)((char *)BlendTimeOffset + v8 * 4 + 0x2);
                    if (baselerp < 0.0f) {
                        baselerp = 0.0f;
                    } else if (baselerp > 1.0f) {
                        baselerp = 1.0f;
                    }
                } else if (baselerp < 0.0f) {
                    baselerp = 0.0f;
                } else {
                    baselerp = 1.0f;
                }
                if (invert) {
                    baselerp = 1.0f - baselerp;
                }
            }
            if (BoneTable) {
                lerp_2 = baselerp * BoneTable[v8];
            } else {
                lerp_2 = baselerp;
            }
            if (Quat1) {
                xQuatSlerp(v6, Quat1, q2, lerp_2);
                Quat1 = (xQuat *)((char *)Quat1 + 0x10);
                if (Quat2) {
                    q2 = (xQuat *)((char *)q2 + 0x10);
                }
                v6 = (xQuat *)((char *)v6 + 0x10);
            }
            if (Tran1) {
                v4->x = lerp_2 * (v7->x - Tran1->x) + Tran1->x;
                v4->y = lerp_2 * (v7->y - Tran1->y) + Tran1->y;
                v9 = Tran1->z;
                v4->z = lerp_2 * (v7->z - v9) + v9;
                Tran1 = (xVec3 *)((char *)Tran1 + 0xc);
                if (Quat2) {
                    v7 = (xVec3 *)((char *)v7 + 0xc);
                }
                v4 = (xVec3 *)((char *)v4 + 0xc);
            }
            if (Scale1) {
                v5->x = lerp_2 * (s2->x - Scale1->x) + Scale1->x;
                v5->y = lerp_2 * (s2->y - Scale1->y) + Scale1->y;
                v10 = Scale1->z;
                v5->z = lerp_2 * (s2->z - v10) + v10;
                Scale1 = (xVec3 *)((char *)Scale1 + 0xc);
                if (Quat2) {
                    s2 = (xVec3 *)((char *)s2 + 0xc);
                }
                v5 = (xVec3 *)((char *)v5 + 0xc);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80014BF0, size 0x94, line 2661. Compiles, but does not match the original code.
void xAnimPoolCB(xMemPool *a0, void *a1) {
    int i;
    xAnimPlay *clone = (xAnimPlay *)a0->Buffer;
    xAnimSingle *currsingle = (xAnimSingle *)((char *)a1 + 0x30);
    ((xAnimPlay *)a1)->NumSingle = clone->NumSingle;
    ((xAnimPlay *)a1)->Single = currsingle;
    currsingle += clone->NumSingle;
    i = 0;
    for (; i < clone->NumSingle; i++) {
        ((xAnimPlay *)a1)->Single[i].Play = (xAnimPlay *)a1;
        if (clone->Single[i].Blend) {
            ((xAnimPlay *)a1)->Single[i].Blend = currsingle;
            currsingle->Blend = 0;
            currsingle->Play = (xAnimPlay *)a1;
            currsingle = (xAnimSingle *)((char *)currsingle + 0x50);
        } else {
            ((xAnimPlay *)a1)->Single[i].Blend = 0;
        }
    }
    ((xAnimPlay *)a1)->Pool = a0;
}
#endif

#ifdef NON_MATCHING
// 0x80014C90, size 0x33C, line 2747. Compiles, but does not match the original code.
void xAnimPoolInit(xMemPool *pool, unsigned int count, unsigned int singles, unsigned int blendFlags, unsigned int a4) {
    unsigned short t1 = (unsigned short)blendFlags;
    int t2 = (((t1 & ((1 << singles) - 1)) >> 3) & 1) + (((t1 & ((1 << singles) - 1)) >> 1) & 1);
    int t3 = (((t1 & (((1 << singles) - 1) >> 4)) >> 3) & 1) + (((t1 & (((1 << singles) - 1) >> 4)) >> 1) & 1);
    int t4 = ((t1 & (((1 << singles) - 1) >> 12)) >> 3) & 1;
    int t5 = ((t1 & (((1 << singles) - 1) >> 12)) >> 1) & 1;
    unsigned int t6 = singles + ((((t1 & (((1 << singles) - 1) >> 12)) >> 2) & 1) + ((t1 & (((1 << singles) - 1) >> 12)) & 1));
    unsigned int i;
    unsigned int size;
    xAnimSingle *currsingle;
    size = (t4 + t5 + t6 + ((((t1 & (((1 << singles) - 1) >> 8)) >> 2) & 1) + ((t1 & (((1 << singles) - 1) >> 8)) & 1) + ((((t1 & (((1 << singles) - 1) >> 8)) >> 3) & 1) + (((t1 & (((1 << singles) - 1) >> 8)) >> 1) & 1)) + ((((t1 & ((1 << singles) - 1)) >> 2) & 1) + ((t1 & ((1 << singles) - 1)) & 1) + t2 + ((((t1 & (((1 << singles) - 1) >> 4)) >> 2) & 1) + ((t1 & (((1 << singles) - 1) >> 4)) & 1) + t3)))) * 80 + 48;
    unsigned int t7 = count * size;
    void *t8 = Memory::AllocGlobalHeap(t7, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t9 = memWatermark.allocList.heap;
            eMemMgrTag t10 = memWatermark.allocList.memTag;
            void *t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
            if (t11) {
                *(int *)((char *)(xAnimPlay *)t11 + 0x4) = 0;
                ((xAnimPlay *)t11)->Single = 0;
                ((xAnimPlay *)t11)->Object = (void *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t11;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t12 = memWatermark.allocList.blockSize << 2;
            Memory::GlobalHeapEnum t13 = memWatermark.allocList.heap;
            eMemMgrTag t14 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t12, t13, t14, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t15 = memWatermark.allocList.heap;
            eMemMgrTag t16 = memWatermark.allocList.memTag;
            void *t17 = Memory::AllocGlobalHeap(16, t15, t16, false);
            if (t17) {
                *(int *)((char *)(xAnimPlay *)t17 + 0x4) = 0;
                ((xAnimPlay *)t17)->Single = 0;
                ((xAnimPlay *)t17)->Object = (void *)0xffffffff;
            }
            memWatermark.allocList.blockPool = (Block *)t17;
            Memory::GlobalHeapEnum t18 = memWatermark.allocList.heap;
            int t19 = memWatermark.allocList.blockSize << 2;
            eMemMgrTag t20 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t19, t18, t20, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t8;
    memset(t8, 0, t7);
    currsingle = (xAnimSingle *)((char *)t8 + 0x30);
    ((xAnimPlay *)t8)->Single = currsingle;
    ((xAnimPlay *)t8)->NumSingle = singles;
    currsingle += singles;
    i = 0;
    for (; i < singles; i++) {
        if (blendFlags & (1 << i)) {
            ((xAnimPlay *)t8)->Single[i].Blend = currsingle;
            currsingle->Blend = 0;
            currsingle = (xAnimSingle *)((char *)currsingle + 0x50);
        } else {
            ((xAnimPlay *)t8)->Single[i].Blend = 0;
        }
    }
    ((xAnimPlay *)t8)->Pool = pool;
    pool->FreeList = 0;
    pool->NextOffset = 0;
    pool->Flags = 1;
    pool->UsedList = 0;
    pool->InitCB = xAnimPoolCB;
    pool->Buffer = t8;
    pool->Size = size;
    pool->NumRealloc = (count >> 1) & 65535;
    pool->Total = 0;
    xMemPoolAddElements(pool, t8, count);
}
#endif

// 0x80014FD0, size 0x234, line 2821
xAnimPlay *xAnimPoolAlloc(xMemPool *pool, void *object, xAnimTable *table, xModelInstance *modelInst) {
    xAnimPlay *play;
    int t17;
    void *t4;
    int t3;
    unsigned short t2;
    void *v1 = pool->FreeList;
    unsigned short t1 = pool->NextOffset;
    t2 = pool->Flags;
    if (!v1) {
        t3 = pool->NumRealloc * pool->Size;
        t4 = Memory::AllocGlobalHeap(t3, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (play = (xAnimPlay *)memWatermark.allocList.blockPool) {
                v1 = Memory::AllocGlobalHeap(16, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                if (v1) {
                    *(int *)((char *)(xAnimPlay *)v1 + 0x4) = 0;
                    play = (xAnimPlay *)0xffffffff;
                    ((xAnimPlay *)v1)->Single = 0;
                    ((xAnimPlay *)v1)->Object = play;
                }
                memWatermark.allocList.backBlock->next = (Block *)v1;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                play = (xAnimPlay *)0x1;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                memWatermark.allocList.backBlock->idx = (int)play;
            } else {
                v1 = Memory::AllocGlobalHeap(16, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                if (v1) {
                    *(int *)((char *)(xAnimPlay *)v1 + 0x4) = 0;
                    play = (xAnimPlay *)0xffffffff;
                    ((xAnimPlay *)v1)->Single = 0;
                    ((xAnimPlay *)v1)->Object = play;
                }
                memWatermark.allocList.blockPool = (Block *)v1;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                memWatermark.allocList.blockPool->idx = 0;
                play = (xAnimPlay *)memWatermark.allocList.blockPool;
                memWatermark.allocList.backBlock = (Block *)play;
            }
            memWatermark.allocList.blockCount++;
        }
        t17 = memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t4;
        memset(t4, 0, t3);
        xMemPoolAddElements(pool, t4, pool->NumRealloc);
        v1 = pool->FreeList;
    }
    pool->FreeList = play = (xAnimPlay *)*(int *)((char *)v1 + t1);
    if (t2 & 1) {
        play = (xAnimPlay *)pool->UsedList;
        *(int *)(t1 + (char *)v1) = (int)play;
        pool->UsedList = v1;
    }
    xAnimPlaySetup((xAnimPlay *)v1, object, table, modelInst);
    return (xAnimPlay *)v1;
}

// 0x80015210, size 0x5C, line 2848
void xAnimSetMultifileFromCode(xAnimPlay *a0, xAnimState *a1, unsigned int a2) {
    if (!a1->MultiFile) {
        return;
    }
    unsigned int i = 0;
    for (; i < a1->MultiFile->Count; i++) {
        if (a2 == a1->MultiFile->Files[i].ID) {
            a1->Data = a1->MultiFile->Files[i].File;
            return;
        }
    }
}
