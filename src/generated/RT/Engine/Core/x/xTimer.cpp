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
    *(void **)((char *)b + 0x14) = (void *)((char *)tasset + 0x1c);
    *(unsigned char *)((char *)b + 0x24) = 0;
    unsigned int t2 = (unsigned int)(1000.0f * *(float *)((char *)tasset + 0x14));
    float v1;
    if (!t2) {
        v1 = *(float *)((char *)tasset + 0x10);
    } else {
        int t3 = xRandNS::left;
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
        unsigned int *t4 = next;
        next++;
        v1 = *(float *)((char *)tasset + 0x10) + (float)(((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18)) % (t2 << 1) - t2) / 1000.0f;
    }
    *(float *)((char *)b + 0x28) = v1;
    *(unsigned char *)((char *)b + 0x25) = *(unsigned char *)((char *)tasset + 0x18);
    *(unsigned short *)((char *)b + 0x26) = 0;
}
#endif

// 0x800671D0, size 0xB4, line 203
void xTimerSave(xTimer *ent, xSerial *s) {
    xBaseSave(ent, s);
    s->Write(ent->state);
    s->Write((float)ent->secondsLeft);
}

// 0x80067290, size 0xDC, line 224
static inline void xTimerLoad_l1(xSerial *s, xTimer *ent) {
    int tmp1;
    tmp1 = 0;
    s->Read((char *)&tmp1, 4, -1);
    if (ent) {
        if (tmp1) {
            ent->baseFlags |= 1;
        } else {
            ent->baseFlags &= 65534;
        }
    }
}
void xTimerLoad(xTimer *ent, xSerial *s) {
    xTimerLoad_l1(s, ent);
    if (ent) {
        s->Read((char *)&ent->state, 1, 1);
        s->Read((char *)&ent->secondsLeft, 4, 1);
        return;
    }
    unsigned char tempState;
    float tempSecondsLeft;
    s->Read((char *)&tempState, 1, 1);
    s->Read((char *)&tempSecondsLeft, 4, 1);
}

#ifdef NON_MATCHING
// 0x80067370, size 0x2B8, line 257. Compiles, but does not match the original code.
void xTimerEventCB(xBase *a0, xBase *to, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 1418415:
        ((xTimer *)to)->state = 1;
        break;
    case 188043506:
        if (((xTimer *)to)->state == 1) {
            ((xTimer *)to)->state = 0;
        }
        break;
    case -1464258489:
    case 949879232: {
        Sext::xTimerAsset *t1 = ((xTimer *)to)->tasset;
        ((xTimer *)to)->state = 0;
        to->baseFlags = ((to->baseFlags & 16) | ((t1->baseFlags & -17) & 0xffffffef)) | 4;
        unsigned int t2 = (unsigned int)(1000.0f * t1->randomRange);
        float v1;
        if (!t2) {
            v1 = t1->seconds;
        } else {
            int t3 = xRandNS::left;
            xRandNS::left--;
            if (!xRandNS::left) {
                unsigned int *v2 = state;
                xRandNS::left = 624;
                int v3 = 228;
                next = v2;
                while ((v3 = v3 - 1) - 1) {
                    *v2 = v2[397] ^ ((((*v2 & 0x80000000) | ((v2[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v2[1] & 1)));
                    v2++;
                }
                int v4 = 397;
                while ((v4 = v4 - 1) - 1) {
                    *v2 = v2[-227] ^ ((((*v2 & 0x80000000) | ((v2[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v2[1] & 1)));
                    v2++;
                }
                *v2 = v2[-227] ^ ((((*v2 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t4 = next;
            next++;
            v1 = t1->seconds + (float)(((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t4 ^ (*t4 >> 11)) ^ (((*t4 ^ (*t4 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18)) % (t2 << 1) - t2) / 1000.0f;
        }
        ((xTimer *)to)->secondsLeft = v1;
        ((xTimer *)to)->flags = 0;
        break;
    }
    case -1346066435:
        ((xTimer *)to)->state = 0;
        break;
    case 560006429:
        ((xTimer *)to)->secondsLeft = *(float *)a3;
        break;
    case 559697384:
        ((xTimer *)to)->secondsLeft += *(float *)a3;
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
