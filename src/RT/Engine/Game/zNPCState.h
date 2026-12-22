// 0x800F1F50, size 0xC, line 46
eStateResultMsg zNPCStateResult::DoneMsg() {
    return (eStateResultMsg)(unsigned short)this->data;
}

#ifdef NON_MATCHING
// 0x800F7810, size 0x18, line 48. Compiles, but does not match the original code.
bool zNPCStateResult::operator==(const zNPCStateResult &a0) const {
    return this->data == a0.data;
}
#endif

// 0x800F3540, size 0x128, line 79
// TODO: zNPCState::Create<zNPCOneShotAnimAction>(const char *)

// 0x800F8390, size 0x20C, line 79
// TODO: zNPCState::Create<zNPCSeekAction>(const char *)

// 0x80123000, size 0x220, line 79
// TODO: zNPCState::Create<zNPCMowbotCleanState>(const char *)

// 0x800F19F0, size 0x8, line 94
zNPCBase *zNPCState::GetNPCBase() {
    return this->npcBase;
}

// 0x800F1BA0, size 0xC, line 98
zNPCEntity *zNPCState::GetNPCEntity() {
    return this->npcBase->npcEntity;
}

// 0x800F2F10, size 0xC, line 100
zNPCPerception *zNPCState::GetNPCPerception() {
    return this->npcBase->npcPerception;
}

// 0x800FAAF0, size 0xC, line 101
zNPCCombat *zNPCState::GetNPCCombat() {
    return this->npcBase->npcCombat;
}

// 0x8012FB60, size 0xC, line 117
zNPCStateResult zNPCState::Enter() {
    return zNPCStateResult::NotDone;
}

// 0x8012FC30, size 0xC, line 118
zNPCStateResult zNPCState::Update(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x8012F980, size 0x4, line 119
void zNPCState::Exit() {
}

// 0x800F2630, size 0x4, line 120
void zNPCState::Initialize() {
}

// 0x800FC8F0, size 0x4, line 121
void zNPCState::Deinitialize() {
}

// 0x8012FD20, size 0x4, line 122
void zNPCState::Paused() {
}

// 0x8012FDA0, size 0x4, line 123
void zNPCState::Resumed() {
}

// 0x8012FE40, size 0xC, line 126
zNPCStateResult zNPCState::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}

// 0x8012FEE0, size 0xC, line 127
zNPCStateResult zNPCState::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}

// 0x8012FF80, size 0xC, line 128
zNPCStateResult zNPCState::EventProc(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    return zNPCStateResult::NotDone;
}

// 0x80152360, size 0xC, line 185
zNPCStateResult zNPCControl::ControlUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x80152350, size 0xC, line 186
zNPCStateResult zNPCControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    return zNPCStateResult::NotDone;
}

// 0x800F1A00, size 0x5C, line 197
// TODO: zNPCStateResult zNPCControl::PopCurChild(zNPCStateResult)

// 0x800FAB00, size 0xC, line 214
zNPCStateResult zNPCAction::Enter() {
    return zNPCStateResult::NotDone;
}

// 0x8012F820, size 0x4, line 215
void zNPCAction::Activate() {
}

// 0x801245E0, size 0x4, line 216
void zNPCAction::Deactivate() {
}

// 0x8012F830, size 0xC, line 217
zNPCStateResult zNPCAction::ActionUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x800F2F40, size 0x4, line 218
void zNPCAction::Initialize() {
}

// 0x80150670, size 0x4, line 219
void zNPCAction::Deinitialize() {
}

// 0x80150660, size 0x4, line 220
void zNPCAction::Resumed() {
}

// 0x80150650, size 0xC, line 222
zNPCStateResult zNPCAction::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}

// 0x80150640, size 0xC, line 223
zNPCStateResult zNPCAction::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}

// 0x80150630, size 0xC, line 224
zNPCStateResult zNPCAction::EventProc(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    return zNPCStateResult::NotDone;
}

// 0x8012FC20, size 0xC, line 241
zNPCStateResult zNPCFSMControl::ControlUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x80152340, size 0xC, line 242
zNPCStateResult zNPCFSMControl::Enter() {
    return zNPCStateResult::NotDone;
}

// 0x8012FA80, size 0xC, line 243
zNPCStateResult zNPCFSMControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    return zNPCStateResult::NotDone;
}

// 0x800F2300, size 0x4, line 244
void zNPCFSMControl::Initialize() {
}

// 0x80150890, size 0x4, line 245
void zNPCFSMControl::Deinitialize() {
}

// 0x80130060, size 0xC, line 286
zNPCStateResult zNPCPushPopControl::ControlUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x80152330, size 0xC, line 287
zNPCStateResult zNPCPushPopControl::Enter() {
    return zNPCStateResult::NotDone;
}

// 0x801303B0, size 0xC, line 288
zNPCStateResult zNPCPushPopControl::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    return zNPCStateResult::NotDone;
}

// 0x80150980, size 0x4, line 289
void zNPCPushPopControl::Initialize() {
}

// 0x80150970, size 0x4, line 290
void zNPCPushPopControl::Deinitialize() {
}

// 0x80152320, size 0xC, line 320
zNPCStateResult zNPCStateDecorator::ControlUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x80152310, size 0x4, line 321
void zNPCStateDecorator::Initialize() {
}

// 0x80152300, size 0x4, line 322
void zNPCStateDecorator::Deinitialize() {
}

// 0x801522F0, size 0x8, line 341
void zNPCMainStateHandler::RegisterMainStateCreator(zNPCStateCreator *a0) {
    this->mainStateCreator = a0;
}

// 0x801522E0, size 0x8, line 342
zNPCControl *zNPCMainStateHandler::GetMainControl() {
    return (zNPCControl *)this->mainState;
}

// 0x801522D0, size 0x4, line 345
void zNPCMainStateHandler::Attached(const zNPCStatus *a0) {
}

// 0x801522C0, size 0x4, line 346
void zNPCMainStateHandler::Reset(const zNPCStatus *a0) {
}

// 0x801522B0, size 0x4, line 347
void zNPCMainStateHandler::PreUpdate(float a0) {
}

// 0x801522A0, size 0x4, line 348
void zNPCMainStateHandler::PostUpdate(float a0) {
}

// 0x80152290, size 0x4, line 349
void zNPCMainStateHandler::Render() {
}

// 0x80152280, size 0x4, line 350
void zNPCMainStateHandler::Paused() {
}

// 0x80152270, size 0x4, line 351
void zNPCMainStateHandler::Resumed() {
}
