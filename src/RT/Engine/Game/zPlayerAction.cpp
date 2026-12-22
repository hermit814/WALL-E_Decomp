// 0x801727F0, size 0x70, line 24
// TODO: xAnimState * zPlayerAction::NewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *)

// 0x80172860, size 0x64, line 32
// TODO: void zPlayerAction::NewStateMany(xAnimTable *, const char *, int, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *)

// 0x801728D0, size 0x5C, line 40
// TODO: void zPlayerAction::AddActionTransition(xAnimTable *, const char *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int)

// 0x80172930, size 0xB4, line 48
// TODO: unsigned int zPlayerAction::ActionChange(xAnimTransition *, xAnimSingle *, void *)
//   locals: zPlayerAction *nextAction

// 0x801729F0, size 0x68, line 55
// TODO: bool zPlayerAction::IsEnabled()

// 0x80172A60, size 0x14, line 60
// TODO: void zPlayerAction::Move(xScene *, float, xEntFrame *)

// 0x80172A80, size 0x14, line 65
// TODO: void zPlayerAction::BeginUpdate(float)

// 0x80172AA0, size 0x14, line 70
// TODO: void zPlayerAction::Update(float)

// 0x80172AC0, size 0x14, line 75
// TODO: void zPlayerAction::UpdateFall(float)

// 0x80172AE0, size 0x14, line 80
// TODO: void zPlayerAction::EndUpdate(float)

// 0x80172B00, size 0x8, line 85
bool zPlayerAction::CollisionResponse(const xVec3 &a0, const SphereCollisionResults &a1, xVec3 &a2) {
    return false;
}

// 0x80172B10, size 0xB0, line 90
void zPlayerActionManager::SetCurrentAction(zPlayerAction *newCurrentAction) {
    zPlayerAction *t1 = this->currentAction;
    if (t1) {
        this->prevActionID = t1->GetID();
    }
    if (this->currentAction) {
        this->nextActionID = newCurrentAction->GetID();
        this->currentAction->End();
        this->nextActionID = 0;
    }
    this->currentAction = newCurrentAction;
    newCurrentAction->Begin();
}

// 0x80172BC0, size 0x24, line 113
unsigned int zPlayerActionManager::GetCurrentActionID() const {
    zPlayerAction *t1 = this->currentAction;
    if (t1) {
        return t1->GetID();
    } else {
        return -1;
    }
}

// 0x80172BF0, size 0x78, line 145
// TODO: void zPlayerActionManager::Setup()
//   locals: unsigned int i

// 0x80172C70, size 0xC8, line 155
// TODO: void zPlayerActionManager::Reset()
//   locals: unsigned int i

// 0x80172D40, size 0x78, line 177
// TODO: void zPlayerActionManager::Exit()
//   locals: unsigned int i

// 0x80172DC0, size 0x80, line 233
// TODO: void zPlayerActionManager::AddStates(xAnimTable *)
//   locals: unsigned int i

// 0x80172E40, size 0x24, line 261
void zPlayerActionManager::AddStandardTransitionsTo(unsigned int a0, xAnimTable *a1, const char *a2) {
    this->actionList[a0]->AddStandardTransitionsFrom(a1, a2);
}

// 0x80172E70, size 0x60, line 268
// TODO: void zPlayerActionManager::AddTransitionsTo(unsigned int, xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80172ED0, size 0x10, line 275
zPlayerAction *zPlayerActionManager::GetAction(unsigned int a0) {
    return this->actionList[a0];
}

// 0x80172EE0, size 0x10, line 282
zPlayerAction *zPlayerActionManager::GetAction(unsigned int a0) const {
    return this->actionList[a0];
}
