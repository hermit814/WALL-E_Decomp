// zNPCAxiomHuman.h.cpp: written by hand, 2 of 2 functions match the original (REV0).

// functions of zNPCAxiomHuman.h
// 0x80151EA0, size 0x8, line 52
bool zNPCAxiomHuman::IsAutoTargetable() { return false; }

// 0x80151DC0, size 0xE0, line 81
zNPCState *zNPCHumanMainState::_Creator::Create() { return zNPCState::Create<zNPCHumanMainState>("zNPCHumanMainState"); }
