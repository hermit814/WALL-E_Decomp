// zNPCGroupCentipede.cpp: written by hand, 9 of 9 functions match the original (REV0).

// The NPCs of a group are kept in three lists of indices (active, passive, dead).
// followedBy[] holds the index of the next NPC of the list, -1 = end of the list.
#define END_OF_LIST -1
#define FOLLOWER_DISTANCE 1.5f

// inlined everywhere
void zNPCGroupCentipede::PushFront(int *listHead, int npcNum)
{
    int oldFront = *listHead;
    *listHead = npcNum;
    followedBy[npcNum] = oldFront;
}

// inlined everywhere
int zNPCGroupCentipede::PopFront(int *listHead)
{
    int front = *listHead;
    *listHead = followedBy[front];
    return front;
}

// inlined everywhere
int zNPCGroupCentipede::GetSize(int *listHead)
{
    if (*listHead == END_OF_LIST)
        return 0;

    int size = 1;
    int current = *listHead;
    while ((current = followedBy[current]) != END_OF_LIST)
        size++;
    return size;
}

// 0x8011C960, size 0xD0, line 87
void zNPCGroupCentipede::MergeSort(int *listHead)
{

    if (*listHead == END_OF_LIST)
        return;

    int current = *listHead;
    int midPoint = current;
    bool advanceMidPoint = false;


    while (followedBy[current] != END_OF_LIST)
    {

        current = followedBy[current];
        if (advanceMidPoint)
            midPoint = followedBy[midPoint];
        advanceMidPoint = !advanceMidPoint;
    }


    if (current == midPoint)
        return;



    current = followedBy[midPoint];
    followedBy[midPoint] = END_OF_LIST;


    MergeSort(listHead);
    MergeSort(&current);


    *listHead = Merge(*listHead, current);
}

// 0x8011CA30, size 0xA8, line 123
int zNPCGroupCentipede::Merge(int list1, int list2)
{





    int result = list1 <= list2 ? list1 : list2;

    int lastSorted = END_OF_LIST;

    while (list1 != END_OF_LIST && list2 != END_OF_LIST)
    {
        if (list1 <= list2)
        {
            if (lastSorted != END_OF_LIST)
                followedBy[lastSorted] = list1;

            lastSorted = list1;
            list1 = followedBy[list1];
        }
        else
        {
            if (lastSorted != END_OF_LIST)
                followedBy[lastSorted] = list2;

            lastSorted = list2;
            list2 = followedBy[list2];
        }
    }

    if (list1 == END_OF_LIST)
        followedBy[lastSorted] = list2;
    else
        followedBy[lastSorted] = list1;

    return result;
}

// inlined everywhere
void zNPCGroupCentipede::RemoveFrom(int *listHead, int npcNum)
{
    if (*listHead == END_OF_LIST)
        return;

    if (*listHead == npcNum)
    {
        *listHead = followedBy[npcNum];
        return;
    }

    int current = followedBy[*listHead];
    int prev = *listHead;
    while (current != END_OF_LIST)
    {
        if (current == npcNum)
        {
            followedBy[prev] = followedBy[current];
            return;
        }
        prev = current;
        current = followedBy[current];
    }
}

// 0x8011CAE0, size 0x70, line 196
void zNPCGroupCentipede::Setup()
{
    zNPCGroupBase::Setup();


    followedBy = (int *)xMEMALLOC(GetNPCsNum() * sizeof(int), 0, eMemMgrTag_Enemy, 0);




    centipedePathMP = (xMovePoint *)zSceneFindObject(((Sext::NPCGroupCentipede *)GetAsset())->PatrolNetworkMovepoint.Get());



    Reset();
}

// 0x8011CB50, size 0x68, line 214
void zNPCGroupCentipede::Reset()
{
    activated = false;

    activeHead = END_OF_LIST;
    passiveHead = END_OF_LIST;
    deadHead = END_OF_LIST;


    Sext::NPCGroupCentipede *npcassGroupCentipede = (Sext::NPCGroupCentipede *)GetAsset();

    memset(followedBy, -1, GetNPCsNum() * sizeof(int));








    maxActiveNPCs = npcassGroupCentipede->MaxActiveNPCs;
}

// 0x8011CBC0, size 0x34, line 238
void zNPCGroupCentipede::SystemEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
        case eEventActivate:
            ActivateGroup();
            break;
        case eEventSceneReset:
            Reset();
            break;
    }
}

// 0x8011CC00, size 0x17C, line 252
void zNPCGroupCentipede::ActivateGroup()
{


    if (activated)
    {

        bool added = false;
        int current = GetFront(&deadHead);
        while (current != END_OF_LIST)
        {
            int next = followedBy[current];


            if (GetNPC(current)->IsAlive() && GetNPC(current)->IsPresent())
            {
                RemoveFrom(&deadHead, current);
                PushFront(&passiveHead, current);
                added = true;
            }

            current = next;
        }


        if (added)
            MergeSort(&passiveHead);
    }
    else
    {
        activeHead = END_OF_LIST;
        passiveHead = END_OF_LIST;
        deadHead = END_OF_LIST;



        for (int i = GetNPCsNum() - 1; i >= 0; i--)
        {
            if (GetNPC(i)->IsAlive() && GetNPC(i)->IsPresent())
                PushFront(&passiveHead, i);
            else
                PushFront(&deadHead, i);
        }


        spawnFrequency.Enable(1.0f / ((Sext::NPCGroupCentipede *)GetAsset())->SpawnPeriod, false);

        activated = true;
    }
}

// 0x8011CD80, size 0x67C, line 304
void zNPCGroupCentipede::Update(F32 dt)
{
    if (!activated)
        return;

    if (ActivateNPCCheck(dt))
    {

        if (!IsEmpty(&passiveHead))
        {

            int npcNum = PopFront(&passiveHead);
            ActivateNPC(npcNum, GetFront(&activeHead));
            PushFront(&activeHead, npcNum);
        }
    }







}

// inlined everywhere
bool zNPCGroupCentipede::ActivateNPCCheck(F32 dt)
{
    if (maxActiveNPCs > 0 && IsEmpty(&activeHead))
        return true;

    if (GetSize(&activeHead) >= maxActiveNPCs)
        return false;

    return spawnFrequency.Update(dt) != 0;
}

// inlined everywhere
void zNPCGroupCentipede::ActivateNPC(int npcNum, int followedNPC)
{
    if (!GetNPC(npcNum)->IsActivated())
        GetNPC(npcNum)->BaseActivate();

    zNPCStewardMainState *control = GetStewardMainControl(npcNum);
    if (control)
    {
        if (followedNPC == END_OF_LIST)
            control->ActivateLeader(centipedePathMP, FOLLOWER_DISTANCE);
        else
        {
            zNPCBase *followed = GetNPC(followedNPC);
            control->ActivateFollower(followed, centipedePathMP, FOLLOWER_DISTANCE);
        }
    }
}

// inlined everywhere
void zNPCGroupCentipede::ChangeFollowedNPC(int npcNum, int followedNPC)
{
    zNPCStewardMainState *control = GetStewardMainControl(npcNum);
    if (control)
    {
        if (followedNPC == END_OF_LIST)
            control->ChangeFollowedNPC(NULL);
        else
            control->ChangeFollowedNPC(GetNPC(followedNPC));
    }
}

// 0x8011D400, size 0x698, line 398
void zNPCGroupCentipede::NPCSpawned(zNPCBase *npc)
{

    if (!activated)
        return;




    int npcNum = -1;
    for (int i = 0; i < (int)GetNPCsNum(); i++)
    {

        if (GetNPC(i) == npc) npcNum = i;
    }

    if (npcNum == -1)
        return;

    RemoveFrom(&deadHead, npcNum);


    int prevNPC = -1;
    int curNPC = GetFront(&activeHead);
    while (curNPC != END_OF_LIST)
    {
        if (curNPC == npcNum)
        {
            ActivateNPC(npcNum, prevNPC);
            return;
        }
        prevNPC = curNPC;
        curNPC = followedBy[curNPC];
    }


    curNPC = GetFront(&passiveHead);
    while (curNPC != END_OF_LIST)
    {
        if (curNPC == npcNum)
            return;
        curNPC = followedBy[curNPC];
    }


    PushFront(&passiveHead, npcNum);
    MergeSort(&passiveHead);
}

// 0x8011DAA0, size 0x468, line 448
void zNPCGroupCentipede::NPCDied(zNPCBase *npc)
{

    if (!activated)
        return;




    int npcNum = -1;
    for (int i = 0; i < (int)GetNPCsNum(); i++)
    {

        if (GetNPC(i) == npc) npcNum = i;
    }

    if (npcNum == -1)
        return;





    RemoveFrom(&deadHead, npcNum);


    int prevNPC = -1;
    int curNPC = GetFront(&activeHead);
    while (curNPC != END_OF_LIST)
    {
        if (curNPC == npcNum)
        {
            int nextNPC = followedBy[curNPC];
            if (prevNPC != -1)
            {

                ChangeFollowedNPC(prevNPC, nextNPC);
            }
        }
        prevNPC = curNPC;
        curNPC = followedBy[curNPC];
    }


    RemoveFrom(&activeHead, npcNum);
    RemoveFrom(&passiveHead, npcNum);

    PushFront(&deadHead, npcNum);






    if (((zNPCSteward *)npc)->GetStewardType() == 1)

        zEntEvent(this, eEventKeyStewardKilled);



    U32 totalKeyBots = 0;
    U32 deadKeyBots = 0;
    U32 npcsNum = GetNPCsNum();
    for (U32 i = 0; i < npcsNum; i++)
    {


        int type = ((zNPCSteward *)GetNPC(i))->GetStewardType();
        if (type == 1) totalKeyBots++;
    }

    if (totalKeyBots != 0)
    {

        int curNPC = GetFront(&deadHead);
        while (curNPC != END_OF_LIST)
        {


            int type = ((zNPCSteward *)GetNPC(curNPC))->GetStewardType();
            if (type == 1) deadKeyBots++;
            curNPC = followedBy[curNPC];
        }

        if (deadKeyBots == totalKeyBots)

            zEntEvent(this, eEventAllKeyStewardsInGroupKilled);
    }


    if (IsEmpty(&passiveHead) && IsEmpty(&activeHead))
        Reset();
}

// inlined everywhere
zNPCStewardMainState *zNPCGroupCentipede::GetStewardMainControl(int npcNum)
{
    zNPCBase *npc = GetNPC(npcNum);

    if (npc->GetTypeEnum() != eNPCType_Steward)
        return NULL;
    if (((zNPCSteward *)npc)->GetStewardType() == 2)
        return NULL;

    zNPCControl *control = npc->GetLogic()->GetMainControl();
    return (zNPCStewardMainState *)control;
}
