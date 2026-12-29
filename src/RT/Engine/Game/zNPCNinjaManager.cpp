// zNPCNinjaManager.cpp: written by hand, 4 of 4 functions match the original (REV0).

// 0x80126380, size 0x70, line 42
void zNPCNinjaManager::ModulePrepUse()
{

    flg_updateWhenPaused = 0;
    flg_updateInCinematic = 0;

    waitingQueue.reset();
    curAttacker = NULL;
    remainingAttackTime = 0.0f;
}

// 0x801263F0, size 0x98, line 53
void zNPCNinjaManager::Timestep(F32 dt)
{

    if (curAttacker)
    {

        remainingAttackTime -= dt;
        if (remainingAttackTime < 0.0f)
            curAttacker = NULL;
    }

    if (waitingQueue.empty())
        return;


    fixed_stack_list<NinjaSlot, 32>::iterator it = waitingQueue.begin();
    while (it != waitingQueue.end())
    {

        if (!it->requestedThisFrame)
            it = waitingQueue.erase(it);
        else
            it++;
    }











    _SortWaitingQueue();
}

// 0x80126490, size 0x2F0, line 166
void zNPCNinjaManager::_SortWaitingQueue()
{


    NinjaSortData sortArray[32];
    int slotsFilled = 0;

    fixed_stack_list<NinjaSlot, 32>::iterator it = waitingQueue.begin();
    while (it != waitingQueue.end())
    {

        sortArray[slotsFilled].requestor = it->requestor;


        zNPCPerception *perception = it->requestor->GetPerception();

        if (perception)
            sortArray[slotsFilled].distanceSq = perception->GetTargetDistanceSqClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::END_eENUM, true);
        else
            sortArray[slotsFilled].distanceSq = FLT_MAX;

        slotsFilled++;
        ++it;
    }
    if (slotsFilled == 0)
        return;
    qsort(sortArray, slotsFilled, sizeof(NinjaSortData), _SortCompare);

    waitingQueue.clear();





    for (int i = 0; i < slotsFilled; i++)
    {
        NinjaSlot slot;
        slot.requestor = sortArray[i].requestor;
        slot.requestedThisFrame = 0;
        waitingQueue.push_back(slot);
    }

}

// 0x80126780, size 0x24, line 210
int zNPCNinjaManager::_SortCompare(const void *a, const void *b)
{
    return (int)(((const NinjaSortData *)a)->distanceSq - ((const NinjaSortData *)b)->distanceSq);

}
