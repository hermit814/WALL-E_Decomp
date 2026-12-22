// 0x800AE860, size 0x10, line 22
void World::_OGCinematicPlayerEntity::Deactivate() {
    this->Destroy();
}

// 0x800AE870, size 0x50, line 22
void World::_OGCinematicPlayerEntity::Destroy() {
    this->~_OGCinematicPlayerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AE920, size 0x8, line 22
void World::_OGCinematicPlayerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AE930, size 0x4C, line 22
// TODO: World::EntityStub * World::_OGCinematicPlayerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800AE980, size 0x18, line 22
void World::_OGCinematicPlayerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AE9A0, size 0x64, line 22
// TODO: World::Entity * World::_OGCinematicPlayerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800AEA50, size 0x1C, line 84
// TODO: void @unnamed@WAD01_cpp@::CinematicEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x800AEA70, size 0x124, line 125
// TODO: void zCinematic::Init(Sext::zCinematicAsset *)
//   locals: unsigned int i

// 0x800AEBA0, size 0x7C, line 156
// TODO: void zCinematic::Setup()
//   locals: Overseer::Goodie *goodie

// 0x800AEC20, size 0x54, line 172
void zCinematic::Reset() {
    this->caller = 0;
    this->assetSound.Stop(false);
    if (this->ngCinematic) {
        this->ngCinematic->Reset();
    }
    this->status = (eCinematicStatus)0;
}

// 0x800AEC80, size 0x210, line 214
// TODO: void zCinematic::Play(xBase *)
//   locals: int i

// 0x800AEE90, size 0xF4, line 316
// TODO: void zCinematic::StartVideo()
//   locals: int tidx; zLocator *current; zLocator *last

// 0x800AEF90, size 0x40, line 356
void zCinematic::Pause() {
    this->assetSound.Pause();
    if (this->ngCinematic) {
        this->ngCinematic->Pause();
    }
}

// 0x800AEFD0, size 0x28, line 365
void zCinematic::Unpause() {
    if (globals.runningCinematic != this) {
        return;
    }
    if (!this->ngCinematic) {
        return;
    }
    this->ngCinematic->Play();
}

// 0x800AF000, size 0x128, line 376
// TODO: void zCinematic::Stop()
//   locals: int tidx; zLocator *current; zLocator *last

// 0x800AF130, size 0x13C, line 419
// TODO: eSoundStatus zCinematic::GetCinematicSoundStatus()
//   locals: unsigned int curSoundState; int chnlCount; int subGrpCount; FMOD::ChannelGroup *eventChnlGrp; int i; bool isVi
//           rtual; unk::Channel *chnl

// 0x800AF270, size 0x108, line 515
// TODO: float zCinematic::GetSoundTime()
//   locals: FMOD::ChannelGroup *eventChnlGrp; int subGrpCount; int chnlCount; float soundTime; unsigned int soundPosition;
//            unk::Channel *chnl

// 0x800AF380, size 0x3A4, line 579
// TODO: void zCinematic::Timestep(float)
//   locals: xVec3 camPos; float PIDWantedGameTimeVelocity; float videoTimeMultiplier; float wantedVideoAndGameTime; float 
//           curSoundTime; float curVideoTime; float PIDWantedVideoTimeMultiplier

// 0x800AF730, size 0x84, line 730
// TODO: void zCinematic::HandleEvent(xBase *, unsigned int, Sext::EventAny *)

// 0x800AF7C0, size 0x270, line 752
// TODO: void zCinematic::Stopped(bool)
//   locals: EventNotifyCinematicDone params

// 0x800AFA30, size 0x6C, line 840
// TODO: void zCinematic_Init(void *, void *)

// 0x800AFAE0, size 0x94, line 871
// TODO: void zCinematic_SceneExit()
//   locals: int tidx; zCinematic *current; zCinematic *last

// 0x800AFB80, size 0x10, line 884
void zCinematic_Save(xSerial *a0) {
    a0->Write(gCineSkipTable, 64);
}

// 0x800AFB90, size 0x10, line 889
void zCinematic_Load(xSerial *a0) {
    a0->Read(gCineSkipTable, 64);
}
