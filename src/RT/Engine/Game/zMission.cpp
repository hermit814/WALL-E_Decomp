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
World::EntityStub *World::_OGMissionOGSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800ED8F0, size 0x18, line 36
void World::_OGMissionOGSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800ED910, size 0x68, line 36
World::Entity *World::_OGMissionOGSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGMissionOGEntity;
        *(int *)t1 = 0x49818400;
    }
    return (World::Entity *)t1;
}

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
World::EntityStub *World::_OGTaskOGSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800EDAE0, size 0x18, line 37
void World::_OGTaskOGSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800EDB00, size 0x68, line 37
World::Entity *World::_OGTaskOGSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGTaskOGEntity;
        *(int *)t1 = 0x49818600;
    }
    return (World::Entity *)t1;
}

// 0x800EDBB0, size 0x1B0, line 78
void TaskEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 0xc897d90b: {
        *(int *)((char *)a1 + 0x30) = 0;
        zEntEvent(0, 0, a1, 0x9e56206d, 0, (ForceEvent)1);
        do {
            sConditionMadeChange = false;
            zSceneForAllBase(_TaskIterator, 0x49818600, 0);
        } while (sConditionMadeChange);
        do {
            sConditionMadeChange = false;
            zSceneForAllBase(_MissionIterator, 0x49818400, 0);
        } while (sConditionMadeChange);
        break;
    }
    case 0x6c8511fa: {
        if (*(int *)((char *)a1 + 0x30) != 1) {
            *(int *)((char *)a1 + 0x30) = 1;
            *(int *)((char *)a1 + 0x2c) = 1;
            zMission::currentlyRunningMission = (zMission *)(*(int *)((char *)a1 + 0x34));
            if (*(int *)((char *)a1 + 0x24)) {
                ((zCheckpoint *)*(int *)((char *)a1 + 0x24))->Activate();
            }
            zEntEvent(0, 0, a1, 0x8cb1243f, 0, (ForceEvent)1);
            do {
                sConditionMadeChange = false;
                zSceneForAllBase(_TaskIterator, 0x49818600, 0);
            } while (sConditionMadeChange);
            do {
                sConditionMadeChange = false;
                zSceneForAllBase(_MissionIterator, 0x49818400, 0);
            } while (sConditionMadeChange);
        }
        break;
    }
    case 0xdf35558b:
        *(int *)((char *)a1 + 0x30) = 0;
        break;
    }
}

// 0x800EDD60, size 0x5C, line 83
void zTask::Init(xBase &data, xDynAsset &dynasset, unsigned long a2) {
    xBaseInit(&data, &dynasset);
    ((zTask *)&data)->asset = (Sext::zTaskAsset *)&dynasset;
    data.eventFunc = TaskEventWrapper;
    data.baseFlags |= 2;
    data.linkArray = (LinkAsset *)((char *)&dynasset + 0x38);
}

// 0x800EDDC0, size 0xF8, line 140
static inline xBase *FindObj__(Sext::uid id) { return zSceneFindObject(id.internalUid); }
void zTask::Setup() {
    this->checkpoint = (zCheckpoint *)zSceneFindObject(this->asset->checkpoint.internalUid);
    if ((int)this->asset->requiredTask.count) {
        this->requiredTask = (zTask **)xMemAlloc((Memory::GlobalHeapEnum)0, this->asset->requiredTask.count << 2, 0, (eMemMgrTag)80);
        for (unsigned int i = 0; i < this->asset->requiredTask.count; i++) {
            this->requiredTask[i] = (zTask *)FindObj__(((Sext::uid *)this->asset->requiredTask.data._p)[i]);
        }
    } else {
        this->requiredTask = 0;
    }
    this->available = (Availability)this->asset->initialAvailability;
    this->completionStatus = (ezTaskCompletionStatus)0;
    this->baseFlags |= 2;
}

// 0x800EDEC0, size 0x14, line 169
int zTask::IsAvailable() {
    return this->available == 1;
}

// 0x800EDEE0, size 0x14, line 201
int zTask::IsCompleted() {
    return this->completionStatus == 1;
}

// 0x800EDF00, size 0xFC, line 256
void zTask::TestForAvailability() {
    bool allRequiredTasksComplete;
    if (!this->available && this->asset->requiredTask.count) {
        bool v3;
        if (!(this->asset->requiredTask.count > 0)) {
            v3 = true;
        } else {
            allRequiredTasksComplete = true;
            int v1 = 0;
            for (int i1 = 0; i1 < this->asset->requiredTask.count; i1++) {
                bool v2 = allRequiredTasksComplete;
                if (*(int *)((char *)*(int *)((char *)this->requiredTask + v1) + 0x30) != 1) {
                    v2 = false;
                }
                v1 += 4;
                allRequiredTasksComplete = v2;
            }
            v3 = allRequiredTasksComplete;
        }
        if (v3) {
            this->available = (Availability)1;
            sConditionMadeChange = true;
            zEntEvent(0, 0, this, 0xad4f044c, 0, (ForceEvent)1);
        }
    }
    if (this->completionStatus == 1 && !this->available) {
        this->available = (Availability)1;
        sConditionMadeChange = true;
        zEntEvent(0, 0, this, 0xad4f044c, 0, (ForceEvent)1);
    }
}

// 0x800EE000, size 0x84, line 317
void zTask::Save(xSerial *s) {
    if (!this->available) {
        Write_b1__7xSerialFi(s, 0);
    } else {
        Write_b1__7xSerialFi(s, 1);
    }
    if (!this->completionStatus) {
        Write_b1__7xSerialFi(s, 0);
        return;
    }
    Write_b1__7xSerialFi(s, 1);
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

#ifdef NON_MATCHING
// 0x800EE150, size 0x24C, line 393. Compiles, but does not match the original code.
void MissionEventWrapper(xBase *a0, xBase *to, unsigned int a2, Sext::EventAny *a3) {
    if (a2 == 0xb14c6b1c) {
        if (((zMission *)to)->missionStatus != 2) {
            ((zMission *)to)->missionStatus = (LockStatus)1;
            do {
                sConditionMadeChange = false;
                zSceneForAllBase(_TaskIterator, 0x49818600, 0);
            } while (sConditionMadeChange);
            do {
                sConditionMadeChange = false;
                zSceneForAllBase(_MissionIterator, 0x49818400, 0);
            } while (sConditionMadeChange);
            return;
        }
        do {
            sConditionMadeChange = false;
            zSceneForAllBase(_TaskIterator, 0x49818600, 0);
        } while (sConditionMadeChange);
        do {
            sConditionMadeChange = false;
            zSceneForAllBase(_MissionIterator, 0x49818400, 0);
        } while (sConditionMadeChange);
        return;
    }
    if (a2 == 0xb4ef023f) {
        ((zMission *)to)->missionStatus = (LockStatus)0;
        do {
            sConditionMadeChange = false;
            zSceneForAllBase(_TaskIterator, 0x49818600, 0);
        } while (sConditionMadeChange);
        do {
            sConditionMadeChange = false;
            zSceneForAllBase(_MissionIterator, 0x49818400, 0);
        } while (sConditionMadeChange);
        return;
    }
    if (a2 == 0x11d92452) {
        ((zMission *)to)->missionStatus = (LockStatus)0;
        do {
            sConditionMadeChange = false;
            zSceneForAllBase(_TaskIterator, 0x49818600, 0);
        } while (sConditionMadeChange);
        do {
            sConditionMadeChange = false;
            zSceneForAllBase(_MissionIterator, 0x49818400, 0);
        } while (sConditionMadeChange);
        return;
    }
    if (a2 != 0x69ff96fd) {
        return;
    }
    unsigned int v1;
    for (v1 = 0; v1 < ((zMission *)to)->asset->taskUID.count; v1++) {
        zTask *t1 = ((zMission *)to)->missionTask[v1];
        if (t1) {
            if (t1->completionStatus == 1) {
                zEntEvent(0, 0, t1, 0x7eb31f7b, 0, (ForceEvent)1);
            } else if (t1->available == 1) {
                zEntEvent(0, 0, t1, 0xad4f044c, 0, (ForceEvent)1);
            } else {
                zEntEvent(0, 0, t1, 0x4109eb89, 0, (ForceEvent)1);
            }
        }
    }
}
#endif

// 0x800EE3A0, size 0x5C, line 398
void zMission::Init(xBase &data, xDynAsset &dynasset, unsigned long a2) {
    xBaseInit(&data, &dynasset);
    ((zMission *)&data)->asset = (Sext::zMissionAsset *)&dynasset;
    data.eventFunc = MissionEventWrapper;
    data.baseFlags |= 2;
    data.linkArray = (LinkAsset *)((char *)&dynasset + 0x3c);
}

// 0x800EE400, size 0x15C, line 428
void zMission::Setup() {
    if ((int)this->asset->requiredMissionUID.count) {
        this->requiredMission = (zMission **)xMemAlloc((Memory::GlobalHeapEnum)0, this->asset->requiredMissionUID.count << 2, 0, (eMemMgrTag)80);
        unsigned int i = 0;
        for (; i < this->asset->requiredMissionUID.count; i++) {
            xBase *v1 = zSceneFindObject(*(unsigned long long *)((char *)this->asset->requiredMissionUID.data._p + i * 8));
            this->requiredMission[i] = (zMission *)v1;
        }
    } else {
        this->requiredMission = 0;
    }
    if ((int)this->asset->taskUID.count) {
        this->missionTask = (zTask **)xMemAlloc((Memory::GlobalHeapEnum)0, this->asset->taskUID.count << 2, 0, (eMemMgrTag)80);
        unsigned int i_2 = 0;
        for (; i_2 < this->asset->taskUID.count; i_2++) {
            xBase *v2 = zSceneFindObject(*(unsigned long long *)((char *)this->asset->taskUID.data._p + i_2 * 8));
            this->missionTask[i_2] = (zTask *)v2;
            this->missionTask[i_2]->owner = this;
        }
    } else {
        this->missionTask = 0;
    }
    this->missionStatus = (LockStatus)this->asset->initialLockStatus;
    this->baseFlags |= 2;
}

// 0x800EE560, size 0x90, line 675
void zMission::TestForUnlocking() {
    if (this->missionStatus) {
        return;
    }
    if (!this->asset->requiredMissionUID.count) {
        return;
    }
    if (this->asset->missionType == 1) {
        return;
    }
    unsigned int i;
    zMission *rq;
    for (i = 0; i < this->asset->requiredMissionUID.count; i++) {
        rq = this->requiredMission[i];
        if (rq) {
            if (rq->missionStatus != 2) {
                return;
            }
        }
    }
    sConditionMadeChange = true;
    this->missionStatus = (LockStatus)1;
    zEntEvent(0, 0, this, 0x71be0a14, 0, (ForceEvent)1);
}

// 0x800EE5F0, size 0x120, line 708
void zMission::TestForCompletion() {
    EventActionPlayMovie params;
    if (this->missionStatus != 2) {
        for (unsigned int i = 0; i < this->asset->taskUID.count; i++) {
            zTask *t1 = this->missionTask[i];
            if (t1 && t1->asset->required) {
                if (!t1->available) {
                    return;
                }
                if (t1->completionStatus != 1) {
                    return;
                }
            }
        }
        zMission::lastCompletedMission = this;
        sConditionMadeChange = true;
        this->missionStatus = (LockStatus)2;
        zEntEvent(0, 0, this, 0x35d66fc6, 0, (ForceEvent)1);
        zGameCheckAllComplete(true);
        params.param0 = (zMission::lastCompletedMission->asset->missionType == 1) + 1;
        params.param1 = false;
        zEntEvent(0, 0, globals.tortureChamberMgr, 0xec3f0680, &params, (ForceEvent)1);
    }
}

char zz_bss_23fd1;
char zz_bss_23fd2;
char zz_bss_23fd3;
zMission *zMission::lastCompletedMission;
zMission *zMission::currentlyRunningMission;
char zz_bss_23fdc[4];
namespace  { World::xOGSchema<World::_MissionBeaconEntity> _MissionBeaconSchema; }
char zz_bss_23ff8[8];
namespace ModuleDebugMetrics { ModuleDebugMetrics::zMODDebugMetrics *g_mod_dbgMetrics; }
char zz_bss_24004[4];
char zz_bss_24008[28];
namespace ModuleExample { ModuleExample::zMODExample *g_mod_example; }
char zz_bss_24028[32];
namespace _OGGradientCurveNS { World::_OGGradientCurveSchema _OGGradientCurveschema; }
char zz_bss_24060[8];
GradientCurve::zModuleGradientCurve *g_mod_grad_curve;
char zz_bss_2406c[36];
st_XORDEREDARRAY g_modlist;
st_XORDEREDARRAY g_modlistUpdateSort;

// 0x800EE710, size 0xE8, line 807
void zMission::UnlockForColonyCollection() {
    unsigned int missionSceneID = 0;
    switch (this->asset->missionPrefix) {
    case 1: {
        missionSceneID = 0x43543030;
        break;
    }
    case 2: {
        missionSceneID = 0x4d4b3030;
        break;
    }
    case 3: {
        missionSceneID = 0x4b443030;
        break;
    }
    case 4: {
        missionSceneID = 0x4b4e3030;
        break;
    }
    case 5: {
        missionSceneID = 0x4d423030;
        break;
    }
    case 6: {
        missionSceneID = 0x53573030;
        break;
    }
    }
    if (xglobals->players.playerArray[0]->inventory.IsMissionUnlocked(missionSceneID)) {
        zEntEvent(0, 0, this, 0xb14c6b1c, 0, (ForceEvent)1);
    }
}

// 0x800EE800, size 0x38, line 850
xBase *_MissionIterator(xBase *a0, zScene *a1, void *a2) {
    ((zMission *)a0)->TestForUnlocking();
    ((zMission *)a0)->TestForCompletion();
    return a0;
}

// 0x800EE840, size 0x4C, line 861
xBase *_ColonyCollectionMissionIterator(xBase *a0, zScene *a1, void *a2) {
    if ((unsigned int)*(int *)((char *)*(int *)((char *)a0 + 0x20) + 0x2c) == 1 && !*(int *)((char *)a0 + 0x38)) {
        ((zMission *)a0)->UnlockForColonyCollection();
    }
    return a0;
}

// 0x800EE890, size 0x30, line 872
xBase *_TaskIterator(xBase *a0, zScene *a1, void *a2) {
    ((zTask *)a0)->TestForAvailability();
    return a0;
}

// 0x800EE8C0, size 0x9C, line 881
void zMission::OnChangeInMissionConditions() {
    do {
        sConditionMadeChange = false;
        zSceneForAllBase(_TaskIterator, 0x49818600, 0);
    } while (sConditionMadeChange);
    do {
        sConditionMadeChange = false;
        zSceneForAllBase(_MissionIterator, 0x49818400, 0);
    } while (sConditionMadeChange);
}

// 0x800EE960, size 0xA4, line 902
void zMission::SetupAll() {
    zMission::currentlyRunningMission = 0;
    do {
        sConditionMadeChange = false;
        zSceneForAllBase(_TaskIterator, 0x49818600, 0);
    } while (sConditionMadeChange);
    do {
        sConditionMadeChange = false;
        zSceneForAllBase(_MissionIterator, 0x49818400, 0);
    } while (sConditionMadeChange);
}

// 0x800EEA10, size 0x7C, line 908
static inline unsigned int SceneExit_inl1(zMission *t1, unsigned int t3) {
    for (; t3 < t1->asset->taskUID.count; t3++) {
        zTask *t2 = t1->missionTask[t3];
        t2->available = (Availability)t2->asset->initialAvailability;
        t2->completionStatus = (ezTaskCompletionStatus)0;
    }
    return t3;
}
static inline void SceneExit_inl2(zMission *t4, unsigned int t5) {
    t5 = SceneExit_inl1(t4, t5);
}
void zMission::SceneExit() {
    if (zMission::currentlyRunningMission && zMission::currentlyRunningMission->missionStatus != 2 && zMission::currentlyRunningMission->asset->taskUID.count) {
        SceneExit_inl2(zMission::currentlyRunningMission, 0);
    }
    zMission::currentlyRunningMission = 0;
}

// 0x800EEA90, size 0x18, line 937
void zMission::UnlockColonyCollection() {
    zSceneForAllBase(_ColonyCollectionMissionIterator, 0x49818400, 0);
}

// 0x800EEAB0, size 0x68, line 1017
xBase *_MissionSave(xBase *a0, zScene *a1, void *a2) {
 unsigned int v;
 switch (((zMission *)a0)->missionStatus) {
 case 0: v = 0; break;
 case 1: v = 1; break;
 case 2: v = 2; break;
 }
 ((xSerial *)a2)->Write_b2(v);
 return a0;
}

// 0x800EEB20, size 0x90, line 1025
xBase *_MissionLoad(xBase *a0, zScene *a1, void *a2) {
    unsigned int tmp1;
    tmp1 = 0;
    ((xSerial *)a2)->Read_b2(&tmp1);
    switch (tmp1) {
    case 0:
        *(int *)((char *)a0 + 0x38) = 0;
        break;
    case 1:
        *(int *)((char *)a0 + 0x38) = 1;
        break;
    case 2:
        *(int *)((char *)a0 + 0x38) = 2;
        break;
    default: {
        *(int *)((char *)a0 + 0x38) = 1;
    }
    }
    return a0;
}

// 0x800EEBB0, size 0x88, line 1033
xBase *_TaskSave(xBase *const a0, zScene *a1, void *userdata) {
    xBase *t1 = a0;
    zTask *t2 = (zTask *)(zTask *)t1;
    if (t2->available == 0) {
        Write_b1__7xSerialFi(userdata, 0);
    } else {
        Write_b1__7xSerialFi(userdata, 1);
    }
    if (t2->completionStatus == 0) {
        Write_b1__7xSerialFi(userdata, 0);
    } else {
        Write_b1__7xSerialFi(userdata, true);
    }
    return t1;
}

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
