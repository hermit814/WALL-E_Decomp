// 0x800ADF30, size 0x10, line 24
void World::_OGCheckpointEntity::Deactivate() {
    this->Destroy();
}

// 0x800ADF40, size 0x50, line 24
void World::_OGCheckpointEntity::Destroy() {
    this->~_OGCheckpointEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800ADFF0, size 0x8, line 24
void World::_OGCheckpointSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AE000, size 0x4C, line 24
World::EntityStub *World::_OGCheckpointSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AE050, size 0x18, line 24
void World::_OGCheckpointSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AE070, size 0x68, line 24
World::Entity *World::_OGCheckpointSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGCheckpointEntity;
        *(int *)t1 = 0x49810600;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800AE120, size 0x1F4, line 39. Compiles, but does not match the original code.
void zCheckpoint::SceneInit(zScene *scene) {
    zCheckpoint::currentActivePtr = 0;
    int tidx = GetAssetTypeIndex(0x49810600);
    int count = scene->baseCount[tidx];
    xBase *v1 = scene->baseList[tidx];
    zCheckpoint *missionStart = 0;
    zCheckpoint *savedCheckpoint = 0;
    int i;
    for (i = 0; i < count; i++) {
        if (globals.loadSavedCheckpoint && !(globals.curCheckPointUID != ((zCheckpoint *)v1)->asset->id)) {
            savedCheckpoint = (zCheckpoint *)v1;
        }
        if (((zCheckpoint *)v1)->asset->type == 1) {
            missionStart = (zCheckpoint *)v1;
        }
        v1 = (xBase *)((char *)v1 + 0x90);
    }
    if (savedCheckpoint) {
        if (savedCheckpoint != zCheckpoint::currentActivePtr) {
            zCheckpoint::currentActivePtr = savedCheckpoint;
            if (globals.timingGame) {
                globals.gameTimer += OSGetTime() - globals.lastGameTick;
                globals.lastGameTick = OSGetTime();
            }
            globals.needAutoSave = true;
        }
    } else if (missionStart && missionStart != zCheckpoint::currentActivePtr) {
        zCheckpoint::currentActivePtr = missionStart;
        if (globals.timingGame) {
            globals.gameTimer += OSGetTime() - globals.lastGameTick;
            globals.lastGameTick = OSGetTime();
        }
        globals.needAutoSave = true;
    }
}
#endif

// 0x800AE320, size 0x18, line 79
void zCheckpoint::SceneReset(zScene *a0) {
    if (!zCheckpoint::currentActivePtr) {
        return;
    }
    zCheckpoint::currentActivePtr->Reset();
}

// 0x800AE340, size 0x4, line 86
void zCheckpoint::Init(xBase &base, xDynAsset &asset, unsigned long size) {
    ((zCheckpoint &)base).Init((Sext::zCheckpointAsset *)&asset);
}

// 0x800AE350, size 0x168, line 91
// TODO: void zCheckpoint::Init(Sext::zCheckpointAsset *)
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x800AE4C0, size 0x14C, line 134. Compiles, but does not match the original code.
void zCheckpoint::Reset() {
    int i = 0;
    int tmp1[5];
    for (; i < xglobals->players.numPlayers; i++) {
        if (i < this->asset->Positions.count) {
            zDirection *t1 = this->positions[i];
            int t2 = ((VObj_1C_13_005A *)t1)->f13();
            zDirection *t3 = this->positions[i];
            tmp1[1] = *(int *)((char *)t2 + 0x4);
            tmp1[0] = *(int *)t2;
            tmp1[2] = *(int *)((char *)t2 + 0x8);
            ((VObj_1C_42_7513 *)xglobals->players.playerArray[i])->f42(tmp1, *(float *)((VObj_1C_17_005A *)t3)->f17());
            ((VObj_1C_11_9883 *)xglobals->players.playerArray[i])->f11(&xglobals->players.playerArray[i]->model->Mat.pos);
        }
    }
    if (this->asset->scriptID.internalUid != 0) {
        zEntEvent(this->asset->scriptID.internalUid, 0x15a4af, 0);
    }
    unsigned long long t4 = this->asset->cameraID.internalUid;
    if (t4 != 0) {
        zViewportGetCamera(0)->zCamSetCamera(t4, true);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800AE630, size 0x134, line 174. Compiles, but does not match the original code.
void zCheckpoint::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    zCheckpoint *checkpoint;
    switch (a2) {
    case -1123520353:
        if (a1 != (xBase *)zCheckpoint::currentActivePtr) {
            zCheckpoint::currentActivePtr = (zCheckpoint *)a1;
            if (globals.timingGame) {
                globals.gameTimer += OSGetTime() - globals.lastGameTick;
                globals.lastGameTick = OSGetTime();
            }
            globals.needAutoSave = true;
        }
        break;
    case 757863071: {
        if (a3) {
            checkpoint = (zCheckpoint *)*(int *)a3;
            unsigned int v1 = ReverbManager::REVERB_NONE;
            if (checkpoint) {
                v1 = (unsigned int)checkpoint;
            }
            float v2 = ((EventActionSetGlobalReverb *)a3)->fadeTime;
            float fadeTime = 0.0f;
            v2 = v2 != fadeTime ? v2 : ReverbManager::REVERB_FADETIME_DEFAULT;
            ReverbManager::Instance()->FadeAmbientTo(v1, v2);
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800AE770, size 0xB4, line 200. Compiles, but does not match the original code.
void zCheckpoint::Activate() {
    if (this != zCheckpoint::currentActivePtr) {
        zCheckpoint::currentActivePtr = this;
        if (globals.timingGame) {
            globals.gameTimer += OSGetTime() - globals.lastGameTick;
            globals.lastGameTick = OSGetTime();
        }
        globals.needAutoSave = true;
    }
}
#endif

// 0x800AE830, size 0x2C, line 258
void zCheckpoint::Save(xSerial *a0) {
    if (zCheckpoint::currentActivePtr) {
        a0->Write(zCheckpoint::currentActivePtr->asset->id);
        return;
    }
    a0->Write(0x0ULL);
}
