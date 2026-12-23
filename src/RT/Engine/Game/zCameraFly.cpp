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
FMOD_RESULT zCameraFly::SyncPointCallBack(FMOD::Event *a0, FMOD_EVENT_CALLBACKTYPE a1, void *a2, void *a3, void *userData) {
    if (a1 == 1 && userData) {
        globals.runningCameraFly = (zCameraFly *)userData;
        void *v1 = userData;
        if (userData) {
            v1 = (void *)((char *)userData + 0x20);
        }
        ((World::CameraFlyBlobEntity *)*(int *)((char *)userData + 0x28))->RegisterCallback((World::IHackCameraFlyCallbackSink *)v1);
        ((World::CameraFlyBlobEntity *)*(int *)((char *)userData + 0x28))->Play();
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

// 0x8009B220, size 0x17C, line 190
void zCameraFly::Play() {
    this->skippable = false;
    int i = 0;
    for (; i < 16; i++) {
        if (!(this->id != *(unsigned long long *)&gCamFlySkipTable[i])) {
            this->skippable = true;
            break;
        }
        if (!(*(unsigned long long *)&gCamFlySkipTable[i] != 0)) {
            *(int *)((char *)&gCamFlySkipTable[i] + 0x4) = (unsigned int)this->id;
            *(int *)&gCamFlySkipTable[i] = (unsigned int)(this->id >> 32);
            break;
        }
    }
    if (this->ngFly) {
        zSoundModule::PauseMaster();
        zSoundModule::SoundCategorySetMute("SFX", true);
        this->assetSound.userCallback = (FMOD_RESULT (*)(FMOD_EVENT *, FMOD_EVENT_CALLBACKTYPE, void *, void *, void *))zCameraFly::SyncPointCallBack;
        this->assetSound.userCallbackData = this;
        if (this->assetSound.event) {
            this->assetSound.event->setCallback((FMOD_RESULT (*)(FMOD_EVENT *, FMOD_EVENT_CALLBACKTYPE, void *, void *, void *))zCameraFly::SyncPointCallBack, this);
        }
        this->assetSound.Play(0, -1, 0);
        if (!this->assetSound.event) {
            globals.runningCameraFly = this;
            this->assetSound.userCallback = 0;
            this->assetSound.userCallbackData = 0;
            if (this->assetSound.event) {
                this->assetSound.event->setCallback(0, 0);
            }
            if (this) {
            }
            this->ngFly->RegisterCallback(static_cast<World::IHackCameraFlyCallbackSink *>(this));
            this->ngFly->Play();
        }
        zUI::bAllowInput = false;
        int t1 = this->viewportIndex;
        this->gameCamPos = zViewportGetCamera(t1)->camGroup.mat.pos;
    }
}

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
void zCameraFly_SceneExit() {
    int t1 = GetAssetTypeIndex(0x49813600);
    zCameraFly *current = (zCameraFly *)globals.sceneCur->baseList[t1];
    zCameraFly *last = &current[globals.sceneCur->baseCount[t1]];
    while (current < last) {
        if (globals.runningCameraFly == current && current->ngFly) {
            current->ngFly->Stop();
            current->assetSound.Stop(true);
            zSoundModule::UnPauseMaster();
            zSoundModule::SoundCategorySetMute("SFX", false);
        }
        zSoundAsset_Unregister(&current->assetSound);
        current->ngFly->RegisterCallback(0);
        current = (zCameraFly *)((char *)current + 0xb8);
    }
}

// 0x8009B6A0, size 0x10, line 364
void zCameraFly_Save(xSerial *a0) {
    a0->Write(gCamFlySkipTable, 16);
}

// 0x8009B6B0, size 0x10, line 369
void zCameraFly_Load(xSerial *a0) {
    a0->Read(gCamFlySkipTable, 16);
}
