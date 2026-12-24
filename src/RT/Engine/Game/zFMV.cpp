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
void zFMVReference::Init(xBase &data, xDynAsset &asset, unsigned long a2) {
    xBaseInit(&data, &asset);
    data.eventFunc = 0;
    ((zFMVReference *)&data)->fileIndex = ((xScreenFade::asset_type *)&asset)->dest.rgbaU32;
    ((zFMVReference *)&data)->name[0] = 86;
    sprintf(((char *)&data + 0x25), "%d");
}

#ifdef NON_MATCHING
// 0x800D6EE0, size 0xE4, line 80. Compiles, but does not match the original code.
void PlayMovieTemp(Graphics::MovieData *data) {
int d__ __attribute__((aligned(16))); (void)d__;
    zSoundModule::PauseMaster();
    xRumble::Manager::Get()->ClearRumbling();
    bool t1 = strcmp((const char *)data, "V604") == 0;
    if (t1 && gVidMode) {
        data->movie[3] = 54;
    }
    bool t2 = data->skippable;
    int t3 = 0x2ffff & ((-t2 | t2) >> 31);
    unsigned int t4 = zFMVPlay((const char *)data, t3, 0.1f, 0, t2);
    if (t1 && !(int)t4) {
        zAchievementsMgr::Award((eAchievementType)28, 0);
    }
    if (!(int)t4) {
        World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)66);
    } else {
        World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)67);
    }
    zSoundModule::UnPauseMaster();
}
#endif

#ifdef NON_MATCHING
// 0x800D6FD0, size 0x1D4, line 139. Compiles, but does not match the original code.
unsigned int zFMVPlay(const char *name, unsigned int buttons, float time, unsigned int uSubtitlesAID, bool skippable) {
    unsigned int retval = 0;
    if (!(int)globals.noMovies) {
        xSubTitlesSetSize(0.18f);
        char fullFileName[256];
        sprintf(fullFileName, "FMV%c%s_%s", System::config->io.mediaIO.pathDelim, name, xSTGetLocalizationCode());
        unsigned int t1 = iFMVPlay(fullFileName, buttons, time, uSubtitlesAID, skippable);
        retval = t1;
        if (t1 == 1) {
            sprintf(fullFileName, "FMV%c%s", System::config->io.mediaIO.pathDelim, name);
            xRumble::Manager::Get()->ClearRumbling();
            xRumble::Manager::Get()->EnableRumbling(false);
            retval = iFMVPlay(fullFileName, buttons, time, uSubtitlesAID, skippable);
            xRumble::Manager::Get()->EnableRumbling(true);
        }
        unsigned int i = 0;
        for (; i < 4; i++) {
            zPlayerInput *t2 = zPlayerInputNS::GetPadAtGamePort(i);
            if (t2) {
                t2->ClearPressed((zPlayerInputNS::PadButton)196607);
            }
        }
        double t3 = System::TimePrivate::secondsPerTick * (double)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks);
        time_last = (float)t3 - SECS_PER_VBLANK;
        globals.fmvJustFinished = true;
    }
    return retval;
}
#endif
