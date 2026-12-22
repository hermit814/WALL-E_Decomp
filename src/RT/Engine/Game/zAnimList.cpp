// 0x801F2470, size 0x10, line 33
void World::_OGAnimListEntity::Deactivate() {
    this->Destroy();
}

// 0x801F2480, size 0x50, line 33
void World::_OGAnimListEntity::Destroy() {
    this->~_OGAnimListEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801F2530, size 0x8, line 33
void World::_OGAnimListSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801F2540, size 0x4C, line 33
World::EntityStub *World::_OGAnimListSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801F2590, size 0x18, line 33
void World::_OGAnimListSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801F25B0, size 0x64, line 33
World::Entity *World::_OGAnimListSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGAnimListEntity;
        *(int *)t1 = 0x49c00000;
    }
    return (World::Entity *)t1;
}

// 0x801F2660, size 0x8, line 68
unsigned int AlwaysConditional(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 1;
}

// 0x801F2670, size 0x450, line 151
// TODO: void zAnimListInit()
//   locals: int i; int idle_exists; void *buf; xAnimTable *atbl; PKRAssetTOCInfo ainfo; Sext::AnimList *zala; unsigned int
//            size; xAnimFile *afile; int j

#ifdef NON_MATCHING
// 0x801F2AC0, size 0x24, line 251. Compiles, but does not match the original code.
void zAnimListExit() {
    *(int *)((char *)&jot_line_blocks + 0x4c38) = 0;
    *(int *)((char *)&jot_line_blocks + 0x4c3c) = 0;
    *(int *)((char *)&jot_line_blocks + 0x4c40) = 0;
    *(int *)((char *)&jot_line_blocks + 0x4c44) = 0;
}
#endif

// 0x801F2AF0, size 0x6C, line 259
// TODO: xAnimTable * zAnimListGetTable(unsigned long long, int &)
//   locals: int i

// 0x801F2B60, size 0x60, line 273
// TODO: int zAnimListGetNumUsed(unsigned long long)
//   locals: int i
