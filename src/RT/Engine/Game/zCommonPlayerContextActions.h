// 0x800BF6B0, size 0x30, line 32
unsigned int zPlayerContextAction::anMountedCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf68);
}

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

#ifdef NON_MATCHING
// 0x800BE9D0, size 0x20, line 77. Compiles, but does not match the original code.
unsigned int zPlayerActionBeamRun::anTurnAroundCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(unsigned char *)((char *)a0->Dest->CallbackData + 0x28) = *(unsigned char *)((char *)a0->Dest->CallbackData + 0x28) == 0;
    return 0;
}
#endif

// 0x800BE880, size 0x3C, line 79
unsigned int zPlayerActionBeamRun::anMountedCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) | 16;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58);
    *(float *)((char *)t2 + 0xc8) = 0.0f;
    *(float *)((char *)t2 + 0xcc) = 0.0f;
    *(float *)((char *)t2 + 0xd0) = 0.0f;
    return 0;
}

// 0x800BE9F0, size 0x10, line 83
unsigned int zPlayerActionBeamRun::anDismountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(unsigned char *)((char *)a0->Dest->CallbackData + 0x29);
}

// 0x800BE920, size 0x24, line 84
unsigned int zPlayerActionBeamRun::anIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0.0f == *(float *)((char *)a0->Dest->CallbackData + 0x1c);
}

#ifdef NON_MATCHING
// 0x800BE820, size 0x54, line 85. Compiles, but does not match the original code.
unsigned int zPlayerActionBeamRun::anIdleMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    unsigned int ret = 0;
    if (0.0f != *(float *)((char *)a0->Dest->CallbackData + 0x1c)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (v1) {
        ret = 1;
    }
    return ret;
}
#endif

// 0x800BE950, size 0x24, line 86
unsigned int zPlayerActionBeamRun::anWalkCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(float *)((char *)a1->State->CallbackData + 0x1c) > 0.0f;
}

#ifdef NON_MATCHING
// 0x800BE8C0, size 0x54, line 87. Compiles, but does not match the original code.
unsigned int zPlayerActionBeamRun::anWalkMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    unsigned int ret = 0;
    if (!(*(float *)((char *)a0->Dest->CallbackData + 0x1c) > 0.0f)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (v1) {
        ret = 1;
    }
    return ret;
}
#endif

// 0x800BE980, size 0x48, line 88
unsigned int zPlayerActionBeamRun::anTurnAroundCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return fabsf(*(float *)((char *)a0->Dest->CallbackData + 0x18)) > 2.7740264f && *(float *)((char *)a0->Dest->CallbackData + 0x24) >= 0.5f;
}

// 0x800BEB90, size 0x7C, line 91
unsigned int zPlayerActionBeamRun::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && ((zContextObjectManager *)(*(int *)((char *)a0->Dest->CallbackData + 0x4) + 3928))->CheckObjectType((zContextObjectType)4)) {
        v2 = 1;
    }
    return v2;
}

// 0x800CB280, size 0x8, line 108
unsigned int zPlayerPoleSwing::GetID() {
    return 0;
}

// 0x800BF410, size 0x7C, line 119
unsigned int zPlayerPoleSwing::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && ((zContextObjectManager *)(*(int *)((char *)a0->Dest->CallbackData + 0x4) + 3928))->CheckObjectType((zContextObjectType)1)) {
        v2 = 1;
    }
    return v2;
}

// 0x800BF720, size 0x70, line 120
unsigned int zPlayerPoleSwing::anFlingDefCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(unsigned char *)((char *)a0->Dest->CallbackData + 0x10)) {
        v1 = 1;
    }
    return v1;
}

// 0x800BF850, size 0xA8, line 121
unsigned int zPlayerPoleSwing::anFlingTranCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if (*(unsigned char *)((char *)a0->Dest->CallbackData + 0x10) && *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x3c) + 0x8) + 0x8) + 0x8) <= 0.22f) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x800BF900, size 0x17C, line 122
// TODO: unsigned int zPlayerPoleSwing::anReverseDefCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BFA80, size 0x1A4, line 123
// TODO: unsigned int zPlayerPoleSwing::anReverseTranCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x800BF6E0, size 0x3C, line 126
unsigned int zPlayerPoleSwing::anGrabbedCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) | 16;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58);
    *(float *)((char *)t2 + 0xc8) = 0.0f;
    *(float *)((char *)t2 + 0xcc) = 0.0f;
    *(float *)((char *)t2 + 0xd0) = 0.0f;
    return 0;
}

#ifdef NON_MATCHING
// 0x800BF790, size 0xB4, line 127. Compiles, but does not match the original code.
unsigned int zPlayerPoleSwing::anFlingCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) & -17;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58);
    *(float *)((char *)t2 + 0xc8) = *(float *)((char *)t2 + 0x20) * 8.9f;
    *(float *)((char *)t2 + 0xcc) = *(float *)((char *)t2 + 0x24) * 8.9f;
    *(float *)((char *)t2 + 0xd0) = *(float *)((char *)t2 + 0x28) * 8.9f;
    *(float *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58) + 0xcc) = 20.0f;
    *(float *)((char *)a0 + 0xc) = *(float *)((char *)this->player->asset + 0x10) / 0.25f;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) | 0x400000;
    ((zContextObjectManager *)(*(int *)((char *)t1 + 0x4) + 3928))->Dismount((zCommonPlayer *)*(int *)((char *)t1 + 0x4));
    return 0;
}
#endif

// 0x800BFC30, size 0x18, line 128
unsigned int zPlayerPoleSwing::anReverseCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(unsigned char *)((char *)a0->Dest->CallbackData + 0x11) = 1;
    return 0;
}

// 0x800CB260, size 0x8, line 156
unsigned int zPlayerTrampoline::GetID() {
    return 0;
}

// 0x800C0060, size 0x58, line 164
void zPlayerTrampoline::anSpringboardBeforeEnter(xAnimPlay *a0, xAnimState *a1, void *a2) {
    xAnimSetMultifileFromCode(a0, a1, (unsigned int)*(float *)((char *)*(int *)((char *)*(int *)((char *)a1->CallbackData + 0x4) + 0x1110) + 0xc0));
}

// 0x800C0130, size 0x74, line 166
unsigned int zPlayerTrampoline::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1110)) {
        v1 = 1;
    }
    return v1;
}

// 0x800C02C0, size 0xAC, line 167
unsigned int zPlayerTrampoline::anLaunchEarlyCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
    if (((zPlayerInput *)t2)->Pressed((zPlayerInputNS::Action)10, false, true)) {
        if (!*(int *)((char *)t1 + 0xc)) {
            int v1;
            if ((a1->State->Data->Duration - a1->Time) / a1->CurrentSpeed < 0.25f) {
                v1 = 1;
            } else {
                v1 = 2;
            }
            *(int *)((char *)t1 + 0xc) = v1;
        }
        return 1;
    }
    return 0;
}

// 0x800C0540, size 0x70, line 169
unsigned int zPlayerTrampoline::anSuccessCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(int *)((char *)a1->State->CallbackData + 0xc) == 1) {
        v1 = 1;
    }
    return v1;
}

// 0x800C0370, size 0x34, line 170
unsigned int zPlayerTrampoline::anLaunchEarlyCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zSpringboard *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1110))->Launch();
    return 0;
}

// 0x800C03B0, size 0x12C, line 171
// TODO: unsigned int zPlayerTrampoline::anFailureCB(xAnimTransition *, xAnimSingle *, void *)

// 0x800CB240, size 0x8, line 191
unsigned int zPlayerBoardLaunch::GetID() {
    return 12;
}

// 0x800C0B90, size 0x94, line 201
unsigned int zPlayerBoardLaunch::anStartBounceCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1110) && !*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1110) + 0xb8) + 0x45)) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

#ifdef NON_MATCHING
// 0x800C0C30, size 0xEC, line 202. Compiles, but does not match the original code.
unsigned int zPlayerBoardLaunch::anStartApexCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    xVec3 tmp1;
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1110);
        int v2 = 0;
        if (t3 && !*(unsigned char *)((char *)*(int *)((char *)t3 + 0xb8) + 0x45)) {
            v2 = 1;
        }
        bool v3 = false;
        if (v2) {
            ((zSpringboard *)t3)->GetLaunchVelocity(tmp1);
            bool t4 = globals.sceneCur->gravity * (0.5f * a0->Dest->Data->Duration / a0->Dest->Speed) + tmp1.y <= 0.0f;
            v3 = t4;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x800C0EC0, size 0x64, line 203. Compiles, but does not match the original code.
unsigned int zPlayerBoardLaunch::anApexCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(float *)((char *)globals.sceneCur + 0xc) * (0.5f * *(float *)((char *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x20) + 0x10) / *(float *)((char *)*(int *)((char *)this + 0x4) + 0x1c)) + *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44) + 0x4) + 0x58) + 0xcc) <= 0.0f;
}
#endif

// 0x800CB230, size 0x8, line 214
unsigned int zPlayerChargeboard::GetID() {
    return 13;
}

// 0x800CB220, size 0x8, line 222
zSpringboard *zPlayerChargeboard::GetSpringboard() const {
    return this->springboard;
}

// 0x800C14E0, size 0x48, line 224
void zPlayerChargeboard::anSpringboardBeforeEnter(xAnimPlay *a0, xAnimState *a1, void *a2) {
    int v1 = 0;
    if (*(float *)((char *)*(int *)((char *)a1->CallbackData + 0x10) + 0xc0) > 80.0f && *(float *)((char *)*(int *)((char *)a1->CallbackData + 0x10) + 0xc0) < 100.0f) {
        v1 = 1;
    }
    int v2 = 45;
    if (v1) {
        v2 = 90;
    }
    xAnimSetMultifileFromCode(a0, a1, v2);
}

// 0x800C15A0, size 0x84, line 226
unsigned int zPlayerChargeboard::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && ((zPlayerChargeboard *)a0->Dest->CallbackData)->StartCheck(a0, a1)) {
        v2 = 1;
    }
    return v2;
}

#ifdef NON_MATCHING
// 0x800C1700, size 0xC4, line 227. Compiles, but does not match the original code.
inline bool inl65C15A_0(int t2, void *t1) { return ((zPlayerInput *)t2)->On((zPlayerInputNS::Action)10, false, true) || *(unsigned char *)((char *)t1 + 0x14); }
inline bool inl65C15A_1(int t2, void *t1) { return !inl65C15A_0(t2, t1) && *(int *)((char *)*(int *)((char *)t1 + 0x10) + 0xbc) == 2; }
unsigned int zPlayerChargeboard::anLaunchCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc);
    return (inl65C15A_1(t2, t1) && PLAYERANIM_CHARGEBOARD_COMPRESSED & xEntGetAnimFlags((const xEnt *)*(int *)((char *)t1 + 0x4)));
}
#endif

#ifdef NON_MATCHING
// 0x800C1B00, size 0xB0, line 228. Compiles, but does not match the original code.
unsigned int zPlayerChargeboard::anFailCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a1->State->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        int v2;
        if (PLAYERANIM_CHARGEBOARD_COMPRESSING & xEntGetAnimFlags((const xEnt *)t4)) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc);
            int v1;
            if (!((zPlayerInput *)t5)->On((zPlayerInputNS::Action)10, false, true)) {
                *(unsigned char *)((char *)t3 + 0x14) = 1;
                ((zSpringboard *)*(int *)((char *)t3 + 0x10))->Fail();
                v1 = 1;
            } else {
                v1 = 0;
            }
            v2 = v1;
        } else {
            v2 = 0;
        }
        return (unsigned int)(-v2 | v2) >> 31;
    }
    return t2;
}
#endif

// 0x800C17D0, size 0x64, line 229
unsigned int zPlayerChargeboard::anLaunchCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = *(int *)((char *)t1 + 0x10);
    if (*(int *)((char *)t2 + 0xbc) == 1) {
        int t3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x3c) + 0x8) + 0x8);
        *(float *)((char *)t1 + 0xc) = *(float *)((char *)t3 + 0x8) / *(float *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x20) + 0x10);
    }
    ((zSpringboard *)*(int *)((char *)t1 + 0x10))->Launch();
    return 0;
}

// 0x800CB210, size 0x8, line 268
unsigned int zPlayerActionLaunch::GetID() {
    return 14;
}

// 0x800C2320, size 0xA4, line 279
unsigned int zPlayerActionLaunch::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2 != 0) {
        bool v3;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0) == 0) {
            v3 = false;
        } else {
            bool v2;
            if (*(int *)((char *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0) + 0x28) != 1) {
                v2 = false;
            } else {
                bool v1;
                if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0) == 0) {
                    v1 = false;
                } else {
                    v1 = *(int *)((char *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0) + 0xbc) == 1;
                }
                v2 = v1;
            }
            v3 = v2;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}

// 0x800C26D0, size 0x34, line 280
unsigned int zPlayerActionLaunch::anApexCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0) == 0) {
        return 0;
    }
    return *(int *)((char *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0) + 0xbc) == 7;
}

// 0x800C2620, size 0x34, line 281
unsigned int zPlayerActionLaunch::anFlingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0) == 0) {
        return 0;
    }
    return *(int *)((char *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0) + 0xbc) == 5;
}

// 0x800C2710, size 0x34, line 282
unsigned int zPlayerActionLaunch::anLandCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0) == 0) {
        return 0;
    }
    return *(int *)((char *)*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0) + 0xbc) == 8;
}

#ifdef NON_MATCHING
// 0x800C2940, size 0x90, line 283. Compiles, but does not match the original code.
unsigned int zPlayerActionLaunch::anQuitCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if (!*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0) || !*(int *)((char *)*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0) + 0xbc)) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x800C2220, size 0x8C, line 284. Compiles, but does not match the original code.
void zPlayerActionLaunch::anLaunchBeforeEnter(xAnimPlay *a0, xAnimState *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)*(int *)((char *)a1 + 0x44) + 0x4) + 0x10f0);
    if (t1) {
        unsigned int t2 = ((zLaunch *)t1)->GetLaunchHash();
        int t3 = *(int *)((char *)a1 + 0x4c);
        int t4 = *(int *)t3;
        if ((unsigned int)t4 > 0) {
            unsigned int v1 = t2;
            int v2 = 0;
            for (int i5 = 0; i5 < t4; i5++) {
                if (v1 == *(int *)((char *)(t3 + v2 * 8) + 0x4)) {
                    int t6 = t3 + (v2 << 3);
                    *(int *)((char *)a1 + 0x20) = *(int *)((char *)t6 + 0x8);
                    v1 = t6;
                    break;
                }
                v2++;
            }
            return;
        } else {
            return;
        }
    } else {
        return;
    }
}
#endif

// 0x800C25E0, size 0x34, line 285
unsigned int zPlayerActionLaunch::anGrabCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zLaunch *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10f0))->WindupGrab();
    return 0;
}

// 0x800C2660, size 0x64, line 286
unsigned int zPlayerActionLaunch::anLiftCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    ((zLaunch *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x10f0))->GotoLiftState();
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) | 16;
    ((VObj_1C_100_E8EA *)*(int *)((char *)t1 + 0x4))->f100(2);
    return 0;
}

// 0x800C2750, size 0x8, line 287
unsigned int zPlayerActionLaunch::anLandCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800CB200, size 0x8, line 317
unsigned int zPlayerActionPipeClimb::GetID() {
    return 0;
}

// 0x800C3050, size 0x18, line 327
unsigned int zPlayerActionPipeClimb::anMountedCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(int *)((char *)a0->Dest->CallbackData + 0x20) = 1;
    return 0;
}

// 0x800C3350, size 0x7C, line 331
unsigned int zPlayerActionPipeClimb::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && ((zContextObjectManager *)(*(int *)((char *)a0->Dest->CallbackData + 0x4) + 3928))->CheckObjectType((zContextObjectType)5)) {
        v2 = 1;
    }
    return v2;
}

// 0x800C3070, size 0x24, line 336
unsigned int zPlayerActionPipeClimb::anIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0.0f == *(float *)((char *)a0->Dest->CallbackData + 0x14);
}

#ifdef NON_MATCHING
// 0x800C2FF0, size 0x54, line 337. Compiles, but does not match the original code.
unsigned int zPlayerActionPipeClimb::anIdleMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    unsigned int ret = 0;
    if (0.0f != *(float *)((char *)a0->Dest->CallbackData + 0x14)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (v1) {
        ret = 1;
    }
    return ret;
}
#endif

// 0x800C30A0, size 0x24, line 338
unsigned int zPlayerActionPipeClimb::anWalkForwardCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(float *)((char *)a0->Dest->CallbackData + 0x14) > 0.0f;
}

// 0x800C30D0, size 0x24, line 339
unsigned int zPlayerActionPipeClimb::anWalkBackwardCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(float *)((char *)a0->Dest->CallbackData + 0x14) < 0.0f;
}

#ifdef NON_MATCHING
// 0x800C3100, size 0x5C, line 340. Compiles, but does not match the original code.
unsigned int zPlayerActionPipeClimb::anWalkFMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    unsigned int ret = 0;
    if (!(*(float *)((char *)a0->Dest->CallbackData + 0x14) > 0.0f)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (v1) {
        ret = 1;
    }
    return ret;
}
#endif

#ifdef NON_MATCHING
// 0x800C3160, size 0x5C, line 341. Compiles, but does not match the original code.
unsigned int zPlayerActionPipeClimb::anWalkBMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    unsigned int ret = 0;
    if (!(*(float *)((char *)a0->Dest->CallbackData + 0x14) < 0.0f)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (v1) {
        ret = 1;
    }
    return ret;
}
#endif
