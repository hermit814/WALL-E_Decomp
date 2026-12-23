// 0x800BF6B0, size 0x30, line 32
unsigned int zPlayerContextAction::anMountedCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(unsigned char *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf68);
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

// 0x800BE9D0, size 0x20, line 77
unsigned int zPlayerActionBeamRun::anTurnAroundCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(bool *)((char *)a1->State->CallbackData + 0x28) = *(unsigned char *)((char *)a1->State->CallbackData + 0x28) == 0;
    return 0;
}

// 0x800BE880, size 0x3C, line 79
unsigned int zPlayerActionBeamRun::anMountedCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) |= 16;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58);
    ((xVec3 *)(t2 + 200))->assign(0.0f);
    return 0;
}

// 0x800BE9F0, size 0x10, line 83
unsigned int zPlayerActionBeamRun::anDismountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(unsigned char *)((char *)a1->State->CallbackData + 0x29);
}

// 0x800BE920, size 0x24, line 84
unsigned int zPlayerActionBeamRun::anIdleCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0.0f == *(float *)((char *)a1->State->CallbackData + 0x1c);
}

#ifdef NON_MATCHING
// 0x800BE820, size 0x54, line 85. Compiles, but does not match the original code.
unsigned int zPlayerActionBeamRun::anIdleMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (0.0f != *(float *)((char *)a1->State->CallbackData + 0x1c)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (!v1) {
        return 0;
    }
    return 1;
}
#endif

// 0x800BE950, size 0x24, line 86
// zPlayerActionBeamRun::anWalkCheck(xAnimTransition *, xAnimSingle *, void *): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x800BE8C0, size 0x54, line 87. Compiles, but does not match the original code.
unsigned int zPlayerActionBeamRun::anWalkMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (!(*(float *)((char *)a1->State->CallbackData + 0x1c) > 0.0f)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (!v1) {
        return 0;
    }
    return 1;
}
#endif

// 0x800BE980, size 0x48, line 88
unsigned int zPlayerActionBeamRun::anTurnAroundCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return fabsf(*(float *)((char *)a1->State->CallbackData + 0x18)) > 2.7740264f && *(float *)((char *)a1->State->CallbackData + 0x24) >= 0.5f;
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

#ifdef NON_MATCHING
// 0x800BF900, size 0x17C, line 122. Compiles, but does not match the original code.
unsigned int zPlayerPoleSwing::anReverseDefCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        xVec2 tmp2;
        tmp2 = ((zPlayerInput *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc))->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        float t4 = tmp2.x;
        xVec2 tmp1;
        float t5 = tmp1.y;
        tmp1 = ((zPlayerInput *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc))->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        bool v3;
        if (t4 * t4 + t5 * t5 < 0.25f) {
            v3 = false;
        } else {
            if (t4 * t4 + t5 * t5 > 0.0f) {
                __fpclassifyf(t4 * t4 + t5 * t5);
            }
            float t6 = xatan2(t4, t5);
            float t7 = zViewportGetCamera(*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x104))->camGroup.mat.right.x;
            float t8 = zViewportGetCamera(*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x104))->camGroup.mat.right.z;
            float t9 = xatan2(t8, t7);
            float t10 = t6 - t9 - *(float *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x58) + 0xb8);
            float t11 = xDangleClamp(t10);
            v3 = fabsf(t11) >= 1.7453293f;
        }
        return v3 != 0;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x800BFA80, size 0x1A4, line 123. Compiles, but does not match the original code.
unsigned int zPlayerPoleSwing::anReverseTranCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        bool t4 = *(float *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x3c) + 0x8) + 0x8) + 0x8) <= 0.22f;
        bool v3;
        if (t4) {
            xVec2 tmp2;
            tmp2 = ((zPlayerInput *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc))->GetStickOffset(0, (zPlayerInputNS::PadType)2);
            float t5 = tmp2.x;
            xVec2 tmp1;
            float t6 = tmp1.y;
            tmp1 = ((zPlayerInput *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc))->GetStickOffset(0, (zPlayerInputNS::PadType)2);
            if (t5 * t5 + t6 * t6 < 0.25f) {
                v3 = false;
            } else {
                if (t5 * t5 + t6 * t6 > 0.0f) {
                    __fpclassifyf(t5 * t5 + t6 * t6);
                }
                float t7 = xatan2(t5, t6);
                float t8 = zViewportGetCamera(*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x104))->camGroup.mat.right.x;
                float t9 = zViewportGetCamera(*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x104))->camGroup.mat.right.z;
                float t10 = xatan2(t9, t8);
                float t11 = t7 - t10 - *(float *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x58) + 0xb8);
                float t12 = xDangleClamp(t11);
                v3 = fabsf(t12) >= 1.7453293f;
            }
        } else {
            v3 = t4;
        }
        return v3 != 0;
    }
    return t2;
}
#endif

// 0x800BF6E0, size 0x3C, line 126
unsigned int zPlayerPoleSwing::anGrabbedCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) |= 16;
    int t2 = *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58);
    ((xVec3 *)(t2 + 200))->assign(0.0f);
    return 0;
}

// 0x800BF790, size 0xB4, line 127
static inline unsigned int anFlingCB_inl1(xAnimTransition *p1149, xAnimSingle *p1150, xAnimState *p1151, void *p1152) {
    const float p965 = 8.9f;
    *(int *)((char *)*(int *)((char *)p1151->CallbackData + 0x4) + 0x654) &= -17;
    char *p633 = (char *)p1152;
    int *p789 = (int *)(p633 + 0x4);
    xVec3SMul((xVec3 *)(*(int *)((char *)*p789 + 0x58) + 200), (const xVec3 *)(32 + *(int *)((char *)*p789 + 0x58)), p965);
    *(float *)((char *)*(int *)(0x58 + (char *)*(int *)(0x4 + p633)) + 0xcc) = 20.0f;
    p1150->CurrentSpeed = p1149->Dest->Data->Duration / 0.25f;
    *(int *)((char *)*p789 + 0x654) = *(int *)((char *)*p789 + 0x654) | 0x400000;
    ((zContextObjectManager *)(*p789 + 3928))->Dismount((zCommonPlayer *)*p789);
    return 0;
}
unsigned int zPlayerPoleSwing::anFlingCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    char *p42;
    xAnimState *p1037 = a1->State;
    void *t1 = p1037->CallbackData;
    return anFlingCB_inl1(a0, a1, p1037, t1);
}

// 0x800BFC30, size 0x18, line 128
unsigned int zPlayerPoleSwing::anReverseCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(unsigned char *)((char *)a1->State->CallbackData + 0x11) = 1;
    return 0;
}

// 0x800CB260, size 0x8, line 156
unsigned int zPlayerTrampoline::GetID() {
    return 0;
}

// 0x800C0060, size 0x58, line 164
// zPlayerTrampoline::anSpringboardBeforeEnter(xAnimPlay *, xAnimState *, void *): defined inline in walle/types.h, emitted at the end of WAD01.cpp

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
// zPlayerTrampoline::anLaunchEarlyCheck(xAnimTransition *, xAnimSingle *, void *): defined inline in walle/types.h, emitted at the end of WAD01.cpp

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
    ((zSpringboard *)*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x1110))->Launch();
    return 0;
}

#ifdef NON_MATCHING
// 0x800C03B0, size 0x12C, line 171. Compiles, but does not match the original code.
unsigned int zPlayerTrampoline::anFailureCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    ((zSpringboard *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x1110))->GetLaunchVelocity(*(xVec3 *)(*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58) + 200));
    ((xVec3 *)(*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58) + 200))->Scale(15.0f / ((xVec3 *)(*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x58) + 200))->length());
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x1110) = 0;
    return 0;
}
#endif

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

// 0x800C0C30, size 0xEC, line 202
unsigned int zPlayerBoardLaunch::anStartApexCheck(xAnimTransition *tran, xAnimSingle *const a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int v2 = ((VObj_8_4_005A *)t1)->f4();
    if (v2) {
        v2 = 0;
        if (*(int *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x1110) && !*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x1110) + 0xb8) + 0x45)) {
            v2 = 1;
        }
        bool v4;
        if (v2) {
            xVec3 tmp1;
            ((zSpringboard *)*(int *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x1110))->GetLaunchVelocity(tmp1);
            const float t3 = tran->Dest->Data->Duration * 0.5f;
            bool t2 = (bool)(globals.sceneCur->gravity * (t3 / tran->Dest->Speed) + tmp1.y <= 0.0f);
            v4 = (bool)(globals.sceneCur->gravity * (0.5f * tran->Dest->Data->Duration / tran->Dest->Speed) + tmp1.y <= 0.0f);
        } else {
            v4 = false;
        }
        v2 = v4 != 0;
    }
    return v2;
}

// 0x800C0EC0, size 0x64, line 203
unsigned int zPlayerBoardLaunch::anApexCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    float t1 = a0->Dest->Data->Duration * 0.5f / a0->Dest->Speed;
    return globals.sceneCur->gravity * t1 + *(float *)((char *)*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x58) + 0xcc) <= 0.0f;
}

// 0x800CB230, size 0x8, line 214
unsigned int zPlayerChargeboard::GetID() {
    return 13;
}

// 0x800CB220, size 0x8, line 222
zSpringboard *zPlayerChargeboard::GetSpringboard() const {
    return this->springboard;
}

// 0x800C14E0, size 0x48, line 224
// zPlayerChargeboard::anSpringboardBeforeEnter(xAnimPlay *, xAnimState *, void *): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x800C15A0, size 0x84, line 226
unsigned int zPlayerChargeboard::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && ((zPlayerChargeboard *)a0->Dest->CallbackData)->StartCheck(a0, a1)) {
        v2 = 1;
    }
    return v2;
}

// 0x800C1700, size 0xC4, line 227
unsigned int zPlayerChargeboard::anLaunchCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1;
    void *t1;
    int v2;
    int v3;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    t1 = a1->State->CallbackData;
    if (((zPlayerInput *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x6bc))->On((zPlayerInputNS::Action)10, false, true) || *(unsigned char *)((char *)t1 + 0x14)) {
        v1 = 1;
    }
    if (!v1 && *(int *)((char *)*(int *)((char *)t1 + 0x10) + 0xbc) == 2) {
        v3 = 1;
    }
    if (v3) {
        if (PLAYERANIM_CHARGEBOARD_COMPRESSED & xEntGetAnimFlags((const xEnt *)*(int *)((char *)t1 + 0x4))) {
            v2 = 1;
        }
    }
    return v2;
}

#ifdef NON_MATCHING
// 0x800C1B00, size 0xB0, line 228. Compiles, but does not match the original code.
unsigned int zPlayerChargeboard::anFailCheck(xAnimTransition *a0, xAnimSingle *anim, void *a2) {
    void *t1 = anim->State->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = anim->State->CallbackData;
        int v1;
        if (PLAYERANIM_CHARGEBOARD_COMPRESSING & xEntGetAnimFlags((const xEnt *)*(int *)((char *)t3 + 0x4))) {
            if (!((zPlayerInput *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc))->On((zPlayerInputNS::Action)10, false, true)) {
                *(unsigned char *)((char *)t3 + 0x14) = 1;
                ((zSpringboard *)*(int *)((char *)t3 + 0x10))->Fail();
                v1 = 1;
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
        return v1 != 0;
    }
    return t2;
}
#endif

// 0x800C17D0, size 0x64, line 229
unsigned int zPlayerChargeboard::anLaunchCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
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
    if (*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0) == 0) {
        return 0;
    }
    return *(int *)((char *)*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0) + 0xbc) == 7;
}

// 0x800C2620, size 0x34, line 281
unsigned int zPlayerActionLaunch::anFlingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0) == 0) {
        return 0;
    }
    return *(int *)((char *)*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0) + 0xbc) == 5;
}

// 0x800C2710, size 0x34, line 282
// zPlayerActionLaunch::anLandCheck(xAnimTransition *, xAnimSingle *, void *): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x800C2940, size 0x90, line 283
static inline xAnimState *anQuitCheck_inl1(xAnimSingle *t2) {
    return t2->State;
}
unsigned int zPlayerActionLaunch::anQuitCheck(xAnimTransition *a0, xAnimSingle *anim, void *a2) {
    unsigned int v1 = 0;
    void *t1 = anim->State->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v2 = 0;
        xAnimState *t3 = anQuitCheck_inl1(anim);
        char *t4 = (char *)*(int *)((char *)*(int *)((char *)t3->CallbackData + 0x4) + 0x10f0);
        v2 = *(int *)((char *)*(int *)((char *)t3->CallbackData + 0x4) + 0x10f0) == 0 || !*(int *)(t4 + 0xbc) ? 1 : v2;
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x800C2220, size 0x8C, line 284
static inline void anLaunchBeforeEnter_inl1(zLaunch *t3, xAnimState *t4) {
    int v1;
    unsigned int t2 = t3->GetLaunchHash();
    for (v1 = 0; v1 < t4->MultiFile->Count; v1++) {
        if (t2 == t4->MultiFile->Files[v1].ID) {
            t4->Data = t4->MultiFile->Files[v1].File;
            break;
        }
    }
}
void zPlayerActionLaunch::anLaunchBeforeEnter(xAnimPlay *a0, xAnimState *state, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)state->CallbackData + 0x4) + 0x10f0);
    if (!t1) {
        return;
    }
    anLaunchBeforeEnter_inl1((zLaunch *)t1, state);
}

// 0x800C25E0, size 0x34, line 285
unsigned int zPlayerActionLaunch::anGrabCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zLaunch *)*(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x10f0))->WindupGrab();
    return 0;
}

// 0x800C2660, size 0x64, line 286
unsigned int zPlayerActionLaunch::anLiftCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    ((zLaunch *)*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x10f0))->GotoLiftState();
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x654) |= 16;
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
    *(int *)((char *)a1->State->CallbackData + 0x20) = 1;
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
    return 0.0f == *(float *)((char *)a1->State->CallbackData + 0x14);
}

#ifdef NON_MATCHING
// 0x800C2FF0, size 0x54, line 337. Compiles, but does not match the original code.
unsigned int zPlayerActionPipeClimb::anIdleMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (0.0f != *(float *)((char *)a1->State->CallbackData + 0x14)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (!v1) {
        return 0;
    }
    return 1;
}
#endif

// 0x800C30A0, size 0x24, line 338
unsigned int zPlayerActionPipeClimb::anWalkForwardCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(float *)((char *)a1->State->CallbackData + 0x14) > 0.0f;
}

// 0x800C30D0, size 0x24, line 339
unsigned int zPlayerActionPipeClimb::anWalkBackwardCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(float *)((char *)a1->State->CallbackData + 0x14) < 0.0f;
}

#ifdef NON_MATCHING
// 0x800C3100, size 0x5C, line 340. Compiles, but does not match the original code.
unsigned int zPlayerActionPipeClimb::anWalkFMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (!(*(float *)((char *)a1->State->CallbackData + 0x14) > 0.0f)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (!v1) {
        return 0;
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x800C3160, size 0x5C, line 341. Compiles, but does not match the original code.
unsigned int zPlayerActionPipeClimb::anWalkBMountCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    if (!(*(float *)((char *)a1->State->CallbackData + 0x14) < 0.0f)) {
        return 0;
    }
    int v1 = 0;
    if (*(unsigned char *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf6c) && *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0xf68)) {
        v1 = 1;
    }
    if (!v1) {
        return 0;
    }
    return 1;
}
#endif
