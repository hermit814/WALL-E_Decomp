#ifdef NON_MATCHING
// 0x8015C1D0, size 0xD4, line 55. Compiles, but does not match the original code.
void zEvePlayerIdle::AddStates(xAnimTable *table) {
    this->zPlayerIdle::AddStates(table);
    xAnimTableNewState(table, "IdleGunOut", 16, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "IdleGunShoot", 64, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
}
#endif

// 0x8015C2B0, size 0x14, line 64
void zEvePlayerIdle::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->player->DefaultMove(a0, a1, a2);
}

// 0x8015C2D0, size 0xC, line 69
void zEvePlayerIdle::Begin() {
    this->IdleCB(0, 0);
}

// 0x8015C2E0, size 0x4, line 76
void zEvePlayerIdle::End() {
}

#ifdef NON_MATCHING
// 0x8015C2F0, size 0x124, line 81. Compiles, but does not match the original code.
void zEvePlayerIdle::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!exitCallback) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = exitCallback;
    }
    xAnimTableNewTransition(table, fromStates, "Idle01", zPlayerIdle::anIdleNormalCheck, exitCondition, v1, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
    if (!exitCallback) {
        exitCallback = zPlayerAction::ActionChange;
    }
    xAnimTableNewTransition(table, fromStates, "IdleGunOut", zEvePlayerIdle::anIdleGunOutCheck, exitCondition, exitCallback, flags, userFlags, 0.0f, 0.0f, (unsigned short)(priority + 10), 0, blend, 0);
}
#endif

// 0x8015C4E0, size 0x184, line 88
void zEvePlayerIdle::AddInternalTransitions(xAnimTable *table) {
    this->zPlayerIdle::AddInternalTransitions(table);
    xAnimTableNewTransition(table, "Idle#", "IdleGunShoot", 0, zEvePlayerIdle::anIdleGunShootCheck, zEvePlayerIdle::anIdleGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleGunShoot", "IdleGunOut", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleGunShoot", "IdleGunShoot", 0, zEvePlayerIdle::anIdleGunShootCheck, zEvePlayerIdle::anIdleGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleGunOut", "Idle01", 0, zEvePlayerIdle::anIdleGunPutawayCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleGunOut", "IdleGunShoot", 0, zEvePlayerIdle::anIdleGunShootCheck, zEvePlayerIdle::anIdleGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x8015C9C0, size 0x24C, line 123
void zEvePlayerIdle::AddActionTransitions(xAnimTable *table) {
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerIdle_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerIdle_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerIdle_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerIdle_GetTransitionString());
}

// 0x8015CC10, size 0x4, line 141
void zEvePlayerIdle::ApplyGust(xVec3 &a0) {
}

#ifdef NON_MATCHING
// 0x8015CC20, size 0x15C, line 174. Compiles, but does not match the original code.
void zEvePlayerCheat::AddActionTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "*", "Cheat01", zPlayerCheat::anCheatBeginCheck, 0, zPlayerAction::ActionChange, 0, 0, 0.0f, 0.0f, (unsigned short)64000, 0, 0.0f, 0);
    (*this->manager->actionList)->AddTransitionsFrom(table, "Cheat01", zPlayerCheat::anCheatEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, "Cheat01", zPlayerCheat::anCheatEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, "Cheat01", zPlayerCheat::anCheatEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}
#endif

#ifdef NON_MATCHING
// 0x8015CD80, size 0x11C, line 194. Compiles, but does not match the original code.
void zEvePlayerFly::AddStates(xAnimTable *table) {
    xAnimTableNewState(table, "Fly01", 16, 19, 1.0f, 0, 0, 0.0f, 0, this, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FlyGunOut", 16, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FlyGunShoot", 64, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
}
#endif

// 0x8015CEA0, size 0x180, line 201
void zEvePlayerFly::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "Fly01", "FlyGunShoot", 0, zEvePlayerFly::anFlyGunShootCheck, zEvePlayerFly::anFlyGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "FlyGunShoot", "FlyGunOut", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "FlyGunShoot", "FlyGunShoot", 0, zEvePlayerFly::anFlyGunShootCheck, zEvePlayerFly::anFlyGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "FlyGunOut", "Fly01", 0, zEvePlayerFly::anFlyGunPutawayCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "FlyGunOut", "FlyGunShoot", 0, zEvePlayerFly::anFlyGunShootCheck, zEvePlayerFly::anFlyGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x8015D340, size 0x250, line 210
void zEvePlayerFly::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.3f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerFly_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerFly_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerFly_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerFly_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerFly_GetTransitionString());
}

#ifdef NON_MATCHING
// 0x8015D590, size 0x128, line 227. Compiles, but does not match the original code.
void zEvePlayerFly::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!exitCallback) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = exitCallback;
    }
    xAnimTableNewTransition(table, fromStates, "Fly01", zEvePlayerFly::anFlyCheck, exitCondition, v1, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
    if (!exitCallback) {
        exitCallback = zPlayerAction::ActionChange;
    }
    xAnimTableNewTransition(table, fromStates, "FlyGunOut", zEvePlayerFly::anFlyGunOutCheck, exitCondition, exitCallback, flags, userFlags, 0.0f, 0.0f, (unsigned short)(priority + 10), 0, blend, 0);
}
#endif

#ifdef NON_MATCHING
// 0x8015D7E0, size 0x160, line 270. Compiles, but does not match the original code.
void zEvePlayerBoost::AddStates(xAnimTable *table) {
    xAnimTableNewState(table, "BoostStart01", 32, 19, 1.0f, 0, 0, 0.0f, 0, this, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "Boost01", 16, 19, 1.0f, 0, 0, 0.0f, 0, this, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "BoostGunOut", 16, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "BoostGunShoot", 64, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
}
#endif

// 0x8015D940, size 0x200, line 278
void zEvePlayerBoost::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "BoostStart01", "Boost01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "Boost01", "BoostStart01", 0, zEvePlayerBoost::anBoostRestartCheck, zEvePlayerBoost::anBoostStartCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "Boost01", "BoostGunShoot", 0, zEvePlayerBoost::anBoostGunShootCheck, zEvePlayerBoost::anBoostGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BoostGunShoot", "BoostGunOut", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BoostGunShoot", "BoostGunShoot", 0, zEvePlayerBoost::anBoostGunShootCheck, zEvePlayerBoost::anBoostGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BoostGunOut", "Boost01", 0, zEvePlayerBoost::anBoostGunPutawayCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BoostGunOut", "BoostGunShoot", 0, zEvePlayerBoost::anBoostGunShootCheck, zEvePlayerBoost::anBoostGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x8015DF10, size 0x24C, line 291
void zEvePlayerBoost::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerBoost_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerBoost_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerBoost_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerBoost_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerBoost_GetTransitionString());
}

#ifdef NON_MATCHING
// 0x8015E160, size 0x128, line 308. Compiles, but does not match the original code.
void zEvePlayerBoost::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!exitCallback) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = exitCallback;
    }
    xAnimTableNewTransition(table, fromStates, "BoostStart01", zEvePlayerBoost::anBoostCheck, exitCondition, v1, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
    if (!exitCallback) {
        exitCallback = zPlayerAction::ActionChange;
    }
    xAnimTableNewTransition(table, fromStates, "BoostGunOut", zEvePlayerBoost::anBoostGunOutCheck, exitCondition, exitCallback, flags, userFlags, 0.0f, 0.0f, (unsigned short)(priority + 10), 0, blend, 0);
}
#endif

// 0x8015E3B0, size 0x10, line 314
void zEvePlayerBoost::Begin() {
    *(unsigned char *)((char *)this->player + 0x1464) = 0;
}

#ifdef NON_MATCHING
// 0x8015E3C0, size 0x11C, line 364. Compiles, but does not match the original code.
void zEvePlayerBrake::AddStates(xAnimTable *table) {
    xAnimTableNewState(table, "Brake01", 16, 19, 1.0f, 0, 0, 0.0f, 0, this, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "BrakeGunOut", 16, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "BrakeGunShoot", 64, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
}
#endif

// 0x8015E4E0, size 0x180, line 371
void zEvePlayerBrake::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "Brake01", "BrakeGunShoot", 0, zEvePlayerBrake::anBrakeGunShootCheck, zEvePlayerBrake::anBrakeGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BrakeGunShoot", "BrakeGunOut", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BrakeGunShoot", "BrakeGunShoot", 0, zEvePlayerBrake::anBrakeGunShootCheck, zEvePlayerBrake::anBrakeGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BrakeGunOut", "Brake01", 0, zEvePlayerBrake::anBrakeGunPutawayCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BrakeGunOut", "BrakeGunShoot", 0, zEvePlayerBrake::anBrakeGunShootCheck, zEvePlayerBrake::anBrakeGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x8015EA10, size 0x250, line 380
void zEvePlayerBrake::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), zEvePlayerBrake::anDoneBrakingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), zEvePlayerBrake::anDoneBrakingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerBrake_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerBrake_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerBrake_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerBrake_GetTransitionString());
}

#ifdef NON_MATCHING
// 0x8015ECF0, size 0x128, line 397. Compiles, but does not match the original code.
void zEvePlayerBrake::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!exitCallback) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = exitCallback;
    }
    xAnimTableNewTransition(table, fromStates, "Brake01", zEvePlayerBrake::anStartBrakeCheck, exitCondition, v1, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
    if (!exitCallback) {
        exitCallback = zPlayerAction::ActionChange;
    }
    xAnimTableNewTransition(table, fromStates, "BrakeGunOut", zEvePlayerBrake::anBrakeGunOutCheck, exitCondition, exitCallback, flags, userFlags, 0.0f, 0.0f, (unsigned short)(priority + 10), 0, blend, 0);
}
#endif

#ifdef NON_MATCHING
// 0x8015EFB0, size 0x11C, line 444. Compiles, but does not match the original code.
void zEvePlayerBoostBrake::AddStates(xAnimTable *table) {
    xAnimTableNewState(table, "BBrake01", 16, 19, 1.0f, 0, 0, 0.0f, 0, this, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "BBrakeGunOut", 16, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "BBrakeGunShoot", 64, 29, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
}
#endif

// 0x8015F0D0, size 0x180, line 451
void zEvePlayerBoostBrake::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "BBrake01", "BBrakeGunShoot", 0, zEvePlayerBoostBrake::anBoostBrakeGunShootCheck, zEvePlayerBoostBrake::anBoostBrakeGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BBrakeGunShoot", "BBrakeGunOut", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BBrakeGunShoot", "BBrakeGunShoot", 0, zEvePlayerBoostBrake::anBoostBrakeGunShootCheck, zEvePlayerBoostBrake::anBoostBrakeGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BBrakeGunOut", "BBrake01", 0, zEvePlayerBoostBrake::anBoostBrakeGunPutawayCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BBrakeGunOut", "BBrakeGunShoot", 0, zEvePlayerBoostBrake::anBoostBrakeGunShootCheck, zEvePlayerBoostBrake::anBoostBrakeGunShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x8015F600, size 0x250, line 460
void zEvePlayerBoostBrake::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), zEvePlayerBoostBrake::anDoneBrakingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), zEvePlayerBoostBrake::anDoneBrakingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerBoostBrake_GetTransitionString());
}

#ifdef NON_MATCHING
// 0x8015F8E0, size 0x128, line 477. Compiles, but does not match the original code.
void zEvePlayerBoostBrake::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!exitCallback) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = exitCallback;
    }
    xAnimTableNewTransition(table, fromStates, "BBrake01", zEvePlayerBoostBrake::anStartBoostBrakeCheck, exitCondition, v1, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
    if (!exitCallback) {
        exitCallback = zPlayerAction::ActionChange;
    }
    xAnimTableNewTransition(table, fromStates, "BBrakeGunOut", zEvePlayerBoostBrake::anBoostBrakeGunOutCheck, exitCondition, exitCallback, flags, userFlags, 0.0f, 0.0f, (unsigned short)(priority + 10), 0, blend, 0);
}
#endif

#ifdef NON_MATCHING
// 0x8015FBA0, size 0x7C, line 553. Compiles, but does not match the original code.
void zEvePlayerTurnAround::AddStates(xAnimTable *a0) {
    xAnimTableNewState(a0, "TurnAround", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, zEvePlayerTurnAround::BeforeAnimMatricesCB, 0x0ULL, 0);
}
#endif

// 0x8015FC20, size 0x4, line 558
void zEvePlayerTurnAround::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8015FC30, size 0x24C, line 562
void zEvePlayerTurnAround::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[26]->AddTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString(), 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerTurnAround_GetTransitionString());
}

// 0x8015FE80, size 0x50, line 579
void zEvePlayerTurnAround::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

#ifdef NON_MATCHING
// 0x8015FED0, size 0x7C, line 585. Compiles, but does not match the original code.
void zEvePlayerTurnAround::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!a3) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = a3;
    }
    xAnimTableNewTransition(a0, a1, "TurnAround", zEvePlayerTurnAround::anStartCheck, a2, v1, a6, a7, 0.0f, 0.0f, a4, 0, a5, 0);
}
#endif

// 0x8015FFD0, size 0x1CC, line 590
void zEvePlayerTurnAround::Update(float dt) {
    this->player->DefaultUpdate(dt);
    this->player->frame->mode |= 0x20000;
    if (!this->adjustedOrientation) {
        if (0.0f == this->adjustTimer) {
            this->blendAmt = 1.0f;
        } else {
            this->blendAmt = dt * ((1.0f - this->blendAmt) / this->adjustTimer) + this->blendAmt;
        }
        if (this->blendAmt >= 1.0f) {
            this->blendAmt = 1.0f;
            this->adjustedOrientation = true;
        }
        zEvePlayer *ePlayer = (zEvePlayer *)this->player;
        xQuat result;
        xQuat destOrientation = ePlayer->turnAroundAdjustQuat;
        xQuatSlerp(&result, &this->initOrientation, &destOrientation, this->blendAmt);
        xQuatToMat(&result, (xMat3x3 *)this->player->frame);
        this->player->model->Mat = this->player->frame->mat;
        xQuatFromMat(&ePlayer->orientation, (const xMat3x3 *)this->player->frame);
        this->adjustTimer -= dt;
    }
}

#ifdef NON_MATCHING
// 0x801601A0, size 0x1E8, line 632. Compiles, but does not match the original code.
void zEvePlayerTurnAround::Begin() {
    this->prevQuat.s = 1.0f;
    this->prevQuat.v.x = 0.0f;
    this->prevQuat.v.y = 0.0f;
    this->prevQuat.v.z = 0.0f;
    this->adjustedOrientation = false;
    this->adjustTimer = 0.2f;
    this->blendAmt = 0.0f;
    xQuatFromMat(&this->initOrientation, (const xMat3x3 *)this->player->frame);
    zEvePlayer *ePlayer = (zEvePlayer *)this->player;
    if (ePlayer->outOfBoundsFromTrigger) {
        float v1 = this->initOrientation.s * ePlayer->turnAroundAdjustQuat.s + (this->initOrientation.v.z * ePlayer->turnAroundAdjustQuat.v.z + (this->initOrientation.v.x * ePlayer->turnAroundAdjustQuat.v.x + this->initOrientation.v.y * ePlayer->turnAroundAdjustQuat.v.y));
        float v2 = -v1;
        float v3;
        if (v1 > v2) {
            if (v1 > 1.0f) {
                v1 = 1.0f;
            }
            if (v1 < -1.0f) {
                v1 = -1.0f;
            }
            v3 = (float)acos(v1);
        } else {
            if (v2 > 1.0f) {
                v2 = 1.0f;
            }
            if (v2 < -1.0f) {
                v2 = -1.0f;
            }
            v3 = (float)acos(v2);
        }
        if (v3 < 1.0471976f) {
            this->adjustedOrientation = true;
        }
    } else {
        this->adjustedOrientation = true;
    }
    ePlayer->characterGenVel = xVec3::m_Null;
    ePlayer->groundCharacterGenVel = xVec3::m_Null;
    ePlayer->impartedVel = xVec3::m_Null;
    ePlayer->impartedDraglessVel = xVec3::m_Null;
    ePlayer->impartedImpulse = xVec3::m_Null;
    ePlayer->impartedForce = xVec3::m_Null;
    ePlayer->targetSurfaceVelocity = xVec3::m_Null;
    ePlayer->currentSurfaceVelocity = xVec3::m_Null;
    ePlayer->frame->vel = xVec3::m_Null;
    ePlayer->controlOff |= 4;
    if (ePlayer->playerInput) {
        ePlayer->playerInput->disabledTypes[2] = true;
    }
}
#endif

// 0x801603E0, size 0xC4, line 663
void zEvePlayerTurnAround::End() {
    zEvePlayer *ePlayer = (zEvePlayer *)this->player;
    ePlayer->outOfBounds = false;
    ePlayer->controlOff &= -5;
    if (!ePlayer->controlOff && ePlayer->playerInput && ePlayer->playerInput->curPad) {
        ePlayer->playerInput->disabledTypes[2] = false;
    }
    if (ePlayer->flightSpeed < 10.0f) {
        xVec3 vel;
        vel.Scale(ePlayer->frame->mat.at, 50.0f);
        int tmp1[3];
        tmp1[0] = *((int *)&vel);
        tmp1[1] = *(int *)((char *)&vel + 0x4);
        tmp1[2] = *(int *)((char *)&vel + 0x8);
        ((VObj_1C_75_75F4 *)ePlayer)->f75(tmp1);
    }
}

// 0x801604B0, size 0x160, line 698
void zEvePlayerTurnAround::BeforeAnimMatricesCB(xAnimPlay *a0, xQuat *a1, xVec3 *a2, xVec3 *a3, int a4) {
    zEvePlayerTurnAround *thisPtr = (zEvePlayerTurnAround *)a0->Single->State->CallbackData;
    zEvePlayer *ePlayer = (zEvePlayer *)thisPtr->player;
    xEntFrame *playerFrame = ePlayer->frame;
    xQuat *anchorQuat = (xQuat *)((char *)a1 + 0x10);
    xQuat diffQuat;
    xQuatDiff(&diffQuat, &thisPtr->prevQuat, anchorQuat);
    xMat3x3 diffMat;
    xQuatToMat(&diffQuat, &diffMat);
    xMat3x3Mul((xMat3x3 *)playerFrame, &diffMat, (const xMat3x3 *)playerFrame);
    thisPtr->player->model->Mat = playerFrame->mat;
    xMat3x3GetEuler((const xMat3x3 *)playerFrame, (xVec3 *)&playerFrame->rot);
    xQuatFromMat(&ePlayer->orientation, (const xMat3x3 *)playerFrame);
    thisPtr->prevQuat = *anchorQuat;
    anchorQuat->s = 1.0f;
    anchorQuat->v.x = 0.0f;
    anchorQuat->v.y = 0.0f;
    anchorQuat->v.z = 0.0f;
}

// 0x80160610, size 0x74, line 755
void zEvePlayerScan::AddStates(xAnimTable *a0) {
    xAnimTableNewState(a0, "Scan", 16, 13, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
}

// 0x80160690, size 0x4, line 760
void zEvePlayerScan::AddInternalTransitions(xAnimTable *a0) {
}

// 0x801606A0, size 0x250, line 764
void zEvePlayerScan::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddTransitionsFrom(table, zEvePlayerScan_GetTransitionString(), zEvePlayerScan::anEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerScan_GetTransitionString());
    this->manager->actionList[27]->AddStandardTransitionsFrom(table, zEvePlayerScan_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerScan_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerScan_GetTransitionString());
}

#ifdef NON_MATCHING
// 0x801609E0, size 0x7C, line 781. Compiles, but does not match the original code.
void zEvePlayerScan::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!a3) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = a3;
    }
    xAnimTableNewTransition(a0, a1, "Scan", zEvePlayerScan::anStartCheck, a2, v1, a6, a7, 0.0f, 0.0f, a4, 0, a5, 0);
}
#endif

// 0x80160B30, size 0x64, line 786
void zEvePlayerScan::Update(float dt) {
    this->player->DefaultUpdate(dt);
    this->laserScanner.Update(dt);
    *(unsigned char *)((char *)this->player + 0x3129) = this->laserScanner.Collecting();
}

// 0x80160BA0, size 0x6C, line 794
void zEvePlayerScan::Begin() {
    this->laserScanner.Init(this->player);
    this->laserScanner.SetScanOriginLocalOffset(zEvePlayerScanNS::SCAN_LOCAL_OFFSET);
    this->laserScanner.Start();
    *(unsigned char *)((char *)this->player + 0x312a) = 1;
    *(unsigned char *)((char *)this->player + 0x3129) = 0;
    *(unsigned char *)((char *)this->player + 0x3128) = 0;
}

// 0x80160C10, size 0x44, line 804
void zEvePlayerScan::End() {
    this->laserScanner.End();
    *(unsigned char *)((char *)this->player + 0x312a) = 0;
    *(unsigned char *)((char *)this->player + 0x3129) = 0;
}

#ifdef NON_MATCHING
// 0x80160C60, size 0x158, line 847. Compiles, but does not match the original code.
void zEvePlayerDefeated::AddStates(xAnimTable *table) {
    xAnimTableNewState(table, "DefeatedBegin", 0, 32, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DefeatedBeginMove01", 0, 32, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DefeatedBeginLandBack01", 0, 32, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DefeatedBeginLandFront01", 0, 32, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
}
#endif

#ifdef NON_MATCHING
// 0x80160DC0, size 0x7C, line 856. Compiles, but does not match the original code.
void zEvePlayerDefeated::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!a3) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = a3;
    }
    xAnimTableNewTransition(a0, a1, "DefeatedBegin", zPlayerDefeated::anDeathCheck, a2, v1, a6, a7, 0.0f, 0.0f, a4, 0, a5, 0);
}
#endif

#ifdef NON_MATCHING
// 0x80160E40, size 0xD8, line 871. Compiles, but does not match the original code.
void zEvePlayerDefeated::Update(float dt) {
    ((VObj_1C_17_663C *)this->player)->f17();
    hkVector4 vel;
    float fadeTime;
    if (xglobals->players.numPlayers <= 1) {
        float t1 = this->defeatedTimer;
        this->defeatedTimer += dt;
        zPlayer *t2 = this->player;
        vel.m_quad.m_a = t2->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a;
        vel.m_quad.m_b = t2->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b;
        fadeTime = 5.0f;
        float t3 = fadeTime - this->defeatedTimer;
        float t4 = xScreenFade::StartDeathFadeOut((zCommonPlayer *)t2, t3);
        if (this->defeatedTimer > 5.0f && this->defeatedTimer >= t4) {
            zSceneReset();
        }
    }
}
#endif

// 0x80160F20, size 0xC8, line 891
// TODO: void zEvePlayerDefeated::Begin()

#ifdef NON_MATCHING
// 0x80160FF0, size 0x158, line 917. Compiles, but does not match the original code.
void zEvePlayerDamaged::AddStates(xAnimTable *table) {
    xAnimTableNewState(table, "DamageLight", 32, 3, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DamageLightGunOut", 32, 3, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DamageHeavy", 32, 3, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DamageHeavyGunOut", 32, 3, 1.0f, 0, 0, 0.0f, 0, this, 0, 0, 0, 0x0ULL, 0);
}
#endif

// 0x80161150, size 0x20C, line 925
void zEvePlayerDamaged::AddActionTransitions(xAnimTable *table) {
    (*this->manager->actionList)->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[21]->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[22]->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[23]->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[24]->AddTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->actionList[25]->AddStandardTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString());
    this->manager->actionList[9]->AddStandardTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString());
    this->manager->actionList[18]->AddStandardTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString());
    this->manager->actionList[19]->AddStandardTransitionsFrom(table, zEvePlayerDamaged_GetTransitionString());
}

#ifdef NON_MATCHING
// 0x80161360, size 0x1E0, line 941. Compiles, but does not match the original code.
void zEvePlayerDamaged::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions a8) {
    unsigned int (*v1)(xAnimTransition *, xAnimSingle *, void *);
    if (!exitCallback) {
        v1 = zPlayerAction::ActionChange;
    } else {
        v1 = exitCallback;
    }
    xAnimTableNewTransition(table, fromStates, "DamageLight", zEvePlayerDamaged::anLightDamageCheck, exitCondition, v1, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
    unsigned int (*v2)(xAnimTransition *, xAnimSingle *, void *);
    if (!exitCallback) {
        v2 = zPlayerAction::ActionChange;
    } else {
        v2 = exitCallback;
    }
    xAnimTableNewTransition(table, fromStates, "DamageLightGunOut", zEvePlayerDamaged::anLightDamageGunOutCheck, exitCondition, v2, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
    unsigned int (*v3)(xAnimTransition *, xAnimSingle *, void *);
    if (!exitCallback) {
        v3 = zPlayerAction::ActionChange;
    } else {
        v3 = exitCallback;
    }
    xAnimTableNewTransition(table, fromStates, "DamageHeavy", zEvePlayerDamaged::anHeavyDamageCheck, exitCondition, v3, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
    if (!exitCallback) {
        exitCallback = zPlayerAction::ActionChange;
    }
    xAnimTableNewTransition(table, fromStates, "DamageHeavyGunOut", zEvePlayerDamaged::anHeavyDamageGunOutCheck, exitCondition, exitCallback, flags, userFlags, 0.0f, 0.0f, priority, 0, blend, 0);
}
#endif

// 0x801617B0, size 0x14, line 949
void zEvePlayerDamaged::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x801617D0, size 0x14, line 975
void zEvePlayerDamaged::End() {
    *(int *)((char *)this->player + 0x10ac) = -1;
    ((zCommonPlayer *)this->player)->ResetInvincibilityTimer();
}
