// zPowerSurge.cpp: written by hand, 2 of 2 functions match the original (REV0).

// zPowerSurge.cpp : the power surge of EVE: a sphere that grows around her and hits everything in it

// inlined everywhere, size 0x1D0
void zPowerSurge::Init(xEnt *ent)
{
    owner = ent;
    originOffset = xVec3::m_Null;
    spawnPtCharge = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_PowerSurgeCharge")));
    spawnPtDischarge = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_PowerSurgeDischarge")));
    spawnPtHold = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_PLYE_Effects_Eve_PowerSurgeHold")));
}

// inlined everywhere, size 0xF0
void zPowerSurge::Start()
{
    expansionSpeed = (zPowerSurgeNS::MAX_RADIUS - zPowerSurgeNS::MIN_RADIUS) / 0.5f;
    currentRadius = zPowerSurgeNS::MIN_RADIUS;
    time = 0.0f;
    discharged = false;
    numChargedEnts = 0;
    started = true;
    spawnPtCharge->Cleanup();
    spawnPtCharge->SetDriver(owner, -1);
    spawnPtCharge->SetModel(owner->model);
    spawnPtCharge->InitDriverMat();
    spawnPtCharge->AdjustMat(NULL);
    spawnPtCharge->Setup();
    spawnPtCharge->Run();
}

// 0x8017DB90, size 0x184, line 91
void zPowerSurge::Update(F32 dt)
{

    time += dt;


    F32 adjustedDT = dt;


    if (time > 3.5f) adjustedDT = time - 3.5f;



    currentRadius += expansionSpeed * adjustedDT;
    if (currentRadius > zPowerSurgeNS::MAX_RADIUS)
        currentRadius = zPowerSurgeNS::MAX_RADIUS;


    if (time > 1.0f && spawnPtHold->state != 0)
    {
        spawnPtHold->Cleanup();
        spawnPtHold->SetDriver(owner, -1);
        spawnPtHold->SetModel(owner->model);
        spawnPtHold->InitDriverMat();
        spawnPtHold->AdjustMat(NULL);
        spawnPtHold->Setup();
        spawnPtHold->Run();
    }











    if (currentRadius >= zPowerSurgeNS::MAX_RADIUS)
        Discharge();


    Emit();
}

// inlined everywhere, size 0xA4
void zPowerSurge::Discharge()
{
    spawnPtCharge->Stop();
    spawnPtCharge->Cleanup();
    spawnPtHold->Stop();
    spawnPtHold->Cleanup();
    spawnPtDischarge->Cleanup();
    spawnPtDischarge->SetDriver(owner, -1);
    spawnPtDischarge->SetModel(owner->model);
    spawnPtDischarge->InitDriverMat();
    spawnPtDischarge->AdjustMat(NULL);
    spawnPtDischarge->Setup();
    spawnPtDischarge->Run();
    Emit();
    discharged = true;
}

// 0x8017DD20, size 0x5B4, line 161
void zPowerSurge::Emit()
{
    const xEnt *ent = owner; xVec3 pos = ent->frame->mat.pos;
    F32 r2 = currentRadius * currentRadius;


    if (!xfeq0(originOffset.length2()))
        xMat4x3ToWorld(&pos, &owner->frame->mat, &originOffset);






    int numNPCs = zNPCManager::GetNumberOfNPCs();
    zNPCBase **npcs = zNPCManager::GetNPCs();

    for (int i = 0; i < numNPCs; i++)
    {
        zNPCEntity *npc = npcs[i]->GetEntity();


        if (!npc)
            continue;


        if (npc->GetTypeEnum() == 2)
            continue;

        xVec3 *targetPos = &npc->frame->mat.pos;
        F32 dist2 = pos.Distance2(*targetPos);
        if (dist2 < r2 && !IsCharged(npc))
        {
            xVec3 targetDir;
            GetDirection(*targetPos, targetDir);






            zCombatDamageInfo damageInfo;
            damageInfo.flags = 0;
            damageInfo.from = owner;
            damageInfo.damage = 6.0f;
            damageInfo.source = (zHitSource)12;
            damageInfo.target = (zHitTarget)0;
            damageInfo.knockback = targetDir;
            damageInfo.hitLocation = *targetPos;
            damageInfo.direction = targetDir;

            zCombatDamage(npc, damageInfo);

            AddCharged(npc);
        }
    }






    zScene *s = globals.sceneCur;
    if (s)
    {
        for (U16 i = 0; i < s->num_base; i++)
        {
            xBase *base = s->base[i];




            if (base->baseType != eBaseTypeStatic && base->baseType != eBaseTypePlatform && base->baseType != eBaseTypeExplosiveObject)
                continue;




            if (!xBaseIsEntity(base) || !(((xEnt *)base)->baseFlags & k_XBASE_IS_ENABLED))
                continue;

            xEnt *ent = (xEnt *)base;


            if (!(ent->flags & 1) || (ent->pRigidBody && ent->pRigidBody->getCollidable()->getCollisionFilterInfo() == eNoCollisionLayer) || !ent->collisionOn)
                continue;

            xVec3 *targetPos = &ent->frame->mat.pos;
            F32 dist2 = pos.Distance2(*targetPos);
            if (dist2 < r2 && !IsCharged(ent))
            {











                Sext::EventActionHit params;
                params.param0 = 0.0f;
                params.param1 = 12.0f;
                params.param2 = 0.0f;
                params.param3 = 0.0f;
                params.SentByDestructable = false;
                zEntEvent(owner, 0, ent, eEventHit_POWERSURGE, (Sext::EventAny *)&params, FE_NO);

                AddCharged(ent);
            }
        } }

}

// inlined everywhere, size 0x58
void zPowerSurge::GetDirection(const xVec3 &targetPos, xVec3 &targetDir)
{
    targetDir.Sub(owner->frame->mat.pos, targetPos);
    targetDir.safe_normalize(xVec3::m_UnitAxisX);
}

// inlined everywhere, size 0x3C
bool zPowerSurge::IsCharged(const xEnt *ent)
{
    for (int i = 0; i < numChargedEnts; i++)
        if (chargedEnts[i] == ent)
            return true;
    return false;
}

// inlined everywhere, size 0xC0
void zPowerSurge::AddCharged(xEnt *ent)
{
    if (numChargedEnts < 50)
        chargedEnts[numChargedEnts++] = ent;
}
