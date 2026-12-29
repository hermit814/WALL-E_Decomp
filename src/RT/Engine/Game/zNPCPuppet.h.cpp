// zNPCPuppet.h.cpp: written by hand, 2 of 2 functions match the original (REV0).

// functions of zNPCPuppet.h
// 0x80150A70, size 0x8, line 22
bool zNPCPuppet::IsAutoTargetable() { return false; }

// 0x80150990, size 0xD8, line 39
zNPCState *zNPCPuppetMainState::_Creator::Create() { return zNPCState::Create<zNPCPuppetMainState>("zNPCPuppetMainState"); }
