// 0x801BB6D0, size 0x10, line 34
void World::_OGScriptEntity::Deactivate() {
    this->Destroy();
}

// 0x801BB6E0, size 0x50, line 34
void World::_OGScriptEntity::Destroy() {
    this->~_OGScriptEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801BB790, size 0x8, line 34
void World::_OGScriptSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801BB7A0, size 0x4C, line 34
World::EntityStub *World::_OGScriptSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801BB7F0, size 0x18, line 34
void World::_OGScriptSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BB810, size 0x64, line 34
World::Entity *World::_OGScriptSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGScriptEntity;
        *(int *)t1 = 0x49890000;
    }
    return (World::Entity *)t1;
}

// 0x801BB8C0, size 0x4, line 60
void zScriptInit(void *a0, void *a1) {
    zScriptInit((xBase *)a0, (Sext::Script *)a1);
}

// 0x801BB8D0, size 0x11C, line 65
void zScriptInit(xBase *b, Sext::Script *tasset) {
    xBaseInit(b, tasset);
    b->eventFunc = zScriptEventCB;
    *(Sext::Script **)((char *)b + 0x20) = tasset;
    *(unsigned char *)((char *)b + 0x29) = tasset->RunWhenPaused;
    *(unsigned char *)((char *)b + 0x2a) = tasset->RunInCinematic;
    unsigned int t1 = tasset->eventCount << 2;
    float time = 0.0f;
    *(void **)((char *)b + 0x34) = xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)53);
    unsigned int i = 0;
    while (i < tasset->eventCount) {
        float t2 = time + *(float *)((char *)tasset->ScriptList.data._p + i * 56);
        *(float *)((char *)*(int *)((char *)b + 0x34) + i * 4) = t2;
        time = t2;
        i++;
    }
    b->linkArray = &tasset->EventLinksNew;
    xBaseReset(b, (xBaseAsset *)*(int *)((char *)b + 0x20));
    *(float *)((char *)b + 0x2c) = 0.0f;
    int t3 = *(int *)((char *)b + 0x20);
    *(int *)((char *)b + 0x24) = 0;
    *(unsigned char *)((char *)b + 0x28) = 0;
    *(float *)((char *)b + 0x30) = *(float *)((char *)t3 + 0x10);
    if (sScriptTypeIndex < 0) {
        sScriptTypeIndex = GetAssetTypeIndex(0x49890000);
    }
}

// 0x801BB9F0, size 0x274, line 195
void zScriptEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch ((int)a2) {
    case 1418415:
        ((zScript *)a1)->state = 1;
        if (0.0f == ((zScript *)a1)->time) {
            zScriptExecuteEvents((zScript *)a1, 0.0f, 1e-09f);
            if (((zScript *)a1)->state == 1) {
                ((zScript *)a1)->time = 1e-09f;
            }
        }
        break;
    case 188043506:
        if ((unsigned char)(((zScript *)a1)->state + 255) <= 1) {
            ((zScript *)a1)->state = 0;
        }
        break;
    case 560006429:
        if (a3) {
            ((zScript *)a1)->time = *(float *)a3;
            ((zScript *)a1)->currentIndex = 0;
        }
        break;
    case -1346066435:
        xBaseReset(a1, ((zScript *)a1)->tasset);
        ((zScript *)a1)->time = 0.0f;
        ((zScript *)a1)->currentIndex = 0;
        ((zScript *)a1)->state = 0;
        ((zScript *)a1)->scaleFactor = ((zScript *)a1)->tasset->ScaleFactor;
        a1->baseFlags |= 1;
        if (((zScript *)a1)->tasset->Loop) {
            ((zScript *)a1)->state = 1;
        }
        break;
    case -2087225028:
        xBaseReset(a1, ((zScript *)a1)->tasset);
        ((zScript *)a1)->time = 0.0f;
        ((zScript *)a1)->currentIndex = 0;
        ((zScript *)a1)->state = 0;
        ((zScript *)a1)->scaleFactor = ((zScript *)a1)->tasset->ScaleFactor;
        break;
    case -1464258489:
    case 949879232:
        xBaseReset(a1, ((zScript *)a1)->tasset);
        ((zScript *)a1)->time = 0.0f;
        ((zScript *)a1)->currentIndex = 0;
        ((zScript *)a1)->state = 0;
        ((zScript *)a1)->scaleFactor = ((zScript *)a1)->tasset->ScaleFactor;
        break;
    case -1600329769:
        if (a3) {
            ((zScript *)a1)->scaleFactor = *(float *)a3;
        }
        break;
    case -2062214554:
        if (((zScript *)a1)->state == 1) {
            ((zScript *)a1)->state = 2;
        }
        break;
    case 649188989:
        if (((zScript *)a1)->state == 2) {
            ((zScript *)a1)->state = 1;
        }
        break;
    }
}

#ifdef NON_MATCHING
// 0x801BBC70, size 0x204, line 294. Compiles, but does not match the original code.
bool zScriptExecuteEvents(zScript *t, float start, float end) {
    float lastAbsTime;
    unsigned int t1;
    int t2;
    int t3;
    unsigned long long v5;
    int v3;
    int i;
    xBase *v4;
    int v6;
    while ((unsigned int)t->currentIndex != t->tasset->eventCount) {
        t1 = t->tasset->ScriptList.data._p + ((const zScript *)t)->currentIndex * 56;
        t2 = ((const zScript *)t)->currentIndex;
        lastAbsTime = t->absoluteEventTimes[t2];
        if (lastAbsTime >= start) {
            if (!(lastAbsTime < end)) {
                return false;
            }
            t3 = *(int *)((char *)t1 + 0x2c);
            if ((unsigned int)t3 != 0x6a0164e5 && *(unsigned char *)((char *)t1 + 0x34)) {
                v5 = *(unsigned long long *)((char *)t1 + 0x8);
                if (!(((unsigned int)v5 ^ 0x6f7ec01e) | (unsigned int)(v5 >> 32))) {
                    v5 = *(unsigned long long *)&gThisPlayer;
                }
                v3 = (unsigned int)v5 & (scobj_size - 1);
                for (i = 0; i < scobj_size; i++) {
                    if (!scobj_idbps[v3].base) {
                        v4 = 0;
                        goto lab16_2;
                    }
                    if (!(scobj_idbps[v3].base->id != v5)) {
                        v4 = scobj_idbps[v3].base;
                        goto lab16_2;
                    }
                    if (v3 + 1 == scobj_size) {
                        v6 = 0;
                    } else {
                        v6 = v3 + 1;
                    }
                    v3 = v6;
                }
                v4 = 0;
                lab16_2:;
                if (v4) {
                    if (v4 == (xBase *)t) {
                        t->currentIndex++;
                        zEntEvent(t, 0, t, *(int *)((char *)t1 + 0x2c), (Sext::EventAny *)*(int *)((char *)t1 + 0x30), (ForceEvent)1);
                        return true;
                    }
                    zEntEvent(t, 0, v4, t3, (Sext::EventAny *)*(int *)((char *)t1 + 0x30), (ForceEvent)1);
                }
            }
            if (!t->state) {
                return true;
            }
        }
        t->currentIndex++;
    }
    zEntEvent(t, 0xafc4a7fd);
    return true;
}
#endif
