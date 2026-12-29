// zNPCStateMachine.cpp: written by hand, 15 of 15 functions match the original (REV0).

// GUESSED NAMES
#define NOT_HANDLED_EVENTS_FIFO_SIZE 4
#define MAX_TRANSITIONS 16

zNPCStateTransEvent notHandledEventsFifoPool[NOT_HANDLED_EVENTS_FIFO_SIZE];
static zNPCStateTransEventFIFO notHandledEventsFifo(notHandledEventsFifoPool, NOT_HANDLED_EVENTS_FIFO_SIZE);

// 0x80130AB0, size 0xBC, line 53
void zNPCStateMachine::Update(F32 dt)
{

    HandleStateTransitions();



    xASSERT_FMT(currentState, "The state machine has no current state!");

    if (currentState)
    {



        currentState->Update(owner, dt);
        currentState->CheckTransitions(owner, eCheckTrasitionStatus_AfterUpdate);


        zNPCStateOld *state = currentState->prevState;
        while (state)
        {
            state->UpdatePassive(owner, dt);
            state = state->prevState;
        }


        HandleStateTransitions();
    }
}

// 0x80130BA0, size 0x4C, line 83
bool zNPCStateMachine::SystemEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *params)
{
    bool handled = false;

    if (currentState)
    {
        handled = currentState->SystemEvent(from, to, toEvent, params);
        if (handled)
            return true;
    }


    return false;
}

// 0x80130C00, size 0x2C, line 99
void zNPCStateMachine::Render()
{
    if (currentState)
    {
        currentState->Render(owner);
    }
}

// 0x80130C40, size 0x114, line 108
void zNPCStateMachine::Attached(const zNPCStatus *npcStatus)
{

    AllocExtraData();


    eventsBuffer.Clear();


    for (int i = 0; i < numberOfStates; i++)
    {
        states[i]->Reset();
    }




    int initialStateEnum = GetInitialStateEnum(npcStatus);
    if (initialStateEnum != -1)
        currentState = GetState(initialStateEnum);
    else
        currentState = NULL;
}

// 0x80130D70, size 0xAC, line 133
void zNPCStateMachine::AllAttached()
{











    if (currentState)
    {

        currentState->Enter(owner);
        currentState->status = eStateStatus_PreActive;
        currentState->CheckTransitions(owner, eCheckTrasitionStatus_AfterEnter);

        HandleStateTransitions();
    }



    if (currentState->status != eStateStatus_Active)
    {
        currentState->Activate(owner);
        currentState->status = eStateStatus_Active;
    }
}

// 0x80130E20, size 0x144, line 167
void zNPCStateMachine::Detached(zNPCStatus *npcStatus)
{
    SaveNPCStatus(npcStatus);


    eventsBuffer.Clear();


    if (currentState)
    {
        eventsBuffer.PushEvent(eStateTransType_PopAllStack, NULL, NULL, eStatePopMsg_Unknown);


        HandleStateTransitions();
    }

    currentState = NULL;
    ReleaseExtraData();
}

// 0x80130F80, size 0x74, line 188
void zNPCStateMachine::Reset(const zNPCStatus *npcStatus)
{


    Detached(NULL);

    Attached(npcStatus);

    AllAttached();
}

// 0x80131000, size 0x160, line 200
void zNPCStateMachine::AllocExtraData()
{



    stateTable = GetStateTable();

    xASSERT(stateTable);


    numberOfStates = 0;
    while (stateTable[numberOfStates].stateEnum != -1)
    {
        numberOfStates++;
    }


    states = (zNPCStateOld **)zNPCManager::Factory()->AllocMem(numberOfStates * sizeof(zNPCStateOld *), (eFactoryMemType)2);



    for (int i = 0; i < numberOfStates; i++)
    {
        states[i] = stateTable[i].newStateFunction(this);
        states[i]->stateEnum = stateTable[i].stateEnum;
        states[i]->stateMachine = this;
    }


    SetupStates();



    eventsBuffer.Initialize(GetEventsBufferSize());
}

// 0x80131170, size 0x4A4, line 577
void zNPCStateMachine::HandleStateTransitions()
{









    zNPCStateTransEvent *curEvent = eventsBuffer.PopEvent();


    if (!curEvent)
        return;











    int stateTransitionsNumber = 0;


    notHandledEventsFifo.Clear();



    while (curEvent)
    {











        stateTransitionsNumber++;
        if (stateTransitionsNumber > MAX_TRANSITIONS)
        {






            return;
        }

        switch (curEvent->transitionType)
        {
        case eStateTransType_Switch:
            HandleSwitch(curEvent->fromState, curEvent->toState);
            break;
        case eStateTransType_Push:
            HandlePush(curEvent->fromState, curEvent->toState, false);
            break;
        case eStateTransType_Pop:
            HandlePop(curEvent->fromState, curEvent->popMsg, eventsBuffer.IsEmpty());
            break;
        case eStateTransType_PopStack:
            if (!HandlePopStack(curEvent->fromState, curEvent->toState, curEvent->popMsg, eventsBuffer.IsEmpty()))
                notHandledEventsFifo.PushEvent(curEvent);
            break;
        case eStateTransType_SwitchChild:
            if (!HandleSwitchChild(curEvent->fromState, curEvent->toState))
                notHandledEventsFifo.PushEvent(curEvent);
            break;
        case eStateTransType_PopAllStack:
            HandlePopAllStack();
            break;
        default:
            xFAIL_MSG("Unknown transition Type??");
        }



        curEvent = eventsBuffer.PopEvent();
    }





    if (currentState && currentState->status != eStateStatus_Active)
    {
        currentState->Activate(owner);
        currentState->status = eStateStatus_Active;
    }


    curEvent = notHandledEventsFifo.PopEvent();
    while (curEvent)
    {
        eventsBuffer.PushEvent(curEvent);
        curEvent = notHandledEventsFifo.PopEvent();
    }










}

// 0x80131620, size 0x128, line 702
void zNPCStateMachine::HandleSwitch(zNPCStateOld *fromState, zNPCStateOld *toState)
{

    if (fromState != currentState)
    {






        return;
    }

    if (!toState)
    {
        xFAIL_MSG("There is no state to switch to.Ignoring!");
        return;
    }


    if (toState->prevState)
    {






        return;
    }

    if (currentState)
    {

        if (currentState->status == eStateStatus_Active)
        {
            currentState->Deactivate(owner);
            currentState->status = eStateStatus_PreActive;
        }


        currentState->Exit(owner);
        currentState->status = eStateStatus_NotActive;
    }


    zNPCStateOld *oldCurStatePrev;
    if (currentState)
    {
        oldCurStatePrev = currentState->prevState;
        currentState->prevState = NULL;
    }
    else
    {
        oldCurStatePrev = NULL;
    }


    currentState = toState;


    currentState->prevState = oldCurStatePrev;



    if (oldCurStatePrev)
        oldCurStatePrev->nextState = currentState;









    currentState->Enter(owner);
    currentState->status = eStateStatus_PreActive;
    currentState->CheckTransitions(owner, eCheckTrasitionStatus_AfterEnter);
}

// 0x80131770, size 0x124, line 785
void zNPCStateMachine::HandlePop(zNPCStateOld *fromState, eStatePopMsg popMsg, bool callResume)
{



    if (fromState != currentState)
    {






        return;
    }


    if (!currentState)
    {
        xFAIL_MSG("We are trying to pop a null state. There is no current state right now.Ignoring!");
        return;
    }



    if (currentState->status == eStateStatus_Active)
    {
        currentState->Deactivate(owner);
        currentState->status = eStateStatus_PreActive;
    }

    currentState->Exit(owner);
    currentState->status = eStateStatus_NotActive;


    zNPCStateOld *prevState = currentState->prevState;


    currentState->prevState = NULL;


    currentState = prevState;








    if (currentState)
    {
        if (callResume)
        {

            currentState->Resume(owner, popMsg, fromState->stateEnum);
            currentState->status = eStateStatus_PreActive;
            currentState->CheckTransitions(owner, eCheckTrasitionStatus_AfterResume);
        }


        currentState->nextState = NULL;
    }
}

// 0x801318B0, size 0x124, line 850
bool zNPCStateMachine::HandlePopStack(zNPCStateOld *callerState, zNPCStateOld *toState, eStatePopMsg popMsg, bool callResume)
{




    if (!currentState)
    {

        return true;
    }

    zNPCStateOld *state = currentState;
    bool stateFound = false;
    while (state)
    {
        if (state == toState)
        {
            stateFound = true;
            break;
        }
        state = state->prevState;
    }

    if (!stateFound)
    {





        return true;
    }









    while (currentState)
    {

        if (currentState != toState)
        {





            if (currentState->AllowPop(owner))
            {


                HandlePop(currentState, popMsg, false);
            }
            else
            {




                return false;
            }
        }
        else break;
    }
    if (callResume)
    {

        currentState->Resume(owner, popMsg, callerState->stateEnum);
        currentState->status = eStateStatus_PreActive;
        currentState->CheckTransitions(owner, eCheckTrasitionStatus_AfterResume);
    }





    return true;
}

// 0x801319F0, size 0xF4, line 935
bool zNPCStateMachine::HandleSwitchChild(zNPCStateOld *parentState, zNPCStateOld *newChildState)
{




    if (!currentState)
    {

        return true;
    }

    zNPCStateOld *state = currentState;
    bool stateFound = false;
    while (state)
    {
        if (state == parentState)
        {
            stateFound = true;
            break;
        }
        state = state->prevState;
    }

    if (!stateFound)
    {





        return true;
    }









    while (currentState)
    {

        if (currentState != parentState)
        {





            if (currentState->AllowPop(owner))
            {


                HandlePop(currentState, eStatePopMsg_ParentInterrupt, false);
            }
            else
            {




                return false;
            }
        }
        else break;
    }

    HandlePush(parentState, newChildState, false);






    return true;
}

// 0x80131AF0, size 0x1C4, line 1045
void zNPCStateMachine::HandlePush(zNPCStateOld *fromState, zNPCStateOld *toState, bool checkPriority)
{




    if (fromState != currentState)
    {






        return;
    }


    if (!toState)
    {
        xFAIL_MSG("There is no state to push.Ignoring!");
        return;
    }


    if (toState->prevState)
    {






        return;
    }


    if (checkPriority)
    {
        int fromStateEnum = fromState->stateEnum;
        int toStateEnum = toState->stateEnum;
        int fromStatePriority = GetStateTableEntry(fromStateEnum)->priority;
        int toStatePriority = GetStateTableEntry(toStateEnum)->priority;
        if (fromStatePriority > toStatePriority)
        {





            return;
        }
    }
    if (currentState)
    {

        if (currentState->status == eStateStatus_Active)
        {
            currentState->Deactivate(owner);
            currentState->status = eStateStatus_PreActive;
        }

        currentState->Pause(owner);
        currentState->status = eStateStatus_NotActive;
    }


    currentState = toState;


    currentState->prevState = fromState;

    fromState->nextState = currentState;









    currentState->Enter(owner);
    currentState->status = eStateStatus_PreActive;
    currentState->CheckTransitions(owner, eCheckTrasitionStatus_AfterEnter);
}

// 0x80131CD0, size 0x4, line 1227
void zNPCAssertState::Update(zNPCBase *, F32)
{
    xFAIL_MSG("This state should never be entered!");
}
