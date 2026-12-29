// zRunEntLaser.cpp: written by hand, 18 of 18 functions match the original (REV0).

namespace zRunEntLaserNS
{
    F32 DEFAULT_SPEED = 50.0f;
    F32 DEFAULT_LIFESPAN = 10.0f;
    F32 IMPACT_IMPULSE = 10000.0f;
    S32 KILL_DELAY_FRAMES = 2;
}

// 0x801AFCE0, size 0x7C0, line 53
void zRunEntLaser::SetTargetPosPredicted(const xVec3 *targetPos, const xVec3 *targetVel, F32 timeToLaunch, xVec3 *shootOffset, F32 maxPredictionTime)
{


    F32 targetSpeed2 = targetVel->length2();


    if (targetSpeed2 < 0.00001f)
        return SetTargetPos(targetPos, shootOffset);


    if (speed < 0.00001f)
        return SetTargetPos(targetPos, shootOffset);



    F32 targetSpeed = xsqrt(targetSpeed2);
    F32 speedSum = targetSpeed + speed;

    xVec3 toDestination;
    xVec3Sub(&toDestination, targetPos, &startPos);
    F32 distance = toDestination.length();


    F32 predictedTime = timeToLaunch + distance / speedSum;



    if (predictedTime > maxPredictionTime) predictedTime = maxPredictionTime;

    xVec3 predictedPos;
    predictedPos.AddScale(*targetPos, *targetVel, predictedTime);


    SetTargetPos(&predictedPos, shootOffset);
}

// 0x801B04A0, size 0x248, line 106
void zRunEntLaser::SetTargetPos(const xVec3 *targetPos, xVec3 *shootOffset)
{


    xVec3 targetDir;
    if (shootOffset)
    {
        xVec3 targetPosWOffset;
        xVec3Add(&targetPosWOffset, targetPos, shootOffset);
        xVec3Sub(&targetDir, &targetPosWOffset, &startPos);
    }
    else
    {
        xVec3Sub(&targetDir, targetPos, &startPos);
    }

    targetDir.at_normalize();
    SetTargetDir(&targetDir);
}

// 0x801B06F0, size 0x8C, line 126
void zRunEntLaser::SetTargetDir(const xVec3 *dir)
{
    targetDir = *dir;
    targetDirSet = true;

    currentMat.at = targetDir;
    currentMat.up = xVec3::m_UnitAxisY;
    xVec3Cross(&currentMat.right, &currentMat.up, &currentMat.at);
    xVec3Cross(&currentMat.up, &currentMat.at, &currentMat.right);
}

// 0x801B0780, size 0x30, line 137
void zRunEntLaser::SetStartPos(const xVec3 *pos)
{
    currentMat.pos = startPos = *pos;
    startPosSet = true;
}

// 0x801B07B0, size 0x10, line 143
void zRunEntLaser::SetLifeSpan(F32 newLifeSpan)
{
    lifeSpan = newLifeSpan;
    lifeSpanSet = true;
}

// 0x801B07C0, size 0x24, line 149
void zRunEntLaser::AddToFilter(xBase *base)
{

    if (filterSize < 4)
    {

        filterList[filterSize++] = base;
    }
}

// 0x801B07F0, size 0x68, line 158
void zRunEntLaser::Initialize()
{
    totalLaserTime = 0.0f;
    curLaserTime = 0.0f;
    speed = zRunEntLaserNS::DEFAULT_SPEED;
    lifeSpan = zRunEntLaserNS::DEFAULT_LIFESPAN;
    targetDirSet = false;
    startPosSet = false;
    damage = 0.0f;
    damageRadius = 0.0f;
    hitSource = (zHitSource)1;
    hitTarget = (zHitTarget)0;
    type = (eLaserType)0;
    killedFrameDelay = 0;
    alwaysKillOnHit = true;
    filterSize = 0;

    FX = &fxComp;
    FX->owner = this;




}

// 0x801B0860, size 0x1C, line 183
void zRunEntLaser::Exit()
{
    fxComp.Exit();
}

// 0x801B0880, size 0x4, line 188
void zRunEntLaser::Deinitialize()
{
}

// 0x801B0890, size 0x8, line 192
void zRunEntLaser::Setup(const zRuntimeEntityCreateInfo *ci)
{
    fxComp.Setup(ci);
}

// 0x801B08A0, size 0x4, line 197
void zRunEntLaser::Cleanup()
{
    fxComp.Cleanup();
}

// 0x801B08B0, size 0x48, line 202
void zRunEntLaser::Flush()
{
    if (FX)
        FX->Flush();
}

// 0x801B0900, size 0xC80, line 208
bool zRunEntLaser::Update(F32 dt)
{
    if (!targetDirSet && !startPosSet)
        return false;




    fxComp.Update(dt);

    if (killedFrameDelay > 0)
    {
        killedFrameDelay--;
        targetDirSet = false;
        startPosSet = false;
        FX->Flush();
        FX->owner = NULL;
        FX = NULL;
        return killedFrameDelay == 0;
    }


    if (totalLaserTime >= lifeSpan)
    {
        killedFrameDelay = zRunEntLaserNS::KILL_DELAY_FRAMES;
        zRuntimeEntityFX *fx = GetFX();

        if (fx)
            fx->TimedOut();
        return false;
    }

    F32 nextTime = curLaserTime + dt;
    F32 nextTotalTime = totalLaserTime + dt;
    F32 actualDt = dt;


    if (lifeSpanSet && nextTotalTime > lifeSpan)
    {
        nextTotalTime = lifeSpan;
        actualDt = lifeSpan - totalLaserTime;
        nextTime = curLaserTime + actualDt;
    }

    xMat4x3 curMat, nextMat;
    _GetMatrix(&curMat, curLaserTime);
    _GetMatrix(&nextMat, nextTime);

    const xBase *base;
    F32 hitFraction;
    xVec3 hitNormal;
    if (_CheckLineOfSight(&curMat.pos, &nextMat.pos, &base, &hitFraction, &hitNormal))
    {

        xVec3 targetDist;
        xVec3Sub(&targetDist, &nextMat.pos, &curMat.pos);

        dPos = targetDist;
        dPos *= hitFraction;
        F32 actualHitDist = hitFraction * targetDist.length();
        F32 actualHitTime = actualHitDist;
        if (speed > 0.0f)
            actualHitTime = actualHitDist / speed;
        nextTime = curLaserTime + actualHitTime;
        nextTotalTime = totalLaserTime + actualHitTime;


        bool reflect = false;
        if (!alwaysKillOnHit && base && xBaseIsEntity(base))
        {

            xEnt *ent = (xEnt *)base;
            if (ent->asset && ent->asset->surfaceID)
            {
                Sext::SurfaceGamePlay *surface = (Sext::SurfaceGamePlay *)xSTFindAsset(ent->asset->surfaceID, NULL);
                if (surface)
                    reflect = surface->Reflective;
            }
        }


        if (reflect)
        {
            zRuntimeEntityFX *fx = GetFX();

            if (fx)
                fx->Pinged();

            nextTime -= 0.00001f;
            nextTotalTime -= 0.00001f;


            xMat4x3 newNextMat;
            _GetMatrix(&newNextMat, nextTime);
            SetStartPos(&newNextMat.pos);


            xVec3 reflectedDir;
            _GetReflection(&targetDir, &hitNormal, &reflectedDir);
            SetTargetDir(&reflectedDir);


            nextTime = 0.0f;
        }
        else
        {

            killedFrameDelay = zRunEntLaserNS::KILL_DELAY_FRAMES;


            xEnt *ent = _GetEntity(base);


            if (damage > 0.0f && ent)
            {



                if (damageRadius > 0.0f && ent)
                {
                    xMat4x3 hitMat;
                    _GetMatrix(&hitMat, nextTime);
                    sphere_damage((xEnt *)owner, hitMat.pos, damageRadius, damage, damage, damage, hitSource, hitTarget, 0, NULL);











                }
                else
                {


                    if (zSceneInMultiplayerShootingGallery() && owner->baseType == eBaseTypePlayer && base && (base->baseType == eBaseTypePlatform || base->baseType == eBaseTypeStatic))



                    {
                        zEntEvent(owner, (xBase *)base, 0x19A40215);
                    }

                    zCombatDamage(ent, zCombatDamageInfo(owner, damage, hitSource, hitTarget, targetDir, xVec3::m_Null, targetDir, 0));







                }
            }

            if (base && base->baseType == eBaseTypeProjectileAsset && base)
            {
                zProjectile *proj = ((zProjectileHavok *)base)->GetOwnerProjectile();


                switch (proj->controller->projectileType)
                {
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                    proj->ProcessLaserCollision(this);
                    break;
                default:
                    break;
                }
            }

            if (base)
            {
                hkpRigidBody *rb = _GetRigidBody(base);

                if (rb && !rb->isFixedOrKeyframed())
                {
                    hkVector4 impulseVec(targetDir.x, targetDir.y, targetDir.z);
                    impulseVec.mul4(zRunEntLaserNS::IMPACT_IMPULSE);
                    rb->applyLinearImpulse(impulseVec);
                }


                if (rb && rb->hasProperty(444))
                {
                    hkpPropertyValue val(1);
                    rb->editProperty(444, val);
                }
            }







            Killed(false);
        }
    }

    xVec3Sub(&dPos, &nextMat.pos, &curMat.pos);

    currentMat.pos = curMat.pos;






    curLaserTime = nextTime;
    totalLaserTime = nextTotalTime;
    return false;
}

// 0x801B1580, size 0x200, line 436
void zRunEntLaser::Spawned()
{
    curLaserTime = 0.0f;
    if (fxComp.IsActive())
        fxComp.Killed(true);


    fxComp.Spawned();
}

// 0x801B1780, size 0x8, line 446
void zRunEntLaser::Killed(bool silent)
{
    fxComp.Killed(silent);
}

// 0x801B1790, size 0xC0, line 451
void zRunEntLaser::GetCurMatrix(xMat4x3 *mat)
{
    _GetMatrix(mat, curLaserTime);
}

// inlined everywhere, size 0x130
void zRunEntLaser::_GetMatrix(xMat4x3 *mat, F32 time)
{
    *mat = currentMat;
    mat->pos.AddScale(startPos, targetDir, speed * time);
}

// inlined everywhere, size 0x84
void zRunEntLaser::_GetReflection(const xVec3 *dir, const xVec3 *normal, xVec3 *reflected)
{
    F32 scale = 2.0f * xVec3Dot(dir, normal);
    xVec3ScaleC(reflected, normal, scale, scale, scale);
    xVec3Sub(reflected, dir, reflected);
    xVec3NormalizeSafe(*reflected);
}

// inlined everywhere, size 0x94
xEnt *zRunEntLaser::_GetEntity(const xBase *base)
{
    if (!base) return NULL;
    xEnt *ent = NULL;
    if (xBaseIsEntity(base))
        ent = (xEnt *)base;
    else if (base->baseType == eBaseTypeNPC)
        ent = ((zNPCBase *)base)->npcEntity;
    else if (base->baseType == eBaseTypeNPCEntity)
        ent = (xEnt *)base;
    return ent;
}

// inlined everywhere, size 0x74
hkpRigidBody *zRunEntLaser::_GetRigidBody(const xBase *base)
{
    if (!base) return NULL;
    hkpRigidBody *rb = NULL;
    if (xBaseIsEntity(base))
        rb = ((xEnt *)base)->pRigidBody;
    else if (base->baseType == eBaseTypePOWObject)
        rb = ((zPhysicsObject *)base)->havokSimObj.pRigidBody;
    return rb;
}

// 0x801D9AC0, size 0x100, line 537
void zRunEntLaserLOSChecker::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{

    hkpWorldObject *worldObject = hkGetWorldObject(cdBody.getRootCollidable());
    xBase *base = (xBase *)worldObject->getUserData();


    if (worldObject->hasProperty(7777))
        return;

    if (!base)
    {
        hitIt = true;
        hitObj = NULL;
        m_earlyOutHitFraction = 0.0f;
        return;
    }


    if (base == ignoreStart)
        return;

    for (int i = 0; i < ignoreSize; i++)
    {
        if (base == ignoreList[i]) return;
    }


    hitIt = true;
    hitObj = base;
    hitFraction = hitInfo.m_hitFraction;
    hitNormal.assign(hitInfo.m_normal.getSimdAt(0), hitInfo.m_normal.getSimdAt(1), hitInfo.m_normal.getSimdAt(2));
    m_earlyOutHitFraction = hitInfo.m_hitFraction;
}

// 0x801B1850, size 0x308, line 578
bool zRunEntLaser::_CheckLineOfSight(const xVec3 *start, const xVec3 *end, const xBase **outputHitObj, F32 *outputHitFraction, xVec3 *outputNormal)
{







    zRunEntLaserLOSChecker losChecker(owner);

    for (int i = 0; i < filterSize; i++)
        losChecker.AddIgnore(filterList[i]);


    if (!_IsInsideHavokWorld(start, end))
    {
        *outputHitFraction = 1.0f;
        *outputHitObj = NULL;
        return true;
    }

    HK_TIMER_BEGIN("_CheckLineOfSight", HK_NULL);
    xHavok_TestRayInSimWorld(hkVector4(start->x, start->y, start->z), hkVector4(end->x, end->y, end->z), losChecker, 13, NULL);

    HK_TIMER_END();

    if (losChecker.HitIt())
    {
        *outputNormal = losChecker.HitNormal();
        *outputHitFraction = losChecker.HitFraction();
        *outputHitObj = losChecker.HitObj();
        return true;
    }



    *outputNormal = g_O3;
    *outputHitFraction = 1.0f;
    *outputHitObj = NULL;
    return false;

}

// inlined everywhere, size 0x168
bool zRunEntLaser::_IsInsideHavokWorld(const xVec3 *start, const xVec3 *end)
{
    xVec3 worldMin, worldMax;
    hkVector4 hkMin, hkMax;
    xHavok_GetWorldSize(hkMin, hkMax);
    worldMin.assign(hkMin(0), hkMin(1), hkMin(2));
    worldMax.assign(hkMax(0), hkMax(1), hkMax(2));
    if (end->x < worldMin.x || end->x > worldMax.x)
        return false;
    if (end->y < worldMin.y || end->y > worldMax.y)
        return false;
    if (end->z < worldMin.z || end->z > worldMax.z)
        return false;
    return true;
}
