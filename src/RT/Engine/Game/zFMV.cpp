// 0x800D6C50, size 0x10, line 29
void World::_OGFMVReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x800D6C60, size 0x50, line 29
void World::_OGFMVReferenceEntity::Destroy() {
    this->~_OGFMVReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800D6D10, size 0x8, line 29
void World::_OGFMVReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800D6D20, size 0x4C, line 29
World::EntityStub *World::_OGFMVReferenceSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800D6D70, size 0x18, line 29
void World::_OGFMVReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800D6D90, size 0x68, line 29
World::Entity *World::_OGFMVReferenceSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGFMVReferenceEntity;
        *(int *)t1 = 0x4981ac00;
    }
    return (World::Entity *)t1;
}

// 0x800D6E40, size 0x20, line 33
void zFMVFileGetName(char *a0, unsigned int a1) {
    *a0 = 86;
    sprintf(a0 + 1, "%d", a1);
}

// 0x800D6E60, size 0x8, line 61
char *zFMVReference::GetFMVFileName() {
    return this->name;
}

// 0x800D6E70, size 0x64, line 66
// TODO: void zFMVReference::Init(xBase &, xDynAsset &, unsigned long)
//   locals: zFMVReference *reference

#ifdef NON_MATCHING
// 0x800D6EE0, size 0xE4, line 80. Compiles, but does not match the original code.
void PlayMovieTemp(Graphics::MovieData *data) {
    zSoundModule::PauseMaster();
    xRumble::Manager::Get()->ClearRumbling();
    bool t1 = strcmp((const char *)data, "V604") == 0;
    if (t1 && gVidMode) {
        data->movie[3] = 54;
    }
    bool t2 = data->skippable;
    int t3 = 0x2ffff & ((-t2 | t2) >> 31);
    unsigned int t4 = zFMVPlay((const char *)data, t3, 0.1f, 0, t2);
    if (t1 && !t4) {
        zAchievementsMgr::Award((eAchievementType)28, 0);
    }
    if (!t4) {
        World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)66);
    } else {
        World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)67);
    }
    zSoundModule::UnPauseMaster();
}
#endif

// 0x800D6FD0, size 0x1D4, line 139
// TODO: unsigned int zFMVPlay(const char *, unsigned int, float, unsigned int, bool)
//   locals: unsigned int retval; char fullFileName[256]; int i; zPlayerInput *pad
