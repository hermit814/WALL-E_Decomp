// zCombat.cpp: written by hand, 2 of 2 functions match the original (REV0).

namespace
{
#define MAX_DAMAGE_INFO 4

// inlined everywhere, debug size 0xc4
void PushDamageInfo(const zCombatDamageInfo *damageInfo)
{
    if (damage_info_stack_count >= MAX_DAMAGE_INFO)
    {
        xASSERT(false);
        damage_info_stack_count++;
        return;
    }

    damage_info_stack[damage_info_stack_count] = const_cast<zCombatDamageInfo *>(damageInfo);
    damage_info_stack_count++;
}

// inlined everywhere, debug size 0xa4
void PopDamageInfo()
{
    damage_info_stack_count--;
}
}

// 0x800AFBD0, size 0x4, line 89
void zCombatInit()
{
}

// inlined everywhere, debug size 0x38
inline unsigned int zCombatGetEvent(zHitSource source)
{
    switch (source)
    {
    case zHS_EVE_POWERSURGE:
        return eEventHit_POWERSURGE;
    case zHS_WALE_ENERGY_CUBE:
        return eEventHit_BATTERYCUBE;
    default:
        return eEventHit;
    }
}

// 0x800AFBE0, size 0x7B4, line 622
void zCombatDamage(xEnt *ent, const zCombatDamageInfo &damageInfo)
{
    PushDamageInfo(&damageInfo);

    if (damageInfo.from)
    {
        switch (damageInfo.from->baseType)
        {
        case eBaseTypeNPC:
        {
            zNPCBase *npcBase = (zNPCBase *)damageInfo.from;
            npcBase->NPCGivesDamage(npcBase->GetEntity(), ent, damageInfo);
            break;
        }

        case eBaseTypeNPCEntity:
        {
            zNPCEntity *npcEnt = (zNPCEntity *)damageInfo.from;
            zNPC::GetNPCBase(npcEnt)->NPCGivesDamage(npcEnt, ent, damageInfo);
            break;
        }
        }
    }

    switch (ent->baseType)
    {
    case eBaseTypePlayer:
    {
        zPlayer *player = (zPlayer *)ent;

        if (!player->IsDead() && player->Damage(damageInfo) && damageInfo.from)
        {
            switch (damageInfo.from->baseType)
            {
            case eBaseTypePlayer:
                if (player != damageInfo.from)
                {
                    zEntEvent(player, 0, damageInfo.from, eEventHitPlayer, NULL, FE_NO);

                    if (player->IsDead())
                    {
                        zEntEvent(player, 0, damageInfo.from, eEventKilledPlayer, NULL, FE_NO);
                    }
                }
                break;

            case eBaseTypeExplosiveObject:
                if (player->IsDead())
                {
                    zEntEvent(damageInfo.from, 0, player, 0x866F218B, NULL, FE_NO);
                }
                break;
            }
        }
        break;
    }

    case eBaseTypeNPC:
        break;

    case eBaseTypeNPCEntity:
    {
        zNPCEntity *npcEnt = (zNPCEntity *)ent;
        zNPC::GetNPCBase(npcEnt)->GiveNPCDamage(npcEnt, damageInfo);
        break;
    }

    case eBaseTypeCarryableObject:
    {
        ((zCarryableObject *)ent)->CombatDamage(damageInfo);

        unsigned int toEvent = zCombatGetEvent(damageInfo.source);
        if (damageInfo.from)
        {
            zEntEvent(damageInfo.from, 0, ent, toEvent, NULL, FE_NO);

            if (toEvent != eEventHit)
                zEntEvent(damageInfo.from, 0, ent, eEventHit, NULL, FE_NO);
        }
        break;
    }

    case eBaseTypeExplosiveObject:
    {
        ((zExplosiveObject *)ent)->CombatDamage(damageInfo);

        if (damageInfo.from)
        {
            unsigned int toEvent = zCombatGetEvent(damageInfo.source);
            zEntEvent(damageInfo.from, 0, ent, toEvent, NULL, FE_NO);

            if (toEvent != eEventHit)
                zEntEvent(damageInfo.from, 0, ent, eEventHit, NULL, FE_NO);
        }
        break;
    }

    default:
    {
        Sext::EventActionHit params;
        params.param0 = damageInfo.damage;
        params.param1 = damageInfo.source;
        params.param2 = damageInfo.knockback.x;
        params.param3 = damageInfo.knockback.z;
        params.SentByDestructable = false;

        if (damageInfo.from && damageInfo.from->baseType == eBaseTypePlayer)
        {
            params.FromWhichPlayer = ((zPlayer *)damageInfo.from)->playerIndex;
        }
        else
        {
            params.FromWhichPlayer = 31;
        }

        unsigned int toEvent = zCombatGetEvent(damageInfo.source);

        zEntEvent(damageInfo.from, 0, ent, toEvent, (Sext::EventAny *)&params, FE_NO);

        if (toEvent != eEventHit && toEvent != eEventHit_POWERSURGE)
        {
            zEntEvent(damageInfo.from, 0, ent, eEventHit, (Sext::EventAny *)&params, FE_NO);
        }
        break;
    }
    }

    PopDamageInfo();
}
