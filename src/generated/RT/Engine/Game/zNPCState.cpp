// 0x8012F7A0, size 0x4, line 88
void zNPCState::LeakCB(void *a0, int a1) {
}

// 0x8012F7B0, size 0x70, line 99
zNPCStateResult zNPCAction::Update(float dt) {
    if (!this->isActivated) {
        this->Activate();
        this->isActivated = true;
    }
    return this->ActionUpdate(dt);
}

// 0x8012F840, size 0x4C, line 109
void zNPCAction::Exit() {
    if (this->isActivated) {
        this->Deactivate();
        this->isActivated = false;
    }
}

// 0x8012F890, size 0x4C, line 121
void zNPCAction::Paused() {
    if (this->isActivated) {
        this->Deactivate();
        this->isActivated = false;
    }
}

// 0x8012F8E0, size 0xA0, line 136
void zNPCFSMControl::Exit() {
    if (this->child) {
        this->child->Exit();
        zNPCState *t1 = this->child;
        t1->npcBase = 0;
        t1->parent = 0;
        zNPCState *t2 = this->child;
        int t3 = t2->refCount - 1;
        t2->refCount = t3;
        if (t3 <= 0) {
            t2->Deinitialize();
            zNPCManager::factory.DeallocMem(t2);
        }
        this->child = 0;
    }
}

// 0x8012F990, size 0xE8, line 151
zNPCStateResult zNPCFSMControl::PopChild(zNPCState *a0, zNPCStateResult childStateResult) {
    zNPCState *t1 = this->child;
    if (!t1) {
        return zNPCStateResult::NotDone;
    }
    if (t1 != a0) {
        return zNPCStateResult::NotDone;
    }
    int oldChildID = this->childID;
    this->child = 0;
    this->childID = 0;
    t1->Exit();
    t1->npcBase = 0;
    t1->parent = 0;
    int t2 = childStateResult.data;
    zNPCStateResult t3 = this->ChildDone(t1, oldChildID, childStateResult);
    int t4 = t1->refCount;
    t1->refCount--;
    if (t1->refCount <= 0) {
        t1->Deinitialize();
        zNPCManager::factory.DeallocMem(t1);
    }
    return t3;
}

// 0x8012FA90, size 0xC4, line 195
zNPCStateResult zNPCFSMControl::PushChild(zNPCState *a0, int a1) {
    if (this->child) {
        return zNPCStateResult::NotDone;
    }
    if (a0->parent) {
        return zNPCStateResult::NotDone;
    }
    this->child = a0;
    this->childID = a1;
    a0->refCount++;
    zNPCState *t1 = this->child;
    t1->npcBase = this->npcBase;
    t1->parent = this;
    zNPCState *t2 = this->child;
    zNPCStateResult t3 = t2->Enter();
    if (t3.data < 0) {
        return this->PopChild(this->child, t3);
    }
    return zNPCStateResult::NotDone;
}

// 0x8012FB70, size 0xB0, line 239
zNPCStateResult zNPCFSMControl::Update(float dt) {
    zNPCStateResult t1 = this->ControlUpdate(dt);
    if (t1.data < 0) {
        return t1;
    }
    if (!this->child) {
        return zNPCStateResult::NotDone;
    }
    t1 = this->child->Update(dt);
    if (t1.data < 0) {
        return this->PopChild(this->child, t1);
    }
    return zNPCStateResult::NotDone;
}

// 0x8012FC40, size 0x1C, line 261
zNPCState *zNPCFSMControl::GetChildState(int a0) {
    if (a0 != this->childID) {
        return 0;
    } else {
        return this->child;
    }
}

// 0x8012FC60, size 0x1C, line 273
int zNPCFSMControl::GetChildID(zNPCState *a0) {
    if (a0 != this->child) {
        return -1;
    } else {
        return this->childID;
    }
}

// 0x8012FC80, size 0x8, line 284
zNPCState *zNPCFSMControl::GetCurChildState() {
    return this->child;
}

// 0x8012FC90, size 0x1C, line 289
int zNPCFSMControl::GetCurChildID() {
    if (this->child) {
        return this->childID;
    } else {
        return -1;
    }
}

// 0x8012FCB0, size 0x64, line 294
void zNPCFSMControl::Paused() {
    if (this->GetCurChildState()) {
        this->GetCurChildState()->Paused();
    }
}

// 0x8012FD30, size 0x64, line 300
void zNPCFSMControl::Resumed() {
    if (this->GetCurChildState()) {
        this->GetCurChildState()->Resumed();
    }
}

// 0x8012FDB0, size 0x88, line 306
zNPCStateResult zNPCFSMControl::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    if (!this->child) {
        return zNPCStateResult::NotDone;
    }
    zNPCStateResult t1 = this->child->NPCGetsDamage(a0);
    if (t1.data < 0) {
        return this->PopChild(this->child, t1);
    }
    return zNPCStateResult::NotDone;
}

// 0x8012FE50, size 0x88, line 320
zNPCStateResult zNPCFSMControl::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    if (!this->child) {
        return zNPCStateResult::NotDone;
    }
    zNPCStateResult t2 = this->child->NPCGivesDamage(a0);
    if (t2.data < 0) {
        return this->PopChild(this->child, t2);
    }
    return zNPCStateResult::NotDone;
}

// 0x8012FEF0, size 0x88, line 334
zNPCStateResult zNPCFSMControl::EventProc(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (!this->child) {
        return zNPCStateResult::NotDone;
    }
    zNPCStateResult t2 = this->child->EventProc(a0, a1, a2, a3);
    if (t2.data < 0) {
        return this->PopChild(this->child, t2);
    }
    return zNPCStateResult::NotDone;
}

// 0x8012FF90, size 0xCC, line 355
zNPCStateResult zNPCPushPopControl::Update(float dt) {
    zNPCStateResult t1 = this->ControlUpdate(dt);
    if (t1.data < 0) {
        return t1;
    }
    zNPCState *t2 = this->GetCurChildState();
    zNPCState *curChild = t2;
    if (!t2) {
        return zNPCStateResult::NotDone;
    }
    zNPCStateResult t3 = t2->Update(dt);
    if (t3.data < 0) {
        return this->PopChild(curChild, t3);
    }
    return zNPCStateResult::NotDone;
}

// 0x80130070, size 0xC0, line 379
void zNPCPushPopControl::Exit() {
    zNPCState *t2;
    int t3;
    node_type *t5;
    unsigned long t6;
    node_type *t4;
    while (this->children._size) {
        t2 = this->children.head.next->value.state;
        t2->Exit();
        t2->npcBase = 0;
        t2->parent = 0;
        t3 = t2->refCount - 1;
        t2->refCount = t3;
        if (t3 <= 0) {
            t2->Deinitialize();
            zNPCManager::factory.DeallocMem(t2);
        }
        t4 = this->children.head.next;
        t5 = t4->next;
        this->children.head.next = t5;
        t5->prev = (node_type *)&this->children.head;
        t4->next = this->children.stack;
        t6 = this->children._size;
        this->children.stack = t4;
        this->children._size = t6 - 1;
    }
}

#ifdef NON_MATCHING
// 0x80130130, size 0x274, line 403. Compiles, but does not match the original code.
zNPCStateResult zNPCPushPopControl::PopChild(zNPCState *childState, zNPCStateResult childStateResult) {
    if (!this->GetCurChildState()) {
        return zNPCStateResult::NotDone;
    }
    if (this->GetCurChildState() == childState) {
        int childStateID = this->GetCurChildID();
        node_type *t1 = this->children.head.next;
        node_type *t2 = t1->next;
        this->children.head.next = t2;
        t2->prev = (node_type *)&this->children.head;
        t1->next = this->children.stack;
        this->children.stack = t1;
        this->children._size--;
        childState->Exit();
        childState->npcBase = 0;
        childState->parent = 0;
        if (this->GetCurChildState()) {
            this->GetCurChildState()->Resumed();
        }
        int t3 = childStateResult.data;
        zNPCStateResult t4 = this->ChildDone(childState, childStateID, childStateResult);
        int t5 = childState->refCount;
        childState->refCount--;
        if (childState->refCount <= 0) {
            childState->Deinitialize();
            zNPCManager::factory.DeallocMem(childState);
        }
        return t4;
    }
    node_type *t6 = this->children.head.next;
    node_type *v3;
    for (v3 = t6; v3 != (node_type *)&this->children.tail; v3 = v3->next) {
        if (childState == v3->value.state) {
            int t7 = v3->value.stateID;
            node_type *t8 = v3->next;
            node_type *t9 = v3->prev;
            t8->prev = t9;
            t9->next = t8;
            v3->next = this->children.stack;
            this->children.stack = v3;
            this->children._size--;
            childState->Exit();
            childState->npcBase = 0;
            childState->parent = 0;
            int t10 = childStateResult.data;
            zNPCStateResult t11 = this->ChildDone(childState, t7, childStateResult);
            int t12 = childState->refCount;
            childState->refCount--;
            if (childState->refCount <= 0) {
                childState->Deinitialize();
                zNPCManager::factory.DeallocMem(childState);
            }
            return t11;
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x801303C0, size 0x14C, line 477
zNPCStateResult zNPCPushPopControl::PushChild(zNPCState *childState, int childStateID) {
    if (this->children._size == 4) {
        return zNPCStateResult::NotDone;
    }
    if (childState->parent) {
        return zNPCStateResult::NotDone;
    }
    if (this->GetCurChildState()) {
        this->GetCurChildState()->Paused();
    }
    node_type *t1 = this->children.stack;
    this->children.stack = t1->next;
    t1->next = (node_type *)((const zNPCPushPopControl *)this)->children.head.next;
    t1->prev = (node_type *)&this->children.head;
    t1->prev->next = t1->next->prev = t1;
    ++this->children._size;
    zNPCStateNode *t2 = &((node_type *)this->children.head.next)->value;
    t2->state = childState;
    t2->stateID = childStateID;
    childState->refCount++;
    childState->npcBase = this->npcBase;
    childState->parent = this;
    zNPCStateResult t3 = childState->Enter();
    t3 = t3;
    if (t3.data < 0) {
        return this->PopChild(childState, t3);
    }
    return zNPCStateResult::NotDone;
}

// 0x80130510, size 0x38, line 526
zNPCState *zNPCPushPopControl::GetChildState(int a0) {
    node_type *t1 = this->children.head.next;
    node_type *v1 = t1;
    while (v1 != &this->children.tail) {
        if (v1->value.stateID == a0) {
            return v1->value.state;
        }
        v1 = v1->next;
    }
    return 0;
}

// 0x80130550, size 0x38, line 545
int zNPCPushPopControl::GetChildID(zNPCState *a0) {
    node_type *t1 = this->children.head.next;
    node_type *v1 = t1;
    while (v1 != &this->children.tail) {
        if (v1->value.state == a0) {
            return v1->value.stateID;
        }
        v1 = v1->next;
    }
    return -1;
}

// 0x80130590, size 0x20, line 564
zNPCState *zNPCPushPopControl::GetCurChildState() {
    if (this->children._size == 0) {
        return 0;
    }
    return this->children.head.next->value.state;
}

// 0x801305B0, size 0x20, line 576
int zNPCPushPopControl::GetCurChildID() {
    if (this->children._size == 0) {
        return -1;
    }
    return this->children.head.next->value.stateID;
}

// 0x801305D0, size 0x64, line 587
void zNPCPushPopControl::Paused() {
    if (this->GetCurChildState()) {
        this->GetCurChildState()->Paused();
    }
}

// 0x80130640, size 0x64, line 593
void zNPCPushPopControl::Resumed() {
    if (this->GetCurChildState()) {
        this->GetCurChildState()->Resumed();
    }
}

// 0x801306B0, size 0xB0, line 599
zNPCStateResult zNPCPushPopControl::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo) {
    node_type *v2;
    node_type *t1 = (node_type *)&this->children.tail;
    for (v2 = this->children.head.next; v2 != t1; v2 = v2->next) {
        zNPCStateResult t3 = v2->value.state->NPCGetsDamage(npcDamageInfo);
        if (t3.data < 0) {
            t3 = this->PopChild(v2->value.state, t3);
            if (t3.data < 0) {
                return t3;
            }
        }
    }
    return zNPCStateResult::NotDone;
}

// 0x80130760, size 0xB0, line 619
zNPCStateResult zNPCPushPopControl::NPCGivesDamage(const zNPCGivesDamageInfo &npcDamageInfo) {
    node_type *v2;
    node_type *t1 = (node_type *)&this->children.tail;
    for (v2 = this->children.head.next; v2 != t1; v2 = v2->next) {
        zNPCStateResult t3 = ((const node_type *)v2)->value.state->NPCGivesDamage(npcDamageInfo);
        if (t3.data < 0) {
            t3 = this->PopChild(v2->value.state, t3);
            if (t3.data >= 0 == 0) {
                return t3;
            }
        }
    }
    return zNPCStateResult::NotDone;
}

// 0x80130810, size 0xB0, line 639
zNPCStateResult zNPCPushPopControl::EventProc(xBase *from, xBase *to, unsigned int to_event, Sext::EventAny *params) {
    node_type *v2;
    node_type *t1 = (node_type *)&this->children.tail;
    for (v2 = this->children.head.next; v2 != t1; v2 = v2->next) {
        zNPCStateResult t3 = v2->value.state->EventProc(from, to, to_event, params);
        if (t3.data < 0) {
            t3 = (zNPCStateResult)this->PopChild(v2->value.state, t3);
            if (t3.data < 0) {
                return t3;
            }
        }
    }
    return zNPCStateResult::NotDone;
}

// 0x801308C0, size 0x18, line 666
zNPCStateResult zNPCStateDecorator::Enter() {
    return PushChild(*(zNPCState **)((char *)this + 0x1c), 0);
}

// 0x801308E0, size 0x8, line 672
zNPCStateResult zNPCStateDecorator::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    return a2;
}

// 0x801308F0, size 0x14, line 684
void zNPCMainStateHandler::Update(float a0) {
    this->mainState->Update(a0);
}

// 0x80130910, size 0x14, line 691
void zNPCMainStateHandler::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    this->mainState->NPCGetsDamage(a0);
}

// 0x80130930, size 0x14, line 698
void zNPCMainStateHandler::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    this->mainState->NPCGivesDamage(a0);
}

// 0x80130950, size 0x34, line 705
bool zNPCMainStateHandler::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    this->mainState->EventProc(a0, a1, a2, a3);
    return false;
}

// 0x80130990, size 0x74, line 713
void zNPCMainStateHandler::AllAttached() {
    zNPCStateCreator *t1 = this->mainStateCreator;
    int t2 = ((VObj_0_0_005A *)t1)->f0();
    this->mainState = (zNPCState *)t2;
    *(int *)((char *)t2 + 0x8) = *(int *)((char *)t2 + 0x8) + 1;
    zNPCState *t3 = this->mainState;
    t3->npcBase = this->owner;
    t3->parent = 0;
    this->mainState->Enter();
}

// 0x80130A10, size 0x94, line 726
void zNPCMainStateHandler::Detached(zNPCStatus *a0) {
    this->mainState->Exit();
    zNPCState *t1 = this->mainState;
    t1->npcBase = 0;
    t1->parent = 0;
    zNPCState *t2 = this->mainState;
    int t3 = t2->refCount - 1;
    t2->refCount = t3;
    if (t3 <= 0) {
        t2->Deinitialize();
        zNPCManager::factory.DeallocMem(t2);
    }
    this->mainState = 0;
}
