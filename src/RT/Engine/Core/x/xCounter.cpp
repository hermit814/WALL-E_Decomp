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
    *(void **)((char *)a0 + 0x14) = (void *)((char *)a1 + 0x14);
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

// 0x80025740, size 0xB4, line 180
void xCounterSave(xCounter *ent, xSerial *s) {
    xBaseSave(ent, s);
    s->Write(ent->state);
    s->Write((short)ent->count);
}

// 0x80025800, size 0xDC, line 202
void xCounterLoad(xCounter *ent, xSerial *s) {
    char tmp1[12];
    *(int *)tmp1 = 0;
    s->Read(tmp1, 4, -1);
    if (ent) {
        if (*(int *)tmp1) {
            ent->baseFlags |= 1;
        } else {
            ent->baseFlags &= 65534;
        }
    }
    if (ent) {
        s->Read((char *)&ent->state, 1, 1);
        s->Read((char *)&ent->count, 2, 1);
        return;
    }
    short tempCount;
    unsigned char tempState;
    s->Read((char *)&tempState, 1, 1);
    s->Read((char *)&tempCount, 2, 1);
}

#ifdef NON_MATCHING
// 0x800258E0, size 0x2F4, line 235. Compiles, but does not match the original code.
void xCounterEventCB(xBase *from, xBase *to, unsigned int a2, Sext::EventAny *genericParams) {
    short oldCount;
    switch (a2) {
    case 2008542075: {
        if (*(short *)genericParams > 0) {
            ((xCounter *)to)->count -= *(short *)genericParams;
        } else {
            ((xCounter *)to)->count--;
        }
        zEntEvent(from, 0, to, 0xf878cbe1, 0, (ForceEvent)1);
        oldCount = ((xCounter *)to)->count;
        if (oldCount <= 0) {
            zEntEvent(to, 0, to, 0xafc4a7fd, 0, (ForceEvent)1);
        } else {
            EventNotifyCountIs params;
            params.Value = oldCount;
            zEntEvent(to, 0, to, 0xc7296509, &params, (ForceEvent)1);
        }
        break;
    }
    case 664930307: {
        if (*(short *)genericParams > 0) {
            ((xCounter *)to)->count += *(short *)genericParams;
        } else {
            ((xCounter *)to)->count++;
        }
        zEntEvent(from, 0, to, 0xf878cbe1, 0, (ForceEvent)1);
        oldCount = ((xCounter *)to)->count;
        if (oldCount <= 0) {
            zEntEvent(to, 0, to, 0xafc4a7fd, 0, (ForceEvent)1);
        } else {
            EventNotifyCountIs params_2;
            params_2.Value = oldCount;
            zEntEvent(to, 0, to, 0xc7296509, &params_2, (ForceEvent)1);
        }
        break;
    }
    case -1464258489:
    case 949879232: {
        ((xCounter *)to)->state = 0;
        oldCount = ((xCounter *)to)->count;
        ((xCounter *)to)->count = ((xCounter *)to)->asset->count;
        if (((xCounter *)to)->asset->count != oldCount) {
            zEntEvent(from, 0, to, 0xf878cbe1, 0, (ForceEvent)1);
        }
        break;
    }
    case -1346066435: {
        oldCount = ((xCounter *)to)->count;
        ((xCounter *)to)->count = 0;
        if (0 != oldCount) {
            zEntEvent(from, 0, to, 0xf878cbe1, 0, (ForceEvent)1);
        }
        ((xCounter *)to)->state = 1;
        break;
    }
    case -1806886131: {
        xBase *toParamWidgetPtr = 0;
        if (genericParams && ((EventActionSetCount *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            toParamWidgetPtr = zSceneFindObject(((EventActionSetCount *)genericParams)->paramWidgetAssetID.internalUid);
        }
        short t1 = ((xCounter *)to)->count;
        if (toParamWidgetPtr && toParamWidgetPtr->baseType == 0x49920000) {
            ((xCounter *)to)->count = ((xCounter *)toParamWidgetPtr)->count;
        } else {
            ((xCounter *)to)->count = *(short *)genericParams;
        }
        if (((xCounter *)to)->count != t1) {
            zEntEvent(from, 0, to, 0xf878cbe1, 0, (ForceEvent)1);
            EventNotifyCountIs params_4;
            params_4.Value = ((xCounter *)to)->count;
            zEntEvent(to, 0, to, 0xc7296509, &params_4, (ForceEvent)1);
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80025BE0, size 0x1BC, line 384. Compiles, but does not match the original code.
void xCounterParseTag(xtextbox::jot &j, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    int t1;
    int v2;
    int v6;
    char *v1;
    char *c;
    unsigned int size;
    char v5;
    int v4;
    unsigned int v3;
    unsigned long long v9;
    void *t2;
    xBase *t3;
    char buffer[64];
    *(unsigned short *)((char *)&j + 0x8) = 0;
    *(unsigned char *)((char *)&j + 0x8) = (((*(unsigned char *)((char *)&j + 0x8) | 64) << 1) & 128) | ((*(unsigned char *)((char *)&j + 0x8) | 64) & 0xffffff7f);
    if ((a3.action.size != 1 || *a3.action.text != 58) || !(int)a3.value.size) {
        return;
    }
    v1 = a3.value.text;
    c = v1;
    while (c <= &v1[a3.value.size] && c) {
        if (*c == 125) {
            break;
        }
        c++;
    }
    size = (int)c - (int)v1;
    for (v2 = 0, v3 = 0; v3 < size && *v1; v1++, v2 = (signed char)(v5 - v4) + v2 * 131, v3++) {
        v4 = (*v1 >> 1) & (*v1 & 32);
        v5 = *v1;
    }
    t1 = xSTAssetCountByType(0x49bc0000);
    for (v6 = 0; v6 < t1; v6++) {
        t2 = xSTFindAssetByType(0x49bc0000, v6, 0);
        if ((unsigned int)*(int *)t2 == (unsigned int)v2) {
            v9 = *(unsigned long long *)((char *)t2 + 0x8);
            goto lab19_3;
        }
    }
    v9 = 0x0ULL;
    lab19_3:;
    if ((unsigned int)v9 | (unsigned int)(v9 >> 32)) {
        t3 = zSceneFindObject(v9);
        if (t3) {
            *(unsigned char *)((char *)&j + 0x9) = (((*(unsigned char *)((char *)&j + 0x9) | 64) << 1) & 128) | ((*(unsigned char *)((char *)&j + 0x9) | 64) & 0xffffff7f);
            sprintf(buffer, "%d", ((xCounter *)t3)->count);
            sprintf((char *)j.context, "%.*s", 31, buffer);
            j.context_size = 32;
        }
    }
}
#endif
