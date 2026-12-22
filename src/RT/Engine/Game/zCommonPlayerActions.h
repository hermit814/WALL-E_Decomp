#ifdef UNIT_RTWAD01
// 0x800BB7D0, size 0xB8, line 89
// TODO: unsigned int zCommonPlayerAction::anLandCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800B9290, size 0x9C, line 91
// TODO: unsigned int zCommonPlayerAction::anFallCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800B8310, size 0x9C, line 92
// TODO: unsigned int zCommonPlayerAction::anRunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800B7D00, size 0x9C, line 93
// TODO: unsigned int zCommonPlayerAction::anWalkCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCAF0, size 0x8, line 121
unsigned int zPlayerIdle::GetID() {
    return 0;
}

// 0x800B68E0, size 0x74, line 136
// TODO: unsigned int zPlayerIdle::anIdleNormalCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800B6BE0, size 0x120, line 139
// TODO: unsigned int zPlayerIdle::anInactive2Check(xAnimTransition *, xAnimSingle *, void *)

// 0x800B6DD0, size 0x120, line 140
// TODO: unsigned int zPlayerIdle::anInactive3Check(xAnimTransition *, xAnimSingle *, void *)

// 0x800B6EF0, size 0x120, line 141
// TODO: unsigned int zPlayerIdle::anInactive4Check(xAnimTransition *, xAnimSingle *, void *)

// 0x800B7010, size 0x120, line 142
// TODO: unsigned int zPlayerIdle::anInactive5Check(xAnimTransition *, xAnimSingle *, void *)

// 0x800B7130, size 0x3C, line 151
// TODO: unsigned int zPlayerIdle::anIdleCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800B6D00, size 0xC4, line 152
// TODO: unsigned int zPlayerIdle::anInactiveIdleCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCAE0, size 0x8, line 171
unsigned int zPlayerSkidStop::GetID() {
    return 1;
}

// 0x800CCAD0, size 0x8, line 186
unsigned int zPlayerWalk::GetID() {
    return 2;
}

// 0x800CCAC0, size 0x8, line 206
unsigned int zPlayerWalkStart::GetID() {
    return 17;
}

// 0x800B7940, size 0x90, line 210
// TODO: unsigned int zPlayerWalkStart::anStartWalkCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCAB0, size 0x8, line 227
unsigned int zPlayerRun::GetID() {
    return 3;
}

// 0x800B8060, size 0x8, line 235
unsigned int zPlayerRun::anFastRunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800B8070, size 0x24, line 236
// TODO: unsigned int zPlayerRun::anSlowRunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCAA0, size 0x8, line 273
unsigned int zPlayerSlip::GetID() {
    return 4;
}

// 0x800B87B0, size 0x90, line 281
// TODO: unsigned int zPlayerSlip::anSlipCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCA90, size 0x8, line 304
unsigned int zPlayerJump::GetID() {
    return 0;
}

// 0x800B8A20, size 0xDC, line 325
// TODO: unsigned int zPlayerJump::anJumpCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCA80, size 0x8, line 346
unsigned int zPlayerDoubleJump::GetID() {
    return 0;
}

// 0x800CCA70, size 0x8, line 383
unsigned int zPlayerFall::GetID() {
    return 5;
}

// 0x800B9040, size 0x8, line 397
unsigned int zPlayerFall::anFallHighCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800B9000, size 0x34, line 400
// TODO: unsigned int zPlayerFall::anFallHighCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCA60, size 0x8, line 417
unsigned int zPlayerLand::GetID() {
    return 6;
}

// 0x800B99A0, size 0xD8, line 423
// TODO: unsigned int zPlayerLand::anLandWalkCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800B9A80, size 0xD8, line 424
// TODO: unsigned int zPlayerLand::anLandRunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800B9540, size 0x78, line 428
// TODO: void zPlayerLand::anLandBeforeEnter(xAnimPlay *, xAnimState *, void *)

// 0x800CCA50, size 0x8, line 444
unsigned int zPlayerTriggered::GetID() {
    return 7;
}

// 0x800B9F60, size 0x94, line 448
// TODO: unsigned int zPlayerTriggered::anTriggeredAnimCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCA30, size 0x8, line 482
unsigned int zPlayerDodge::GetID() {
    return 0;
}

// 0x800BA6E0, size 0x8C, line 493
// TODO: unsigned int zPlayerDodge::anDodgeFrontCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BA890, size 0x8C, line 494
// TODO: unsigned int zPlayerDodge::anDodgeLeftCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BA770, size 0x8C, line 495
// TODO: unsigned int zPlayerDodge::anDodgeBackCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BA800, size 0x8C, line 496
// TODO: unsigned int zPlayerDodge::anDodgeRightCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BA3C0, size 0x40, line 501
// TODO: unsigned int zPlayerDodge::anDodgeJumpCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BA400, size 0xB4, line 502
// TODO: unsigned int zPlayerDodge::anDodgeWalkCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BA4C0, size 0xB4, line 503
// TODO: unsigned int zPlayerDodge::anDodgeRunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCA20, size 0x8, line 520
unsigned int zPlayerLedge::GetID() {
    return 0;
}

// 0x800BAF00, size 0x74, line 525
// TODO: unsigned int zPlayerLedge::anLedgeGrabCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BACB0, size 0x2C, line 526
// TODO: unsigned int zPlayerLedge::anLedgeGrabUpCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800CCA10, size 0x8, line 558
unsigned int zPlayerHitLaunch::GetID() {
    return 8;
}

// 0x800BB6C0, size 0x74, line 560
// TODO: unsigned int zPlayerHitLaunch::anLaunchFrontCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BB740, size 0x74, line 561
// TODO: unsigned int zPlayerHitLaunch::anLaunchBackCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BB890, size 0x2C, line 562
// TODO: unsigned int zPlayerHitLaunch::anHitLandCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800BB7C0, size 0x8, line 563
unsigned int zPlayerHitLaunch::anFlyCycleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800BB8C0, size 0x3C, line 564
// TODO: unsigned int zPlayerHitLaunch::anOnGroundCycleCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800BB900, size 0x8, line 565
unsigned int zPlayerHitLaunch::anGetUpCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800CCA00, size 0x8, line 577
unsigned int zPlayerDefeated::GetID() {
    return 9;
}

// 0x800BBFD0, size 0xB0, line 591
// TODO: unsigned int zPlayerDefeated::anDeathCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BC080, size 0xA8, line 592
// TODO: unsigned int zPlayerDefeated::anDrownCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BC1F0, size 0xE0, line 593
// TODO: unsigned int zPlayerDefeated::anLandDeadCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CC9F0, size 0x8, line 607
unsigned int zPlayerFallToDeath::GetID() {
    return 10;
}

// 0x800CC9E0, size 0x4, line 610
void zPlayerFallToDeath::AddActionTransitions(xAnimTable *a0) {
}

// 0x800BC470, size 0xCC, line 614
// TODO: unsigned int zPlayerFallToDeath::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CC9D0, size 0x8, line 623
unsigned int zPlayerCheat::GetID() {
    return 20;
}

// 0x800CC9C0, size 0x4, line 626
// TODO: void zPlayerCheat::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BC770, size 0x74, line 629
// TODO: unsigned int zPlayerCheat::anCheatBeginCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BC7F0, size 0x74, line 630
// TODO: unsigned int zPlayerCheat::anCheatEndCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BCFA0, size 0x84, line 646
// TODO: unsigned int zPlayerInteraction::anNotInteractingCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CC920, size 0x8, line 668
unsigned int zPlayerSwitchLever::GetID() {
    return 11;
}

// 0x800BCDD0, size 0x20, line 670
// TODO: unsigned int zPlayerSwitchLever::anLandCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800BCBC0, size 0xD0, line 673
// TODO: unsigned int zPlayerSwitchLever::anTurnOffCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BCC90, size 0xCC, line 674
// TODO: unsigned int zPlayerSwitchLever::anTurnOnCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BD460, size 0x8, line 696
unsigned int zCommonPlayerDash::GetID() {
    return 16;
}

// 0x800BD700, size 0x9C, line 702
// TODO: unsigned int zCommonPlayerDash::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BD540, size 0x2C, line 703
// TODO: unsigned int zCommonPlayerDash::anEndCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CC910, size 0x4, line 716
void zPlayerMGWin::AddActionTransitions(xAnimTable *a0) {
}

// 0x800CC900, size 0x4, line 720
void zPlayerMGWin::Move(xScene *a0, float a1, xEntFrame *a2) {
}

// 0x800CC8F0, size 0x8, line 721
unsigned int zPlayerMGWin::GetID() {
    return 18;
}

// 0x800BD9F0, size 0x74, line 723
// TODO: unsigned int zPlayerMGWin::anStartWinCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CC8E0, size 0x4, line 732
void zPlayerMGLose::AddActionTransitions(xAnimTable *a0) {
}

// 0x800CC8D0, size 0x4, line 736
void zPlayerMGLose::Move(xScene *a0, float a1, xEntFrame *a2) {
}

// 0x800CC8C0, size 0x8, line 737
unsigned int zPlayerMGLose::GetID() {
    return 19;
}

// 0x800BDC50, size 0x74, line 739
// TODO: unsigned int zPlayerMGLose::anStartLoseCheck(xAnimTransition *, xAnimSingle *, void *)

#endif

#ifdef UNIT_RTWAD04
// 0x8020BDE0, size 0x8, line 87
zCommonPlayer *zCommonPlayerAction::GetCommonPlayer() {
    return (zCommonPlayer *)this->player;
}

#endif
