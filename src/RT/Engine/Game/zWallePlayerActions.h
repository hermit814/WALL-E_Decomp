// 0x80213D40, size 0x100, line 95
// TODO: unsigned int zWallePlayerIdle::anIdleWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80213C40, size 0x100, line 96
// TODO: unsigned int zWallePlayerIdle::anIdleAimGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80213B90, size 0xA8, line 97
// TODO: unsigned int zWallePlayerIdle::anIdleWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80213E40, size 0xA8, line 98
// TODO: unsigned int zWallePlayerIdle::anIdleWithHCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80213EF0, size 0xD8, line 99
// TODO: unsigned int zWallePlayerIdle::anIdleLowHealthCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80213FD0, size 0xDC, line 100
// TODO: unsigned int zWallePlayerIdle::anIdleLowHealthWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80214830, size 0xA8, line 103
// TODO: unsigned int zWallePlayerIdle::anIdleRareCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80214900, size 0xA4, line 104
// TODO: unsigned int zWallePlayerIdle::anIdleActionCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802149B0, size 0x98, line 105
// TODO: unsigned int zWallePlayerIdle::anIdleFidgetCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802148E0, size 0x18, line 111
unsigned int zWallePlayerIdle::anExtraIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    return ((zWallePlayerIdle *)t1)->ExtraIdleCB(a0, a1);
}

// 0x802156E0, size 0xAC, line 125
// TODO: unsigned int zWallePlayerWalk::anWalkWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80215490, size 0x108, line 126
// TODO: unsigned int zWallePlayerWalk::anWalkWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802155A0, size 0x138, line 127
// TODO: unsigned int zWallePlayerWalk::anWalkAimGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80215310, size 0x74, line 129
// TODO: unsigned int zWallePlayerWalk::anStoppedAimingCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80215D10, size 0xF8, line 141
// TODO: unsigned int zWallePlayerRun::anRunWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80215E10, size 0xAC, line 142
// TODO: unsigned int zWallePlayerRun::anRunWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80217380, size 0xA8, line 155
// TODO: unsigned int zWallePlayerDash::anDashWithGunStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80217430, size 0xAC, line 156
// TODO: unsigned int zWallePlayerDash::anDashWithCubeStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80216340, size 0xAC, line 200
// TODO: unsigned int zWallePlayerFall::anFallWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802163F0, size 0xA8, line 201
// TODO: unsigned int zWallePlayerFall::anFallWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802165F0, size 0x5C, line 204
// TODO: unsigned int zWallePlayerFall::anFallHighWithCubeCB(xAnimTransition *, xAnimSingle *, void *)

// 0x80216D90, size 0xAC, line 218
// TODO: unsigned int zWallePlayerLand::anLandWalkWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80216E40, size 0xAC, line 219
// TODO: unsigned int zWallePlayerLand::anLandRunWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80216C30, size 0xA8, line 220
// TODO: unsigned int zWallePlayerLand::anLandWalkWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80216CE0, size 0xA8, line 221
// TODO: unsigned int zWallePlayerLand::anLandRunWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80216B90, size 0x98, line 224
// TODO: unsigned int zWallePlayerLand::anLandHighCB(xAnimTransition *, xAnimSingle *, void *)

// 0x80217AF0, size 0xA8, line 237
// TODO: unsigned int zWallePlayerHitLaunch::anLaunchFrontWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80217BA0, size 0xA8, line 238
// TODO: unsigned int zWallePlayerHitLaunch::anLaunchBackWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A600, size 0x8, line 249
unsigned int zWallePlayerShootGun::GetID() {
    return 30;
}

// 0x80218260, size 0xFC, line 259
// TODO: unsigned int zWallePlayerShootGun::anShootGunIdleCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80218390, size 0x120, line 260
// TODO: unsigned int zWallePlayerShootGun::anShootGunMovingCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802184B0, size 0xFC, line 261
// TODO: unsigned int zWallePlayerShootGun::anShootGunAimedIdleCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802185B0, size 0x120, line 262
// TODO: unsigned int zWallePlayerShootGun::anShootGunAimedMovingCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80218360, size 0x30, line 264
// TODO: unsigned int zWallePlayerShootGun::anShootCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A5F0, size 0x8, line 277
unsigned int zWallePlayerThrowCube::GetID() {
    return 29;
}

// 0x80218F50, size 0xB4, line 286
// TODO: unsigned int zWallePlayerThrowCube::anThrowCubeIdleCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80219010, size 0xD4, line 287
// TODO: unsigned int zWallePlayerThrowCube::anThrowCubeMovingCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802190F0, size 0xB4, line 288
// TODO: unsigned int zWallePlayerThrowCube::anThrowCubeFromStackIdleCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802191B0, size 0xD4, line 289
// TODO: unsigned int zWallePlayerThrowCube::anThrowCubeFromStackMovingCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A5E0, size 0x8, line 302
unsigned int zWallePlayerSwitchCube::GetID() {
    return 31;
}

// 0x80219660, size 0xC4, line 312
// TODO: unsigned int zWallePlayerSwitchCube::anSwitchCubeIdleCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80219730, size 0xE4, line 313
// TODO: unsigned int zWallePlayerSwitchCube::anSwitchCubeMovingCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A5D0, size 0x8, line 325
unsigned int zWallePlayerZeroPointHit::GetID() {
    return 32;
}

// 0x80219CE0, size 0x9C, line 329
// TODO: unsigned int zWallePlayerZeroPointHit::anStartFrontCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80219D80, size 0x9C, line 330
// TODO: unsigned int zWallePlayerZeroPointHit::anStartBackCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80219E20, size 0xC4, line 331
// TODO: unsigned int zWallePlayerZeroPointHit::anStartWithGunFrontCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80219EF0, size 0xC4, line 332
// TODO: unsigned int zWallePlayerZeroPointHit::anStartWithGunBackCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A5C0, size 0x8, line 346
unsigned int zWallePlayerZeroPointLaunch::GetID() {
    return 33;
}

// 0x8021A290, size 0xAC, line 351
// TODO: unsigned int zWallePlayerZeroPointLaunch::anStartFrontCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021A340, size 0x9C, line 352
// TODO: unsigned int zWallePlayerZeroPointLaunch::anStartBackCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021A3E0, size 0xD4, line 353
// TODO: unsigned int zWallePlayerZeroPointLaunch::anStartWithGunFrontCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021A4C0, size 0xC4, line 354
// TODO: unsigned int zWallePlayerZeroPointLaunch::anStartWithGunBackCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A5B0, size 0x8, line 368
unsigned int zWallePlayerZeroPointLand::GetID() {
    return 34;
}

// 0x8021A890, size 0xA8, line 371
// TODO: unsigned int zWallePlayerZeroPointLand::anStartFrontCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021A940, size 0xA8, line 372
// TODO: unsigned int zWallePlayerZeroPointLand::anStartBackCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021A9F0, size 0xD0, line 373
// TODO: unsigned int zWallePlayerZeroPointLand::anStartWithGunFrontCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021AAC0, size 0xD0, line 374
// TODO: unsigned int zWallePlayerZeroPointLand::anStartWithGunBackCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A5A0, size 0x8, line 410
unsigned int zWallePlayerIntoCube::GetID() {
    return 21;
}

// 0x8021BE30, size 0x144, line 423
// TODO: unsigned int zWallePlayerIntoCube::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021BF80, size 0x144, line 424
// TODO: unsigned int zWallePlayerIntoCube::anStartCheckCarryCube(xAnimTransition *, xAnimSingle *, void *)

// 0x8021C0D0, size 0x144, line 425
// TODO: unsigned int zWallePlayerIntoCube::anStartCheckCarryGun(xAnimTransition *, xAnimSingle *, void *)

// 0x8021C220, size 0x144, line 426
// TODO: unsigned int zWallePlayerIntoCube::anStartCheckCarryCubeAndGun(xAnimTransition *, xAnimSingle *, void *)

// 0x8021B2C0, size 0xF0, line 430
// TODO: unsigned int zWallePlayerIntoCube::anOutofCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021B500, size 0xF0, line 431
// TODO: unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021B750, size 0xF0, line 432
// TODO: unsigned int zWallePlayerIntoCube::anOutofCubeHoldGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021B9A0, size 0xF0, line 433
// TODO: unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeAndGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021BC00, size 0x2C, line 434
// TODO: unsigned int zWallePlayerIntoCube::anCubeExtraIdleGrounded01Check(xAnimTransition *, xAnimSingle *, void *)

// 0x8021BC60, size 0x2C, line 435
// TODO: unsigned int zWallePlayerIntoCube::anCubeExtraIdleAir01Check(xAnimTransition *, xAnimSingle *, void *)

// 0x8021BC90, size 0x2C, line 436
// TODO: unsigned int zWallePlayerIntoCube::anCubeExtraIdleAir02Check(xAnimTransition *, xAnimSingle *, void *)

// 0x8021C480, size 0x70, line 439
// TODO: unsigned int zWallePlayerIntoCube::anFinishOutofCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021B280, size 0x34, line 442
// TODO: unsigned int zWallePlayerIntoCube::anCubeIdleCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021B3B0, size 0x150, line 443
// TODO: unsigned int zWallePlayerIntoCube::anOutofCubeCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021B5F0, size 0x160, line 444
// TODO: unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021B840, size 0x15C, line 445
// TODO: unsigned int zWallePlayerIntoCube::anOutofCubeHoldGunCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021BA90, size 0x16C, line 446
// TODO: unsigned int zWallePlayerIntoCube::anOutofCubeHoldCubeAndGunCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021BC30, size 0x2C, line 447
// TODO: unsigned int zWallePlayerIntoCube::anCubeExtraIdleCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A590, size 0x8, line 460
unsigned int zWallePlayerCompactTrash::GetID() {
    return 22;
}

// 0x8021D0A0, size 0x148, line 468
// TODO: unsigned int zWallePlayerCompactTrash::anIdleStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021D1F0, size 0x148, line 469
// TODO: unsigned int zWallePlayerCompactTrash::anMovingStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021D340, size 0x148, line 470
// TODO: unsigned int zWallePlayerCompactTrash::anIdleStartWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021D490, size 0x148, line 471
// TODO: unsigned int zWallePlayerCompactTrash::anMovingStartWithCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021CF70, size 0x18, line 477
unsigned int zWallePlayerCompactTrash::anLiftCubeCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    return ((zWallePlayerCompactTrash *)t1)->LiftCubeCB(a0, a1);
}

// 0x8022A580, size 0x8, line 493
unsigned int zWallePlayerReverse::GetID() {
    return 23;
}

// 0x8021DC40, size 0x90, line 499
// TODO: unsigned int zWallePlayerReverse::anReverseIdleCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A570, size 0x8, line 524
unsigned int zWallePlayerStorkJump::GetID() {
    return 24;
}

// 0x8021E800, size 0x184, line 543
// TODO: unsigned int zWallePlayerStorkJump::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E240, size 0x3C, line 546
// TODO: unsigned int zWallePlayerStorkJump::anReadyCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E2D0, size 0x140, line 550
// TODO: unsigned int zWallePlayerStorkJump::anOutOfCubeCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E460, size 0x144, line 551
// TODO: unsigned int zWallePlayerStorkJump::anOutOfCubeHardCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E600, size 0x2C, line 552
// TODO: unsigned int zWallePlayerStorkJump::anHitDropCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E680, size 0x9C, line 553
// TODO: unsigned int zWallePlayerStorkJump::anForceEndCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E280, size 0x38, line 556
// TODO: unsigned int zWallePlayerStorkJump::anReadyCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E2C0, size 0x8, line 557
unsigned int zWallePlayerStorkJump::anCubeIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 1;
}

// 0x8021E410, size 0x50, line 558
// TODO: unsigned int zWallePlayerStorkJump::anOutOfCubeCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E5B0, size 0x50, line 559
// TODO: unsigned int zWallePlayerStorkJump::anOutOfCubeHardCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E630, size 0x50, line 560
// TODO: unsigned int zWallePlayerStorkJump::anHitDropCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021E720, size 0x68, line 561
// TODO: unsigned int zWallePlayerStorkJump::anForceEndCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021DFB0, size 0x58, line 562
// TODO: unsigned int zWallePlayerStorkJump::anReEnterCB(xAnimTransition *, xAnimSingle *, void *)

// 0x8021F190, size 0xB4, line 577
// TODO: unsigned int zWallePlayerDefeated::anInfiniteFallCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021F250, size 0xB4, line 578
// TODO: unsigned int zWallePlayerDefeated::anInfiniteFallBoxCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A560, size 0x8, line 589
unsigned int zWallePlayerContextSwitchLever::GetID() {
    return 25;
}

// 0x8021F6C0, size 0x7C, line 595
// TODO: unsigned int zWallePlayerContextSwitchLever::anStartCheckRight(xAnimTransition *, xAnimSingle *, void *)

// 0x8021F740, size 0x7C, line 596
// TODO: unsigned int zWallePlayerContextSwitchLever::anStartCheckLeft(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A550, size 0x8, line 606
unsigned int zWallePlayerContextFixVendingMachine::GetID() {
    return 26;
}

// 0x8021FAF0, size 0x74, line 612
// TODO: unsigned int zWallePlayerContextFixVendingMachine::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8021FB70, size 0x90, line 613
// TODO: unsigned int zWallePlayerContextFixVendingMachine::anStartCheckWithGun(xAnimTransition *, xAnimSingle *, void *)

// 0x8021FC00, size 0x94, line 614
// TODO: unsigned int zWallePlayerContextFixVendingMachine::anStartCheckWithCube(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A540, size 0x8, line 626
unsigned int zWallePlayerContextOverHeadGrab::GetID() {
    return 27;
}

// 0x8021FE70, size 0x7C, line 631
// TODO: unsigned int zWallePlayerContextOverHeadGrab::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A530, size 0x8, line 645
unsigned int zWallePlayerContextPickUpCube::GetID() {
    return 28;
}

// 0x802201C0, size 0xBC, line 651
// TODO: unsigned int zWallePlayerContextPickUpCube::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80220280, size 0xBC, line 652
// TODO: unsigned int zWallePlayerContextPickUpCube::anStartCheckWithCube(xAnimTransition *, xAnimSingle *, void *)

// 0x8022A520, size 0x8, line 661
unsigned int zWallePlayerRegenerate::GetID() {
    return 35;
}

// 0x80220A10, size 0xFC, line 665
// TODO: unsigned int zWallePlayerRegenerate::anRegenCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80220B80, size 0xFC, line 666
// TODO: unsigned int zWallePlayerRegenerate::anRegenWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80220870, size 0x70, line 669
// TODO: unsigned int zWallePlayerRegenerate::anRegenStopCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802208E0, size 0x70, line 670
// TODO: unsigned int zWallePlayerRegenerate::anRegenWithGunStopCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80220B10, size 0x70, line 673
// TODO: unsigned int zWallePlayerRegenerate::anRegenerateCB(xAnimTransition *, xAnimSingle *, void *)

// 0x80221180, size 0x90, line 687
// TODO: unsigned int zWallePlayerMGLose::anStartLoseBoxCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80221210, size 0x90, line 688
// TODO: unsigned int zWallePlayerMGLose::anStartLoseBoxWithGunCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x80221060, size 0x90, line 689
// TODO: unsigned int zWallePlayerMGLose::anStartLoseCryCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x802210F0, size 0x90, line 690
// TODO: unsigned int zWallePlayerMGLose::anStartLoseCryWithGunCheck(xAnimTransition *, xAnimSingle *, void *)
