// 0x801727F0, size 0x70, line 24
xAnimState *zPlayerAction::NewState(xAnimTable *a0, const char *a1, unsigned int a2, unsigned int a3, float a4, float *a5, float *a6, float a7, unsigned short *a8, void (*beforeEnter)(xAnimPlay *, xAnimState *, void *), void (*stateCallback)(xAnimState *, xAnimSingle *, void *), void (*beforeAnimMatrices)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *userData) {
    return xAnimTableNewState(a0, a1, a2, a3, a4, a5, a6, a7, a8, this, beforeEnter, stateCallback, beforeAnimMatrices, 0x0ULL, userData);
}

// 0x80172860, size 0x64, line 32
void zPlayerAction::NewStateMany(xAnimTable *a0, const char *a1, int a2, unsigned int a3, unsigned int a4, float a5, float *a6, float *a7, float a8, unsigned short *fadeOffset, void (*beforeEnter)(xAnimPlay *, xAnimState *, void *), void (*stateCallback)(xAnimState *, xAnimSingle *, void *), void (*beforeAnimMatrices)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *userData) {
    xAnimTableNewStateMany(a0, a1, a2, a3, a4, a5, a6, a7, a8, fadeOffset, this, beforeEnter, stateCallback, beforeAnimMatrices, userData);
}

#ifdef NON_MATCHING
// 0x801728D0, size 0x5C, line 40. Compiles, but does not match the original code.
void zPlayerAction::AddActionTransition(xAnimTable *a0, const char *a1, const char *a2, unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a4)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a5)(xAnimTransition *, xAnimSingle *, void *), unsigned short a6, float a7, unsigned int userFlags, unsigned int a9) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!a5) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = a5;
    }
    xAnimTableNewTransition(a0, a1, a2, a3, a4, v1, userFlags, a9, 0.0f, 0.0f, a6, 0, a7, 0);
}
#endif

// 0x80172930, size 0xB4, line 48
unsigned int zPlayerAction::ActionChange(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    zPlayerActionManager *t1;
    zPlayerAction *nextAction;
    nextAction = (zPlayerAction *)a0->Dest->CallbackData;
    t1 = nextAction->manager;
    if (t1->currentAction) {
        t1->prevActionID = t1->currentAction->GetID();
    }
    if (t1->currentAction) {
        t1->nextActionID = nextAction->GetID();
        t1->currentAction->End();
        t1->nextActionID = 0;
    }
    t1->currentAction = nextAction;
    nextAction->Begin();
    return 0;
}

// 0x801729F0, size 0x68, line 55
bool zPlayerAction::IsEnabled() {
    unsigned int t1 = this->GetID();
    unsigned int t2 = (1 << t1 - (t1 & 0xffffffe0)) & *(int *)((char *)this->player->actionManager.enableFlags + ((t1 >> 3) & 0x1ffffffc));
    return (-t2 | t2) >> 31;
}

// 0x80172A60, size 0x14, line 60
void zPlayerAction::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->player->DefaultMove(a0, a1, a2);
}

// 0x80172A80, size 0x14, line 65
void zPlayerAction::BeginUpdate(float a0) {
    this->player->DefaultBeginUpdate(a0);
}

// 0x80172AA0, size 0x14, line 70
void zPlayerAction::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x80172AC0, size 0x14, line 75
void zPlayerAction::UpdateFall(float a0) {
    this->player->DefaultUpdateFall(a0);
}

// 0x80172AE0, size 0x14, line 80
void zPlayerAction::EndUpdate(float a0) {
    this->player->DefaultEndUpdate(a0);
}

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
void zPlayerActionManager::Setup() {
    this->currentAction = 0;
    unsigned int i = 0;
    while (i < this->listSize) {
        this->actionList[i]->Setup();
        i++;
    }
}

// 0x80172C70, size 0xC8, line 155
void zPlayerActionManager::Reset() {
    if (this->currentAction) {
        this->currentAction->End();
        this->currentAction = 0;
    }
    unsigned int i = 0;
    while (i < this->listSize) {
        this->actionList[i]->Reset();
        i++;
    }
    unsigned int v1 = 0;
    while (v1 < this->enableFlagsCount) {
        this->enableFlags[v1] = -1;
        v1++;
    }
}

// 0x80172D40, size 0x78, line 177
void zPlayerActionManager::Exit() {
    this->currentAction = 0;
    unsigned int i = 0;
    while (i < this->listSize) {
        this->actionList[i]->Exit();
        i++;
    }
}

// 0x80172DC0, size 0x80, line 233
void zPlayerActionManager::AddStates(xAnimTable *table) {
    unsigned int i = 0;
    while (i < this->listSize) {
        this->actionList[i]->AddStates(table);
        i++;
    }
}

// 0x80172E40, size 0x24, line 261
void zPlayerActionManager::AddStandardTransitionsTo(unsigned int a0, xAnimTable *a1, const char *a2) {
    this->actionList[a0]->AddStandardTransitionsFrom(a1, a2);
}

// 0x80172E70, size 0x60, line 268
void zPlayerActionManager::AddTransitionsTo(unsigned int a0, xAnimTable *a1, const char *a2, unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a4)(xAnimTransition *, xAnimSingle *, void *), unsigned short a5, float a6, unsigned int a7, unsigned int a8, zPlayerAction::SpecialActions a9) {
    this->actionList[a0]->AddTransitionsFrom(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

// 0x80172ED0, size 0x10, line 275
zPlayerAction *zPlayerActionManager::GetAction(unsigned int a0) {
    return this->actionList[a0];
}

// 0x80172EE0, size 0x10, line 282
zPlayerAction *zPlayerActionManager::GetAction(unsigned int a0) const {
    return this->actionList[a0];
}
