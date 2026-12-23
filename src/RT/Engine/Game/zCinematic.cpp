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
World::EntityStub *World::_OGCinematicPlayerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AE980, size 0x18, line 22
void World::_OGCinematicPlayerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AE9A0, size 0x64, line 22
World::Entity *World::_OGCinematicPlayerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGCinematicPlayerEntity;
        *(int *)t1 = 0x49ab0000;
    }
    return (World::Entity *)t1;
}

// 0x800AEA50, size 0x1C, line 84
namespace {
void CinematicEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_14_7B53 *)a1)->f14(a0);
}
}

#ifdef NON_MATCHING
// 0x800AEA70, size 0x124, line 125. Compiles, but does not match the original code.
void zCinematic::Init(Sext::zCinematicAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = CinematicEventWrapper;
    this->assetSound.Init((const char *)inAsset->source.sourceString._p, (int *)inAsset->source.indices._p, inAsset->source.streamed);
    inAsset = 0;
    this->ngCinematic = (World::CinematicBlobEntity *)inAsset;
    this->status = (eCinematicStatus)inAsset;
    this->soundVideoSyncPID.Reset(5.0f, 1.0f, 0.1f);
    this->soundGameTimeSyncPID.Reset(5.0f, 1.0f, 0.1f);
    this->linkArray = &this->asset->EventLinksNew;
    this->cinematicSyncTable = (zCinematicSyncTable *)inAsset;
    if (!(((unsigned int)this->id ^ gCinematicSyncTables[0].cinematicUID) | (unsigned int)(this->id >> 32))) {
        this->cinematicSyncTable = gCinematicSyncTables;
    }
    if (!(((unsigned int)this->id ^ *(int *)((char *)gCinematicSyncTables + 0xc)) | (unsigned int)(this->id >> 32))) {
        this->cinematicSyncTable = (zCinematicSyncTable *)((char *)gCinematicSyncTables + 0xc);
    }
    if (!(((unsigned int)this->id ^ *(int *)((char *)gCinematicSyncTables + 0x18)) | (unsigned int)(this->id >> 32))) {
        this->cinematicSyncTable = (zCinematicSyncTable *)((char *)gCinematicSyncTables + 0x18);
    }
    if (!(((unsigned int)this->id ^ *(int *)((char *)gCinematicSyncTables + 0x24)) | (unsigned int)(this->id >> 32))) {
        this->cinematicSyncTable = (zCinematicSyncTable *)((char *)gCinematicSyncTables + 0x24);
    }
}
#endif

// 0x800AEBA0, size 0x7C, line 156
void zCinematic::Setup() {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    unsigned long long t2 = this->asset->CinematicNG.internalUid;
    Overseer::Goodie *t3 = t1->FindGoodie(t2, true);
    if (t3) {
        this->ngCinematic = (World::CinematicBlobEntity *)t3->entityHandle.entity;
    } else {
        this->ngCinematic = 0;
    }
    World::CinematicBlobEntity *t4 = this->ngCinematic;
    this->totalTime = t4->GetTotalCinematicTime();
    ((VObj_1C_11_663C *)this)->f11();
}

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
void zCinematic::Play(xBase *caller) {
    bool v3;
    if (globals.NoCutscenes) {
        v3 = false;
    } else {
        bool v2;
        if (globals.runningCinematic) {
            v2 = false;
        } else {
            bool v1 = !this->ngCinematic ? false : UIMgr::returningToTitle == 0;
            v2 = v1;
        }
        v3 = v2;
    }
    if (!v3) {
        zEntEvent(0, 0, this, 0x1f8336df, 0, (ForceEvent)1);
        zEntEvent(0, 0, caller, 0x1f8336df, 0, (ForceEvent)1);
    } else {
        this->runningTime = 0.0f;
        this->fadingAtEnd = false;
        this->skippable = false;
        this->gameTimeMultiplier = 1.0f;
        this->caller = caller;
        globals.runningCinematic = this;
        xRumble::Manager::Get()->StopRumbling();
        int i = 0;
        for (; i < 64; i++) {
            if (!(this->id != *(unsigned long long *)&gCineSkipTable[i])) {
                this->skippable = true;
                break;
            }
            if (!(*(unsigned long long *)&gCineSkipTable[i] != 0)) {
                *(int *)((char *)&gCineSkipTable[i] + 0x4) = (unsigned int)this->id;
                *(int *)&gCineSkipTable[i] = (unsigned int)(this->id >> 32);
                break;
            }
        }
        zUI::bAllowInput = false;
        this->gameCamPos = zViewportGetCamera(0)->camGroup.mat.pos;
        this->tryNumber = 2;
        this->soundLoadingWaitCounter = 10;
        zSoundModule::PauseMaster();
        this->assetSound.Play(0, -1, 0);
        if (this->assetSound.event) {
            if (screenFadeStart) {
                screenFadeStart->CompleteFadeDownNow();
            }
            this->status = (eCinematicStatus)1;
        } else {
            this->StartVideo();
            this->status = (eCinematicStatus)2;
        }
    }
}

// 0x800AEE90, size 0xF4, line 316
void zCinematic::StartVideo() {
    this->runningTime = 0.0f;
    this->runningFrame = 0;
    this->gameTimeMultiplier = 1.0f;
    zShrapnel_Reset();
    if (this) {
    }
    this->ngCinematic->RegisterCallback(static_cast<World::IHackCinematicCallbackSink *>(this));
    this->ngCinematic->Play();
    if (screenFadeStart) {
        screenFadeStart->CompleteFadeWaitNow();
    }
    int tidx = GetAssetTypeIndex(0x49d70000);
    zLocator *current = (zLocator *)globals.sceneCur->baseList[tidx];
    zLocator *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        Overseer::Goodie *t1 = this->ngCinematic->handle->goodie;
        current->PlayVFX(t1->GetAssetID());
        current = (zLocator *)((char *)current + 0x98);
    }
    zSceneToggleLOD(false);
}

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

#ifdef NON_MATCHING
// 0x800AF000, size 0x128, line 376. Compiles, but does not match the original code.
void zCinematic::Stop() {
    int arr_130408[5] = { 0x4b443252, 0x4b4e3252, 0x4d423252, 0x43543252, 0x4d4b3252 };
    this->assetSound.Stop(false);
    int v1;
    if (globals.sceneCur->sceneID == arr_130408[0]) {
        v1 = 1;
    } else if (globals.sceneCur->sceneID == arr_130408[1]) {
        v1 = 1;
    } else if (globals.sceneCur->sceneID == arr_130408[2]) {
        v1 = 1;
    } else if (globals.sceneCur->sceneID == arr_130408[3]) {
        v1 = 1;
    } else if (globals.sceneCur->sceneID == arr_130408[4]) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        zSoundModule::UnPauseMaster();
    }
    int tidx = GetAssetTypeIndex(0x49d70000);
    zLocator *current = (zLocator *)globals.sceneCur->baseList[tidx];
    zLocator *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        current->StopVFX();
        current = (zLocator *)((char *)current + 0x98);
    }
    if (this->ngCinematic) {
        this->ngCinematic->Reset();
    }
    zSceneToggleLOD(true);
}
#endif

// 0x800AF130, size 0x13C, line 419
eSoundStatus zCinematic::GetCinematicSoundStatus() {
    eSoundStatus v6;
    unsigned int curSoundState;
    if (!this->assetSound.event) {
        v6 = (eSoundStatus)0;
    } else {
        this->assetSound.event->getState(&curSoundState);
        eSoundStatus v5;
        if (curSoundState & 4) {
            v5 = (eSoundStatus)0;
        } else {
            eSoundStatus v4;
            if (curSoundState & 16) {
                v4 = (eSoundStatus)2;
            } else {
                eSoundStatus v3;
                if (curSoundState & 8) {
                    FMOD::ChannelGroup *eventChnlGrp;
                    this->assetSound.event->getChannelGroup(&eventChnlGrp);
                    eSoundStatus v2;
                    if (!eventChnlGrp) {
                        v2 = (eSoundStatus)0;
                    } else {
                        int subGrpCount;
                        eventChnlGrp->getNumGroups(&subGrpCount);
                        while (subGrpCount > 0) {
                            eventChnlGrp->getGroup(0, &eventChnlGrp);
                            eventChnlGrp->getNumGroups(&subGrpCount);
                        }
                        int chnlCount;
                        eventChnlGrp->getNumChannels(&chnlCount);
                        eSoundStatus v1;
                        if (!chnlCount) {
                            v1 = (eSoundStatus)1;
                        } else {
                            int i = 0;
                            while (i < chnlCount) {
                                unk::Channel *chnl;
                                eventChnlGrp->getChannel(i, (FMOD::Channel **)&chnl);
                                bool isVirtual;
                                ((FMOD::Channel *)chnl)->isVirtual(&isVirtual);
                                if (isVirtual) {
                                    return (eSoundStatus)1;
                                }
                                i++;
                            }
                            v1 = (eSoundStatus)1;
                        }
                        v2 = v1;
                    }
                    v3 = v2;
                } else {
                    v3 = (eSoundStatus)1;
                }
                v4 = v3;
            }
            v5 = v4;
        }
        v6 = v5;
    }
    return v6;
}

// 0x800AF270, size 0x108, line 515
// TODO: float zCinematic::GetSoundTime()
//   locals: FMOD::ChannelGroup *eventChnlGrp; int subGrpCount; int chnlCount; float soundTime; unsigned int soundPosition;
//            unk::Channel *chnl

#ifdef NON_MATCHING
// 0x800AF380, size 0x3A4, line 579. Compiles, but does not match the original code.
void zCinematic::Timestep(float dt) {
    float curVideoTime;
    float wantedVideoAndGameTime;
    float t1;
    float curSoundTime;
    float t2;
    unsigned int i;
    float videoTimeMultiplier;
    float v1;
    float v2;
    float v3;
    float v4;
    switch (this->status) {
    case (eCinematicStatus)1: {
        switch (this->GetCinematicSoundStatus()) {
        case (eSoundStatus)0:
            if (this->tryNumber > 0) {
                this->tryNumber--;
                this->assetSound.Stop(false);
                zSoundModule::PauseMaster();
                this->assetSound.Play(0, -1, 0);
            } else {
                this->assetSound.Stop(false);
                this->StartVideo();
                this->status = (eCinematicStatus)2;
            }
            break;
        case (eSoundStatus)1:
            if (screenFadeStart->state != 2) {
                this->assetSound.Stop(false);
                this->StartVideo();
                this->status = (eCinematicStatus)2;
            } else if (this->soundLoadingWaitCounter > 0) {
                this->soundLoadingWaitCounter--;
            } else {
                this->soundLoadingWaitCounter = 10;
                this->assetSound.Stop(false);
                zSoundModule::PauseMaster();
                this->assetSound.Play(0, -1, 0);
            }
            break;
        case (eSoundStatus)2:
            this->StartVideo();
            this->status = (eCinematicStatus)3;
            break;
        }
        break;
    }
    case (eCinematicStatus)2:
    case (eCinematicStatus)3: {
        if (!this->fadingAtEnd) {
            t1 = this->runningTime;
            this->runningTime += dt;
            this->runningFrame++;
            if (this->totalTime - this->runningTime <= 0.5f) {
                zEntEvent(0, 0, screenFade, 0x8ba8870e, 0, (ForceEvent)1);
                this->fadingAtEnd = true;
            }
            xVec3 camPos;
            this->ngCinematic->camera->GetCurrentXForm(*(float *)&camPos, camPos.y, camPos.z);
            zViewportGetCamera(0)->camGroup.mat.pos = camPos;
            if (this->status == 3) {
                float PIDWantedVideoTimeMultiplier;
                curVideoTime = this->ngCinematic->currentCinematicTime;
                t2 = this->GetSoundTime();
                if (!this->cinematicSyncTable) {
                    curSoundTime = 0.0f;
                } else if (!this->cinematicSyncTable->tableEntries) {
                    curSoundTime = 0.0f;
                } else {
                    for (i = 0; i < this->cinematicSyncTable->tableSize; i++) {
                        if (this->cinematicSyncTable->tableEntries[i].regionStart <= t2 && t2 < this->cinematicSyncTable->tableEntries[i].regionEnd) {
                            curSoundTime = this->cinematicSyncTable->tableEntries[i].offset;
                            goto lab32_1;
                        }
                    }
                    curSoundTime = 0.0f;
                    lab32_1:;
                }
                wantedVideoAndGameTime = t2 + curSoundTime;
                this->soundVideoSyncPID.SetEstimatedDestSpeed(1.0f);
                this->soundVideoSyncPID.Update(PIDWantedVideoTimeMultiplier, wantedVideoAndGameTime, curVideoTime, dt);
                videoTimeMultiplier = 1.33f;
                if (PIDWantedVideoTimeMultiplier < videoTimeMultiplier) {
                    v1 = PIDWantedVideoTimeMultiplier;
                } else {
                    v1 = videoTimeMultiplier;
                }
                if (0.75f > v1) {
                    v2 = 0.75f;
                } else {
                    videoTimeMultiplier = 1.33f;
                    if (PIDWantedVideoTimeMultiplier < videoTimeMultiplier) {
                        v2 = PIDWantedVideoTimeMultiplier;
                    } else {
                        v2 = videoTimeMultiplier;
                    }
                }
                this->ngCinematic->timeMultiplier = v2;
                float PIDWantedGameTimeVelocity;
                this->soundGameTimeSyncPID.SetEstimatedDestSpeed(1.0f);
                this->soundGameTimeSyncPID.Update(PIDWantedGameTimeVelocity, wantedVideoAndGameTime, this->runningTime, dt);
                if (PIDWantedGameTimeVelocity < 1.33f) {
                    v3 = PIDWantedGameTimeVelocity;
                } else {
                    v3 = 1.33f;
                }
                if (0.75f > v3) {
                    v4 = 0.75f;
                } else if (PIDWantedGameTimeVelocity < 1.33f) {
                    v4 = PIDWantedGameTimeVelocity;
                } else {
                    v4 = 1.33f;
                }
                this->gameTimeMultiplier = v4;
            }
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800AF730, size 0x84, line 730. Compiles, but does not match the original code.
void zCinematic::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    default:
        return;
    case 181160120:
        ((VObj_1C_7_1D2F *)this)->f7(a0, a1, a2);
        return;
    case -2062214554:
        ((VObj_1C_8_1D2F *)this)->f8(a0, a1, a2);
        return;
    case 188043506:
        ((VObj_1C_10_1D2F *)this)->f10(a0, a1, a2);
        return;
    case -1464258489:
    case 949879232:
        ((VObj_1C_11_1D2F *)this)->f11(a0, a1, a2);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800AF7C0, size 0x270, line 752. Compiles, but does not match the original code.
void zCinematic::Stopped(bool a0) {
    int arr_130408[5] = { 0x4b443252, 0x4b4e3252, 0x4d423252, 0x43543252, 0x4d4b3252 };
    if (globals.runningCinematic == this) {
        globals.runningCinematic = 0;
        EventNotifyCinematicDone params;
        params.shouldReset = a0;
        zEntEvent(0, 0, this, 0x1f8336df, &params, (ForceEvent)1);
        xBase *t1 = this->caller;
        this->status = (eCinematicStatus)0;
        if (t1) {
            this->caller = 0;
            zEntEvent(0, 0, t1, 0x1f8336df, &params, (ForceEvent)1);
        }
        zViewportGetCamera(0)->camGroup.mat.pos = this->gameCamPos;
        if (zViewportGetCamera(0)->camGroup.iCam) {
            zCam *t2 = zViewportGetCamera(0);
            t2->camGroup.iCam->SetFOV(t2->camGroup.fov);
            if (t2->camGroup.shake.isActive) {
                t2->camGroup.iCam->SetMatrix(t2->camGroup.shake.mat);
            } else {
                t2->camGroup.iCam->SetMatrix(t2->camGroup.mat);
            }
        }
        zUI::bAllowInput = true;
        UIMgr::uiDisabledWhenPadMissing = 0;
        int v1;
        if (globals.sceneCur->sceneID == arr_130408[0]) {
            v1 = 1;
        } else if (globals.sceneCur->sceneID == arr_130408[1]) {
            v1 = 1;
        } else if (globals.sceneCur->sceneID == arr_130408[2]) {
            v1 = 1;
        } else if (globals.sceneCur->sceneID == arr_130408[3]) {
            v1 = 1;
        } else if (globals.sceneCur->sceneID == arr_130408[4]) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        if (v1) {
            this->assetSound.Stop(false);
        }
        int v2;
        if (globals.sceneCur->sceneID == arr_130408[0]) {
            v2 = 1;
        } else if (globals.sceneCur->sceneID == arr_130408[1]) {
            v2 = 1;
        } else if (globals.sceneCur->sceneID == arr_130408[2]) {
            v2 = 1;
        } else if (globals.sceneCur->sceneID == arr_130408[3]) {
            v2 = 1;
        } else if (globals.sceneCur->sceneID == arr_130408[4]) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (!v2) {
            zSoundModule::UnPauseMaster();
        }
        if (screenFade) {
            screenFade->CompleteFadeDownNow();
        }
    }
}
#endif

// 0x800AFA30, size 0x6C, line 840
void zCinematic_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__10zCinematic;
        *(int *)((char *)a0 + 0x20) = (int)(__vt__10zCinematic + 4);
        *(int *)((char *)a0 + 0x24) = 0;
        *(int *)((char *)a0 + 0x28) = 0;
        *(int *)((char *)a0 + 0x2c) = 0;
        *(int *)((char *)a0 + 0x30) = 0;
        *(int *)((char *)a0 + 0x34) = 0;
        *(int *)((char *)a0 + 0x38) = 0;
        *(int *)((char *)a0 + 0x3c) = 0;
        *(int *)((char *)a0 + 0x40) = 0;
        *(int *)((char *)a0 + 0x44) = 0;
        *(int *)((char *)a0 + 0x48) = 0;
        *(int *)((char *)a0 + 0x4c) = 0;
        *(unsigned char *)((char *)a0 + 0x96) = 0;
        *(unsigned char *)((char *)a0 + 0x97) = 1;
        *(unsigned char *)((char *)a0 + 0x90) = 0;
    }
    ((VObj_1C_6_6D01 *)a0)->f6(a1);
}

// 0x800AFAE0, size 0x94, line 871
void zCinematic_SceneExit() {
    int tidx = GetAssetTypeIndex(0x49ab0000);
    zCinematic *current = (zCinematic *)globals.sceneCur->baseList[tidx];
    zCinematic *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        ((VObj_1C_15_E8EA *)current)->f15(1);
        zSoundAsset_Unregister(&current->assetSound);
        current->ngCinematic->RegisterCallback(0);
        current = (zCinematic *)((char *)current + 0x200);
    }
}

// 0x800AFB80, size 0x10, line 884
void zCinematic_Save(xSerial *a0) {
    a0->Write(gCineSkipTable, 64);
}

// 0x800AFB90, size 0x10, line 889
void zCinematic_Load(xSerial *a0) {
    a0->Read(gCineSkipTable, 64);
}
