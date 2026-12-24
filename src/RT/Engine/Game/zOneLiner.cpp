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
int d__ __attribute__((aligned(16))); (void)d__;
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

// 0x8014C6B0, size 0xC4, line 52
OneLiner::~OneLiner() {
    if (this->pSfx) {
        this->pSfx->zsa.Stop(false);
    }
    OneLiner *t1 = this->pNext;
    Delete((Memory::GlobalHeapEnum)0, t1);
    this->pNext = 0;
}

#ifdef NON_MATCHING
// 0x8014C7C0, size 0xD0, line 95. Compiles, but does not match the original code.
zOneLinerSystem::~zOneLinerSystem() {
    if (this->pCurLine) {
        this->pCurLine->pSfx->zsa.Stop(false);
    }
    while (this->pEventOneLinerList) {
        if (this->pEventOneLinerList) {
            this->pEventOneLinerList->~OneLiner();
        }
        if (this->pEventOneLinerList) {
            Memory::FreeGlobalHeap(this->pEventOneLinerList, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
        }
        this->pEventOneLinerList = this->pEventOneLinerList->pNext;
    }
}
#endif

// 0x8014C890, size 0x120, line 103
void zOneLinerSystem::Update(float dTime) {
    float t2;
    float t1;
    float t3;
    if (this->pCurLine) {
        if (!this->pCurLine->pSfx->zsa.IsPlaying()) {
            this->pLatestOneLiners[this->lastestOneLinersIndex++] = this->pCurLine;
            t1 = this->pCurLine->noRepeatTime[1];
            t2 = this->pCurLine->noRepeatTime[0];
            t3 = xrand_GenRandFloat();
            this->pCurLine->nextAllowPlayTime = this->gameTime + (t3 * t1 + (1.0f - t3) * t2);
            this->pCurLine = 0;
            this->lastestOneLinersIndex = (unsigned int)this->lastestOneLinersIndex % 5;
        }
    }
    if (!(int)xglobals->players.playerArray[0]->controlOff || xglobals->players.playerArray[0]->controlOff & 64) {
        this->gameTime += dTime;
    }
}

#ifdef NON_MATCHING
// 0x8014C9B0, size 0x15C, line 132. Compiles, but does not match the original code.
static inline OneLiner *PlayEvent_1(OneLiner *t1, const char *name) {
    OneLiner *v1;
    for (v1 = t1; v1; v1 = v1->pNext) {
        if (!strcmp(v1->eventName, name)) {
            v1->pSfx = zOneLinerSystem::pEventSfx;
            return v1;
        }
    }
    return 0;
}
bool zOneLinerSystem::PlayEvent(const char *name) {
    OneLiner *v1;
    bool v5;
    v1 = PlayEvent_1(this->pEventOneLinerList, name);
    v5 = false;
    if (globals.EnableOneLiner) {
        if (v1 && v1->pSfx) {
            if (this->pCurLine) {
                if (v1->priority >= this->pCurLine->priority && this->pCurLine != v1) {
                    v5 = v1->nextAllowPlayTime > this->gameTime == 0;
                }
            } else {
                v5 = v1->nextAllowPlayTime > this->gameTime == 0;
            }
        }
    }
    if (v5) {
        if (this->pCurLine) {
            if (this->pCurLine->pSfx->zsa.IsPlaying()) {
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
static inline void Del1__(const Memory::GlobalHeapEnum &h, zSoundFX *p) { if (p) p->~zSoundFX(); Memory::GlobalHeapEnum e = h; if (p) Memory::FreeGlobalHeap(p, e); }
static inline float Rnd__(float a, float b) { float t = xrand_GenRandFloat(); return t * b + (1.0f - t) * a; }
void zOneLinerSystem::SceneExit() {
 if (this->pCurLine) {
  if (this->pCurLine->pSfx->zsa.IsPlaying()) {
   this->pCurLine->pSfx->zsa.Stop(false);
  }
 }
 this->pCurLine = 0;
 zOneLinerSystem::pEventSfx = 0;
 for (int i = 0; i < 5; i++) this->pLatestOneLiners[i] = 0;
 int tidx = GetAssetTypeIndex(0x49824000);
 OneLiner *current = (OneLiner *)globals.sceneCur->baseList[tidx];
 OneLiner *last = &current[globals.sceneCur->baseCount[tidx]];
 while (current < last) {
  if (current->pSfx) {
   current->pSfx->SceneExit();
   Del1__((Memory::GlobalHeapEnum)0, current->pSfx);
   current->pSfx = 0;
  }
  current++;
 }
 OneLiner *pCurrent = this->pEventOneLinerList;
 while (pCurrent) {
  pCurrent->nextAllowPlayTime = this->gameTime + Rnd__(pCurrent->noRepeatTime[0], pCurrent->noRepeatTime[1]);
  pCurrent = pCurrent->pNext;
 }
}

// 0x8014CCB0, size 0x5C, line 195
void zOneLinerSystem::InitEventOneLiner() {
    if (globals.EnableOneLiner && !zOneLinerSystem::pEventSfx) {
        unsigned long long t1 = this->oneLinerEventWidgetId;
        zOneLinerSystem::pEventSfx = (zSoundFX *)zSceneFindObject(t1);
    }
}

// 0x8014CD10, size 0x244, line 219
static inline char *AddEventOneLiner_inl1(void *const &p265) {
    return (char *)p265;
}
static inline void *AddEventOneLiner_inl2(int p1304, const char *p1305, const Memory::GlobalHeapEnum &p1306) {
    void *t1 = Memory::AllocGlobalHeap(88, p1306, (eMemMgrTag)2, false);
    if (t1) {
        char *p147 = (char *)t1;
        int *p456 = (int *)((char *)t1 + 0x1c);
        *p456 = p1304;
        *(int *)((char *)t1 + 0x20) = 0;
        char *const p870 = (char *)t1;
        int *p1507 = (int *)(0x24 + p870);
        char *p718 = (char *)t1;
        *p1507 = 0;
        *(float *)(0x48 + (char *)t1) = 0.0f;
        char *p1577 = 0x28 + (char *)t1;
        *(unsigned char *)p1577 = *(int *)(p718 + 0x54) = 0;
        char *p1612 = p147 + 0x4c;
        *(float *)(p147 + 0x4c) = 5.0f;
        *(float *)(p147 + 0x50) = 5.0f;
    }
    strncpy(AddEventOneLiner_inl1(t1) + 0x28, p1305, 32U);
    xStrlwr(0x28 + (char *)t1);
    return t1;
}
void zOneLinerSystem::AddEventOneLiner(const char *const eventName, const char *priority, const char *const initPlayTime, const char *const noRepeatTime) {
    char tempBuf[256];
    float time[2];
    float t10;
    Memory::GlobalHeapEnum p1297 = (Memory::GlobalHeapEnum)0;
    void *t1 = AddEventOneLiner_inl2((int)__vt__8OneLiner, eventName, p1297);
    strncpy(tempBuf, priority, 256);
    xStrlwr(tempBuf);
    if (!(bool)strcmp(tempBuf, "high")) {
        char *p1303 = (char *)t1;
        int *p1978 = (int *)(p1303 + 0x20);
        *p1978 = 2;
    } else if (!strcmp(tempBuf, "medium")) {
        int *p2136 = (int *)(char *)((char *)t1 + 0x20);
        *p2136 = 1;
    } else if (!strcmp(tempBuf, "low")) {
        *(int *)((char *)t1 + 0x20) = 0;
    }
    strncpy(tempBuf, initPlayTime, 256);
    char *t2 = strtok(tempBuf, ",");
    time[0] = (float)atof(t2);
    char *t3 = strtok(0, ",");
    float t4 = (float)atof(t3);
    time[1] = t4;
    if (time[0] < t4) {
        char *p1072 = (char *)t1;
        float t5;
        float p2185 = xrand_GenRandFloat();
        *(float *)(p1072 + 0x48) = p2185 * t4 + (1.0f - p2185) * time[0];
    } else {
        {
            float t6;
            t6 = xrand_GenRandFloat();
            *(float *)((char *)t1 + 0x48) = t6 * time[0] + (1.0f - t6) * t4;
        }
    }
    strncpy(tempBuf, noRepeatTime, 256);
    char *p1977 = strtok(tempBuf, ",");
    time[0] = (float)atof(p1977);
    float t9 = (float)atof((char *)strtok(0, ","));
    time[1] = t9;
    t10 = time[0];
    if (t10 < t9) {
        *(float *)(float *)((char *)t1 + 0x4c) = t10;
        *(float *)((char *)t1 + 0x50) = t9;
    } else {
        *(float *)((char *)t1 + 0x4c) = t9;
        *(float *const)(float *)((char *)t1 + 0x50) = t10;
    }
    *(OneLiner **)((char *)t1 + 0x54) = ((const zOneLinerSystem *)this)->pEventOneLinerList;
    this->pEventOneLinerList = (OneLiner *)t1;
}

#ifdef NON_MATCHING
// 0x8014CF60, size 0x258, line 323. Compiles, but does not match the original code.
void OneLinerModule::Startup(int a0) {
    int fileSize;
    int i;
    xIniSection *section;
    if (a0 == 3) {
        IO::File iniFile;
        iniFile.stream = 0;
        char ini[256];
        snprintf(ini, 256, "%s%c%s", gameRoot, System::config->io.mediaIO.pathDelim, (char *)"oneliner.ini");
        IO::FileError fileError;
        if (!iniFile.Open(ini, 17, fileError)) {
            iniFile.Close(IO::File::okay);
        } else {
            IO::FileDevice *t1 = iniFile.stream;
            unsigned int v1 = (unsigned int)t1->ReadAlign(IO::File::okay);
            IO::FileDevice *t2 = iniFile.stream;
            fileSize = (unsigned int)t2->ReadSize(IO::File::okay);
            if (v1 < 1) {
                v1 = 1;
            }
            void *t3 = Memory::AllocGlobalHeap(fileSize, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), v1, (eMemMgrTag)107, false);
            IO::FileDevice *t4 = iniFile.stream;
            int t5 = t4->Read(t3, fileSize, fileError);
            iniFile.Close(fileError);
            if (t3) {
                void *v3;
                if (t5 > 0) {
                    unsigned int size;
                    xIniFile *t6 = xIniParse((char *)t3, fileSize);
                    xIniFile *ini_2 = t6;
                    int t7 = xIniGetInt(t6, "doNotRepeatIteration", 5);
                    size = 5;
                    if (t7 > 5) {
                        size = t7;
                    }
                    gOneLinerSystem.noRepeatIter = size;
                    i = 0;
                    int index[3];
                    void *v2 = t3;
                    fileSize = 0;
                    for (; i < ini_2->NumSections; i++) {
                        section = (xIniSection *)((char *)ini_2->Sections + fileSize);
                        index[0] = section->first;
                        index[1] = section->first;
                        index[2] = section->first;
                        char *t8 = xIniGetString(ini_2, "delayRepeatInterval", "0,2", (index + 2)[0]);
                        char *t9 = xIniGetString(ini_2, "initDelayPlayTime", "0,2", (index + 1)[0]);
                        gOneLinerSystem.AddEventOneLiner(section->sec, xIniGetString(ini_2, "priority", "medium", index[0]), t9, t8);
                        fileSize += 12;
                    }
                    xIniDestroy(ini_2);
                    v3 = v2;
                } else {
                    v3 = t3;
                }
                if (v3) {
                    Memory::FreeGlobalHeap(v3, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
                }
            }
            iniFile.Close(IO::File::okay);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8014D1C0, size 0x98, line 391. Compiles, but does not match the original code.
void OneLinerModule::Shutdown(int a0) {
    if (a0 == 3) {
        while (gOneLinerSystem.pEventOneLinerList) {
            if (gOneLinerSystem.pEventOneLinerList) {
                gOneLinerSystem.pEventOneLinerList->~OneLiner();
            }
            if (gOneLinerSystem.pEventOneLinerList) {
                Memory::FreeGlobalHeap(gOneLinerSystem.pEventOneLinerList, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
            }
            gOneLinerSystem.pEventOneLinerList = gOneLinerSystem.pEventOneLinerList->pNext;
        }
    }
}
#endif
