// 0x8010BAB0, size 0x38, line 86
// zNPCEve::CanShoot(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8010BAF0, size 0x8, line 87
bool zNPCEve::CanShootHold() {
    return false;
}

// 0x80152160, size 0x8, line 106
bool zNPCEve::IsAutoTargetable() {
    return false;
}

// 0x801083F0, size 0x8, line 149
zPlayer *zNPCEve::GetAttachedPlayer() {
    return this->attachedPlayer;
}

// 0x8010BB00, size 0x8, line 153
bool zNPCEve::LandStorkJump() {
    return this->landStorkJump;
}

// 0x8010BB10, size 0x8, line 155
bool zNPCEve::LandHardStorkJump() {
    return this->landHardStorkJump;
}

// 0x8010BB20, size 0x8, line 157
bool zNPCEve::HitDropStorkJump() {
    return this->hitDropStorkJump;
}

// 0x80152150, size 0x4, line 206
void zNPCEve::Uninitialize(zNPCStatus *a0) {
}

// 0x801520C0, size 0x84, line 220
zNPCState *zNPCEveMainState::_Creator::Create() {
    void *t1 = zNPCManager::factory.AllocMem(44, (eFactoryMemType)1);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        v1 = t1;
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__16zNPCEveMainState;
            *(int *)((char *)t1 + 0x1c) = (int)(__vt__16zNPCEveMainState + 20);
        }
    }
    ((VObj_10_3_663C *)v1)->f3();
    return (zNPCState *)v1;
}

// 0x801520B0, size 0xC, line 267
zNPCStateResult zNPCEveMainState::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}
