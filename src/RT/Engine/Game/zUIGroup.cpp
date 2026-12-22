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
// TODO: void zUIGroupInit(xBase &, xDynAsset &, unsigned long)

#ifdef NON_MATCHING
// 0x801CC1C0, size 0xE4, line 59. Compiles, but does not match the original code.
void zUIGroupInit(xBase *base, Sext::UI_Group *asset) {
    xBaseInit(base, asset);
    *(Sext::UI_Group **)((char *)base + 0x20) = asset;
    base->eventFunc = zUIGroupEventCB;
    unsigned int t1 = asset->widgets.count;
    *(int *)((char *)base + 0x28) = t1;
    void *v2;
    if (t1) {
        void *v1;
        if (staticAllocator) {
            unsigned int t2 = t1 << 2;
            void *t3 = staticUser;
            void *t4 = staticAllocator(t2, t3);
            v1 = t4;
        } else {
            unsigned int t5 = t1 << 2;
            void *t6 = xMemAlloc((Memory::GlobalHeapEnum)0, t5, 0, (eMemMgrTag)67);
            v1 = t6;
        }
        v2 = v1;
    } else {
        v2 = 0;
    }
    *(void **)((char *)base + 0x24) = v2;
    *(int *)((char *)base + 0x2c) = 0;
    *(int *)((char *)base + 0x30) = 0;
    *(int *)((char *)base + 0x34) = 0;
    *(int *)((char *)base + 0x38) = 0;
    *(int *)((char *)base + 0x3c) = 0;
    *(int *)((char *)base + 0x40) = 0;
    *(float *)((char *)base + 0x44) = 0.0f;
    *(int *)((char *)base + 0x48) = 0;
    *(int *)((char *)base + 0x4c) = 0;
    if (asset->random) {
        *(int *)((char *)base + 0x2c) = 32;
    }
}
#endif

// 0x801CC2B0, size 0x90, line 108
// TODO: void zUIGroupSetup(zUIGroup *)
//   locals: int count; xBase *(*lookup)(unsigned long long); int i

#ifdef NON_MATCHING
// 0x801CC340, size 0x90, line 141. Compiles, but does not match the original code.
void zUIGroupUpdate(xBase *a0, xScene *a1, float a2) {
    if (*(float *)((char *)a0 + 0x44) > 0.0f) {
        *(float *)((char *)a0 + 0x44) -= a2;
        if (*(float *)((char *)a0 + 0x44) <= 0.0f) {
            void (*handleEvent)(xBase *, xBase *, unsigned int, Sext::EventAny *);
            if (!zUIGroup::eventFunction) {
                handleEvent = zEntEvent;
            } else {
                handleEvent = zUIGroup::eventFunction;
            }
            handleEvent(a0, a0, 0x5114c132, 0);
            *(float *)((char *)a0 + 0x44) = 0.0f;
        }
    }
}
#endif

// 0x801CC3D0, size 0x968, line 179
// TODO: void zUIGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zUIGroup *toGroup; EventActionLegacy newParams; xBase *(*lookup)(unsigned long long); void (*handleEvent)(xBas
//           e *, xBase *, unsigned int, Sext::EventAny *); bool forwardEvent; int transition; zScript *script; xBase *toPa
//           ramWidgetPtr; EventActionLegacy *params; int count; int i
