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
// TODO: zNPCStateResult zNPCFSMControl::PopChild(zNPCState *, zNPCStateResult)
//   locals: int oldChildID

// 0x8012FA90, size 0xC4, line 195
// TODO: zNPCStateResult zNPCFSMControl::PushChild(zNPCState *, int)

// 0x8012FB70, size 0xB0, line 239
// TODO: zNPCStateResult zNPCFSMControl::Update(float)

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
// TODO: zNPCStateResult zNPCFSMControl::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x8012FE50, size 0x88, line 320
// TODO: zNPCStateResult zNPCFSMControl::NPCGivesDamage(const zNPCGivesDamageInfo &)

// 0x8012FEF0, size 0x88, line 334
// TODO: zNPCStateResult zNPCFSMControl::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x8012FF90, size 0xCC, line 355
// TODO: zNPCStateResult zNPCPushPopControl::Update(float)
//   locals: zNPCState *curChild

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

// 0x80130130, size 0x274, line 403
// TODO: zNPCStateResult zNPCPushPopControl::PopChild(zNPCState *, zNPCStateResult)
//   locals: int childStateID; int curChildID

// 0x801303C0, size 0x14C, line 477
// TODO: zNPCStateResult zNPCPushPopControl::PushChild(zNPCState *, int)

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
// TODO: zNPCStateResult zNPCPushPopControl::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x80130760, size 0xB0, line 619
// TODO: zNPCStateResult zNPCPushPopControl::NPCGivesDamage(const zNPCGivesDamageInfo &)

// 0x80130810, size 0xB0, line 639
// TODO: zNPCStateResult zNPCPushPopControl::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801308C0, size 0x18, line 666
// TODO: zNPCStateResult zNPCStateDecorator::Enter()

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
