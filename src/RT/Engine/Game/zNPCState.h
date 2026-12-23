// 0x800F1F50, size 0xC, line 46
// zNPCStateResult::DoneMsg(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800F7810, size 0x18, line 48
// zNPCStateResult::operator==(const zNPCStateResult &) const: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800F3540, size 0x128, line 79
template<> zNPCOneShotAnimAction *zNPCState::Create<zNPCOneShotAnimAction>(const char *a0) {
    void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
    }
    ((VObj_10_3_663C *)v1)->f3();
    return (zNPCOneShotAnimAction *)v1;
}

// 0x800F8390, size 0x20C, line 79
template<> zNPCSeekAction *zNPCState::Create<zNPCSeekAction>(const char *a0) {
    zNPCSeekAction *v1 = zNPCCreate<zNPCSeekAction>();
    return v1;
}

// 0x80123000, size 0x220, line 79
template<> zNPCMowbotCleanState *zNPCState::Create<zNPCMowbotCleanState>(const char *a0) {
    zNPCMowbotCleanState *v1 = zNPCCreate<zNPCMowbotCleanState>();
    return v1;
}

// 0x800F19F0, size 0x8, line 94
zNPCBase *zNPCState::GetNPCBase() {
    return this->npcBase;
}

// 0x800F1BA0, size 0xC, line 98
// zNPCState::GetNPCEntity(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800F2F10, size 0xC, line 100
// zNPCState::GetNPCPerception(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800FAAF0, size 0xC, line 101
// zNPCState::GetNPCCombat(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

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
static inline zNPCState *PopCurChild_inl1(int t1_h1, zNPCState *q0__h1) {
    return q0__h1;
}
zNPCStateResult zNPCControl::PopCurChild(zNPCStateResult a0) {
    return this->PopChild(PopCurChild_inl1(a0.data, this->GetCurChildState()), a0);
}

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
