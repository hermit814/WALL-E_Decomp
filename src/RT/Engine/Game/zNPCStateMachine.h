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

// 0x80119710, size 0x144, line 318
static inline zNPCStateOld *Find___2(zNPCStateMachine *m, int en) {
  for (int i = 0; i < m->numberOfStates; i++) {
    if (en == m->states[i]->stateEnum) return m->states[i];
  }
  return m->states[m->numberOfStates - 1];
}
static inline void Push___2(zNPCStateMachine *t1, zNPCStateOld *v2, zNPCStateOld *v3) {
  if (v2 && v3) {
   if (t1->eventsBuffer.poolUsed < t1->eventsBuffer.poolSize) {
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)1;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = v2;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = v3;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)0;
    t1->eventsBuffer.end++;
    if (t1->eventsBuffer.end > t1->eventsBuffer.poolSize) {
     t1->eventsBuffer.end = 0;
    }
    t1->eventsBuffer.poolUsed++;
   }
  }
}
static inline void Push2__(zNPCStateMachine *t1, int a, int b) {
  zNPCStateOld *v2 = Find___2(t1, a);
  if (v2) {
   zNPCStateOld *v3 = Find___2(t1, b);
   if (v3) {
   if (t1->eventsBuffer.poolUsed < t1->eventsBuffer.poolSize) {
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].transitionType = (eStateTransitionType)1;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = v2;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = v3;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)0;
    t1->eventsBuffer.end++;
    if (t1->eventsBuffer.end > t1->eventsBuffer.poolSize) {
     t1->eventsBuffer.end = 0;
    }
    t1->eventsBuffer.poolUsed++;
   }
  }
  }
}
void zNPCStateOld::PushState(int a0) {
 Push2__(this->stateMachine, this->stateEnum, a0);
}

#ifdef NON_MATCHING
// 0x8011A130, size 0x1B4, line 329. Compiles, but does not match the original code.
void zNPCStateOld::SwitchChild(int a0) {
    zNPCStateMachine *t1;
    int t2;
    int t3;
    zNPCStateOld *v2;
    zNPCStateOld **v3;
    int v1;
    zNPCStateOld *v5;
    int v4;
    int t4;
    int v8;
    int v6;
    int v7;
    int t5;
    t1 = this->stateMachine;
    t2 = this->stateEnum;
    t3 = t1->numberOfStates;
    for (v1 = 0; v1 < t3; v1++) {
        if (a0 == t1->states[v1]->stateEnum) {
            v2 = t1->states[v1];
            v3 = t1->states;
            goto lab5_1;
        }
    }
    v2 = t1->states[t3 - 1];
    v3 = t1->states;
    lab5_1:;
    if (!v2) {
        return;
    }
    for (v4 = 0; v4 < t3; v4++) {
        if (t2 == v3[v4]->stateEnum) {
            v5 = v3[v4];
            goto lab11_2;
        }
    }
    v5 = v3[t3 - 1];
    lab11_2:;
    if (!v5) {
        return;
    }
    t4 = t1->eventsBuffer.end;
    for (v6 = t1->eventsBuffer.front; v6 != t4; v6 = v7) {
        if (t1->eventsBuffer.eventsPool[v6].fromState == v5 && t1->eventsBuffer.eventsPool[v6].toState == v2 && t1->eventsBuffer.eventsPool[v6].transitionType == 4 && !t1->eventsBuffer.eventsPool[v6].popMsg) {
            v8 = 1;
            goto lab22_3;
        }
        v7 = 0;
        if (v6 + 1 <= t1->eventsBuffer.poolSize) {
            v7 = v6 + 1;
        }
    }
    v8 = 0;
    lab22_3:;
    if (v8) {
        return;
    }
    if (t1->eventsBuffer.poolUsed >= t1->eventsBuffer.poolSize) {
        return;
    }
    t1->eventsBuffer.eventsPool[t4].transitionType = (eStateTransitionType)4;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].fromState = v5;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].toState = v2;
    t1->eventsBuffer.eventsPool[t1->eventsBuffer.end].popMsg = (eStatePopMsg)0;
    t5 = t1->eventsBuffer.end;
    t1->eventsBuffer.end++;
    if (t1->eventsBuffer.end > t1->eventsBuffer.poolSize) {
        t1->eventsBuffer.end = 0;
    }
    t1->eventsBuffer.poolUsed++;
}
#endif
