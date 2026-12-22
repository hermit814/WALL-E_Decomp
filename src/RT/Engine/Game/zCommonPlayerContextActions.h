// 0x800BF6B0, size 0x30, line 32
// TODO: unsigned int zPlayerContextAction::anMountedCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CB1F0, size 0x8, line 34
int zPlayerContextAction::IsPlayerContextAction() {
    return 1;
}

// 0x800CB270, size 0x4, line 35
void zPlayerContextAction::MountEnd() {
}

// 0x800CB290, size 0x8, line 70
unsigned int zPlayerActionBeamRun::GetID() {
    return 0;
}

// 0x800BE9D0, size 0x20, line 77
// TODO: unsigned int zPlayerActionBeamRun::anTurnAroundCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800BE880, size 0x3C, line 79
// TODO: unsigned int zPlayerActionBeamRun::anMountedCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800BE9F0, size 0x10, line 83
// TODO: unsigned int zPlayerActionBeamRun::anDismountCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BE920, size 0x24, line 84
// TODO: unsigned int zPlayerActionBeamRun::anIdleCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BE820, size 0x54, line 85
// TODO: unsigned int zPlayerActionBeamRun::anIdleMountCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BE950, size 0x24, line 86
// TODO: unsigned int zPlayerActionBeamRun::anWalkCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BE8C0, size 0x54, line 87
// TODO: unsigned int zPlayerActionBeamRun::anWalkMountCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BE980, size 0x48, line 88
// TODO: unsigned int zPlayerActionBeamRun::anTurnAroundCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BEB90, size 0x7C, line 91
// TODO: unsigned int zPlayerActionBeamRun::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CB280, size 0x8, line 108
unsigned int zPlayerPoleSwing::GetID() {
    return 0;
}

// 0x800BF410, size 0x7C, line 119
// TODO: unsigned int zPlayerPoleSwing::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BF720, size 0x70, line 120
// TODO: unsigned int zPlayerPoleSwing::anFlingDefCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BF850, size 0xA8, line 121
// TODO: unsigned int zPlayerPoleSwing::anFlingTranCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BF900, size 0x17C, line 122
// TODO: unsigned int zPlayerPoleSwing::anReverseDefCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BFA80, size 0x1A4, line 123
// TODO: unsigned int zPlayerPoleSwing::anReverseTranCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BF6E0, size 0x3C, line 126
// TODO: unsigned int zPlayerPoleSwing::anGrabbedCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800BF790, size 0xB4, line 127
// TODO: unsigned int zPlayerPoleSwing::anFlingCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800BFC30, size 0x18, line 128
// TODO: unsigned int zPlayerPoleSwing::anReverseCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800CB260, size 0x8, line 156
unsigned int zPlayerTrampoline::GetID() {
    return 0;
}

// 0x800C0060, size 0x58, line 164
// TODO: void zPlayerTrampoline::anSpringboardBeforeEnter(xAnimPlay *, xAnimState *, void *)

// 0x800C0130, size 0x74, line 166
// TODO: unsigned int zPlayerTrampoline::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C02C0, size 0xAC, line 167
// TODO: unsigned int zPlayerTrampoline::anLaunchEarlyCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C0540, size 0x70, line 169
// TODO: unsigned int zPlayerTrampoline::anSuccessCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C0370, size 0x34, line 170
// TODO: unsigned int zPlayerTrampoline::anLaunchEarlyCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800C03B0, size 0x12C, line 171
// TODO: unsigned int zPlayerTrampoline::anFailureCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800CB240, size 0x8, line 191
unsigned int zPlayerBoardLaunch::GetID() {
    return 12;
}

// 0x800C0B90, size 0x94, line 201
// TODO: unsigned int zPlayerBoardLaunch::anStartBounceCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C0C30, size 0xEC, line 202
// TODO: unsigned int zPlayerBoardLaunch::anStartApexCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C0EC0, size 0x64, line 203
// TODO: unsigned int zPlayerBoardLaunch::anApexCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800CB230, size 0x8, line 214
unsigned int zPlayerChargeboard::GetID() {
    return 13;
}

// 0x800CB220, size 0x8, line 222
zSpringboard *zPlayerChargeboard::GetSpringboard() const {
    return this->springboard;
}

// 0x800C14E0, size 0x48, line 224
// TODO: void zPlayerChargeboard::anSpringboardBeforeEnter(xAnimPlay *, xAnimState *, void *)

// 0x800C15A0, size 0x84, line 226
// TODO: unsigned int zPlayerChargeboard::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C1700, size 0xC4, line 227
// TODO: unsigned int zPlayerChargeboard::anLaunchCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C1B00, size 0xB0, line 228
// TODO: unsigned int zPlayerChargeboard::anFailCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C17D0, size 0x64, line 229
// TODO: unsigned int zPlayerChargeboard::anLaunchCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800CB210, size 0x8, line 268
unsigned int zPlayerActionLaunch::GetID() {
    return 14;
}

// 0x800C2320, size 0xA4, line 279
// TODO: unsigned int zPlayerActionLaunch::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C26D0, size 0x34, line 280
// TODO: unsigned int zPlayerActionLaunch::anApexCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C2620, size 0x34, line 281
// TODO: unsigned int zPlayerActionLaunch::anFlingCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C2710, size 0x34, line 282
// TODO: unsigned int zPlayerActionLaunch::anLandCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C2940, size 0x90, line 283
// TODO: unsigned int zPlayerActionLaunch::anQuitCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C2220, size 0x8C, line 284
// TODO: void zPlayerActionLaunch::anLaunchBeforeEnter(xAnimPlay *, xAnimState *, void *)

// 0x800C25E0, size 0x34, line 285
// TODO: unsigned int zPlayerActionLaunch::anGrabCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800C2660, size 0x64, line 286
// TODO: unsigned int zPlayerActionLaunch::anLiftCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800C2750, size 0x8, line 287
unsigned int zPlayerActionLaunch::anLandCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800CB200, size 0x8, line 317
unsigned int zPlayerActionPipeClimb::GetID() {
    return 0;
}

// 0x800C3050, size 0x18, line 327
// TODO: unsigned int zPlayerActionPipeClimb::anMountedCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800C3350, size 0x7C, line 331
// TODO: unsigned int zPlayerActionPipeClimb::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C3070, size 0x24, line 336
// TODO: unsigned int zPlayerActionPipeClimb::anIdleCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C2FF0, size 0x54, line 337
// TODO: unsigned int zPlayerActionPipeClimb::anIdleMountCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C30A0, size 0x24, line 338
// TODO: unsigned int zPlayerActionPipeClimb::anWalkForwardCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C30D0, size 0x24, line 339
// TODO: unsigned int zPlayerActionPipeClimb::anWalkBackwardCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C3100, size 0x5C, line 340
// TODO: unsigned int zPlayerActionPipeClimb::anWalkFMountCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800C3160, size 0x5C, line 341
// TODO: unsigned int zPlayerActionPipeClimb::anWalkBMountCheck(xAnimTransition *, xAnimSingle *, void *)
