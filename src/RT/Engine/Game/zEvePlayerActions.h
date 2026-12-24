// 0x801DA180, size 0x8, line 57
unsigned int zEvePlayerIdle::GetID() {
    return 0;
}

// 0x8015C420, size 0xB8, line 64
static inline bool anIdleGunOutCheck_inl1(void *const &t2) {
    return *(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x3758) > 0.0f;
}
unsigned int zEvePlayerIdle::anIdleGunOutCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t1 = a0->Dest->CallbackData;
        int v1 = 0;
        if (((zPlayerIdle *)t1)->IdleAnyCheck(a0, a1) && anIdleGunOutCheck_inl1(t1)) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x8015C670, size 0x168, line 65
unsigned int zEvePlayerIdle::anIdleGunShootCheck(xAnimTransition *tran, xAnimSingle *anim, void *a2) {
    void *t1;
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int v2 = 0;
        t1 = tran->Dest->CallbackData;
        if (((zPlayerIdle *)t1)->IdleAnyCheck(tran, anim)) {
            int *t2 = (int *)((char *)t1 + 0x4);
            int v3 = 1;
            int v4 = 0;
            if (((zPlayerInput *)*(int *)((char *)*t2 + 0x694))->Pressed((zPlayerInputNS::Action)32, true, true)) {
                if (*(float *)((char *)*t2 + 0x375c) < 0.0f && !*(unsigned char *)((char *)*t2 + 0x3238) ? true : false) {
                    v4 = 1;
                }
            }
            if (!v4) {
                int v6 = 0;
                if (((zPlayerInput *)*(int *)((char *)*t2 + 0x694))->On((zPlayerInputNS::Action)32, true, true)) {
                    v4 = *(float *)((char *)*t2 + 0x3760) < 0.0f && !*(unsigned char *)((char *)*t2 + 0x3238);
                    if (v4) {
                        v6 = 1;
                    }
                }
                if (!v6) {
                    v3 = 0;
                }
            }
            if (v3) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8015C900, size 0xB8, line 66
unsigned int zEvePlayerIdle::anIdleGunPutawayCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t2;
    int v3;
    int v1;
    void *t1;
    t1 = a0->Dest->CallbackData;
    v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v1 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1) && !(*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x3758) > 0.0f)) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x8015C7E0, size 0x120, line 68
unsigned int zEvePlayerIdle::anIdleGunShootCB(xAnimTransition *tran, xAnimSingle *anim, void *data) {
    ((zEvePlayer *)((zPlayerAction *)anim->State->CallbackData)->player)->ShootLaser();
    return 0;
}

// 0x801DA170, size 0x8, line 82
unsigned int zEvePlayerFly::GetID() {
    return 21;
}

// 0x8015D6C0, size 0x74, line 90
unsigned int zEvePlayerFly::anFlyCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && (int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 1) {
        v1 = 1;
    }
    return v1;
}

// 0x8015D740, size 0xA0, line 92
inline bool inl782EA8_0(xAnimTransition *tran) { return (int)*(unsigned char *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x1154) == 1 && *(float *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x3758) > 0.0f; }
unsigned int zEvePlayerFly::anFlyGunOutCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int *t1 = (int *)((char *)tran->Dest->CallbackData + 0x4);
        if ((int)*(unsigned char *)((char *)*t1 + 0x1154) == 1 && false != *(float *)((char *)*t1 + 0x3758) > 0.0f ? true : 0) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8015D020, size 0x158, line 93
unsigned int zEvePlayerFly::anFlyGunShootCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v2 = 0;
        void *t2 = tran->Dest->CallbackData;
        if ((int)*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1154) == 1) {
            int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
            int v3 = 1;
            int v4 = 0;
            if (((zPlayerInput *)t3)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                int v5 = 0;
                if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x375c) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                    v5 = 1;
                }
                if (v5) {
                    v4 = 1;
                }
            }
            if (!v4) {
                int v6 = 0;
                int t4 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
                if (((zPlayerInput *)t4)->On((zPlayerInputNS::Action)32, true, true)) {
                    int v7 = 0;
                    if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                        v7 = 1;
                    }
                    if (v7) {
                        v6 = 1;
                    }
                }
                if (!v6) {
                    v3 = 0;
                }
            }
            if (v3) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8015D2A0, size 0xA0, line 94
inline bool inlBE7E44_0(xAnimTransition *a0) { return (int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 1 && !(*(float *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x3758) > 0.0f); }
unsigned int zEvePlayerFly::anFlyGunPutawayCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inlBE7E44_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x8015D180, size 0x120, line 96
unsigned int zEvePlayerFly::anFlyGunShootCB(xAnimTransition *tran, xAnimSingle *anim, void *data) {
    ((zEvePlayer *)((zPlayerAction *)anim->State->CallbackData)->player)->ShootLaser();
    return 0;
}

// 0x801DA160, size 0x8, line 110
unsigned int zEvePlayerBoost::GetID() {
    return 22;
}

// 0x8015E290, size 0x74, line 118
unsigned int zEvePlayerBoost::anBoostCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && (int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 2) {
        v1 = 1;
    }
    return v1;
}

// 0x8015DB40, size 0x90, line 120
unsigned int zEvePlayerBoost::anBoostRestartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v1 = 0;
        if ((int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 2 && *(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1464)) {
            v1 = 1;
        }
        if (v1) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x8015E310, size 0xA0, line 122
inline bool inl6DAF8A_0(xAnimTransition *tran) { return (int)*(unsigned char *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x1154) == 2 && *(float *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x3758) > 0.0f; }
unsigned int zEvePlayerBoost::anBoostGunOutCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    if (((VObj_8_4_005A *)tran->Dest->CallbackData)->f4()) {
        int *t1 = (int *)((char *)tran->Dest->CallbackData + 0x4);
        if ((int)*(unsigned char *)((char *)*t1 + 0x1154) == 2 && false != *(float *)((char *)*t1 + 0x3758) > 0.0f ? true : 0) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8015DBF0, size 0x158, line 123
unsigned int zEvePlayerBoost::anBoostGunShootCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v2 = 0;
        void *t2 = tran->Dest->CallbackData;
        if ((int)*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1154) == 2) {
            int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
            int v3 = 1;
            int v4 = 0;
            if (((zPlayerInput *)t3)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                int v5 = 0;
                if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x375c) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                    v5 = 1;
                }
                if (v5) {
                    v4 = 1;
                }
            }
            if (!v4) {
                int v6 = 0;
                int t4 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
                if (((zPlayerInput *)t4)->On((zPlayerInputNS::Action)32, true, true)) {
                    int v7 = 0;
                    if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                        v7 = 1;
                    }
                    if (v7) {
                        v6 = 1;
                    }
                }
                if (!v6) {
                    v3 = 0;
                }
            }
            if (v3) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x8015DE70, size 0xA0, line 124
inline bool inl27AE8A_0(xAnimTransition *a0) { return (int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 2 && !(*(float *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x3758) > 0.0f); }
unsigned int zEvePlayerBoost::anBoostGunPutawayCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl27AE8A_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}

// 0x8015DBD0, size 0x1C, line 126
unsigned int zEvePlayerBoost::anBoostStartCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(unsigned char *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x1464) = 0;
    return 0;
}

// 0x8015DD50, size 0x120, line 127
unsigned int zEvePlayerBoost::anBoostGunShootCB(xAnimTransition *tran, xAnimSingle *anim, void *data) {
    ((zEvePlayer *)((zPlayerAction *)anim->State->CallbackData)->player)->ShootLaser();
    return 0;
}

// 0x801DA150, size 0x8, line 140
unsigned int zEvePlayerBrake::GetID() {
    return 23;
}

// 0x8015EE20, size 0xAC, line 148
unsigned int zEvePlayerBrake::anStartBrakeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        bool t3 = (signed char)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 1;
        unsigned int v2;
        if (t3) {
            int t4 = *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x694);
            int v1;
            if (*(unsigned char *)((char *)t4 + 0x30)) {
                v1 = 0;
            } else {
                int t5 = ((zPlayerInput *)t4)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t5;
            }
            v2 = (unsigned int)(-v1 | v1) >> 31;
        } else {
            v2 = t3;
        }
        return (-v2 | v2) >> 31;
    }
    return t2;
}

// 0x8015EC60, size 0x84, line 151
unsigned int zEvePlayerBrake::anDoneBrakingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x694);
        int v1;
        if (*(unsigned char *)((char *)t3 + 0x30)) {
            v1 = 0;
        } else {
            int t4 = ((zPlayerInput *)t3)->On((zPlayerInputNS::Action)34, true, true);
            v1 = t4;
        }
        return v1 == 0;
    }
    return t2;
}

// 0x8015EED0, size 0xDC, line 153
static inline xAnimState *anBoostBrakeGunOutCheck_inl1(xAnimTransition *t5) {
    return t5->Dest;
}
static inline bool anBoostBrakeGunOutCheck_inl2(xAnimTransition *t6) {
    return *(float *)((char *)anBoostBrakeGunOutCheck_inl1(t6) + 0x3758) > 0.0f;
}
unsigned int zEvePlayerBrake::anBrakeGunOutCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = anBoostBrakeGunOutCheck_inl1(tran)->CallbackData;
    int v1 = ((VObj_8_4_005A *)t1)->f4();
    if (v1) {
        tran = (xAnimTransition *)anBoostBrakeGunOutCheck_inl1(tran)->CallbackData;
        bool t2 = (signed char)*(unsigned char *)((char *)anBoostBrakeGunOutCheck_inl1(tran) + 0x1154) == 1;
        unsigned int v3;
        if (t2) {
            int t3 = *(int *)((char *)anBoostBrakeGunOutCheck_inl1(tran) + 0x694);
            int v2;
            if (*(unsigned char *)((char *)t3 + 0x30)) {
                v2 = 0;
            } else {
                int t4 = ((zPlayerInput *)t3)->On((zPlayerInputNS::Action)34, true, true);
                v2 = t4;
            }
            v3 = (unsigned int)(-v2 | v2) >> 31;
        } else {
            v3 = t2;
        }
        int v4 = v3 && anBoostBrakeGunOutCheck_inl2(tran) ? 1 : 0;
        v1 = (unsigned int)(-v4 | v4) >> 31;
    }
    return v1;
}

// 0x8015E660, size 0x1AC, line 154
static inline int *anBrakeGunShootCheck_inl1(void *t8) {
    return (int *)((char *)t8 + 0x4);
}
static inline void anBrakeGunShootCheck_inl2(xAnimTransition * &t9, int &t10) {
    int v5;
    if (t10) {
        void *t2 = t9->Dest->CallbackData;
        bool t3 = (signed char)*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1154) == 1;
        unsigned int v3;
        if (t3) {
            int t4 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
            int v2;
            if (*(unsigned char *)((char *)t4 + 0x30)) {
                v2 = 0;
            } else {
                int t5 = ((zPlayerInput *)t4)->On((zPlayerInputNS::Action)34, true, true);
                v2 = t5;
            }
            v3 = (unsigned int)(-v2 | v2) >> 31;
        } else {
            v3 = t3;
        }
        int v4 = 0;
        if (v3) {
            v5 = 1;
            void *v6 = t2;
            int v7 = *(int *)((char *)t2 + 0x4);
            t9 = 0;
            int t6 = *(int *)((char *)v7 + 0x694);
            if (((zPlayerInput *)t6)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                int v8 = 0;
                float *t11 = (float *)((char *)*(int *)((char *)v6 + 0x4) + 0x375c);
                if (*t11 < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)v6 + 0x4) + 0x3238)) {
                    v8 = 1;
                }
                if (v8) {
                    t9 = (xAnimTransition *)0x1;
                }
            }
            if (!t9) {
                t9 = 0;
                int t7 = *(int *)((char *)*(int *)((char *)v6 + 0x4) + 0x694);
                if (((zPlayerInput *)t7)->On((zPlayerInputNS::Action)32, true, true)) {
                    t7 = 0;
                    if (*(float *)((char *)*anBrakeGunShootCheck_inl1(v6) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)v6 + 0x4) + 0x3238)) {
                        t7 = 1;
                    }
                    if (t7) {
                        t9 = (xAnimTransition *)0x1;
                    }
                }
                if (!t9) {
                    v5 = 0;
                }
            }
            if (v5) {
                v4 = 1;
            }
        }
        t10 = (unsigned int)(-v4 | v4) >> 31;
    }
}
unsigned int zEvePlayerBrake::anBrakeGunShootCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int v1 = ((VObj_8_4_005A *)t1)->f4();
    anBrakeGunShootCheck_inl2(tran, v1);
    return v1;
}

// 0x8015E930, size 0xDC, line 155
unsigned int zEvePlayerBrake::anBrakeGunPutawayCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int v1 = ((VObj_8_4_005A *)t1)->f4();
    if (v1) {
        tran = (xAnimTransition *)tran->Dest->CallbackData;
        bool t2 = (signed char)*(unsigned char *)((char *)tran->Dest + 0x1154) == 1;
        unsigned int v3;
        if (t2) {
            int t3 = *(int *)((char *)tran->Dest + 0x694);
            int v2;
            if (*(unsigned char *)((char *)t3 + 0x30)) {
                v2 = 0;
            } else {
                int t4 = ((zPlayerInput *)t3)->On((zPlayerInputNS::Action)34, true, true);
                v2 = t4;
            }
            v3 = (unsigned int)(-v2 | v2) >> 31;
        } else {
            v3 = t2;
        }
        int v4 = 0;
        if (v3 && !(*(float *)((char *)tran->Dest + 0x3758) > 0.0f)) {
            v4 = 1;
        }
        v1 = (unsigned int)(-v4 | v4) >> 31;
    }
    return v1;
}

// 0x8015E810, size 0x120, line 157
unsigned int zEvePlayerBrake::anBrakeGunShootCB(xAnimTransition *tran, xAnimSingle *anim, void *data) {
    ((zEvePlayer *)((zPlayerAction *)anim->State->CallbackData)->player)->ShootLaser();
    return 0;
}

// 0x801DA140, size 0x8, line 170
unsigned int zEvePlayerBoostBrake::GetID() {
    return 24;
}

// 0x8015FA10, size 0xAC, line 178
unsigned int zEvePlayerBoostBrake::anStartBoostBrakeCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        bool t3 = (signed char)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 2;
        unsigned int v2;
        if (t3) {
            int t4 = *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x694);
            int v1;
            if (*(unsigned char *)((char *)t4 + 0x30)) {
                v1 = 0;
            } else {
                int t5 = ((zPlayerInput *)t4)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t5;
            }
            v2 = (unsigned int)(-v1 | v1) >> 31;
        } else {
            v2 = t3;
        }
        return (-v2 | v2) >> 31;
    }
    return t2;
}

// 0x8015F850, size 0x84, line 181
unsigned int zEvePlayerBoostBrake::anDoneBrakingCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a1->State->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        int t3 = *(int *)((char *)*(int *)((char *)a1->State->CallbackData + 0x4) + 0x694);
        int v1;
        if (*(unsigned char *)((char *)t3 + 0x30)) {
            v1 = 0;
        } else {
            int t4 = ((zPlayerInput *)t3)->On((zPlayerInputNS::Action)34, true, true);
            v1 = t4;
        }
        return v1 == 0;
    }
    return t2;
}

// 0x8015FAC0, size 0xDC, line 183
unsigned int zEvePlayerBoostBrake::anBoostBrakeGunOutCheck(xAnimTransition *tran, xAnimSingle *a1, void *const a2) {
    void *t1 = anBoostBrakeGunOutCheck_inl1(tran)->CallbackData;
    int v1 = ((VObj_8_4_005A *)t1)->f4();
    if (v1) {
        tran = (xAnimTransition *)anBoostBrakeGunOutCheck_inl1(tran)->CallbackData;
        bool t2 = (signed char)*(unsigned char *)((char *)anBoostBrakeGunOutCheck_inl1(tran) + 0x1154) == 2;
        unsigned int v3;
        if (t2) {
            int t3 = *(int *)((char *)anBoostBrakeGunOutCheck_inl1(tran) + 0x694);
            int v2;
            if (*(unsigned char *)((char *)t3 + 0x30)) {
                v2 = 0;
            } else {
                int t4 = ((zPlayerInput *)t3)->On((zPlayerInputNS::Action)34, true, true);
                v2 = t4;
            }
            v3 = (unsigned int)(-v2 | v2) >> 31;
        } else {
            v3 = t2;
        }
        int v4 = v3 && anBoostBrakeGunOutCheck_inl2(tran) ? 1 : 0;
        v1 = (unsigned int)(-v4 | v4) >> 31;
    }
    return v1;
}

// 0x8015F250, size 0x1AC, line 184
unsigned int zEvePlayerBoostBrake::anBoostBrakeGunShootCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = tran->Dest->CallbackData;
        bool t4 = (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 2;
        bool v2;
        if (t4) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v1;
            if (*(unsigned char *)((char *)t5 + 0x30)) {
                v1 = 0;
            } else {
                int t6 = ((zPlayerInput *)t5)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t6;
            }
            v2 = v1 != 0;
        } else {
            v2 = t4;
        }
        int v3 = 0;
        if (v2) {
            int v4 = 1;
            int v5 = 0;
            int t7 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            if (((zPlayerInput *)t7)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                int v6 = 0;
                if (*(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x375c) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x3238)) {
                    v6 = 1;
                }
                if (v6) {
                    v5 = 1;
                }
            }
            if (!v5) {
                int v7 = 0;
                int t8 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
                if (((zPlayerInput *)t8)->On((zPlayerInputNS::Action)32, true, true)) {
                    int v8 = 0;
                    if (*(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x3238)) {
                        v8 = 1;
                    }
                    if (v8) {
                        v7 = 1;
                    }
                }
                if (!v7) {
                    v4 = 0;
                }
            }
            if (v4) {
                v3 = 1;
            }
        }
        return v3 != 0;
    }
    return t2;
}

// 0x8015F520, size 0xDC, line 185
unsigned int zEvePlayerBoostBrake::anBoostBrakeGunPutawayCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    void *t1 = tran->Dest->CallbackData;
    int v1 = ((VObj_8_4_005A *)t1)->f4();
    if (v1) {
        tran = (xAnimTransition *)tran->Dest->CallbackData;
        bool t2 = (signed char)*(unsigned char *)((char *)tran->Dest + 0x1154) == 2;
        unsigned int v3;
        if (t2) {
            int t3 = *(int *)((char *)tran->Dest + 0x694);
            int v2;
            if (*(unsigned char *)((char *)t3 + 0x30)) {
                v2 = 0;
            } else {
                int t4 = ((zPlayerInput *)t3)->On((zPlayerInputNS::Action)34, true, true);
                v2 = t4;
            }
            v3 = (unsigned int)(-v2 | v2) >> 31;
        } else {
            v3 = t2;
        }
        int v4 = 0;
        if (v3 && !(*(float *)((char *)tran->Dest + 0x3758) > 0.0f)) {
            v4 = 1;
        }
        v1 = (unsigned int)(-v4 | v4) >> 31;
    }
    return v1;
}

// 0x8015F400, size 0x120, line 187
unsigned int zEvePlayerBoostBrake::anBoostBrakeGunShootCB(xAnimTransition *tran, xAnimSingle *anim, void *data) {
    ((zEvePlayer *)((zPlayerAction *)anim->State->CallbackData)->player)->ShootLaser();
    return 0;
}

// 0x801DA130, size 0x8, line 209
unsigned int zEvePlayerTurnAround::GetID() {
    return 25;
}

// 0x8015FF50, size 0x74, line 218
unsigned int zEvePlayerTurnAround::anStartCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && *(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x14d8)) {
        v1 = 1;
    }
    return v1;
}

// 0x801DA120, size 0x8, line 236
unsigned int zEvePlayerScan::GetID() {
    return 26;
}

// 0x80160A60, size 0xCC, line 249
unsigned int zEvePlayerScan::anStartCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    int v1 = 0;
    void *t1 = tran->Dest->CallbackData;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int v2 = 0;
        if (*(float *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x1454) <= 6.0f) {
            int v3 = 0;
            if (!*(unsigned char *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x3238)) {
                int t2 = *(int *)((char *)*(int *)((char *)tran->Dest->CallbackData + 0x4) + 0x58);
                float t3 = SCAN_ACTIVE_THRESHOLD;
                if (zLaserScanner::HasObjectWithinRange(*(const xMat4x3 *)t2, t3)) {
                    v3 = 1;
                }
            }
            if (v3) {
                v2 = 1;
            }
        }
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x801608F0, size 0xEC, line 252
unsigned int zEvePlayerScan::anEndCheck(xAnimTransition *a0, xAnimSingle *anim, void *a2) {
    void *t1;
    int v1 = 0;
    if (((VObj_8_4_005A *)anim->State->CallbackData)->f4()) {
        int v2 = 1;
        t1 = anim->State->CallbackData;
        char *t2 = (char *)t1;
        if (!((zLaserScanner *)(t2 + 0xc))->Collected()) {
            int v3 = 0;
            if (!((zLaserScanner *)(t2 + 0xc))->Collecting()) {
                int v4 = 1;
                if (!(*(float *)((char *)*(int *)(t2 - -4) + 0x1454) > 6.0f)) {
                    if (zLaserScanner::HasObjectWithinRange(*(const xMat4x3 *)*(int *)((char *)*(int *)(t2 + 0x4) + 0x58), SCAN_ACTIVE_THRESHOLD)) {
                        v4 = 0;
                    }
                }
                if (v4) {
                    v3 = 1;
                }
            }
            if (!v3) {
                v2 = 0;
            }
        }
        *(unsigned char *)((char *)*(int *)((char *)t1 + 0x4) + 0x3128) = v2;
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}

// 0x801DA110, size 0x8, line 276
unsigned int zEvePlayerDamaged::GetID() {
    return 27;
}

// 0x80161540, size 0x74, line 282
unsigned int zEvePlayerDamaged::anLightDamageCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v1 = 0;
    if (((VObj_8_4_005A *)t1)->f4() && !*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10ac)) {
        v1 = 1;
    }
    return v1;
}

// 0x801615C0, size 0xA0, line 283
static inline unsigned int anLightDamageGunOutCheck_inl1(xAnimTransition *t1) {
    int v1 = 0;
    if (((VObj_8_4_005A *)t1->Dest->CallbackData)->f4()) {
        int *t2 = (int *)((char *)t1->Dest->CallbackData + 0x4);
        int v2 = !*(int *)((char *)*t2 + 0x10ac) && false != *(float *)((char *)*t2 + 0x3758) > 0.0f;
        if (v2) {
            v1 = 1;
        }
    }
    return v1;
}
unsigned int zEvePlayerDamaged::anLightDamageGunOutCheck(xAnimTransition *tran, xAnimSingle *a1, void *a2) {
    return anLightDamageGunOutCheck_inl1(tran);
}

// 0x80161660, size 0x8C, line 284
inline bool inlE94A71_0(xAnimTransition *a0) { return *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10ac) == 2 || *(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10ac) == 1; }
unsigned int zEvePlayerDamaged::anHeavyDamageCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inlE94A71_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}

#ifdef NON_MATCHING
// 0x801616F0, size 0xB8, line 285. Compiles, but does not match the original code.
inline bool inl0923DF_0(int t2) { return *(int *)((char *)t2 + 0x10ac) == 2 || *(int *)((char *)t2 + 0x10ac) == 1; }
inline bool inl0923DF_1(int t2) { return inl0923DF_0(t2) && *(float *)((char *)t2 + 0x3758) > 0.0f; }
unsigned int zEvePlayerDamaged::anHeavyDamageGunOutCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v4 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        int t2 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
        if (inl0923DF_1(t2)) {
            v4 = 1;
        }
    }
    return v4;
}
#endif
