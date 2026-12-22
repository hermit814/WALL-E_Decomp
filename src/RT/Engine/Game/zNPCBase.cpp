// 0x800F3FA0, size 0x58, line 46
// TODO: zNPCBase::zNPCBase()

// 0x800F4000, size 0x2C, line 76
// TODO: void zNPCBase::EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x800F4030, size 0x474, line 83
// TODO: void zNPCBase::SystemEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x800F44B0, size 0x1A4, line 134
// TODO: void zNPCBase::Load(const zNPCType *, Sext::NPCAsset *, unsigned int)
//   locals: xEntAsset *entass

// 0x800F4680, size 0x49C, line 232
// TODO: bool zNPCBase::BaseActivate()
//   locals: unsigned int i

// 0x800F4B20, size 0x4A0, line 340
// TODO: void zNPCBase::BaseDeactivate()
//   locals: unsigned int i

// 0x800F5020, size 0x50, line 490
unsigned int zNPCBase::GetNPCLODPositions(xVec3 *a0) {
    if (this->npcEntity) {
        xEntFrame *t1 = this->npcEntity->frame;
        a0->x = t1->mat.pos.x;
        a0->y = t1->mat.pos.y;
        a0->z = t1->mat.pos.z;
    } else {
        Sext::NPCAsset *t2 = this->npcAsset;
        a0->x = t2->EntAsset.Pos.x;
        a0->y = t2->EntAsset.Pos.y;
        a0->z = t2->EntAsset.Pos.z;
    }
    return 1;
}

// 0x800F5070, size 0x4, line 507
void zNPCBase::CompLeakCB(void *a0, int a1) {
}

// 0x800F5080, size 0x134, line 520
// TODO: void zNPCBase::AllAttached()
//   locals: unsigned int i

// 0x800F51D0, size 0x114, line 566
// TODO: void zNPCBase::PostUpdateAllComponents(float)

// 0x800F52F0, size 0x128, line 609
// TODO: void zNPCBase::PauseAllComponents()
//   locals: unsigned int i

// 0x800F5430, size 0x128, line 634
// TODO: void zNPCBase::ResumeAllComponents()
//   locals: unsigned int i

// 0x800F5570, size 0x1D8, line 659
// TODO: bool zNPCBase::ForwardEventToComponents(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x800F5760, size 0x2BC, line 690
// TODO: void zNPCBase::DetachAllComponents(zNPCStatus *)
//   locals: unsigned int i

// 0x800F5A20, size 0x150, line 748
// TODO: void zNPCBase::ResetAllComponents(const zNPCStatus *)
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x800F5BD0, size 0x58, line 893. Compiles, but does not match the original code.
void zNPCBase::SetAnimState(char *playAnim) {
    zNPCEntity *t1 = this->npcEntity;
    zNPCEntity::SetAnimState((unsigned int)t1, 0.3f, (xModelInstance *)xStrHash(playAnim), 0);
}
#endif

// 0x800F5C40, size 0x5C4, line 1015
// TODO: bool zNPCBase::CheckWallNetValidity(bool)
//   locals: xBase *b; zWallNet *npcWallNet; xMovePoint *jumpSpawnMP; xVec3 *jumpMPPos; xVec3 npcPos

// 0x800F6210, size 0x3C8, line 1200
// TODO: void zNPCBase::GiveNPCDamage(xEnt *, const zCombatDamageInfo &)
//   locals: zNPCGetsDamageInfo npcDamageInfo

// 0x800F6600, size 0x20, line 1237
// TODO: void zNPCBase::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x800F6620, size 0x50, line 1246
void zNPCBase::NPCGivesDamage(xEnt *a0, xEnt *a1, const zCombatDamageInfo &a2) {
    zNPCGivesDamageInfo npcDamageInfo;
    npcDamageInfo.npcEntity = (zNPCEntity *)a0;
    npcDamageInfo.toEnt = a1;
    npcDamageInfo.damageHP = a2.damage;
    npcDamageInfo.hitSource = a2.source;
    npcDamageInfo.hitTarget = a2.target;
    this->NPCGivesDamage(npcDamageInfo);
}

// 0x800F6670, size 0x20, line 1254
// TODO: void zNPCBase::NPCGivesDamage(const zNPCGivesDamageInfo &)

// 0x800F6690, size 0x20, line 1263
xVec3 *zNPCBase::GetPositionSound() const {
    if (this->npcEntity) {
        return &this->npcEntity->frame->mat.pos;
    } else {
        return (xVec3 *)&this->npcStatus;
    }
}

// 0x800F66B0, size 0x38, line 1272
bool zNPCBase::PlayerTargetable(int a0) {
    if (!xglobals->players.playerArray[a0]->eName || xglobals->players.playerArray[a0]->eName == 1) {
        return true;
    } else {
        return false;
    }
}
