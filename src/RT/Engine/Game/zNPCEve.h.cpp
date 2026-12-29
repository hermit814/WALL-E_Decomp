// zNPCEve.h.cpp: written by hand, 9 of 10 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zNPCEve.h.cpp):
//   zNPCEve::CanShoot

// functions of zNPCEve.h
// 0x8010BAB0, size 0x38, line 86 (does not match yet)
bool zNPCEve::CanShoot() { return xeq(laserRapidFireTimer, 0.0f, EPSILON); }

// 0x8010BAF0, size 0x8, line 87
bool zNPCEve::CanShootHold() { return false; }

// 0x80152160, size 0x8, line 106
bool zNPCEve::IsAutoTargetable() { return false; }

// 0x801083F0, size 0x8, line 149
zPlayer *zNPCEve::GetAttachedPlayer() { return attachedPlayer; }

// 0x8010BB00, size 0x8, line 153
bool zNPCEve::LandStorkJump() { return landStorkJump; }

// 0x8010BB10, size 0x8, line 155
bool zNPCEve::LandHardStorkJump() { return landHardStorkJump; }

// 0x8010BB20, size 0x8, line 157
bool zNPCEve::HitDropStorkJump() { return hitDropStorkJump; }

// 0x80152150, size 0x4, line 206
void zNPCEve::Uninitialize(zNPCStatus *) {}

// 0x801520C0, size 0x84, line 220
zNPCState *zNPCEveMainState::_Creator::Create() { return zNPCState::Create<zNPCEveMainState>("zNPCEveMainState"); }

// 0x801520B0, size 0xC, line 267
zNPCStateResult zNPCEveMainState::NPCGivesDamage(const zNPCGivesDamageInfo &) { return zNPCStateResult::NotDone; }
