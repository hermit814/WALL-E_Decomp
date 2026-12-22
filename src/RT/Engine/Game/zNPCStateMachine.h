// 0x80130F70, size 0x4, line 203
void zNPCStateMachine::SaveNPCStatus(zNPCStatus *a0) {
}

// 0x80131160, size 0x8, line 204
int zNPCStateMachine::GetEventsBufferSize() {
    return 4;
}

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

#ifdef NON_MATCHING
// 0x80119710, size 0x144, line 318. Compiles, but does not match the original code.
void zNPCStateOld::PushState(int a0) {
    zNPCStateOld **v4;
    int t6;
    int t8;
    zNPCStateOld **v6;
    int t12;
    int t14;
    zNPCStateMachine *t1;
    int t2;
    int v1;
    int v5;
    zNPCStateOld *t7;
    int v7;
    zNPCStateOld *t13;
    int v2;
    zNPCStateOld *t10;
    zNPCStateOld **v3;
    zNPCStateOld **t9;
    int t3;
    t1 = this->stateMachine;
    t2 = this->stateEnum;
    t3 = t1->numberOfStates;
    if (t3 > 0) {
        v1 = 0;
        v2 = 0;
        for (int i4 = 0; i4 < t3; i4++) {
            if (t2 == *(int *)*(int *)((char *)t1->states + v2)) {
                v2 = (int)t1->states[v1];
                v3 = t1->states;
                goto lab5_1;
            }
            v1++;
            v2 += 4;
        }
        v2 = (int)t1->states[t3 - 1];
        v3 = t1->states;
        lab5_1:;
        if (!v2) {
            return;
        }
        if (t3 > 0) {
            v4 = v3;
            v5 = 0;
            for (int i5 = 0; i5 < t3; i5++) {
                if (a0 == (*v4)->stateEnum) {
                    v5 = (int)v3[v5];
                    goto lab11_2;
                }
                v4++;
                v5++;
            }
            v5 = (int)v3[t3 - 1];
            lab11_2:;
            if (!v5) {
                return;
            }
            if (t1->eventsBuffer.poolUsed >= t1->eventsBuffer.poolSize) {
                return;
            }
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)1;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = (zNPCStateOld *)v2;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = (zNPCStateOld *)v5;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t6 = t1->eventsBuffer.end + 1;
            t1->eventsBuffer.end = t6;
            if (t6 > t1->eventsBuffer.poolSize) {
                t1->eventsBuffer.end = 0;
            }
            t1->eventsBuffer.poolUsed = t1->eventsBuffer.poolUsed + 1;
            return;
        } else {
            t7 = v3[t3 - 1];
            if (!t7) {
                return;
            }
            if (t1->eventsBuffer.poolUsed >= t1->eventsBuffer.poolSize) {
                return;
            }
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)1;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = (zNPCStateOld *)v2;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = t7;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t8 = t1->eventsBuffer.end + 1;
            t1->eventsBuffer.end = t8;
            if (t8 > t1->eventsBuffer.poolSize) {
                t1->eventsBuffer.end = 0;
            }
            t1->eventsBuffer.poolUsed = t1->eventsBuffer.poolUsed + 1;
            return;
        }
    } else {
        t9 = t1->states;
        t10 = t9[t3 - 1];
        if (!t10) {
            return;
        }
        if (t3 > 0) {
            v6 = t9;
            v7 = 0;
            for (int i11 = 0; i11 < t3; i11++) {
                if (a0 == (*v6)->stateEnum) {
                    v7 = (int)t9[v7];
                    goto lab11_3;
                }
                v6++;
                v7++;
            }
            v7 = (int)t9[t3 - 1];
            lab11_3:;
            if (!v7) {
                return;
            }
            if (t1->eventsBuffer.poolUsed >= t1->eventsBuffer.poolSize) {
                return;
            }
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)1;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = t10;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = (zNPCStateOld *)v7;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t12 = t1->eventsBuffer.end + 1;
            t1->eventsBuffer.end = t12;
            if (t12 > t1->eventsBuffer.poolSize) {
                t1->eventsBuffer.end = 0;
            }
            t1->eventsBuffer.poolUsed = t1->eventsBuffer.poolUsed + 1;
            return;
        } else {
            t13 = t9[t3 - 1];
            if (!t13) {
                return;
            }
            if (t1->eventsBuffer.poolUsed >= t1->eventsBuffer.poolSize) {
                return;
            }
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)1;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = t10;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = t13;
            t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)0;
            t14 = t1->eventsBuffer.end + 1;
            t1->eventsBuffer.end = t14;
            if (t14 > t1->eventsBuffer.poolSize) {
                t1->eventsBuffer.end = 0;
            }
            t1->eventsBuffer.poolUsed = t1->eventsBuffer.poolUsed + 1;
            return;
        }
    }
}
#endif

// 0x8011A130, size 0x1B4, line 329
// TODO: void zNPCStateOld::SwitchChild(int)
