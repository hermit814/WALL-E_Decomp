// 0x80025480, size 0x10, line 36
void World::_OGCounterEntity::Deactivate() {
    this->Destroy();
}

// 0x80025490, size 0x50, line 36
void World::_OGCounterEntity::Destroy() {
    this->~_OGCounterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80025540, size 0x8, line 36
void World::_OGCounterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80025550, size 0x4C, line 36
World::EntityStub *World::_OGCounterSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800255A0, size 0x18, line 36
void World::_OGCounterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800255C0, size 0x64, line 36
World::Entity *World::_OGCounterSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16_OGCounterEntity;
        *(int *)t1 = 0x49920000;
    }
    return (World::Entity *)t1;
}

// 0x80025670, size 0x4, line 90
void xCounterInit() {
}

#ifdef NON_MATCHING
// 0x80025680, size 0x50, line 105. Compiles, but does not match the original code.
void xCounterInit(void *a0, void *a1) {
    int t1 = *(int *)a1;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)a0 = t1;
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(unsigned short *)((char *)a0 + 0xe) = *(unsigned short *)((char *)a1 + 0xe) | 4;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)a0 + 0x18) = xCounterEventCB;
    *(void **)((char *)a0 + 0x20) = a1;
    *(void **)((char *)a0 + 0x14) = ((char *)a1 + 0x14);
    *(unsigned char *)((char *)a0 + 0x26) = 0;
    *(unsigned short *)((char *)a0 + 0x24) = *(short *)((char *)a1 + 0x10);
}
#endif

#ifdef NON_MATCHING
// 0x800256D0, size 0x6C, line 143. Compiles, but does not match the original code.
void xCounterReset(xBase *a0) {
    int t1 = *(int *)((char *)a0 + 0x20);
    a0->id = *(unsigned long long *)t1;
    a0->baseType = *(int *)((char *)t1 + 0x8);
    a0->baseFlags = *(unsigned short *)((char *)t1 + 0xe) | 4;
    a0->linkArray = (LinkAsset *)(t1 + 20);
    short t2 = *(short *)((char *)t1 + 0x10);
    *(unsigned short *)((char *)a0 + 0x24) = t2;
    *(unsigned char *)((char *)a0 + 0x26) = 0;
    if (t2 == *(short *)((char *)a0 + 0x24)) {
        return;
    }
    zEntEvent(a0, 0, a0, 0xf878cbe1, 0, (ForceEvent)1);
}
#endif

#ifdef NON_MATCHING
// 0x80025740, size 0xB4, line 180. Compiles, but does not match the original code.
void xCounterSave(xCounter *ent, xSerial *s) {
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
    *((unsigned short *)&tmp2) = ent->count;
    s->Write(&tmp2, 2, 1);
}
#endif

#ifdef NON_MATCHING
// 0x80025800, size 0xDC, line 202. Compiles, but does not match the original code.
void xCounterLoad(xCounter *ent, xSerial *s) {
    unsigned char tempState;
    short tempCount;
    char tmp1;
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
        s->Read((char *)&ent->count, 2, 1);
    } else {
        s->Read((char *)&tempState, 1, 1);
        s->Read((char *)&tempCount, 2, 1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800258E0, size 0x2F4, line 235. Compiles, but does not match the original code.
void xCounterEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    Sext::EventAny tmp1;
    Sext::EventAny tmp2;
    EventNotifyCountIs params;
    switch (a2) {
    case 0x77b7eb7b: {
        if (*(short *)a3 > 0) {
            *(unsigned short *)((char *)a1 + 0x24) = *(short *)((char *)a1 + 0x24) - *(short *)a3;
        } else {
            *(unsigned short *)((char *)a1 + 0x24) = *(short *)((char *)a1 + 0x24) - 1;
        }
        zEntEvent(a0, 0, a1, 0xf878cbe1, 0, (ForceEvent)1);
        short t2 = *(short *)((char *)a1 + 0x24);
        if (t2 <= 0) {
            zEntEvent(a1, 0, a1, 0xafc4a7fd, 0, (ForceEvent)1);
        } else {
            params.Value = t2;
            zEntEvent(a1, 0, a1, 0xc7296509, &params, (ForceEvent)1);
        }
        break;
    }
    case 0x27a20803: {
        if (*(short *)a3 > 0) {
            *(unsigned short *)((char *)a1 + 0x24) = *(short *)((char *)a1 + 0x24) + *(short *)a3;
        } else {
            *(unsigned short *)((char *)a1 + 0x24) = *(short *)((char *)a1 + 0x24) + 1;
        }
        zEntEvent(a0, 0, a1, 0xf878cbe1, 0, (ForceEvent)1);
        short t3 = *(short *)((char *)a1 + 0x24);
        if (t3 <= 0) {
            zEntEvent(a1, 0, a1, 0xafc4a7fd, 0, (ForceEvent)1);
        } else {
            *((unsigned short *)&tmp2) = t3;
            zEntEvent(a1, 0, a1, 0xc7296509, &tmp2, (ForceEvent)1);
        }
        break;
    }
    case 0x389e01c0:
    case 0xa8b93047: {
        *(unsigned char *)((char *)a1 + 0x26) = 0;
        short t4 = *(short *)((char *)a1 + 0x24);
        short t5 = *(short *)((char *)*(int *)((char *)a1 + 0x20) + 0x10);
        *(unsigned short *)((char *)a1 + 0x24) = t5;
        if (t5 != t4) {
            zEntEvent(a0, 0, a1, 0xf878cbe1, 0, (ForceEvent)1);
        }
        break;
    }
    case 0xafc4a7fd: {
        short t6 = *(short *)((char *)a1 + 0x24);
        *(unsigned short *)((char *)a1 + 0x24) = 0;
        if (0 != t6) {
            zEntEvent(a0, 0, a1, 0xf878cbe1, 0, (ForceEvent)1);
        }
        *(unsigned char *)((char *)a1 + 0x26) = 1;
        break;
    }
    case 0x944d1b0d: {
        xBase *toParamWidgetPtr = 0;
        if (a3 && *(unsigned long long *)((char *)a3 + 0x8) != 0) {
            xBase *t7 = zSceneFindObject(*(unsigned long long *)((char *)a3 + 0x8));
            toParamWidgetPtr = t7;
        }
        short t8 = *(short *)((char *)a1 + 0x24);
        if (toParamWidgetPtr && toParamWidgetPtr->baseType == 0x49920000) {
            *(unsigned short *)((char *)a1 + 0x24) = *(short *)((char *)toParamWidgetPtr + 0x24);
        } else {
            *(unsigned short *)((char *)a1 + 0x24) = *(short *)a3;
        }
        if (*(short *)((char *)a1 + 0x24) != t8) {
            zEntEvent(a0, 0, a1, 0xf878cbe1, 0, (ForceEvent)1);
            *((unsigned short *)&tmp1) = *(short *)((char *)a1 + 0x24);
            zEntEvent(a1, 0, a1, 0xc7296509, &tmp1, (ForceEvent)1);
        }
        break;
    }
    }
}
#endif

// 0x80025BE0, size 0x1BC, line 384
// TODO: void xCounterParseTag(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: char buffer[64]; char *c; unsigned int size; xCounter *counter
