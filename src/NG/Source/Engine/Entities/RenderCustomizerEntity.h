#ifdef UNIT_RTWAD03
// 0x801DA230, size 0x8, line 57
int World::UVMovementInstanceData::GetSize() {
    return 96;
}

// 0x801DA220, size 0x8, line 61
float *World::UVMovementInstanceData::GetRows() {
    return this->rows;
}

// 0x801DA210, size 0x8, line 65
void World::UVMovementInstanceData::SetRows(float *a0) {
    this->rows = a0;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024E48C, size 0x8, line 79
int World::TextureAnimationInstanceData::GetSize() {
    return 32;
}

// 0x8024E484, size 0x8, line 87
float *World::TextureAnimationInstanceData::GetRows() {
    return this->rows;
}

// 0x8024E47C, size 0x8, line 91
void World::TextureAnimationInstanceData::SetRows(float *a0) {
    this->rows = a0;
}

// 0x8024F5BC, size 0x4C, line 387
World::EntityStub *World::RenderCustomizerSchema<World::DTRFrontBufferEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024F6C8, size 0x4C, line 387
World::EntityStub *World::RenderCustomizerSchema<World::DTRMovieEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024F7B4, size 0x4C, line 387
World::EntityStub *World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024F8A0, size 0x4C, line 387
World::EntityStub *World::RenderCustomizerSchema<World::UVMovementSettingsEntity>::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024F608, size 0x18, line 392
void World::RenderCustomizerSchema<World::DTRFrontBufferEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024F714, size 0x18, line 392
void World::RenderCustomizerSchema<World::DTRMovieEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024F800, size 0x18, line 392
void World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024F8EC, size 0x18, line 392
void World::RenderCustomizerSchema<World::UVMovementSettingsEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

#ifdef NON_MATCHING
// 0x8024F620, size 0xA8, line 397. Compiles, but does not match the original code.
World::Entity *World::RenderCustomizerSchema<World::DTRFrontBufferEntity>::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t1 = Memory::AllocGlobalHeap(20, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World20DTRFrontBufferEntity;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)t1 = 0x4ac00000;
    }
    *(const World::Asset **)((char *)t1 + 0x10) = a1;
    int t2 = nDTR_FRONTBUFFER + 1;
    DTR_FRONTBUFFER[nDTR_FRONTBUFFER] = (World::DTRFrontBufferEntity *)t1;
    nDTR_FRONTBUFFER = t2;
    return (World::Entity *)t1;
}
#endif

#ifdef NON_MATCHING
// 0x8024F72C, size 0x88, line 397. Compiles, but does not match the original code.
World::Entity *World::RenderCustomizerSchema<World::DTRMovieEntity>::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t1 = Memory::AllocGlobalHeap(28, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14DTRMovieEntity;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)t1 = 0x4ab00000;
    }
    *(const World::Asset **)((char *)t1 + 0x10) = a1;
    return (World::Entity *)t1;
}
#endif

#ifdef NON_MATCHING
// 0x8024F818, size 0x88, line 397. Compiles, but does not match the original code.
World::Entity *World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t1 = Memory::AllocGlobalHeap(20, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World30TextureAnimationSettingsEntity;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)t1 = 0x4aa00000;
    }
    *(const World::Asset **)((char *)t1 + 0x10) = a1;
    return (World::Entity *)t1;
}
#endif

#ifdef NON_MATCHING
// 0x8024F904, size 0x88, line 397. Compiles, but does not match the original code.
World::Entity *World::RenderCustomizerSchema<World::UVMovementSettingsEntity>::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t1 = Memory::AllocGlobalHeap(20, (Memory::GlobalHeapEnum)0, (eMemMgrTag)86, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24UVMovementSettingsEntity;
        *(int *)((char *)t1 + 0x10) = 0;
        *(int *)t1 = 0x4a900000;
    }
    *(const World::Asset **)((char *)t1 + 0x10) = a1;
    return (World::Entity *)t1;
}
#endif

// 0x8024F554, size 0x4, line 408
void World::UVMovementSettingsSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x8024F544, size 0x10, line 418
void World::TextureAnimationSettingsSchema::Fix(World::Asset *a0, long a1, int a2) {
    *(int *)((char *)a0 + 0x10) = *(int *)((char *)a0 + 0x10) + a1;
}

// 0x8024F534, size 0x10, line 428
void World::DTRMovieSchema::Fix(World::Asset *a0, long a1, int a2) {
    *(int *)a0 = *(int *)a0 + a1;
}

#endif
