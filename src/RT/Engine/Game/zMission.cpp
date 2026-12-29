// zMission.cpp: written by hand, 39 of 39 functions match the original (REV0).

#define SCENE_CT00 IDTAG('C','T','0','0')
#define SCENE_MK00 IDTAG('M','K','0','0')
#define SCENE_KD00 IDTAG('K','D','0','0')
#define SCENE_KN00 IDTAG('K','N','0','0')
#define SCENE_MB00 IDTAG('M','B','0','0')
#define SCENE_SW00 IDTAG('S','W','0','0')

OG_ASSET_TYPE(MissionOG, eBaseTypeMission)
OG_ASSET_TYPE(TaskOG, eBaseTypeTask)

// 0x800EDBB0, size 0x1B0, line 78
void TaskEventWrapper(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{
    ((zTask *)to)->HandleEvent(from, toEvent, params);
}

// 0x800EDD60, size 0x5C, line 83
void zTask::Init(xBase &data, xDynAsset &dynasset, unsigned long)
{


    xBaseInit(&data, &dynasset);

    zTask *newTask = (zTask *)&data;
    newTask->asset = (Sext::zTaskAsset *)&dynasset;
    newTask->eventFunc = TaskEventWrapper;
    newTask->baseFlags |= k_XBASE_IS_PERSISTENT;


    newTask->linkArray = &newTask->asset->EventLinksNew;
}

// inlined everywhere, debug size 0x4
inline void zTask::Reset()
{
}

// 0x800EDDC0, size 0xF8, line 140
void zTask::Setup()
{

    checkpoint = (zCheckpoint *)zSceneFindObject(asset->checkpoint.Get());



    if (asset->requiredTask.size())
    {
        requiredTask = (zTask **)xMEMALLOC(asset->requiredTask.size() * sizeof(zTask *), 0, eMemMgrTag_MissionSystem, 0);

        for (unsigned int i = 0; i < asset->requiredTask.size(); i++)
        {
            Sext::uid taskUID = asset->requiredTask[i];
            requiredTask[i] = (zTask *)zSceneFindObject(taskUID.Get());
        }
    }
    else
        requiredTask = NULL;

    available = (Availability)asset->initialAvailability;
    completionStatus = eTCS_Incomplete;



    baseFlags |= k_XBASE_IS_PERSISTENT;
}

// 0x800EDEC0, size 0x14, line 169
int zTask::IsAvailable()
{


    return available == Available;


}

// inlined everywhere, debug size 0x78
inline void zTask::HandleEvent(xBase *, unsigned int toEvent, Sext::EventAny *)
{
    switch (toEvent)
    {
    case eEventReset:
        Reset();
        break;
    case eEventTaskFail:
        Fail();
        break;
    case eEventTaskComplete:
        Complete();
        break;
    case eEventTaskIncomplete:
        Incomplete();
        break;
    }
}

// 0x800EDEE0, size 0x14, line 201
int zTask::IsCompleted()
{


    return completionStatus == eTCS_Completed;

}

// inlined everywhere, debug size 0x7c
inline void zTask::Evaluate()
{
    if (completionStatus == eTCS_Completed)
        zEntEvent(this, eEventTaskWasAlreadyCompleted);
    else if (available == Available)
        zEntEvent(this, eEventTaskWasMadeAvailable);
    else
        zEntEvent(this, eEventTaskWasNotMadeAvailable);
}

// inlined everywhere, debug size 0x34
inline void zTask::Fail()
{
    completionStatus = eTCS_Incomplete;
    zEntEvent(this, eEventTaskWasFailed);
    zMission::OnChangeInMissionConditions();
}

// inlined everywhere, debug size 0xc
inline void zTask::Incomplete()
{
    completionStatus = eTCS_Incomplete;
}

// inlined everywhere, debug size 0x18
inline void zTask::ResetOnExit()
{
    available = (Availability)asset->initialAvailability;
    completionStatus = eTCS_Incomplete;
}

// inlined everywhere, debug size 0x6c
inline void zTask::Complete()
{
    if (completionStatus != eTCS_Completed)
    {
        completionStatus = eTCS_Completed;
        available = Available;
        zMission::SetCurrentlyRunningMission(GetOwner());

        if (checkpoint)
            checkpoint->Activate();
        zEntEvent(this, eEventTaskWasCompleted);
        zMission::OnChangeInMissionConditions();
    }
}

// 0x800EDF00, size 0xFC, line 256
void zTask::TestForAvailability()
{


    // a task becomes available when all the tasks that it needs are completed
    if (available == Unavailable && asset->requiredTask.size())
    {
        bool allRequiredTasksComplete = true;
        for (unsigned int i = 0; i < asset->requiredTask.size(); i++)
        {



            if (requiredTask[i]->completionStatus != eTCS_Completed) allRequiredTasksComplete = false;
        }


        if (allRequiredTasksComplete)
        {

            available = Available;
            sConditionMadeChange = true;
            zEntEvent(this, eEventTaskWasMadeAvailable);
        }
    }


    if (completionStatus == eTCS_Completed && available == Unavailable)
    {

        available = Available;
        sConditionMadeChange = true;
        zEntEvent(this, eEventTaskWasMadeAvailable);
    }
}

// inlined everywhere, debug size 0x20
inline void zTask::OnChangeInConditions()
{
    TestForAvailability();
}

// 0x800EE000, size 0x84, line 317
void zTask::Save(xSerial *s)
{
    xASSERT(s);


    if (available == Unavailable)
        s->Write_b1(0);
    else
        s->Write_b1(1);

    if (completionStatus == eTCS_Incomplete)
        s->Write_b1(0);
    else
        s->Write_b1(1);
}

// 0x800EE090, size 0xC0, line 335
void zTask::Load(xSerial *s, bool dummy)
{
    xASSERT(s);


    unsigned int input = 0;

    if (!dummy)
    {
        s->Read_b1(&input);
        if (input == 0)
            available = Unavailable;
        else
            available = Available;

        input = 0;
        s->Read_b1(&input);
        if (input == 0)
            completionStatus = eTCS_Incomplete;
        else
            completionStatus = eTCS_Completed;
    }
    else
    {
        s->Read_b1(&input);
        s->Read_b1(&input);
    }

}

// inlined everywhere, debug size 0x18
inline const char *zTask::GetTxtTaskStatus()
{
    static char *taskTxt[] = { "Incomplete", "Completed" };
    return taskTxt[completionStatus];
}

// inlined everywhere, debug size 0x18
inline const char *zTask::GetTxtTaskAvailable()
{
    static char *taskTxt[] = { "Unavailable", "Available" };
    return taskTxt[available];
}

// inlined everywhere, debug size 0x2c
inline const char *zTask::GetTxtRequired()
{
    static char *taskTxt[] = { "Required", "Bonus" };
    if (asset->required)
        return taskTxt[0];
    else
        return taskTxt[1];
}

// 0x800EE150, size 0x24C, line 393
void MissionEventWrapper(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{
    ((zMission *)to)->HandleEvent(from, toEvent, params);
}

// 0x800EE3A0, size 0x5C, line 398
void zMission::Init(xBase &data, xDynAsset &dynasset, unsigned long)
{
    xBaseInit(&data, &dynasset);

    zMission *newMission = (zMission *)&data;
    newMission->asset = (Sext::zMissionAsset *)&dynasset;
    newMission->eventFunc = MissionEventWrapper;
    newMission->baseFlags |= k_XBASE_IS_PERSISTENT;











    newMission->linkArray = &newMission->asset->EventLinksNew;
}

// inlined everywhere, debug size 0x4
inline void zMission::Reset()
{
}

// 0x800EE400, size 0x15C, line 428
void zMission::Setup()
{

    if (asset->requiredMissionUID.size())
    {
        requiredMission = (zMission **)xMEMALLOC(asset->requiredMissionUID.size() * sizeof(zMission *), 0, eMemMgrTag_MissionSystem, 0);
        for (unsigned int i = 0; i < asset->requiredMissionUID.size(); i++)
        {
            requiredMission[i] = (zMission *)zSceneFindObject(asset->requiredMissionUID[i].Get());
        }
    }
    else
        requiredMission = NULL;


    if (asset->taskUID.size())
    {
        missionTask = (zTask **)xMEMALLOC(asset->taskUID.size() * sizeof(zTask *), 0, eMemMgrTag_MissionSystem, 0);
        for (unsigned int i = 0; i < asset->taskUID.size(); i++)
        {
            missionTask[i] = (zTask *)zSceneFindObject(asset->taskUID[i].Get());
            missionTask[i]->SetOwner(this);
        }
    }
    else
        missionTask = NULL;

    missionStatus = (LockStatus)asset->initialLockStatus;


    baseFlags |= k_XBASE_IS_PERSISTENT;
}

// inlined everywhere, debug size 0x18
inline const char *zMission::GetTxtMissionStatus()
{
    static char *missionTxt[] = { "Locked", "Unlocked", "Completed" };
    return missionTxt[missionStatus];
}

// inlined everywhere, debug size 0x34
inline void zMission::Unlock()
{
    if (missionStatus != Completed)
        missionStatus = Unlocked;
    OnChangeInMissionConditions();
}

// inlined everywhere, debug size 0x28
inline void zMission::Lock()
{
    missionStatus = Locked;
    OnChangeInMissionConditions();
}

// inlined everywhere, debug size 0x80
inline void zMission::HandleEvent(xBase *, unsigned int toEvent, Sext::EventAny *)
{
    switch (toEvent)
    {
    case eEventReset:
        Reset();
        break;
    case eEventMissionUnlock:
        Unlock();
        break;
    case eEventMissionLock:
        Lock();
        break;
    case eEventMissionStart:
        Lock();
        break;
    case eEventMissionEvaluate:
        Evaluate();
        break;
    }
}

// 0x800EE560, size 0x90, line 675
void zMission::TestForUnlocking()
{

    if (missionStatus != Locked)
        return;


    if (asset->requiredMissionUID.size() == 0)
        return;

    if (IsColonyCollection())
        return;


    for (unsigned int i = 0; i < asset->requiredMissionUID.size(); i++)
    {
        zMission *rq = requiredMission[i];
        if (rq)
        {

            if (rq->missionStatus != Completed)
                return;
        }
    }



    sConditionMadeChange = true;
    missionStatus = Unlocked;
    zEntEvent(this, eEventMissionWasUnlocked);
}

// 0x800EE5F0, size 0x120, line 708
void zMission::TestForCompletion()
{

    if (missionStatus == Completed)
        return;





    for (unsigned int i = 0; i < asset->taskUID.size(); i++)
    {
        zTask *task = missionTask[i];
        if (task)
        {
            if (task->asset->required)
            {

                if (task->available == Unavailable)
                    return;


                if (task->completionStatus != eTCS_Completed)
                    return;
            }
        }
    }


    lastCompletedMission = this;
    sConditionMadeChange = true;
    missionStatus = Completed;
    zEntEvent(this, eEventMissionWasCompleted);


    zGameCheckAllComplete(true);

    EventActionPlayMovie params;



    params.param0 = (lastCompletedMission->IsColonyCollection() ? 1 : 0) + 1;
    params.param1 = false;

    zEntEvent(NULL, 0, globals.tortureChamberMgr, eEventPlayMovie, &params, FE_NO);
}

// inlined everywhere, debug size 0x68
inline void zMission::Evaluate()
{
    for (unsigned int i = 0; i < asset->taskUID.size(); i++)
    {
        zTask *task = missionTask[i];
        if (task)
            task->Evaluate();
    }
}

// inlined everywhere, debug size 0x68
inline void zMission::OnChangeInConditions()
{
    TestForUnlocking();
    TestForCompletion();
}

// 0x800EE710, size 0xE8, line 807
void zMission::UnlockForColonyCollection()
{










    unsigned int missionSceneID = 0;
    switch (asset->missionPrefix)
    {
    case 1:
        missionSceneID = SCENE_CT00;
        break;
    case 2:
        missionSceneID = SCENE_MK00;
        break;
    case 3:
        missionSceneID = SCENE_KD00;
        break;
    case 4:
        missionSceneID = SCENE_KN00;
        break;
    case 5:
        missionSceneID = SCENE_MB00;
        break;
    case 6:
        missionSceneID = SCENE_SW00;
        break;
    }



    if (xglobals->players[0]->inventory.IsMissionUnlocked(missionSceneID))
        zEntEvent(this, eEventMissionUnlock);
}

// 0x800EE800, size 0x38, line 850
xBase *_MissionIterator(xBase *obj, zScene *, void *)
{
    zMission *mission = (zMission *)obj;



    mission->OnChangeInConditions();

    return mission;
}

// 0x800EE840, size 0x4C, line 861
xBase *_ColonyCollectionMissionIterator(xBase *b, zScene *, void *)
{
    zMission *mission = (zMission *)b;

    if (mission->IsColonyCollection())
        if (mission->IsLocked())
            mission->UnlockForColonyCollection();

    return mission;
}

// 0x800EE890, size 0x30, line 872
xBase *_TaskIterator(xBase *obj, zScene *, void *)
{
    zTask *task = (zTask *)obj;
    task->OnChangeInConditions();

    return task;
}

// 0x800EE8C0, size 0x9C, line 881
void zMission::OnChangeInMissionConditions()
{



    // a change of one task or mission can change the conditions of the others
    do
    {
        sConditionMadeChange = false;
        zSceneForAllBase(_TaskIterator, eBaseTypeTask, NULL);
    } while (sConditionMadeChange);



    do
    {
        sConditionMadeChange = false;
        zSceneForAllBase(_MissionIterator, eBaseTypeMission, NULL);
    } while (sConditionMadeChange);
}

// 0x800EE960, size 0xA4, line 902
void zMission::SetupAll()
{
    currentlyRunningMission = NULL;
    OnChangeInMissionConditions();
}

// 0x800EEA10, size 0x7C, line 908
void zMission::SceneExit()
{

    if (currentlyRunningMission)
    {



        if (!currentlyRunningMission->IsCompleted())
        {

            currentlyRunningMission->ResetTasksOnExit();
        }
    }
    currentlyRunningMission = NULL;
}

// inlined everywhere, debug size 0x74
inline void zMission::ResetTasksOnExit()
{
    if (asset->taskUID.size())
    {
        for (unsigned int i = 0; i < asset->taskUID.size(); i++)
            missionTask[i]->ResetOnExit();
    }
}

// 0x800EEA90, size 0x18, line 937
void zMission::UnlockColonyCollection()
{
    zSceneForAllBase(_ColonyCollectionMissionIterator, eBaseTypeMission, NULL);
}

// inlined everywhere, debug size 0x144
inline void zMission::Save(xSerial *s)
{
    xASSERT(s);

    unsigned int output;
    switch (missionStatus)
    {
    case Locked:
        output = 0;
        break;
    case Unlocked:
        output = 1;
        break;
    case Completed:
        output = 2;
        break;
    default:
        xASSERT(!"Unknown missionStatus when saving");
    }
    s->Write_b2(output);
}

// inlined everywhere, debug size 0x160
inline void zMission::Load(xSerial *s)
{
    xASSERT(s);

    unsigned int input = 0;
    s->Read_b2(&input);
    switch (input)
    {
    case 0:
        missionStatus = Locked;
        break;
    case 1:
        missionStatus = Unlocked;
        break;
    case 2:
        missionStatus = Completed;
        break;
    default:
        xASSERT(!"Unknown missionStatus when loading");
        missionStatus = Unlocked;
    }
}

// 0x800EEAB0, size 0x68, line 1017
xBase *_MissionSave(xBase *b, zScene *, void *userdata)
{
    zMission *mission = (zMission *)b;
    mission->Save((xSerial *)userdata);

    return mission;
}

// 0x800EEB20, size 0x90, line 1025
xBase *_MissionLoad(xBase *b, zScene *, void *userdata)
{
    zMission *mission = (zMission *)b;
    mission->Load((xSerial *)userdata);

    return mission;
}

// 0x800EEBB0, size 0x88, line 1033
xBase *_TaskSave(xBase *b, zScene *, void *userdata)
{
    zTask *task = (zTask *)b;
    task->Save((xSerial *)userdata);
    return task;
}

// 0x800EEC40, size 0x38, line 1040
xBase *_TaskLoad(xBase *b, zScene *, void *userdata)
{
    zTask *task = (zTask *)b;
    task->Load((xSerial *)userdata, false);
    return task;
}

// 0x800EEC80, size 0x5C, line 1047
void zMission::SaveAll(xSerial *s)
{
    zSceneForAllBase(_MissionSave, eBaseTypeMission, s);
    zSceneForAllBase(_TaskSave, eBaseTypeTask, s);
}

// inlined everywhere, debug size 0x94
inline void zMission::SetCurrentlyRunningMission(zMission *mission)
{
    xASSERT(mission);
    currentlyRunningMission = mission;
}

// 0x800EECE0, size 0x5C, line 1067
void zMission::LoadAll(xSerial *s)
{
    zSceneForAllBase(_MissionLoad, eBaseTypeMission, s);
    zSceneForAllBase(_TaskLoad, eBaseTypeTask, s);
}
