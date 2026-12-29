// zNPCCombat.cpp: written by hand, 5 of 5 functions match the original (REV0).

// 0x800F89C0, size 0x9BC, line 34
void zNPCCombatCollisionListener::objectInteractionCallback(hkpCharacterProxy *proxy, const hkpCharacterObjectInteractionEvent &input, hkpCharacterObjectInteractionResult &output)
{


    hkpRigidBody *rb = input.m_body;
    xBase *base = (xBase *)rb->getUserData();
    if (base)
    {


        xVec3 rbPos;
        xVec3 rbVel;


        xVec3Copy(&rbPos, (const xVec3 *)&rb->getPosition());
        xVec3Copy(&rbVel, (const xVec3 *)&rb->getLinearVelocity());

        F32 rbSpeed2 = xVec3Length2(&rbVel);

        xVec3 toNPCDir;
        xVec3Sub(&toNPCDir, npc->GetEntity()->GetPosition(), &rbPos);
        toNPCDir.up_normalize();

        F32 velProjOnNPCDir = xVec3Dot(&toNPCDir, &rbVel);

        switch (base->baseType)
        {
        case eBaseTypePlayer:

            if (velProjOnNPCDir > 0.5f)
                npc->GiveNPCDamage(zCombatDamageInfo(base, 1.0f, zHS_GENERAL, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0));
            break;
        case eBaseTypeProjectileAsset:


            ((zProjectileHavok *)base)->GetOwnerProjectile()->ProcessCollision(npc->GetEntity()->GetMat(), npc->GetEntity());
            if (((zProjectileHavok *)base)->GetOwnerProjectile()->GetTimeInAir() >= 0.0f)
                npc->GiveNPCDamage(zCombatDamageInfo(base, 1.0f, zHS_GENERAL, zHT_GENERAL, xVec3::m_Null, xVec3::m_Null, xVec3::m_Null, 0));
            break;
        }
    }
}

// 0x800F9390, size 0x14, line 103
void zNPCCombat::SetParameters(zNPCCombatParams *params)
{
    if (IsAttached())
    {


        return;
    }
    parameters = params;
}


// 0x800F93B0, size 0x48, line 114
void zNPCCombat::Attached(const zNPCStatus *npcStatus)
{
    zNPCEntity *entity = Owner()->GetEntity();
    if (entity)
        entity->RegisterCollisionListener(&combatCollisionListener);

    EnableDamage();
}


// 0x800F9400, size 0xFC, line 124
void zNPCCombat::Detached(zNPCStatus *npcStatus)
{
    zNPCEntity *entity = Owner()->GetEntity();
    if (entity)
        entity->UnregisterCollisionListener(&combatCollisionListener);

    parameters = NULL;
}


// 0x800F9500, size 0x24, line 134
void zNPCCombat::AllAttached()
{







    currentHP = parameters ? parameters->hitPoints : 0.0f;
}
