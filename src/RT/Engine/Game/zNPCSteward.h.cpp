// zNPCSteward.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// functions of zNPCSteward.h
// 0x801519D0, size 0xF8, line 83
zNPCState *zNPCStewardMainState::_Creator::Create() { return zNPCState::Create<zNPCStewardMainState>("zNPCStewardMainState"); }

// 0x801519C0, size 0xC, line 141
zNPCStateResult zNPCStewardMainState::NPCGivesDamage(const zNPCGivesDamageInfo &) { return zNPCStateResult::NotDone; }

// 0x801518E0, size 0xD8, line 156
zNPCState *zNPCStewardBombMainState::_Creator::Create() { return zNPCState::Create<zNPCStewardBombMainState>("zNPCStewardBombMainState"); }

// 0x801518D0, size 0xC, line 182
zNPCStateResult zNPCStewardBombMainState::NPCGivesDamage(const zNPCGivesDamageInfo &) { return zNPCStateResult::NotDone; }
