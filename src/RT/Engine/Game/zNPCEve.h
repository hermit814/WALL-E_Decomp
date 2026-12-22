// 0x8010BAB0, size 0x38, line 86
bool zNPCEve::CanShoot() {
    return this->laserRapidFireTimer >= -1e-05f && this->laserRapidFireTimer <= 1e-05f;
}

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
// TODO: zNPCState * zNPCEveMainState::_Creator::Create()

// 0x801520B0, size 0xC, line 267
// TODO: zNPCStateResult zNPCEveMainState::NPCGivesDamage(const zNPCGivesDamageInfo &)
