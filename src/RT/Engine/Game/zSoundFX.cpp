// 0x801C12A0, size 0x10, line 28
void World::_OGSoundFXEntity::Deactivate() {
    this->Destroy();
}

// 0x801C12B0, size 0x50, line 28
void World::_OGSoundFXEntity::Destroy() {
    this->~_OGSoundFXEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C1360, size 0x8, line 28
void World::_OGSoundFXSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C1370, size 0x4C, line 28
// TODO: World::EntityStub * World::_OGSoundFXSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C13C0, size 0x18, line 28
void World::_OGSoundFXSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C13E0, size 0x68, line 28
// TODO: World::Entity * World::_OGSoundFXSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C1490, size 0x1F8, line 299
// TODO: void zSoundAsset_Unregister(zSoundAsset *)
//   locals: int count; int i; zSoundAsset *sa

// 0x801C1690, size 0x184, line 528
// TODO: void zSoundAsset_Fix()
//   locals: int count; int i; zSoundAsset *sasset

// 0x801DD5B0, size 0x98, line 555
// TODO: void @unnamed@WAD03_cpp@::zSoundAssetPreloadRunnable::Run()

#ifdef NON_MATCHING
// 0x801C1860, size 0x70, line 562. Compiles, but does not match the original code.
void zSoundAsset_Preload_Start() {
    sMod->enabled = false;
    s_soundAssetPreloadThread.Create("IdleGunOut" + 2373, 0, 0x20000, 0x20000, 1, (System::ThreadPriority)2);
    s_soundAssetPreloadThread.Start(&s_soundAssetPreloadRunner);
}
#endif

// 0x801C18D0, size 0x50, line 577
bool zSoundAsset_Preload_Step() {
    bool v1;
    if (s_soundAssetPreloadThread.runee) {
        v1 = false;
    } else {
        s_soundAssetPreloadThread.Destroy();
        sMod->enabled = true;
        v1 = true;
    }
    return v1;
}

// 0x801C1920, size 0x23C, line 686
// TODO: void * zSoundAsset::Init(const char *, int *, bool)
//   locals: int i

// 0x801C1B60, size 0x30, line 728
void zSoundAsset::SetPosition(const FMOD_VECTOR *a0) {
    if (!this->indicesCount) {
        return;
    }
    FMOD::Event *t1 = this->event;
    this->pos = (FMOD_VECTOR *)a0;
    if (!t1) {
        return;
    }
    t1->set3DAttributes(a0, 0, 0);
}

// 0x801C1B90, size 0x60, line 748
void zSoundAsset::Play(int a0, int a1, const char *a2) {
    if (this->indicesCount) {
        zSoundModule *t1 = sMod;
        this->event = t1->Play(this, a0, a1, a2, -1);
    }
}

// 0x801C1BF0, size 0x58, line 768
void zSoundAsset::Play(unsigned int a0) {
    if (this->indicesCount) {
        zSoundModule *t1 = sMod;
        this->event = t1->Play(this, 0, -1, 0, -1);
    }
}

// 0x801C1C50, size 0xA0, line 779
// TODO: void zSoundAsset::Stop(bool)
//   locals: FMOD_RESULT result; FMOD::EventGroup *eventGroup

// 0x801C1CF0, size 0x28, line 810
void zSoundAsset::Pause() {
    if (!this->event) {
        return;
    }
    if (System::gSysForceExit) {
        return;
    }
    this->event->setPaused(true);
}

// 0x801C1D20, size 0x48, line 841
bool zSoundAsset::IsPlaying() const {
    unsigned int state;
    FMOD::Event *t1 = this->event;
    bool v1;
    if (!t1) {
        v1 = false;
    } else {
        state = 0;
        t1->getState(&state);
        unsigned int t2 = state;
        int t3 = (t2 >> 4) & 1;
        v1 = t3;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x801C1D70, size 0x44, line 884. Compiles, but does not match the original code.
bool zSoundAsset::IsInitialized() const {
    if (globals.NoSoundFX) {
        return false;
    } else {
        int v1;
        if (this->indicesCount && this->soundSourceName) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        return v1;
    }
}
#endif

// 0x801C1DC0, size 0x1C, line 899
// TODO: void SoundFXEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801C1DE0, size 0x5C, line 905
void zSoundFX::Init(Sext::zSoundFXAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = SoundFXEventWrapper;
    this->zsa.Init((const char *)inAsset->source.sourceString._p, (int *)inAsset->source.indices._p, inAsset->source.streamed);
}

// 0x801C1E40, size 0x8, line 927
void zSoundFX::SetAttachedTo(xEnt *a0) {
    this->attachedTo = a0;
}

// 0x801C1E50, size 0x98, line 932
// TODO: void zSoundFX::Reset()

// 0x801C1EF0, size 0x98, line 937
// TODO: void zSoundFX::Setup()

// 0x801C1F90, size 0x8, line 942
void zSoundFX::SceneExit() {
    zSoundAsset_Unregister(&this->zsa);
}

// 0x801C1FA0, size 0x138, line 947
// TODO: void zSoundFX::HandleEvent(xBase *, unsigned int, Sext::EventAny *)

// 0x801C20E0, size 0x64, line 1019
// TODO: void zSoundFX_Init(void *, void *)
