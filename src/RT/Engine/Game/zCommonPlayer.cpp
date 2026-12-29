// zCommonPlayer.cpp: written by hand, 14 of 74 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zCommonPlayer.cpp):
//   envCollisionCB, BeforeAnimMatricesWrapper, AfterAnimMatricesWrapper, zCommonPlayer::SetupRumbles,
//   zCommonPlayer::Rumble, zCommonPlayer::Init, zCommonPlayer::Exit, zCommonPlayer::LoadSetupUpgrades,
//   zCommonPlayer::Reset, zCommonPlayer::AttackHit, zCommonPlayer::Save, zCommonPlayer::Load,
//   zCommonPlayer::DefaultEndUpdate, zCommonPlayer::Render, zCommonPlayer::RenderCustomUI,
//   zCommonPlayer::PostRenderCleanup, zCommonPlayer::StopInteraction, zCommonPlayer::SavedFriend,
//   zCommonPlayer::EnvCollision, zCommonPlayer::EnemyKilled, zCommonPlayer::IsDead, zCommonPlayer::GetCurrentHealth,
//   zCommonPlayer::GiveHealth, zCommonPlayer::ResetHealth, zCommonPlayer::IsFloorColliding,
//   zCommonPlayer::GetFloorPosition, zCommonPlayer::PredictY, zCommonPlayer::IsJumping, zCommonPlayer::IsLanding,
//   zCommonPlayer::NeedsHealth, zCommonPlayer::ApplyGust, zCommonPlayer::ApplyBasicPhysics, zCommonPlayer::ParseIni,
//   zCommonPlayer::MoveInfo, zCommonPlayer::ZeroPointGrab, zCommonPlayer::ZeroPointRelease,
//   zCommonPlayer::ZeroPointThrow, zCommonPlayer::ZeroPointResetState, zCommonPlayer::GetZeroPointState,
//   zCommonPlayer::GetZeroPointFacing, zCommonPlayer::BoundUpdate, zCommonPlayer::BeginUpdate,
//   zCommonPlayer::get_target, zCommonPlayer::InitCombat, zCommonPlayer::StayOnGround,
//   zCommonPlayer::RegisterCollision, zCommonPlayer::Update_FlyCheatMode, zCommonPlayer::AbsControl,
//   zCommonPlayer::DoCriticalCollisionCheck, zCommonPlayer::AddStates, zCommonPlayer::AddTransitions,
//   zCommonPlayer::LoadUpgrades, zCommonPlayer::SetUpgrade, zCommonPlayer::GetNoiseLevel, zCommonPlayer::GetSafePos,
//   zCommonPlayer::DefaultUpdateFall, zCommonPlayer::ShouldDepenObject, zCommonPlayer::IsDummyPlayer,
//   zCommonPlayer::ForceRigidBodyForm, zCommonPlayer::LockRigidBodyForm

#define eAutoMoveOff ((AutoMoveMode)0)
#define eAutoMoveMoving ((AutoMoveMode)1)

// zCombatDamageInfo::flags (names of the Evil Engine repositories)
#define k_ZCOMBATDAMAGEINFO_FORCE_KNOCKBACK 0x1
#define k_ZCOMBATDAMAGEINFO_FORCE_DAMAGE 0x2
#define k_ZCOMBATDAMAGEINFO_NO_RUMBLE 0x4
#define k_ZCOMBATDAMAGEINFO_NO_HIT_REACTION 0x8

#define CONTROL_OWNER_INTERACTION ((zControlOwner)0x8)

#define PLAYERANIM_LEDGE 0x80
#define COMBATANIM_ATTACK 0x4000000

const F32 LEVITATE_RATE = 1.56f;
const F32 SOME_MOVE_CONSTANT = 7.0f;
const F32 TURBO_MULTIPLIER = 4.0f;
const F32 CARRY_SPHERE_CORRECTION = 0.3f;

// inlined everywhere
inline bool zCommonPlayer::Get_turretTime() const { return (uCommonPlayerFlags & (1 << 9)) != 0; }
inline bool zCommonPlayer::Get_Invincibility() const { return (uCommonPlayerFlags & (1 << 13)) != 0; }
inline void zCommonPlayer::Set_Invincibility() { uCommonPlayerFlags |= (1 << 13); }
inline bool zCommonPlayer::Get_FadeIn() const { return (uCommonPlayerFlags & (1 << 12)) ? true : false; }
inline void zCommonPlayer::Clear_FadeIn() { uCommonPlayerFlags &= ~(1 << 12); }
inline bool zCommonPlayer::OnLedge() { return ledge.state != LedgeState_None; }

// inlined everywhere
inline F32 zPlayer::GetMaximumHitPoints() const
{
    const zCombat *combat = GetCombat();
    if (combat)
        return combat->maximumHitPoints;
    return 0.0f;
}

// inlined everywhere
inline bool zPlayer::IsNearLedge() const
{
    if (!currentIsNearLedgeValid)
    {
        ((zPlayer *)this)->currentIsNearLedgeValid = true;
        ((zPlayer *)this)->currentIsNearLedge = IsNearLedgeNow();
    }
    return currentIsNearLedge;
}

// 0x800B0630, size 0xC0, line 503
zCommonPlayer::zCommonPlayer() : oneLinerData(this), soundSourcesPhysics(NULL), healthRegenRate(0.0f), healthRegenWait(0.0f), pSoundVocal(NULL), vocalInputAction(-1)
{
    for (S32 i = 0; i < 4; i++)
        xVec3Copy(&floor_safe_vec[i], &xVec3::m_Null);
}

// inlined everywhere
inline bool zCommonPlayer::IsBadlyHurt() const
{
    F32 lowHealth = GetCombat()->maximumHitPoints / 4.0f;
    return GetCombat()->currentHitPoints <= lowHealth;
}

// inlined everywhere
inline void zCommonPlayer::SetModelAlpha(F32 alpha)
{
    model->Alpha = alpha;
}

// inlined everywhere
inline void zCommonPlayer::SetExternalColorControl(bool set)
{
    if (set)
        model->Flags |= 0x4000;
    else
        model->Flags &= (U16)~0x4000;
}

// inlined everywhere
inline void zCommonPlayer::ResetFade()
{
    SetModelAlpha(1.0f);
    SetExternalColorControl(false);
    Clear_FadeIn();
}

// inlined everywhere
inline void zCommonPlayer::UpdateFade(F32 dt)
{
    if (Get_FadeIn())
    {
        F32 alpha = model->Alpha + dt;
        if (alpha < 1.0f)
            SetModelAlpha(alpha);
        else
            ResetFade();
    }
}

// 0x800B0E00, size 0x3A8, line 877
void zCommonPlayer::DefaultUpdate(F32 dt)
{
    zPlayer::DefaultUpdate(dt);

    if (hitTimer > 0.0f)
    {
        hitTimer -= dt;
        if (hitTimer < 0.0f)
        {
            hitTimer = 0.0f;
            hitJuggleCount = 0;
        }
    }

    if (!IsBadlyHurt())
        extraIdleTimer += dt;
    if (frame->mat.pos != frame->oldmat.pos || controlOff || cheatMode)
        extraIdleTimer = 0.0f;
    bool running = (MoveInfo() >> 2) & 0x1;

    if (model->Anim->Single->State->ID == xStrHash("Idle05") || model->Anim->Single->State->ID == xStrHash("Idle06"))
    {
    }

    static F32 run_timer = 0.0f;
    if (running)
        run_timer += xglobals->update_dt;
    else
        run_timer = 0.0f;

    oneLinerData.Update(dt);

    CollideTrigger(sc);

    UpdateFade(dt);

    if (bounceBackTimer > 0.0f)
    {
        bounceBackTimer -= dt;
        if (bounceBackTimer < 0.0f)
            bounceBackTimer = 0.0f;
    }

    if (IsFloorColliding() && (!pSurface || !pSurface->InstantDamageAmount))
    {
        SetAsSafePos();
        floor_safe_tmr = 0.0f;
        bouncedBackToSafety = 0;
    }
    else
    {
        floor_safe_tmr += dt;
    }

    if (healthRegenRate > 0.0f)
    {
        healthRegenWait -= dt;
        if (healthRegenWait <= -1.0f)
            healthRegenWait += 1.0f;
        if (healthRegenWait <= 0.0f)
            GiveHealth(healthRegenRate * dt, false);
    }

    if (controlOff == 0 && vocalInputAction != -1 && pad->Pressed((zPlayerInputNS::Action)vocalInputAction, false, true) && pSoundVocal && !pSoundVocal->IsPlaying())
    {
        xCounter *counter19 = (xCounter *)zSceneFindObject(xUIDMgrFindUID(xStrHash("Achievement_ASSET19_Counter_UID")));
        xCounter *counter20 = (xCounter *)zSceneFindObject(xUIDMgrFindUID(xStrHash("Achievement_ASSET20_Counter_UID")));

        pSoundVocal->Play(2, counter19->count + counter20->count, NULL);
    }

    Update_Control();
}

// inlined everywhere
inline void zCommonPlayer::RemoveCarriedObject()
{
    if (carry.grabbed)
    {
        if (carry.grabbed->baseType != eBaseTypeNPC)
            xBaseEnable(carry.grabbed);
        if (!carry.grabbed->IsDestroyed())
        {
            carry.grabbed->chkby |= k_XENT_COLLTYPE_PC;
            carry.grabbed->penby |= k_XENT_COLLTYPE_PC;
        }
        carry.grabbed->Dropped();
        carry.grabbed = NULL;
    }
}

// 0x800B12D0, size 0xA20, line 1271
void zCommonPlayer::UpdateGrabObject(F32 dt)
{
    carry.grab_dust_time -= dt;

    char tmpStateName[256];
    xAnimSingle *playerAnim = model->Anim->Single;

    carry.grabbed->penby &= (U8)~k_XENT_COLLTYPE_PC;
    carry.grabbed->chkby &= (U8)~k_XENT_COLLTYPE_PC;

    strcpy(tmpStateName, playerAnim->State->Name);
    strcat(tmpStateName, "X");
    xAnimState *itemAnim;

    bool isFullyAnimated = carry.grabbed->GetProperty()->animCode == HASH_FullAnim;

    itemAnim = isFullyAnimated ? xAnimTableGetState(carry.grabbed->model->Anim->Table, tmpStateName) : xAnimTableGetState(model->Anim->Table, tmpStateName);

    if (carry.grabbed->baseType == eBaseTypeBoulder)
    {
        xEntBoulder *boul = (xEntBoulder *)carry.grabbed;
        xVec3Init(&boul->vel, 0.0f, 0.0f, 0.0f);
        boul->angVel = 0.0f;
    }

    if (itemAnim)
    {
        if (itemAnim->BeforeEnter)
            itemAnim->BeforeEnter(model->Anim, itemAnim, this);
        F32 time = 0.03336667f + model->Anim->Single->Time;
        xVec3 tmptran;
        xVec3 tmpscale;
        xQuat tmpquat;

        if (isFullyAnimated)
        {
            xAnimPlaySetState(carry.grabbed->model->Anim->Single, itemAnim, 0.0f);
            carry.grabbed->model->Anim->Single->Time = time;
            xAnimPlayEval(carry.grabbed->model->Anim);
        }
        else
        {
            xAnimFileEval(itemAnim->Data, time, model->Anim->Single->BilinearLerp, 1, &tmptran, &tmpscale, &tmpquat, NULL);
            xAnimSingle *single = model->Anim->Single;
            if (single->Blend && single->Blend->State)
            {
                strcpy(tmpStateName, single->Blend->State->Name);
                strcat(tmpStateName, "X");
                xAnimState *blendState = xAnimTableGetState(model->Anim->Table, tmpStateName);

                if (blendState)
                {
                    if (blendState->BeforeEnter)
                        blendState->BeforeEnter(model->Anim, blendState, this);
                    xQuat blendquat;
                    xVec3 blendscale;
                    xVec3 blendtran;
                    xAnimFileEval(blendState->Data, 0.03336667f + single->Blend->Time, single->Blend->BilinearLerp, 1, &blendtran, &blendscale, &blendquat, NULL);
                }
            }
        }

        xMat4x3 objMat;
        if (isFullyAnimated)
        {
            *(xMat3x3 *)&objMat = *(const xMat3x3 *)&g_I3;
            xVec3Init(&objMat.pos, 0.0f, 0.0f, 0.0f);
        }
        else
        {
            QuatToMat(&tmpquat, &tmpscale, &tmptran, &objMat);
        }
        objMat.pos += carry.grabbed->GetOriginCorrection();

        xVec3 rotatedLC;
        xEntBoulder *boul = NULL;
        F32 restHeight;
        if (carry.grabbed->baseType == eBaseTypeBoulder)
        {
            boul = (xEntBoulder *)carry.grabbed;
            xMat3x3RMulVec(&rotatedLC, &boul->model->Mat, &boul->localCenter);

            F32 rsqr = xsqr(boul->bound.sph.r);
            restHeight = rsqr - CARRY_SPHERE_CORRECTION;
            if (restHeight > 0.0f)
                restHeight = xsqrt(restHeight);
            else
                restHeight = 0.0f;
        }

        if (carry.grabTarget)
        {
            xMat4x3 targetMat;
            xMat3x3Rot(&targetMat, &g_Y3, carry.targetRot);
            targetMat.pos = frame->mat.pos;
            xMat4x3Mul(&objMat, &objMat, &targetMat);

            if (carry.grabLerpLast < 0.2f)
            {
                F32 lerp = carry.grabLerpLast / 0.2f;

                if (lerp <= 0.0f)
                {
                    objMat.pos.x -= carry.grabOffset.x;
                    objMat.pos.z -= carry.grabOffset.z;
                }
                else
                {
                    objMat.pos.x -= carry.grabOffset.x * (1.0f - lerp);
                    objMat.pos.z -= carry.grabOffset.z * (1.0f - lerp);
                }
            }
        }
        else
        {
            xMat4x3Mul(&objMat, &objMat, &frame->mat);
        }

        objMat.pos -= carry.physicsTranslation;

        if (carry.orientToPlayer)
        {
            F32 lerp = carry.grabLerpLast / 0.2f;
            lerp = MIN(1.0f, lerp);
            lerp = MAX(0.0f, lerp);

            xQuat orient;
            xQuatSlerp(&orient, &carry.startQuat, &carry.endQuat, lerp);
            xQuatToMat(&orient, &carry.spin);
            xMat3x3MulScale(&carry.spin, &carry.spin, &carry.objScale);
        }

        if (carry.grabTarget && !carry.grabYclear)
        {
            if (!carry.grabbed->model)
            {
                RemoveCarriedObject();
                return;
            }

            F32 bottom;
            if (carry.grabbed->baseType == eBaseTypeBoulder)
                bottom = boul->model->Mat.pos.y + rotatedLC.y - restHeight;
            else
                bottom = carry.grabbed->model->Mat.pos.y;

            if (bottom > objMat.pos.y)
                objMat.pos.y = bottom;
            else
                carry.grabYclear = 1;
        }

        if (carry.grabbed->baseType == eBaseTypeBoulder)
        {
            objMat.pos.y += restHeight;
            xVec3Copy(&boul->bound.sph.center, &objMat.pos);
            xMat3x3RMulVec(&rotatedLC, &objMat, &boul->localCenter);
            xVec3SubFrom(&objMat.pos, &rotatedLC);
        }

        if (carry.grabbed->model)
        {
            xVec3 old_center;
            xBoundGetCenter(&carry.grabbed->bound, &old_center);
            xMat4x3 &model_mat = carry.grabbed->model->Mat;
            model_mat = objMat;

            if (carry.grabbed->frame)
                carry.grabbed->frame->mat = model_mat;
            carry.grabbed->bupdate(carry.grabbed, &objMat.pos);

            xModelEval(carry.grabbed->model);
            if (carry.grabbed->baseType == eBaseTypeStatic)
                zEntSimpleObj_MoveUpdate((zEntSimpleObj *)carry.grabbed);
        }
        else
        {
            RemoveCarriedObject();
        }
    }
    else
    {
        RemoveCarriedObject();
    }
}

// 0x800B1D50, size 0xF8, line 1772
void zCommonPlayer::HandleControl(F32 dt)
{
    HandleControl(playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2).x, playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2).y, dt);
}

// inlined everywhere
inline void zCommonPlayer::HandleControl(F32 x, F32 z, F32 dt)
{
    if (!IsDead() && !OnLedge() && !(xEntGetAnimFlags(this) & PLAYERANIM_LEDGE))
        AbsControl(x, z, dt);
    else
        speed = 0;
}

namespace
{
    // inlined everywhere
    inline bool PushOffEnt(xEnt *ent_standing_on)
    {
        return ent_standing_on && ((zNPC::IsNPCEntity(ent_standing_on) && zNPC::PushOffPlayer(ent_standing_on)) || ent_standing_on->baseType == eBaseTypePlayer);
    }

    // inlined everywhere
    inline void AddDposOffStandingOn(F32 dt, const xVec3 &enemy_pos, const xVec3 &player_pos, const xVec3 &player_facing, xVec3 &dpos)
    {
        xVec3 separation;
        separation.Sub(player_pos, enemy_pos);
        separation.y = 0.0f;

        if (0.0f == xVec3NormalizeSafe(separation))
            separation = player_facing;

        dpos.AddScale(separation, 5.0f * dt);
    }
}

// inlined everywhere
inline void zCommonPlayer::ApplyAnimPhysics(F32)
{
    if (model->Anim->Single->State->Data->FileFlags & 0x100000)
        frame->vel.y = 0.0f;
}

// 0x800B1E50, size 0x624, line 1797
void zCommonPlayer::HandleMovement(xScene *, F32 dt, xEntFrame *frame)
{
    if (!(flags & k_XENT_IS_VISIBLE))
        return;

    if (cheatMode && pad)
    {
        S32 turbo = pad->On(zPlayerInputNS::ACTION_MISC_L2, false, true);
        S32 flyUp = pad->On((zPlayerInputNS::Action)60, false, true) && (pad->On(zPlayerInputNS::ACTION_MISC_L1, false, true) || pad->On(zPlayerInputNS::ACTION_MISC_L2, false, true));

        S32 flyDown = pad->On((zPlayerInputNS::Action)59, false, true) && (pad->On(zPlayerInputNS::ACTION_MISC_L1, false, true) || pad->On(zPlayerInputNS::ACTION_MISC_L2, false, true));

        if (flyUp)
        {
            frame->dpos.y += LEVITATE_RATE * SOME_MOVE_CONSTANT * dt;
            if (pad && turbo)
                frame->dpos.y += TURBO_MULTIPLIER * LEVITATE_RATE * SOME_MOVE_CONSTANT * dt;
            frame->mode |= k_XENT_SET_DPOS;
        }
        else if (flyDown)
        {
            frame->dpos.y -= LEVITATE_RATE * SOME_MOVE_CONSTANT * dt;
            if (pad && turbo)
                frame->dpos.y -= TURBO_MULTIPLIER * LEVITATE_RATE * SOME_MOVE_CONSTANT * dt;
            frame->mode |= k_XENT_SET_DPOS;
        }
    }

    if (shouldTurnToFace)
    {
        F32 curAngle = xClampAngle0_2PI(xatan2(frame->mat.at.z, frame->mat.at.x));
        F32 diffAngle = xClampAnglePI_PI(turnToFaceAngle - curAngle);

        if (diffAngle < -0.0001f)
        {
            F32 max = -turnToFaceSpeed * dt;
            frame->drot.angle = -(diffAngle < max ? max : diffAngle);
            frame->mode |= k_XENT_SET_DROT;
        }
        else if (diffAngle > 0.0001f)
        {
            F32 max = turnToFaceSpeed * dt;
            frame->drot.angle = -(diffAngle > max ? max : diffAngle);
            frame->mode |= k_XENT_SET_DROT;
        }
        else
            shouldTurnToFace = false;
    }

    if (!cheatMode && !Get_gravityDisabled() && (!Get_floor_collision() || floor_normal.y < 0.85f) && !(model->Anim->Single->State->Data->FileFlags & 0x100000))
    {
        frame->mode |= k_XENT_SET_VEL;
        frame->vel.y += globals.sceneCur->gravity * dt;
    }

    xVec3 gustVec;
    zGustAccumulate(this, &gustVec, dt);
    ApplyGust(gustVec);

    if (!(model->Anim->Single->State->UserFlags & COMBATANIM_ATTACK) || !IsNearLedge())
        ApplyAnimPhysics(dt);

    xEntApplyPhysics(this, sc, dt);

    bool shouldPushThisFrame = Get_floor_collision() && PushOffEnt(GetFloorEntity());

    if (shouldPushThisFrame == true)
        pushedPlayerEnemyPos = *xEntGetPos(GetFloorEntity());

    if (shouldPushThisFrame == true || pushedPlayerLastFrame == true)
        AddDposOffStandingOn(dt, pushedPlayerEnemyPos, *xEntGetPos(this), *xEntGetFacingDirection(this), frame->dpos);

    pushedPlayerLastFrame = shouldPushThisFrame;

    contextManager.Update(this, dt);
}

// 0x800B2480, size 0x13C, line 1931
void zCommonPlayer::DefaultMove(xScene *s, F32 dt, xEntFrame *frame)
{
    HandleControl(dt);
    HandleMovement(s, dt, frame);

    if (OnLedge())
        LedgeMove(dt);
}

// 0x800B25C0, size 0x118, line 1943
bool zCommonPlayer::GotoInteraction(zInteraction *action, pointer_asset *pointer)
{
    if (!AllowInteraction(action))
        return false;

    TurnControlOff(CONTROL_OWNER_INTERACTION);

    currAction = action;

    EventActionMoveToTarget params;
    params.param0 = 2.0f;
    params.param1 = 0.5f;
    params.paramWidgetAssetID.internalUid = World::UID_Make64Bit(pointer->id);
    zEntEvent(NULL, 0, this, eEventMoveToTarget, &params, FE_NO);
    walkToActionTimer = 3.0f;

    return true;
}

// 0x800B2760, size 0x2AC, line 2053
void zCommonPlayer::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventControlOff:
    case eEventControlOn:
        autoMoveSpeed = 0.0f;
        autoMoveMode = eAutoMoveOff;
        break;
    case eEventMoveToTarget:
    {
        EventActionMoveToTarget *params = (EventActionMoveToTarget *)genericParams;
        pointer_asset *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = (pointer_asset *)zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!toParamWidgetPtr)
                toParamWidgetPtr = (pointer_asset *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }

        if (GetControlOff() && toParamWidgetPtr)
        {
            autoMoveSpeed = 1.0f + params->param0;
            autoMoveDist = params->param1;
            autoMovePointer = toParamWidgetPtr;
            autoMoveSender = from;

            if (autoMoveSpeed > 3.0f)
                autoMoveSpeed = 3.0f;
            if (autoMoveSpeed < 1.0f)
                autoMoveSpeed = 1.0f;

            autoMoveMode = eAutoMoveMoving;

            walkToActionTimer = -1.0f;
        }
        return;
    }
    case eEventTriggerAnim:
    {
        zPlayerTriggered *triggered = (zPlayerTriggered *)actionManager.GetAction(7);
        triggered->TriggerAnim(*(S32 *)genericParams, from);
        break;
    }
    case eEventFirstHealthPickup:
        has_picked_up_health = true;
        return;
    case eEventFirstLedgeGrab:
        ledge.flags.hasGrabbedLedge = true;
        return;
    case 0x4CCD7CE1:
        if (GetCombat()->maximumHitPoints < 20.0f)
            GetCombat()->maximumHitPoints += 1.0f;
        if (GetCombat()->maximumHitPoints > 20.0f)
            GetCombat()->maximumHitPoints = 20.0f;
        if (!Get_defeated())
            GetCombat()->currentHitPoints = GetCombat()->maximumHitPoints;
        break;
    case eEventReset:
        Reset();
        break;
    case eEventNoDamage:
        Set_Invincibility();
        break;
    }

    zPlayer::HandleEvent(from, toEvent, genericParams);
}

// 0x800B49D0, size 0x14, line 4955
inline void zCommonPlayer::ResetInvincibilityTimer()
{
    hitTimer = globals.settings.DamageInvincibility;
}

// 0x800B2AF0, size 0x14, line 2304
inline void zCommonPlayer::SetNewHitType(HitType newHitType)
{
    if (currentHitType == eHitType_None)
        currentHitType = newHitType;
}

// inlined everywhere
inline void zCommonPlayer::SpawnDamageVFX(const char *name, zFXScriptSpawnPt *asset, zFXScriptSpawnPt *spawnPt)
{
    spawnPt->PoolInit(asset->GetFXScript(), true);
    spawnPt->SetAsset(asset->GetAsset());
    spawnPt->SetDriver(this, -1);
    spawnPt->SetModel(model);
    spawnPt->InitDriverMat();
    spawnPt->AdjustMat(NULL);
    spawnPt->Setup();
    spawnPt->Run();
}

// inlined everywhere
inline void zCommonPlayer::SpawnDamageVFX(const char *name, zFXScriptSpawnPt *asset)
{
    SpawnDamageVFX(name, asset, zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(name));
}

// 0x800B2B10, size 0xDD0, line 2336
bool zCommonPlayer::Damage(const zCombatDamageInfo &damageInfo)
{
    if (IsDead() || cheatMode || (((!globals.settings.TakeDamage && damageInfo.damage < 20.0f && xglobals->players.size() == 1) || Get_Invincibility() || Get_turretTime()) && !(damageInfo.flags & k_ZCOMBATDAMAGEINFO_FORCE_DAMAGE)))
        return false;

    if (damageInfo.damage > 0.0f)
        lastDamageType = damageInfo.source;

    if (xglobals->players.size() == 1 && damageInfo.from)
    {
        ((void)0);
    }

    if (!IsControlOn() && !(damageInfo.flags & k_ZCOMBATDAMAGEINFO_FORCE_DAMAGE))
        return false;

    zHitSource hitSource = damageInfo.source;
    bool force_knockback = (damageInfo.flags & k_ZCOMBATDAMAGEINFO_FORCE_KNOCKBACK) || hitSource == zHS_KNOCKBACK;
    bool noJuggleDamage = true;
    if (hitSource == zHS_JUGGLE)
    {
        hitJuggleCount = 0;
        if (currentHitType == eHitType_None)
            noJuggleDamage = false;
    }

    F32 damage = damageInfo.damage;
    if (!(damageInfo.flags & k_ZCOMBATDAMAGEINFO_NO_RUMBLE) &&
        (hitSource == zHS_DOT || hitSource == zHS_DOT_DROWN || hitSource == zHS_WALE_HEAVY_CUBE || hitSource == zHS_WALE_ENERGY_CUBE || hitSource == zHS_EXPLOSION || hitSource == zHS_LASER_ENEMY ||
         hitSource == zHS_LASER_PLAYER || hitSource == zHS_EVENT_KILL || hitSource == zHS_DEATHPLANE_FALL || hitSource == zHS_DEATHPLANE_DROWN || hitSource == zHS_GENERAL))
    {
        Rumble(0);
    }

    if (damageInfo.flags & k_ZCOMBATDAMAGEINFO_FORCE_DAMAGE)
    {
        hitTimer = -1.0f;
    }
    else if (NO_HIT_POINT_DAMAGE)
    {
        damage = 0.0f;
    }

    if (Get_context_state() && hitSource != zHS_DEATHPLANE && hitSource != zHS_DEATHPLANE_DROWN && hitSource != zHS_DEATHPLANE_FALL && hitSource != zHS_EVENT_KILL)
    {
        damage *= 0.5f;
    }

    if (hitTimer > 0.0f)
    {
        if (hitJuggleCount >= MAX_JUGGLE_COUNT)
            return false;
        if (noJuggleDamage)
            damage = 0.0f;
        hitJuggleCount++;
    }
    else
    {
        hitJuggleCount = 0;
        ResetInvincibilityTimer();
    }

    zCombat *combat = GetCombat();
    combat->lastHitDamage = damage;
    combat->lastHitSource = damageInfo.source;
    combat->lastHitTarget = damageInfo.target;

    F32 newHitPoints = combat->currentHitPoints - damage;
    if (newHitPoints > 0.0f && !oneLinerData.Damage(damage))
    {
        if (combat->currentHitPoints > LOW_HEALTH_THRESHOLD && newHitPoints <= LOW_HEALTH_THRESHOLD)
            zOneLinerSystemPlay(this, (zOneLinerTypes)18);
        else
            zOneLinerSystemPlay(this, (zOneLinerTypes)3);
    }

    combat->currentHitPoints = newHitPoints;
    if (combat->currentHitPoints < 0.0f)
        combat->currentHitPoints = 0.0f;

    switch (hitSource)
    {
    case zHS_EXPLOSION:
        SpawnDamageVFX("WALLE_DAMAGE_EXPLOSION", spawnDamageExplosion_Asset);
        break;
    case zHS_WALE_ENERGY_CUBE:
    case zHS_WALE_HEAVY_CUBE:
        SpawnDamageVFX("WALLE_DAMAGE_CUBE", spawnDamageCube_Asset);
        break;
    case zHS_LASER_PLAYER:
    case zHS_LASER_ENEMY:
        SpawnDamageVFX("WALLE_DAMAGE_LASER", spawnDamageLaser_Asset);
        break;
    case zHS_DOT:
    case zHS_DOT_DROWN:
        if (pSurface && pSurface->VFXType == 17)
            SpawnDamageVFX("WALLE_DOT", spawnDOT_Asset);
        break;
    }

    if (!spawnDamageFlash)
    {
        spawnDamageFlash = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_FLASH");
        SpawnDamageVFX("WALLE_DAMAGE_FLASH", spawnDamageFlash_Asset, spawnDamageFlash);
    }
    if (!spawnDamageSparks_Top)
    {
        spawnDamageSparks_Top = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_SPARKS_TOP");
        SpawnDamageVFX("WALLE_DAMAGE_SPARKS_TOP", spawnDamageSparks_Top_Asset, spawnDamageSparks_Top);
    }
    if (!spawnDamageSparks_Top_Right)
    {
        spawnDamageSparks_Top_Right = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_SPARKS_TOP_RIGHT");
        SpawnDamageVFX("WALLE_DAMAGE_SPARKS_TOP_RIGHT", spawnDamageSparks_Top_Right_Asset, spawnDamageSparks_Top_Right);
    }
    if (!spawnDamageSparks_Bottom)
    {
        spawnDamageSparks_Bottom = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_SPARKS_BOTTOM");
        SpawnDamageVFX("WALLE_DAMAGE_SPARKS_BOTTOM", spawnDamageSparks_Bottom_Asset, spawnDamageSparks_Bottom);
    }

    F32 ratio = combat->currentHitPoints / combat->maximumHitPoints;
    if (ratio > 0.7f)
        ratio = 1.0f;
    else if (ratio > 0.6f)
        ratio = 0.6f;
    else if (ratio > 0.3f)
        ratio = 0.3f;
    else
        ratio = 0.0f;

    spawnDamageFlash->ScaleParticlesEmitRate(1.0f - ratio);
    spawnDamageSparks_Top->ScaleParticlesEmitRate(1.0f - ratio);
    spawnDamageSparks_Top_Right->ScaleParticlesEmitRate(1.0f - ratio);
    spawnDamageSparks_Bottom->ScaleParticlesEmitRate(1.0f - ratio);

    S32 damageResponse = 2;
    xVec3 knockback = damageInfo.knockback;

    if (force_knockback || (xEntGetAnimFlags(this) & PLAYERANIM_LEDGE))
    {
        damageResponse = 2;

        spawnDamageKnockback = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_DAMAGE_KNOCKBACK");
        spawnDamageKnockback->PoolInit(spawnDamageKnockback_Asset->GetFXScript(), true);
        spawnDamageKnockback->SetAsset(spawnDamageKnockback_Asset->GetAsset());
        spawnDamageKnockback->SetDriver(this, -1);
        spawnDamageKnockback->SetModel(model);
        spawnDamageKnockback->InitDriverMat();
        spawnDamageKnockback->AdjustMat(NULL);
        spawnDamageKnockback->Setup();
        spawnDamageKnockback->Run();
    }
    else
    {
        switch (hitSource)
        {
        case zHS_WALE_ENERGY_CUBE:
            damageResponse = 2;
            break;
        case zHS_LASER_PLAYER:
            damageResponse = 1;
            break;
        case zHS_LASER_ENEMY:
            damageResponse = 0;
            break;
        case zHS_EXPLOSION:
            damageResponse = 2;
            break;
        case zHS_ENEMY_HEAVY:
            damageResponse = 2;
            break;
        case zHS_ENEMY_LIGHT:
            damageResponse = 1;
            break;
        case zHS_DOT:
            damageResponse = 1;
            break;
        case zHS_DOT_DROWN:
            damageResponse = 1;
            SetNewHitType(eHitType_Drown);
            break;
        case zHS_DEATHPLANE_DROWN:
            damageResponse = 0;
            SetNewHitType(eHitType_Drown);
            break;
        case zHS_DEATHPLANE_FALL:
            damageResponse = 0;
            SetNewHitType(eHitType_InfiniteFall);
            break;
        }
    }

    if (!(damageInfo.flags & k_ZCOMBATDAMAGEINFO_NO_HIT_REACTION))
    {
        if (hitSource == zHS_SURFACE && !force_knockback)
        {
            if (knockback.dot(g_Y3) > 0.99999f)
            {
                knockback = frame->mat.at;
                xVec3Inv(&knockback, &knockback);
            }
            xVec3Copy(&damageVec, &knockback);
        }
        else if (!force_knockback && damageInfo.from && xBaseIsEntity(damageInfo.from))
        {
            xEnt *ent = (xEnt *)damageInfo.from;
            xVec3 *entPos = ent->frame ? &ent->frame->mat.pos : &ent->model->Mat.pos;
            xVec3Sub(&damageVec, &model->Mat.pos, entPos);
            xVec3NormalizeSafe(damageVec);
        }
        else
        {
            xVec3Copy(&damageVec, &knockback);
        }

        if (Get_context_state())
        {
            if (damageResponse != 0 && damageResponse != 1)
            {
                hkVector4 hkDamageDir(damageVec.x, damageVec.y, damageVec.z, 0.0f);
                hkDamageDir.mul4(GetPlayerWeight());
                GetRigidBody()->applyLinearImpulse(hkDamageDir);
            }
        }
        else if (damageResponse == 1)
        {
            F32 scale;
            F32 &impartScale = scale; // the original takes the address of this value
            if (hitSource == zHS_LASER_PLAYER)
            {
                scale = 0.3f;
            }
            else
            {
                scale = 10.0f;
                SetNewHitType(eHitType_Light);
            }
            xVec3 impartVelocityVec;
            xVec3SMul(&impartVelocityVec, &damageVec, impartScale);
            ImpartVelocity(impartVelocityVec);
        }
        else if (damageResponse == 2)
        {
            xVec3 knockBackDir = damageVec;
            if (!force_knockback)
            {
                knockBackDir.y = 0.0f;
                F32 horiz = xVec3Length(&damageVec);
                if (horiz > EPSILON)
                    xVec3SMul(&knockBackDir, &frame->vel, KNOCKBACK_HORIZ / horiz);
                else
                    xVec3SMul(&knockBackDir, &model->Mat.at, -KNOCKBACK_HORIZ);
                knockBackDir.y = KNOCKBACK_VERT;
            }
            ImpartVelocity(knockBackDir);

            if (xVec3Dot(&damageVec, &model->Mat.at) < 0.0f)
                SetNewHitType(eHitType_FrontPlayerHit);
            else
                SetNewHitType(eHitType_BackPlayerHit);
        }
    }

    extraIdleTimer = 0.0f;
    bool playerDamage = zPlayer::Damage(damageInfo);
    return !xfeq0(damage) && playerDamage;
}

// 0x800B4170, size 0x148, line 3476
void zCommonPlayer::DefaultBeginUpdate(F32 dt)
{
    Update_FlyCheatMode(dt);
    zPlayer::DefaultBeginUpdate(dt);

    UpdatePlayerDrive(dt);

    drivenBydpos = frame->mat.pos;
    xEntDriveUpdate(GetDrive(), sc, dt);
    drivenBydpos = frame->mat.pos - drivenBydpos;

    BoundUpdate(&model->Mat.pos);

    xEntMove(this, sc, dt);

    xVec3Sub(&update_motion, &frame->mat.pos, &frame->oldmat.pos);
}

// 0x800B46B0, size 0x31C, line 4871
bool zCommonPlayer::LedgeMove(F32 dt)
{
    if (ledge.state == LedgeState_JumpInterp)
    {
        U32 animFlags = xEntGetAnimFlags(this);
        if ((animFlags & 0xF) != 4)
        {
            ledge.state = LedgeState_None;
            return true;
        }
    }

    xEntTurnToFace(this, &ledge.playerToLedge, 4.0f, dt);

    xVec3 dest = ledge.grab_position;
    dest.y -= 1.01f;

    xVec3 working;
    xVec3SMul(&working, &ledge.playerToLedge, 0.32f);
    xVec3SubFrom(&dest, &working);

    xVec3 diff;
    xEntFrame *playerFrame = frame;
    diff.Sub(dest, playerFrame->mat.pos);

    if (ledge.state == LedgeState_JumpInterp)
    {
        if (update_motion.y < 0.0f && playerFrame->mat.pos.y <= dest.y + 0.5f)
        {
            ledge.state = LedgeState_Grab;
        }
    }

    if (ledge.state == LedgeState_JumpInterp)
    {
        frame->dpos.x = 0.0f;
        frame->dpos.z = 0.0f;
        frame->dvel.x = 0.0f;
        frame->dvel.z = 0.0f;
        frame->vel.x = 0.0f;
        frame->vel.z = 0.0f;

        diff.y = 0.0f;
    }
    else
    {
        xVec3Init(&frame->dpos, 0.0f, 0.0f, 0.0f);
        xVec3Init(&frame->dvel, 0.0f, 0.0f, 0.0f);
        xVec3Init(&frame->vel, 0.0f, 0.0f, 0.0f);
    }

    F32 length2 = xVec3Length2(&diff);
    F32 length = xsqrt(length2);
    F32 maxSpeed = 10.0f * dt;

    if (length > maxSpeed)
    {
        xVec3SMulBy(&diff, maxSpeed / length);
        xVec3AddTo(&frame->mat.pos, &diff);
    }
    else
    {
        frame->mat.pos.x = dest.x;
        frame->mat.pos.z = dest.z;
        if (ledge.state != LedgeState_JumpInterp)
            frame->mat.pos.y = dest.y;
    }

    frame->mode |= k_XENT_SET_POS;
    return length > EPSILON;
}

// 0x800B4B00, size 0xEC, line 5037
void zCommonPlayer::SetAsSafePos()
{
    F32 dist = xVec3Dist2(&floor_safe_vec[1], &floor_safe_vec[0]);
    if (dist > 3.0f)
    {
        for (S32 i = 1; i < 4; i++)
        {
            xASSERT(i < 4);
            xVec3Copy(&floor_safe_vec[i], &floor_safe_vec[0]);
        }
    }
    else if (dist > 0.5f)
    {
        for (S32 i = 3; i > 0; i--)
        {
            xASSERT(i < 4);
            xVec3Copy(&floor_safe_vec[i], &floor_safe_vec[i - 1]);
        }
    }

    xVec3Copy(&floor_safe_vec[0], &model->Mat.pos);
}
