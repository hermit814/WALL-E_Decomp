// 0x802129F0, size 0xE60, line 68
void zWallePlayerIdle::AddStates(xAnimTable *table) {
    this->extraIdleTable[0].noRepeats = false;
    this->extraIdleTable[0].numVariants = 1;
    this->extraIdleTable[0].variants[0] = this->NewState(table, "IdleDefault01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->extraIdleTable[1].noRepeats = false;
    this->extraIdleTable[1].numVariants = 1;
    this->extraIdleTable[1].variants[0] = this->NewState(table, "IdleDefaultWithGun01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x1);
    this->extraIdleTable[2].noRepeats = false;
    this->extraIdleTable[2].numVariants = 1;
    this->extraIdleTable[2].variants[0] = this->NewState(table, "IdleDefaultWithCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x2);
    this->extraIdleTable[3].noRepeats = false;
    this->extraIdleTable[3].numVariants = 1;
    this->extraIdleTable[3].variants[0] = this->NewState(table, "IdleDefaultWithHCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x3);
    this->extraIdleTable[4].noRepeats = false;
    this->extraIdleTable[4].numVariants = 1;
    this->extraIdleTable[4].variants[0] = this->NewState(table, "IdleDefaultLowHealth01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x4);
    this->extraIdleTable[5].noRepeats = false;
    this->extraIdleTable[5].numVariants = 1;
    this->extraIdleTable[5].variants[0] = this->NewState(table, "IdleDefaultLowWithCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x5);
    this->extraIdleTable[6].noRepeats = true;
    this->extraIdleTable[6].numVariants = 14;
    this->extraIdleTable[6].variants[0] = this->NewState(table, "IdleFidget01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[1] = this->NewState(table, "IdleFidget02", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[2] = this->NewState(table, "IdleFidget03", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[3] = this->NewState(table, "IdleFidget04", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[4] = this->NewState(table, "IdleFidget05", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[5] = this->NewState(table, "IdleFidget06", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[6] = this->NewState(table, "IdleFidget07", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[7] = this->NewState(table, "IdleFidget08", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[8] = this->NewState(table, "IdleFidget09", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[9] = this->NewState(table, "IdleFidget10", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[10] = this->NewState(table, "IdleFidget11", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[11] = this->NewState(table, "IdleFidget12", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[12] = this->NewState(table, "IdleFidget13", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[6].variants[13] = this->NewState(table, "IdleFidget14", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x6);
    this->extraIdleTable[7].noRepeats = true;
    this->extraIdleTable[7].numVariants = 3;
    this->extraIdleTable[7].variants[0] = this->NewState(table, "IdleFidgetWithGun01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x7);
    this->extraIdleTable[7].variants[1] = this->NewState(table, "IdleFidgetWithGun02", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x7);
    this->extraIdleTable[7].variants[2] = this->NewState(table, "IdleFidgetWithGun03", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x7);
    this->extraIdleTable[8].noRepeats = true;
    this->extraIdleTable[8].numVariants = 3;
    this->extraIdleTable[8].variants[0] = this->NewState(table, "IdleFidgetWithCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x8);
    this->extraIdleTable[8].variants[1] = this->NewState(table, "IdleFidgetWithCube02", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x8);
    this->extraIdleTable[8].variants[2] = this->NewState(table, "IdleFidgetWithCube03", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x8);
    this->extraIdleTable[9].noRepeats = false;
    this->extraIdleTable[9].numVariants = 1;
    this->extraIdleTable[9].variants[0] = this->NewState(table, "IdleFidgetWithHCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x9);
    this->extraIdleTable[10].noRepeats = false;
    this->extraIdleTable[10].numVariants = 2;
    this->extraIdleTable[10].variants[0] = this->NewState(table, "IdleFidgetLowHealth01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xa);
    this->extraIdleTable[10].variants[1] = this->NewState(table, "IdleFidgetLowHealth02", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xa);
    this->extraIdleTable[11].noRepeats = false;
    this->extraIdleTable[11].numVariants = 2;
    this->extraIdleTable[11].variants[0] = this->NewState(table, "IdleFidgetLowWithCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xb);
    this->extraIdleTable[11].variants[1] = this->NewState(table, "IdleFidgetLowWithCube02", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xb);
    this->extraIdleTable[12].noRepeats = true;
    this->extraIdleTable[12].numVariants = 5;
    this->extraIdleTable[12].variants[0] = this->NewState(table, "IdleAction01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xc);
    this->extraIdleTable[12].variants[1] = this->NewState(table, "IdleAction02", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xc);
    this->extraIdleTable[12].variants[2] = this->NewState(table, "IdleAction03", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xc);
    this->extraIdleTable[12].variants[3] = this->NewState(table, "IdleAction04", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xc);
    this->extraIdleTable[12].variants[4] = this->NewState(table, "IdleAction05", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xc);
    this->extraIdleTable[13].noRepeats = true;
    this->extraIdleTable[13].numVariants = 2;
    this->extraIdleTable[13].variants[0] = this->NewState(table, "IdleActionWithGun01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xd);
    this->extraIdleTable[13].variants[1] = this->NewState(table, "IdleActionWithGun02", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xd);
    this->extraIdleTable[14].noRepeats = false;
    this->extraIdleTable[14].numVariants = 1;
    this->extraIdleTable[14].variants[0] = this->NewState(table, "IdleActionWithCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xe);
    this->extraIdleTable[15].noRepeats = false;
    this->extraIdleTable[15].numVariants = 1;
    this->extraIdleTable[15].variants[0] = this->NewState(table, "IdleActionWithHCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0xf);
    this->extraIdleTable[16].noRepeats = false;
    this->extraIdleTable[16].numVariants = 1;
    this->extraIdleTable[16].variants[0] = this->NewState(table, "IdleActionLowHealth01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x10);
    this->extraIdleTable[17].noRepeats = false;
    this->extraIdleTable[17].numVariants = 1;
    this->extraIdleTable[17].variants[0] = this->NewState(table, "IdleActionLowWithCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x11);
    this->extraIdleTable[18].noRepeats = true;
    this->extraIdleTable[18].numVariants = 3;
    this->extraIdleTable[18].variants[0] = this->NewState(table, "IdleRare01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x12);
    this->extraIdleTable[18].variants[1] = this->NewState(table, "IdleRare02", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x12);
    this->extraIdleTable[18].variants[2] = this->NewState(table, "IdleRare03", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x12);
    this->extraIdleTable[19].noRepeats = false;
    this->extraIdleTable[19].numVariants = 1;
    this->extraIdleTable[19].variants[0] = this->NewState(table, "IdleRareWithGun01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x13);
    this->extraIdleTable[20].noRepeats = false;
    this->extraIdleTable[20].numVariants = 1;
    this->extraIdleTable[20].variants[0] = this->NewState(table, "IdleRareWithCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x14);
    this->extraIdleTable[21].noRepeats = false;
    this->extraIdleTable[21].numVariants = 1;
    this->extraIdleTable[21].variants[0] = this->NewState(table, "IdleRareWithHCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x15);
    this->extraIdleTable[22].noRepeats = false;
    this->extraIdleTable[22].numVariants = 1;
    this->extraIdleTable[22].variants[0] = this->NewState(table, "IdleRareLowHealth01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x16);
    this->extraIdleTable[23].noRepeats = false;
    this->extraIdleTable[23].numVariants = 1;
    this->extraIdleTable[23].variants[0] = this->NewState(table, "IdleRareLowWithCube01", 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, (void *)0x17);
    this->NewState(table, "IdleAbruptStopWithCube01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "IdleAimGun01", 64, 0x2004000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x80213850, size 0x134, line 534
void zWallePlayerIdle::AddActionTransitions(xAnimTable *table) {
    zPlayerIdle::AddActionTransitions(table);
    manager->AddStandardTransitionsTo(21, table, GetTransitionString());
    manager->AddStandardTransitionsTo(22, table, GetTransitionString());
    manager->AddStandardTransitionsTo(27, table, GetTransitionString());
    manager->AddStandardTransitionsTo(25, table, GetTransitionString());
    manager->AddStandardTransitionsTo(28, table, GetTransitionString());
    manager->AddStandardTransitionsTo(24, table, GetTransitionString());
    manager->AddStandardTransitionsTo(29, table, GetTransitionString());
    manager->AddStandardTransitionsTo(30, table, GetTransitionString());
    manager->AddStandardTransitionsTo(31, table, GetTransitionString());
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
    manager->AddStandardTransitionsTo(35, table, GetTransitionString());
    manager->AddStandardTransitionsTo(26, table, GetTransitionString());
}

// 0x80213990, size 0x200, line 553
void zWallePlayerIdle::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    int t2;
    int t1;
    if (specialAction == 1) {
        zPlayerAction::AddActionTransition(table, fromStates, "IdleAbruptStopWithCube01", zWallePlayerIdle::anIdleWithCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
    } else {
        zPlayerAction::AddActionTransition(table, fromStates, "IdleDefaultWithCube01", zWallePlayerIdle::anIdleWithCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
    }
    t1 = priority + 20;
    zPlayerAction::AddActionTransition(table, fromStates, "IdleAimGun01", zWallePlayerIdle::anIdleAimGunCheck, exitCondition, exitCallback, (unsigned short)t1, blend, flags, userFlags);
    t2 = priority + 10;
    zPlayerAction::AddActionTransition(table, fromStates, "IdleDefaultWithGun01", zWallePlayerIdle::anIdleWithGunCheck, exitCondition, exitCallback, (unsigned short)t2, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "IdleDefault01", zPlayerIdle::anIdleNormalCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "IdleDefaultWithHCube01", zWallePlayerIdle::anIdleWithHCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 5), blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "IdleDefaultLowHealth01", zWallePlayerIdle::anIdleLowHealthCheck, exitCondition, exitCallback, (unsigned short)t2, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "IdleDefaultLowWithCube01", zWallePlayerIdle::anIdleLowHealthWithCubeCheck, exitCondition, exitCallback, (unsigned short)t1, blend, flags, userFlags);
}

// 0x802140B0, size 0x774, line 574
void zWallePlayerIdle::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "IdleAimGun01", "IdleAimGun01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "IdleAimGun01", "IdleDefaultWithGun01", 0, zWallePlayerIdle::anIdleWithGunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "IdleDefault01", "IdleDefaultWithGun01", 0, zWallePlayerIdle::anIdleWithGunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "IdleDefaultWithGun01", "IdleAimGun01", 0, zWallePlayerIdle::anIdleAimGunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "IdleDefault01", "IdleAimGun01", 0, zWallePlayerIdle::anIdleAimGunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "IdleAbruptStopWithCube01", "IdleDefaultWithCube01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleRare@01", 0, zWallePlayerIdle::anIdleRareCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1004, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleRare~02", 0, zWallePlayerIdle::anIdleRareCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1004, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleRare~03", 0, zWallePlayerIdle::anIdleRareCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1004, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleAction@01", 0, zWallePlayerIdle::anIdleActionCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1003, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleAction~02", 0, zWallePlayerIdle::anIdleActionCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1003, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleAction~03", 0, zWallePlayerIdle::anIdleActionCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1003, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleAction~04", 0, zWallePlayerIdle::anIdleActionCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1003, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleAction~05", 0, zWallePlayerIdle::anIdleActionCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1003, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget@01", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~02", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~03", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~04", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~05", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~06", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~07", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~08", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~09", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~10", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~11", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~12", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~13", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleFidget~14", 0, zWallePlayerIdle::anIdleFidgetCheck, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "IdleDefault{*}#", "IdleDefault@01", 0, 0, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "Idle(Rare|Action|Fidget){*}#", "IdleDefault@01", 0, 0, zWallePlayerIdle::anExtraIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

#ifdef NON_MATCHING
// 0x80214A50, size 0x17C, line 699. Compiles, but does not match the original code.
void zWallePlayerIdle::Reset() {
int d__ __attribute__((aligned(16))); (void)d__;
    ((zPlayerActionManager *)*(int *)this)->SetCurrentAction(this);
    int t1 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x3c) + 0x8) + 0x10);
    xAnimPlaySetState((xAnimSingle *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x3c) + 0x8) + 0x8), xAnimTableGetState((xAnimTable *)t1, "IdleDefault01"), 0.0f);
    *(int *)((char *)this + 0x6d8) = 2;
    zWallePlayerIdle *v1 = this;
    int i = 0;
    do {
        *(int *)((char *)v1 + 0x58) = 0;
        zWallePlayerIdle *v2 = v1;
        int j = 0;
        while (j < *(int *)((char *)v1 + 0x54)) {
            if (j > 0 && *(int *)((char *)*(int *)((char *)v2 + 0x18) + 0x18) & 0x40000000) {
                *(int *)((char *)*(int *)((char *)v2 + 0x18) + 0x48) = *(int *)((char *)*(int *)((char *)v2 + 0x18) + 0x48) | 0x40000;
            }
            if (!(*(int *)((char *)*(int *)((char *)v2 + 0x18) + 0x48) & 0x40000)) {
                *(int *)((char *)v1 + 0x58) = *(int *)((char *)v1 + 0x58) + 1;
            }
            v2 = (zWallePlayerIdle *)&v2->player;
            j++;
        }
        int t2 = *(int *)((char *)v1 + 0x58);
        unsigned int t3 = (unsigned int)(t2 * (unsigned short)xrand_GenRandInt32()) >> 16;
        zWallePlayerIdle *v3 = v1;
        int v4 = 0;
        unsigned int choice = t3;
        while (v4 < *(int *)((char *)v1 + 0x54)) {
            int t4 = *(int *)((char *)v3 + 0x18);
            int t5 = *(int *)((char *)t4 + 0x48);
            unsigned int v5;
            if (!(t5 & 0x40000)) {
                if (choice) {
                    *(int *)((char *)t4 + 0x48) = t5 & 0xfffdffff;
                } else {
                    *(int *)((char *)t4 + 0x48) = t5 | 0x20000;
                }
                v5 = choice - 1;
            } else {
                v5 = choice;
            }
            v3 = (zWallePlayerIdle *)&v3->player;
            v4++;
            choice = v5;
        }
        int t6 = i + 1;
        v1 = (zWallePlayerIdle *)&v1->extraIdleTable[0].variants[12];
        i = t6;
    } while (i < 24);
}
#endif

// 0x80214BD0, size 0x170, line 882
// TODO: unsigned int zWallePlayerIdle::ExtraIdleCB(xAnimTransition *, xAnimSingle *)
//   locals: ExtraIdleTableEntry *variantGroup; unsigned int choice; int i

// 0x80214D40, size 0x3C, line 944
void zWallePlayerIdle::Begin() {
    this->zPlayerIdle::Begin();
    this->idleCount = 2;
    this->idleHeadTrack = true;
}

// 0x80214D80, size 0x40, line 951
void zWallePlayerIdle::Update(float a0) {
    this->zPlayerAction::Update(a0);
    zWallePlayer *wallePlayer = (zWallePlayer *)this->player;
    if (this->idleHeadTrack) {
        wallePlayer->HeadTrackingLookAtUpdate();
    }
}

#ifdef NON_MATCHING
// 0x80214DC0, size 0xF8, line 967. Compiles, but does not match the original code.
void zWallePlayerIdle::Move(xScene *s, float dt, xEntFrame *frame) {
    if (!(xEntGetAnimFlags(this->player) & 16384) && !this->player->playerInput->On((zPlayerInputNS::Action)24, false, true)) {
        ((zCommonPlayer *)this->player)->HandleControl(dt);
    } else {
        zPlayer *t1 = this->player;
        if (((zWallePlayer *)t1)->laserAutoTargetPriorityEnt) {
            int t2 = zViewportNS::viewports[t1->viewportIndex].zcam.IsAimingCamera();
            if (t2) {
                ((VObj_1C_108_6488 *)t1)->f108(dt);
            } else {
                ((zCommonPlayer *)this->player)->HandleControl(dt);
            }
        } else {
            ((VObj_1C_108_6488 *)t1)->f108(dt);
        }
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}
#endif

// 0x80214EC0, size 0x4, line 985
void zWallePlayerIdle::Setup() {
}

// 0x80214ED0, size 0x50, line 994
void zWallePlayerSkidStop::AddActionTransitions(xAnimTable *table) {
    zPlayerSkidStop::AddActionTransitions(table);
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
}

// 0x80214F20, size 0x50, line 1006
void zWallePlayerSlip::AddActionTransitions(xAnimTable *table) {
    zPlayerSlip::AddActionTransitions(table);
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
}

// 0x80214F70, size 0x108, line 1018
void zWallePlayerWalk::AddStates(xAnimTable *table) {
    this->zPlayerWalk::AddStates(table);
    this->NewState(table, "WalkWithGun01", 16, 18, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "WalkAimGun01", 16, 16386, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "WalkWithCube01", 16, 18, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x80215080, size 0x290, line 1029
void zWallePlayerWalk::AddActionTransitions(xAnimTable *table) {
    manager->AddStandardTransitionsTo(0, table, GetTransitionString());
    manager->AddStandardTransitionsTo(1, table, GetTransitionString());
    manager->AddTransitionsTo(3, table, GetTransitionString(), zWallePlayerWalk::anStoppedAimingCheck, 0, 1000, 0.3f, 0, 0, (zPlayerAction::SpecialActions)0);
    manager->AddStandardTransitionsTo(4, table, GetTransitionString());
    manager->AddStandardTransitionsTo(5, table, GetTransitionString());
    manager->AddStandardTransitionsTo(7, table, GetTransitionString());
    manager->AddStandardTransitionsTo(8, table, GetTransitionString());
    manager->AddStandardTransitionsTo(11, table, GetTransitionString());
    manager->AddStandardTransitionsTo(14, table, GetTransitionString());
    manager->AddStandardTransitionsTo(13, table, GetTransitionString());
    manager->AddStandardTransitionsTo(15, table, GetTransitionString());
    manager->AddStandardTransitionsTo(18, table, GetTransitionString());
    manager->AddStandardTransitionsTo(19, table, GetTransitionString());
    manager->AddStandardTransitionsTo(16, table, GetTransitionString());
        ((zPlayerDefeated *)manager->GetAction(9))->AddMovingTransitionsFrom(table, GetTransitionString(), 0, 0);
    manager->AddStandardTransitionsTo(21, table, GetTransitionString());
    manager->AddStandardTransitionsTo(22, table, GetTransitionString());
    manager->AddStandardTransitionsTo(23, table, GetTransitionString());
    manager->AddStandardTransitionsTo(28, table, GetTransitionString());
    manager->AddStandardTransitionsTo(24, table, GetTransitionString());
    manager->AddStandardTransitionsTo(29, table, GetTransitionString());
    manager->AddStandardTransitionsTo(30, table, GetTransitionString());
    manager->AddTransitionsTo(31, table, GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
    manager->AddStandardTransitionsTo(26, table, GetTransitionString());
}

// 0x80215390, size 0xFC, line 1070
void zWallePlayerWalk::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    this->zPlayerWalk::AddTransitionsFrom(table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, specialAction);
    zPlayerAction::AddActionTransition(table, fromStates, "WalkWithGun01", zWallePlayerWalk::anWalkWithGunCheck, exitCondition, exitCallback, (unsigned short)(priority + 10), blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "WalkAimGun01", zWallePlayerWalk::anWalkAimGunCheck, exitCondition, exitCallback, (unsigned short)(priority + 20), blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "WalkWithCube01", zWallePlayerWalk::anWalkWithCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
}

// 0x80215790, size 0x17C, line 1081
void zWallePlayerWalk::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "WalkAimGun01", "WalkWithGun01", 0, zWallePlayerWalk::anWalkWithGunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Walk01", "WalkWithGun01", 0, zWallePlayerWalk::anWalkWithGunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "WalkWithGun01", "WalkAimGun01", 0, zWallePlayerWalk::anWalkAimGunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Walk01", "WalkAimGun01", 0, zWallePlayerWalk::anWalkAimGunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Walk01", "WalkWithCube01", 0, zWallePlayerWalk::anWalkWithCubeCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}

// 0x80215910, size 0x4, line 1132
void zWallePlayerWalk::Setup() {
}

#ifdef NON_MATCHING
// 0x80215920, size 0xF8, line 1136. Compiles, but does not match the original code.
void zWallePlayerWalk::Move(xScene *s, float dt, xEntFrame *frame) {
    if (!(xEntGetAnimFlags(this->player) & 16384) && !this->player->playerInput->On((zPlayerInputNS::Action)24, false, true)) {
        ((zCommonPlayer *)this->player)->HandleControl(dt);
    } else {
        zPlayer *t1 = this->player;
        if (((zWallePlayer *)t1)->laserAutoTargetPriorityEnt) {
            int t2 = zViewportNS::viewports[t1->viewportIndex].zcam.IsAimingCamera();
            if (t2) {
                ((VObj_1C_108_6488 *)t1)->f108(dt);
            } else {
                ((zCommonPlayer *)this->player)->HandleControl(dt);
            }
        } else {
            ((VObj_1C_108_6488 *)t1)->f108(dt);
        }
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}
#endif

// 0x80215A20, size 0x34, line 1154
void zWallePlayerWalk::Update(float a0) {
    this->zPlayerWalk::Update(a0);
    ((zWallePlayer *)this->player)->HeadTrackingLookAtUpdate();
}

// 0x80215A60, size 0xCC, line 1172
void zWallePlayerRun::AddStates(xAnimTable *table) {
    this->zPlayerRun::AddStates(table);
    this->NewState(table, "RunWithGun01", 16, 18, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "RunWithCube01", 16, 18, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x80215B30, size 0x10C, line 1182
void zWallePlayerRun::AddActionTransitions(xAnimTable *table) {
    zPlayerRun::AddActionTransitions(table);
    manager->AddStandardTransitionsTo(21, table, GetTransitionString());
    manager->AddStandardTransitionsTo(22, table, GetTransitionString());
    manager->AddStandardTransitionsTo(28, table, GetTransitionString());
    manager->AddStandardTransitionsTo(25, table, GetTransitionString());
    manager->AddStandardTransitionsTo(24, table, GetTransitionString());
    manager->AddStandardTransitionsTo(29, table, GetTransitionString());
    manager->AddStandardTransitionsTo(30, table, GetTransitionString());
    manager->AddStandardTransitionsTo(31, table, GetTransitionString());
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
    manager->AddStandardTransitionsTo(26, table, GetTransitionString());
}

// 0x80215C40, size 0xC8, line 1198
void zWallePlayerRun::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    this->zPlayerRun::AddTransitionsFrom(table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, specialAction);
    zPlayerAction::AddActionTransition(table, fromStates, "RunWithGun01", zWallePlayerRun::anRunWithGunCheck, exitCondition, exitCallback, (unsigned short)(priority + 10), blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "RunWithCube01", zWallePlayerRun::anRunWithCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
}

// 0x80215EC0, size 0x4, line 1205
void zWallePlayerRun::AddInternalTransitions(xAnimTable *a0) {
    this->zPlayerRun::AddInternalTransitions(a0);
}

// 0x80215ED0, size 0x34, line 1222
void zWallePlayerRun::Update(float a0) {
    this->zPlayerRun::Update(a0);
    ((zWallePlayer *)this->player)->HeadTrackingLookAtUpdate();
}

// 0x80215F10, size 0x6C, line 1241
void zWallePlayerJump::AddActionTransitions(xAnimTable *table) {
    zPlayerJump::AddActionTransitions(table);
    manager->AddStandardTransitionsTo(21, table, GetTransitionString());
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
}

// 0x80215F80, size 0x1B4, line 1254
void zWallePlayerFall::AddStates(xAnimTable *table) {
    this->zPlayerFall::AddStates(table);
    this->NewState(table, "FallWithCubeIdle01", 16, 16, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallWithCubeMoving01", 16, 20, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallWithGunIdle01", 16, 16, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallWithGunMoving01", 16, 20, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallHighWithGunIdle01", 16, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallHighWithGunMoving01", 16, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x80216140, size 0xAC, line 1267
void zWallePlayerFall::AddActionTransitions(xAnimTable *table) {
    zPlayerFall::AddActionTransitions(table);
    manager->AddTransitionsTo(6, table, "FallWith*", 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
    manager->AddStandardTransitionsTo(24, table, GetTransitionString());
}

// 0x802161F0, size 0x144, line 1280
void zWallePlayerFall::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    this->zPlayerFall::AddTransitionsFrom(table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, specialAction);
    if (specialAction == 1) {
        zPlayerAction::AddActionTransition(table, fromStates, "FallWithCubeMoving01", zWallePlayerFall::anFallWithCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "FallWithGunMoving01", zWallePlayerFall::anFallWithGunCheck, exitCondition, exitCallback, (unsigned short)(priority + 10), blend, flags, userFlags);
    } else {
        zPlayerAction::AddActionTransition(table, fromStates, "FallWithCubeIdle01", zWallePlayerFall::anFallWithCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "FallWithGunIdle01", zWallePlayerFall::anFallWithGunCheck, exitCondition, exitCallback, (unsigned short)(priority + 10), blend, flags, userFlags);
    }
}

// 0x802164A0, size 0x148, line 1297
void zWallePlayerFall::AddInternalTransitions(xAnimTable *table) {
    this->zPlayerFall::AddInternalTransitions(table);
    xAnimTableNewTransition(table, "FallWithCubeIdle01", "FallHighIdle01", 0, zPlayerFall::anFallHighCheck, zWallePlayerFall::anFallHighWithCubeCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.2f, 0);
    xAnimTableNewTransition(table, "FallWithCubeMoving01", "FallHighMoving01", 0, zPlayerFall::anFallHighCheck, zWallePlayerFall::anFallHighWithCubeCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.2f, 0);
    xAnimTableNewTransition(table, "FallWithGunIdle01", "FallHighWithGunIdle01", 0, zPlayerFall::anFallHighCheck, zPlayerFall::anFallHighCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.2f, 0);
    xAnimTableNewTransition(table, "FallWithGunMoving01", "FallHighWithGunMoving01", 0, zPlayerFall::anFallHighCheck, zPlayerFall::anFallHighCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.2f, 0);
}

// 0x80216650, size 0x1BC, line 1331
void zWallePlayerLand::AddStates(xAnimTable *table) {
    this->zPlayerLand::AddStates(table);
    this->NewState(table, "LandWithCubeIdle01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, zPlayerLand::anLandBeforeEnter, 0, 0, 0);
    this->NewState(table, "LandWithGunIdle01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, zPlayerLand::anLandBeforeEnter, 0, 0, 0);
    this->NewState(table, "LandWithCubeMoving01", 32, 11, 1.0f, 0, 0, 0.0f, 0, zPlayerLand::anLandBeforeEnter, 0, 0, 0);
    this->NewState(table, "LandWithGunMoving01", 32, 11, 1.0f, 0, 0, 0.0f, 0, zPlayerLand::anLandBeforeEnter, 0, 0, 0);
    this->NewState(table, "LandHighWithGunIdle01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LandHighOutWithGun01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x80216810, size 0x170, line 1351
void zWallePlayerLand::AddActionTransitions(xAnimTable *table) {
    zPlayerLand::AddActionTransitions(table);
    manager->AddStandardTransitionsTo(21, table, GetTransitionString());
    manager->AddStandardTransitionsTo(24, table, GetTransitionString());
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
    zCommonPlayerActionsNormalTransitions(manager, table, "LandWithGunIdle01 LandWithGunMoving01 LandHighOutWithGun01 LandWithCubeIdle01 LandWithCubeMoving01", 0, 0, 1000, 0.15f, 0, 0);
    manager->AddTransitionsTo(3, table, "LandHighWithGunIdle01", 0, 0, 1001, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    manager->AddTransitionsTo(2, table, "LandHighWithGunIdle01", 0, 0, 1001, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    manager->AddTransitionsTo(3, table, "LandHighOutWithGun01", 0, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    manager->AddTransitionsTo(2, table, "LandHighOutWithGun01", 0, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x80216980, size 0x204, line 1371
void zWallePlayerLand::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    this->zPlayerLand::AddTransitionsFrom(table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, specialAction);
    if (specialAction == 1) {
        zPlayerAction::AddActionTransition(table, fromStates, "LandHighIdle01", zPlayerLand::anLandWalkCheck, exitCondition, zWallePlayerLand::anLandHighCB, priority, blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "LandHighIdle01", zPlayerLand::anLandRunCheck, exitCondition, zWallePlayerLand::anLandHighCB, priority, blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "LandHighWithGunIdle01", zWallePlayerLand::anLandWalkWithGunCheck, exitCondition, zWallePlayerLand::anLandHighCB, (unsigned short)(priority + 10), blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "LandHighWithGunIdle01", zWallePlayerLand::anLandRunWithGunCheck, exitCondition, zWallePlayerLand::anLandHighCB, (unsigned short)(priority + 10), blend, flags, userFlags);
        return;
    }
    zPlayerAction::AddActionTransition(table, fromStates, "LandWithCubeIdle01", zWallePlayerLand::anLandWalkWithCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "LandWithCubeMoving01", zWallePlayerLand::anLandRunWithCubeCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "LandWithGunIdle01", zWallePlayerLand::anLandWalkWithGunCheck, exitCondition, exitCallback, (unsigned short)(priority + 10), blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "LandWithGunMoving01", zWallePlayerLand::anLandRunWithGunCheck, exitCondition, exitCallback, (unsigned short)(priority + 10), blend, flags, userFlags);
}

// 0x80216EF0, size 0x80, line 1393
void zWallePlayerLand::AddInternalTransitions(xAnimTable *table) {
    this->zPlayerLand::AddInternalTransitions(table);
    xAnimTableNewTransition(table, "LandHighWithGunIdle01", "LandHighOutWithGun01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x80216F70, size 0x94, line 1435
void zWallePlayerWalkStart::AddActionTransitions(xAnimTable *table) {
    zPlayerWalkStart::AddActionTransitions(table);
    manager->AddStandardTransitionsTo(21, table, GetTransitionString());
    manager->AddStandardTransitionsTo(23, table, GetTransitionString());
    manager->AddStandardTransitionsTo(24, table, GetTransitionString());
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
}

// 0x80217010, size 0x1BC, line 1450
void zWallePlayerDash::AddStates(xAnimTable *table) {
    this->zCommonPlayerDash::AddStates(table);
    this->NewState(table, "DashWithGunStart01", 32, 5, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "DashWithGunCycle01", 16, 21, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "DashWithGunEnd01", 32, 5, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "DashWithCubeStart01", 32, 5, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "DashWithCubeCycle01", 16, 21, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "DashWithCubeEnd01", 32, 5, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x802171D0, size 0xDC, line 1463
void zWallePlayerDash::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerDash::AddActionTransitions(table);
    manager->AddStandardTransitionsTo(21, table, GetTransitionString());
    manager->AddStandardTransitionsTo(24, table, GetTransitionString());
    manager->AddStandardTransitionsTo(32, table, GetTransitionString());
    manager->AddStandardTransitionsTo(9, table, GetTransitionString());
    manager->AddStandardTransitionsTo(8, table, GetTransitionString());
    zCommonPlayerActionsNormalTransitions(manager, table, "DashWithGunEnd01 DashWithCubeEnd01", 0, 0, 1000, 0.15f, 0, 0);
}

// 0x802172B0, size 0xC8, line 1475
void zWallePlayerDash::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    this->zCommonPlayerDash::AddTransitionsFrom(table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, specialAction);
    zPlayerAction::AddActionTransition(table, fromStates, "DashWithGunStart01", zWallePlayerDash::anDashWithGunStartCheck, exitCondition, exitCallback, (unsigned short)(priority + 10), blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "DashWithCubeStart01", zWallePlayerDash::anDashWithCubeStartCheck, exitCondition, exitCallback, (unsigned short)(priority + 30), blend, flags, userFlags);
}

// 0x802174E0, size 0x140, line 1483
void zWallePlayerDash::AddInternalTransitions(xAnimTable *table) {
    this->zCommonPlayerDash::AddInternalTransitions(table);
    xAnimTableNewTransition(table, "DashWithGunStart01", "DashWithGunCycle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "DashWithGunCycle01", "DashWithGunEnd01", 0, zCommonPlayerDash::anEndCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "DashWithCubeStart01", "DashWithCubeCycle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "DashWithCubeCycle01", "DashWithCubeEnd01", 0, zCommonPlayerDash::anEndCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x80217620, size 0x4, line 1494
void zWallePlayerDash::Begin() {
}

// 0x80217630, size 0x2A8, line 1517
void zWallePlayerHitLaunch::AddStates(xAnimTable *table) {
    this->zPlayerHitLaunch::AddStates(table);
    this->NewState(table, "LaunchFrontWithGun01", 16, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchBackWithGun01", 16, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchLandFrontWithGun01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchLandBackWithGun01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchFrontInWithGun01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchBackInWithGun01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchLandFrontLoopWithGun01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchLandBackLoopWithGun01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchFrontGetUpWithGun01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchBackGetUpWithGun01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x802178E0, size 0xB0, line 1533
void zWallePlayerHitLaunch::AddActionTransitions(xAnimTable *table) {
    this->zPlayerHitLaunch::AddActionTransitions(table);
    zCommonPlayerActionsNormalTransitions(this->manager, table, "LaunchFrontGetUpWithGun01 LaunchBackGetUpWithGun01", 0, 0, 1000, 0.0f, 0, 0);
    zPlayerActionManager *t1 = this->manager;
    zPlayerAction *t2 = t1->GetAction(9);
    ((zPlayerDefeated *)t2)->AddLandFrontTransitionsFrom(table, "LaunchFrontWithGun01", 0, 0);
    ((zPlayerDefeated *)t2)->AddLandBackTransitionsFrom(table, "LaunchBackWithGun01", 0, 0);
}

// 0x80217990, size 0x84, line 1544
void zWallePlayerHitLaunch::AddStandardTransitionsFrom(xAnimTable *table, const char *fromStates) {
    this->zPlayerHitLaunch::AddStandardTransitionsFrom(table, fromStates);
    this->AddTransitionsFrom(table, fromStates, 0, 0, 1110, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x80217A20, size 0xC4, line 1551
void zWallePlayerHitLaunch::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    this->zPlayerHitLaunch::AddTransitionsFrom(table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, specialAction);
    int t1 = priority + 110;
    zPlayerAction::AddActionTransition(table, fromStates, "LaunchFrontInWithGun01", zWallePlayerHitLaunch::anLaunchFrontWithGunCheck, exitCondition, exitCallback, (unsigned short)t1, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "LaunchBackInWithGun01", zWallePlayerHitLaunch::anLaunchBackWithGunCheck, exitCondition, exitCallback, (unsigned short)t1, blend, flags, userFlags);
}

// 0x80217C50, size 0x338, line 1559
void zWallePlayerHitLaunch::AddInternalTransitions(xAnimTable *table) {
    this->zPlayerHitLaunch::AddInternalTransitions(table);
    xAnimTableNewTransition(table, "LaunchBackWithGun01", "LaunchFrontWithGun01", 0, zWallePlayerHitLaunch::anLaunchFrontWithGunCheck, 0, 0, 0, 0.0f, 0.0f, 1010, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchFrontWithGun01", "LaunchBackWithGun01", 0, zWallePlayerHitLaunch::anLaunchBackWithGunCheck, 0, 0, 0, 0.0f, 0.0f, 1010, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchFrontInWithGun01", "LaunchFrontWithGun01", 0, 0, zPlayerHitLaunch::anFlyCycleCB, 16, 0, 0.0f, 0.0f, 1010, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchBackInWithGun01", "LaunchBackWithGun01", 0, 0, zPlayerHitLaunch::anFlyCycleCB, 16, 0, 0.0f, 0.0f, 1010, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchFrontInWithGun01", "LaunchLandFrontWithGun01", 0, zCommonPlayerAction::anLandCheck, zPlayerHitLaunch::anHitLandCB, 0, 0, 0.0f, 0.0f, 1010, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "LaunchBackInWithGun01", "LaunchLandBackWithGun01", 0, zCommonPlayerAction::anLandCheck, zPlayerHitLaunch::anHitLandCB, 0, 0, 0.0f, 0.0f, 1010, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "LaunchFrontWithGun01", "LaunchLandFrontWithGun01", 0, zCommonPlayerAction::anLandCheck, zPlayerHitLaunch::anHitLandCB, 0, 0, 0.0f, 0.0f, 1010, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "LaunchBackWithGun01", "LaunchLandBackWithGun01", 0, zCommonPlayerAction::anLandCheck, zPlayerHitLaunch::anHitLandCB, 0, 0, 0.0f, 0.0f, 1010, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "LaunchLandFrontWithGun01", "LaunchLandFrontLoopWithGun01", 0, 0, zPlayerHitLaunch::anOnGroundCycleCB, 16, 0, 0.0f, 0.0f, 1010, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchLandFrontLoopWithGun01", "LaunchFrontGetUpWithGun01", 0, 0, zPlayerHitLaunch::anOnGroundCycleCB, 16, 0, 0.0f, 0.0f, 1010, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchLandBackWithGun01", "LaunchLandBackLoopWithGun01", 0, 0, zPlayerHitLaunch::anGetUpCB, 16, 0, 0.0f, 0.0f, 1010, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchLandBackLoopWithGun01", "LaunchBackGetUpWithGun01", 0, 0, zPlayerHitLaunch::anGetUpCB, 16, 0, 0.0f, 0.0f, 1010, 0, 0.15f, 0);
}

// 0x80217F90, size 0x50, line 1581
void zWallePlayerHitLaunch::Begin() {
    ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->DropProjectiles(-1.0f, xVec3::m_Null);
}

// 0x80217FE0, size 0x130, line 1602
void zWallePlayerShootGun::AddStates(xAnimTable *table) {
    this->NewState(table, "ShootGunIdle01", 64, 29, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ShootGunMoving01", 64, 29, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ShootGunAimedIdle01", 64, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ShootGunAimedMoving01", 64, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x80218110, size 0x14C, line 1610
void zWallePlayerShootGun::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "ShootGunIdle01 ShootGunMoving01", "ShootGunIdle01", 0, zWallePlayerShootGun::anShootGunIdleCheck, zWallePlayerShootGun::anShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "ShootGunIdle01 ShootGunMoving01", "ShootGunMoving01", 0, zWallePlayerShootGun::anShootGunMovingCheck, zWallePlayerShootGun::anShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "ShootGunAimedIdle01 ShootGunAimedMoving01", "ShootGunAimedIdle01", 0, zWallePlayerShootGun::anShootGunAimedIdleCheck, zWallePlayerShootGun::anShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "ShootGunAimedIdle01 ShootGunAimedMoving01", "ShootGunAimedMoving01", 0, zWallePlayerShootGun::anShootGunAimedMovingCheck, zWallePlayerShootGun::anShootCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.05f, 0);
}

// 0x802186D0, size 0x110, line 1626
void zWallePlayerShootGun::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ShootGunIdle01", zWallePlayerShootGun::anShootGunIdleCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ShootGunMoving01", zWallePlayerShootGun::anShootGunMovingCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ShootGunAimedIdle01", zWallePlayerShootGun::anShootGunAimedIdleCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ShootGunAimedMoving01", zWallePlayerShootGun::anShootGunAimedMovingCheck, a2, a3, a4, a5, a6, a7);
}

// 0x802187E0, size 0x50, line 1634
void zWallePlayerShootGun::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1000, 0.0f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x80218830, size 0x124, line 1639
void zWallePlayerShootGun::AddActionTransitions(xAnimTable *table) {
    this->manager->AddTransitionsTo(0, table, "ShootGun*", 0, 0, 1000, 0.4f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "ShootGun*", 0, 0, 1000, 0.4f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "ShootGun*", 0, 0, 1000, 0.4f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(9, table, "ShootGun*");
    this->manager->AddStandardTransitionsTo(8, table, "ShootGun*");
    this->manager->AddStandardTransitionsTo(32, table, "ShootGun*");
    this->manager->AddStandardTransitionsTo(5, table, "ShootGun*");
}

// 0x80218960, size 0x4, line 1656
void zWallePlayerShootGun::Setup() {
}

// 0x80218970, size 0x8, line 1661
void zWallePlayerShootGun::Begin() {
    ((zWallePlayer *)this->player)->ShootGun();
}

// 0x80218980, size 0x4, line 1669
void zWallePlayerShootGun::End() {
}

// 0x80218990, size 0x4, line 1674
void zWallePlayerShootGun::Update(float a0) {
    this->zPlayerAction::Update(a0);
}

#ifdef NON_MATCHING
// 0x802189A0, size 0x120, line 1679. Compiles, but does not match the original code.
void zWallePlayerShootGun::Move(xScene *s, float dt, xEntFrame *frame) {
    zPlayer *v1 = this->player;
    int t1 = zViewportNS::viewports[v1->viewportIndex].zcam.IsAimingCamera();
    if (!t1) {
        if (v1->playerInput->On((zPlayerInputNS::Action)24, false, true)) {
            v1 = this->player;
            if (((zWallePlayer *)v1)->laserAutoTargetPriorityEnt) {
                int t2 = zViewportNS::viewports[v1->viewportIndex].zcam.IsAimingCamera();
                if (t2) {
                    ((VObj_1C_108_6488 *)v1)->f108(dt);
                } else {
                    ((zCommonPlayer *)this->player)->HandleControl(dt);
                }
            } else {
                ((VObj_1C_108_6488 *)v1)->f108(dt);
            }
        } else {
            ((zCommonPlayer *)this->player)->HandleControl(dt);
        }
    } else {
        ((VObj_1C_108_6488 *)v1)->f108(dt);
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}
#endif

#ifdef NON_MATCHING
// 0x80218AC0, size 0x234, line 1703. Compiles, but does not match the original code.
unsigned int zWallePlayerShootGun::StartCheck(xAnimTransition *a0, xAnimSingle *a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    zPlayer *t1;
    int v8;
    int v11;
    int v18;
    unsigned int v2;
    int v15;
    int t6;
    int t8;
    unsigned char t2;
    zPlayerInput *t3;
    unsigned char t4;
    zPlayerInput *t5;
    zPlayerInput *t7;
    t1 = this->player;
    if (!*(unsigned char *)((char *)t1 + 0x15a1)) {
        v2 = 0;
        if (*(float *)((char *)t1 + 0x3268) >= -1e-05f && *(float *)((char *)t1 + 0x3268) <= 1e-05f && (t1->playerInput->On((zPlayerInputNS::Action)27, false, true) || this->player->playerInput->On((zPlayerInputNS::Action)28, false, true))) {
            v2 = 1;
        }
        t2 = *(unsigned char *)((char *)t1 + 0x3260);
        v8 = 0;
        if (t2 && *(float *)((char *)t1 + 0x3264) >= -1e-05f && *(float *)((char *)t1 + 0x3264) <= 1e-05f) {
            t3 = this->player->playerInput;
            if (t3->Pressed((zPlayerInputNS::Action)27, false, true) || this->player->playerInput->Pressed((zPlayerInputNS::Action)28, false, true)) {
                v8 = 1;
            }
        } else {
            if (!t2 && (this->player->playerInput->Pressed((zPlayerInputNS::Action)27, false, true) || this->player->playerInput->Pressed((zPlayerInputNS::Action)28, false, true))) {
                v8 = 1;
            }
        }
        v11 = 0;
        if ((v8 || v2) && (((zWallePlayer *)t1)->CarryingGun() && !((zWalleProjectileManager *)((char *)this->player + 0x32d8))->GetNumProjectiles())) {
            v11 = 1;
        }
        return v11;
    } else {
        t4 = *(unsigned char *)((char *)t1 + 0x3260);
        if (t4 && *(float *)((char *)t1 + 0x3264) >= -1e-05f && *(float *)((char *)t1 + 0x3264) <= 1e-05f) {
            if (!zSceneInAllMultiplayer()) {
                t5 = this->player->playerInput;
                t6 = t5->Pressed((zPlayerInputNS::Action)28, false, true);
                v15 = t6;
            } else {
                v15 = 0;
            }
        } else {
            if (!t4) {
                if (!zSceneInAllMultiplayer()) {
                    t7 = this->player->playerInput;
                    t8 = t7->Pressed((zPlayerInputNS::Action)28, false, true);
                    v15 = t8;
                } else {
                    v15 = 0;
                }
            } else {
                v15 = 0;
            }
        }
        v18 = 0;
        if (v15 && (((zWallePlayer *)t1)->CarryingGun() && !((zWalleProjectileManager *)((char *)this->player + 0x32d8))->GetNumProjectiles())) {
            v18 = 1;
        }
        return v18;
    }
}
#endif

// 0x80218D00, size 0x130, line 1792
void zWallePlayerThrowCube::AddStates(xAnimTable *table) {
    this->NewState(table, "ThrowCubeIdle01", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ThrowCubeMoving01", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ThrowCubeFromStackIdle01", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ThrowCubeFromStackMoving01", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x80218E30, size 0x4, line 1800
void zWallePlayerThrowCube::AddInternalTransitions(xAnimTable *a0) {
}

// 0x80218E40, size 0x110, line 1810
void zWallePlayerThrowCube::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ThrowCubeIdle01", zWallePlayerThrowCube::anThrowCubeIdleCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ThrowCubeMoving01", zWallePlayerThrowCube::anThrowCubeMovingCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ThrowCubeFromStackIdle01", zWallePlayerThrowCube::anThrowCubeFromStackIdleCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ThrowCubeFromStackMoving01", zWallePlayerThrowCube::anThrowCubeFromStackMovingCheck, a2, a3, a4, a5, a6, a7);
}

// 0x80219290, size 0x50, line 1818
void zWallePlayerThrowCube::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1010, 0.0f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x802192E0, size 0xA8, line 1823
void zWallePlayerThrowCube::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ThrowCube*", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "ThrowCube*");
    this->manager->AddStandardTransitionsTo(8, table, "ThrowCube*");
    this->manager->AddStandardTransitionsTo(32, table, "ThrowCube*");
}

// 0x80219390, size 0x80, line 1862
void zWallePlayerThrowCube::Begin() {
    int t1 = *(int *)((char *)this + 0x4);
    *(unsigned char *)((char *)this + 0xc) = 0;
    ((zWalleProjectileManager *)(t1 + 13016))->LockProjectileTarget();
    int t2 = t1 + 13016;
    if (((zWalleProjectileManager *)t2)->GetNumProjectiles() == 1) {
        ((zWalleProjectileManager *)(t1 + 13016))->PrepareProjectileToThrow();
    } else {
        int t3 = t1 + 13016;
        if (((zWalleProjectileManager *)t3)->GetNumProjectiles() > 1) {
            ((zWalleProjectileManager *)(t1 + 13016))->DetachProjectileToThrow((zTarget *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x67c));
        }
    }
}

// 0x80219410, size 0x44, line 1879
void zWallePlayerThrowCube::End() {
    int t1 = *(int *)((char *)this + 0x4);
    int t2 = t1 + 13016;
    if (((zWalleProjectileManager *)t2)->GetNumProjectiles() > 0) {
        ((zWalleProjectileManager *)(t1 + 13016))->ReattachProjectileStack((zTarget *)*(int *)((char *)t1 + 0x67c));
    }
}

// 0x80219460, size 0x7C, line 1887
void zWallePlayerThrowCube::Update(float a0) {
    this->zPlayerAction::Update(a0);
    if (!this->thrown) {
        zPlayer *t1 = this->player;
        if (t1->model->Anim->Single->Time >= 0.2f) {
            ((zWallePlayer *)t1)->waleProjectileObjID = ((zWalleProjectileManager *)((char *)t1 + 0x32d8))->ThrowProjectile();
            this->thrown = true;
        }
    }
}

// 0x802194E0, size 0xB8, line 1943
void zWallePlayerSwitchCube::AddStates(xAnimTable *table) {
    this->NewState(table, "SwitchCubeIdle01", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "SwitchCubeMoving01", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x802195A0, size 0x4, line 1949
void zWallePlayerSwitchCube::AddInternalTransitions(xAnimTable *a0) {
}

// 0x802195B0, size 0xB0, line 1959
void zWallePlayerSwitchCube::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "SwitchCubeIdle01", zWallePlayerSwitchCube::anSwitchCubeIdleCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "SwitchCubeMoving01", zWallePlayerSwitchCube::anSwitchCubeMovingCheck, a2, a3, a4, a5, a6, a7);
}

// 0x80219820, size 0x50, line 1965
void zWallePlayerSwitchCube::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1000, 0.0f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x80219870, size 0xA8, line 1970
void zWallePlayerSwitchCube::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "SwitchCube*", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "SwitchCube*");
    this->manager->AddStandardTransitionsTo(8, table, "SwitchCube*");
    this->manager->AddStandardTransitionsTo(32, table, "SwitchCube*");
}

// 0x80219920, size 0x10, line 1980
void zWallePlayerSwitchCube::Begin() {
    ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->SwitchProjectiles(this->player->target);
}

// 0x80219930, size 0xC, line 1984
void zWallePlayerSwitchCube::End() {
    ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->FinishSwitchProjectiles();
}

// 0x80219940, size 0xDC, line 1990
void zWallePlayerSwitchCube::Move(xScene *s, float dt, xEntFrame *frame) {
    if (zViewportNS::viewports[this->player->viewportIndex].zcam.IsAimingCamera() || this->player->playerInput->On((zPlayerInputNS::Action)24, false, true)) {
        ((VObj_1C_108_6488 *)this->player)->f108(dt);
    } else {
        ((zCommonPlayer *)this->player)->HandleControl(dt);
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}

// 0x80219A20, size 0x130, line 2034
void zWallePlayerZeroPointHit::AddStates(xAnimTable *table) {
    this->NewState(table, "ZeroPointHitFront", 16, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointHitBack", 16, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointHitFrontWithGun", 16, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointHitBackWithGun", 16, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x80219B50, size 0x6C, line 2047
void zWallePlayerZeroPointHit::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(33, table, "ZeroPointHit*");
    this->manager->AddStandardTransitionsTo(9, table, "ZeroPointHit*");
}

// 0x80219BC0, size 0x114, line 2064
void zWallePlayerZeroPointHit::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointHitFront", zWallePlayerZeroPointHit::anStartFrontCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointHitBack", zWallePlayerZeroPointHit::anStartBackCheck, a2, a3, a4, a5, a6, a7);
    int t1 = a4 + 10;
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointHitFrontWithGun", zWallePlayerZeroPointHit::anStartWithGunFrontCheck, a2, a3, (unsigned short)t1, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointHitBackWithGun", zWallePlayerZeroPointHit::anStartWithGunBackCheck, a2, a3, (unsigned short)t1, a5, a6, a7);
}

// 0x80219FC0, size 0x4, line 2076
void zWallePlayerZeroPointHit::AddInternalTransitions(xAnimTable *a0) {
}

// 0x80219FD0, size 0x130, line 2147
void zWallePlayerZeroPointLaunch::AddStates(xAnimTable *table) {
    this->NewState(table, "ZeroPointLaunchFront", 16, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointLaunchBack", 16, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointLaunchFrontWithGun", 16, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointLaunchBackWithGun", 16, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8021A100, size 0x6C, line 2160
void zWallePlayerZeroPointLaunch::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(34, table, "ZeroPointLaunch*");
    this->manager->AddStandardTransitionsTo(9, table, "ZeroPointHit*");
}

// 0x8021A170, size 0x114, line 2166
void zWallePlayerZeroPointLaunch::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointLaunchFront", zWallePlayerZeroPointLaunch::anStartFrontCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointLaunchBack", zWallePlayerZeroPointLaunch::anStartBackCheck, a2, a3, a4, a5, a6, a7);
    int t1 = a4 + 10;
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointLaunchFrontWithGun", zWallePlayerZeroPointLaunch::anStartWithGunFrontCheck, a2, a3, (unsigned short)t1, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointLaunchBackWithGun", zWallePlayerZeroPointLaunch::anStartWithGunBackCheck, a2, a3, (unsigned short)t1, a5, a6, a7);
}

// 0x8021A590, size 0x4, line 2178
void zWallePlayerZeroPointLaunch::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8021A5A0, size 0x14, line 2183
void zWallePlayerZeroPointLaunch::End() {
    ((VObj_1C_85_663C *)*(int *)((char *)this + 0x4))->f85();
}

// 0x8021A5C0, size 0x130, line 2265
void zWallePlayerZeroPointLand::AddStates(xAnimTable *table) {
    this->NewState(table, "ZeroPointLandFront", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointLandBack", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointLandFrontWithGun", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ZeroPointLandBackWithGun", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8021A6F0, size 0x80, line 2278
void zWallePlayerZeroPointLand::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ZeroPointLand*", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "ZeroPointLand*");
}

// 0x8021A770, size 0x114, line 2290
void zWallePlayerZeroPointLand::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointLandFront", zWallePlayerZeroPointLand::anStartFrontCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointLandBack", zWallePlayerZeroPointLand::anStartBackCheck, a2, a3, a4, a5, a6, a7);
    int t1 = a4 + 10;
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointLandFrontWithGun", zWallePlayerZeroPointLand::anStartWithGunFrontCheck, a2, a3, (unsigned short)t1, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ZeroPointLandBackWithGun", zWallePlayerZeroPointLand::anStartWithGunBackCheck, a2, a3, (unsigned short)t1, a5, a6, a7);
}

// 0x8021AB90, size 0x4, line 2302
void zWallePlayerZeroPointLand::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8021ABA0, size 0x34C, line 2382
void zWallePlayerIntoCube::AddStates(xAnimTable *table) {
    this->NewState(table, "ActionIntoCube", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionCarryCubeIntoCube", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionCarryGunIntoCube", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionCarryCubeAndGunIntoCube", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionStorkJumpIntoCube", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionCubeIdle", 16, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionCubeIdleExtra01", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionCubeIdleExtraAir01", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionCubeIdleExtraAir02", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionOutOfCube", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionOutOfCubeHoldCube", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionOutOfCubeHoldGun", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionOutOfCubeHoldCubeAndGun", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8021AEF0, size 0x388, line 2404
void zWallePlayerIntoCube::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "ActionIntoCube", "ActionCubeIdle", 0, 0, zWallePlayerIntoCube::anCubeIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionCarryCubeIntoCube", "ActionCubeIdle", 0, 0, zWallePlayerIntoCube::anCubeIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionCarryGunIntoCube", "ActionCubeIdle", 0, 0, zWallePlayerIntoCube::anCubeIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionCarryCubeAndGunIntoCube", "ActionCubeIdle", 0, 0, zWallePlayerIntoCube::anCubeIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionStorkJumpIntoCube", "ActionCubeIdle", 0, 0, zWallePlayerIntoCube::anCubeIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionCubeIdle*", "ActionOutofCube", 0, zWallePlayerIntoCube::anOutofCubeCheck, zWallePlayerIntoCube::anOutofCubeCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionCubeIdle*", "ActionOutofCubeHoldCube", 0, zWallePlayerIntoCube::anOutofCubeHoldCubeCheck, zWallePlayerIntoCube::anOutofCubeHoldCubeCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionCubeIdle*", "ActionOutofCubeHoldGun", 0, zWallePlayerIntoCube::anOutofCubeHoldGunCheck, zWallePlayerIntoCube::anOutofCubeHoldGunCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionCubeIdle*", "ActionOutOfCubeHoldCubeAndGun", 0, zWallePlayerIntoCube::anOutofCubeHoldCubeAndGunCheck, zWallePlayerIntoCube::anOutofCubeHoldCubeAndGunCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionCubeIdle", "ActionCubeIdleExtra01", 0, zWallePlayerIntoCube::anCubeExtraIdleGrounded01Check, zWallePlayerIntoCube::anCubeExtraIdleCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionCubeIdle", "ActionCubeIdleExtraAir01", 0, zWallePlayerIntoCube::anCubeExtraIdleAir01Check, zWallePlayerIntoCube::anCubeExtraIdleCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionCubeIdle", "ActionCubeIdleExtraAir02", 0, zWallePlayerIntoCube::anCubeExtraIdleAir02Check, zWallePlayerIntoCube::anCubeExtraIdleCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionCubeIdleExtra*", "ActionCubeIdle", 0, 0, zWallePlayerIntoCube::anCubeIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x8021BCC0, size 0x16C, line 2425
void zWallePlayerIntoCube::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    if (specialAction == 1) {
        zPlayerAction::AddActionTransition(table, fromStates, "ActionStorkJumpIntoCube", 0, exitCondition, exitCallback, 1000, 0.15f, 0, 0);
    } else {
        zPlayerAction::AddActionTransition(table, fromStates, "ActionIntoCube", zWallePlayerIntoCube::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "ActionCarryCubeIntoCube", zWallePlayerIntoCube::anStartCheckCarryCube, exitCondition, exitCallback, priority, blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "ActionCarryGunIntoCube", zWallePlayerIntoCube::anStartCheckCarryGun, exitCondition, exitCallback, priority, blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "ActionCarryCubeAndGunIntoCube", zWallePlayerIntoCube::anStartCheckCarryCubeAndGun, exitCondition, exitCallback, priority, blend, flags, userFlags);
    }
}

// 0x8021C370, size 0x108, line 2443
void zWallePlayerIntoCube::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ActionOutofCubeHoldCube", zWallePlayerIntoCube::anFinishOutofCubeCheck, 0, 1010, 0.15f, 0, 0);
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ActionOutofCubeHoldGun", 0, 0, 1010, 0.15f, 0, 0);
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ActionOutofCubeHoldCubeAndGun", zWallePlayerIntoCube::anFinishOutofCubeCheck, 0, 1010, 0.15f, 0, 0);
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ActionOutofCube", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "ActionCube*");
    this->manager->AddStandardTransitionsTo(9, table, "ActionOut*");
}

// 0x8021C4F0, size 0x58, line 2461
void zWallePlayerIntoCube::AddStorkedTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *)) {
    zPlayerAction::AddActionTransition(a0, a1, "ActionStorkJumpIntoCube", 0, a2, a3, 1000, 0.15f, 0, 0);
}

// 0x8021C550, size 0x50, line 2466
void zWallePlayerIntoCube::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x8021C5A0, size 0x10, line 2472
void zWallePlayerIntoCube::Setup() {
    this->releaseVelocityModifier = -1.0f;
}

// 0x8021C5B0, size 0x4, line 2477
void zWallePlayerIntoCube::AddTweaks() {
}

#ifdef NON_MATCHING
// 0x8021C5C0, size 0x230, line 2484. Compiles, but does not match the original code.
void zWallePlayerIntoCube::Begin() {
    this->time = 0.0f;
    this->dropped = false;
    this->buttonReleased = 0;
    this->extraIdleType = (ezWallePlayerIntoCube_IdleType)0;
    this->extraIdleTimer = 3.0f;
    this->extraIdlePlayIndex = -1;
    zTarget *t1 = this->player->target;
    t1->markersEnabled = false;
    if (!t1->markersEnabled) {
        if (t1->markerGreen) {
            zEntEvent(t1->markerGreen, 0xae72e9e5);
        }
        if (t1->markerRed) {
            zEntEvent(t1->markerRed, 0xae72e9e5);
        }
        if (t1->markerIRWarning) {
            zEntEvent(t1->markerIRWarning, 0xae72e9e5);
        }
        if (t1->markerIRError) {
            zEntEvent(t1->markerIRError, 0xae72e9e5);
        }
        if (t1->markerHealth) {
            zEntEvent(t1->markerHealth, 0xae72e9e5);
        }
    }
    this->player->zPlayerFlags |= 0x2000000;
    ((zWallePlayer *)this->player)->SetInCube();
    if ((float)__fsel(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_b + this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a, this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a * this->player->pRigidBody->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) >= 0.8f) {
        this->releaseVelocityModifier = 0.3f;
    }
    if (strcmp(this->player->model->Anim->Single->State->Name, "ActionStorkJumpIntoCube")) {
        xEntDriveReset(&this->player->drv);
        ((zWallePlayer *)this->player)->SetJumpLinearVelocity();
        ((zWallePlayer *)this->player)->SetAngularVelocity();
    }
}
#endif

// 0x8021C7F0, size 0x214, line 2520
static inline float Update_inl1(zWallePlayerIntoCube *const &p1049) {
    return p1049->time;
}
void zWallePlayerIntoCube::Update(const float dt) {
    xCamGroup *p49;
    float t1;
    this->player->DefaultUpdate(dt);
    this->time += dt;
    float p1140 = this->extraIdleTimer;
    bool p1357 = !this->dropped;
    if (p1357) {
        if (((const zWallePlayerIntoCube *)this)->releaseVelocityModifier < 0.0f && Update_inl1(this) > 0.5f) {
            ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->DropProjectiles(-1.0f, xVec3::m_Null);
            this->dropped = true;
            this->releaseVelocityModifier = -1.0f;
        } else if (this->releaseVelocityModifier >= 0.0f) {
            ((zWalleProjectileManager *)(0x32d8 + (char *)((const zWallePlayerIntoCube *)(const zWallePlayerIntoCube *)this)->player))->DropProjectiles(this->releaseVelocityModifier, xVec3Make(0.0f, 8.0f, 0.0f));
            this->dropped = true;
            this->releaseVelocityModifier = -1.0f;
        }
    }
    if (this->extraIdleTimer > 0.0f) {
        this->extraIdleTimer -= dt;
        if (this->extraIdleTimer < 0.0f) {
            if (!((zWallePlayer *)this->player)->pRigidBodyTypeCurrent) {
                this->extraIdleType = (ezWallePlayerIntoCube_IdleType)1;
                xrand_GenRandInt32();
                this->extraIdlePlayIndex = 0;
            } else {
                this->extraIdleType = (ezWallePlayerIntoCube_IdleType)2;
                int t3 = xrand_GenRandInt32();
                this->extraIdlePlayIndex = (unsigned int)(((t3 & 65535) << 2) - (unsigned short)t3) >> 16;
                const unsigned int p718 = t3 & 65535;
                unsigned int p1250 = (unsigned int)((t3 % 65536 << 2) - (unsigned short)t3);
            }
        }
    }
    bool p984 = (bool)this->buttonReleased ? 0 : 1;
    if (p984) {
        if (!(int)this->player->playerInput->BoxformJumpOn()) {
            this->buttonReleased = 1;
        }
    }
    zPlayer *p388 = this->player;
    if (p388->zPlayerFlags & 0x2000000) {
        int v3;
        p49 = &zViewportNS::viewports[this->player->viewportIndex].zcam.camGroup;
        if (p49->primary) {
            xCam *p554;
            p554 = p49->primary;
            v3 = p554->flags;
        } else {
            v3 = 0;
        }
        if (!(v3 & 4096)) {
            return;
        }
        zViewportNS::viewports[this->player->viewportIndex].zcam.StopAimingCamera(this->player, true);
    }
}

// 0x8021CA10, size 0x4, line 2787
void zWallePlayerIntoCube::End() {
}

// 0x8021CA20, size 0x314, line 2797
void zWallePlayerCompactTrash::AddStates(xAnimTable *table) {
    this->NewState(table, "ScoopTrashIdle", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "CompactTrashIdle", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LiftCubeIdle", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ScoopTrashWithCubeIdle", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "CompactTrashWithCubeIdle", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LiftCubeWithCubeIdle", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ScoopTrashMoving", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "CompactTrashMoving", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LiftCubeMoving", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ScoopTrashWithCubeMoving", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "CompactTrashWithCubeMoving", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LiftCubeWithCubeMoving", 32, 13, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8021CD40, size 0x228, line 2819
void zWallePlayerCompactTrash::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "ScoopTrashIdle", "CompactTrashIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "CompactTrashIdle", "LiftCubeIdle", 0, 0, zWallePlayerCompactTrash::anLiftCubeCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ScoopTrashWithCubeIdle", "CompactTrashWithCubeIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "CompactTrashWithCubeIdle", "LiftCubeWithCubeIdle", 0, 0, zWallePlayerCompactTrash::anLiftCubeCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ScoopTrashMoving", "CompactTrashMoving", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "CompactTrashMoving", "LiftCubeMoving", 0, 0, zWallePlayerCompactTrash::anLiftCubeCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ScoopTrashWithCubeMoving", "CompactTrashWithCubeMoving", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "CompactTrashWithCubeMoving", "LiftCubeWithCubeMoving", 0, 0, zWallePlayerCompactTrash::anLiftCubeCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}

// 0x8021CF90, size 0x110, line 2837
void zWallePlayerCompactTrash::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ScoopTrashIdle", zWallePlayerCompactTrash::anIdleStartCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ScoopTrashMoving", zWallePlayerCompactTrash::anMovingStartCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ScoopTrashWithCubeIdle", zWallePlayerCompactTrash::anIdleStartWithCubeCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ScoopTrashWithCubeMoving", zWallePlayerCompactTrash::anMovingStartWithCubeCheck, a2, a3, a4, a5, a6, a7);
}

// 0x8021D5E0, size 0x110, line 2845
void zWallePlayerCompactTrash::AddActionTransitions(xAnimTable *table) {
    this->manager->AddTransitionsTo(0, table, "LiftCube*", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "LiftCube*", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "LiftCube*", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(32, table, "LiftCube*");
    this->manager->AddStandardTransitionsTo(9, table, "LiftCube*");
    this->manager->AddStandardTransitionsTo(8, table, "LiftCube*");
}

// 0x8021D6F0, size 0x50, line 2859
void zWallePlayerCompactTrash::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x8021D740, size 0x144, line 2945
unsigned int zWallePlayerCompactTrash::LiftCubeCB(xAnimTransition *a0, xAnimSingle *a1) {
    zPlayer *t1 = this->player;
    int t2 = *(int *)((char *)t1 + 0x3280);
    eProjectileType projectileType;
    if (t2 == 0) {
        float t3 = 11.0f;
        projectileType = (eProjectileType)((int)(t3 * xrand_GenRandFloatLessThanOne()) + 9);
    } else {
        projectileType = (eProjectileType)(t2 + 8);
    }
    if (projectileType != 19 && (unsigned int)(projectileType - 14) > 1) {
        projectileType = projectileType;
    } else {
        projectileType = (eProjectileType)9;
    }
    ((zWalleProjectileManager *)((char *)t1 + 0x32d8))->GenerateProjectile(projectileType, t1->target);
    zEntEvent(t1, 0, t1, 0xbfe23a9b, 0, (ForceEvent)1);
    switch (projectileType) {
    case (eProjectileType)11:
        zEntEvent(t1, 0, t1, 0x665fcb0f, 0, (ForceEvent)1);
        break;
    case (eProjectileType)12:
        zEntEvent(t1, 0, t1, 0x6a4b11a5, 0, (ForceEvent)1);
        break;
    case (eProjectileType)9:
        zEntEvent(t1, 0, t1, 0x71a03e22, 0, (ForceEvent)1);
        break;
    }
    return 1;
}

// 0x8021D890, size 0x138, line 2973
void zWallePlayerCompactTrash::Begin() {
 zWallePlayer *wPlayer = (zWallePlayer *)this->player;
 wPlayer->GatherJunkPieces();
 switch ((int)wPlayer->cubeType) {
 case 10:
 case 3:
  this->spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_FX_FxShare_PlayerFX_Walle_MakeCubeBattery")));
  break;
 case 2:
 case 9:
  this->spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_FX_FxShare_PlayerFX_Walle_MakeCubeMagnetic")));
  break;
 case 1:
 case 5:
 case 6:
 case 7:
 case 8:
  this->spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_FX_FxShare_PlayerFX_Walle_MakeCubeHeavy")));
  break;
 default:
  this->spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash("UID_FX_FxShare_PlayerFX_Walle_MakeCubeBasic")));
  break;
 }
 zFXScriptSpawnPt *t9 = this->spawnPt;
 t9->driver = wPlayer;
 t9->attachBone = t9->asset->Entity.bone;
 this->spawnPt->model = wPlayer->model;
 this->spawnPt->InitDriverMat();
 this->spawnPt->AdjustMat(0);
 this->spawnPt->Setup();
 this->spawnPt->Run();
}

// 0x8021D9D0, size 0x44, line 3030
void zWallePlayerCompactTrash::End() {
    this->spawnPt->Stop();
    this->spawnPt->Cleanup();
    ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->FinishGenerateProjectile();
}

// 0x8021DA20, size 0x14, line 3044
void zWallePlayerCompactTrash::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x8021DA40, size 0x6C, line 3060
void zWallePlayerReverse::AddStates(xAnimTable *a0) {
    this->NewState(a0, "Reverse01", 16, 18, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x8021DAB0, size 0x4, line 3067
void zWallePlayerReverse::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8021DAC0, size 0x110, line 3074
void zWallePlayerReverse::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(0, table, zWallePlayerReverse_GetTransitionString());
    this->manager->AddStandardTransitionsTo(1, table, zWallePlayerReverse_GetTransitionString());
    this->manager->AddStandardTransitionsTo(3, table, zWallePlayerReverse_GetTransitionString());
    this->manager->AddStandardTransitionsTo(2, table, zWallePlayerReverse_GetTransitionString());
    this->manager->AddStandardTransitionsTo(5, table, zWallePlayerReverse_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zWallePlayerReverse_GetTransitionString());
    this->manager->AddStandardTransitionsTo(21, table, zWallePlayerReverse_GetTransitionString());
    this->manager->AddStandardTransitionsTo(24, table, zWallePlayerReverse_GetTransitionString());
    this->manager->AddStandardTransitionsTo(32, table, zWallePlayerReverse_GetTransitionString());
    this->AddStandardTransitionsFrom(table, zWallePlayerReverse_GetTransitionString());
}

// 0x8021DBD0, size 0x70, line 3093
void zWallePlayerReverse::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Reverse01", zWallePlayerReverse::anReverseIdleCheck, a2, a3, a4, a5, a6, a7);
}

// 0x8021DCD0, size 0x14, line 3099
void zWallePlayerReverse::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x8021DCF0, size 0x10, line 3114
void zWallePlayerReverse::End() {
    *(unsigned char *)((char *)this->player + 0xfcc) = 0;
}

// 0x8021DD00, size 0x1A8, line 3187
void zWallePlayerStorkJump::AddStates(xAnimTable *table) {
    this->NewState(table, "StorkJumpPrep", 16, 14, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "StorkJumpIntoCube", 32, 14, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "StorkJumpMove", 16, 30, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "StorkJumpOutOfCube", 32, 2, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "StorkJumpOutOfCubeHard", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "StorkJumpHitDrop", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8021DEB0, size 0xFC, line 3199
void zWallePlayerStorkJump::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "StorkJumpOutOfCube*", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(21, table, "StorkJumpHitDrop");
    this->manager->AddTransitionsTo(24, table, "StorkJumpOutOfCube", 0, zWallePlayerStorkJump::anReEnterCB, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(9, table, "StorkJump*");
    this->manager->AddStandardTransitionsTo(8, table, "StorkJump*");
    this->manager->AddStandardTransitionsTo(32, table, "StorkJump*");
}

// 0x8021E010, size 0x50, line 3212
void zWallePlayerStorkJump::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x8021E060, size 0x1DC, line 3218
void zWallePlayerStorkJump::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "StorkJumpPrep", "StorkJumpIntoCube", 0, zWallePlayerStorkJump::anReadyCheck, zWallePlayerStorkJump::anReadyCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "StorkJumpIntoCube", "StorkJumpMove", 0, 0, zWallePlayerStorkJump::anCubeIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "StorkJumpMove", "StorkJumpOutOfCube", 0, zWallePlayerStorkJump::anOutOfCubeCheck, zWallePlayerStorkJump::anOutOfCubeCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "StorkJumpMove", "StorkJumpOutOfCubeHard", 0, zWallePlayerStorkJump::anOutOfCubeHardCheck, zWallePlayerStorkJump::anOutOfCubeHardCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "StorkJumpMove", "StorkJumpHitDrop", 0, zWallePlayerStorkJump::anHitDropCheck, zWallePlayerStorkJump::anHitDropCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "StorkJump*", "StorkJumpOutOfCube", 0, zWallePlayerStorkJump::anForceEndCheck, zWallePlayerStorkJump::anForceEndCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x8021E790, size 0x70, line 3238
void zWallePlayerStorkJump::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "StorkJumpPrep", zWallePlayerStorkJump::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x8021E990, size 0x10, line 3243
void zWallePlayerStorkJump::Update(float a0) {
    this->timer = this->timer + a0;
    this->zPlayerAction::Update(a0);
}

#ifdef NON_MATCHING
// 0x8021E9A0, size 0x45C, line 3250. Compiles, but does not match the original code.
void zWallePlayerStorkJump::Move(xScene *s, float dt, xEntFrame *frame) {
    float t3;
    zPlayerInput *t2;
    float gas;
    zWallePlayer *wplayer;
    float gravity;
    zPlayer *t1;
    float t4;
    zPlayerInput *t5;
    float burnAmt;
    float stickMag;
    float burnRate;
    float burned;
    float v1;
    float height;
    float t6;
    float reachable;
    float t7;
    float t8;
    float t9;
    float t10;
    float pitchLerpDest;
    float blendDiff;
    float v2;
    xVec3 accel;
    if (!this->readyToStart) {
        ((zCommonPlayer *)this->player)->HandleControl(dt);
    } else {
        t1 = this->player;
        if ((xEntGetAnimFlags(t1) & 15) == 14) {
            ((zWallePlayer *)this->player)->StorkJumpControl(dt);
        } else {
            ((zCommonPlayer *)this->player)->HandleControl(dt);
        }
        wplayer = (zWallePlayer *)this->player;
        t2 = wplayer->playerInput;
        if (this->hoppedAgain) {
            this->hoppedAgain = false;
            this->yVel += zWallePlayerStorkJumpNS::INIT_HOP_VEL;
        }
        if (this->hopped) {
            this->player->frame->dpos.y += zWallePlayerStorkJumpNS::LIFT_OFF_THRESHOLD;
            this->hopped = false;
            this->hoppedAgain = true;
        }
        if (this->hopOnly && this->timer > zWallePlayerStorkJumpNS::START_THRUST_DELAY) {
            this->hopOnly = false;
        }
        accel.x = 0.0f;
        accel.y = 0.0f;
        accel.z = 0.0f;
        if (!wplayer->wantEndStorkJump) {
            if (wplayer->ShouldGiveThrust() && !this->hopOnly) {
                t3 = t2->GetStickMag(0, (zPlayerInputNS::PadType)2);
                t4 = 3.1415927f * t3;
                this->currentMaxHeight = (zWallePlayerStorkJumpNS::MAX_HEIGHT - zWallePlayerStorkJumpNS::MAX_HEIGHT_FULL_STICK) * (0.5f * (1.0f + (float)cos(t4))) + zWallePlayerStorkJumpNS::MAX_HEIGHT_FULL_STICK;
                gas = wplayer->eveGasTank;
                t5 = wplayer->playerInput;
                if ((int)t5->StorkJump() && zWallePlayerStorkJumpNS::BRAKE_ON && this->yVel < 0.0f) {
                    burnAmt = zWallePlayerStorkJumpNS::BEGIN_THRUST_BURN_SCALE * (this->yVel * this->yVel);
                    gas -= burnAmt;
                }
                if (zWallePlayerStorkJumpNS::BRAKE_ON) {
                    stickMag = 0.0f;
                    if (this->yVel < stickMag) {
                        this->yVel = stickMag;
                    }
                }
                t2->GetStickOffset(0, (zPlayerInputNS::PadType)2);
                burnRate = (zWallePlayerStorkJumpNS::XZ_BURN_RATE - 1.0f) * t3 + 1.0f;
                burned = burnRate * dt;
                v1 = gas > burned ? gas - burned : 0.0f;
                wplayer->SetEveGasTank(v1);
                height = wplayer->frame->mat.pos.y - this->initialPos.y;
                t6 = zWallePlayerStorkJumpNS::STORKJUMP_GRAVITY;
                reachable = this->yVel;
                burned = t6 <= 0.0f ? -1.0f : reachable < 0.0f ? -1.0f : reachable * reachable / (2.0f * t6);
                reachable = height + burned;
                t7 = this->currentMaxHeight;
                if (height > t7) {
                    burned = 0.0f;
                    if (this->yVel > burned) {
                        accel.y = burned;
                    } else {
                        accel.y = zWallePlayerStorkJumpNS::STORKJUMP_GRAVITY;
                    }
                    this->shutOffThrust = false;
                } else if (this->yVel > -1e-05f && reachable >= t7) {
                    accel.y = 0.0f;
                } else {
                    accel.y = zWallePlayerStorkJumpNS::THRUST;
                }
            }
            this->player->zPlayerFlags |= 16;
            if (fabsf(wplayer->actualVelocity.y) < zWallePlayerStorkJumpNS::STUCK_VEL_THRESHOLD) {
                this->stuckTimer += dt;
            } else {
                this->stuckTimer = 0.0f;
            }
        }
        gravity = this->hopOnly ? zWallePlayerStorkJumpNS::HOP_GRAVITY : zWallePlayerStorkJumpNS::STORKJUMP_GRAVITY;
        t8 = accel.y;
        accel.y -= gravity;
        t9 = this->yVel;
        t10 = accel.y * dt + t9;
        this->yVel = t10;
        if (!wplayer->wantEndStorkJump) {
            frame->dpos.y = t10 * dt + frame->dpos.y;
        } else {
            this->player->zPlayerFlags &= -17;
        }
        if (wplayer->model->Anim->Single->State->Data->NumAnims[2] == 2) {
            pitchLerpDest = -1e-05f;
            gravity = this->yVel > pitchLerpDest ? 0.0f : 1.0f;
            blendDiff = dt * (zWallePlayerStorkJumpNS::PITCH_BLEND_SPEED * (gravity - wplayer->pitchLerp));
            pitchLerpDest = fabsf(gravity - wplayer->pitchLerp);
            v2 = gravity - wplayer->pitchLerp;
            gravity = fabsf(blendDiff);
            if (gravity > pitchLerpDest) {
                blendDiff = v2;
            }
            pitchLerpDest = wplayer->pitchLerp + blendDiff;
            wplayer->pitchLerp = pitchLerpDest;
            wplayer->model->Anim->Single->BilinearLerp[2] = pitchLerpDest;
        }
        ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
    }
}
#endif

// 0x8021EE00, size 0x10, line 3599
void zWallePlayerStorkJump::Setup() {
    this->hopped = false;
    this->hoppedAgain = false;
}

// 0x8021EE10, size 0x128, line 3605
void zWallePlayerStorkJump::Begin() {
    this->player->zPlayerFlags |= 0x4000000;
    ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->DropProjectiles(-1.0f, xVec3::m_Null);
    this->yVel = 0.0f;
    this->currentMaxHeight = zWallePlayerStorkJumpNS::MAX_HEIGHT;
    this->initialPos = this->player->frame->mat.pos;
    this->shutOffThrust = false;
    this->readyToStart = false;
    this->timer = 0.0f;
    this->stuckTimer = 0.0f;
    this->hopOnly = true;
    this->hoppedAgain = false;
    if (this->player->zPlayerFlags & 2) {
        this->hopped = true;
    } else {
        this->hopped = false;
        this->hoppedAgain = true;
    }
    ((zWallePlayer *)this->player)->eve->startStorkJump = true;
    ((zWallePlayer *)this->player)->inStorkJump = true;
    this->player->unmounted = true;
    World::ScaleformBlobEntity::BroadcastEvent((World::eSFEventType)47);
    zEntEvent(this->player, 0, this->player, 0x574ae934, 0, (ForceEvent)1);
}

// 0x8021EF40, size 0x84, line 3662
void zWallePlayerStorkJump::End() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & 0xfbffffff;
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
    *(unsigned char *)((char *)this->player + 0x15a5) = 0;
    *(unsigned char *)((char *)this->player + 0x15a4) = 0;
    *(unsigned char *)((char *)this->player + 0x15a3) = 0;
    this->player->unmounted = false;
    ((zWallePlayer *)this->player)->ResetEveGasTank();
    *(float *)((char *)this->player + 0x324c) = 0.0f;
}

// 0x8021EFD0, size 0xC, line 3714
float zWallePlayerStorkJump::GetXZVelocity() {
    return zWallePlayerStorkJumpNS::XZ_VELOCITY;
}

// 0x8021EFE0, size 0xC, line 3719
float zWallePlayerStorkJump::GetGasTankSize() {
    return zWallePlayerStorkJumpNS::GAS_TANK;
}

// 0x8021EFF0, size 0xC4, line 3729
void zWallePlayerDefeated::AddStates(xAnimTable *table) {
    this->zPlayerDefeated::AddStates(table);
    this->NewState(table, "DefeatedBeginFall01", 0, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "DefeatedBeginBoxForm01", 0, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x8021F0C0, size 0x4, line 3737
void zWallePlayerDefeated::AddInternalTransitions(xAnimTable *a0) {
    this->zPlayerDefeated::AddInternalTransitions(a0);
}

// 0x8021F0D0, size 0xC0, line 3741
void zWallePlayerDefeated::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    this->zPlayerDefeated::AddTransitionsFrom(table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, specialAction);
    zPlayerAction::AddActionTransition(table, fromStates, "DefeatedBeginFall01", zWallePlayerDefeated::anInfiniteFallCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "DefeatedBeginBoxForm01", zWallePlayerDefeated::anInfiniteFallBoxCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x8021F310, size 0x4, line 3747
void zWallePlayerDefeated::AddActionTransitions(xAnimTable *a0) {
    this->zPlayerDefeated::AddActionTransitions(a0);
}

// 0x8021F320, size 0x98, line 3759
void zWallePlayerDefeated::Begin() {
    zWallePlayer *wPlayer = (zWallePlayer *)this->player;
    if (wPlayer->zPlayerFlags & 0x2000000) {
        wPlayer->SetOutofCube();
        wPlayer->zPlayerFlags &= 0xfdffffff;
    }
    this->defeatedTimer = 0.0f;
    this->zPlayerDefeated::Begin();
    wPlayer->projectileManager.DropProjectiles(-1.0f, xVec3::m_Null);
}

// 0x8021F3C0, size 0xD0, line 3774
void zWallePlayerDefeated::Update(float dt) {
    this->player->DefaultUpdate(dt);
    if (xglobals->players.numPlayers <= 1) {
        zPlayer *t1 = this->player;
        this->defeatedTimer = this->defeatedTimer + dt;
        xAnimSingle *t3 = t1->model->Anim->Single;
        float t4 = t3->State->Data->Duration - t3->Time;
        float t5 = xScreenFade::StartDeathFadeOut((zCommonPlayer *)t1, t4);
        if (t3->Time >= t3->State->Data->Duration && this->defeatedTimer >= t5) {
            zSceneReset();
        }
    }
}

// 0x8021F490, size 0xC4, line 3798
void zWallePlayerContextSwitchLever::AddStates(xAnimTable *table) {
    this->NewState(table, "ContextSwitchLeverRight", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "ContextSwitchLeverLeft", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x8021F560, size 0xA4, line 3804
void zWallePlayerContextSwitchLever::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, zWallePlayerContextSwitchLever_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, zWallePlayerContextSwitchLever_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zWallePlayerContextSwitchLever_GetTransitionString());
    this->manager->AddStandardTransitionsTo(32, table, zWallePlayerContextSwitchLever_GetTransitionString());
}

// 0x8021F610, size 0xB0, line 3813
void zWallePlayerContextSwitchLever::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ContextSwitchLeverRight", zWallePlayerContextSwitchLever::anStartCheckRight, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ContextSwitchLeverLeft", zWallePlayerContextSwitchLever::anStartCheckLeft, a2, a3, a4, a5, a6, a7);
}

// 0x8021F7C0, size 0x14, line 3819
void zWallePlayerContextSwitchLever::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x8021F7E0, size 0x70, line 3852
void zWallePlayerContextSwitchLever::Begin() {
    if (((zWalleProjectileManager *)((char *)this->player + 0x32d8))->GetNumProjectiles() > 0) {
        ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->DropProjectiles(-1.0f, xVec3::m_Null);
    }
}

// 0x8021F850, size 0x100, line 3865
void zWallePlayerContextFixVendingMachine::AddStates(xAnimTable *table) {
    this->NewState(table, "ContextFixVending", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "ContextFixVendingWithGun", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "ContextFixVendingWithCube", 32, 0x2000020, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x8021F950, size 0xA4, line 3872
void zWallePlayerContextFixVendingMachine::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, zWallePlayerContextFixVendingMachine_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, zWallePlayerContextFixVendingMachine_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zWallePlayerContextFixVendingMachine_GetTransitionString());
    this->manager->AddStandardTransitionsTo(32, table, zWallePlayerContextFixVendingMachine_GetTransitionString());
}

// 0x8021FA00, size 0xE8, line 3881
void zWallePlayerContextFixVendingMachine::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ContextFixVending", zWallePlayerContextFixVendingMachine::anStartCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ContextFixVendingWithGun", zWallePlayerContextFixVendingMachine::anStartCheckWithGun, a2, a3, (unsigned short)(a4 + 10), a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ContextFixVendingWithCube", zWallePlayerContextFixVendingMachine::anStartCheckWithCube, a2, a3, (unsigned short)(a4 + 20), a5, a6, a7);
}

// 0x8021FCA0, size 0x14, line 3888
void zWallePlayerContextFixVendingMachine::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x8021FCC0, size 0x10, line 3910
void zWallePlayerContextFixVendingMachine::Begin() {
    *(unsigned char *)((char *)this->player + 0x33b0) = 0;
}

// 0x8021FCD0, size 0x6C, line 3924
void zWallePlayerContextOverHeadGrab::AddStates(xAnimTable *a0) {
    this->NewState(a0, "ContextOverHeadGrab", 32, 0, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x8021FD40, size 0x4, line 3929
void zWallePlayerContextOverHeadGrab::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8021FD50, size 0xA8, line 3936
void zWallePlayerContextOverHeadGrab::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ContextOverHeadGrab", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "ContextOverHeadGrab");
    this->manager->AddStandardTransitionsTo(8, table, "ContextOverHeadGrab");
    this->manager->AddStandardTransitionsTo(32, table, "ContextOverHeadGrab*");
}

// 0x8021FE00, size 0x70, line 3945
void zWallePlayerContextOverHeadGrab::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ContextOverHeadGrab", zWallePlayerContextOverHeadGrab::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x8021FEF0, size 0x14, line 3950
void zWallePlayerContextOverHeadGrab::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x8021FF10, size 0x70, line 3969
void zWallePlayerContextOverHeadGrab::Begin() {
    if (((zWalleProjectileManager *)((char *)this->player + 0x32d8))->GetNumProjectiles() > 0) {
        ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->DropProjectiles(-1.0f, xVec3::m_Null);
    }
}

// 0x8021FF80, size 0xC0, line 3981
void zWallePlayerContextPickUpCube::AddStates(xAnimTable *table) {
    this->NewState(table, "ContextPickUpCube", 32, 3, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "ContextPickUpCubeWithCube", 32, 3, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x80220040, size 0x4, line 3987
void zWallePlayerContextPickUpCube::AddInternalTransitions(xAnimTable *a0) {
}

// 0x80220050, size 0xA8, line 3993
void zWallePlayerContextPickUpCube::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ContextPickUpCube*", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "ContextPickUpCube*");
    this->manager->AddStandardTransitionsTo(8, table, "ContextPickUpCube*");
    this->manager->AddStandardTransitionsTo(32, table, "ContextPickUpCube*");
}

// 0x80220100, size 0xB4, line 4007
void zWallePlayerContextPickUpCube::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ContextPickUpCube", zWallePlayerContextPickUpCube::anStartCheck, a2, a3, a4, 0.0f, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "ContextPickUpCubeWithCube", zWallePlayerContextPickUpCube::anStartCheckWithCube, a2, a3, a4, 0.0f, a6, a7);
}

// 0x80220340, size 0x50, line 4014
void zWallePlayerContextPickUpCube::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x80220390, size 0x14, line 4020
void zWallePlayerContextPickUpCube::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x802203B0, size 0xC, line 4082
void zWallePlayerContextPickUpCube::End() {
    ((zWalleProjectileManager *)((char *)this->player + 0x32d8))->FinishPickupProjectiles();
}

// 0x802203C0, size 0x4, line 4087
void zWallePlayerContextPickUpCube::Begin() {
}

// 0x802203D0, size 0x1A8, line 4097
void zWallePlayerRegenerate::AddStates(xAnimTable *table) {
    this->NewState(table, "Regen", 32, 3, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "RegenIdle", 16, 3, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "RegenStop", 32, 3, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "RegenWithGun", 32, 3, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "RegenWithGunIdle", 16, 3, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "RegenWithGunStop", 32, 3, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x80220580, size 0x1AC, line 4106
void zWallePlayerRegenerate::AddActionTransitions(xAnimTable *table) {
    this->manager->AddTransitionsTo(0, table, "RegenStop RegenWithGunStop", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(3, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(4, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(7, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(9, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(5, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(16, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(21, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(22, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(28, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(24, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(30, table, zWallePlayerRegenerate_GetTransitionString());
    this->manager->AddStandardTransitionsTo(32, table, zWallePlayerRegenerate_GetTransitionString());
}

// 0x80220730, size 0x140, line 4126
void zWallePlayerRegenerate::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "Regen", "RegenIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "RegenIdle", "RegenStop", 0, zWallePlayerRegenerate::anRegenStopCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "RegenWithGun", "RegenWithGunIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "RegenWithGunIdle", "RegenWithGunStop", 0, zWallePlayerRegenerate::anRegenWithGunStopCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x80220950, size 0xB8, line 4133
void zWallePlayerRegenerate::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float a5, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(table, fromStates, "Regen", zWallePlayerRegenerate::anRegenCheck, exitCondition, zWallePlayerRegenerate::anRegenerateCB, priority, 0.0f, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "RegenWithGun", zWallePlayerRegenerate::anRegenWithGunCheck, exitCondition, zWallePlayerRegenerate::anRegenerateCB, (unsigned short)(priority + 1), 0.0f, flags, userFlags);
}

// 0x80220C80, size 0x1B4, line 4177
void zWallePlayerMGLose::AddStates(xAnimTable *table) {
    this->zPlayerMGLose::AddStates(table);
    this->NewState(table, "LoseWithGun", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LoseWithGunIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LoseBoxform", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LoseBoxformIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LoseBoxformWithGun", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LoseBoxformWithGunIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x80220E40, size 0x100, line 4189
void zWallePlayerMGLose::AddInternalTransitions(xAnimTable *table) {
    this->zPlayerMGLose::AddInternalTransitions(table);
    xAnimTableNewTransition(table, "LoseWithGun", "LoseWithGunIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LoseBoxform", "LoseBoxformIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LoseBoxformWithGun", "LoseBoxformWithGunIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x80220F40, size 0x114, line 4198
void zWallePlayerMGLose::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Lose", zWallePlayerMGLose::anStartLoseCryCheck, a2, a3, a4, 0.0f, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "LoseWithGun", zWallePlayerMGLose::anStartLoseCryWithGunCheck, a2, a3, a4, 0.0f, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "LoseBoxform", zWallePlayerMGLose::anStartLoseBoxCheck, a2, a3, a4, 0.0f, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "LoseBoxformWithGun", zWallePlayerMGLose::anStartLoseBoxWithGunCheck, a2, a3, a4, 0.0f, a6, a7);
}

// 0x802212A0, size 0x34, line 4206
void zWallePlayerMGLose::Timestep(float a0) {
    this->randomizer = xrand_GenRandInt32() & 3;
}

// 0x802212E0, size 0x50, line 4238
void zWallePlayerCheat::Begin() {
    this->zPlayerCheat::Begin();
    zPlayer *t1 = this->player;
    *(float *)((char *)t1 + 0x33d0) = xVec3::m_UnitAxisY.x;
    *(float *)((char *)t1 + 0x33d4) = xVec3::m_UnitAxisY.y;
    *(float *)((char *)t1 + 0x33d8) = xVec3::m_UnitAxisY.z;
}
