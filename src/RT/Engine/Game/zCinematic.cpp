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
    *(Sext::zCinematicAsset **)((char *)this + 0x98) = inAsset;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)this + 0x18) = CinematicEventWrapper;
    this->assetSound.Init((const char *)*(int *)((char *)inAsset + 0x1c), (int *)*(int *)((char *)inAsset + 0x20), *(bool *)((char *)inAsset + 0x18));
    *(int *)((char *)this + 0x9c) = 0;
    *(int *)((char *)this + 0xc4) = 0;
    this->soundVideoSyncPID.Reset(5.0f, 1.0f, 0.1f);
    this->soundGameTimeSyncPID.Reset(5.0f, 1.0f, 0.1f);
    int t1 = *(int *)((char *)this + 0x98);
    *(int *)((char *)this + 0xd0) = 0;
    int t2 = *(int *)((char *)this + 0x4);
    *(int *)((char *)this + 0x14) = t1 + 36;
    if (!((t2 ^ gCinematicSyncTables[0].cinematicUID) | *(int *)this)) {
        *(int *)((char *)this + 0xd0) = (int)gCinematicSyncTables;
    }
    if (!((*(int *)((char *)this + 0x4) ^ *(int *)((char *)gCinematicSyncTables + 0xc)) | *(int *)this)) {
        *(void **)((char *)this + 0xd0) = ((char *)gCinematicSyncTables + 0xc);
    }
    if (!((*(int *)((char *)this + 0x4) ^ *(int *)((char *)gCinematicSyncTables + 0x18)) | *(int *)this)) {
        *(void **)((char *)this + 0xd0) = ((char *)gCinematicSyncTables + 0x18);
    }
    if (!((*(int *)((char *)this + 0x4) ^ *(int *)((char *)gCinematicSyncTables + 0x24)) | *(int *)this)) {
        *(void **)((char *)this + 0xd0) = ((char *)gCinematicSyncTables + 0x24);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800AEBA0, size 0x7C, line 156. Compiles, but does not match the original code.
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
    this->Reset();
}
#endif

#ifdef NON_MATCHING
// 0x800AEC20, size 0x54, line 172. Compiles, but does not match the original code.
void zCinematic::Reset() {
    this->caller = 0;
    this->assetSound.Stop(false);
    if (this->ngCinematic) {
        World::CinematicBlobEntity::Reset();
    }
    this->status = (eCinematicStatus)0;
}
#endif

#ifdef NON_MATCHING
// 0x800AEC80, size 0x210, line 214. Compiles, but does not match the original code.
void zCinematic::Play(xBase *caller) {
    bool v3;
    if (globals.NoCutscenes) {
        v3 = false;
    } else {
        bool v2;
        if (globals.runningCinematic) {
            v2 = false;
        } else {
            bool v1;
            if (!*(int *)((char *)this + 0x9c)) {
                v1 = false;
            } else {
                v1 = UIMgr::returningToTitle == 0;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    if (!v3) {
        zEntEvent(0, 0, this, 0x1f8336df, 0, (ForceEvent)1);
        zEntEvent(0, 0, caller, 0x1f8336df, 0, (ForceEvent)1);
        return;
    } else {
        *(float *)((char *)this + 0xac) = 0.0f;
        *(unsigned char *)((char *)this + 0xb4) = 0;
        *(unsigned char *)((char *)this + 0xa4) = 0;
        *(float *)((char *)this + 0x1fc) = 1.0f;
        *(xBase **)((char *)this + 0xa0) = caller;
        globals.runningCinematic = this;
        xRumble::Manager::Get()->StopRumbling();
        unsigned long long *v4 = gCineSkipTable;
        for (int i = 0; i < 64; i++) {
            int t1 = *(int *)this;
            int t2 = *(int *)((char *)this + 0x4);
            if (!(*(unsigned long long *)this != *(unsigned long long *)v4)) {
                *(unsigned char *)((char *)this + 0xa4) = 1;
                break;
            } else {
                if (!(*(unsigned long long *)v4 != 0)) {
                    *(int *)((char *)&gCineSkipTable[i] + 0x4) = t2;
                    *(int *)&gCineSkipTable[i] = t1;
                    break;
                }
            }
            v4++;
        }
        zUI::bAllowInput = false;
        this->gameCamPos = zViewportGetCamera(0)->camGroup.mat.pos;
        *(int *)((char *)this + 0xc8) = 2;
        *(int *)((char *)this + 0xcc) = 10;
        zSoundModule::PauseMaster();
        this->assetSound.Play(0, -1, 0);
        if (*(int *)((char *)this + 0x38)) {
            if (screenFadeStart) {
                screenFadeStart->CompleteFadeDownNow();
            }
            *(int *)((char *)this + 0xc4) = 1;
        } else {
            this->StartVideo();
            *(int *)((char *)this + 0xc4) = 2;
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800AEE90, size 0xF4, line 316. Compiles, but does not match the original code.
void zCinematic::StartVideo() {
    *(float *)((char *)this + 0xac) = 0.0f;
    *(int *)((char *)this + 0xb0) = 0;
    *(float *)((char *)this + 0x1fc) = 1.0f;
    zShrapnel_Reset();
    if (this) {
    }
    ((World::CinematicBlobEntity *)*(int *)((char *)this + 0x9c))->RegisterCallback(static_cast<World::IHackCinematicCallbackSink *>(this));
    ((World::CinematicBlobEntity *)*(int *)((char *)this + 0x9c))->Play();
    if (screenFadeStart) {
        screenFadeStart->CompleteFadeWaitNow();
    }
    int t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49d70000) * 4 + 0x450);
    int t2 = t1 + *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49d70000) * 4 + 0x70) * 152;
    unsigned int v2 = t1;
    while (v2 < t2) {
        int t3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x9c) + 0xc) + 0xc);
        ((zLocator *)v2)->PlayVFX(((Overseer::Goodie *)t3)->GetAssetID());
        v2 += 152;
    }
    zSceneToggleLOD(false);
}
#endif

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

#ifdef NON_MATCHING
// 0x800AF130, size 0x13C, line 419. Compiles, but does not match the original code.
eSoundStatus zCinematic::GetCinematicSoundStatus() {
    bool isVirtual;
    unk::Channel *chnl;
    int chnlCount;
    int subGrpCount;
    FMOD::ChannelGroup *eventChnlGrp;
    unsigned int curSoundState;
    eSoundStatus v6;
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
                    this->assetSound.event->getChannelGroup(&eventChnlGrp);
                    eSoundStatus v2;
                    if (!eventChnlGrp) {
                        v2 = (eSoundStatus)0;
                    } else {
                        eventChnlGrp->getNumGroups(&subGrpCount);
                        while (subGrpCount > 0) {
                            eventChnlGrp->getGroup(0, &eventChnlGrp);
                            eventChnlGrp->getNumGroups(&subGrpCount);
                        }
                        eventChnlGrp->getNumChannels(&chnlCount);
                        eSoundStatus v1;
                        if (!chnlCount) {
                            v1 = (eSoundStatus)1;
                        } else {
                            int i = 0;
                            while (i < chnlCount) {
                                eventChnlGrp->getChannel(i, (FMOD::Channel **)&chnl);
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
#endif

// 0x800AF270, size 0x108, line 515
// TODO: float zCinematic::GetSoundTime()
//   locals: FMOD::ChannelGroup *eventChnlGrp; int subGrpCount; int chnlCount; float soundTime; unsigned int soundPosition;
//            unk::Channel *chnl

#ifdef NON_MATCHING
// 0x800AF380, size 0x3A4, line 579. Compiles, but does not match the original code.
void zCinematic::Timestep(float dt) {
    float PIDWantedGameTimeVelocity;
    float PIDWantedVideoTimeMultiplier;
    xVec3 camPos;
    float t8;
    float t12;
    float t14;
    float t17;
    float t18;
    int t4;
    unsigned int t15;
    float v14;
    float t3;
    float t5;
    float v1;
    float v4;
    float v7;
    float v10;
    float v15;
    float v18;
    float v21;
    float v24;
    float t2;
    float v3;
    float v2;
    float v6;
    float v5;
    float v9;
    float v8;
    float v12;
    float v11;
    float v17;
    float v16;
    float v20;
    float v19;
    float v23;
    float v22;
    float v26;
    float v25;
    zCinematicSyncTable *t10;
    int v13;
    zCinematicSyncTableEntry *t13;
    eSoundStatus t1;
    zCam *t6;
    float t9;
    if ((unsigned int)(this->status - 2) > 1) {
        if (this->status) {
            if (this->status == 1) {
                t1 = this->GetCinematicSoundStatus();
                if (t1) {
                    if (t1 != 1) {
                        if (t1 == 2) {
                            this->StartVideo();
                            this->status = (eCinematicStatus)3;
                        }
                    } else {
                        if (screenFadeStart->state != 2) {
                            this->assetSound.Stop(false);
                            this->StartVideo();
                            this->status = (eCinematicStatus)2;
                        } else {
                            if (this->soundLoadingWaitCounter > 0) {
                                this->soundLoadingWaitCounter = this->soundLoadingWaitCounter - 1;
                            } else {
                                this->soundLoadingWaitCounter = 10;
                                this->assetSound.Stop(false);
                                zSoundModule::PauseMaster();
                                this->assetSound.Play(0, -1, 0);
                            }
                        }
                    }
                } else {
                    if (this->tryNumber > 0) {
                        this->tryNumber = this->tryNumber - 1;
                        this->assetSound.Stop(false);
                        zSoundModule::PauseMaster();
                        this->assetSound.Play(0, -1, 0);
                    } else {
                        this->assetSound.Stop(false);
                        this->StartVideo();
                        this->status = (eCinematicStatus)2;
                    }
                }
            }
        }
        return;
    } else {
        if (!this->fadingAtEnd) {
            t2 = this->runningTime + dt;
            t3 = this->totalTime;
            t4 = this->runningFrame + 1;
            this->runningTime = t2;
            t5 = t3 - t2;
            this->runningFrame = t4;
            if (t5 <= 0.5f) {
                zEntEvent(0, 0, screenFade, 0x8ba8870e, 0, (ForceEvent)1);
                this->fadingAtEnd = true;
            }
            this->ngCinematic->camera->GetCurrentXForm(*(float *)&camPos, camPos.y, camPos.z);
            t6 = zViewportGetCamera(0);
            t6->camGroup.mat.pos.x = camPos.x;
            t6->camGroup.mat.pos.y = camPos.y;
            t6->camGroup.mat.pos.z = camPos.z;
            if (this->status == 3) {
                t8 = this->ngCinematic->currentCinematicTime;
                t9 = this->GetSoundTime();
                t10 = this->cinematicSyncTable;
                if (!t10) {
                    t12 = t9 + 0.0f;
                    this->soundVideoSyncPID.SetEstimatedDestSpeed(1.0f);
                    this->soundVideoSyncPID.Update(PIDWantedVideoTimeMultiplier, t12, t8, dt);
                    if (PIDWantedVideoTimeMultiplier < 1.33f) {
                        v1 = PIDWantedVideoTimeMultiplier;
                    } else {
                        v1 = 1.33f;
                    }
                    if (0.75f > v1) {
                        v3 = 0.75f;
                    } else {
                        if (PIDWantedVideoTimeMultiplier < 1.33f) {
                            v2 = PIDWantedVideoTimeMultiplier;
                        } else {
                            v2 = 1.33f;
                        }
                        v3 = v2;
                    }
                    this->ngCinematic->timeMultiplier = v3;
                    this->soundGameTimeSyncPID.SetEstimatedDestSpeed(1.0f);
                    this->soundGameTimeSyncPID.Update(PIDWantedGameTimeVelocity, t12, this->runningTime, dt);
                    if (PIDWantedGameTimeVelocity < 1.33f) {
                        v4 = PIDWantedGameTimeVelocity;
                    } else {
                        v4 = 1.33f;
                    }
                    if (0.75f > v4) {
                        v6 = 0.75f;
                    } else {
                        if (PIDWantedGameTimeVelocity < 1.33f) {
                            v5 = PIDWantedGameTimeVelocity;
                        } else {
                            v5 = 1.33f;
                        }
                        v6 = v5;
                    }
                    this->gameTimeMultiplier = v6;
                    return;
                } else {
                    t13 = t10->tableEntries;
                    if (!t13) {
                        t14 = t9 + 0.0f;
                        this->soundVideoSyncPID.SetEstimatedDestSpeed(1.0f);
                        this->soundVideoSyncPID.Update(PIDWantedVideoTimeMultiplier, t14, t8, dt);
                        if (PIDWantedVideoTimeMultiplier < 1.33f) {
                            v7 = PIDWantedVideoTimeMultiplier;
                        } else {
                            v7 = 1.33f;
                        }
                        if (0.75f > v7) {
                            v9 = 0.75f;
                        } else {
                            if (PIDWantedVideoTimeMultiplier < 1.33f) {
                                v8 = PIDWantedVideoTimeMultiplier;
                            } else {
                                v8 = 1.33f;
                            }
                            v9 = v8;
                        }
                        this->ngCinematic->timeMultiplier = v9;
                        this->soundGameTimeSyncPID.SetEstimatedDestSpeed(1.0f);
                        this->soundGameTimeSyncPID.Update(PIDWantedGameTimeVelocity, t14, this->runningTime, dt);
                        if (PIDWantedGameTimeVelocity < 1.33f) {
                            v10 = PIDWantedGameTimeVelocity;
                        } else {
                            v10 = 1.33f;
                        }
                        if (0.75f > v10) {
                            v12 = 0.75f;
                        } else {
                            if (PIDWantedGameTimeVelocity < 1.33f) {
                                v11 = PIDWantedGameTimeVelocity;
                            } else {
                                v11 = 1.33f;
                            }
                            v12 = v11;
                        }
                        this->gameTimeMultiplier = v12;
                        return;
                    } else {
                        t15 = t10->tableSize;
                        if (t15 > 0) {
                            v13 = 0;
                            for (int i16 = 0; i16 < t15; i16++) {
                                if (*(float *)((char *)t13 + v13) <= t9 && t9 < *(float *)((char *)t13 + v13 + 0x4)) {
                                    v14 = *(float *)((char *)t13 + v13 + 0x8);
                                    goto lab32_1;
                                }
                                v13 += 12;
                            }
                            v14 = 0.0f;
                            lab32_1:;
                            t17 = t9 + v14;
                            this->soundVideoSyncPID.SetEstimatedDestSpeed(1.0f);
                            this->soundVideoSyncPID.Update(PIDWantedVideoTimeMultiplier, t17, t8, dt);
                            if (PIDWantedVideoTimeMultiplier < 1.33f) {
                                v15 = PIDWantedVideoTimeMultiplier;
                            } else {
                                v15 = 1.33f;
                            }
                            if (0.75f > v15) {
                                v17 = 0.75f;
                            } else {
                                if (PIDWantedVideoTimeMultiplier < 1.33f) {
                                    v16 = PIDWantedVideoTimeMultiplier;
                                } else {
                                    v16 = 1.33f;
                                }
                                v17 = v16;
                            }
                            this->ngCinematic->timeMultiplier = v17;
                            this->soundGameTimeSyncPID.SetEstimatedDestSpeed(1.0f);
                            this->soundGameTimeSyncPID.Update(PIDWantedGameTimeVelocity, t17, this->runningTime, dt);
                            if (PIDWantedGameTimeVelocity < 1.33f) {
                                v18 = PIDWantedGameTimeVelocity;
                            } else {
                                v18 = 1.33f;
                            }
                            if (0.75f > v18) {
                                v20 = 0.75f;
                            } else {
                                if (PIDWantedGameTimeVelocity < 1.33f) {
                                    v19 = PIDWantedGameTimeVelocity;
                                } else {
                                    v19 = 1.33f;
                                }
                                v20 = v19;
                            }
                            this->gameTimeMultiplier = v20;
                            return;
                        } else {
                            t18 = t9 + 0.0f;
                            this->soundVideoSyncPID.SetEstimatedDestSpeed(1.0f);
                            this->soundVideoSyncPID.Update(PIDWantedVideoTimeMultiplier, t18, t8, dt);
                            if (PIDWantedVideoTimeMultiplier < 1.33f) {
                                v21 = PIDWantedVideoTimeMultiplier;
                            } else {
                                v21 = 1.33f;
                            }
                            if (0.75f > v21) {
                                v23 = 0.75f;
                            } else {
                                if (PIDWantedVideoTimeMultiplier < 1.33f) {
                                    v22 = PIDWantedVideoTimeMultiplier;
                                } else {
                                    v22 = 1.33f;
                                }
                                v23 = v22;
                            }
                            this->ngCinematic->timeMultiplier = v23;
                            this->soundGameTimeSyncPID.SetEstimatedDestSpeed(1.0f);
                            this->soundGameTimeSyncPID.Update(PIDWantedGameTimeVelocity, t18, this->runningTime, dt);
                            if (PIDWantedGameTimeVelocity < 1.33f) {
                                v24 = PIDWantedGameTimeVelocity;
                            } else {
                                v24 = 1.33f;
                            }
                            if (0.75f > v24) {
                                v26 = 0.75f;
                            } else {
                                if (PIDWantedGameTimeVelocity < 1.33f) {
                                    v25 = PIDWantedGameTimeVelocity;
                                } else {
                                    v25 = 1.33f;
                                }
                                v26 = v25;
                            }
                            this->gameTimeMultiplier = v26;
                            return;
                        }
                    }
                }
            } else {
                return;
            }
        } else {
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800AF730, size 0x84, line 730. Compiles, but does not match the original code.
void zCinematic::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0xacc48b8:
        this->Play(a0);
        return;
    case 0x85151a66:
        this->Pause();
        return;
    case 0xb3550f2:
        this->Stop();
        return;
    case 0x389e01c0:
    case 0xa8b93047:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}
#endif

// 0x800AF7C0, size 0x270, line 752
// TODO: void zCinematic::Stopped(bool)
//   locals: EventNotifyCinematicDone params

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

#ifdef NON_MATCHING
// 0x800AFAE0, size 0x94, line 871. Compiles, but does not match the original code.
void zCinematic_SceneExit() {
    int t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49ab0000) * 4 + 0x450);
    int t2 = t1 + (*(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49ab0000) * 4 + 0x70) << 9);
    unsigned int v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_15_E8EA *)v1)->f15(1);
        zSoundAsset_Unregister((zSoundAsset *)(v1 + 36));
        ((World::CinematicBlobEntity *)*(int *)((char *)v1 + 0x9c))->RegisterCallback(0);
        v1 += 512;
    }
}
#endif

// 0x800AFB80, size 0x10, line 884
void zCinematic_Save(xSerial *a0) {
    a0->Write(gCineSkipTable, 64);
}

// 0x800AFB90, size 0x10, line 889
void zCinematic_Load(xSerial *a0) {
    a0->Read(gCineSkipTable, 64);
}
