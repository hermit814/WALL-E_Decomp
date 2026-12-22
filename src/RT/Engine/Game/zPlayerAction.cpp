// 0x801727F0, size 0x70, line 24
// TODO: xAnimState * zPlayerAction::NewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *)

// 0x80172860, size 0x64, line 32
// TODO: void zPlayerAction::NewStateMany(xAnimTable *, const char *, int, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *)

// 0x801728D0, size 0x5C, line 40
// TODO: void zPlayerAction::AddActionTransition(xAnimTable *, const char *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int)

// 0x80172930, size 0xB4, line 48
unsigned int zPlayerAction::ActionChange(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t2;
    void (*t1)(xEnt *, xScene *, float);
    int t3;
    t1 = this->player->update;
    t2 = *(int *)t1;
    t3 = *(int *)((char *)t2 + 0x4);
    if (t3) {
        *(int *)((char *)t2 + 0xc) = ((VObj_8_3_005A *)t3)->f3();
    }
    if (*(int *)((char *)t2 + 0x4)) {
        *(int *)((char *)t2 + 0x10) = ((VObj_8_3_005A *)t1)->f3();
        ((VObj_8_19_663C *)*(int *)((char *)t2 + 0x4))->f19();
        *(int *)((char *)t2 + 0x10) = 0;
    }
    *(void (**)(xEnt *, xScene *, float))((char *)t2 + 0x4) = t1;
    ((VObj_8_18_663C *)t1)->f18();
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
// TODO: void zPlayerActionManager::AddTransitionsTo(unsigned int, xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80172ED0, size 0x10, line 275
zPlayerAction *zPlayerActionManager::GetAction(unsigned int a0) {
    return this->actionList[a0];
}

// 0x80172EE0, size 0x10, line 282
zPlayerAction *zPlayerActionManager::GetAction(unsigned int a0) const {
    return this->actionList[a0];
}
