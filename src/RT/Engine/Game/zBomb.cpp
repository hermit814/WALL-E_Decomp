// zBomb.cpp: written by hand, 7 of 7 functions match the original (REV0).

#define MAX_COLLIDING_ENTITIES 64

// inlined everywhere, debug size 0x78 (hkTransform.inl)
inline hkTransform::hkTransform(const hkQuaternion &q, const hkVector4 &t)
{
    m_translation = t;
    m_rotation.set(q);
}

// inlined everywhere, debug size 0x5c (hkQuaternion.inl)
inline hkQuaternion::hkQuaternion(const hkVector4 &axis, float angle)
{
    setAxisAngle(axis, angle);
}

// inlined everywhere, debug size 0x180
inline void hkBombCdBodyPairCollector::CheckAndAddCollidable(const hkpCollidable *collidable)
{
    if (collidable != ignored)
    {
        hkpWorldObject *owner = (hkpWorldObject *)collidable->getOwner();

        if (owner->getUserData())
        {
            xEnt *ent = (xEnt *)owner->getUserData();

            if (ent->baseFlags & k_XBASE_IS_ENTITY)
            {
                unsigned int i;
                for (i = collidingEntitiesCount; i > 0; i--)
                {
                    if (collidingEntities[i - 1].ent == ent)
                        break;
                }

                if (i == 0)
                {
                    if (collidingEntitiesCount < MAX_COLLIDING_ENTITIES)
                    {
                        collidingEntities[collidingEntitiesCount].ent = ent;
                        collidingEntities[collidingEntitiesCount].pos = ent->frame ? ent->frame->mat.pos : *xEntGetPos(ent);
                        collidingEntitiesCount++;
                    }
                    else
                    {
                        m_earlyOut = true;
                    }
                }
            }
        }
    }
}

// 0x800CCBB0, size 0x1E4, line 90
void hkBombCdBodyPairCollector::addCdBodyPair(const hkpCdBody &bodyA, const hkpCdBody &bodyB)
{
    const hkpCollidable *collidableA = bodyA.getRootCollidable();
    const hkpCollidable *collidableB = bodyB.getRootCollidable();

    CheckAndAddCollidable(collidableA);
    CheckAndAddCollidable(collidableB);
}

namespace
{
// inlined everywhere, debug size 0xf8
hkpShapePhantom *getPhantom(const xBound &bound)
{
    hkpSphereShape *shape = new hkpSphereShape(bound.sph.r);

    hkTransform transform(hkQuaternion(hkVector4(0.0f, 1.0f, 0.0f, 0.0f), 0.0f), hkVector4(bound.sph.center.x, bound.sph.center.y, bound.sph.center.z, 0.0f));

    hkpSimpleShapePhantom *phantom = new hkpSimpleShapePhantom(shape, transform, 13);

    shape->removeReference();

    return phantom;
}

// inlined everywhere, debug size 0xc0
xVec3 getKnockback(const xBound *explosion, const xVec3 &target, float away_speed, float up_speed)
{
    xVec3 knockback;
    xVec3Sub(&knockback, &target, &explosion->sph.center);
    knockback.y = 0.0f;
    knockback.safe_normalize(xVec3::m_Null);
    knockback *= away_speed;
    knockback.AddScale(xVec3::m_UnitAxisY, up_speed);
    return knockback;
}

// inlined everywhere, debug size 0x70
bool checkNormal(const xVec3 *normal, const xBound *explosion, const xVec3 *target)
{
    xVec3 diff;
    xVec3Sub(&diff, target, &explosion->sph.center);
    return xVec3Dot(&diff, normal) >= 0.0f;
}
}

// inlined everywhere, debug size 0x6c
inline void zBombManager::zBombDamageInfo::Set(xEnt *toEnt, int flags, xBase *from, float player_damage, float obj_damage, float npc_damage, zHitSource source, zHitTarget target, xVec3 knockback, xVec3 hitLocation)
{
    this->toEnt = toEnt;
    this->flags = flags;
    this->from = from;
    this->player_damage = player_damage;
    this->obj_damage = obj_damage;
    this->npc_damage = npc_damage;
    this->source = source;
    this->target = target;
    this->knockback = knockback;
    this->hitLocation = hitLocation;
}

// 0x80084A40, size 0x1E4, line 258
void sphere_damage(xEnt *fromEnt, const xVec3 &epicenter, float blastRadius, float player_damage, float obj_damage, float npc_damage,
                   float awayKnockback, float upKnockback, zHitSource hitSource, zHitTarget hitTarget, unsigned int hitFlags, const xVec3 *optNormalToChk)
{
    xBound bound;
    bound.type = k_XBOUNDTYPE_SPHERE;
    bound.sph.center = epicenter;
    bound.sph.r = blastRadius;
    bound_damage(bound, fromEnt, player_damage, obj_damage, npc_damage, awayKnockback, upKnockback, hitSource, hitTarget, hitFlags, optNormalToChk);
}

// 0x80084C70, size 0x40, line 293
zBombManager::~zBombManager()
{
}

// 0x80084CB0, size 0x2C8, line 299
void zBombManager::UpdateInUpdate()
{
    bombManagerCS.Enter();
    inUpdateInUpdate = true;

    unsigned int pendingSize = pendingDamages.Size();

    if (pendingSize > 0)
    {
        for (unsigned int i = 0; i < pendingSize; i++)
        {
            zBombDamageInfo &damageInfo = pendingDamages[i];

            if (damageInfo.toEnt->baseType == eBaseTypePlayer && damageInfo.player_damage > 0.0f)
            {
                zCombatDamage(damageInfo.toEnt, zCombatDamageInfo(damageInfo.from, damageInfo.player_damage, damageInfo.source, damageInfo.target, damageInfo.knockback, damageInfo.hitLocation, xVec3::m_Null, damageInfo.flags));
            }
            else if ((damageInfo.toEnt->baseFlags & 0x100) && damageInfo.npc_damage > 0.0f)
            {
                zCombatDamage(damageInfo.toEnt, zCombatDamageInfo(damageInfo.from, damageInfo.npc_damage, damageInfo.source, damageInfo.target, damageInfo.knockback, damageInfo.hitLocation, xVec3::m_Null, damageInfo.flags));
            }
            else if (damageInfo.obj_damage > 0.0f)
            {
                if (zSceneInMultiplayerShootingGallery() && damageInfo.from->baseType == eBaseTypePlayer && damageInfo.toEnt && (damageInfo.toEnt->baseType == 0x49880000 || damageInfo.toEnt->baseType == 0x49850000))
                {
                    zEntEvent(damageInfo.from, 0, damageInfo.toEnt, 0x19A40215, NULL, FE_NO);
                }

                zCombatDamage(damageInfo.toEnt, zCombatDamageInfo(damageInfo.from, damageInfo.obj_damage, damageInfo.source, damageInfo.target, damageInfo.knockback, damageInfo.hitLocation, xVec3::m_Null, damageInfo.flags));
            }
        }
    }

    pendingDamages.Clear();

    inUpdateInUpdate = false;
    bombManagerCS.Exit();
}

// 0x80084F80, size 0x5F4, line 365
void zBombManager::UpdateInHavok()
{
    bombManagerCS.Enter();

    unsigned int pendingSize = pendingBombs.Size();

    if (pendingSize > 0)
    {
        for (unsigned int i = 0; i < pendingSize; i++)
        {
            zBombInfo &bombInfo = pendingBombs[i];

            hkpShapePhantom *phantom = getPhantom(bombInfo.bound);

            xHavok_ImmediateAddToSimWorldPhantom(phantom);

            hkBombCdBodyPairCollector bodyPairs(phantom->getCollidable());

            hkpCollisionInput *collInput = xHavok_GetWorld()->getCollisionInput();

            phantom->getPenetrations(bodyPairs, collInput);

            xHavok_ImmediateRemoveFromSimWorldPhantom(phantom);

            const xEntAndPos *entAndPos;
            for (entAndPos = bodyPairs.getFirstColl(); entAndPos; entAndPos = bodyPairs.getNextColl())
            {
                if (!bombInfo.optNormalToChk || checkNormal(bombInfo.optNormalToChk, &bombInfo.bound, &entAndPos->pos))
                {
                    xVec3 hit = getKnockback(&bombInfo.bound, entAndPos->pos, bombInfo.awayKnockback, bombInfo.upKnockback);

                    unsigned int damageIndex = pendingDamages.Size();

                    pendingDamages.Resize(damageIndex + 1);

                    zBombDamageInfo &damageInfo = pendingDamages[damageIndex];

                    damageInfo.Set(entAndPos->ent, bombInfo.hitFlags, bombInfo.fromEnt, bombInfo.player_damage, bombInfo.obj_damage, bombInfo.npc_damage, bombInfo.hitSource, bombInfo.hitTarget, hit, entAndPos->pos);
                }
            }
        }
    }

    pendingBombs.Clear();

    bombManagerCS.Exit();
}

// 0x80085A40, size 0x5C, line 452
void zBombManager::SceneInit()
{
    SceneReset();
}

// 0x80085AA0, size 0x5C, line 458
void zBombManager::SceneReset()
{
    if (!inUpdateInUpdate)
        bombManagerCS.Enter();

    pendingBombs.Clear();
    pendingDamages.Clear();

    if (!inUpdateInUpdate)
        bombManagerCS.Exit();
}
