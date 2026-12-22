// 0x800ED7D0, size 0x10, line 36
void World::_OGMissionOGEntity::Deactivate() {
    this->Destroy();
}

// 0x800ED7E0, size 0x50, line 36
void World::_OGMissionOGEntity::Destroy() {
    this->~_OGMissionOGEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800ED890, size 0x8, line 36
void World::_OGMissionOGSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800ED8A0, size 0x4C, line 36
// TODO: World::EntityStub * World::_OGMissionOGSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800ED8F0, size 0x18, line 36
void World::_OGMissionOGSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800ED910, size 0x68, line 36
// TODO: World::Entity * World::_OGMissionOGSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800ED9C0, size 0x10, line 37
void World::_OGTaskOGEntity::Deactivate() {
    this->Destroy();
}

// 0x800ED9D0, size 0x50, line 37
void World::_OGTaskOGEntity::Destroy() {
    this->~_OGTaskOGEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800EDA80, size 0x8, line 37
void World::_OGTaskOGSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800EDA90, size 0x4C, line 37
// TODO: World::EntityStub * World::_OGTaskOGSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800EDAE0, size 0x18, line 37
void World::_OGTaskOGSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800EDB00, size 0x68, line 37
// TODO: World::Entity * World::_OGTaskOGSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800EDBB0, size 0x1B0, line 78
// TODO: void TaskEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x800EDD60, size 0x5C, line 83
// TODO: void zTask::Init(xBase &, xDynAsset &, unsigned long)
//   locals: zTask *newTask

// 0x800EDDC0, size 0xF8, line 140
// TODO: void zTask::Setup()
//   locals: unsigned int i; Sext::uid taskUID

// 0x800EDEC0, size 0x14, line 169
int zTask::IsAvailable() {
    return this->available == 1;
}

// 0x800EDEE0, size 0x14, line 201
int zTask::IsCompleted() {
    return this->completionStatus == 1;
}

// 0x800EDF00, size 0xFC, line 256
// TODO: void zTask::TestForAvailability()
//   locals: bool allRequiredTasksComplete; unsigned int i

// 0x800EE000, size 0x84, line 317
void zTask::Save(xSerial *s) {
    if (!this->available) {
        s->Write_b1(0);
    } else {
        s->Write_b1(1);
    }
    if (!this->completionStatus) {
        s->Write_b1(0);
    } else {
        s->Write_b1(1);
    }
}

// 0x800EE090, size 0xC0, line 335
void zTask::Load(xSerial *a0, bool a1) {
    unsigned int input;
    input = 0;
    if (!a1) {
        a0->Read_b1(&input);
        if (!input) {
            this->available = (Availability)0;
        } else {
            this->available = (Availability)1;
        }
        input = 0;
        a0->Read_b1(&input);
        if (!input) {
            this->completionStatus = (ezTaskCompletionStatus)0;
        } else {
            this->completionStatus = (ezTaskCompletionStatus)1;
        }
    } else {
        a0->Read_b1(&input);
        a0->Read_b1(&input);
    }
}

// 0x800EE150, size 0x24C, line 393
// TODO: void MissionEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x800EE3A0, size 0x5C, line 398
// TODO: void zMission::Init(xBase &, xDynAsset &, unsigned long)
//   locals: zMission *newMission

// 0x800EE400, size 0x15C, line 428
// TODO: void zMission::Setup()
//   locals: unsigned int i

// 0x800EE560, size 0x90, line 675
// TODO: void zMission::TestForUnlocking()
//   locals: unsigned int i; zMission *rq

// 0x800EE5F0, size 0x120, line 708
// TODO: void zMission::TestForCompletion()
//   locals: EventActionPlayMovie params; unsigned int i; zTask *task

#ifdef NON_MATCHING
// 0x800EE710, size 0xE8, line 807. Compiles, but does not match the original code.
void zMission::UnlockForColonyCollection() {
    unsigned int v5;
    if (this->asset->missionPrefix != 1) {
        unsigned int v4;
        if (this->asset->missionPrefix != 2) {
            unsigned int v3;
            if (this->asset->missionPrefix != 3) {
                unsigned int v2;
                if (this->asset->missionPrefix != 4) {
                    unsigned int v1;
                    if (this->asset->missionPrefix != 5) {
                        unsigned int missionSceneID;
                        if (this->asset->missionPrefix != 6) {
                            missionSceneID = 0;
                        } else {
                            missionSceneID = 0x53573030;
                        }
                        v1 = missionSceneID;
                    } else {
                        v1 = 0x4d423030;
                    }
                    v2 = v1;
                } else {
                    v2 = 0x4b4e3030;
                }
                v3 = v2;
            } else {
                v3 = 0x4b443030;
            }
            v4 = v3;
        } else {
            v4 = 0x4d4b3030;
        }
        v5 = v4;
    } else {
        v5 = 0x43543030;
    }
    if (xglobals->players.playerArray[0]->inventory.IsMissionUnlocked(v5)) {
        zEntEvent(0, 0, this, 0xb14c6b1c, 0, (ForceEvent)1);
    }
}
#endif

// 0x800EE800, size 0x38, line 850
xBase *_MissionIterator(xBase *a0, zScene *a1, void *a2) {
    ((zMission *)a0)->TestForUnlocking();
    ((zMission *)a0)->TestForCompletion();
    return a0;
}

// 0x800EE840, size 0x4C, line 861
// TODO: xBase * _ColonyCollectionMissionIterator(xBase *, zScene *, void *)
//   locals: zMission *mission

// 0x800EE890, size 0x30, line 872
xBase *_TaskIterator(xBase *a0, zScene *a1, void *a2) {
    ((zTask *)a0)->TestForAvailability();
    return a0;
}

// 0x800EE8C0, size 0x9C, line 881
// TODO: void zMission::OnChangeInMissionConditions()

// 0x800EE960, size 0xA4, line 902
// TODO: void zMission::SetupAll()

// 0x800EEA10, size 0x7C, line 908
// TODO: void zMission::SceneExit()

// 0x800EEA90, size 0x18, line 937
void zMission::UnlockColonyCollection() {
    zSceneForAllBase(_ColonyCollectionMissionIterator, 0x49818400, 0);
}

// 0x800EEAB0, size 0x68, line 1017
// TODO: xBase * _MissionSave(xBase *, zScene *, void *)
//   locals: zMission *mission

// 0x800EEB20, size 0x90, line 1025
// TODO: xBase * _MissionLoad(xBase *, zScene *, void *)
//   locals: zMission *mission

// 0x800EEBB0, size 0x88, line 1033
// TODO: xBase * _TaskSave(xBase *, zScene *, void *)
//   locals: zTask *task

// 0x800EEC40, size 0x38, line 1040
xBase *_TaskLoad(xBase *a0, zScene *a1, void *a2) {
    ((zTask *)a0)->Load((xSerial *)a2, false);
    return a0;
}

// 0x800EEC80, size 0x5C, line 1047
void zMission::SaveAll(xSerial *s) {
    zSceneForAllBase(_MissionSave, 0x49818400, s);
    zSceneForAllBase(_TaskSave, 0x49818600, s);
}

// 0x800EECE0, size 0x5C, line 1067
void zMission::LoadAll(xSerial *s) {
    zSceneForAllBase(_MissionLoad, 0x49818400, s);
    zSceneForAllBase(_TaskLoad, 0x49818600, s);
}
