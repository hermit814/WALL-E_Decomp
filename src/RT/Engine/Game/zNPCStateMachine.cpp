// 0x80130AB0, size 0xBC, line 53
void zNPCStateMachine::Update(float dt) {
    this->HandleStateTransitions();
    if (this->currentState) {
        this->currentState->Update(this->owner, dt);
        this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)0);
        zNPCStateOld *t1 = this->currentState->prevState;
        zNPCStateOld *state = t1;
        while (state) {
            state->UpdatePassive(this->owner, dt);
            state = state->prevState;
        }
        this->HandleStateTransitions();
    }
}

// 0x80130BA0, size 0x4C, line 83
bool zNPCStateMachine::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    zNPCStateOld *t1 = this->currentState;
    if (t1) {
        if (((VObj_14_14_005A *)t1)->f14()) {
            return true;
        }
    }
    return false;
}

// 0x80130C00, size 0x2C, line 99
void zNPCStateMachine::Render() {
    if (!this->currentState) {
        return;
    }
    this->currentState->Render(this->owner);
}

// 0x80130C40, size 0x114, line 108
static inline int Attached_1(zNPCStateMachine *self, int t1) {
    int v1;
    int initialStateEnum;
    for (v1 = 0; v1 < self->numberOfStates; v1++) {
        if (t1 == self->states[v1]->stateEnum) {
            initialStateEnum = (int)self->states[v1];
            return initialStateEnum;
        }
    }
    initialStateEnum = (int)self->states[self->numberOfStates - 1];
    return initialStateEnum;
}
void zNPCStateMachine::Attached(const zNPCStatus *npcStatus) {
    int i;
    int initialStateEnum;
    int t1;
    this->AllocExtraData();
    this->eventsBuffer.poolUsed = 0;
    this->eventsBuffer.front = 0;
    this->eventsBuffer.end = 0;
    i = 0;
    for (; i < this->numberOfStates; i++) {
        ((VObj_14_0_663C *)this->states[i])->f0();
    }
    t1 = ((VObj_4_15_F9FE *)this)->f15(npcStatus);
    if (t1 != -1) {
        initialStateEnum = Attached_1(this, t1);
        this->currentState = (zNPCStateOld *)initialStateEnum;
        return;
    }
    this->currentState = 0;
}

// 0x80130D70, size 0xAC, line 133
void zNPCStateMachine::AllAttached() {
    if (this->currentState) {
        this->currentState->Enter(this->owner);
        this->currentState->status = (eStateStatus)1;
        this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)1);
        this->HandleStateTransitions();
    }
    if (this->currentState->status != 2) {
        this->currentState->Activate(this->owner);
        this->currentState->status = (eStateStatus)2;
    }
}

#ifdef NON_MATCHING
// 0x80130E20, size 0x144, line 167. Compiles, but does not match the original code.
static inline void Detached_l1(zNPCStateMachine *self) {
    if (0 < self->eventsBuffer.poolSize) {
        self->eventsBuffer.eventsPool->transitionType = (eStateTransitionType)5;
        self->eventsBuffer.eventsPool[self->eventsBuffer.end].fromState = 0;
        self->eventsBuffer.eventsPool[self->eventsBuffer.end].toState = 0;
        self->eventsBuffer.eventsPool[self->eventsBuffer.end].popMsg = (eStatePopMsg)0;
        int t1 = self->eventsBuffer.end;
        self->eventsBuffer.end++;
        if (self->eventsBuffer.end > self->eventsBuffer.poolSize) {
            self->eventsBuffer.end = 0;
        }
        self->eventsBuffer.poolUsed++;
    }
}
static inline void Detached_l2(zNPCStateMachine *self) {
    zNPCManager::factory.DeallocMem(self->eventsBuffer.eventsPool);
    int v1;
    for (v1 = 0; v1 < self->numberOfStates; v1++) {
        zNPCManager::factory.DeallocMem(self->states[v1]);
    }
    zNPCManager::factory.DeallocMem(self->states);
}
void zNPCStateMachine::Detached(zNPCStatus *a0) {
    this->SaveNPCStatus(a0);
    this->eventsBuffer.poolUsed = 0;
    this->eventsBuffer.front = 0;
    this->eventsBuffer.end = 0;
    if (this->currentState) {
        Detached_l1(this);
        this->HandleStateTransitions();
    }
    this->currentState = 0;
    Detached_l2(this);
}
#endif

// 0x80130F80, size 0x74, line 188
void zNPCStateMachine::Reset(const zNPCStatus *npcStatus) {
    this->Detached(0);
    this->Attached(npcStatus);
    this->AllAttached();
}

// 0x80131000, size 0x160, line 200
void zNPCStateMachine::AllocExtraData() {
    this->stateTable = (zNPCStateMachineTable *)((VObj_4_16_005A *)this)->f16();
    this->numberOfStates = 0;
    while (this->stateTable[this->numberOfStates].stateEnum != -1) {
        this->numberOfStates++;
    }
    int t1 = this->numberOfStates << 2;
    this->states = (zNPCStateOld **)zNPCManager::factory.AllocMem(t1, (eFactoryMemType)2);
    int i = 0;
    for (; i < this->numberOfStates; i++) {
        this->states[i] = this->stateTable[i].newStateFunction(this);
        this->states[i]->stateEnum = this->stateTable[i].stateEnum;
        this->states[i]->stateMachine = this;
    }
    ((VObj_4_17_663C *)this)->f17();
    int t2 = this->GetEventsBufferSize();
    int t3 = (t2 + 1) << 4;
    this->eventsBuffer.eventsPool = (zNPCStateTransEvent *)zNPCManager::factory.AllocMem(t3, (eFactoryMemType)2);
    this->eventsBuffer.poolSize = t2;
    this->eventsBuffer.poolUsed = 0;
    this->eventsBuffer.front = 0;
    this->eventsBuffer.end = 0;
}

#ifdef NON_MATCHING
// 0x80131170, size 0x4A4, line 577. Compiles, but does not match the original code.
void zNPCStateMachine::HandleStateTransitions() {
    zNPCStateTransEvent *curEvent;
    if (!this->eventsBuffer.poolUsed) {
        curEvent = 0;
    } else {
        int t1 = this->eventsBuffer.front;
        this->eventsBuffer.front++;
        if (this->eventsBuffer.front > this->eventsBuffer.poolSize) {
            this->eventsBuffer.front = 0;
        }
        this->eventsBuffer.poolUsed--;
        curEvent = &this->eventsBuffer.eventsPool[t1];
    }
    int stateTransitionsNumber;
    if (curEvent) {
        stateTransitionsNumber = 0;
        notHandledEventsFifo.poolUsed = stateTransitionsNumber;
        notHandledEventsFifo.front = stateTransitionsNumber;
        notHandledEventsFifo.end = stateTransitionsNumber;
        while (curEvent) {
            stateTransitionsNumber++;
            if (stateTransitionsNumber > 16) {
                return;
            }
            switch (curEvent->transitionType) {
            case (eStateTransitionType)0:
                this->HandleSwitch(curEvent->fromState, curEvent->toState);
                break;
            case (eStateTransitionType)1:
                this->HandlePush(curEvent->fromState, curEvent->toState, false);
                break;
            case (eStateTransitionType)2:
                this->HandlePop(curEvent->fromState, curEvent->popMsg, this->eventsBuffer.poolUsed <= 0);
                break;
            case (eStateTransitionType)3: {
                if (!this->HandlePopStack(curEvent->fromState, curEvent->toState, curEvent->popMsg, this->eventsBuffer.poolUsed <= 0) && notHandledEventsFifo.poolUsed < notHandledEventsFifo.poolSize) {
                    notHandledEventsFifo.eventsPool[notHandledEventsFifo.end].transitionType = curEvent->transitionType;
                    notHandledEventsFifo.eventsPool[notHandledEventsFifo.end].fromState = curEvent->fromState;
                    notHandledEventsFifo.eventsPool[notHandledEventsFifo.end].toState = curEvent->toState;
                    notHandledEventsFifo.eventsPool[notHandledEventsFifo.end].popMsg = curEvent->popMsg;
                    int t2 = notHandledEventsFifo.end;
                    notHandledEventsFifo.end++;
                    if (notHandledEventsFifo.end > notHandledEventsFifo.poolSize) {
                        notHandledEventsFifo.end = 0;
                    }
                    notHandledEventsFifo.poolUsed++;
                }
                break;
            }
            case (eStateTransitionType)4: {
                if (!this->HandleSwitchChild(curEvent->fromState, curEvent->toState) && notHandledEventsFifo.poolUsed < notHandledEventsFifo.poolSize) {
                    notHandledEventsFifo.eventsPool[notHandledEventsFifo.end].transitionType = curEvent->transitionType;
                    notHandledEventsFifo.eventsPool[notHandledEventsFifo.end].fromState = curEvent->fromState;
                    notHandledEventsFifo.eventsPool[notHandledEventsFifo.end].toState = curEvent->toState;
                    notHandledEventsFifo.eventsPool[notHandledEventsFifo.end].popMsg = curEvent->popMsg;
                    int t3 = notHandledEventsFifo.end;
                    notHandledEventsFifo.end++;
                    if (notHandledEventsFifo.end > notHandledEventsFifo.poolSize) {
                        notHandledEventsFifo.end = 0;
                    }
                    notHandledEventsFifo.poolUsed++;
                }
                break;
            }
            case (eStateTransitionType)5:
                if (this->currentState) {
                    while (this->currentState) {
                        this->HandlePop(this->currentState, (eStatePopMsg)1, false);
                    }
                }
                break;
            }
            if (!this->eventsBuffer.poolUsed) {
                curEvent = 0;
            } else {
                int t4 = this->eventsBuffer.front;
                this->eventsBuffer.front++;
                if (this->eventsBuffer.front > this->eventsBuffer.poolSize) {
                    this->eventsBuffer.front = 0;
                }
                this->eventsBuffer.poolUsed--;
                curEvent = &this->eventsBuffer.eventsPool[t4];
            }
        }
        if (this->currentState && this->currentState->status != 2) {
            this->currentState->Activate(this->owner);
            this->currentState->status = (eStateStatus)2;
        }
        zNPCStateTransEvent *v1;
        if (!notHandledEventsFifo.poolUsed) {
            v1 = 0;
        } else {
            int t5 = notHandledEventsFifo.front;
            notHandledEventsFifo.front++;
            if (notHandledEventsFifo.front > notHandledEventsFifo.poolSize) {
                notHandledEventsFifo.front = 0;
            }
            v1 = &notHandledEventsFifo.eventsPool[t5];
            notHandledEventsFifo.poolUsed--;
        }
        zNPCStateTransEvent *v2 = v1;
        while (v2) {
            eStatePopMsg t6 = v2->popMsg;
            zNPCStateOld *t7 = v2->toState;
            zNPCStateOld *t8 = v2->fromState;
            eStateTransitionType t9 = v2->transitionType;
            if (this->eventsBuffer.poolUsed < this->eventsBuffer.poolSize) {
                this->eventsBuffer.eventsPool[this->eventsBuffer.end].transitionType = t9;
                this->eventsBuffer.eventsPool[this->eventsBuffer.end].fromState = t8;
                this->eventsBuffer.eventsPool[this->eventsBuffer.end].toState = t7;
                this->eventsBuffer.eventsPool[this->eventsBuffer.end].popMsg = t6;
                int t10 = this->eventsBuffer.end;
                this->eventsBuffer.end++;
                if (this->eventsBuffer.end > this->eventsBuffer.poolSize) {
                    this->eventsBuffer.end = 0;
                }
                this->eventsBuffer.poolUsed++;
            }
            if (!notHandledEventsFifo.poolUsed) {
                v1 = 0;
            } else {
                int t11 = notHandledEventsFifo.front;
                notHandledEventsFifo.front++;
                if (notHandledEventsFifo.front > notHandledEventsFifo.poolSize) {
                    notHandledEventsFifo.front = 0;
                }
                notHandledEventsFifo.poolUsed--;
                v1 = &notHandledEventsFifo.eventsPool[t11];
            }
            v2 = v1;
        }
    }
}
#endif

// 0x80131620, size 0x128, line 702
void zNPCStateMachine::HandleSwitch(zNPCStateOld *a0, zNPCStateOld *a1) {
    if (a0 == this->currentState && a1 && !a1->prevState) {
        if (this->currentState) {
            if (this->currentState->status == 2) {
                this->currentState->Deactivate(this->owner);
                this->currentState->status = (eStateStatus)1;
            }
            this->currentState->Exit(this->owner);
            this->currentState->status = (eStateStatus)0;
        }
        zNPCStateOld *oldCurStatePrev;
        if (this->currentState) {
            zNPCStateOld *t1 = this->currentState->prevState;
            this->currentState->prevState = 0;
            oldCurStatePrev = t1;
        } else {
            oldCurStatePrev = 0;
        }
        this->currentState = a1;
        a1->prevState = oldCurStatePrev;
        if (oldCurStatePrev) {
            oldCurStatePrev->nextState = this->currentState;
        }
        this->currentState->Enter(this->owner);
        this->currentState->status = (eStateStatus)1;
        this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)1);
    }
}

// 0x80131770, size 0x124, line 785
void zNPCStateMachine::HandlePop(zNPCStateOld *fromState, eStatePopMsg popMsg, bool callResume) {
    if (fromState == this->currentState && this->currentState) {
        if (this->currentState->status == 2) {
            this->currentState->Deactivate(this->owner);
            this->currentState->status = (eStateStatus)1;
        }
        this->currentState->Exit(this->owner);
        this->currentState->status = (eStateStatus)0;
        zNPCStateOld *t2 = this->currentState->prevState;
        this->currentState->prevState = 0;
        this->currentState = t2;
        if (t2) {
            if (callResume) {
                t2->Resume(this->owner, popMsg, fromState->stateEnum);
                this->currentState->status = (eStateStatus)1;
                this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)2);
            }
            this->currentState->nextState = 0;
        }
    }
}

// 0x801318B0, size 0x124, line 850
// TODO: bool zNPCStateMachine::HandlePopStack(zNPCStateOld *, zNPCStateOld *, eStatePopMsg, bool)
//   locals: zNPCStateOld *state; bool stateFound

// 0x801319F0, size 0xF4, line 935
bool zNPCStateMachine::HandleSwitchChild(zNPCStateOld *parentState, zNPCStateOld *newChildState) {
    zNPCStateOld *state;
    state = this->currentState;
    bool v3;
    bool stateFound;
    if (!state) {
        v3 = true;
    } else {
        stateFound = false;
        bool v1 = stateFound;
        while (state) {
            if (state == parentState) {
                stateFound = true;
                v1 = stateFound;
                break;
            }
            state = state->prevState;
        }
        bool v2;
        if (!v1) {
            v2 = true;
        } else {
            while (this->currentState) {
                if (this->currentState != parentState) {
                    zNPCBase *t1 = this->owner;
                    if (this->currentState->AllowPop(t1)) {
                        this->HandlePop(this->currentState, (eStatePopMsg)1, false);
                    } else {
                        return false;
                    }
                } else {
                    break;
                }
            }
            this->HandlePush(parentState, newChildState, false);
            v2 = true;
        }
        v3 = v2;
    }
    return v3;
}

#ifdef NON_MATCHING
// 0x80131AF0, size 0x1C4, line 1045. Compiles, but does not match the original code.
void zNPCStateMachine::HandlePush(zNPCStateOld *fromState, zNPCStateOld *toState, bool a2) {
    zNPCStateOld *t1;
    int t2;
    int fromStateEnum;
    int toStateEnum;
    int fromStatePriority;
    zNPCStateMachineTable *v1;
    zNPCStateMachineTable *v2;
    int v3;
    zNPCStateMachineTable *v4;
    eStateStatus t3;
    zNPCStateOld *t4;
    zNPCStateOld *t5;
    zNPCStateOld *t6;
    t1 = this->currentState;
    if (fromState == t1 && toState && !toState->prevState) {
        if (!a2) {
            if (t1) {
                if (t1->status == 2) {
                    ((VObj_14_7_3E22 *)t1)->f7(this->owner);
                    this->currentState->status = (eStateStatus)1;
                }
                ((VObj_14_4_3E22 *)this->currentState)->f4(this->owner);
                this->currentState->status = (eStateStatus)0;
            }
            this->currentState = toState;
            toState->prevState = fromState;
            fromState->nextState = this->currentState;
            ((VObj_14_2_3E22 *)this->currentState)->f2(this->owner);
            this->currentState->status = (eStateStatus)1;
            ((VObj_14_8_2691 *)this->currentState)->f8(this->owner, 1);
        } else {
            t2 = this->numberOfStates;
            fromStateEnum = fromState->stateEnum;
            toStateEnum = toState->stateEnum;
            for (fromStatePriority = 0; fromStatePriority < t2; fromStatePriority++) {
                v1 = this->stateTable;
                if (fromStateEnum == v1[fromStatePriority].stateEnum) {
                    v2 = &v1[fromStatePriority];
                    goto lab9_1;
                }
            }
            v1 = this->stateTable;
            v2 = &v1[t2 - 1];
            lab9_1:;
            fromStatePriority = v2->priority;
            for (v3 = 0; v3 < t2; v3++) {
                if (toStateEnum == v1[v3].stateEnum) {
                    v4 = &v1[v3];
                    goto lab14_2;
                }
            }
            v4 = &v1[t2 - 1];
            lab14_2:;
            if (fromStatePriority <= v4->priority) {
                if (t1) {
                    t3 = t1->status;
                    if (t3 == 2) {
                        ((VObj_14_7_3E22 *)t1)->f7(this->owner);
                        t4 = this->currentState;
                        t4->status = (eStateStatus)1;
                    }
                    t5 = this->currentState;
                    ((VObj_14_4_3E22 *)t5)->f4(this->owner);
                    t6 = this->currentState;
                    t6->status = (eStateStatus)0;
                }
                this->currentState = toState;
                toState->prevState = fromState;
                fromState->nextState = this->currentState;
                ((VObj_14_2_3E22 *)this->currentState)->f2(this->owner);
                this->currentState->status = (eStateStatus)1;
                ((VObj_14_8_2691 *)this->currentState)->f8(this->owner, 1);
            }
        }
    }
}
#endif

// 0x80131CD0, size 0x4, line 1227
void zNPCAssertState::Update(zNPCBase *a0, float a1) {
}
