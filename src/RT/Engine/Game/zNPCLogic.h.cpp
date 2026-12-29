// zNPCLogic.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// functions of zNPCLogic.h
// 0x800CB160, size 0x4, line 42
void zNPCLogic::NPCGetsDamage(const zNPCGetsDamageInfo &) {}
// 0x800CB150, size 0x4, line 43
void zNPCLogic::NPCGivesDamage(const zNPCGivesDamageInfo &) {}

// 0x800CB140, size 0x4, line 46
void zNPCLogic::RegisterMainStateCreator(zNPCStateCreator *) { xASSERT(false); }
// 0x800CB130, size 0x8, line 47
zNPCControl *zNPCLogic::GetMainControl() { xASSERT(false); return NULL; }
