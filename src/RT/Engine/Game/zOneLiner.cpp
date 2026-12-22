// 0x8014C220, size 0x10, line 22
void World::_OGOneLinerEntity::Deactivate() {
    this->Destroy();
}

// 0x8014C230, size 0x50, line 22
void World::_OGOneLinerEntity::Destroy() {
    this->~_OGOneLinerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014C2E0, size 0x8, line 22
void World::_OGOneLinerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014C2F0, size 0x4C, line 22
World::EntityStub *World::_OGOneLinerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8014C340, size 0x18, line 22
void World::_OGOneLinerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014C360, size 0x68, line 22
World::Entity *World::_OGOneLinerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGOneLinerEntity;
        *(int *)t1 = 0x49824000;
    }
    return (World::Entity *)t1;
}

// 0x8014C410, size 0x128, line 25
void OneLinerInit(void *ent, void *asset) {
    if (ent) {
        *(int *)((char *)ent + 0x1c) = (int)__vt__8OneLiner;
        *(int *)((char *)ent + 0x20) = 0;
        *(int *)((char *)ent + 0x24) = 0;
        *(float *)((char *)ent + 0x48) = 0.0f;
        *(int *)((char *)ent + 0x54) = 0;
        *(unsigned char *)((char *)ent + 0x28) = 0;
        *(float *)((char *)ent + 0x4c) = 5.0f;
        *(float *)((char *)ent + 0x50) = 5.0f;
    }
    void *t1 = Memory::AllocGlobalHeap(160, (Memory::GlobalHeapEnum)0, (eMemMgrTag)2, false);
    if (t1) {
        *(int *)((char *)t1 + 0x1c) = (int)__vt__8zSoundFX;
        *(int *)((char *)t1 + 0x20) = 0;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x28) = 0;
        *(int *)((char *)t1 + 0x2c) = 0;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x34) = 0;
        *(int *)((char *)t1 + 0x38) = 0;
        *(int *)((char *)t1 + 0x3c) = 0;
        *(int *)((char *)t1 + 0x40) = 0;
        *(int *)((char *)t1 + 0x44) = 0;
        *(int *)((char *)t1 + 0x48) = 0;
        *(unsigned char *)((char *)t1 + 0x92) = 0;
        *(unsigned char *)((char *)t1 + 0x93) = 1;
        *(unsigned char *)((char *)t1 + 0x8c) = 0;
    }
    *(void **)((char *)ent + 0x24) = t1;
    ((VObj_1C_2_6D01 *)t1)->f2(asset);
    xBaseInit((xBase *)ent, (const xBaseAsset *)asset);
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)ent + 0x18) = OneLinerEventWrapper;
    *(int *)((char *)ent + 0x20) = *(unsigned char *)((char *)asset + 0x34);
    *(float *)((char *)ent + 0x4c) = *(float *)((char *)asset + 0x38);
    *(float *)((char *)ent + 0x50) = *(float *)((char *)asset + 0x3c);
}

#ifdef NON_MATCHING
// 0x8014C540, size 0x168, line 32. Compiles, but does not match the original code.
void OneLinerEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 == 0x3835f5b0) {
        bool v4;
        if (!globals.EnableOneLiner) {
            v4 = false;
        } else {
            bool v3;
            if (a1 && *(int *)((char *)a1 + 0x24)) {
                bool v2;
                if (gOneLinerSystem.pCurLine) {
                    bool v1 = *(float *)((char *)a1 + 0x48) > gOneLinerSystem.gameTime == 0;
                    if (*(int *)((char *)a1 + 0x20) < gOneLinerSystem.pCurLine->priority || gOneLinerSystem.pCurLine == a1) {
                        v1 = false;
                    }
                    v2 = v1;
                } else {
                    bool t1 = *(float *)((char *)a1 + 0x48) > gOneLinerSystem.gameTime == 0;
                    v2 = t1;
                }
                v3 = v2;
            } else {
                v3 = false;
            }
            v4 = v3;
        }
        int v5;
        if (v4) {
            if (gOneLinerSystem.pCurLine) {
                if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                    gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                }
            }
            gOneLinerSystem.pCurLine = (OneLiner *)a1;
            ((zSoundAsset *)(*(int *)((char *)a1 + 0x24) + 32))->Play(0, -1, 0);
            v5 = 1;
        } else {
            v5 = 0;
        }
        if (v5) {
            ((zSoundAsset *)(*(int *)((char *)a1 + 0x24) + 32))->SetPosition((const FMOD_VECTOR *)(*(int *)((char *)a0 + 0x58) + 48));
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014C6B0, size 0xC4, line 52. Compiles, but does not match the original code.
OneLiner::~OneLiner() {
}
#endif

#ifdef NON_MATCHING
// 0x8014C7C0, size 0xD0, line 95. Compiles, but does not match the original code.
zOneLinerSystem::~zOneLinerSystem() {
}
#endif

// 0x8014C890, size 0x120, line 103
// TODO: void zOneLinerSystem::Update(float)

#ifdef NON_MATCHING
// 0x8014C9B0, size 0x15C, line 132. Compiles, but does not match the original code.
bool zOneLinerSystem::PlayEvent(const char *name) {
    OneLiner *t1;
    OneLiner *v1;
    OneLiner *t2;
    bool v5;
    bool v4;
    OneLiner *t3;
    bool v3;
    bool v2;
    bool t4;
    OneLiner *t5;
    t1 = this->pEventOneLinerList;
    v1 = t1;
    while (v1) {
        if (!strcmp(v1->eventName, name)) {
            v1->pSfx = zOneLinerSystem::pEventSfx;
            goto lab6_1;
        } else {
            t2 = v1->pNext;
        }
        v1 = t2;
    }
    v1 = 0;
    lab6_1:;
    if (!globals.EnableOneLiner) {
        v5 = false;
    } else {
        if (v1 && v1->pSfx) {
            t3 = this->pCurLine;
            if (t3) {
                if (v1->priority >= t3->priority && t3 != v1) {
                    v2 = v1->nextAllowPlayTime > this->gameTime == 0;
                } else {
                    v2 = false;
                }
                v3 = v2;
            } else {
                t4 = v1->nextAllowPlayTime > this->gameTime == 0;
                v3 = t4;
            }
            v4 = v3;
        } else {
            v4 = false;
        }
        v5 = v4;
    }
    if (v5) {
        t5 = this->pCurLine;
        if (t5) {
            if (t5->pSfx->zsa.IsPlaying()) {
                this->pCurLine->pSfx->zsa.Stop(false);
            }
        }
        this->pCurLine = v1;
        v1->pSfx->zsa.Play(0, -1, v1->eventName);
        return true;
    }
    return false;
}
#endif

// 0x8014CB10, size 0x194, line 160
// TODO: void zOneLinerSystem::SceneExit()
//   locals: int tidx; OneLiner *current; OneLiner *last; OneLiner *pCurrent; int i

// 0x8014CCB0, size 0x5C, line 195
void zOneLinerSystem::InitEventOneLiner() {
    if (globals.EnableOneLiner && !zOneLinerSystem::pEventSfx) {
        unsigned long long t1 = this->oneLinerEventWidgetId;
        zOneLinerSystem::pEventSfx = (zSoundFX *)zSceneFindObject(t1);
    }
}

// 0x8014CD10, size 0x244, line 219
// TODO: void zOneLinerSystem::AddEventOneLiner(const char *, const char *, const char *, const char *)
//   locals: char tempBuf[256]; float time[2]

// 0x8014CF60, size 0x258, line 323
// TODO: void OneLinerModule::Startup(int)
//   locals: IO::FileError fileError; int fileSize; char ini[256]; IO::File iniFile; unsigned int size; xIniFile *ini; int 
//           i; int index[3]; xIniSection *section

// 0x8014D1C0, size 0x98, line 391
// TODO: void OneLinerModule::Shutdown(int)
