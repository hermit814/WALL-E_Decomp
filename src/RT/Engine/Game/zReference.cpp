// 0x801904D0, size 0x10, line 31
void World::_OGReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x801904E0, size 0x50, line 31
void World::_OGReferenceEntity::Destroy() {
    this->~_OGReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80190590, size 0x8, line 31
void World::_OGReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801905A0, size 0x4C, line 31
World::EntityStub *World::_OGReferenceSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801905F0, size 0x18, line 31
void World::_OGReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80190610, size 0x68, line 31
World::Entity *World::_OGReferenceSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGReferenceEntity;
        *(int *)t1 = 0x49811c00;
    }
    return (World::Entity *)t1;
}

// 0x801906C0, size 0xD4, line 51
// TODO: void zReferenceInit(xBase &, xDynAsset &, unsigned long)

#ifdef NON_MATCHING
// 0x801907A0, size 0x14C, line 75. Compiles, but does not match the original code.
void zReferenceEventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams) {
    int t1;
    IDBasePair *t2;
    int t3;
    xBase *v3;
    int v1;
    int v2;
    xBase *toParamWidgetPtr;
    void *t5;
    void *v4;
    void *t6;
    if (genericParams && *(unsigned long long *)genericParams != 0) {
        t1 = scobj_size;
        t2 = scobj_idbps;
        t3 = *(int *)((char *)genericParams + 0x4) & (t1 - 1);
        if (t1 > 0) {
            v1 = t3;
            for (int i4 = 0; i4 < t1; i4++) {
                if (!t2[v1].base) {
                    v3 = 0;
                    goto lab12_1;
                } else {
                    if (!(t2[v1].base->id != *(unsigned long long *)genericParams)) {
                        v3 = t2[v1].base;
                        goto lab12_1;
                    } else {
                        v2 = v1 + 1;
                        if (v2 == t1) {
                            v2 = 0;
                        }
                    }
                }
                v1 = v2;
            }
            v3 = 0;
            lab12_1:;
            if (!v3) {
                t5 = xSTFindAsset(*(unsigned long long *)genericParams, 0);
                toParamWidgetPtr = (xBase *)t5;
            } else {
                toParamWidgetPtr = v3;
            }
            if (toEvent == 0xc6eda5cd) {
                *(xBase **)((char *)to + 0x20) = toParamWidgetPtr;
            } else {
                if (toEvent == 0xc52bdb26) {
                    *(int *)((char *)to + 0x20) = *(int *)((char *)toParamWidgetPtr + 0x20);
                } else {
                    if (*(int *)((char *)to + 0x20) && *(int *)((char *)*(int *)((char *)to + 0x20) + 0x18)) {
                        zEntEvent(from, 0, (xBase *)*(int *)((char *)to + 0x20), toEvent, genericParams, (ForceEvent)1);
                    }
                }
            }
            return;
        } else {
            if (!0) {
                t6 = xSTFindAsset(*(unsigned long long *)genericParams, 0);
                v4 = t6;
            } else {
                v4 = 0;
            }
            if (toEvent == 0xc6eda5cd) {
                *(void **)((char *)to + 0x20) = v4;
            } else {
                if (toEvent == 0xc52bdb26) {
                    *(int *)((char *)to + 0x20) = *(int *)((char *)(EventActionOneWidget *)v4 + 0x20);
                } else {
                    if (*(int *)((char *)to + 0x20) && *(int *)((char *)*(int *)((char *)to + 0x20) + 0x18)) {
                        zEntEvent(from, 0, (xBase *)*(int *)((char *)to + 0x20), toEvent, genericParams, (ForceEvent)1);
                    }
                }
            }
            return;
        }
    } else {
        if (toEvent == 0xc6eda5cd) {
            *(int *)((char *)to + 0x20) = 0;
        } else {
            if (toEvent == 0xc52bdb26) {
                *(int *)((char *)to + 0x20) = *(int *)((char *)0 + 0x20);
            } else {
                if (*(int *)((char *)to + 0x20) && *(int *)((char *)*(int *)((char *)to + 0x20) + 0x18)) {
                    zEntEvent(from, 0, (xBase *)*(int *)((char *)to + 0x20), toEvent, genericParams, (ForceEvent)1);
                }
            }
        }
        return;
    }
}
#endif
