// zNPCStateMachine.h.cpp: written by hand, 19 of 19 functions match the original (REV0).

// functions of zNPCStateMachine.h
// 0x80130F70, size 0x4, line 203
void zNPCStateMachine::SaveNPCStatus(zNPCStatus *npcStatus) {}

// 0x80131160, size 0x8, line 204
int zNPCStateMachine::GetEventsBufferSize() { return 4; }

// 0x80130D60, size 0x10, line 289
void zNPCStateOld::Reset() { prevState = NULL; status = eStateStatus_NotActive; }

// 0x80130B70, size 0x4, line 291
void zNPCStateOld::Update(zNPCBase *, F32) {}

// 0x8012E160, size 0x4, line 292
void zNPCStateOld::Enter(zNPCBase *) {}

// 0x80131760, size 0x4, line 293
void zNPCStateOld::Exit(zNPCBase *) {}

// 0x80131CC0, size 0x4, line 294
void zNPCStateOld::Pause(zNPCBase *) {}

// 0x801318A0, size 0x4, line 295
void zNPCStateOld::Resume(zNPCBase *, eStatePopMsg, int) {}

// 0x8012E540, size 0x4, line 296
void zNPCStateOld::Activate(zNPCBase *) {}

// 0x80131750, size 0x4, line 297
void zNPCStateOld::Deactivate(zNPCBase *) {}

// 0x80130B80, size 0x4, line 298
void zNPCStateOld::CheckTransitions(zNPCBase *, eCheckTrasitionStatus) {}

// 0x80130B90, size 0x4, line 301
void zNPCStateOld::UpdatePassive(zNPCBase *, F32) {}

// 0x801319E0, size 0x8, line 302
bool zNPCStateOld::AllowPop(zNPCBase *) { return true; }

// 0x80130C30, size 0x4, line 306
void zNPCStateOld::Render(zNPCBase *) {}

// 0x80150800, size 0x8, line 309
bool zNPCStateOld::NPCGetsDamage(zNPCBase *, const zCombatDamageInfo &) { return false; }

// 0x801507F0, size 0x8, line 310
bool zNPCStateOld::NPCGivesDamage(zNPCBase *, xEnt *, const zCombatDamageInfo &) { return false; }

// 0x80130BF0, size 0x8, line 313
bool zNPCStateOld::SystemEvent(xBase *, xBase *, U32, Sext::EventAny *) { return false; }

// 0x80119710, size 0x144, line 318
void zNPCStateOld::PushState(int newStateEnum) { stateMachine->PushState(stateEnum, newStateEnum); }

// 0x8011A130, size 0x1B4, line 329
void zNPCStateOld::SwitchChild(int newStateEnum) { stateMachine->SwitchChild(stateEnum, newStateEnum); }
