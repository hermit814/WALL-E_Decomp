#ifdef UNIT_RTWAD01
// 0x800BB7D0, size 0xB8, line 89
inline bool inl5D4CCB_0(int t2) { return *(int *)((char *)t2 + 0x654) & 2 && !(*(int *)((char *)t2 + 0x654) & 8192); }
inline bool inl5D4CCB_1(int t2) { return inl5D4CCB_0(t2) && *(float *)((char *)*(int *)((char *)t2 + 0x58) + 0xcc) <= 0.01f; }
unsigned int zCommonPlayerAction::anLandCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v4 = 0;
    void *t1 = a0->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl5D4CCB_1((*(int *)((char *)a0->Dest->CallbackData + 0x4)))) {
            v4 = 1;
        }
    }
    return v4;
}

#ifdef NON_MATCHING
// 0x800B9290, size 0x9C, line 91. Compiles, but does not match the original code.
unsigned int zCommonPlayerAction::anFallCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int v2 = 0;
        if (*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x7a8) != 1) {
            int v1 = 0;
            if (!(*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x654) & 2) && *(float *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x7b0) > 0.15f) {
                v1 = 1;
            }
            v2 = v1;
        }
        return (unsigned int)(-v2 | v2) >> 31;
    }
    return t2;
}
#endif

// 0x800B8310, size 0x9C, line 92
unsigned int zCommonPlayerAction::anRunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v2 = 0;
        if ((int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 2 && !*(int *)((char *)((zPlayerActionManager *)(*(int *)((char *)a0->Dest->CallbackData + 0x4) + 188))->GetAction(4) + 0xc)) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x800B7D00, size 0x9C, line 93
unsigned int zCommonPlayerAction::anWalkCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v2 = 0;
        if ((int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 1 && !*(int *)((char *)((zPlayerActionManager *)(*(int *)((char *)a0->Dest->CallbackData + 0x4) + 188))->GetAction(4) + 0xc)) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x800CCAF0, size 0x8, line 121
unsigned int zPlayerIdle::GetID() {
    return 0;
}

// 0x800B68E0, size 0x74, line 136
unsigned int zPlayerIdle::anIdleNormalCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    return (((VObj_8_4_005A *)t1)->f4() && !(signed char)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154));
}

#ifdef NON_MATCHING
// 0x800B6BE0, size 0x120, line 139. Compiles, but does not match the original code.
unsigned int zPlayerIdle::anInactive2Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        float t4 = ((zPlayer *)t3)->GetCombat()->maximumHitPoints * 0.25f;
        int v1 = 0;
        if (!(((zPlayer *)t3)->GetCombat()->currentHitPoints <= t4) && *(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x110c) >= (float)xglobals->sceneCur->parameters->extraIdleDelay) {
            v1 = 1;
        }
        int v2 = 0;
        if (v1 && *(int *)((char *)t2 + 0x10) == 2) {
            v2 = 1;
        }
        int v3 = 0;
        if (v2) {
            v3 = 1;
        }
        v4 = v3;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x800B6DD0, size 0x120, line 140. Compiles, but does not match the original code.
unsigned int zPlayerIdle::anInactive3Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        float t4 = ((zPlayer *)t3)->GetCombat()->maximumHitPoints * 0.25f;
        int v1 = 0;
        if (!(((zPlayer *)t3)->GetCombat()->currentHitPoints <= t4) && *(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x110c) >= (float)xglobals->sceneCur->parameters->extraIdleDelay) {
            v1 = 1;
        }
        int v2 = 0;
        if (v1 && *(int *)((char *)t2 + 0x10) == 3) {
            v2 = 1;
        }
        int v3 = 0;
        if (v2) {
            v3 = 1;
        }
        v4 = v3;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x800B6EF0, size 0x120, line 141. Compiles, but does not match the original code.
unsigned int zPlayerIdle::anInactive4Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        float t4 = ((zPlayer *)t3)->GetCombat()->maximumHitPoints * 0.25f;
        int v1 = 0;
        if (!(((zPlayer *)t3)->GetCombat()->currentHitPoints <= t4) && *(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x110c) >= (float)xglobals->sceneCur->parameters->extraIdleDelay) {
            v1 = 1;
        }
        int v2 = 0;
        if (v1 && *(int *)((char *)t2 + 0x10) == 4) {
            v2 = 1;
        }
        int v3 = 0;
        if (v2) {
            v3 = 1;
        }
        v4 = v3;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x800B7010, size 0x120, line 142. Compiles, but does not match the original code.
unsigned int zPlayerIdle::anInactive5Check(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        float t4 = ((zPlayer *)t3)->GetCombat()->maximumHitPoints * 0.25f;
        int v1 = 0;
        if (!(((zPlayer *)t3)->GetCombat()->currentHitPoints <= t4) && *(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x110c) >= (float)xglobals->sceneCur->parameters->extraIdleDelay) {
            v1 = 1;
        }
        int v2 = 0;
        if (v1 && *(int *)((char *)t2 + 0x10) == 5) {
            v2 = 1;
        }
        int v3 = 0;
        if (v2) {
            v3 = 1;
        }
        v4 = v3;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x800B7130, size 0x3C, line 151. Compiles, but does not match the original code.
unsigned int zPlayerIdle::anIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    if ((unsigned int)(*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x10ac) - 1) <= 1) {
        *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x10ac) = -1;
    }
    *(float *)((char *)*(int *)((char *)t1 + 0x4) + 0x110c) = 0.0f;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x800B6D00, size 0xC4, line 152. Compiles, but does not match the original code.
unsigned int zPlayerIdle::anInactiveIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(int *)((char *)t1 + 0xc) = *(int *)((char *)t1 + 0x10);
    while (*(int *)((char *)t1 + 0x10) == *(int *)((char *)t1 + 0xc)) {
        *(int *)((char *)t1 + 0x10) = (int)(4.0f * xrand_GenRandFloatLessThanOne()) + 2;
    }
    gOneLinerSystem.PlayEvent("idle");
    if ((unsigned int)(*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x10ac) - 1) <= 1) {
        *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x10ac) = -1;
    }
    *(float *)((char *)*(int *)((char *)t1 + 0x4) + 0x110c) = 0.0f;
    return 0;
}
#endif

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
inline bool inlB31D9F_0(xAnimTransition *a0) { return !(signed char)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1155) && (int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 1; }
unsigned int zPlayerWalkStart::anStartWalkCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inlB31D9F_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x800CCAB0, size 0x8, line 227
unsigned int zPlayerRun::GetID() {
    return 3;
}

// 0x800B8060, size 0x8, line 235
unsigned int zPlayerRun::anFastRunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800B8070, size 0x24, line 236
unsigned int zPlayerRun::anSlowRunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(float *)((char *)a0->Dest->CallbackData + 0xc) < 5.0f;
}

// 0x800CCAA0, size 0x8, line 273
unsigned int zPlayerSlip::GetID() {
    return 4;
}

// 0x800B87B0, size 0x90, line 281
inline bool inl769578_0(xAnimTransition *a0) { return (signed char)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) > 0 && *(int *)((char *)a0->Dest->CallbackData + 0xc) == 1; }
unsigned int zPlayerSlip::anSlipCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl769578_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x800CCA90, size 0x8, line 304
unsigned int zPlayerJump::GetID() {
    return 0;
}

// 0x800B8A20, size 0xDC, line 325
unsigned int zPlayerJump::anJumpCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        int v4;
        if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x690)) {
            v4 = 0;
        } else {
            int v3;
            if (*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x7a8) == 1) {
                v3 = 0;
            } else {
                int v2;
                if (*(unsigned char *)((char *)t3 + 0xc)) {
                    v2 = 0;
                } else {
                    int t4 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x6bc);
                    int v1;
                    if (((zPlayerInput *)t4)->Pressed((zPlayerInputNS::Action)12, false, true) && *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x654) & 2) {
                        *(unsigned char *)((char *)t3 + 0xc) = 1;
                        v1 = 1;
                    } else {
                        v1 = 0;
                    }
                    v2 = v1;
                }
                v3 = v2;
            }
            v4 = v3;
        }
        return (unsigned int)(-v4 | v4) >> 31;
    }
    return t2;
}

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
unsigned int zPlayerFall::anFallHighCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(float *)((char *)a0->Dest->CallbackData + 0xc) - *(float *)((char *)*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x58) + 0x34) > 5.0f;
}

// 0x800CCA60, size 0x8, line 417
unsigned int zPlayerLand::GetID() {
    return 6;
}

// 0x800B99A0, size 0xD8, line 423
inline bool inlBA1938_0(int t2) { return *(int *)((char *)t2 + 0x654) & 2 && !(*(int *)((char *)t2 + 0x654) & 8192); }
inline bool inlBA1938_1(int t2) { return inlBA1938_0(t2) && *(float *)((char *)*(int *)((char *)t2 + 0x58) + 0xcc) <= 0.01f; }
inline bool inlBA1938_2(int t2) { return inlBA1938_1(t2) && (signed char)*(unsigned char *)((char *)t2 + 0x1154) < 2; }
unsigned int zPlayerLand::anLandWalkCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v5 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        if (inlBA1938_2(t2)) {
            v5 = 1;
        }
    }
    return v5;
}

// 0x800B9A80, size 0xD8, line 424
inline bool inlD2D983_0(int t2) { return *(int *)((char *)t2 + 0x654) & 2 && !(*(int *)((char *)t2 + 0x654) & 8192); }
inline bool inlD2D983_1(int t2) { return inlD2D983_0(t2) && *(float *)((char *)*(int *)((char *)t2 + 0x58) + 0xcc) <= 0.01f; }
inline bool inlD2D983_2(int t2) { return inlD2D983_1(t2) && (signed char)*(unsigned char *)((char *)t2 + 0x1154) >= 2; }
unsigned int zPlayerLand::anLandRunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v5 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        if (inlD2D983_2(t2)) {
            v5 = 1;
        }
    }
    return v5;
}

#ifdef NON_MATCHING
// 0x800B9540, size 0x78, line 428. Compiles, but does not match the original code.
void zPlayerLand::anLandBeforeEnter(xAnimPlay *a0, xAnimState *a1, void *a2) {
    int t1 = *(int *)((char *)a0 + 0x44);
    if (*(int *)((char *)a0 + 0x4c)) {
        if (!*(int *)((char *)t1 + 0xc)) {
            *(int *)((char *)t1 + 0xc) = 0x44464c54;
        }
        int v1;
        unsigned int v2 = 0;
        int v3 = 0;
        while (v2 < *(int *)*(int *)((char *)a0 + 0x4c)) {
            int t2 = v1 + v3;
            int t3 = *(int *)((char *)t1 + 0xc);
            if ((unsigned int)t3 == *(int *)((char *)t2 + 0x4)) {
                a0->AfterAnimMatrices = (void (*)(xAnimPlay *, Math::Matrix43 *, xQuat *, xVec3 *, xVec3 *, int))*(int *)((char *)t2 + 0x8);
            }
            v1 = t3;
            v2++;
            v3 += 8;
        }
    }
    *(int *)((char *)t1 + 0xc) = 0;
}
#endif

// 0x800CCA50, size 0x8, line 444
unsigned int zPlayerTriggered::GetID() {
    return 7;
}

#ifdef NON_MATCHING
// 0x800B9F60, size 0x94, line 448. Compiles, but does not match the original code.
unsigned int zPlayerTriggered::anTriggeredAnimCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44);
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if (*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44) + 0x20) < 4 && (unsigned int)*(int *)((char *)a0 + 0x4) == *(int *)((char *)(*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44) + (*(int *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x44) + 0x20) << 2)) + 0xc)) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

// 0x800CCA30, size 0x8, line 482
unsigned int zPlayerDodge::GetID() {
    return 0;
}

// 0x800BA6E0, size 0x8C, line 493
inline bool inlDB9E80_0(void *p_) { return *(int *)((char *)p_ + 0xc) == 1 && !*(int *)((char *)p_ + 0x10); }
unsigned int zPlayerDodge::anDodgeFrontCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inlDB9E80_0(a0->Dest->CallbackData)) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x800BA890, size 0x8C, line 494
inline bool inl75B5D3_0(void *p_) { return *(int *)((char *)p_ + 0xc) == 1 && *(int *)((char *)p_ + 0x10) == 1; }
unsigned int zPlayerDodge::anDodgeLeftCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl75B5D3_0(a0->Dest->CallbackData)) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x800BA770, size 0x8C, line 495
inline bool inl135909_0(void *p_) { return *(int *)((char *)p_ + 0xc) == 1 && *(int *)((char *)p_ + 0x10) == 2; }
unsigned int zPlayerDodge::anDodgeBackCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl135909_0(a0->Dest->CallbackData)) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x800BA800, size 0x8C, line 496
inline bool inlE14C3E_0(void *p_) { return *(int *)((char *)p_ + 0xc) == 1 && *(int *)((char *)p_ + 0x10) == 3; }
unsigned int zPlayerDodge::anDodgeRightCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inlE14C3E_0(a0->Dest->CallbackData)) {
            v3 = 1;
        }
    }
    return v3;
}

#ifdef NON_MATCHING
// 0x800BA3C0, size 0x40, line 501. Compiles, but does not match the original code.
unsigned int zPlayerDodge::anDodgeJumpCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (!t2) {
        return t2;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x800BA400, size 0xB4, line 502. Compiles, but does not match the original code.
unsigned int zPlayerDodge::anDodgeWalkCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int v3 = 0;
        if (a1->Time >= zPlayerDodge_delay) {
            int t3 = *(int *)a1->State->CallbackData;
            zPlayer *t4 = ((zPlayerActionManager *)t3)->GetAction(2)->player;
            if ((int)*(unsigned char *)((char *)t4 + 0x1154) == 1 && !*(int *)((char *)t4->actionManager.GetAction(4) + 0xc)) {
                v3 = 1;
            }
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x800BA4C0, size 0xB4, line 503. Compiles, but does not match the original code.
unsigned int zPlayerDodge::anDodgeRunCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int v3 = 0;
        if (a1->Time >= zPlayerDodge_delay) {
            int t3 = *(int *)a1->State->CallbackData;
            zPlayer *t4 = ((zPlayerActionManager *)t3)->GetAction(3)->player;
            if ((int)*(unsigned char *)((char *)t4 + 0x1154) == 2 && !*(int *)((char *)t4->actionManager.GetAction(4) + 0xc)) {
                v3 = 1;
            }
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}
#endif

// 0x800CCA20, size 0x8, line 520
unsigned int zPlayerLedge::GetID() {
    return 0;
}

// 0x800BAF00, size 0x74, line 525
unsigned int zPlayerLedge::anLedgeGrabCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0xf90) == 2) {
        v1 = 1;
    }
    return v1;
}

// 0x800BACB0, size 0x2C, line 526
unsigned int zPlayerLedge::anLedgeGrabUpCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    *(int *)((char *)*(int *)((char *)t1 + 0x4) + 0xf90) = 0;
    *(float *)((char *)*(int *)((char *)t1 + 0x4) + 0xf98) = 1.0f;
    return 0;
}

// 0x800CCA10, size 0x8, line 558
unsigned int zPlayerHitLaunch::GetID() {
    return 8;
}

// 0x800BB6C0, size 0x74, line 560
unsigned int zPlayerHitLaunch::anLaunchFrontCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10ac) == 2) {
        v1 = 1;
    }
    return v1;
}

// 0x800BB740, size 0x74, line 561
unsigned int zPlayerHitLaunch::anLaunchBackCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10ac) == 1) {
        v1 = 1;
    }
    return v1;
}

// 0x800BB890, size 0x2C, line 562
unsigned int zPlayerHitLaunch::anHitLandCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x58);
    *(float *)((char *)t1 + 0xc8) = 0.0f;
    *(float *)((char *)t1 + 0xcc) = 0.0f;
    *(float *)((char *)t1 + 0xd0) = 0.0f;
    return 0;
}

// 0x800BB7C0, size 0x8, line 563
unsigned int zPlayerHitLaunch::anFlyCycleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800BB8C0, size 0x3C, line 564
unsigned int zPlayerHitLaunch::anOnGroundCycleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((VObj_1C_105_663C *)*(int *)((char *)a0->Dest->CallbackData + 0x4))->f105();
    return 0;
}

// 0x800BB900, size 0x8, line 565
unsigned int zPlayerHitLaunch::anGetUpCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x800CCA00, size 0x8, line 577
unsigned int zPlayerDefeated::GetID() {
    return 9;
}

#ifdef NON_MATCHING
// 0x800BBFD0, size 0xB0, line 591. Compiles, but does not match the original code.
unsigned int zPlayerDefeated::anDeathCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1;
    void *t2;
    int v3;
    void *t1;
    int t3;
    t1 = a0->Dest->CallbackData;
    v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v1 = 0;
        if (((VObj_1C_26_005A *)t3)->f26() && *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x10ac) != 4 && *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x10ac) != 3) {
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
// 0x800BC080, size 0xA8, line 592. Compiles, but does not match the original code.
unsigned int zPlayerDefeated::anDrownCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int v1;
    void *t2;
    int v3;
    void *t1;
    int t3;
    t1 = a0->Dest->CallbackData;
    v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        t3 = *(int *)((char *)t2 + 0x4);
        v1 = 0;
        if (((VObj_1C_26_005A *)t3)->f26() && *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x10ac) == 4) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

// 0x800BC1F0, size 0xE0, line 593
inline bool inl57DA41_0(int t2) { return *(int *)((char *)t2 + 0x654) & 2 && !(*(int *)((char *)t2 + 0x654) & 8192); }
inline bool inl57DA41_1(int t2) { return inl57DA41_0(t2) && *(float *)((char *)*(int *)((char *)t2 + 0x58) + 0xcc) <= 0.01f; }
unsigned int zPlayerDefeated::anLandDeadCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v6 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        int v4 = 0;
        if (inl57DA41_1(t2)) {
            if (((VObj_1C_26_005A *)t2)->f26()) {
                v4 = 1;
            }
        }
        if (v4) {
            v6 = 1;
        }
    }
    return v6;
}

// 0x800CC9F0, size 0x8, line 607
unsigned int zPlayerFallToDeath::GetID() {
    return 10;
}

// 0x800CC9E0, size 0x4, line 610
void zPlayerFallToDeath::AddActionTransitions(xAnimTable *a0) {
}

// 0x800BC470, size 0xCC, line 614
unsigned int zPlayerFallToDeath::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int t3 = *(int *)((char *)t2 + 0x4);
        int v2 = 1;
        if (*(int *)((char *)t3 + 0x10ac) != 3) {
            if (!(*(float *)((char *)((VObj_1C_53_005A *)t3)->f53() + 0x4) - 200.0f >= *(float *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x58) + 0x34))) {
                v2 = 0;
            }
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

// 0x800CC9D0, size 0x8, line 623
unsigned int zPlayerCheat::GetID() {
    return 20;
}

// 0x800CC9C0, size 0x4, line 626
void zPlayerCheat::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
}

// 0x800BC770, size 0x74, line 629
unsigned int zPlayerCheat::anCheatBeginCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x6b8)) {
        v1 = 1;
    }
    return v1;
}

// 0x800BC7F0, size 0x74, line 630
unsigned int zPlayerCheat::anCheatEndCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && !*(unsigned char *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x6b8)) {
        v1 = 1;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x800BCFA0, size 0x84, line 646. Compiles, but does not match the original code.
unsigned int zPlayerInteraction::anNotInteractingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int v2 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)a1->State->CallbackData + 0x4);
        int v1 = 0;
        if (((VObj_1C_63_005A *)t2)->f63() == 0) {
            v1 = 1;
        }
        v2 = v1;
    }
    return v2;
}
#endif

// 0x800CC920, size 0x8, line 668
unsigned int zPlayerSwitchLever::GetID() {
    return 11;
}

// 0x800BCDD0, size 0x20, line 670
unsigned int zPlayerSwitchLever::anLandCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1164) = *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1164) & 0xffffdfff;
    return 0;
}

// 0x800BCBC0, size 0xD0, line 673
unsigned int zPlayerSwitchLever::anTurnOffCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        bool v2;
        if (!((VObj_1C_63_005A *)t4)->f63()) {
            v2 = false;
        } else {
            bool v1;
            if (*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x10f0) + 0x28)) {
                v1 = false;
            } else {
                v1 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x10fc) == 0;
            }
            v2 = v1;
        }
        bool v3;
        if (v2) {
            v3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x10f0) + 0x7c) == 1;
        } else {
            v3 = false;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}

// 0x800BCC90, size 0xCC, line 674
unsigned int zPlayerSwitchLever::anTurnOnCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        int t4 = *(int *)((char *)t3 + 0x4);
        bool v2;
        if (!((VObj_1C_63_005A *)t4)->f63()) {
            v2 = false;
        } else {
            bool v1;
            if (*(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x10f0) + 0x28)) {
                v1 = false;
            } else {
                v1 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x10fc) == 0;
            }
            v2 = v1;
        }
        bool v3;
        if (v2) {
            v3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x10f0) + 0x7c) == 0;
        } else {
            v3 = false;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}

// 0x800BD460, size 0x8, line 696
unsigned int zCommonPlayerDash::GetID() {
    return 16;
}

// 0x800BD700, size 0x9C, line 702
unsigned int zCommonPlayerDash::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        int v2;
        if (*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0xfcc)) {
            int t4 = *(int *)t3;
            int v1;
            if (((zPlayerActionManager *)t4)->GetCurrentActionID() == 23) {
                *(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0xfcc) = 0;
                v1 = 0;
            } else {
                v1 = 1;
            }
            v2 = v1;
        } else {
            v2 = 0;
        }
        return (unsigned int)(-v2 | v2) >> 31;
    }
    return t2;
}

// 0x800BD540, size 0x2C, line 703
unsigned int zCommonPlayerDash::anEndCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    unsigned int ret = 0;
    if (*(float *)((char *)a1->State->CallbackData + 0xc) <= 0.0f) {
        ret = 1;
    }
    return ret;
}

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
unsigned int zPlayerMGWin::anStartWinCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x7a4) == 1) {
        v1 = 1;
    }
    return v1;
}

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
unsigned int zPlayerMGLose::anStartLoseCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x7a4) == 2) {
        v1 = 1;
    }
    return v1;
}

#endif

#ifdef UNIT_RTWAD04
// 0x8020BDE0, size 0x8, line 87
zCommonPlayer *zCommonPlayerAction::GetCommonPlayer() {
    return (zCommonPlayer *)this->player;
}

#endif
