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

#ifdef NON_MATCHING
// 0x80043C00, size 0x25C, line 37. Compiles, but does not match the original code.
void xGroupInit(void *a0, void *a1) {
    void *v2;
    void *t3;
    int t2;
    int t1;
    unsigned short v1;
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
    unsigned short t21;
    int t22;
    t1 = *(int *)a1;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)a0 = t1;
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(unsigned short *)((char *)a0 + 0xe) = *(unsigned short *)((char *)a1 + 0xe) | 4;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)a0 + 0x18) = xGroupEventCB;
    *(void **)((char *)a0 + 0x20) = a1;
    *(void **)((char *)a0 + 0x14) = ((char *)a1 + 0x14);
    if (a0) {
        v1 = *(unsigned short *)((char *)a1 + 0x10);
    } else {
        v1 = 0;
    }
    if (v1) {
        t2 = v1 << 2;
        t3 = Memory::AllocGlobalHeap(t2, (Memory::GlobalHeapEnum)0, (eMemMgrTag)53, false);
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
        v2 = t3;
    } else {
        v2 = 0;
    }
    t21 = *(unsigned short *)((char *)a0 + 0xe);
    *(void **)((char *)a0 + 0x24) = v2;
    t22 = t21 | 1024;
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = 0;
    *(int *)((char *)a0 + 0x30) = 0;
    *(unsigned short *)((char *)a0 + 0xe) = t22;
}
#endif

// 0x80043E60, size 0x128, line 68
// TODO: void xGroupSetup(xGroup *)
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x80043F90, size 0x64, line 124. Compiles, but does not match the original code.
void xGroupSave(xGroup *a0, xSerial *a1) {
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
void xGroupEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    unsigned int v3;
    switch (a2) {
    case 0x389e01c0:
    case 0xa8b93047: {
        *(unsigned short *)((char *)a1 + 0xe) = ((*(unsigned short *)((char *)a1 + 0xe) & 16) | ((*(unsigned short *)((char *)*(int *)((char *)a1 + 0x20) + 0xe) & -17) & 0xffffffef)) | 1028;
        v3 = a2;
        break;
    }
    default: {
        unsigned int v2;
        if (a2 != 0x6cdc0af5) {
            unsigned int v1;
            if (a2 != 0xe0577656) {
                v1 = a2;
            } else {
                v1 = 0x2c9d0683;
            }
            v2 = v1;
        } else {
            v2 = 0x71e42988;
        }
        v3 = v2;
    }
    }
    int rand;
    if (*(unsigned short *)((char *)*(int *)((char *)a1 + 0x20) + 0x12) & 1) {
        unsigned short t1 = *(unsigned short *)((char *)*(int *)((char *)a1 + 0x20) + 0x10);
        int t2 = xRandNS::left - 1;
        xRandNS::left = t2;
        if (!t2) {
            xRandNS::left = 624;
            next = state;
            xBase *b = (xBase *)state;
            int v4 = 228;
            while (v4 - 1) {
                *(int *)b = *(int *)((char *)b + 0x634) ^ ((((*(int *)b & 0x80000000) | ((*(int *)((char *)b + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)b + 0x4) & 1)));
                b = (xBase *)((char *)b + 0x4);
            }
            xBase *v5 = b;
            int v6 = 397;
            while (v6 - 1) {
                *(int *)v5 = *(int *)((char *)v5 - 0x38c) ^ ((((*(int *)v5 & 0x80000000) | ((*(int *)((char *)v5 + 0x4) & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(*(int *)((char *)v5 + 0x4) & 1)));
                v5 = (xBase *)((char *)v5 + 0x4);
            }
            *(int *)v5 = *(int *)((char *)v5 - 0x38c) ^ ((((*(int *)v5 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
        }
        unsigned int *t3 = next;
        next = t3 + 1;
        unsigned int t4 = *(int *)t3 ^ ((unsigned int)*(int *)t3 >> 11);
        unsigned int t5 = t4 ^ ((t4 << 7) & 0x9d2c5680);
        unsigned int t6 = t5 ^ ((t5 << 15) & 0xefc60000);
        unsigned int t7 = (unsigned int)(t1 * (unsigned short)(t6 ^ (t6 >> 18))) >> 16;
        rand = t7;
    } else {
        rand = -1;
    }
    switch (v3) {
    case 0x5d2208ca: {
        int v10 = 0;
        while (v10 < *(unsigned short *)((char *)*(int *)((char *)a1 + 0x20) + 0x10)) {
            if (rand == -1 || rand == v10) {
                int t8 = *(int *)((char *)*(int *)((char *)a1 + 0x24) + v10 * 4);
                if (t8) {
                    if (*(unsigned short *)((char *)t8 + 0xe) & 32) {
                        if (*(unsigned short *)((char *)t8 + 0xe) & 1) {
                            xEntShow((xEnt *)t8);
                        }
                    } else {
                        zEntEvent(0, 0, (xBase *)t8, v3, a3, (ForceEvent)1);
                    }
                }
            }
            v10++;
        }
        break;
    }
    case 0x85b4c84d: {
        int v9 = 0;
        while (v9 < *(unsigned short *)((char *)*(int *)((char *)a1 + 0x20) + 0x10)) {
            if (rand == -1 || rand == v9) {
                int t9 = *(int *)((char *)*(int *)((char *)a1 + 0x24) + v9 * 4);
                if (t9) {
                    if (*(unsigned short *)((char *)t9 + 0xe) & 32) {
                        if (*(unsigned short *)((char *)t9 + 0xe) & 1) {
                            xEntHide((xEnt *)t9);
                        }
                    } else {
                        zEntEvent(0, 0, (xBase *)t9, v3, a3, (ForceEvent)1);
                    }
                }
            }
            v9++;
        }
        break;
    }
    case 0xf29af8bf: {
        int v8 = 0;
        while (v8 < *(unsigned short *)((char *)*(int *)((char *)a1 + 0x20) + 0x10)) {
            if (rand == -1 || rand == v8) {
                int t10 = *(int *)((char *)*(int *)((char *)a1 + 0x24) + v8 * 4);
                if (t10) {
                    if (*(unsigned short *)((char *)t10 + 0xe) & 32) {
                        if (*(unsigned short *)((char *)t10 + 0xe) & 1) {
                            xEntVisibilityCullOn((xEnt *)t10);
                        }
                    } else {
                        zEntEvent(0, 0, (xBase *)t10, v3, a3, (ForceEvent)1);
                    }
                }
            }
            v8++;
        }
        break;
    }
    case 0x254d45eb: {
        int v7 = 0;
        while (v7 < *(unsigned short *)((char *)*(int *)((char *)a1 + 0x20) + 0x10)) {
            if (rand == -1 || rand == v7) {
                int t11 = *(int *)((char *)*(int *)((char *)a1 + 0x24) + v7 * 4);
                if (t11) {
                    if (*(unsigned short *)((char *)t11 + 0xe) & 32) {
                        if (*(unsigned short *)((char *)t11 + 0xe) & 1) {
                            xEntVisibilityCullOff((xEnt *)t11);
                        }
                    } else {
                        zEntEvent(0, 0, (xBase *)t11, v3, a3, (ForceEvent)1);
                    }
                }
            }
            v7++;
        }
        break;
    }
    default: {
        int i = 0;
        while (i < *(unsigned short *)((char *)*(int *)((char *)a1 + 0x20) + 0x10)) {
            if (rand == -1 || rand == i) {
                if (*(int *)((char *)*(int *)((char *)a1 + 0x24) + i * 4)) {
                    zEntEvent(0, 0, (xBase *)*(int *)((char *)*(int *)((char *)a1 + 0x24) + i * 4), v3, a3, (ForceEvent)1);
                }
            }
            i++;
        }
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
