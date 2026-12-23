// 0x801CBFC0, size 0x10, line 27
void World::_OGUI_GroupEntity::Deactivate() {
    this->Destroy();
}

// 0x801CBFD0, size 0x50, line 27
void World::_OGUI_GroupEntity::Destroy() {
    this->~_OGUI_GroupEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801CC080, size 0x8, line 27
void World::_OGUI_GroupSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801CC090, size 0x4C, line 27
World::EntityStub *World::_OGUI_GroupSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801CC0E0, size 0x18, line 27
void World::_OGUI_GroupSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801CC100, size 0x68, line 27
World::Entity *World::_OGUI_GroupSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGUI_GroupEntity;
        *(int *)t1 = 0x49810500;
    }
    return (World::Entity *)t1;
}

// 0x801CC1B0, size 0x4, line 52
void zUIGroupInit(xBase &a0, xDynAsset &a1, unsigned long a2) {
    zUIGroupInit(&a0, (Sext::UI_Group *)&a1);
}

// 0x801CC1C0, size 0xE4, line 59
void zUIGroupInit(xBase *base, Sext::UI_Group *asset) {
    xBaseInit(base, asset);
    base->eventFunc = zUIGroupEventCB;
    ((zUIGroup *)base)->asset = asset;
    int count = asset->widgets.count;
    ((zUIGroup *)base)->count = count;
    void *v2;
    if (count) {
        void *v1;
        if (staticAllocator) {
            void *t1 = staticUser;
            void *t2 = staticAllocator(count << 2, t1);
            v1 = t2;
        } else {
            void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, count << 2, 0, (eMemMgrTag)67);
            v1 = t3;
        }
        v2 = v1;
    } else {
        v2 = 0;
    }
    ((zUIGroup *)base)->items = (zUIGroupMemberInfo *)v2;
    ((zUIGroup *)base)->flags = 0;
    ((zUIGroup *)base)->toPrevious = 0;
    ((zUIGroup *)base)->toNext = 0;
    ((zUIGroup *)base)->fromNext = 0;
    ((zUIGroup *)base)->nextActivateTransition = 0;
    ((zUIGroup *)base)->nextDeactivateTransition = 0;
    ((zUIGroup *)base)->deactivateTimer = 0.0f;
    ((zUIGroup *)base)->nextGroup = 0;
    ((zUIGroup *)base)->previousGroup = 0;
    if (asset->random) {
        ((zUIGroup *)base)->flags = 0;
        ((zUIGroup *)base)->flags |= 32;
    }
}

#ifdef NON_MATCHING
// 0x801CC2B0, size 0x90, line 108. Compiles, but does not match the original code.
void zUIGroupSetup(zUIGroup *group) {
    int v2;
    int v1;
    int count;
    xBase *(*lookup)(unsigned long long);
    int i;
    lookup = zUIGroup::lookupFunction;
    count = group->count;
    if (!lookup) {
        lookup = zSceneFindObject;
    }
    i = 0;
    v1 = 0;
    for (v2 = 0; i < count; v2 += 8) {
        i++;
        *(int *)((char *)group->items + v1) = (int)lookup(*(unsigned long long *)((char *)v2 + group->asset->widgets.data._p));
        v1 += 4;
    }
}
#endif

// 0x801CC340, size 0x90, line 141
void zUIGroupUpdate(xBase *base, xScene *a1, float a2) {
    if (((zUIGroup *)base)->deactivateTimer > 0.0f) {
        ((zUIGroup *)base)->deactivateTimer -= a2;
        if (((zUIGroup *)base)->deactivateTimer <= 0.0f) {
            void (*handleEvent)(xBase *, xBase *, unsigned int, Sext::EventAny *);
            handleEvent = zUIGroup::eventFunction;
            if (!handleEvent) {
                handleEvent = zEntEvent;
            }
            handleEvent(base, base, 0x5114c132, 0);
            ((zUIGroup *)base)->deactivateTimer = 0.0f;
        }
    }
}

// 0x801CC3D0, size 0x968, line 179
// TODO: void zUIGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zUIGroup *toGroup; EventActionLegacy newParams; xBase *(*lookup)(unsigned long long); void (*handleEvent)(xBas
//           e *, xBase *, unsigned int, Sext::EventAny *); bool forwardEvent; int transition; zScript *script; xBase *toPa
//           ramWidgetPtr; EventActionLegacy *params; int count; int i
