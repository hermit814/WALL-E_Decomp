// 0x80066DA0, size 0x10, line 33
void World::_OGTimerEntity::Deactivate() {
    this->Destroy();
}

// 0x80066DB0, size 0x50, line 33
void World::_OGTimerEntity::Destroy() {
    this->~_OGTimerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80066E60, size 0x8, line 33
void World::_OGTimerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80066E70, size 0x4C, line 33
World::EntityStub *World::_OGTimerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80066EC0, size 0x18, line 33
void World::_OGTimerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80066EE0, size 0x64, line 33
World::Entity *World::_OGTimerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14_OGTimerEntity;
        *(int *)t1 = 0x49960000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x80066F90, size 0x23C, line 63. Compiles, but does not match the original code.
void xTimerInit(void *b, void *tasset) {
    int t1 = *(int *)tasset;
    *(int *)((char *)b + 0x4) = *(int *)((char *)tasset + 0x4);
    *(int *)b = t1;
    *(int *)((char *)b + 0x8) = *(int *)((char *)tasset + 0x8);
    *(unsigned short *)((char *)b + 0xe) = *(unsigned short *)((char *)tasset + 0xe) | 4;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)b + 0x18) = xTimerEventCB;
    *(void **)((char *)b + 0x20) = tasset;
    *(void **)((char *)b + 0x14) = ((char *)tasset + 0x1c);
    *(unsigned char *)((char *)b + 0x24) = 0;
    unsigned int t2 = (unsigned int)(1000.0f * *(float *)((char *)tasset + 0x14));
    float v5;
    if (!t2) {
        float t3 = *(float *)((char *)tasset + 0x10);
        v5 = t3;
    } else {
        int t4 = xRandNS::left - 1;
        xRandNS::left = t4;
        if (!t4) {
            xRandNS::left = 624;
            next = state;
            unsigned int *v1 = state;
            int v2 = 228;
            while (v2 - 1) {
                *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
                v1++;
            }
            unsigned int *v3 = v1;
            int v4 = 397;
            while (v4 - 1) {
                *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((v3[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v3[1] & 1)));
                v3++;
            }
            *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
        }
        unsigned int *t5 = next;
        next = t5 + 1;
        unsigned int t6 = t2 << 1;
        unsigned int t7 = *t5 ^ (*t5 >> 11);
        unsigned int t8 = t7 ^ ((t7 << 7) & 0x9d2c5680);
        unsigned int t9 = t8 ^ ((t8 << 15) & 0xefc60000);
        unsigned int t10 = t9 ^ (t9 >> 18);
        float t11 = *(float *)((char *)tasset + 0x10) + (float)(t10 - t10 / t6 * t6 - t2) / 1000.0f;
        v5 = t11;
    }
    *(float *)((char *)b + 0x28) = v5;
    *(unsigned char *)((char *)b + 0x25) = *(unsigned char *)((char *)tasset + 0x18);
    *(unsigned short *)((char *)b + 0x26) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x800671D0, size 0xB4, line 203. Compiles, but does not match the original code.
void xTimerSave(xTimer *ent, xSerial *s) {
    char tmp1;
    char tmp2;
    char tmp3;
    char tmp4;
    if (ent->baseFlags & 1) {
        *((int *)&tmp3) = 1;
        s->Write(&tmp3, 4, -1);
    } else {
        *((int *)&tmp4) = 0;
        s->Write(&tmp4, 4, -1);
    }
    tmp1 = ent->state;
    s->Write(&tmp1, 1, 1);
    *((float *)&tmp2) = ent->secondsLeft;
    s->Write(&tmp2, 4, 1);
}
#endif

#ifdef NON_MATCHING
// 0x80067290, size 0xDC, line 224. Compiles, but does not match the original code.
void xTimerLoad(xTimer *ent, xSerial *s) {
    unsigned char tempState;
    char tmp1;
    float tempSecondsLeft;
    *((int *)&tmp1) = 0;
    s->Read(&tmp1, 4, -1);
    if (ent) {
        if (*((int *)&tmp1)) {
            ent->baseFlags = ent->baseFlags | 1;
        } else {
            ent->baseFlags = ent->baseFlags & 65534;
        }
    }
    if (ent) {
        s->Read((char *)&ent->state, 1, 1);
        s->Read((char *)&ent->secondsLeft, 4, 1);
    } else {
        s->Read((char *)&tempState, 1, 1);
        s->Read((char *)&tempSecondsLeft, 4, 1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80067370, size 0x2B8, line 257. Compiles, but does not match the original code.
void xTimerEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 0x15a4af:
        *(unsigned char *)((char *)a1 + 0x24) = 1;
        break;
    case 0xb3550f2:
        if (*(unsigned char *)((char *)a1 + 0x24) == 1) {
            *(unsigned char *)((char *)a1 + 0x24) = 0;
        }
        break;
    case 0x389e01c0:
    case 0xa8b93047: {
        int t1 = *(int *)((char *)a1 + 0x20);
        unsigned short t2 = a1->baseFlags;
        int t3 = *(unsigned short *)((char *)t1 + 0xe) & -17;
        *(unsigned char *)((char *)a1 + 0x24) = 0;
        a1->baseFlags = ((t2 & 16) | (t3 & 0xffffffef)) | 4;
        unsigned int t4 = (unsigned int)(1000.0f * *(float *)((char *)t1 + 0x14));
        float v5;
        if (!t4) {
            float t5 = *(float *)((char *)t1 + 0x10);
            v5 = t5;
        } else {
            --xRandNS::left;
            if (!xRandNS::left) {
                xRandNS::left = 624;
                next = state;
                unsigned int *v1 = state;
                int v2 = 228;
                while (v2 - 1) {
                    *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
                    v1++;
                }
                unsigned int *v3 = v1;
                int v4 = 397;
                while (v4 - 1) {
                    *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((v3[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v3[1] & 1)));
                    v3++;
                }
                *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t6 = next;
            next = t6 + 1;
            unsigned int t7 = t4 << 1;
            unsigned int t8 = *t6 ^ (*t6 >> 11);
            unsigned int t9 = t8 ^ ((t8 << 7) & 0x9d2c5680);
            unsigned int t10 = t9 ^ ((t9 << 15) & 0xefc60000);
            unsigned int t11 = t10 ^ (t10 >> 18);
            float t12 = *(float *)((char *)t1 + 0x10) + (float)(t11 - t11 / t7 * t7 - t4) / 1000.0f;
            v5 = t12;
        }
        *(float *)((char *)a1 + 0x28) = v5;
        *(unsigned short *)((char *)a1 + 0x26) = 0;
        break;
    }
    case 0xafc4a7fd:
        *(unsigned char *)((char *)a1 + 0x24) = 0;
        break;
    case 0x2161051d:
        *(float *)((char *)a1 + 0x28) = *(float *)a3;
        break;
    case 0x215c4de8:
        *(float *)((char *)a1 + 0x28) = *(float *)((char *)a1 + 0x28) + *(float *)a3;
        break;
    }
}
#endif

// 0x80067630, size 0x4C, line 318
void xTimerUpdate(xBase *a0, xScene *a1, float a2) {
    if (*(unsigned char *)((char *)a0 + 0x24) != 1) {
        return;
    }
    float t1 = *(float *)((char *)a0 + 0x28) - a2;
    *(float *)((char *)a0 + 0x28) = t1;
    if (!(t1 <= 0.0f)) {
        return;
    }
    zEntEvent(a0, 0, a0, 0xafc4a7fd, 0, (ForceEvent)1);
}
