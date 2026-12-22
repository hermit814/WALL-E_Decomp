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
World::EntityStub *World::_OGSoundFXSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801C13C0, size 0x18, line 28
void World::_OGSoundFXSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C13E0, size 0x68, line 28
World::Entity *World::_OGSoundFXSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16_OGSoundFXEntity;
        *(int *)t1 = 0x49822000;
    }
    return (World::Entity *)t1;
}

// 0x801C1490, size 0x1F8, line 299
// TODO: void zSoundAsset_Unregister(zSoundAsset *)
//   locals: int count; int i; zSoundAsset *sa

// 0x801C1690, size 0x184, line 528
// TODO: void zSoundAsset_Fix()
//   locals: int count; int i; zSoundAsset *sasset

// 0x801DD5B0, size 0x98, line 555
namespace {
void zSoundAssetPreloadRunnable::Run() {
        int v3;
    int v1;
    int v2 = 0;
    int t1 = sQueue.size;
    while (v2 < t1 && System::gSysForceExit == 0) {
        if (!(sQueue.size > 0)) {
            v3 = v1;
        } else {
            v3 = *(int *)((char *)&sQueue + ((sQueue.first + v2) % 1024) * 4 + 0x8);
        }
        sMod->LoadGroupData((const char *)(v3 + 108));
        v1 = v3;
        v2++;
    }
}
}

#ifdef NON_MATCHING
// 0x801C1860, size 0x70, line 562. Compiles, but does not match the original code.
void zSoundAsset_Preload_Start() {
    sMod->enabled = false;
    s_soundAssetPreloadThread.Create("zSoundAsset_Preload", 0, 0x20000, 0x20000, 1, (System::ThreadPriority)2);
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
void zSoundAsset::Stop(bool freeData) {
    FMOD::EventGroup *eventGroup;
    if (*(int *)((char *)this + 0x14)) {
        if (!System::gSysForceExit && *(int *)((char *)this + 0x14)) {
            ((FMOD::Event *)*(int *)((char *)this + 0x14))->stop(false);
        }
        if (freeData) {
            int t1 = *(int *)((char *)this + 0x14);
            if (!((FMOD::Event *)t1)->getParentGroup(&eventGroup)) {
                ((VObj_0_2_C6DC *)eventGroup)->f2(*(int *)((char *)this + 0x14), 1);
                *(int *)((char *)this + 0x14) = 0;
            }
        }
    }
}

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
        int t2 = (state >> 4) & 1;
        v1 = t2;
    }
    return v1;
}

// 0x801C1D70, size 0x44, line 884
bool zSoundAsset::IsInitialized() const {
    if (globals.NoSoundFX) {
        return false;
    } else {
        bool v1 = false;
        if (this->indicesCount && this->soundSourceName) {
            v1 = true;
        }
        return v1;
    }
}

// 0x801C1DC0, size 0x1C, line 899
void SoundFXEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_6_7B53 *)a1)->f6(a0);
}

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

#ifdef NON_MATCHING
// 0x801C1E50, size 0x98, line 932. Compiles, but does not match the original code.
void zSoundFX::Reset() {
    int t1;
    IDBasePair *t2;
    int t3;
    int v3;
    int v1;
    int t5;
    int v2;
    if (*(unsigned long long *)((char *)*(int *)((char *)this + 0x94) + 0x20) != 0) {
        t1 = scobj_size;
        t2 = scobj_idbps;
        t3 = *(int *)((char *)*(int *)((char *)this + 0x94) + 0x24) & (t1 - 1);
        if (t1 > 0) {
            v1 = t3;
            for (int i4 = 0; i4 < t1; i4++) {
                if (!*(int *)&t2[v1]) {
                    v3 = 0;
                    goto lab10_1;
                } else {
                    if (!(*(unsigned long long *)*(int *)&t2[v1] != *(unsigned long long *)((char *)*(int *)((char *)this + 0x94) + 0x20))) {
                        v3 = *(int *)&t2[v1];
                        goto lab10_1;
                    } else {
                        t5 = v1 + 1;
                        v2 = 0;
                        if (t5 != t1) {
                            v2 = t5;
                        }
                    }
                }
                v1 = v2;
            }
            v3 = 0;
            lab10_1:;
            *(int *)((char *)this + 0x98) = v3;
            return;
        } else {
            *(int *)((char *)this + 0x98) = 0;
            return;
        }
    } else {
        *(int *)((char *)this + 0x98) = 0;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801C1EF0, size 0x98, line 937. Compiles, but does not match the original code.
void zSoundFX::Setup() {
    int t1;
    IDBasePair *t2;
    int t3;
    int v3;
    int v1;
    int t5;
    int v2;
    if (*(unsigned long long *)((char *)*(int *)((char *)this + 0x94) + 0x20) != 0) {
        t1 = scobj_size;
        t2 = scobj_idbps;
        t3 = *(int *)((char *)*(int *)((char *)this + 0x94) + 0x24) & (t1 - 1);
        if (t1 > 0) {
            v1 = t3;
            for (int i4 = 0; i4 < t1; i4++) {
                if (!*(int *)&t2[v1]) {
                    v3 = 0;
                    goto lab10_1;
                } else {
                    if (!(*(unsigned long long *)*(int *)&t2[v1] != *(unsigned long long *)((char *)*(int *)((char *)this + 0x94) + 0x20))) {
                        v3 = *(int *)&t2[v1];
                        goto lab10_1;
                    } else {
                        t5 = v1 + 1;
                        v2 = 0;
                        if (t5 != t1) {
                            v2 = t5;
                        }
                    }
                }
                v1 = v2;
            }
            v3 = 0;
            lab10_1:;
            *(int *)((char *)this + 0x98) = v3;
            return;
        } else {
            *(int *)((char *)this + 0x98) = 0;
            return;
        }
    } else {
        *(int *)((char *)this + 0x98) = 0;
        return;
    }
}
#endif

// 0x801C1F90, size 0x8, line 942
void zSoundFX::SceneExit() {
    zSoundAsset_Unregister(&this->zsa);
}

#ifdef NON_MATCHING
// 0x801C1FA0, size 0x138, line 947. Compiles, but does not match the original code.
void zSoundFX::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (!globals.NoSoundFX) {
        if (a1 != 0x3835f5b0) {
            if (a1 == 0x48b5a5be) {
                if (this->zsa.event && !System::gSysForceExit && this->zsa.event) {
                    this->zsa.event->stop(false);
                }
            }
        } else {
            if (this->zsa.indicesCount) {
                zSoundModule *t1 = sMod;
                this->zsa.event = t1->Play(&this->zsa, 0, -1, 0, -1);
            }
            xEnt *t2 = this->attachedTo;
            if (t2) {
                if (t2) {
                    if (t2->baseType == 0x49810300) {
                        if (t2->frame) {
                            this->zsa.pos = (FMOD_VECTOR *)(*(int *)((char *)t2->frame + 0x58) + 48);
                        }
                    } else {
                        this->zsa.pos = (FMOD_VECTOR *)&t2->model->Mat.pos;
                    }
                }
            } else {
                this->zsa.pos = (FMOD_VECTOR *)&this->asset->pos;
            }
            FMOD_VECTOR *t3 = this->zsa.pos;
            if (this->zsa.indicesCount) {
                FMOD::Event *t4 = this->zsa.event;
                this->zsa.pos = t3;
                if (t4) {
                    t4->set3DAttributes(t3, 0, 0);
                }
            }
        }
    }
}
#endif

// 0x801C20E0, size 0x64, line 1019
void zSoundFX_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__8zSoundFX;
        *(int *)((char *)a0 + 0x20) = 0;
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
        *(unsigned char *)((char *)a0 + 0x92) = 0;
        *(unsigned char *)((char *)a0 + 0x93) = 1;
        *(unsigned char *)((char *)a0 + 0x8c) = 0;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}
