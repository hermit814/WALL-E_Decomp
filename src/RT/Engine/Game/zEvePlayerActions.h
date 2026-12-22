// 0x801DA180, size 0x8, line 57
unsigned int zEvePlayerIdle::GetID() {
    return 0;
}

#ifdef NON_MATCHING
// 0x8015C420, size 0xB8, line 64. Compiles, but does not match the original code.
unsigned int zEvePlayerIdle::anIdleGunOutCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int v1 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1) && *(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x3758) > 0.0f) {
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
// 0x8015C670, size 0x168, line 65. Compiles, but does not match the original code.
unsigned int zEvePlayerIdle::anIdleGunShootCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t2;
    int v12;
    int v10;
    int v8;
    int v3;
    int v6;
    void *t1;
    int t3;
    int v1;
    int t4;
    int v4;
    t1 = a0->Dest->CallbackData;
    v12 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        t2 = a0->Dest->CallbackData;
        v10 = 0;
        if (((zPlayerIdle *)t2)->IdleAnyCheck(a0, a1)) {
            t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
            v3 = 0;
            if (((zPlayerInput *)t3)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                v1 = 0;
                if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x375c) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                    v1 = 1;
                }
                if (v1) {
                    v3 = 1;
                }
            }
            v8 = 1;
            if (!v3) {
                t4 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
                v6 = 0;
                if (((zPlayerInput *)t4)->On((zPlayerInputNS::Action)32, true, true)) {
                    v4 = 0;
                    if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                        v4 = 1;
                    }
                    if (v4) {
                        v6 = 1;
                    }
                }
                if (!v6) {
                    v8 = 0;
                }
            }
            if (v8) {
                v10 = 1;
            }
        }
        if (v10) {
            v12 = 1;
        }
    }
    return v12;
}
#endif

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

#ifdef NON_MATCHING
// 0x8015C7E0, size 0x120, line 68. Compiles, but does not match the original code.
unsigned int zEvePlayerIdle::anIdleGunShootCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    *(float *)((char *)t1 + 0x3758) = *(float *)((char *)t1 + 0x32d4);
    *(float *)((char *)t1 + 0x375c) = *(float *)((char *)t1 + 0x32cc);
    *(float *)((char *)t1 + 0x3760) = *(float *)((char *)t1 + 0x32d0);
    int v1 = 0;
    int v2 = t1;
    for (int i2 = 0; i2 < 4; i2++) {
        int v3 = 0;
        if (*(unsigned char *)((char *)v2 + 0x1640) && *(unsigned char *)((char *)v2 + 0x1641)) {
            v3 = 1;
        }
        if (v3) {
            int t3 = v1 + 1;
            int v4 = 0;
            if (*(unsigned char *)((char *)v2 + 0x1800) && *(unsigned char *)((char *)v2 + 0x1801)) {
                v4 = 1;
            }
            if (v4) {
                int t4 = t3 + 1;
                int v5 = 0;
                if (*(unsigned char *)((char *)v2 + 0x19c0) && *(unsigned char *)((char *)v2 + 0x19c1)) {
                    v5 = 1;
                }
                if (v5) {
                    int t5 = t4 + 1;
                    int v6 = 0;
                    if (*(unsigned char *)((char *)v2 + 0x1b80) && *(unsigned char *)((char *)v2 + 0x1b81)) {
                        v6 = 1;
                    }
                    if (!v6) {
                        v1 = t5;
                        break;
                    }
                } else {
                    v1 = t4;
                    break;
                }
            } else {
                v1 = t3;
                break;
            }
        } else {
            break;
        }
        v1 = v1 + 1;
        v2 += 1792;
    }
    ((zLaser *)(t1 + v1 * 448 + 5392))->Shoot(0);
    return 0;
}
#endif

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

#ifdef NON_MATCHING
// 0x8015D740, size 0xA0, line 92. Compiles, but does not match the original code.
inline bool inl782EA8_0(xAnimTransition *a0) { return (int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 1 && *(float *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x3758) > 0.0f; }
unsigned int zEvePlayerFly::anFlyGunOutCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl782EA8_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x8015D020, size 0x158, line 93. Compiles, but does not match the original code.
unsigned int zEvePlayerFly::anFlyGunShootCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v12 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int v10 = 0;
        if ((int)*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1154) == 1) {
            int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
            int v3 = 0;
            if (((zPlayerInput *)t3)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                int v1 = 0;
                if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x375c) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                    v1 = 1;
                }
                if (v1) {
                    v3 = 1;
                }
            }
            int v8 = 1;
            if (!v3) {
                int t4 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
                int v6 = 0;
                if (((zPlayerInput *)t4)->On((zPlayerInputNS::Action)32, true, true)) {
                    int v4 = 0;
                    if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                        v4 = 1;
                    }
                    if (v4) {
                        v6 = 1;
                    }
                }
                if (!v6) {
                    v8 = 0;
                }
            }
            if (v8) {
                v10 = 1;
            }
        }
        if (v10) {
            v12 = 1;
        }
    }
    return v12;
}
#endif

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

#ifdef NON_MATCHING
// 0x8015D180, size 0x120, line 96. Compiles, but does not match the original code.
unsigned int zEvePlayerFly::anFlyGunShootCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    *(float *)((char *)t1 + 0x3758) = *(float *)((char *)t1 + 0x32d4);
    *(float *)((char *)t1 + 0x375c) = *(float *)((char *)t1 + 0x32cc);
    *(float *)((char *)t1 + 0x3760) = *(float *)((char *)t1 + 0x32d0);
    int v1 = 0;
    int v2 = t1;
    for (int i2 = 0; i2 < 4; i2++) {
        int v3 = 0;
        if (*(unsigned char *)((char *)v2 + 0x1640) && *(unsigned char *)((char *)v2 + 0x1641)) {
            v3 = 1;
        }
        if (v3) {
            int t3 = v1 + 1;
            int v4 = 0;
            if (*(unsigned char *)((char *)v2 + 0x1800) && *(unsigned char *)((char *)v2 + 0x1801)) {
                v4 = 1;
            }
            if (v4) {
                int t4 = t3 + 1;
                int v5 = 0;
                if (*(unsigned char *)((char *)v2 + 0x19c0) && *(unsigned char *)((char *)v2 + 0x19c1)) {
                    v5 = 1;
                }
                if (v5) {
                    int t5 = t4 + 1;
                    int v6 = 0;
                    if (*(unsigned char *)((char *)v2 + 0x1b80) && *(unsigned char *)((char *)v2 + 0x1b81)) {
                        v6 = 1;
                    }
                    if (!v6) {
                        v1 = t5;
                        break;
                    }
                } else {
                    v1 = t4;
                    break;
                }
            } else {
                v1 = t3;
                break;
            }
        } else {
            break;
        }
        v1 = v1 + 1;
        v2 += 1792;
    }
    ((zLaser *)(t1 + v1 * 448 + 5392))->Shoot(0);
    return 0;
}
#endif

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

#ifdef NON_MATCHING
// 0x8015E310, size 0xA0, line 122. Compiles, but does not match the original code.
inline bool inl6DAF8A_0(xAnimTransition *a0) { return (int)*(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1154) == 2 && *(float *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x3758) > 0.0f; }
unsigned int zEvePlayerBoost::anBoostGunOutCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inl6DAF8A_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x8015DBF0, size 0x158, line 123. Compiles, but does not match the original code.
unsigned int zEvePlayerBoost::anBoostGunShootCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v12 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        void *t2 = a0->Dest->CallbackData;
        int v10 = 0;
        if ((int)*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x1154) == 2) {
            int t3 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
            int v3 = 0;
            if (((zPlayerInput *)t3)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                int v1 = 0;
                if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x375c) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                    v1 = 1;
                }
                if (v1) {
                    v3 = 1;
                }
            }
            int v8 = 1;
            if (!v3) {
                int t4 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x694);
                int v6 = 0;
                if (((zPlayerInput *)t4)->On((zPlayerInputNS::Action)32, true, true)) {
                    int v4 = 0;
                    if (*(float *)((char *)*(int *)((char *)t2 + 0x4) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t2 + 0x4) + 0x3238)) {
                        v4 = 1;
                    }
                    if (v4) {
                        v6 = 1;
                    }
                }
                if (!v6) {
                    v8 = 0;
                }
            }
            if (v8) {
                v10 = 1;
            }
        }
        if (v10) {
            v12 = 1;
        }
    }
    return v12;
}
#endif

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
    *(unsigned char *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x1464) = 0;
    return 0;
}

#ifdef NON_MATCHING
// 0x8015DD50, size 0x120, line 127. Compiles, but does not match the original code.
unsigned int zEvePlayerBoost::anBoostGunShootCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    *(float *)((char *)t1 + 0x3758) = *(float *)((char *)t1 + 0x32d4);
    *(float *)((char *)t1 + 0x375c) = *(float *)((char *)t1 + 0x32cc);
    *(float *)((char *)t1 + 0x3760) = *(float *)((char *)t1 + 0x32d0);
    int v1 = 0;
    int v2 = t1;
    for (int i2 = 0; i2 < 4; i2++) {
        int v3 = 0;
        if (*(unsigned char *)((char *)v2 + 0x1640) && *(unsigned char *)((char *)v2 + 0x1641)) {
            v3 = 1;
        }
        if (v3) {
            int t3 = v1 + 1;
            int v4 = 0;
            if (*(unsigned char *)((char *)v2 + 0x1800) && *(unsigned char *)((char *)v2 + 0x1801)) {
                v4 = 1;
            }
            if (v4) {
                int t4 = t3 + 1;
                int v5 = 0;
                if (*(unsigned char *)((char *)v2 + 0x19c0) && *(unsigned char *)((char *)v2 + 0x19c1)) {
                    v5 = 1;
                }
                if (v5) {
                    int t5 = t4 + 1;
                    int v6 = 0;
                    if (*(unsigned char *)((char *)v2 + 0x1b80) && *(unsigned char *)((char *)v2 + 0x1b81)) {
                        v6 = 1;
                    }
                    if (!v6) {
                        v1 = t5;
                        break;
                    }
                } else {
                    v1 = t4;
                    break;
                }
            } else {
                v1 = t3;
                break;
            }
        } else {
            break;
        }
        v1 = v1 + 1;
        v2 += 1792;
    }
    ((zLaser *)(t1 + v1 * 448 + 5392))->Shoot(0);
    return 0;
}
#endif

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

#ifdef NON_MATCHING
// 0x8015EED0, size 0xDC, line 153. Compiles, but does not match the original code.
unsigned int zEvePlayerBrake::anBrakeGunOutCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        bool t4 = (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 1;
        unsigned int v2;
        if (t4) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v1;
            if (*(unsigned char *)((char *)t5 + 0x30)) {
                v1 = 0;
            } else {
                int t6 = ((zPlayerInput *)t5)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t6;
            }
            v2 = (unsigned int)(-v1 | v1) >> 31;
        } else {
            v2 = t4;
        }
        int v3;
        if (v2 && *(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x3758) > 0.0f) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8015E660, size 0x1AC, line 154. Compiles, but does not match the original code.
unsigned int zEvePlayerBrake::anBrakeGunShootCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        bool t4 = (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 1;
        unsigned int v2;
        if (t4) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v1 = 0;
            if (!*(unsigned char *)((char *)t5 + 0x30)) {
                int t6 = ((zPlayerInput *)t5)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t6;
            }
            v2 = (unsigned int)(-v1 | v1) >> 31;
        } else {
            v2 = t4;
        }
        int v12 = 0;
        if (v2) {
            int t7 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v5 = 0;
            if (((zPlayerInput *)t7)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                int v3 = 0;
                if (*(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x375c) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x3238)) {
                    v3 = 1;
                }
                if (v3) {
                    v5 = 1;
                }
            }
            int v10 = 1;
            if (!v5) {
                int t8 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
                int v8 = 0;
                if (((zPlayerInput *)t8)->On((zPlayerInputNS::Action)32, true, true)) {
                    int v6 = 0;
                    if (*(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x3238)) {
                        v6 = 1;
                    }
                    if (v6) {
                        v8 = 1;
                    }
                }
                if (!v8) {
                    v10 = 0;
                }
            }
            if (v10) {
                v12 = 1;
            }
        }
        return (unsigned int)(-v12 | v12) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8015E930, size 0xDC, line 155. Compiles, but does not match the original code.
unsigned int zEvePlayerBrake::anBrakeGunPutawayCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        bool t4 = (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 1;
        unsigned int v2;
        if (t4) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v1 = 0;
            if (!*(unsigned char *)((char *)t5 + 0x30)) {
                int t6 = ((zPlayerInput *)t5)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t6;
            }
            v2 = (unsigned int)(-v1 | v1) >> 31;
        } else {
            v2 = t4;
        }
        int v3 = 0;
        if (v2 && !(*(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x3758) > 0.0f)) {
            v3 = 1;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8015E810, size 0x120, line 157. Compiles, but does not match the original code.
unsigned int zEvePlayerBrake::anBrakeGunShootCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    *(float *)((char *)t1 + 0x3758) = *(float *)((char *)t1 + 0x32d4);
    *(float *)((char *)t1 + 0x375c) = *(float *)((char *)t1 + 0x32cc);
    *(float *)((char *)t1 + 0x3760) = *(float *)((char *)t1 + 0x32d0);
    int v1 = 0;
    int v2 = t1;
    for (int i2 = 0; i2 < 4; i2++) {
        int v3 = 0;
        if (*(unsigned char *)((char *)v2 + 0x1640) && *(unsigned char *)((char *)v2 + 0x1641)) {
            v3 = 1;
        }
        if (v3) {
            int t3 = v1 + 1;
            int v4 = 0;
            if (*(unsigned char *)((char *)v2 + 0x1800) && *(unsigned char *)((char *)v2 + 0x1801)) {
                v4 = 1;
            }
            if (v4) {
                int t4 = t3 + 1;
                int v5 = 0;
                if (*(unsigned char *)((char *)v2 + 0x19c0) && *(unsigned char *)((char *)v2 + 0x19c1)) {
                    v5 = 1;
                }
                if (v5) {
                    int t5 = t4 + 1;
                    int v6 = 0;
                    if (*(unsigned char *)((char *)v2 + 0x1b80) && *(unsigned char *)((char *)v2 + 0x1b81)) {
                        v6 = 1;
                    }
                    if (!v6) {
                        v1 = t5;
                        break;
                    }
                } else {
                    v1 = t4;
                    break;
                }
            } else {
                v1 = t3;
                break;
            }
        } else {
            break;
        }
        v1 = v1 + 1;
        v2 += 1792;
    }
    ((zLaser *)(t1 + v1 * 448 + 5392))->Shoot(0);
    return 0;
}
#endif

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

#ifdef NON_MATCHING
// 0x8015FAC0, size 0xDC, line 183. Compiles, but does not match the original code.
unsigned int zEvePlayerBoostBrake::anBoostBrakeGunOutCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        bool t4 = (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 2;
        unsigned int v2;
        if (t4) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v1;
            if (*(unsigned char *)((char *)t5 + 0x30)) {
                v1 = 0;
            } else {
                int t6 = ((zPlayerInput *)t5)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t6;
            }
            v2 = (unsigned int)(-v1 | v1) >> 31;
        } else {
            v2 = t4;
        }
        int v3;
        if (v2 && *(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x3758) > 0.0f) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8015F250, size 0x1AC, line 184. Compiles, but does not match the original code.
unsigned int zEvePlayerBoostBrake::anBoostBrakeGunShootCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        bool t4 = (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 2;
        unsigned int v2;
        if (t4) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v1 = 0;
            if (!*(unsigned char *)((char *)t5 + 0x30)) {
                int t6 = ((zPlayerInput *)t5)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t6;
            }
            v2 = (unsigned int)(-v1 | v1) >> 31;
        } else {
            v2 = t4;
        }
        int v12 = 0;
        if (v2) {
            int t7 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v5 = 0;
            if (((zPlayerInput *)t7)->Pressed((zPlayerInputNS::Action)32, true, true)) {
                int v3 = 0;
                if (*(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x375c) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x3238)) {
                    v3 = 1;
                }
                if (v3) {
                    v5 = 1;
                }
            }
            int v10 = 1;
            if (!v5) {
                int t8 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
                int v8 = 0;
                if (((zPlayerInput *)t8)->On((zPlayerInputNS::Action)32, true, true)) {
                    int v6 = 0;
                    if (*(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x3760) < 0.0f && !*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x3238)) {
                        v6 = 1;
                    }
                    if (v6) {
                        v8 = 1;
                    }
                }
                if (!v8) {
                    v10 = 0;
                }
            }
            if (v10) {
                v12 = 1;
            }
        }
        return (unsigned int)(-v12 | v12) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8015F520, size 0xDC, line 185. Compiles, but does not match the original code.
unsigned int zEvePlayerBoostBrake::anBoostBrakeGunPutawayCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int t2 = ((VObj_8_4_005A *)t1)->f4();
    if (t2) {
        void *t3 = a0->Dest->CallbackData;
        bool t4 = (signed char)*(unsigned char *)((char *)*(int *)((char *)t3 + 0x4) + 0x1154) == 2;
        unsigned int v2;
        if (t4) {
            int t5 = *(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x694);
            int v1 = 0;
            if (!*(unsigned char *)((char *)t5 + 0x30)) {
                int t6 = ((zPlayerInput *)t5)->On((zPlayerInputNS::Action)34, true, true);
                v1 = t6;
            }
            v2 = (unsigned int)(-v1 | v1) >> 31;
        } else {
            v2 = t4;
        }
        int v3 = 0;
        if (v2 && !(*(float *)((char *)*(int *)((char *)t3 + 0x4) + 0x3758) > 0.0f)) {
            v3 = 1;
        }
        return (unsigned int)(-v3 | v3) >> 31;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8015F400, size 0x120, line 187. Compiles, but does not match the original code.
unsigned int zEvePlayerBoostBrake::anBoostBrakeGunShootCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    int t1 = *(int *)((char *)a0->Dest->CallbackData + 0x4);
    *(float *)((char *)t1 + 0x3758) = *(float *)((char *)t1 + 0x32d4);
    *(float *)((char *)t1 + 0x375c) = *(float *)((char *)t1 + 0x32cc);
    *(float *)((char *)t1 + 0x3760) = *(float *)((char *)t1 + 0x32d0);
    int v1 = 0;
    int v2 = t1;
    for (int i2 = 0; i2 < 4; i2++) {
        int v3 = 0;
        if (*(unsigned char *)((char *)v2 + 0x1640) && *(unsigned char *)((char *)v2 + 0x1641)) {
            v3 = 1;
        }
        if (v3) {
            int t3 = v1 + 1;
            int v4 = 0;
            if (*(unsigned char *)((char *)v2 + 0x1800) && *(unsigned char *)((char *)v2 + 0x1801)) {
                v4 = 1;
            }
            if (v4) {
                int t4 = t3 + 1;
                int v5 = 0;
                if (*(unsigned char *)((char *)v2 + 0x19c0) && *(unsigned char *)((char *)v2 + 0x19c1)) {
                    v5 = 1;
                }
                if (v5) {
                    int t5 = t4 + 1;
                    int v6 = 0;
                    if (*(unsigned char *)((char *)v2 + 0x1b80) && *(unsigned char *)((char *)v2 + 0x1b81)) {
                        v6 = 1;
                    }
                    if (!v6) {
                        v1 = t5;
                        break;
                    }
                } else {
                    v1 = t4;
                    break;
                }
            } else {
                v1 = t3;
                break;
            }
        } else {
            break;
        }
        v1 = v1 + 1;
        v2 += 1792;
    }
    ((zLaser *)(t1 + v1 * 448 + 5392))->Shoot(0);
    return 0;
}
#endif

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
// TODO: unsigned int zEvePlayerScan::anStartCheck(xAnimTransition *, xAnimSingle *, void *)

// 0x801608F0, size 0xEC, line 252
// TODO: unsigned int zEvePlayerScan::anEndCheck(xAnimTransition *, xAnimSingle *, void *)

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

#ifdef NON_MATCHING
// 0x801615C0, size 0xA0, line 283. Compiles, but does not match the original code.
inline bool inlC1C221_0(xAnimTransition *a0) { return !*(int *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x10ac) && *(float *)((char *)*(int *)((char *)a0->Dest->CallbackData + 0x4) + 0x3758) > 0.0f; }
unsigned int zEvePlayerDamaged::anLightDamageGunOutCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    void *t1 = a0->Dest->CallbackData;
    int v3 = 0;
    if (((VObj_8_4_005A *)t1)->f4()) {
        if (inlC1C221_0(a0)) {
            v3 = 1;
        }
    }
    return v3;
}
#endif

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
