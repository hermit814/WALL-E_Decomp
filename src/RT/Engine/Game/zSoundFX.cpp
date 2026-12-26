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

#ifdef NON_MATCHING
// 0x801C1690, size 0x184, line 528. Compiles, but does not match the original code.
void zSoundAsset_Fix() {
    sMod = &soundMod;
    if (System::gSoundReadyToExit) {
        sQueue.size = 0;
        sQueue.first = 0;
        return;
    }
    int count = sQueue.size;
    int i = 0;
    zSoundAsset *sasset;
    int v4;
    for (; i < count; i++) {
        sasset = 0;
        if (sQueue.size > 0) {
            sasset = (zSoundAsset *)*(int *)((char *)&sQueue + ((sQueue.first + i) % 1024) * 4 + 0x8);
        }
        char *t1 = sasset->soundSourceName;
        char *t2 = strstr(t1, ".");
        int t3 = (int)t2 - (int)t1;
        memcpy(sasset->rootGroupName, t1, t3);
        sasset->rootGroupName[t3] = 0;
        if (System::gSysForceExit) {
            v4 = -1;
        } else {
            int tmp3;
            tmp3 = -1;
            FMOD::EventSystem *t4 = fmodEventSys;
            int tmp1;
            tmp1 = 0;
            int t5 = ((VObj_0_10_50E9 *)t4)->f10(sasset->rootGroupName, &tmp1);
            if (tmp1 && !t5) {
                int tmp2;
                ((VObj_0_1_646F *)tmp1)->f1(&tmp3, &tmp2);
                v4 = tmp3;
            } else {
                v4 = 0;
            }
        }
        *sasset->indicesTree &= 0xfffff000;
        *sasset->indicesTree += v4;
    }
}
#endif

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

// 0x801C1860, size 0x70, line 562
void zSoundAsset_Preload_Start() {
    sMod->enabled = false;
    s_soundAssetPreloadThread.Create("zSoundAsset_Preload", 0, 0x20000, 0x20000, 1, (System::ThreadPriority)2);
    s_soundAssetPreloadThread.Start(&s_soundAssetPreloadRunner);
}

namespace  { zSoundAssetPreloadRunnable s_soundAssetPreloadRunner; }
char zz_bss_219dc[4];
ReverbManager reverbMgrInstance;
namespace  { zQueue__v8 sPhysQueue; }
zSoundSourcesPhysics zSoundSourcesPhysics::ms_slotsPhysStorage[512];
namespace _OGSoundsNamedNS { World::_OGSoundsNamedSchema _OGSoundsNamedschema; }
char zz_bss_51340[8];
zSoundsNamed *s_pSoundsNamedInSceneHead;
zSoundsNamed *s_pSoundsNamedInSceneTail;
namespace  { World::xOGSchema<World::SpringboardEntity> SpringboardSchema; }
char zz_bss_51368[264];
zSurfaceProps *zsps;
int sMapperCount;
zMaterialMapAsset *sMapper[20];
xSurface sDefaultSurface;
zSurfaceProps sDefaultSurfaceProps;
zSurfAssetIN sDefaultSurfaceAsset;
xSurface *pDefaultSurface;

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

#ifdef NON_MATCHING
// 0x801C1920, size 0x23C, line 686. Compiles, but does not match the original code.
void *zSoundAsset::Init(const char *a0, int *indices, bool a2) {
    int v3;
    int v5;
    int i;
    int v1;
    int v2;
    int v4;
    if (globals.NoSoundFX || !*a0) {
        this->soundSourceName = 0;
        return &indices[*indices + 1];
    }
    if (indices && *indices <= 0) {
        return 0;
    }
    i = -1;
    this->levelDyn = i;
    this->streamed = a2;
    this->indicesTreeDyn[0] = i;
    this->indicesTreeDyn[1] = i;
    this->indicesTreeDyn[2] = i;
    this->indicesTreeDyn[3] = i;
    this->indicesTreeDyn[4] = i;
    this->indicesTreeDyn[5] = i;
    this->indicesTreeDyn[6] = i;
    this->indicesTreeDyn[7] = i;
    this->indicesTreeDyn[8] = i;
    this->indicesTreeDyn[9] = i;
    this->indicesTreeDyn[10] = i;
    this->indicesTreeDyn[11] = i;
    this->indicesTreeDyn[12] = i;
    this->indicesTreeDyn[13] = i;
    this->indicesTreeDyn[14] = i;
    this->indicesTreeDyn[15] = i;
    this->soundSourceName = (char *)a0;
    i = *indices;
    this->indicesCount = i;
    this->indicesTree = (int *)xMemAlloc((Memory::GlobalHeapEnum)0, i << 2, 0, (eMemMgrTag)2);
    v1 = 0;
    v2 = 0;
    while (v2 < this->indicesCount) {
        *(int *)((char *)this->indicesTree + v1) = *(int *)((char *)indices + 0x1);
        v1 += 4;
        v2++;
    }
    if (System::gSoundReadyToExit) {
        i = 0;
    } else {
        for (v4 = sQueue.first; v4 < sQueue.size; v4++) {
            if (sQueue.size > 0) {
                v5 = *(int *)((char *)&sQueue + (v4 % 1024) * 4 + 0x8);
            } else {
                v5 = v3;
            }
            if ((unsigned int)this == (unsigned int)v5) {
                i = 1;
                v3 = v5;
                goto lab18_2;
            }
            v3 = v5;
        }
        i = 0;
        lab18_2:;
    }
    if (!i) {
        *(zSoundAsset **)((char *)&sQueue + ((sQueue.first + sQueue.size) % 1024) * 4 + 0x8) = this;
        if (sQueue.size >= 1024) {
            sQueue.first = (sQueue.first + 1) % 1024;
        } else {
            sQueue.size++;
        }
    }
    strlen(this->soundSourceName);
    return &indices[*indices + 1];
}
#endif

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
    int v1;
    int i;
    xBase *v2;
    int v3;
    if (this->asset->attach.internalUid != 0) {
        v1 = (unsigned int)this->asset->attach.internalUid & (scobj_size - 1);
        for (i = 0; i < scobj_size; i++) {
            v2 = scobj_idbps[v1].base;
            if (!v2) {
                v2 = 0;
                goto lab10_1;
            }
            if (!(v2->id != this->asset->attach.internalUid)) {
                goto lab10_1;
            }
            v3 = 0;
            if (v1 + 1 != scobj_size) {
                v3 = v1 + 1;
            }
            v1 = v3;
        }
        v2 = 0;
        lab10_1:;
        this->attachedTo = (xEnt *)v2;
        return;
    }
    this->attachedTo = 0;
}
#endif

#ifdef NON_MATCHING
// 0x801C1EF0, size 0x98, line 937. Compiles, but does not match the original code.
void zSoundFX::Setup() {
    int v1;
    int i;
    xBase *v2;
    int v3;
    if (this->asset->attach.internalUid != 0) {
        v1 = (unsigned int)this->asset->attach.internalUid & (scobj_size - 1);
        for (i = 0; i < scobj_size; i++) {
            v2 = scobj_idbps[v1].base;
            if (!v2) {
                v2 = 0;
                goto lab10_1;
            }
            if (!(v2->id != this->asset->attach.internalUid)) {
                goto lab10_1;
            }
            v3 = 0;
            if (v1 + 1 != scobj_size) {
                v3 = v1 + 1;
            }
            v1 = v3;
        }
        v2 = 0;
        lab10_1:;
        this->attachedTo = (xEnt *)v2;
        return;
    }
    this->attachedTo = 0;
}
#endif

// 0x801C1F90, size 0x8, line 942
void zSoundFX::SceneExit() {
    zSoundAsset_Unregister(&this->zsa);
}

// 0x801C1FA0, size 0x138, line 947
void zSoundFX::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (!globals.NoSoundFX) {
        switch (a1) {
        case 943060400: {
            if (this->zsa.indicesCount) {
                zSoundModule *t1 = sMod;
                this->zsa.event = t1->Play(&this->zsa, 0, -1, 0, -1);
            }
            if (this->attachedTo) {
                if (this->attachedTo) {
                    if (this->attachedTo->baseType == 0x49810300) {
                        if (this->attachedTo->frame) {
                            this->zsa.pos = (FMOD_VECTOR *)(*(int *)((char *)this->attachedTo->frame + 0x58) + 48);
                        }
                    } else {
                        this->zsa.pos = (FMOD_VECTOR *)&this->attachedTo->model->Mat.pos;
                    }
                }
            } else {
                this->zsa.pos = (FMOD_VECTOR *)&this->asset->pos;
            }
            FMOD_VECTOR *t2 = this->zsa.pos;
            if (this->zsa.indicesCount) {
                this->zsa.pos = t2;
                if (this->zsa.event) {
                    this->zsa.event->set3DAttributes(t2, 0, 0);
                }
            }
            break;
        }
        case 1219863998:
            if (this->zsa.event && !System::gSysForceExit && this->zsa.event) {
                this->zsa.event->stop(false);
            }
            break;
        }
    }
}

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
