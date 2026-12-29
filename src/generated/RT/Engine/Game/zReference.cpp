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

#ifdef NON_MATCHING
// 0x801906C0, size 0xD4, line 51. Compiles, but does not match the original code.
void zReferenceInit(xBase &data, xDynAsset &asset, unsigned long a2) {
    int v1;
    int i;
    xBase *v2;
    int v3;
    xBaseInit(&data, &asset);
    ((zReference *)&data)->current = 0;
    if (*(unsigned long long *)((char *)&asset + 0x20) != 0) {
        v1 = *(int *)((char *)(xScreenFade::asset_type *)&asset + 0x24) & (scobj_size - 1);
        for (i = 0; i < scobj_size; i++) {
            if (!scobj_idbps[v1].base) {
                v2 = 0;
                goto lab10_1;
            }
            if (!(scobj_idbps[v1].base->id != *(unsigned long long *)((char *)&asset + 0x20))) {
                v2 = scobj_idbps[v1].base;
                goto lab10_1;
            }
            v3 = 0;
            if (v1 + 1 != scobj_size) {
                v3 = v1 + 1;
            }
            v1 = v3;
        }
        v2 = 0;
        lab10_1:;
        ((zReference *)&data)->current = v2;
    }
    data.eventFunc = zReferenceEventCB;
}
#endif

#ifdef NON_MATCHING
// 0x801907A0, size 0x14C, line 75. Compiles, but does not match the original code.
void zReferenceEventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams) {
    xBase *toParamWidgetPtr;
    int v1;
    int i;
    int v2;
    toParamWidgetPtr = 0;
    if (genericParams && (unsigned int)((EventActionOneWidget *)genericParams)->paramWidgetAssetID.internalUid | *(int *)genericParams) {
        v1 = (unsigned int)((EventActionOneWidget *)genericParams)->paramWidgetAssetID.internalUid & (scobj_size - 1);
        for (i = 0; i < scobj_size; i++) {
            toParamWidgetPtr = scobj_idbps[v1].base;
            if (!toParamWidgetPtr) {
                toParamWidgetPtr = 0;
                goto lab11_1;
            }
            if (!(toParamWidgetPtr->id != ((EventActionOneWidget *)genericParams)->paramWidgetAssetID.internalUid)) {
                goto lab11_1;
            }
            v2 = 0;
            if (v1 + 1 != scobj_size) {
                v2 = v1 + 1;
            }
            v1 = v2;
        }
        toParamWidgetPtr = 0;
        lab11_1:;
        if (!toParamWidgetPtr) {
            toParamWidgetPtr = (xBase *)xSTFindAsset(((EventActionOneWidget *)genericParams)->paramWidgetAssetID.internalUid, 0);
        }
    }
    if (toEvent == 0xc6eda5cd) {
        ((zReference *)to)->current = toParamWidgetPtr;
    } else if (toEvent == 0xc52bdb26) {
        ((zReference *)to)->current = ((zReference *)toParamWidgetPtr)->current;
    } else if (((zReference *)to)->current && ((zReference *)to)->current->eventFunc) {
        zEntEvent(from, 0, ((zReference *)to)->current, toEvent, genericParams, (ForceEvent)1);
    }
}
#endif
