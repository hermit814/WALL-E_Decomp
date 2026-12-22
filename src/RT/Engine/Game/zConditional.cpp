// 0x800C4C00, size 0x10, line 36
void World::_OGConditionalEntity::Deactivate() {
    this->Destroy();
}

// 0x800C4C10, size 0x50, line 36
void World::_OGConditionalEntity::Destroy() {
    this->~_OGConditionalEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C4CC0, size 0x8, line 36
void World::_OGConditionalSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C4CD0, size 0x4C, line 36
World::EntityStub *World::_OGConditionalSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C4D20, size 0x18, line 36
void World::_OGConditionalSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C4D40, size 0x64, line 36
World::Entity *World::_OGConditionalSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World20_OGConditionalEntity;
        *(int *)t1 = 0x49860000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800C4DF0, size 0x9C, line 49. Compiles, but does not match the original code.
void zConditionalInit(void *b, void *asset) {
    xBaseInit((xBase *)b, (const xBaseAsset *)asset);
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)b + 0x18) = zConditionalEventCB;
    *(void **)((char *)b + 0x20) = asset;
    *(void **)((char *)b + 0x14) = ((char *)asset + 0x28);
    int v1 = 0;
    zVarEntry *v2 = zVarEntryTable;
    int v3;
    while (v2->entry) {
        if ((unsigned int)*(int *)((char *)*(int *)((char *)b + 0x20) + 0x1c) == v3) {
            *(zVarEntry **)((char *)b + 0x24) = &zVarEntryTable[v1];
            break;
        }
        v1++;
        v2 = (zVarEntry *)((char *)v2 + 0x8);
    }
}
#endif

// 0x800C4E90, size 0x4, line 101
void zConditionalSave(_zConditional *a0, xSerial *a1) {
    xBaseSave(a0, a1);
}

// 0x800C4EA0, size 0x4, line 120
void zConditionalLoad(_zConditional *a0, xSerial *a1) {
    xBaseLoad(a0, a1);
}

// 0x800C4EB0, size 0x100, line 129
// TODO: unsigned int zConditional_GetCount(_zConditional *)
//   locals: zVarEntry *v; void *context; unsigned int temp; int i; unsigned int entry; unsigned long long id

// 0x800C4FB0, size 0x1C0, line 203
// TODO: unsigned int zConditional_Evaluate(_zConditional *)
//   locals: unsigned int temp; void *context

// 0x800C5170, size 0xF0, line 310
void zConditionalEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    EventNotifyCountIs params;
    switch (a2) {
    case 0x8b5b1d:
        if (zConditional_Evaluate((_zConditional *)a1)) {
            zEntEvent(a1, 0, a1, 0xb571b82, 0, (ForceEvent)1);
        } else {
            zEntEvent(a1, 0, a1, 0xd5899feb, 0, (ForceEvent)1);
        }
        break;
    case 0xd12e4082:
        params.Value = zConditional_GetCount((_zConditional *)a1);
        zEntEvent(a1, 0, a1, 0xc7296509, &params, (ForceEvent)1);
        break;
    case 0x389e01c0:
    case 0xa8b93047:
        xBaseReset(a1, (xBaseAsset *)*(int *)((char *)a1 + 0x20));
        break;
    }
}
