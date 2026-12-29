// zNPCTrapProjectile.cpp: written by hand, 27 of 27 functions match the original (REV0).

static zNPCHitReactionTable sTrapProjectileCombatReactionTable[] = {
    { zHS_LASER_ENEMY, (eNPCHitReaction)1 },
};
zNPCEntityParams zNPCTrapProjectile::sEntParams;
zNPCCombatParams zNPCTrapProjectile::sCombatParams;

// 0x801433D0, size 0x220, line 81
void zNPCTrapProjectile::Type::CreateAnimTable(xAnimTable *table)
{
    xAnimTableNewState(table, "TRAP_PROJECTILE_OFF", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "TRAP_PROJECTILE_TURN_ON", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "TRAP_PROJECTILE_ON", 16, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "TRAP_PROJECTILE_TURN_OFF", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "TRAP_PROJECTILE_SHOOT", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "TRAP_PROJECTILE_DAMAGE", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewState(table, "TRAP_PROJECTILE_DEATH", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
}

// 0x801435F0, size 0x18C, line 95
void zNPCTrapProjectile::Type::InitTypeParameters()
{
    entityCreator = zCreator<3, zNPCEntity, zNPCEntity>::Get();
    steeringCreator = zCreator<8, zNPCSteering, zNPCSteering>::Get();
    perceptionCreator = zCreator<6, zNPCPerception, zNPCPerception>::Get();
    logicCreator = zCreator<2, zNPCMainStateHandler, zNPCLogic>::Get();
    combatCreator = zCreator<7, zNPCCombat, zNPCCombat>::Get();
    extraModelCreator[0] = zCreator<11, zNPCExtraModel, zNPCExtraModel>::Get();


    sCombatParams.hitReactionTable = sTrapProjectileCombatReactionTable;
    sCombatParams.hitReactionTableCount = 1;


    sEntParams.boundScaleV.assign(1.5f, 1.1f, 1.5f);
    sEntParams.modelScaleMultiplier = 0.75f;
    sEntParams.collisionType = eNPCEntityCollType_Fixed;
}

// 0x80143780, size 0x60, line 142
ZeroPointState zNPCTrapProjectile::GetZeroPointState()
{


    zNPCControl *control = GetLogic()->GetMainControl();


    switch (control->GetCurChildID())
    {
        case 5:
            return eZeroPointPull;

        case 6:
        case 7:
            return eZeroPointHold;


        default:
            return eZeroPointNone;
    }
}

// 0x801437E0, size 0x84, line 165
ZeroPointFacing zNPCTrapProjectile::GetZeroPointFacing()
{


    zNPCControl *control = GetLogic()->GetMainControl();


    if (control->GetCurChildID() == 5)
    {
        zZeroPointPullAction *pullAction = (zZeroPointPullAction *)control->GetCurChildState();


        return pullAction->GetFacing();
    }

    return eZeroPointFacingInvalid;
}

// 0x80143870, size 0x5C, line 187
void zNPCTrapProjectile::Initialize(const zNPCStatus *)
{
    GetEntity()->SetParameters(&sEntParams);

    laserCI.SetAssetFromUIDRef("Laser_New_Turret_Ref");
    laserCI.owner = this;


}

// 0x801438D0, size 0x280, line 198
bool zNPCTrapProjectile::Activate(const zNPCStatus *)
{
    numTargets = 0;
    for (int i = 0; i < xglobals->players.numPlayers; i++)
    {
        if (PlayerTargetable(i))
        {
            npcPerception->SetTarget(numTargets, xglobals->players[i]);
            numTargets++;
            if (xglobals->players[i]->IsWallePlayer())
            {
                int d__ __attribute__((aligned(16))); (void)d__;
            }







        }
    }


    GetLogic()->RegisterMainStateCreator(zNPCTrapProjectileMainState::Creator());











    zCharacterAsset *charAsset = GetCharacterAsset();

    npcExtraModels[0]->SetModel(&charAsset->ExtraModels[0], NULL, (xVec3 *)NULL);


    Sext::TrapProjectile *asset = (Sext::TrapProjectile *)GetNPCAsset();


    sCombatParams.hitPoints = asset->HitPoints;
    GetCombat()->SetParameters(&sCombatParams);
    GetCombat()->EnableDamage();

    return true;
}

// 0x80143B50, size 0x44, line 259
bool zNPCTrapProjectile::CheckSceneSetupValidity()
{





    if (GetCharacterAsset()->ExtraModels.count < 1)
    {

        return false;
    }





    return GetCharacterAsset()->GetAnimationSetBrainType() == Sext::AnimationSet::NPC_TYPE_TRAP_PROJECTILE;




}

// 0x80143BA0, size 0x140, line 284
void zNPCTrapProjectile::Update(F32 dt)
{

    PreUpdateAllComponents(dt);


    zNPCLogic *logic = GetLogic();
    if (logic)
        logic->Update(dt);

    PostUpdateAllComponents(dt);
}

// 0x80143CE0, size 0x64, line 298
void zNPCTrapProjectile::Render()
{

    zNPCEntity *ent = GetEntity();
    if (ent)
        ent->Render();

    if (npcExtraModels[0])
        npcExtraModels[0]->Render();
}

// 0x80143D50, size 0x48, line 310
bool zNPCTrapProjectile::PlayerTargetable(int playerIndex)
{
    if (xglobals->players[playerIndex]->eName == PLAYER_WALLE)
    {

        return ((Sext::TrapProjectile *)GetNPCAsset())->TargetWalle;
    }


    if (xglobals->players[playerIndex]->eName == PLAYER_EVE)
    {

        return ((Sext::TrapProjectile *)GetNPCAsset())->TargetEve;
    }





    return false;
}

// 0x80143DA0, size 0x100, line 346
void zNPCTrapProjectileMainState::objectInteractionCallback(hkpCharacterProxy *proxy, const hkpCharacterObjectInteractionEvent &input, hkpCharacterObjectInteractionResult &output)
{
    hkpRigidBody *rb = input.m_body;
    xBase *base = (xBase *)rb->getUserData();
    if (base)
    {
        if (base->baseType == eBaseTypeProjectileAsset)
        {

            zProjectile *projectile = (zProjectile *)base;


            if (projectile->GetOwner() != GetNPCBase()->GetEntity())
            {

                F32 speed = rb->getLinearVelocity().length3();
                if (speed > 2.0f)
                {
                    Sext::EventActionHit params;
                    params.param0 = 1.0f;
                    params.param1 = 0.0f;
                    params.param2 = 0.0f;
                    params.param3 = 0.0f;
                    params.SentByDestructable = false;
                    zEntEvent(projectile->GetOwner(), 0, GetNPCEntity(), eEventHit, &params, FE_NO);
                }
            }
        }
    }
}

// 0x80143EA0, size 0xC, line 375
zNPCStateResult zNPCTrapProjectileMainState::ControlUpdate(F32)
{



    return zNPCStateResult::NotDone;
}

// 0x80143EB0, size 0x98, line 384
zNPCStateResult zNPCTrapProjectileMainState::Enter()
{
    Sext::TrapProjectile *asset = (Sext::TrapProjectile *)GetNPCBase()->GetNPCAsset();


    shotsPerSalvo = 1;

    waitBetweenShots = asset->DamageData.WaitBetweenShots;
    waitBetweenSalvos = asset->WaitBetweenSalvos;
    chargeUpTime = asset->ChargeUpTime;
    damage = asset->DamageData.Damage;


    GetNPCEntity()->RegisterCollisionListener(this);

    return PushOffPercState();
}

// 0x80143F50, size 0x260, line 403
void zNPCTrapProjectileMainState::Exit()
{

    int stateID = GetCurChildID();
    if (stateID >= 5 && stateID <= 7)
    {

        zNPCTrapProjectile *turret = (zNPCTrapProjectile *)GetNPCBase();

        zCommonPlayer *zeroPointTarget = NULL;
        switch (stateID)
        {
            case 5:
                zeroPointTarget = ((zZeroPointPullAction *)GetCurChildState())->GetTarget();
                break;
            case 6:
                zeroPointTarget = ((zZeroPointHoldAction *)GetCurChildState())->GetTarget();
                break;
            case 7:
                zeroPointTarget = ((zZeroPointThrowAction *)GetCurChildState())->GetTarget();
                break;
        }




        ZeroPointState zeroPointState = zeroPointTarget->GetZeroPointState();

        if (zeroPointState == eZeroPointPull || zeroPointState == eZeroPointHold)
        {
            zeroPointTarget->ZeroPointRelease(turret);
            if (zeroPointTarget->IsWallePlayer() && zeroPointTarget->Get_context_state())
            {
                ((zWallePlayer *)zeroPointTarget)->SetBoxBouncesRequired(1, false);
                zeroPointTarget->ZeroPointResetState();
            }
        }
    }

    GetNPCEntity()->UnregisterCollisionListener(this);
    zNPCFSMControl::Exit();
}

// 0x801441B0, size 0x2EC, line 447
zNPCStateResult zNPCTrapProjectileMainState::ChildDone(zNPCState *childState, int childStateID, zNPCStateResult childStateResult)
{
    if (childStateResult == zNPCStateResult::ControlForced)
        return zNPCStateResult::NotDone;

    switch (childStateID)
    {
        case 0:
            return PushOnPercState();

        case 1:
            return childStateResult == zNPCStateResult::Reachable ? PushChargeUpPercState() : PushOffPercState();


        case 2:
            if (childStateResult == zNPCStateResult::NotReachable)
                return PushOnPercState();
            else
            {
                zNPCTrapProjectile *turret = (zNPCTrapProjectile *)GetNPCBase();
                Sext::TrapProjectile *turretAsset = (Sext::TrapProjectile *)turret->GetNPCAsset();


                bool shootZeroPoint = false;

                switch (turretAsset->TurretType)
                {
                    case 0:
                        return PushShootPercState();

                    case 1:
                        if (GetNPCPerception())
                        {
                            xEnt *target = GetNPCPerception()->GetTargetClosest();
                            xVec3 displacement;
                            F32 distance;

                            xVec3Sub(&displacement, xEntGetPos(GetNPCEntity()), xEntGetPos(target));

                            distance = xVec3Length(&displacement);


                            if (distance < turretAsset->ZeroPointData.BeamRange)
                                shootZeroPoint = true;
                        }

                        return shootZeroPoint ? PushZeroPointShootState() : PushOnPercState();


                }




                return PushOnPercState();
            }



        case 3:
            return childStateResult == zNPCStateResult::NotReachable ? PushOnPercState() : PushCooldownPercState();



        case 4:
            return childStateResult == zNPCStateResult::Success ? PushZeroPointPullState() : PushCooldownPercState();



        case 5:
            return PushZeroPointHoldState();
        case 6:
            if (GetNPCPerception()->GetTargetClosest())
            {
                xEnt *target = GetNPCPerception()->GetTargetClosest();

                if (target->baseType == eBaseTypePlayer)
                {
                    if (((zPlayer *)target)->IsWallePlayer())
                        return PushZeroPointThrowState();
                    else
                    {
                        zEntEvent(GetNPCEntity(), target, eEventKill);

                        return PushCooldownPercState();
                    }
                }
                else
                {



                    return PushZeroPointThrowState();
                }
            }
            else
            {



                return PushZeroPointThrowState();
            }
        case 7:
            return PushCooldownPercState();

        case 8:
            return childStateResult == zNPCStateResult::NotReachable ? PushOnPercState() : PushChargeUpPercState();



        case 9:
            return PushOffPercState();


        case 10:
            GetNPCBase()->Remove();
            return zNPCStateResult::NotDone;


    }

    return zNPCStateResult::NotDone;
}

// 0x801444A0, size 0x53C, line 574
zNPCStateResult zNPCTrapProjectileMainState::EventProc(xBase *from, xBase *to, unsigned int to_event, Sext::EventAny *genericParams)
{


    zNPCBase *npcBase;



    npcBase = to->baseType == 0x49810300 ? (zNPCBase *)to : ((zNPCEntity *)to)->GetNPCBase();

    if (npcBase->IsPaused() && to_event != eEventNPCTeleport)
        return zNPCStateResult::NotDone;

    switch (to_event)
    {
        case eEventHit:
        {
            if (GetNPCCombat()->GetCurHitPoints() <= 0.0f || GetCurChildID() == 9)

                return zNPCStateResult::NotDone;

            zCombatDamageInfo combatDamageInfo;

            combatDamageInfo.damage = GetHitDamage(from);
            combatDamageInfo.direction = xVec3::m_UnitAxisZ;
            combatDamageInfo.flags = 0;
            combatDamageInfo.from = from;
            combatDamageInfo.hitLocation = xVec3::m_Null;
            combatDamageInfo.knockback = xVec3::m_Null;
            combatDamageInfo.source = zHS_GENERAL;
            combatDamageInfo.target = zHT_GENERAL;

            npcBase->GiveNPCDamage(GetNPCEntity(), combatDamageInfo);
            break;
        }
    }
    return zNPCFSMControl::EventProc(from, to, to_event, genericParams);
}

// 0x801449E0, size 0x5C4, line 614
zNPCStateResult zNPCTrapProjectileMainState::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo)
{
    if (npcDamageInfo.damageHP <= 0.0f)
        return zNPCStateResult::NotDone;





    int stateID = GetCurChildID();
    if (stateID >= 5 && stateID <= 7)
    {

        zNPCTrapProjectile *turret = (zNPCTrapProjectile *)GetNPCBase();

        zCommonPlayer *zeroPointTarget = NULL;
        switch (stateID)
        {
            case 5:
                zeroPointTarget = ((zZeroPointPullAction *)GetCurChildState())->GetTarget();
                break;
            case 6:
                zeroPointTarget = ((zZeroPointHoldAction *)GetCurChildState())->GetTarget();
                break;
            case 7:
                zeroPointTarget = ((zZeroPointThrowAction *)GetCurChildState())->GetTarget();
                break;
        }




        ZeroPointState zeroPointState = zeroPointTarget->GetZeroPointState();

        if (zeroPointState == eZeroPointPull || zeroPointState == eZeroPointHold)
        {
            zeroPointTarget->ZeroPointRelease(turret);
            if (zeroPointTarget->IsWallePlayer() && zeroPointTarget->Get_context_state())
            {
                ((zWallePlayer *)zeroPointTarget)->SetBoxBouncesRequired(1, false);
                zeroPointTarget->ZeroPointResetState();
            }
        }
    }

    PopCurChild(zNPCStateResult::ControlForced);


    if (npcDamageInfo.remainingHP > 0.0f)
        return PushStunnedState();
    else if (stateID != 10)
        return PushDeathState();

    return zNPCStateResult::NotDone;
}

// 0x80144FB0, size 0xA0, line 671
F32 zNPCTrapProjectileMainState::GetHitDamage(const xBase *from)
{
    F32 damage = 0.0f;
    if (from->baseType == eBaseTypePlayer)
    {
        zPlayer *player = (zPlayer *)from;
        if (player->IsWallePlayer() && player->Get_context_state())
            damage = 3.0f;
    }
    else if (from->baseType == eBaseTypeProjectileAsset)
    {
        switch (((const zProjectile *)from)->ProjType())
        {
            case eProjectileType_WALLE_Cube_Basic:
                damage = 1.0f;
                break;
            case eProjectileType_WALLE_Cube_Heavy:
            case eProjectileType_WALLE_Cube_Heavy_Multiplayer:
            case eProjectileType_WALLE_Cube_Heavy_Flag_Red:
            case eProjectileType_WALLE_Cube_Heavy_Flag_Blue:
            case eProjectileType_WALLE_Cube_Super_Heavy:
                damage = 2.0f;
                break;
            case eProjectileType_WALLE_Cube_Magnetic_Attractive:
            case eProjectileType_WALLE_Cube_Magnetic_Repulsive:
                damage = 2.0f;
                break;
            case eProjectileType_WALLE_Cube_Energy:
            case eProjectileType_WALLE_Cube_Super_Energy:
                damage = 3.0f;
                break;
            case eProjectileType_Eve_Laser_Basic:
            case eProjectileType_Eve_Laser_Reflect:
                damage = 2.0f;
                break;
            case eProjectileType_Eve_Laser_Power_Up_C:
                damage = 5.0f;
                break;
            case eProjectileType_WALLE_Cube_Super_Heavy_Cluster_Bomb:
                break;
        }
    }
    return damage;
}

// 0x80145050, size 0x3A8, line 716
zNPCStateResult zNPCTrapProjectileMainState::PushOffPercState()
{

    zNPCNoMoveAction *offAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    offAction->Anim()->Init("TRAP_PROJECTILE_OFF", 0.2f, 0.0f);


    zNPCNoMoveAction *turnOnAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    turnOnAction->Anim()->Init("TRAP_PROJECTILE_TURN_ON", 0.2f, 0.0f);
    turnOnAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);

    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(offAction);
    ((void)0); // two statements without code: the function has more than 15 statements and is not expanded in Enter
    ((void)0);
    U32 targetBitMask = GetNPCPerception()->GetTargetBitMask();


    while (targetBitMask)
    {
        U32 zeroed = targetBitMask & (targetBitMask - 1);


        percControl->AddPercCheck(zNPCControlCommand(turnOnAction), targetBitMask ^ zeroed, Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, true);
        targetBitMask = zeroed;
    }
    return PushChild(percControl, 0);
}

// 0x80145400, size 0x42C, line 746
zNPCStateResult zNPCTrapProjectileMainState::PushOnPercState()
{

    zNPCNoMoveAction *onAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    onAction->Anim()->Init("TRAP_PROJECTILE_ON", 0.2f, 0.0f);
    onAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);


    zNPCNoMoveAction *turnOffAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    turnOffAction->Anim()->Init("TRAP_PROJECTILE_TURN_OFF", 0.2f, 0.0f);

    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(onAction);
    zNPCPerception *perception = GetNPCPerception();

    percControl->AddPercCheck(zNPCControlCommand(turnOffAction), perception->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetVisible, false);
    U32 targetBitMask = perception->GetTargetBitMask();


    while (targetBitMask)
    {
        U32 zeroed = targetBitMask & (targetBitMask - 1);


        percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::Reachable), targetBitMask ^ zeroed, Sext::NPCPerceptionAsset::PerceptionType::eTargetAttackable, true);
        targetBitMask = zeroed;
    }

    return PushChild(percControl, 1);
}

// 0x80145830, size 0x27C, line 778
zNPCStateResult zNPCTrapProjectileMainState::PushChargeUpPercState()
{

    zNPCNoMoveAction *chargeUpAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    chargeUpAction->Anim()->Init("TRAP_PROJECTILE_ON", 0.2f, 0.0f);
    chargeUpAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    chargeUpAction->Timer()->Enable(chargeUpTime);

    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(chargeUpAction);


    percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::NotReachable), GetNPCPerception()->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetAttackable, false);
    return PushChild(percControl, 2);
}

// 0x80145AB0, size 0x4C0, line 795
zNPCStateResult zNPCTrapProjectileMainState::PushShootPercState()
{

    zNPCNoMoveAction *shootAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    shootAction->Anim()->Init("TRAP_PROJECTILE_SHOOT", 0.2f, 0.0f);

    zNPCShootLaserControl *shootControl = zNPCState::Create<zNPCShootLaserControl>("zNPCShootLaserControl");
    shootControl->Timer()->Enable((shotsPerSalvo - 1) * waitBetweenShots + 1.5f);
    shootControl->SetDecoratedState(shootAction);



    ShootInfo info;
    info.laserCI = &((zNPCTrapProjectile *)GetNPCBase())->laserCI;
    info.target = GetNPCPerception()->GetTargetClosest();
    info.laserDamage = damage;
    info.hitSource = zHS_LASER_ENEMY;
    info.hitTarget = zHT_GENERAL;
    info.speed = 100.0f;

    for (int i = 0; i < shotsPerSalvo; i++)
    {
        info.shootStartOffset.assign(-0.2f, 1.3f, 0.0f);
        info.shootTime = i * waitBetweenShots;
        info.calcTime = 0.5f * (i * waitBetweenShots);
        info.shootEndOffset.assign(0.0f, 0.9f);
        info.shootEndErrorRange.assign(1.0f, 1.0f);
        info.shootEndErrorBeta.assign(2.0f, 2.0f);
        shootControl->AddShootInfo(&info);
    }

    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(shootControl);


    percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::NotReachable), GetNPCPerception()->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetAttackable, false);
    return PushChild(percControl, 3);
}

// 0x80145F70, size 0x2CC, line 835
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointShootState()
{
    zNPCTrapProjectile *turret = (zNPCTrapProjectile *)GetNPCBase();

    Sext::TrapProjectile *turretAsset = (Sext::TrapProjectile *)turret->GetNPCAsset();


    zZeroPointFireActionInfo info;
    info.range = turretAsset->ZeroPointData.BeamRange;
    info.closeDistance = 0.5f;
    turret->GetPosition(info.sourcePos);
    info.sourcePos.y += 0.5f;
    info.target = GetNPCPerception()->GetTargetClosest();
    F32 *fireTime = &turretAsset->ZeroPointData.FireTime;
    info.velocity = *fireTime >= 100.0f ? 0.0f : 2000.0f / (100.0f - *fireTime);
    info.damage = 2.0f;


    zZeroPointFireAction *fireAction = zNPCState::Create<zZeroPointFireAction>("zZeroPointFireAction");
    fireAction->SetInfo(info);
    fireAction->Anim()->Init("TRAP_PROJECTILE_SHOOT", 0.2f, 0.0f);

    return PushChild(fireAction, 4);
}

// 0x80146240, size 0x3AC, line 859
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointPullState()
{
    zNPCTrapProjectile *turret = (zNPCTrapProjectile *)GetNPCBase();

    Sext::TrapProjectile *turretAsset = (Sext::TrapProjectile *)turret->GetNPCAsset();


    zZeroPointPullActionInfo info;

    info.target = (zCommonPlayer *)GetNPCPerception()->GetTargetClosest();


    xVec3 targetPos, targetOffset, myPos;
    targetPos = *xEntGetPos(info.target);
    myPos = *xEntGetPos(turret->GetEntity());
    targetOffset = targetPos - myPos;
    xVec3NormalizeSafe(targetOffset);
    targetOffset *= 3.0f;
    xVec3Add(&info.pullPoint, &myPos, &targetOffset);
    info.pullPoint.y += 0.5f;
    info.velocity = turretAsset->ZeroPointData.PullSpeed;


    zZeroPointPullAction *pullAction = zNPCState::Create<zZeroPointPullAction>("zZeroPointPullAction");
    pullAction->SetInfo(info);
    pullAction->Anim()->Init("TRAP_PROJECTILE_ON", 0.2f, 0.0f);

    return PushChild(pullAction, 5);
}

// 0x801465F0, size 0x3A8, line 890
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointHoldState()
{
    zNPCTrapProjectile *turret = (zNPCTrapProjectile *)GetNPCBase();




    zZeroPointHoldActionInfo info;

    info.target = (zCommonPlayer *)GetNPCPerception()->GetTargetClosest();


    xVec3 targetPos, targetOffset, myPos;
    targetPos = *xEntGetPos(info.target);
    myPos = *xEntGetPos(turret->GetEntity());
    targetOffset = targetPos - myPos;
    xVec3NormalizeSafe(targetOffset);
    targetOffset *= 3.0f;
    xVec3Add(&info.pos, &myPos, &targetOffset);


    zZeroPointHoldAction *holdAction = zNPCState::Create<zZeroPointHoldAction>("zZeroPointHoldAction");
    holdAction->SetInfo(info);


    holdAction->Timer()->Enable(0.0f);
    holdAction->Anim()->Init("TRAP_PROJECTILE_ON", 0.2f, 0.0f);

    return PushChild(holdAction, 6);
}

// 0x801469A0, size 0x4B8, line 922
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointThrowState()
{
    zNPCTrapProjectile *turret = (zNPCTrapProjectile *)GetNPCBase();

    Sext::TrapProjectile *turretAsset = (Sext::TrapProjectile *)turret->GetNPCAsset();


    zZeroPointThrowActionInfo info;

    info.target = (zCommonPlayer *)GetNPCPerception()->GetTargetClosest();


    info.throwDistance = turretAsset->ZeroPointData.ThrowDistance;
    switch (turretAsset->ZeroPointData.ThrowType)
    {
        case Set:
        {
            xVec3 throwDirection;
            throwDirection.assign(turretAsset->ZeroPointData.ThrowDirection.x, turretAsset->ZeroPointData.ThrowDirection.y, turretAsset->ZeroPointData.ThrowDirection.z);



            if (turretAsset->ZeroPointData.ThrowDirectionType == Relative)
            {




                xMat3x3RMulVec(&throwDirection, GetNPCEntity()->GetFrameMat(), &throwDirection);
            }





            info.throwDirection = throwDirection;

            break;
        }

        case Random:
        {

            xVec3 targetPos, targetOffset, myPos;
            targetPos = *xEntGetPos(info.target);
            myPos = *xEntGetPos(turret->GetEntity());
            targetOffset = targetPos - myPos;
            targetOffset.y = 0.0f;
            xVec3NormalizeSafe(targetOffset);



            F32 height = zRandDist_Uniform(0.0f, 1.0f);
            F32 angle = zRandDist_Uniform(-0.5f * PI, 0.5f * PI);


            F32 oldX = targetOffset.x;
            F32 oldZ = targetOffset.z;
            F32 sine = Math::sin(angle);
            F32 cosine = Math::cos(angle);
            targetOffset.y = height;
            targetOffset.x = oldX * cosine + oldZ * sine;
            targetOffset.z = oldZ * cosine - oldX * sine;
            F32 horizontalGoalLength = 1.0f - height * height;
            targetOffset.x *= horizontalGoalLength;
            targetOffset.z *= horizontalGoalLength;


            info.throwDirection = targetOffset;

            break;
        }





    }
    zZeroPointThrowAction *throwAction = zNPCState::Create<zZeroPointThrowAction>("zZeroPointThrowAction");
    throwAction->SetInfo(info);
    throwAction->Anim()->Init("TRAP_PROJECTILE_SHOOT", 0.2f, 0.0f);

    return PushChild(throwAction, 7);
}

// 0x80146E60, size 0x27C, line 1007
zNPCStateResult zNPCTrapProjectileMainState::PushCooldownPercState()
{

    zNPCNoMoveAction *cooldownAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    cooldownAction->Anim()->Init("TRAP_PROJECTILE_ON", 0.2f, 0.0f);
    cooldownAction->SteeringControl()->SetHeadingCalcType(eHeadingCalcType_UsePercTargetClosest);
    cooldownAction->Timer()->Enable(waitBetweenSalvos);

    zNPCActivePerceptionControl *percControl = zNPCState::Create<zNPCActivePerceptionControl>("zNPCActivePerceptionControl");
    percControl->SetInitialState(cooldownAction);


    percControl->AddPercCheck(zNPCControlCommand(zNPCStateResult::NotReachable), GetNPCPerception()->GetTargetBitMask(), Sext::NPCPerceptionAsset::PerceptionType::eTargetAttackable, false);
    return PushChild(percControl, 8);
}

// inlined everywhere
zNPCStateResult zNPCTrapProjectileMainState::PushStunnedState()
{
    zNPCNoMoveAction *stunnedAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    stunnedAction->Anim()->Init("TRAP_PROJECTILE_DAMAGE", 0.2f, 0.0f);
    return PushChild(stunnedAction, 9);
}

// inlined everywhere
zNPCStateResult zNPCTrapProjectileMainState::PushDeathState()
{
    zNPCNoMoveAction *deathAction = zNPCState::Create<zNPCNoMoveAction>("zNPCNoMoveAction");
    deathAction->Anim()->Init("TRAP_PROJECTILE_DEATH", 0.2f, 0.0f);
    GetNPCBase()->Kill(false);
    return PushChild(deathAction, 10);
}
