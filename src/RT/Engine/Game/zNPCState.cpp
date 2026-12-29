// zNPCState.cpp: written by hand, 38 of 38 functions match the original (REV0).

// lines 22 - 40
zNPCStateResult zNPCStateResult::NotDone(false, eStateResultMsg_None);
zNPCStateResult zNPCStateResult::Done(true, eStateResultMsg_None);
zNPCStateResult zNPCStateResult::Success(true, eStateResultMsg_Success);
zNPCStateResult zNPCStateResult::Fail(true, eStateResultMsg_Fail);
zNPCStateResult zNPCStateResult::ControlForced(true, eStateResultMsg_ControlForced);
zNPCStateResult zNPCStateResult::Perceived(true, eStateResultMsg_Perceived);
zNPCStateResult zNPCStateResult::Arrived(true, eStateResultMsg_Arrived);
zNPCStateResult zNPCStateResult::Reachable(true, eStateResultMsg_Reachable);
zNPCStateResult zNPCStateResult::NotReachable(true, eStateResultMsg_NotReachable);
zNPCStateResult zNPCStateResult::Chargable(true, eStateResultMsg_Chargable);
zNPCStateResult zNPCStateResult::NotChargable(true, eStateResultMsg_NotChargable);
zNPCStateResult zNPCStateResult::Visible(true, eStateResultMsg_Visible);
zNPCStateResult zNPCStateResult::NotVisible(true, eStateResultMsg_NotVisible);
zNPCStateResult zNPCStateResult::Attackable(true, eStateResultMsg_Attackable);
zNPCStateResult zNPCStateResult::NotAttackable(true, eStateResultMsg_NotAttackable);
zNPCStateResult zNPCStateResult::TimerDone(true, eStateResultMsg_TimerDone);
zNPCStateResult zNPCStateResult::AnimDone(true, eStateResultMsg_AnimDone);
zNPCStateResult zNPCStateResult::Damaged(true, eStateResultMsg_Damaged);
zNPCStateResult zNPCStateResult::Killed(true, eStateResultMsg_Killed);

// 0x8012F7A0, size 0x4, line 88
void zNPCState::LeakCB(void *ptr, int size)
{


    DBprintf("zNPCState leak: %p, %d bytes, %s\n", ptr, size, ((zNPCState *)ptr)->GetDebugName());


}

// 0x8012F7B0, size 0x70, line 99
zNPCStateResult zNPCAction::Update(F32 dt)
{
    if (!isActivated)
    {
        Activate();
        isActivated = true;
    }
    return ActionUpdate(dt);
}

// 0x8012F840, size 0x4C, line 109
void zNPCAction::Exit()
{


    if (isActivated)
    {
        Deactivate();
        isActivated = false;
    }

}

// 0x8012F890, size 0x4C, line 121
void zNPCAction::Paused()
{


    if (isActivated)
    {
        Deactivate();
        isActivated = false;
    }

}

// 0x8012F8E0, size 0xA0, line 136
void zNPCFSMControl::Exit()
{



    if (child)
    {
        child->Exit();
        child->Detach();
        child->DecRefCount();
        child = NULL;
    }

}

// 0x8012F990, size 0xE8, line 151
zNPCStateResult zNPCFSMControl::PopChild(zNPCState *childState, zNPCStateResult childStateResult)
{



    if (!child)
    {



        return zNPCStateResult::NotDone;
    }


    if (child != childState)
    {



        return zNPCStateResult::NotDone;
    }



    zNPCState *oldChild = child;
    int oldChildID = childID;
    child = NULL;
    childID = 0;


    oldChild->Exit();
    oldChild->Detach();



    zNPCStateResult result = ChildDone(oldChild, oldChildID, childStateResult);


    oldChild->DecRefCount();


    return result;
}

// 0x8012FA90, size 0xC4, line 195
zNPCStateResult zNPCFSMControl::PushChild(zNPCState *childState, int childStateID)
{


    if (child)
    {



        return zNPCStateResult::NotDone;
    }

    if (childState->GetParent())
    {



        return zNPCStateResult::NotDone;
    }





    child = childState;
    childID = childStateID;


    childState->IncRefCount();
    child->Attach(npcBase, this);

    zNPCStateResult result = child->Enter();



    if (result.IsDone())
        return PopChild(child, result);

    return zNPCStateResult::NotDone;



}

// 0x8012FB70, size 0xB0, line 239
zNPCStateResult zNPCFSMControl::Update(F32 dt)
{

    zNPCStateResult result = ControlUpdate(dt);


    if (result.IsDone())
        return result;


    if (!child)
        return zNPCStateResult::NotDone;

    result = child->Update(dt);


    if (result.IsDone())
        return PopChild(child, result);

    return zNPCStateResult::NotDone;
}

// 0x8012FC40, size 0x1C, line 261
zNPCState *zNPCFSMControl::GetChildState(int childStateID)
{




    return childStateID != childID ? NULL : child;



}

// 0x8012FC60, size 0x1C, line 273
int zNPCFSMControl::GetChildID(zNPCState *childState)
{



    return childState != child ? -1 : childID;



}

// 0x8012FC80, size 0x8, line 284
zNPCState *zNPCFSMControl::GetCurChildState()
{
    return child;
}

// 0x8012FC90, size 0x1C, line 289
int zNPCFSMControl::GetCurChildID()
{
    return child ? childID : -1;
}

// 0x8012FCB0, size 0x64, line 294
void zNPCFSMControl::Paused()
{
    if (GetCurChildState())
        GetCurChildState()->Paused();
}

// 0x8012FD30, size 0x64, line 300
void zNPCFSMControl::Resumed()
{
    if (GetCurChildState())
        GetCurChildState()->Resumed();
}

// 0x8012FDB0, size 0x88, line 306
zNPCStateResult zNPCFSMControl::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo)
{
    if (!child)
        return zNPCStateResult::NotDone;

    zNPCStateResult result = child->NPCGetsDamage(npcDamageInfo);


    if (result.IsDone())
        return PopChild(child, result);

    return zNPCStateResult::NotDone;
}

// 0x8012FE50, size 0x88, line 320
zNPCStateResult zNPCFSMControl::NPCGivesDamage(const zNPCGivesDamageInfo &npcDamageInfo)
{
    if (!child)
        return zNPCStateResult::NotDone;

    zNPCStateResult result = child->NPCGivesDamage(npcDamageInfo);


    if (result.IsDone())
        return PopChild(child, result);

    return zNPCStateResult::NotDone;
}

// 0x8012FEF0, size 0x88, line 334
zNPCStateResult zNPCFSMControl::EventProc(xBase *from, xBase *to, U32 to_event, Sext::EventAny *params)
{
    if (!child)
        return zNPCStateResult::NotDone;

    zNPCStateResult result = child->EventProc(from, to, to_event, params);


    if (result.IsDone())
        return PopChild(child, result);

    return zNPCStateResult::NotDone;
}

// 0x8012FF90, size 0xCC, line 355
zNPCStateResult zNPCPushPopControl::Update(F32 dt)
{

    zNPCStateResult result = ControlUpdate(dt);


    if (result.IsDone())
        return result;


    zNPCState *curChild = GetCurChildState();
    if (!curChild)
        return zNPCStateResult::NotDone;


    result = curChild->Update(dt);


    if (result.IsDone())
        return PopChild(curChild, result);

    return zNPCStateResult::NotDone;
}

// 0x80130070, size 0xC0, line 379
void zNPCPushPopControl::Exit()
{





    while (!children.empty())
    {
        zNPCState *curChild = children.front().state;



        curChild->Exit();
        curChild->Detach();
        curChild->DecRefCount();


        children.pop_front();
    }


}

// 0x80130130, size 0x274, line 403
zNPCStateResult zNPCPushPopControl::PopChild(zNPCState *childState, zNPCStateResult childStateResult)
{



    if (!GetCurChildState())
    {

        return zNPCStateResult::NotDone;
    }

    if (GetCurChildState() == childState)
    {

        int childStateID = GetCurChildID();
        children.pop_front();

        childState->Exit();
        childState->Detach();


        if (GetCurChildState())
            GetCurChildState()->Resumed();



        zNPCStateResult result = ChildDone(childState, childStateID, childStateResult);


        childState->DecRefCount();


        return result;
    }



    for (fixed_stack_list<zNPCStateNode, 4>::iterator it = children.begin(); it != children.end(); ++it)
    {


        if (childState == it->state)
        {
            int curChildID = it->stateID;


            children.erase(it);

            childState->Exit();

            childState->Detach();





            zNPCStateResult result = ChildDone(childState, curChildID, childStateResult);


            childState->DecRefCount();


            return result;
        }
    }





    return zNPCStateResult::NotDone;

}

// 0x801303C0, size 0x14C, line 477
zNPCStateResult zNPCPushPopControl::PushChild(zNPCState *childState, int childStateID)
{


    if (children.full())
    {


        return zNPCStateResult::NotDone;
    }

    if (childState->GetParent())
    {


        return zNPCStateResult::NotDone;
    }





    if (GetCurChildState())
        GetCurChildState()->Paused();






    children.push_front(zNPCStateNode(childState, childStateID));


    childState->IncRefCount();
    childState->Attach(npcBase, this);

    zNPCStateResult result = childState->Enter();



    if (result.IsDone())
        return PopChild(childState, result);

    return zNPCStateResult::NotDone;



}

// 0x80130510, size 0x38, line 526
zNPCState *zNPCPushPopControl::GetChildState(int childStateID)
{



    for (fixed_stack_list<zNPCStateNode, 4>::iterator it = children.begin(); it != children.end(); ++it)
    {
        const zNPCStateNode &node = *it;
        if (node.stateID == childStateID)
        {
            return node.state;
        }
    }



    return NULL;
}

// 0x80130550, size 0x38, line 545
int zNPCPushPopControl::GetChildID(zNPCState *childState)
{



    for (fixed_stack_list<zNPCStateNode, 4>::iterator it = children.begin(); it != children.end(); ++it)
    {
        const zNPCStateNode &node = *it;
        if (node.state == childState)
        {
            return node.stateID;
        }
    }



    return -1;
}

// 0x80130590, size 0x20, line 564
zNPCState *zNPCPushPopControl::GetCurChildState()
{

    return children.empty() ? NULL : children.front().state;






}

// 0x801305B0, size 0x20, line 576
int zNPCPushPopControl::GetCurChildID()
{

    return children.empty() ? -1 : children.front().stateID;





}

// 0x801305D0, size 0x64, line 587
void zNPCPushPopControl::Paused()
{
    if (GetCurChildState())
        GetCurChildState()->Paused();
}

// 0x80130640, size 0x64, line 593
void zNPCPushPopControl::Resumed()
{
    if (GetCurChildState())
        GetCurChildState()->Resumed();
}

// 0x801306B0, size 0xB0, line 599
zNPCStateResult zNPCPushPopControl::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo)
{

    for (fixed_stack_list<zNPCStateNode, 4>::iterator it = children.begin(); it != children.end(); ++it)
    {


        zNPCStateResult result = it->state->NPCGetsDamage(npcDamageInfo);

        if (result.IsDone())
        {
            result = PopChild(it->state, result);
            if (result.IsDone())
                return result;
        }
    }

    return zNPCStateResult::NotDone;
}

// 0x80130760, size 0xB0, line 619
zNPCStateResult zNPCPushPopControl::NPCGivesDamage(const zNPCGivesDamageInfo &npcDamageInfo)
{

    for (fixed_stack_list<zNPCStateNode, 4>::iterator it = children.begin(); it != children.end(); ++it)
    {


        zNPCStateResult result = it->state->NPCGivesDamage(npcDamageInfo);

        if (result.IsDone())
        {
            result = PopChild(it->state, result);
            if (result.IsDone())
                return result;
        }
    }

    return zNPCStateResult::NotDone;
}

// 0x80130810, size 0xB0, line 639
zNPCStateResult zNPCPushPopControl::EventProc(xBase *from, xBase *to, U32 to_event, Sext::EventAny *params)
{

    for (fixed_stack_list<zNPCStateNode, 4>::iterator it = children.begin(); it != children.end(); ++it)
    {


        zNPCStateResult result = it->state->EventProc(from, to, to_event, params);

        if (result.IsDone())
        {
            result = PopChild(it->state, result);
            if (result.IsDone())
                return result;
        }
    }

    return zNPCStateResult::NotDone;
}

// 0x801308C0, size 0x18, line 666
zNPCStateResult zNPCStateDecorator::Enter()
{

    return PushChild(child, 0);
}

// 0x801308E0, size 0x8, line 672
zNPCStateResult zNPCStateDecorator::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    return childStateResult;
}

// 0x801308F0, size 0x14, line 684
void zNPCMainStateHandler::Update(F32 dt)
{

    mainState->Update(dt);
}

// 0x80130910, size 0x14, line 691
void zNPCMainStateHandler::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo)
{

    mainState->NPCGetsDamage(npcDamageInfo);
}

// 0x80130930, size 0x14, line 698
void zNPCMainStateHandler::NPCGivesDamage(const zNPCGivesDamageInfo &npcDamageInfo)
{

    mainState->NPCGivesDamage(npcDamageInfo);
}

// 0x80130950, size 0x34, line 705
bool zNPCMainStateHandler::SystemEvent(xBase *from, xBase *to, U32 to_event, Sext::EventAny *params)
{

    mainState->EventProc(from, to, to_event, params);

    return false;
}

// 0x80130990, size 0x74, line 713
void zNPCMainStateHandler::AllAttached()
{

    mainState = mainStateCreator->Create();


    mainState->IncRefCount();
    mainState->Attach(owner, NULL);

    mainState->Enter();

}

// 0x80130A10, size 0x94, line 726
void zNPCMainStateHandler::Detached(zNPCStatus *npcStatus)
{


    mainState->Exit();
    mainState->Detach();


    mainState->DecRefCount();
    mainState = NULL;
}
