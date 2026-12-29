// zCameraFly.cpp: written by hand, 19 of 21 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zCameraFly.cpp):
//   zCameraFlyEventCB
// Not matching yet:
//   zCameraFly_Init

OG_ASSET_TYPE(Flythrough, eBaseTypeCameraFly)



// 0x8009AF90, size 0xC, line 64
bool CameraFlyHasMusic()
{
    return hasMusic;
}

// 0x8009AFA0, size 0x70, line 71
FMOD_RESULT zCameraFly::SyncPointCallBack(FMOD::Event *event, FMOD_EVENT_CALLBACKTYPE type, void *param1, void *param2, void *userData)
{
    if (type == FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_START)
    {
        // param1: name of the sound definition, param2: index of the wave
        F32 soundTime = (F32)(U32)param2;
        zCameraFly *cameraFly = (zCameraFly *)userData;
        if (cameraFly)
        {
            globals.runningCameraFly = cameraFly;
            cameraFly->ngFly->RegisterCallback(cameraFly);
            cameraFly->ngFly->Play();
        }
    }
    return FMOD_OK;
}

// 0x8009B010, size 0x6C, line 97
// 0x8009B010, size 0x6C, line 97
void zCameraFly::Init(Sext::Flythrough *inAsset)
{
    xBaseInit(this, inAsset);
    this->casset = inAsset;
    this->eventFunc = zCameraFlyEventCB;
    this->assetSound.Init((const char *)inAsset->source.sourceString._p, (int *)inAsset->source.indices._p, inAsset->source.streamed);
    this->linkArray = &inAsset->EventLinksNew;
    this->ngFly = 0;
}

// 0x8009B080, size 0x44, line 117
void zCameraFly::Reset()
{
    this->assetSound.Stop(true);
    if (this->ngFly) {
        this->ngFly->Stop();
    }
}

// 0x8009B0D0, size 0x74, line 134
void zCameraFly::Setup()
{
    Overseer::ScadMgr *scadManager = Overseer::GetScadManager();
    unsigned long long internalUid2 = this->casset->Flythrough_asset.Get();
    Overseer::Goodie *goodie = scadManager->FindGoodie(internalUid2, true);
    if (goodie) {
        this->ngFly = (World::CameraFlyBlobEntity *)goodie->entityHandle.entity;
        if (this) {
        }
        this->ngFly->RegisterCallback(static_cast<World::IHackCameraFlyCallbackSink *>(this));
    } else {
        this->ngFly = 0;
    }
}

// 0x8009B150, size 0xD0, line 148

// 0x8009B150, size 0xD0, line 148
void zCameraFly::HandleEvent(xBase *from, unsigned int event, Sext::EventAny *)
{
    switch (event) {
    case 0xacc48b8:
        if (ngFly) {
            *(int *)((char *)this + 0xb0) = 0;
            zPlayer::TurnAllControlsOff((zControlOwner)0x200);
            Play();
        }
        break;
    case 0xb3550f2:
        if (ngFly) {
            ngFly->Stop();
            assetSound.Stop(true);
            zSoundModule::UnPauseMaster();
            zSoundModule::SoundCategorySetMute("SFX", false);
        }
        break;
    case 0x389e01c0:
    case 0xa8b93047:
        Reset();
        break;
    }
}

// 0x8009B220, size 0x17C, line 190
void zCameraFly::Play()
{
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
        int viewportIndex2 = this->viewportIndex;
        this->gameCamPos = zViewportGetCamera(viewportIndex2)->camGroup.mat.pos;
    }
}

// 0x8009B3A0, size 0x5C, line 261
void zCameraFly::Timestep(float dt)
{
    xVec3 camPos;
    this->ngFly->GetCurrentXForm(*(float *)&camPos, camPos.y, camPos.z);
    int viewportIndex2 = this->viewportIndex;
    zCam *camera = zViewportGetCamera(viewportIndex2);
    camera->camGroup.mat.pos.x = camPos.x;
    camera->camGroup.mat.pos.y = camPos.y;
    camera->camGroup.mat.pos.z = camPos.z;
}

// 0x8009B400, size 0xF8, line 291
void zCameraFly::Stopped()
{
    zEntEvent(0, 0, this, 0x9317522, 0, (ForceEvent)1);
    int viewportIndex2 = this->viewportIndex;
    zCam *camera = zViewportGetCamera(viewportIndex2);
    camera->camGroup.iCam->SetFOV(camera->camGroup.fov);
    if (camera->camGroup.shake.isActive) {
        camera->camGroup.iCam->SetMatrix(camera->camGroup.shake.mat);
    } else {
        camera->camGroup.iCam->SetMatrix(camera->camGroup.mat);
    }
    zPlayer::TurnAllControlsOn((zControlOwner)512);
    globals.runningCameraFly = 0;
    zUI::bAllowInput = true;
    int t3 = this->viewportIndex;
    zCam *camera2 = zViewportGetCamera(t3);
    camera2->camGroup.mat.pos.x = this->gameCamPos.x;
    camera2->camGroup.mat.pos.y = this->gameCamPos.y;
    camera2->camGroup.mat.pos.z = this->gameCamPos.z;
    this->assetSound.Stop(true);
    zSoundModule::UnPauseMaster();
    zSoundModule::SoundCategorySetMute("SFX", false);
}


// 0x8009B5B0, size 0x14, line 347
void zCameraFly_SceneInit()
{
    memset(gCamFlySkipTable, 0, 64);
}

// 0x8009B5D0, size 0xD0, line 352
void zCameraFly_SceneExit()
{
    int assetTypeIndex = GetAssetTypeIndex(0x49813600);
    zCameraFly *current = (zCameraFly *)globals.sceneCur->baseList[assetTypeIndex];
    zCameraFly *last = &current[globals.sceneCur->baseCount[assetTypeIndex]];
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
void zCameraFly_Save(xSerial *s)
{
    s->Write(gCamFlySkipTable, 16);
}

// 0x8009B6B0, size 0x10, line 369
void zCameraFly_Load(xSerial *s)
{
    s->Read(gCamFlySkipTable, 16);
}
