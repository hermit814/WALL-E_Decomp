// 0x80043A10, size 0x10, line 34
void World::_OGGroupEntity::Deactivate() {
    this->Destroy();
}

// 0x80043A20, size 0x50, line 34
void World::_OGGroupEntity::Destroy() {
    this->~_OGGroupEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80043AD0, size 0x8, line 34
void World::_OGGroupSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80043AE0, size 0x4C, line 34
World::EntityStub *World::_OGGroupSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80043B30, size 0x18, line 34
void World::_OGGroupSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80043B50, size 0x64, line 34
World::Entity *World::_OGGroupSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14_OGGroupEntity;
        *(int *)t1 = 0x49940000;
    }
    return (World::Entity *)t1;
}

// 0x80043C00, size 0x25C, line 37
void xGroupInit(void *b, void *a1) {
    int t1 = *(int *)a1;
    *(int *)((char *)b + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)b = t1;
    *(int *)((char *)b + 0x8) = *(int *)((char *)a1 + 0x8);
    *(unsigned short *)((char *)b + 0xe) = *(unsigned short *)((char *)a1 + 0xe) | 4;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)b + 0x18) = xGroupEventCB;
    *(void **)((char *)b + 0x20) = a1;
    *(void **)((char *)b + 0x14) = (void *)((char *)a1 + 0x14);
    unsigned int v1;
    if (b) {
        v1 = *(unsigned short *)((char *)a1 + 0x10);
    } else {
        v1 = 0;
    }
    void *v2;
    if (v1) {
        int t2 = v1 << 2;
        void *const t15 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)53, false);
        v2 = t15;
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
                memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)t5;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t6 = memWatermark.allocList.blockSize << 2;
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
                memWatermark.allocList.blockPool = (Util::BlockAllocatorArray<void *>::Block *)t11;
                Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
                int t13 = memWatermark.allocList.blockSize << 2;
                eMemMgrTag t14 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t13, t12, t14, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount++;
        }
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = v2;
        memset(v2, 0, t2);
    } else {
        v2 = 0;
    }
    *(void **)((char *)b + 0x24) = v2;
    *(int *)((char *)b + 0x28) = 0;
    *(int *)((char *)b + 0x2c) = 0;
    *(int *)((char *)b + 0x30) = 0;
    *(unsigned short *)((char *)b + 0xe) |= 1024;
}

#ifdef NON_MATCHING
// 0x80043E60, size 0x128, line 68. Compiles, but does not match the original code.
void xGroupSetup(xGroup *g) {
    g->baseFlags |= 1024;
    if (!(g->flg_group & 1)) {
        unsigned short v1;
        if (g) {
            v1 = g->asset->itemCount;
        } else {
            v1 = 0;
        }
        unsigned int i = 0;
        World::Asset *v2;
        for (; i < v1; i++) {
            g->item[i] = zSceneFindObject(*(unsigned long long *)((char *)g->asset + i * 8 + 0x28));
            if (g->item[i]) {
                g->flg_group |= 2;
            } else {
                if (!(*(unsigned long long *)((char *)g->asset + i * 8 + 0x28) != 0)) {
                    v2 = 0;
                } else {
                    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
                    Overseer::Goodie *t2 = t1->FindGoodie(*(unsigned long long *)((char *)g->asset + i * 8 + 0x28), true);
                    if (t2) {
                        World::Asset *t3 = t2->GetAsset();
                        v2 = t3;
                    } else {
                        v2 = 0;
                    }
                }
                g->item[i] = (xBase *)v2;
                if (g->item[i]) {
                    g->flg_group |= 4;
                }
            }
        }
        g->flg_group |= 1;
    }
}
#endif

// 0x80043F90, size 0x64, line 124
void xGroupSave(xGroup *a0, xSerial *a1) {
    xBaseSave(a0, a1);
}

// 0x80044000, size 0x80, line 143
void xGroupLoad(xGroup *a0, xSerial *a1) {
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
    a0->baseFlags = a0->baseFlags | 1024;
}

#ifdef NON_MATCHING
// 0x80044080, size 0x348, line 173. Compiles, but does not match the original code.
void xGroupEventCB(xBase *a0, xBase *to, unsigned int toEvent, Sext::EventAny *params) {
    switch (toEvent) {
    case 0x389e01c0:
    case 0xa8b93047:
        to->baseFlags = ((to->baseFlags & 16) | ((((xGroup *)to)->asset->baseFlags & -17) & 0xffffffef)) | 1028;
        break;
    case 0x6cdc0af5: {
        toEvent = 0x71e42988;
        break;
    }
    case 0xe0577656: {
        toEvent = 0x2c9d0683;
        break;
    }
    }
    Sext::xGroupAsset *t1 = ((xGroup *)to)->asset;
    int rand = -1;
    if (t1->groupFlags & 1) {
        unsigned short t2 = t1->itemCount;
        int t3 = xRandNS::left;
        xRandNS::left--;
        if (!xRandNS::left) {
            unsigned int *v1 = state;
            xRandNS::left = 624;
            int v2 = 228;
            next = v1;
            while ((v2 = v2 - 1) - 1) {
                *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
                v1++;
            }
            int v3 = 397;
            while ((v3 = v3 - 1) - 1) {
                *v1 = v1[-227] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
                v1++;
            }
            *v1 = v1[-227] ^ ((((*v1 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
        }
        unsigned int *t4 = next;
        next++;
        rand = (unsigned int)(t2 * (unsigned short)((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18))) >> 16;
    }
    void (*entVisEventHandler)(xEnt *);
    int i;
    xBase *b;
    switch (toEvent) {
    case 0x5d2208ca: {
        entVisEventHandler = xEntShow;
        i = 0;
        for (; i < ((xGroup *)to)->asset->itemCount; i++) {
            if (rand == -1 || rand == i) {
                b = ((xGroup *)to)->item[i];
                if (b) {
                    if (b->baseFlags & 32) {
                        if (b->baseFlags & 1) {
                            entVisEventHandler((xEnt *)b);
                        }
                    } else {
                        zEntEvent(0, 0, b, toEvent, params, (ForceEvent)1);
                    }
                }
            }
        }
        return;
    }
    case 0x85b4c84d: {
        entVisEventHandler = xEntHide;
        i = 0;
        for (; i < ((xGroup *)to)->asset->itemCount; i++) {
            if (rand == -1 || rand == i) {
                b = ((xGroup *)to)->item[i];
                if (b) {
                    if (b->baseFlags & 32) {
                        if (b->baseFlags & 1) {
                            entVisEventHandler((xEnt *)b);
                        }
                    } else {
                        zEntEvent(0, 0, b, toEvent, params, (ForceEvent)1);
                    }
                }
            }
        }
        return;
    }
    case 0xf29af8bf: {
        entVisEventHandler = xEntVisibilityCullOn;
        i = 0;
        for (; i < ((xGroup *)to)->asset->itemCount; i++) {
            if (rand == -1 || rand == i) {
                b = ((xGroup *)to)->item[i];
                if (b) {
                    if (b->baseFlags & 32) {
                        if (b->baseFlags & 1) {
                            entVisEventHandler((xEnt *)b);
                        }
                    } else {
                        zEntEvent(0, 0, b, toEvent, params, (ForceEvent)1);
                    }
                }
            }
        }
        return;
    }
    case 0x254d45eb: {
        entVisEventHandler = xEntVisibilityCullOff;
        i = 0;
        for (; i < ((xGroup *)to)->asset->itemCount; i++) {
            if (rand == -1 || rand == i) {
                b = ((xGroup *)to)->item[i];
                if (b) {
                    if (b->baseFlags & 32) {
                        if (b->baseFlags & 1) {
                            entVisEventHandler((xEnt *)b);
                        }
                    } else {
                        zEntEvent(0, 0, b, toEvent, params, (ForceEvent)1);
                    }
                }
            }
        }
        return;
    }
    default: {
        int i_2 = 0;
        xBase *b_2;
        for (; i_2 < ((xGroup *)to)->asset->itemCount; i_2++) {
            if (rand == -1 || rand == i_2) {
                b_2 = ((xGroup *)to)->item[i_2];
                if (b_2) {
                    zEntEvent(0, 0, b_2, toEvent, params, (ForceEvent)1);
                }
            }
        }
        return;
    }
    }
}
#endif

// 0x80044430, size 0x1C, line 283
unsigned int xGroupGetCount(xGroup *a0) {
    if (a0) {
        return a0->asset->itemCount;
    } else {
        return 0;
    }
}

// 0x80044450, size 0x60, line 307
xBase *xGroupGetItemPtr(xGroup *g, unsigned int index) {
    if (!(g->flg_group & 1)) {
        xGroupSetup(g);
    }
    if (g->item) {
        return g->item[index];
    }
    return 0;
}
