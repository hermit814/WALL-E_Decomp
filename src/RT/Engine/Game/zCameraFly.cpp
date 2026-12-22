// 0x8009AD80, size 0x10, line 38
void World::_OGFlythroughEntity::Deactivate() {
    this->Destroy();
}

// 0x8009AD90, size 0x50, line 38
void World::_OGFlythroughEntity::Destroy() {
    this->~_OGFlythroughEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8009AE40, size 0x8, line 38
void World::_OGFlythroughSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8009AE50, size 0x4C, line 38
// TODO: World::EntityStub * World::_OGFlythroughSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8009AEA0, size 0x18, line 38
void World::_OGFlythroughSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8009AEC0, size 0x68, line 38
// TODO: World::Entity * World::_OGFlythroughSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8009AF70, size 0x1C, line 51
// TODO: void zCameraFlyEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x8009AF90, size 0xC, line 64
bool CameraFlyHasMusic() {
    return hasMusic;
}

// 0x8009AFA0, size 0x70, line 71
// TODO: FMOD_RESULT zCameraFly::SyncPointCallBack(FMOD::Event *, FMOD_EVENT_CALLBACKTYPE, void *, void *, void *)
//   locals: zCameraFly *cameraFly; float soundTime

// 0x8009B010, size 0x6C, line 97
void zCameraFly::Init(Sext::Flythrough *inAsset) {
    xBaseInit(this, inAsset);
    this->casset = inAsset;
    this->eventFunc = zCameraFlyEventCB;
    this->assetSound.Init((const char *)inAsset->source.sourceString._p, (int *)inAsset->source.indices._p, inAsset->source.streamed);
    this->linkArray = &inAsset->EventLinksNew;
    this->ngFly = 0;
}

// 0x8009B080, size 0x44, line 117
void zCameraFly::Reset() {
    this->assetSound.Stop(true);
    if (this->ngFly) {
        this->ngFly->Stop();
    }
}

// 0x8009B0D0, size 0x74, line 134
// TODO: void zCameraFly::Setup()
//   locals: Overseer::Goodie *goodie

// 0x8009B150, size 0xD0, line 148
// TODO: void zCameraFly::HandleEvent(xBase *, unsigned int, Sext::EventAny *)

// 0x8009B220, size 0x17C, line 190
// TODO: void zCameraFly::Play()
//   locals: int i

// 0x8009B3A0, size 0x5C, line 261
void zCameraFly::Timestep(float a0) {
    xVec3 camPos;
    this->ngFly->GetCurrentXForm(*(float *)&camPos, camPos.y, camPos.z);
    int t1 = this->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    t2->camGroup.mat.pos.x = camPos.x;
    t2->camGroup.mat.pos.y = camPos.y;
    t2->camGroup.mat.pos.z = camPos.z;
}

#ifdef NON_MATCHING
// 0x8009B400, size 0xF8, line 291. Compiles, but does not match the original code.
void zCameraFly::Stopped() {
    zEntEvent(0, 0, this, 0x9317522, 0, (ForceEvent)1);
    int t1 = this->viewportIndex;
    zCam *t2 = zViewportGetCamera(t1);
    t2->camGroup.iCam->SetFOV(t2->camGroup.fov);
    if (t2->camGroup.shake.isActive) {
        t2->camGroup.iCam->SetMatrix(t2->camGroup.shake.mat);
    } else {
        t2->camGroup.iCam->SetMatrix(t2->camGroup.mat);
    }
    zPlayer::TurnAllControlsOn((zControlOwner)512);
    globals.runningCameraFly = 0;
    zUI::bAllowInput = true;
    int t3 = this->viewportIndex;
    zCam *t4 = zViewportGetCamera(t3);
    t4->camGroup.mat.pos.x = this->gameCamPos.x;
    t4->camGroup.mat.pos.y = this->gameCamPos.y;
    t4->camGroup.mat.pos.z = this->gameCamPos.z;
    this->assetSound.Stop(true);
    zSoundModule::UnPauseMaster();
    zSoundModule::SoundCategorySetMute("Achievements Manager" + 394, false);
}
#endif

// 0x8009B500, size 0x6C, line 339
// TODO: void zCameraFly_Init(xBase &, xDynAsset &, unsigned long)

// 0x8009B5B0, size 0x14, line 347
void zCameraFly_SceneInit() {
    memset(gCamFlySkipTable, 0, 64);
}

// 0x8009B5D0, size 0xD0, line 352
// TODO: void zCameraFly_SceneExit()
//   locals: int cameraFlyTID; zCameraFly *current; zCameraFly *last

// 0x8009B6A0, size 0x10, line 364
void zCameraFly_Save(xSerial *a0) {
    a0->Write(gCamFlySkipTable, 16);
}

// 0x8009B6B0, size 0x10, line 369
void zCameraFly_Load(xSerial *a0) {
    a0->Read(gCamFlySkipTable, 16);
}
