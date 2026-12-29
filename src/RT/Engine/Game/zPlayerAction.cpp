// zPlayerAction.cpp: written by hand, 21 of 21 functions match the original (REV0).

// 0x801727F0, size 0x70, line 24
xAnimState *zPlayerAction::NewState(xAnimTable *table, const char *name, unsigned int flags, unsigned int userFlags, float speed, float *boneBlend, float *timeSnap, float fadeRecip, unsigned short *fadeOffset, void (*beforeEnter)(xAnimPlay *, xAnimState *, void *), void (*stateCallback)(xAnimState *, xAnimSingle *, void *), void (*beforeAnimMatrices)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *userData)
{
    return xAnimTableNewState(table, name, flags, userFlags, speed, boneBlend, timeSnap, fadeRecip, fadeOffset, this, beforeEnter, stateCallback, beforeAnimMatrices, 0x0ULL, userData);
}

// 0x80172860, size 0x64, line 32
void zPlayerAction::NewStateMany(xAnimTable *table, const char *name, int howMany, unsigned int flags, unsigned int userFlags, float speed, float *boneBlend, float *timeSnap, float fadeRecip, unsigned short *fadeOffset, void (*beforeEnter)(xAnimPlay *, xAnimState *, void *), void (*stateCallback)(xAnimState *, xAnimSingle *, void *), void (*beforeAnimMatrices)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *userData)
{
    xAnimTableNewStateMany(table, name, howMany, flags, userFlags, speed, boneBlend, timeSnap, fadeRecip, fadeOffset, this, beforeEnter, stateCallback, beforeAnimMatrices, userData);
}

// 0x801728D0, size 0x5C, line 40

// 0x801728D0, size 0x5C, line 40
void zPlayerAction::AddActionTransition(xAnimTable *table, const char *source, const char *dest, unsigned int (*cond)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*cb)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*qcb)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags)
{
    if (!qcb) qcb = ActionChange;
    xAnimTableNewTransition(table, source, dest, cond, cb, qcb, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
}

// 0x80172930, size 0xB4, line 48
unsigned int zPlayerAction::ActionChange(xAnimTransition *tran, xAnimSingle *anim, void *object)
{
    zPlayerActionManager *manager2;
    zPlayerAction *nextAction;
    nextAction = (zPlayerAction *)tran->Dest->CallbackData;
    manager2 = nextAction->manager;
    if (manager2->currentAction) {
        manager2->prevActionID = manager2->currentAction->GetID();
    }
    if (manager2->currentAction) {
        manager2->nextActionID = nextAction->GetID();
        manager2->currentAction->End();
        manager2->nextActionID = 0;
    }
    manager2->currentAction = nextAction;
    nextAction->Begin();
    return 0;
}

// 0x801729F0, size 0x68, line 55
bool zPlayerAction::IsEnabled()
{
    unsigned int id = this->GetID();
    unsigned int t2 = (1 << id - (id & 0xffffffe0)) & *(int *)((char *)this->player->actionManager.enableFlags + ((id >> 3) & 0x1ffffffc));
    return (-t2 | t2) >> 31;
}

// 0x80172A60, size 0x14, line 60
void zPlayerAction::Move(xScene *s, float dt, xEntFrame *frame)
{
    player->DefaultMove(s, dt, frame);
}

// 0x80172A80, size 0x14, line 65
void zPlayerAction::BeginUpdate(float dt)
{
    player->DefaultBeginUpdate(dt);
}

// 0x80172AA0, size 0x14, line 70
void zPlayerAction::Update(float dt)
{
    player->DefaultUpdate(dt);
}

// 0x80172AC0, size 0x14, line 75
void zPlayerAction::UpdateFall(float dt)
{
    this->player->DefaultUpdateFall(dt);
}

// 0x80172AE0, size 0x14, line 80
void zPlayerAction::EndUpdate(float dt)
{
    player->DefaultEndUpdate(dt);
}

// 0x80172B00, size 0x8, line 85
bool zPlayerAction::CollisionResponse(const xVec3 &currentDir, const SphereCollisionResults &sceneCollide, xVec3 &responseDpos)
{
    return false;
}

// 0x80172B10, size 0xB0, line 90
void zPlayerActionManager::SetCurrentAction(zPlayerAction *newCurrentAction)
{
    zPlayerAction *currentAction2 = this->currentAction;
    if (currentAction2) {
        this->prevActionID = currentAction2->GetID();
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
unsigned int zPlayerActionManager::GetCurrentActionID() const
{
    if (currentAction) {
        return currentAction->GetID();
    } else {
        return -1;
    }
}

// inlined everywhere, debug size 0xe0
void zPlayerActionManager::Init(unsigned int actionCount)
{
    listSize = actionCount;
    U32 listMemSize = listSize * sizeof(zPlayerAction *);
    actionList = (zPlayerAction **)xMemAlloc(Memory::GlobalHeap, listMemSize, 0, eMemMgrTag_Player);
    memset(actionList, 0, listMemSize);
    enableFlagsCount = (actionCount + 31) / 32;
    enableFlags = (U32 *)xMemAlloc(Memory::GlobalHeap, enableFlagsCount * sizeof(U32), 0, eMemMgrTag_Player);
    currentAction = NULL;
}

// inlined everywhere, debug size 0x19c
void zPlayerActionManager::Add(zPlayer *player, zPlayerAction *action)
{
    action->player = player;
    action->manager = this;
    xASSERT_FMT_L(119, action->GetID() < listSize, "This action ID is greater than the number of actions in the list. Crashing");
    xASSERT_FMT_L(120, !actionList[ action->GetID() ], "The action list already has a pointer for ID %i", action->GetID());
    actionList[action->GetID()] = action;
}

// 0x80172BF0, size 0x78, line 145
void zPlayerActionManager::Setup()
{
    currentAction = NULL;
    for (U32 i = 0; i < listSize; i++) {
        xASSERT_FMT_L(129, actionList[i], "Missing action with id %i", i);
        actionList[i]->Setup();
    }
}

// 0x80172C70, size 0xC8, line 155
void zPlayerActionManager::Reset()
{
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
void zPlayerActionManager::Exit()
{
    this->currentAction = 0;
    unsigned int i = 0;
    while (i < this->listSize) {
        this->actionList[i]->Exit();
        i++;
    }
}

// inlined everywhere, debug size 0x104
void zPlayerActionManager::BeginUpdate(float dt)
{
    for (U32 i = 0; i < listSize; i++) {
        xASSERT_FMT_L(155, actionList[i], "Missing action with id %i", i);
        actionList[i]->Timestep(dt);
    }

    currentAction->BeginUpdate(dt);
}

// inlined everywhere, debug size 0x30
void zPlayerActionManager::EndUpdate(float dt)
{
    currentAction->EndUpdate(dt);
}

// inlined everywhere, debug size 0x30
void zPlayerActionManager::Move(xScene *s, float dt, xEntFrame *frame)
{
    currentAction->Move(s, dt, frame);
}

// inlined everywhere, debug size 0x30
void zPlayerActionManager::Render()
{
    currentAction->Render();
}

// 0x80172DC0, size 0x80, line 233
void zPlayerActionManager::AddStates(xAnimTable *table)
{
    for (U32 i = 0; i < listSize; i++) {
        xASSERT_FMT_L(194, actionList[i], "Missing action with id %i", i);
        actionList[i]->AddStates(table);
    }
}

// inlined everywhere, debug size 0x10c
void zPlayerActionManager::AddTransitions(xAnimTable *table)
{
    for (U32 i = 0; i < listSize; i++) {
        xASSERT_FMT_L(202, actionList[i], "Missing action with id %i", i);
        actionList[i]->AddInternalTransitions(table);
        actionList[i]->AddActionTransitions(table);
    }
}

// inlined everywhere, debug size 0xdc
void zPlayerActionManager::AddTweaks()
{
    for (U32 i = 0; i < listSize; i++) {
        xASSERT_FMT_L(213, actionList[i], "Missing action with id %i", i);
        actionList[i]->AddTweaks();
    }
}

// 0x80172E40, size 0x24, line 261
void zPlayerActionManager::AddStandardTransitionsTo(unsigned int actionID, xAnimTable *table, const char *fromStates)
{
    xASSERT_FMT_L(221, actionID < listSize, "This action ID is greater than the number of actions in the list. Crashing");
    xASSERT_FMT_L(222, actionList[actionID], "Missing action with id %i", actionID);
    actionList[actionID]->AddStandardTransitionsFrom(table, fromStates);
}

// 0x80172E70, size 0x60, line 268
void zPlayerActionManager::AddTransitionsTo(unsigned int actionID, xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    this->actionList[actionID]->AddTransitionsFrom(table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, specialAction);
}

// 0x80172ED0, size 0x10, line 275
zPlayerAction *zPlayerActionManager::GetAction(unsigned int actionID)
{
    xASSERT_FMT_L(235, actionID < listSize, "This action ID is greater than the number of actions in the list. Crashing");
    xASSERT_FMT_L(236, actionList[actionID], "Missing action with id %i", actionID);
    return actionList[actionID];
}

// 0x80172EE0, size 0x10, line 282
zPlayerAction *zPlayerActionManager::GetAction(unsigned int actionID) const
{
    xASSERT_FMT_L(235, actionID < listSize, "This action ID is greater than the number of actions in the list. Crashing");
    xASSERT_FMT_L(236, actionList[actionID], "Missing action with id %i", actionID);
    return actionList[actionID];
}
