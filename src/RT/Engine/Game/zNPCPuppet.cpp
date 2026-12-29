// zNPCPuppet.cpp: written by hand, 13 of 13 functions match the original (REV0).

zNPCEntityParams zNPCPuppet::sEntParams;

// 0x80129A90, size 0x7B4, line 20
void zNPCPuppet::Type::CreateAnimTable(xAnimTable *table)
{
    xAnimTableNewState(table, "SPAWN", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "WALK", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "HIT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "JUMP_LAUNCH", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "JUMP_FLY", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "JUMP_LAND", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);


    xAnimTableNewState(table, "IDLE_0", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_COMMON_0", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_RARE_0", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_1", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_COMMON_1", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_RARE_1", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_2", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_COMMON_2", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_RARE_2", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "IDLE_3", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_COMMON_3", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "FIDGET_RARE_3", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);


    xAnimTableNewState(table, "CUSTOM_0", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_1", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_2", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_3", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_4", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_5", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_6", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_7", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_8", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "CUSTOM_9", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
}

// 0x8012A250, size 0xD4, line 57
void zNPCPuppet::Type::InitTypeParameters()
{
    entityCreator = zCreator<3, zNPCEntity, zNPCEntity>::Get();
    steeringCreator = zCreator<8, zNPCSteering, zNPCSteering>::Get();
    logicCreator = zCreator<2, zNPCMainStateHandler, zNPCLogic>::Get();
    combatCreator = zCreator<7, zNPCCombat, zNPCCombat>::Get();
}

// 0x8012A330, size 0x1C, line 66
void zNPCPuppet::Initialize(const zNPCStatus *)
{
    GetEntity()->SetParameters(&sEntParams);
}

// 0x8012A350, size 0x64, line 72
bool zNPCPuppet::Activate(const zNPCStatus *)
{
    GetLogic()->RegisterMainStateCreator(zNPCPuppetMainState::Creator());

    return true;
}

// 0x8012A3C0, size 0x30, line 80
bool zNPCPuppet::CheckSceneSetupValidity()
{





    return GetCharacterAsset()->GetAnimationSetBrainType() == Sext::AnimationSet::NPC_TYPE_PUPPET;




}

// 0x8012A3F0, size 0x140, line 94
void zNPCPuppet::Update(F32 dt)
{

    PreUpdateAllComponents(dt);


    zNPCLogic *logic = GetLogic();
    if (logic)
        logic->Update(dt);

    PostUpdateAllComponents(dt);
}

// 0x8012A530, size 0x24, line 108
void zNPCPuppet::Render()
{
    zNPCEntity *ent = GetEntity();
    if (ent)
        ent->Render();
}

// 0x8012A560, size 0xC8, line 129
zNPCStateResult zNPCPuppetMainState::ControlUpdate(F32)
{
    if (queryAnimEndSet)
    {

        F32 curAnimTime = GetNPCEntity()->GetCurAnimTime();
        if (curAnimTime < prevAnimTime)
        {
            zEntEvent(npcBase, eEventAnimEnd);
            queryAnimEndSet = false;
        }
        prevAnimTime = curAnimTime;
    }

    return zNPCStateResult::NotDone;
}

// 0x8012A630, size 0x398, line 146
zNPCStateResult zNPCPuppetMainState::Enter()
{

    speed = ((Sext::Puppet *)GetNPCBase()->GetNPCAsset())->Speed;
    curIdleAnimNum = 0;
    queryAnimEndSet = false;
    prevAnimTime = 0.0f;


    if (GetNPCEntity()->DoesAnimExist("SPAWN"))
    {

        zNPCOneShotAnimAction *spawnAction = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
        spawnAction->Anim()->Init("SPAWN", 0.2f, 0.0f);
        return PushChild(spawnAction, 0);
    }
    else
    {

        return PushIdleState();
    }
}

// 0x8012A9D0, size 0xA20, line 169
zNPCStateResult zNPCPuppetMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    if (childStateResult == zNPCStateResult::ControlForced)
        return zNPCStateResult::NotDone;

    switch (childStateID)
    {
        case 0:

            zEntEvent(npcBase, eEventSpawnAnimDone);

            if (GetCurChildState())
                return zNPCStateResult::NotDone;

            return PushIdleState();


        case 3:

            zEntEvent(npcBase, eEventCustomAnimDone);

            if (GetCurChildState())
                return zNPCStateResult::NotDone;

            return PushIdleState();


        case 2:
        {
            zEntEvent(npcBase, eEventNPCArrived);



            xMovePoint *mp = ((zNPCFollowMPPathControl *)childState)->GetLastArrivedMovePoint();
            if (mp)
                zEntEvent(mp, eEventArrive);


            if (GetCurChildState())
                return zNPCStateResult::NotDone;

            return PushIdleState();
        }

        case 5:
        {
            zEntEvent(npcBase, eEventNPCTeleported);



            xMovePoint *mp = ((zNPCTeleportState *)childState)->GetToMP();
            if (mp)
                zEntEvent(mp, eEventNPCTeleported);


            if (GetCurChildState())
                return zNPCStateResult::NotDone;

            return PushIdleState();
        }


        case 4:
            zEntEvent(npcBase, eEventNPCGotHit);


            if (GetCurChildState())
                return zNPCStateResult::NotDone;

            return PushIdleState();
    }






    return zNPCStateResult::NotDone;
}

// 0x8012B3F0, size 0xE74, line 251
zNPCStateResult zNPCPuppetMainState::EventProc(xBase *from, xBase *to, unsigned int to_event, Sext::EventAny *genericParams)
{
    switch (to_event)
    {
        case eEventPlayCustomanimation:
        {
            EventActionPlayCustomAnim *params = (EventActionPlayCustomAnim *)genericParams;
            xBase *toParamWidgetPtr = NULL;
            if (params && params->paramWidgetAssetID.Get())
            {
                toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
                if (!toParamWidgetPtr)
                    toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
            }
            if (GetCurChildState())
                PopCurChild(zNPCStateResult::ControlForced);
            return PushCustomAnimState(params->param0, toParamWidgetPtr);
        }



        case eEventSetSpeed:
        {
            speed = ((EventActionChangeSpeed *)genericParams)->param0;
            if (GetCurChildID() == 2)
            {
                zNPCFollowMPPathControl *followMPState = (zNPCFollowMPPathControl *)GetCurChildState();
                if (speed > 0.0f)
                    followMPState->GetMoveToAction()->SteeringControl()->SetSpeedLimitXZ(speed);
            }
            break;
        }



        case eEventSetIdleAnimNum:
            curIdleAnimNum = ((EventActionPlayCustomAnim *)genericParams)->param0;
            break;

        case eEventNPCFollowPath:
        {
            EventActionFollowPath *params = (EventActionFollowPath *)genericParams;
            xBase *toParamWidgetPtr = NULL;
            if (params && params->paramWidgetAssetID.Get())
                toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());



            if (!npcBase->CheckPatrolMPNetworkValidity(toParamWidgetPtr->id, 4.0f * GetNPCEntity()->GetBoundRadiusXZ()))
                return zNPCStateResult::NotDone;

            if (GetCurChildState())
                PopCurChild(zNPCStateResult::ControlForced);
            return PushMoveToMPState((xMovePoint *)toParamWidgetPtr);
        }



        case eEventGiveNPCDamage:
        {
            zNPCGetsDamageInfo npcDamageInfo;
            if (GetNPCBase()->HandleNPCDamage(zCombatDamageInfo(NULL, 0.0f, zHS_EVENT, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0), &npcDamageInfo))
                return NPCGetsDamage(npcDamageInfo);
            else
                return zNPCStateResult::NotDone;
        }

        case eEventNPCTeleport:
        {
            EventActionMovePoint *params = (EventActionMovePoint *)genericParams;
            xBase *toParamWidgetPtr = NULL;
            if (params && params->paramWidgetAssetID.Get())
            {
                toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
                if (!toParamWidgetPtr)
                    toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
            }
            if (GetCurChildState())
                PopCurChild(zNPCStateResult::ControlForced);
            return PushTeleportToMPState((xMovePoint *)toParamWidgetPtr);
        }

        case eEventNPCLookAt:
        {
            EventActionEnt *params = (EventActionEnt *)genericParams;
            xBase *toParamWidgetPtr = NULL;
            if (params && params->paramWidgetAssetID.Get())
            {
                toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
                if (!toParamWidgetPtr)
                    toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
            }
            if (toParamWidgetPtr->baseType == eBaseTypeMovePoint)
            {

                return ApplyLookAt(((xMovePoint *)toParamWidgetPtr)->GetPos());
            }
            else if (toParamWidgetPtr->baseFlags & k_XBASE_IS_ENTITY)
            {

                xEntFrame *frame = ((xEnt *)toParamWidgetPtr)->frame;
                if (frame)
                    return ApplyLookAt(&frame->mat.pos);
            }
            return zNPCStateResult::NotDone;
        }



        case eEventNPCLookEnd:
            return ApplyLookAt(NULL);



        case eEventQueryAnimEnd:
            queryAnimEndSet = true;
            prevAnimTime = 0.0f;
            break;
    }


    return zNPCPushPopControl::EventProc(from, to, to_event, genericParams);
}

// 0x8012C270, size 0x1AC, line 385
zNPCStateResult zNPCPuppetMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)
{

    if (GetCurChildID() == 4)
        return zNPCStateResult::NotDone;

    zNPCDamageAction *damageAction = zNPCState::Create<zNPCDamageAction>("zNPCDamageAction");
    damageAction->Anim()->Init("HIT", 0.2f, 0.0f);

    return PushChild(damageAction, 4);
}

// inlined everywhere
zNPCStateResult zNPCPuppetMainState::PushIdleState()
{
    zNPCIdleWithFidgetControl *idleState = zNPCState::Create<zNPCIdleWithFidgetControl>("zNPCIdleWithFidgetControl");
    idleState->AddAnim(3, "IDLE", 0.2f);
    idleState->AddAnim(3, "FIDGET_COMMON", 0.2f);
    idleState->AddAnim(3, "FIDGET_RARE", 0.2f);
    idleState->SetAnimNameConcatNumber(curIdleAnimNum);
    if (lookAt)
    {
        zNPCSteeringDest dest(lookAt);
        idleState->OneShotAnimAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
        idleState->OneShotAnimAction()->SteeringControl()->SetCustomHeading(dest);
    }

    return PushChild(idleState, 1);
}

// inlined everywhere
zNPCStateResult zNPCPuppetMainState::PushCustomAnimState(int animNum, xBase *lookAtObj)
{
    zNPCOneShotAnimAction *custAnimState = zNPCState::Create<zNPCOneShotAnimAction>("zNPCOneShotAnimAction");
    custAnimState->Anim()->InitWithAnimNum("CUSTOM", animNum, 0.2f, 0.0f);
    if (lookAtObj)
    {
        if (lookAtObj->baseFlags & k_XBASE_IS_ENTITY)
        {
            custAnimState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
            zNPCSteeringDest dest((xEnt *)lookAtObj);
            custAnimState->SteeringControl()->SetCustomHeading(dest);
        }
    }
    else if (lookAt)
    {
        custAnimState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
        zNPCSteeringDest dest(lookAt);
        custAnimState->SteeringControl()->SetCustomHeading(dest);
    }

    return PushChild(custAnimState, 3);
}

// inlined everywhere
zNPCStateResult zNPCPuppetMainState::PushMoveToMPState(xMovePoint *mp)
{
    zNPCFollowMPPathControl *moveState = zNPCState::Create<zNPCFollowMPPathControl>("zNPCFollowMPPathControl");
    moveState->SetInitialMP(mp);
    moveState->SetPopWhenArrived(true);
    moveState->GetMoveToAction()->Anim()->Init("WALK", 0.2f, 0.0f);
    moveState->GetMoveToAction()->SetArriveRangeMultiplier(((Sext::Puppet *)GetNPCBase()->GetNPCAsset())->ArriveRangeMultiplier);
    if (speed > 0.0f)
        moveState->GetMoveToAction()->SteeringControl()->SetSpeedLimitXZ(speed);
    if (lookAt)
    {
        zNPCSteeringDest dest(lookAt);
        moveState->GetMoveToAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
        moveState->GetMoveToAction()->SteeringControl()->SetCustomHeading(dest);
        moveState->GetIdleAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
        moveState->GetIdleAction()->SteeringControl()->SetCustomHeading(dest);
    }

    return PushChild(moveState, 2);
}

// inlined everywhere
zNPCStateResult zNPCPuppetMainState::PushTeleportToMPState(xMovePoint *mp)
{
    zNPCTeleportState *teleportState = zNPCState::Create<zNPCTeleportState>("zNPCTeleportState");
    teleportState->SetToMP(mp);

    return PushChild(teleportState, 5);
}

// 0x8012C420, size 0x224, line 475
zNPCStateResult zNPCPuppetMainState::ApplyLookAt(const xVec3 *lookAt)
{
    this->lookAt = (xVec3 *)lookAt;

    int currentStateID = GetCurChildID();
    if (currentStateID == -1)
        return zNPCStateResult::NotDone;

    switch (currentStateID)
    {
        case 0:
        case 4:
        case 5:

            return zNPCStateResult::NotDone;

        case 1:
        {
            zNPCIdleWithFidgetControl *idleState = (zNPCIdleWithFidgetControl *)GetCurChildState();

            if (lookAt)
            {
                zNPCSteeringDest dest(lookAt);
                idleState->OneShotAnimAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
                idleState->OneShotAnimAction()->SteeringControl()->SetCustomHeading(dest);
            }
            else
            {
                idleState->OneShotAnimAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);
            }

            return zNPCStateResult::NotDone;
        }

        case 2:
        {
            zNPCFollowMPPathControl *moveState = (zNPCFollowMPPathControl *)GetCurChildState();

            if (lookAt)
            {
                zNPCSteeringDest dest(lookAt);
                moveState->GetMoveToAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
                moveState->GetMoveToAction()->SteeringControl()->SetCustomHeading(dest);
                moveState->GetIdleAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
                moveState->GetIdleAction()->SteeringControl()->SetCustomHeading(dest);
            }
            else
            {
                moveState->GetMoveToAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseVel);
                moveState->GetIdleAction()->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);
            }

            return zNPCStateResult::NotDone;
        }

        case 3:
        {
            zNPCOneShotAnimAction *custAnimState = (zNPCOneShotAnimAction *)GetCurChildState();

            if (lookAt)
            {
                zNPCSteeringDest dest(lookAt);
                custAnimState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UseCustomPos);
                custAnimState->SteeringControl()->SetCustomHeading(dest);
            }
            else
            {
                custAnimState->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePreviousFrameHeading);
            }

            return zNPCStateResult::NotDone;
        }
    }

    return zNPCStateResult::NotDone;
}
