// 0x802129F0, size 0xE60, line 68
// TODO: void zWallePlayerIdle::AddStates(xAnimTable *)

// 0x80213850, size 0x134, line 534
// TODO: void zWallePlayerIdle::AddActionTransitions(xAnimTable *)

// 0x80213990, size 0x200, line 553
// TODO: void zWallePlayerIdle::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x802140B0, size 0x774, line 574
// TODO: void zWallePlayerIdle::AddInternalTransitions(xAnimTable *)

// 0x80214A50, size 0x17C, line 699
// TODO: void zWallePlayerIdle::Reset()
//   locals: int i; int j; unsigned int choice

// 0x80214BD0, size 0x170, line 882
// TODO: unsigned int zWallePlayerIdle::ExtraIdleCB(xAnimTransition *, xAnimSingle *)
//   locals: ExtraIdleTableEntry *variantGroup; unsigned int choice; int i

// 0x80214D40, size 0x3C, line 944
void zWallePlayerIdle::Begin() {
    this->zPlayerIdle::Begin();
    this->idleCount = 2;
    this->idleHeadTrack = true;
}

#ifdef NON_MATCHING
// 0x80214D80, size 0x40, line 951. Compiles, but does not match the original code.
void zWallePlayerIdle::Update(float a0) {
    this->zPlayerAction::Update(a0);
    if (this->idleHeadTrack) {
        ((zWallePlayer *)this->player)->HeadTrackingLookAtUpdate();
    }
}
#endif

// 0x80214DC0, size 0xF8, line 967
// TODO: void zWallePlayerIdle::Move(xScene *, float, xEntFrame *)

// 0x80214EC0, size 0x4, line 985
void zWallePlayerIdle::Setup() {
}

// 0x80214ED0, size 0x50, line 994
// TODO: void zWallePlayerSkidStop::AddActionTransitions(xAnimTable *)

// 0x80214F20, size 0x50, line 1006
// TODO: void zWallePlayerSlip::AddActionTransitions(xAnimTable *)

// 0x80214F70, size 0x108, line 1018
// TODO: void zWallePlayerWalk::AddStates(xAnimTable *)

// 0x80215080, size 0x290, line 1029
// TODO: void zWallePlayerWalk::AddActionTransitions(xAnimTable *)
//   locals: zPlayerDefeated *defeated

// 0x80215390, size 0xFC, line 1070
// TODO: void zWallePlayerWalk::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80215790, size 0x17C, line 1081
// TODO: void zWallePlayerWalk::AddInternalTransitions(xAnimTable *)

// 0x80215910, size 0x4, line 1132
void zWallePlayerWalk::Setup() {
}

// 0x80215920, size 0xF8, line 1136
// TODO: void zWallePlayerWalk::Move(xScene *, float, xEntFrame *)

// 0x80215A20, size 0x34, line 1154
void zWallePlayerWalk::Update(float a0) {
    this->zPlayerWalk::Update(a0);
    ((zWallePlayer *)this->player)->HeadTrackingLookAtUpdate();
}

// 0x80215A60, size 0xCC, line 1172
// TODO: void zWallePlayerRun::AddStates(xAnimTable *)

// 0x80215B30, size 0x10C, line 1182
// TODO: void zWallePlayerRun::AddActionTransitions(xAnimTable *)

// 0x80215C40, size 0xC8, line 1198
// TODO: void zWallePlayerRun::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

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
// TODO: void zWallePlayerJump::AddActionTransitions(xAnimTable *)

// 0x80215F80, size 0x1B4, line 1254
// TODO: void zWallePlayerFall::AddStates(xAnimTable *)

// 0x80216140, size 0xAC, line 1267
// TODO: void zWallePlayerFall::AddActionTransitions(xAnimTable *)

// 0x802161F0, size 0x144, line 1280
// TODO: void zWallePlayerFall::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x802164A0, size 0x148, line 1297
// TODO: void zWallePlayerFall::AddInternalTransitions(xAnimTable *)

// 0x80216650, size 0x1BC, line 1331
// TODO: void zWallePlayerLand::AddStates(xAnimTable *)

// 0x80216810, size 0x170, line 1351
// TODO: void zWallePlayerLand::AddActionTransitions(xAnimTable *)

// 0x80216980, size 0x204, line 1371
// TODO: void zWallePlayerLand::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80216EF0, size 0x80, line 1393
// TODO: void zWallePlayerLand::AddInternalTransitions(xAnimTable *)

// 0x80216F70, size 0x94, line 1435
// TODO: void zWallePlayerWalkStart::AddActionTransitions(xAnimTable *)

// 0x80217010, size 0x1BC, line 1450
// TODO: void zWallePlayerDash::AddStates(xAnimTable *)

// 0x802171D0, size 0xDC, line 1463
// TODO: void zWallePlayerDash::AddActionTransitions(xAnimTable *)

// 0x802172B0, size 0xC8, line 1475
// TODO: void zWallePlayerDash::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x802174E0, size 0x140, line 1483
// TODO: void zWallePlayerDash::AddInternalTransitions(xAnimTable *)

// 0x80217620, size 0x4, line 1494
void zWallePlayerDash::Begin() {
}

// 0x80217630, size 0x2A8, line 1517
// TODO: void zWallePlayerHitLaunch::AddStates(xAnimTable *)

#ifdef NON_MATCHING
// 0x802178E0, size 0xB0, line 1533. Compiles, but does not match the original code.
void zWallePlayerHitLaunch::AddActionTransitions(xAnimTable *table) {
    this->zPlayerHitLaunch::AddActionTransitions(table);
    zCommonPlayerActionsNormalTransitions(this->manager, table, "DebugFont" + 3094, 0, 0, 1000, 0.0f, 0, 0);
    zPlayerActionManager *t1 = this->manager;
    zPlayerAction *t2 = t1->GetAction(9);
    ((zPlayerDefeated *)t2)->AddLandFrontTransitionsFrom(table, "DebugFont" + 2851, 0, 0);
    ((zPlayerDefeated *)t2)->AddLandBackTransitionsFrom(table, "DebugFont" + 2872, 0, 0);
}
#endif

// 0x80217990, size 0x84, line 1544
// TODO: void zWallePlayerHitLaunch::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x80217A20, size 0xC4, line 1551
// TODO: void zWallePlayerHitLaunch::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80217C50, size 0x338, line 1559
// TODO: void zWallePlayerHitLaunch::AddInternalTransitions(xAnimTable *)

// 0x80217F90, size 0x50, line 1581
// TODO: void zWallePlayerHitLaunch::Begin()

// 0x80217FE0, size 0x130, line 1602
// TODO: void zWallePlayerShootGun::AddStates(xAnimTable *)

// 0x80218110, size 0x14C, line 1610
// TODO: void zWallePlayerShootGun::AddInternalTransitions(xAnimTable *)

// 0x802186D0, size 0x110, line 1626
// TODO: void zWallePlayerShootGun::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x802187E0, size 0x50, line 1634
// TODO: void zWallePlayerShootGun::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x80218830, size 0x124, line 1639
// TODO: void zWallePlayerShootGun::AddActionTransitions(xAnimTable *)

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

// 0x802189A0, size 0x120, line 1679
// TODO: void zWallePlayerShootGun::Move(xScene *, float, xEntFrame *)

// 0x80218AC0, size 0x234, line 1703
// TODO: unsigned int zWallePlayerShootGun::StartCheck(xAnimTransition *, xAnimSingle *)
//   locals: zWallePlayer *wPlayer; unsigned int buttonPressed; unsigned int buttonHeld

// 0x80218D00, size 0x130, line 1792
// TODO: void zWallePlayerThrowCube::AddStates(xAnimTable *)

// 0x80218E30, size 0x4, line 1800
void zWallePlayerThrowCube::AddInternalTransitions(xAnimTable *a0) {
}

// 0x80218E40, size 0x110, line 1810
// TODO: void zWallePlayerThrowCube::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80219290, size 0x50, line 1818
// TODO: void zWallePlayerThrowCube::AddStandardTransitionsFrom(xAnimTable *, const char *)

#ifdef NON_MATCHING
// 0x802192E0, size 0xA8, line 1823. Compiles, but does not match the original code.
void zWallePlayerThrowCube::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "DebugFont" + 3389, 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "DebugFont" + 3389);
    this->manager->AddStandardTransitionsTo(8, table, "DebugFont" + 3389);
    this->manager->AddStandardTransitionsTo(32, table, "DebugFont" + 3389);
}
#endif

// 0x80219390, size 0x80, line 1862
// TODO: void zWallePlayerThrowCube::Begin()
//   locals: zWallePlayer *wPlayer

// 0x80219410, size 0x44, line 1879
// TODO: void zWallePlayerThrowCube::End()
//   locals: zWallePlayer *wPlayer

// 0x80219460, size 0x7C, line 1887
// TODO: void zWallePlayerThrowCube::Update(float)
//   locals: zWallePlayer *wPlayer

// 0x802194E0, size 0xB8, line 1943
// TODO: void zWallePlayerSwitchCube::AddStates(xAnimTable *)

// 0x802195A0, size 0x4, line 1949
void zWallePlayerSwitchCube::AddInternalTransitions(xAnimTable *a0) {
}

// 0x802195B0, size 0xB0, line 1959
// TODO: void zWallePlayerSwitchCube::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80219820, size 0x50, line 1965
// TODO: void zWallePlayerSwitchCube::AddStandardTransitionsFrom(xAnimTable *, const char *)

#ifdef NON_MATCHING
// 0x80219870, size 0xA8, line 1970. Compiles, but does not match the original code.
void zWallePlayerSwitchCube::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "DebugFont" + 3436, 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "DebugFont" + 3436);
    this->manager->AddStandardTransitionsTo(8, table, "DebugFont" + 3436);
    this->manager->AddStandardTransitionsTo(32, table, "DebugFont" + 3436);
}
#endif

// 0x80219920, size 0x10, line 1980
// TODO: void zWallePlayerSwitchCube::Begin()

// 0x80219930, size 0xC, line 1984
// TODO: void zWallePlayerSwitchCube::End()

// 0x80219940, size 0xDC, line 1990
// TODO: void zWallePlayerSwitchCube::Move(xScene *, float, xEntFrame *)

// 0x80219A20, size 0x130, line 2034
// TODO: void zWallePlayerZeroPointHit::AddStates(xAnimTable *)

#ifdef NON_MATCHING
// 0x80219B50, size 0x6C, line 2047. Compiles, but does not match the original code.
void zWallePlayerZeroPointHit::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(33, table, "DebugFont" + 3532);
    this->manager->AddStandardTransitionsTo(9, table, "DebugFont" + 3532);
}
#endif

// 0x80219BC0, size 0x114, line 2064
// TODO: void zWallePlayerZeroPointHit::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80219FC0, size 0x4, line 2076
void zWallePlayerZeroPointHit::AddInternalTransitions(xAnimTable *a0) {
}

// 0x80219FD0, size 0x130, line 2147
// TODO: void zWallePlayerZeroPointLaunch::AddStates(xAnimTable *)

#ifdef NON_MATCHING
// 0x8021A100, size 0x6C, line 2160. Compiles, but does not match the original code.
void zWallePlayerZeroPointLaunch::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(34, table, "DebugFont" + 3642);
    this->manager->AddStandardTransitionsTo(9, table, "DebugFont" + 3532);
}
#endif

// 0x8021A170, size 0x114, line 2166
// TODO: void zWallePlayerZeroPointLaunch::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021A590, size 0x4, line 2178
void zWallePlayerZeroPointLaunch::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8021A5A0, size 0x14, line 2183
// TODO: void zWallePlayerZeroPointLaunch::End()

// 0x8021A5C0, size 0x130, line 2265
// TODO: void zWallePlayerZeroPointLand::AddStates(xAnimTable *)

#ifdef NON_MATCHING
// 0x8021A6F0, size 0x80, line 2278. Compiles, but does not match the original code.
void zWallePlayerZeroPointLand::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "DebugFont" + 3747, 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "DebugFont" + 3747);
}
#endif

// 0x8021A770, size 0x114, line 2290
// TODO: void zWallePlayerZeroPointLand::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021AB90, size 0x4, line 2302
void zWallePlayerZeroPointLand::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8021ABA0, size 0x34C, line 2382
// TODO: void zWallePlayerIntoCube::AddStates(xAnimTable *)

// 0x8021AEF0, size 0x388, line 2404
// TODO: void zWallePlayerIntoCube::AddInternalTransitions(xAnimTable *)

// 0x8021BCC0, size 0x16C, line 2425
// TODO: void zWallePlayerIntoCube::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021C370, size 0x108, line 2443
// TODO: void zWallePlayerIntoCube::AddActionTransitions(xAnimTable *)

// 0x8021C4F0, size 0x58, line 2461
// TODO: void zWallePlayerIntoCube::AddStorkedTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))

// 0x8021C550, size 0x50, line 2466
// TODO: void zWallePlayerIntoCube::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x8021C5A0, size 0x10, line 2472
void zWallePlayerIntoCube::Setup() {
    this->releaseVelocityModifier = -1.0f;
}

// 0x8021C5B0, size 0x4, line 2477
void zWallePlayerIntoCube::AddTweaks() {
}

// 0x8021C5C0, size 0x230, line 2484
// TODO: void zWallePlayerIntoCube::Begin()

// 0x8021C7F0, size 0x214, line 2520
// TODO: void zWallePlayerIntoCube::Update(float)

// 0x8021CA10, size 0x4, line 2787
void zWallePlayerIntoCube::End() {
}

// 0x8021CA20, size 0x314, line 2797
// TODO: void zWallePlayerCompactTrash::AddStates(xAnimTable *)

// 0x8021CD40, size 0x228, line 2819
// TODO: void zWallePlayerCompactTrash::AddInternalTransitions(xAnimTable *)

// 0x8021CF90, size 0x110, line 2837
// TODO: void zWallePlayerCompactTrash::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021D5E0, size 0x110, line 2845
// TODO: void zWallePlayerCompactTrash::AddActionTransitions(xAnimTable *)

// 0x8021D6F0, size 0x50, line 2859
// TODO: void zWallePlayerCompactTrash::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x8021D740, size 0x144, line 2945
// TODO: unsigned int zWallePlayerCompactTrash::LiftCubeCB(xAnimTransition *, xAnimSingle *)
//   locals: zWallePlayer *wPlayer; eProjectileType projectileType

// 0x8021D890, size 0x138, line 2973
// TODO: void zWallePlayerCompactTrash::Begin()
//   locals: zWallePlayer *wPlayer

// 0x8021D9D0, size 0x44, line 3030
// TODO: void zWallePlayerCompactTrash::End()

// 0x8021DA20, size 0x14, line 3044
// TODO: void zWallePlayerCompactTrash::Update(float)

// 0x8021DA40, size 0x6C, line 3060
// TODO: void zWallePlayerReverse::AddStates(xAnimTable *)

// 0x8021DAB0, size 0x4, line 3067
void zWallePlayerReverse::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8021DAC0, size 0x110, line 3074
void zWallePlayerReverse::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(0, table, "Reverse*");
    this->manager->AddStandardTransitionsTo(1, table, "Reverse*");
    this->manager->AddStandardTransitionsTo(3, table, "Reverse*");
    this->manager->AddStandardTransitionsTo(2, table, "Reverse*");
    this->manager->AddStandardTransitionsTo(5, table, "Reverse*");
    this->manager->AddStandardTransitionsTo(8, table, "Reverse*");
    this->manager->AddStandardTransitionsTo(21, table, "Reverse*");
    this->manager->AddStandardTransitionsTo(24, table, "Reverse*");
    this->manager->AddStandardTransitionsTo(32, table, "Reverse*");
    this->AddStandardTransitionsFrom(table, "Reverse*");
}

// 0x8021DBD0, size 0x70, line 3093
// TODO: void zWallePlayerReverse::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021DCD0, size 0x14, line 3099
// TODO: void zWallePlayerReverse::Update(float)

// 0x8021DCF0, size 0x10, line 3114
// TODO: void zWallePlayerReverse::End()

// 0x8021DD00, size 0x1A8, line 3187
// TODO: void zWallePlayerStorkJump::AddStates(xAnimTable *)

// 0x8021DEB0, size 0xFC, line 3199
// TODO: void zWallePlayerStorkJump::AddActionTransitions(xAnimTable *)

// 0x8021E010, size 0x50, line 3212
// TODO: void zWallePlayerStorkJump::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x8021E060, size 0x1DC, line 3218
// TODO: void zWallePlayerStorkJump::AddInternalTransitions(xAnimTable *)

// 0x8021E790, size 0x70, line 3238
// TODO: void zWallePlayerStorkJump::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021E990, size 0x10, line 3243
void zWallePlayerStorkJump::Update(float a0) {
    this->timer = this->timer + a0;
    this->zPlayerAction::Update(a0);
}

// 0x8021E9A0, size 0x45C, line 3250
// TODO: void zWallePlayerStorkJump::Move(xScene *, float, xEntFrame *)
//   locals: zWallePlayer *wplayer; xVec3 accel; float gravity; float reachable; float height; float burned; float burnRate
//           ; float gas; float stickMag; float burnAmt; float blendDiff; float pitchLerpDest; float *pitchLerp

// 0x8021EE00, size 0x10, line 3599
void zWallePlayerStorkJump::Setup() {
    this->hopped = false;
    this->hoppedAgain = false;
}

// 0x8021EE10, size 0x128, line 3605
// TODO: void zWallePlayerStorkJump::Begin()

// 0x8021EF40, size 0x84, line 3662
// TODO: void zWallePlayerStorkJump::End()

// 0x8021EFD0, size 0xC, line 3714
float zWallePlayerStorkJump::GetXZVelocity() {
    return zWallePlayerStorkJumpNS::XZ_VELOCITY;
}

// 0x8021EFE0, size 0xC, line 3719
float zWallePlayerStorkJump::GetGasTankSize() {
    return zWallePlayerStorkJumpNS::GAS_TANK;
}

// 0x8021EFF0, size 0xC4, line 3729
// TODO: void zWallePlayerDefeated::AddStates(xAnimTable *)

// 0x8021F0C0, size 0x4, line 3737
void zWallePlayerDefeated::AddInternalTransitions(xAnimTable *a0) {
    this->zPlayerDefeated::AddInternalTransitions(a0);
}

// 0x8021F0D0, size 0xC0, line 3741
// TODO: void zWallePlayerDefeated::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021F310, size 0x4, line 3747
void zWallePlayerDefeated::AddActionTransitions(xAnimTable *a0) {
    this->zPlayerDefeated::AddActionTransitions(a0);
}

// 0x8021F320, size 0x98, line 3759
// TODO: void zWallePlayerDefeated::Begin()
//   locals: zWallePlayer *wPlayer

// 0x8021F3C0, size 0xD0, line 3774
// TODO: void zWallePlayerDefeated::Update(float)
//   locals: xAnimSingle *single; float fadeTime

// 0x8021F490, size 0xC4, line 3798
// TODO: void zWallePlayerContextSwitchLever::AddStates(xAnimTable *)

// 0x8021F560, size 0xA4, line 3804
void zWallePlayerContextSwitchLever::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ContextSwitchLever*", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "ContextSwitchLever*");
    this->manager->AddStandardTransitionsTo(8, table, "ContextSwitchLever*");
    this->manager->AddStandardTransitionsTo(32, table, "ContextSwitchLever*");
}

// 0x8021F610, size 0xB0, line 3813
// TODO: void zWallePlayerContextSwitchLever::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021F7C0, size 0x14, line 3819
// TODO: void zWallePlayerContextSwitchLever::Update(float)

// 0x8021F7E0, size 0x70, line 3852
// TODO: void zWallePlayerContextSwitchLever::Begin()

// 0x8021F850, size 0x100, line 3865
// TODO: void zWallePlayerContextFixVendingMachine::AddStates(xAnimTable *)

// 0x8021F950, size 0xA4, line 3872
void zWallePlayerContextFixVendingMachine::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "ContextFixVending*", 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "ContextFixVending*");
    this->manager->AddStandardTransitionsTo(8, table, "ContextFixVending*");
    this->manager->AddStandardTransitionsTo(32, table, "ContextFixVending*");
}

// 0x8021FA00, size 0xE8, line 3881
// TODO: void zWallePlayerContextFixVendingMachine::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021FCA0, size 0x14, line 3888
// TODO: void zWallePlayerContextFixVendingMachine::Update(float)

// 0x8021FCC0, size 0x10, line 3910
// TODO: void zWallePlayerContextFixVendingMachine::Begin()

// 0x8021FCD0, size 0x6C, line 3924
// TODO: void zWallePlayerContextOverHeadGrab::AddStates(xAnimTable *)

// 0x8021FD40, size 0x4, line 3929
void zWallePlayerContextOverHeadGrab::AddInternalTransitions(xAnimTable *a0) {
}

#ifdef NON_MATCHING
// 0x8021FD50, size 0xA8, line 3936. Compiles, but does not match the original code.
void zWallePlayerContextOverHeadGrab::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "DebugFont" + 4947, 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "DebugFont" + 4947);
    this->manager->AddStandardTransitionsTo(8, table, "DebugFont" + 4947);
    this->manager->AddStandardTransitionsTo(32, table, "DebugFont" + 4967);
}
#endif

// 0x8021FE00, size 0x70, line 3945
// TODO: void zWallePlayerContextOverHeadGrab::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8021FEF0, size 0x14, line 3950
// TODO: void zWallePlayerContextOverHeadGrab::Update(float)

// 0x8021FF10, size 0x70, line 3969
// TODO: void zWallePlayerContextOverHeadGrab::Begin()

// 0x8021FF80, size 0xC0, line 3981
// TODO: void zWallePlayerContextPickUpCube::AddStates(xAnimTable *)

// 0x80220040, size 0x4, line 3987
void zWallePlayerContextPickUpCube::AddInternalTransitions(xAnimTable *a0) {
}

#ifdef NON_MATCHING
// 0x80220050, size 0xA8, line 3993. Compiles, but does not match the original code.
void zWallePlayerContextPickUpCube::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsNormalTransitions(this->manager, table, "DebugFont" + 5032, 0, 0, 1000, 0.15f, 0, 0);
    this->manager->AddStandardTransitionsTo(9, table, "DebugFont" + 5032);
    this->manager->AddStandardTransitionsTo(8, table, "DebugFont" + 5032);
    this->manager->AddStandardTransitionsTo(32, table, "DebugFont" + 5032);
}
#endif

// 0x80220100, size 0xB4, line 4007
// TODO: void zWallePlayerContextPickUpCube::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80220340, size 0x50, line 4014
// TODO: void zWallePlayerContextPickUpCube::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x80220390, size 0x14, line 4020
// TODO: void zWallePlayerContextPickUpCube::Update(float)

// 0x802203B0, size 0xC, line 4082
// TODO: void zWallePlayerContextPickUpCube::End()

// 0x802203C0, size 0x4, line 4087
void zWallePlayerContextPickUpCube::Begin() {
}

// 0x802203D0, size 0x1A8, line 4097
// TODO: void zWallePlayerRegenerate::AddStates(xAnimTable *)

// 0x80220580, size 0x1AC, line 4106
// TODO: void zWallePlayerRegenerate::AddActionTransitions(xAnimTable *)

// 0x80220730, size 0x140, line 4126
// TODO: void zWallePlayerRegenerate::AddInternalTransitions(xAnimTable *)

// 0x80220950, size 0xB8, line 4133
// TODO: void zWallePlayerRegenerate::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80220C80, size 0x1B4, line 4177
// TODO: void zWallePlayerMGLose::AddStates(xAnimTable *)

// 0x80220E40, size 0x100, line 4189
// TODO: void zWallePlayerMGLose::AddInternalTransitions(xAnimTable *)

// 0x80220F40, size 0x114, line 4198
// TODO: void zWallePlayerMGLose::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x802212A0, size 0x34, line 4206
void zWallePlayerMGLose::Timestep(float a0) {
    this->randomizer = xrand_GenRandInt32() & 3;
}

// 0x802212E0, size 0x50, line 4238
// TODO: void zWallePlayerCheat::Begin()
