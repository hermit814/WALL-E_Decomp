// zNPCState.h.cpp: written by hand, 54 of 54 functions match the original (REV0).

// functions of zNPCState.h

// 0x800F1F50, size 0xC, line 46
eStateResultMsg zNPCStateResult::DoneMsg() { return (eStateResultMsg)(data & 0xFFFF); }


// 0x800F19F0, size 0x8, line 94
zNPCBase *zNPCState::GetNPCBase() { return npcBase; }

// 0x800F1BA0, size 0xC, line 98
zNPCEntity *zNPCState::GetNPCEntity() { return npcBase->GetEntity(); }

// 0x800F2F10, size 0xC, line 100
zNPCPerception *zNPCState::GetNPCPerception() { return npcBase->GetPerception(); }
// 0x800FAAF0, size 0xC, line 101
zNPCCombat *zNPCState::GetNPCCombat() { return npcBase->GetCombat(); }

// 0x8012FB60, size 0xC, line 117
zNPCStateResult zNPCState::Enter() { return zNPCStateResult::NotDone; }
// 0x8012FC30, size 0xC, line 118
zNPCStateResult zNPCState::Update(F32) { return zNPCStateResult::NotDone; }
// 0x8012F980, size 0x4, line 119
void zNPCState::Exit() {}
// 0x800F2630, size 0x4, line 120
void zNPCState::Initialize() {}
// 0x800FC8F0, size 0x4, line 121
void zNPCState::Deinitialize() {}
// 0x8012FD20, size 0x4, line 122
void zNPCState::Paused() {}
// 0x8012FDA0, size 0x4, line 123
void zNPCState::Resumed() {}

// 0x8012FE40, size 0xC, line 126
zNPCStateResult zNPCState::NPCGetsDamage(const zNPCGetsDamageInfo &) { return zNPCStateResult::NotDone; }
// 0x8012FEE0, size 0xC, line 127
zNPCStateResult zNPCState::NPCGivesDamage(const zNPCGivesDamageInfo &) { return zNPCStateResult::NotDone; }
// 0x8012FF80, size 0xC, line 128
zNPCStateResult zNPCState::EventProc(xBase *, xBase *, U32, Sext::EventAny *) { return zNPCStateResult::NotDone; }

// 0x80152360, size 0xC, line 185
zNPCStateResult zNPCControl::ControlUpdate(F32) { return zNPCStateResult::NotDone; }
// 0x80152350, size 0xC, line 186
zNPCStateResult zNPCControl::ChildDone(zNPCState *, S32, zNPCStateResult) { return zNPCStateResult::NotDone; }

// 0x800F1A00, size 0x5C, line 197
zNPCStateResult zNPCControl::PopCurChild(zNPCStateResult result) { return PopChild(GetCurChildState(), result); }

// 0x800FAB00, size 0xC, line 214
zNPCStateResult zNPCAction::Enter() { return zNPCStateResult::NotDone; }
// 0x8012F820, size 0x4, line 215
void zNPCAction::Activate() {}
// 0x801245E0, size 0x4, line 216
void zNPCAction::Deactivate() {}
// 0x8012F830, size 0xC, line 217
zNPCStateResult zNPCAction::ActionUpdate(F32) { return zNPCStateResult::NotDone; }
// 0x800F2F40, size 0x4, line 218
void zNPCAction::Initialize() {}
// 0x80150670, size 0x4, line 219
void zNPCAction::Deinitialize() {}
// 0x80150660, size 0x4, line 220
void zNPCAction::Resumed() {}

// 0x80150650, size 0xC, line 222
zNPCStateResult zNPCAction::NPCGetsDamage(const zNPCGetsDamageInfo &) { return zNPCStateResult::NotDone; }
// 0x80150640, size 0xC, line 223
zNPCStateResult zNPCAction::NPCGivesDamage(const zNPCGivesDamageInfo &) { return zNPCStateResult::NotDone; }
// 0x80150630, size 0xC, line 224
zNPCStateResult zNPCAction::EventProc(xBase *, xBase *, U32, Sext::EventAny *) { return zNPCStateResult::NotDone; }

// 0x8012FC20, size 0xC, line 241
zNPCStateResult zNPCFSMControl::ControlUpdate(F32) { return zNPCStateResult::NotDone; }
// 0x80152340, size 0xC, line 242
zNPCStateResult zNPCFSMControl::Enter() { return zNPCStateResult::NotDone; }
// 0x8012FA80, size 0xC, line 243
zNPCStateResult zNPCFSMControl::ChildDone(zNPCState *, S32, zNPCStateResult) { return zNPCStateResult::NotDone; }
// 0x800F2300, size 0x4, line 244
void zNPCFSMControl::Initialize() {}
// 0x80150890, size 0x4, line 245
void zNPCFSMControl::Deinitialize() {}

// 0x80130060, size 0xC, line 286
zNPCStateResult zNPCPushPopControl::ControlUpdate(F32) { return zNPCStateResult::NotDone; }
// 0x80152330, size 0xC, line 287
zNPCStateResult zNPCPushPopControl::Enter() { return zNPCStateResult::NotDone; }
// 0x801303B0, size 0xC, line 288
zNPCStateResult zNPCPushPopControl::ChildDone(zNPCState *, S32, zNPCStateResult) { return zNPCStateResult::NotDone; }
// 0x80150980, size 0x4, line 289
void zNPCPushPopControl::Initialize() {}
// 0x80150970, size 0x4, line 290
void zNPCPushPopControl::Deinitialize() {}

// 0x80152320, size 0xC, line 320
zNPCStateResult zNPCStateDecorator::ControlUpdate(F32) { return zNPCStateResult::NotDone; }
// 0x80152310, size 0x4, line 321
void zNPCStateDecorator::Initialize() {}
// 0x80152300, size 0x4, line 322
void zNPCStateDecorator::Deinitialize() {}

// 0x801522F0, size 0x8, line 341
void zNPCMainStateHandler::RegisterMainStateCreator(zNPCStateCreator *npcStateCreator) { mainStateCreator = npcStateCreator; }
// 0x801522E0, size 0x8, line 342
zNPCControl *zNPCMainStateHandler::GetMainControl() { return (zNPCControl *)mainState; }

// 0x801522D0, size 0x4, line 345
void zNPCMainStateHandler::Attached(const zNPCStatus *) {}
// 0x801522C0, size 0x4, line 346
void zNPCMainStateHandler::Reset(const zNPCStatus *) {}
// 0x801522B0, size 0x4, line 347
void zNPCMainStateHandler::PreUpdate(F32) {}
// 0x801522A0, size 0x4, line 348
void zNPCMainStateHandler::PostUpdate(F32) {}
// 0x80152290, size 0x4, line 349
void zNPCMainStateHandler::Render() {}
// 0x80152280, size 0x4, line 350
void zNPCMainStateHandler::Paused() {}
// 0x80152270, size 0x4, line 351
void zNPCMainStateHandler::Resumed() {}

// only here so that the compiler creates the functions of the lines 48 and 79
bool (zNPCStateResult::*const zNPCState_equal)(const zNPCStateResult &) const = &zNPCStateResult::operator==;
zNPCOneShotAnimAction *(*const zNPCState_createOneShotAnimAction)(const char *) = zNPCState::Create<zNPCOneShotAnimAction>;
zNPCSeekAction *(*const zNPCState_createSeekAction)(const char *) = zNPCState::Create<zNPCSeekAction>;
zNPCMowbotCleanState *(*const zNPCState_createMowbotCleanState)(const char *) = zNPCState::Create<zNPCMowbotCleanState>;
