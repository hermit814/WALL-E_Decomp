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

#ifdef NON_MATCHING
// 0x80130BA0, size 0x4C, line 83. Compiles, but does not match the original code.
bool zNPCStateMachine::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    int t1 = *(int *)((char *)this + 0x28);
    if (t1) {
        if (!((VObj_14_14_005A *)t1)->f14()) {
            return false;
        }
        return true;
    }
    return false;
}
#endif

// 0x80130C00, size 0x2C, line 99
void zNPCStateMachine::Render() {
    if (!this->currentState) {
        return;
    }
    this->currentState->Render(this->owner);
}

#ifdef NON_MATCHING
// 0x80130C40, size 0x114, line 108. Compiles, but does not match the original code.
void zNPCStateMachine::Attached(const zNPCStatus *npcStatus) {
    int i;
    int t1;
    int t2;
    int v2;
    int v1;
    this->AllocExtraData();
    *(int *)((char *)this + 0x10) = 0;
    *(int *)((char *)this + 0x14) = 0;
    *(int *)((char *)this + 0x18) = 0;
    i = 0;
    while (i < *(int *)((char *)this + 0x20)) {
        ((VObj_14_0_663C *)*(int *)((char *)*(int *)((char *)this + 0x24) + i * 4))->f0();
        i++;
    }
    t1 = ((VObj_4_15_F9FE *)this)->f15(npcStatus);
    if (t1 != -1) {
        t2 = *(int *)((char *)this + 0x20);
        if (t2 > 0) {
            v1 = 0;
            for (int i3 = 0; i3 < t2; i3++) {
                if (t1 == *(int *)*(int *)((char *)*(int *)((char *)this + 0x24) + v1 * 4)) {
                    v2 = *(int *)((char *)*(int *)((char *)this + 0x24) + v1 * 4);
                    goto lab9_2;
                }
                v1++;
            }
            v2 = *(int *)((char *)*(int *)((char *)this + 0x24) + (t2 - 1) * 4);
            lab9_2:;
            *(int *)((char *)this + 0x28) = v2;
            return;
        } else {
            *(int *)((char *)this + 0x28) = *(int *)((char *)*(int *)((char *)this + 0x24) + (t2 - 1) * 4);
            return;
        }
    } else {
        *(int *)((char *)this + 0x28) = 0;
        return;
    }
}
#endif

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
void zNPCStateMachine::Detached(zNPCStatus *a0) {
    int v2;
    int v1;
    zNPCStateOld *t1;
    int t2;
    int t3;
    this->SaveNPCStatus(a0);
    t1 = this->currentState;
    this->eventsBuffer.poolUsed = 0;
    this->eventsBuffer.front = 0;
    this->eventsBuffer.end = 0;
    if (t1) {
        if (0 < this->eventsBuffer.poolSize) {
            this->eventsBuffer.eventsPool->transitionType = (eStateTransitionType)5;
            this->eventsBuffer.eventsPool[this->eventsBuffer.end].fromState = 0;
            this->eventsBuffer.eventsPool[this->eventsBuffer.end].toState = 0;
            this->eventsBuffer.eventsPool[this->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t2 = this->eventsBuffer.poolSize;
            t3 = this->eventsBuffer.end + 1;
            this->eventsBuffer.end = t3;
            if (t3 > t2) {
                this->eventsBuffer.end = 0;
            }
            this->eventsBuffer.poolUsed = this->eventsBuffer.poolUsed + 1;
        }
        this->HandleStateTransitions();
    }
    this->currentState = 0;
    zNPCManager::factory.DeallocMem(this->eventsBuffer.eventsPool);
    v1 = 0;
    v2 = 0;
    while (v2 < this->numberOfStates) {
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this->states + v1));
        v1 += 4;
        v2++;
    }
    zNPCManager::factory.DeallocMem(this->states);
}
#endif

// 0x80130F80, size 0x74, line 188
void zNPCStateMachine::Reset(const zNPCStatus *npcStatus) {
    this->Detached(0);
    this->Attached(npcStatus);
    this->AllAttached();
}

// 0x80131000, size 0x160, line 200
// TODO: void zNPCStateMachine::AllocExtraData()
//   locals: int i

// 0x80131170, size 0x4A4, line 577
// TODO: void zNPCStateMachine::HandleStateTransitions()
//   locals: zNPCStateTransEvent *curEvent; int stateTransitionsNumber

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
// TODO: bool zNPCStateMachine::HandleSwitchChild(zNPCStateOld *, zNPCStateOld *)
//   locals: zNPCStateOld *state; bool stateFound

#ifdef NON_MATCHING
// 0x80131AF0, size 0x1C4, line 1045. Compiles, but does not match the original code.
void zNPCStateMachine::HandlePush(zNPCStateOld *a0, zNPCStateOld *a1, bool a2) {
    zNPCStateOld *t1;
    int t2;
    int t4;
    int t6;
    zNPCStateMachineTable *t7;
    int t8;
    zNPCStateMachineTable *v5;
    int v6;
    zNPCStateMachineTable *v2;
    int v1;
    int fromStatePriority;
    int t11;
    zNPCStateMachineTable *v3;
    int v4;
    t1 = this->currentState;
    if ((a0 != t1 || !a1) || a1->prevState) {
        return;
    } else {
        if (!a2) {
            if (t1) {
                if (t1->status == 2) {
                    t1->Deactivate(this->owner);
                    this->currentState->status = (eStateStatus)1;
                }
                this->currentState->Pause(this->owner);
                this->currentState->status = (eStateStatus)0;
            }
            this->currentState = a1;
            a1->prevState = a0;
            a0->nextState = this->currentState;
            this->currentState->Enter(this->owner);
            this->currentState->status = (eStateStatus)1;
            this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)1);
            return;
        } else {
            t2 = this->numberOfStates;
            t4 = a0->stateEnum;
            t6 = a1->stateEnum;
            if (t2 <= 0) {
                t7 = this->stateTable;
                t8 = t7[t2 - 1].priority;
                if (t2 <= 0) {
                    if (t8 <= t7[t2 - 1].priority) {
                        if (t1) {
                            if (t1->status == 2) {
                                t1->Deactivate(this->owner);
                                this->currentState->status = (eStateStatus)1;
                            }
                            this->currentState->Pause(this->owner);
                            this->currentState->status = (eStateStatus)0;
                        }
                        this->currentState = a1;
                        a1->prevState = a0;
                        a0->nextState = this->currentState;
                        this->currentState->Enter(this->owner);
                        this->currentState->status = (eStateStatus)1;
                        this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)1);
                    }
                    return;
                } else {
                    v5 = t7;
                    v6 = 0;
                    for (int i9 = 0; i9 < t2; i9++) {
                        if (t6 == v5->stateEnum) {
                            v5 = &t7[v6];
                            goto lab15_3;
                        }
                        v5 = (zNPCStateMachineTable *)((char *)v5 + 0x10);
                        v6++;
                    }
                    v5 = &t7[t2 - 1];
                    lab15_3:;
                    if (t8 <= v5->priority) {
                        if (t1) {
                            if (t1->status == 2) {
                                t1->Deactivate(this->owner);
                                this->currentState->status = (eStateStatus)1;
                            }
                            this->currentState->Pause(this->owner);
                            this->currentState->status = (eStateStatus)0;
                        }
                        this->currentState = a1;
                        a1->prevState = a0;
                        a0->nextState = this->currentState;
                        this->currentState->Enter(this->owner);
                        this->currentState->status = (eStateStatus)1;
                        this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)1);
                    }
                    return;
                }
            } else {
                v1 = 0;
                fromStatePriority = 0;
                for (int i10 = 0; i10 < t2; i10++) {
                    if (t4 == *(int *)((char *)this->stateTable + v1)) {
                        v1 = (int)&this->stateTable[fromStatePriority];
                        v2 = this->stateTable;
                        goto lab10_1;
                    }
                    v1 += 16;
                    fromStatePriority++;
                }
                v1 = (int)&this->stateTable[t2 - 1];
                v2 = this->stateTable;
                lab10_1:;
                t11 = *(int *)((char *)v1 + 0x4);
                if (t2 <= 0) {
                    if (t11 <= v2[t2 - 1].priority) {
                        if (t1) {
                            if (t1->status == 2) {
                                t1->Deactivate(this->owner);
                                this->currentState->status = (eStateStatus)1;
                            }
                            this->currentState->Pause(this->owner);
                            this->currentState->status = (eStateStatus)0;
                        }
                        this->currentState = a1;
                        a1->prevState = a0;
                        a0->nextState = this->currentState;
                        this->currentState->Enter(this->owner);
                        this->currentState->status = (eStateStatus)1;
                        this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)1);
                    }
                    return;
                } else {
                    v3 = v2;
                    v4 = 0;
                    for (int i12 = 0; i12 < t2; i12++) {
                        if (t6 == v3->stateEnum) {
                            v3 = &v2[v4];
                            goto lab15_2;
                        }
                        v3 = (zNPCStateMachineTable *)((char *)v3 + 0x10);
                        v4++;
                    }
                    v3 = &v2[t2 - 1];
                    lab15_2:;
                    if (t11 <= v3->priority) {
                        if (t1) {
                            if (t1->status == 2) {
                                t1->Deactivate(this->owner);
                                this->currentState->status = (eStateStatus)1;
                            }
                            this->currentState->Pause(this->owner);
                            this->currentState->status = (eStateStatus)0;
                        }
                        this->currentState = a1;
                        a1->prevState = a0;
                        a0->nextState = this->currentState;
                        this->currentState->Enter(this->owner);
                        this->currentState->status = (eStateStatus)1;
                        this->currentState->CheckTransitions(this->owner, (eCheckTrasitionStatus)1);
                    }
                    return;
                }
            }
        }
    }
}
#endif

// 0x80131CD0, size 0x4, line 1227
void zNPCAssertState::Update(zNPCBase *a0, float a1) {
}
