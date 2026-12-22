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
World::EntityStub *World::_OGFlythroughSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8009AEA0, size 0x18, line 38
void World::_OGFlythroughSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8009AEC0, size 0x68, line 38
World::Entity *World::_OGFlythroughSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGFlythroughEntity;
        *(int *)t1 = 0x49813600;
    }
    return (World::Entity *)t1;
}

// 0x8009AF70, size 0x1C, line 51
void zCameraFlyEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_10_7B53 *)a1)->f10(a0);
}

// 0x8009AF90, size 0xC, line 64
bool CameraFlyHasMusic() {
    return hasMusic;
}

#ifdef NON_MATCHING
// 0x8009AFA0, size 0x70, line 71. Compiles, but does not match the original code.
FMOD_RESULT zCameraFly::SyncPointCallBack(FMOD::Event *a0, FMOD_EVENT_CALLBACKTYPE a1, void *a2, void *a3, void *a4) {
    if (a1 == 1 && a4) {
        globals.runningCameraFly = (zCameraFly *)a4;
        void *v1;
        if (a4) {
            v1 = ((char *)a4 + 0x20);
        } else {
            v1 = a4;
        }
        ((World::CameraFlyBlobEntity *)*(int *)((char *)a4 + 0x28))->RegisterCallback((World::IHackCameraFlyCallbackSink *)v1);
        ((World::CameraFlyBlobEntity *)*(int *)((char *)a4 + 0x28))->Play();
    }
    return (FMOD_RESULT)0;
}
#endif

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
void zCameraFly::Setup() {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    unsigned long long t2 = this->casset->Flythrough_asset.internalUid;
    Overseer::Goodie *t3 = t1->FindGoodie(t2, true);
    if (t3) {
        this->ngFly = (World::CameraFlyBlobEntity *)t3->entityHandle.entity;
        if (this) {
        }
        this->ngFly->RegisterCallback(static_cast<World::IHackCameraFlyCallbackSink *>(this));
    } else {
        this->ngFly = 0;
    }
}

// 0x8009B150, size 0xD0, line 148
void zCameraFly::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0xacc48b8:
        if (*(int *)((char *)this + 0x28)) {
            *(int *)((char *)this + 0xb0) = 0;
            ((zPlayer *)512)->TurnAllControlsOff((zControlOwner)a0);
            this->Play();
        }
        break;
    case 0xb3550f2:
        if (*(int *)((char *)this + 0x28)) {
            ((World::CameraFlyBlobEntity *)*(int *)((char *)this + 0x28))->Stop();
            this->assetSound.Stop(true);
            zSoundModule::UnPauseMaster();
            zSoundModule::SoundCategorySetMute("SFX", false);
        }
        break;
    case 0x389e01c0:
    case 0xa8b93047:
        ((VObj_1C_7_663C *)this)->f7();
        break;
    }
}

#ifdef NON_MATCHING
// 0x8009B220, size 0x17C, line 190. Compiles, but does not match the original code.
void zCameraFly::Play() {
    *(unsigned char *)((char *)this + 0xac) = 0;
    unsigned long long *v1 = gCamFlySkipTable;
    for (int i = 0; i < 16; i++) {
        int t1 = *(int *)this;
        int t2 = *(int *)((char *)this + 0x4);
        if (!(*(unsigned long long *)this != *(unsigned long long *)v1)) {
            *(unsigned char *)((char *)this + 0xac) = 1;
            break;
        } else {
            if (!(*(unsigned long long *)v1 != 0)) {
                *(int *)((char *)&gCamFlySkipTable[i] + 0x4) = t2;
                *(int *)&gCamFlySkipTable[i] = t1;
                break;
            }
        }
        v1++;
    }
    if (*(int *)((char *)this + 0x28)) {
        zSoundModule::PauseMaster();
        zSoundModule::SoundCategorySetMute("SFX", true);
        int t3 = *(int *)((char *)this + 0x40);
        *(FMOD_RESULT (**)(FMOD::Event *, FMOD_EVENT_CALLBACKTYPE, void *, void *, void *))((char *)this + 0x4c) = zCameraFly::SyncPointCallBack;
        *(zCameraFly **)((char *)this + 0x50) = this;
        if (t3) {
            ((FMOD::Event *)t3)->setCallback((FMOD_RESULT (*)(FMOD_EVENT *, FMOD_EVENT_CALLBACKTYPE, void *, void *, void *))zCameraFly::SyncPointCallBack, this);
        }
        this->assetSound.Play(0, -1, 0);
        int t4 = *(int *)((char *)this + 0x40);
        if (!t4) {
            globals.runningCameraFly = this;
            *(int *)((char *)this + 0x4c) = 0;
            *(int *)((char *)this + 0x50) = 0;
            if (t4) {
                ((FMOD::Event *)t4)->setCallback(0, 0);
            }
            if (this) {
            }
            ((World::CameraFlyBlobEntity *)*(int *)((char *)this + 0x28))->RegisterCallback(static_cast<World::IHackCameraFlyCallbackSink *>(this));
            ((World::CameraFlyBlobEntity *)*(int *)((char *)this + 0x28))->Play();
        }
        zUI::bAllowInput = false;
        int t5 = *(int *)((char *)this + 0xb0);
        this->gameCamPos = zViewportGetCamera(t5)->camGroup.mat.pos;
    }
}
#endif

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

// 0x8009B400, size 0xF8, line 291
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
    zSoundModule::SoundCategorySetMute("SFX", false);
}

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
