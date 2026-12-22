// 0x80130F70, size 0x4, line 203
// TODO: void zNPCStateMachine::SaveNPCStatus(zNPCStatus *)

// 0x80131160, size 0x8, line 204
// TODO: int zNPCStateMachine::GetEventsBufferSize()

// 0x80130D60, size 0x10, line 289
void zNPCStateOld::Reset() {
    this->prevState = 0;
    this->status = (eStateStatus)0;
}

// 0x80130B70, size 0x4, line 291
void zNPCStateOld::Update(zNPCBase *a0, float a1) {
}

// 0x8012E160, size 0x4, line 292
void zNPCStateOld::Enter(zNPCBase *a0) {
}

// 0x80131760, size 0x4, line 293
void zNPCStateOld::Exit(zNPCBase *a0) {
}

// 0x80131CC0, size 0x4, line 294
void zNPCStateOld::Pause(zNPCBase *a0) {
}

// 0x801318A0, size 0x4, line 295
void zNPCStateOld::Resume(zNPCBase *a0, eStatePopMsg a1, int a2) {
}

// 0x8012E540, size 0x4, line 296
void zNPCStateOld::Activate(zNPCBase *a0) {
}

// 0x80131750, size 0x4, line 297
void zNPCStateOld::Deactivate(zNPCBase *a0) {
}

// 0x80130B80, size 0x4, line 298
void zNPCStateOld::CheckTransitions(zNPCBase *a0, eCheckTrasitionStatus a1) {
}

// 0x80130B90, size 0x4, line 301
void zNPCStateOld::UpdatePassive(zNPCBase *a0, float a1) {
}

// 0x801319E0, size 0x8, line 302
bool zNPCStateOld::AllowPop(zNPCBase *a0) {
    return true;
}

// 0x80130C30, size 0x4, line 306
void zNPCStateOld::Render(zNPCBase *a0) {
}

// 0x80150800, size 0x8, line 309
bool zNPCStateOld::NPCGetsDamage(zNPCBase *a0, const zCombatDamageInfo &a1) {
    return false;
}

// 0x801507F0, size 0x8, line 310
bool zNPCStateOld::NPCGivesDamage(zNPCBase *a0, xEnt *a1, const zCombatDamageInfo &a2) {
    return false;
}

// 0x80130BF0, size 0x8, line 313
bool zNPCStateOld::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    return false;
}

// 0x80119710, size 0x144, line 318
// TODO: void zNPCStateOld::PushState(int)

// 0x8011A130, size 0x1B4, line 329
// TODO: void zNPCStateOld::SwitchChild(int)
