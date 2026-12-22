#ifdef NON_MATCHING
// 0x800F3FA0, size 0x58, line 46. Compiles, but does not match the original code.
zNPCBase::zNPCBase() {
    int t1 = *(unsigned char *)((char *)this + 0x50) & 0xffffff00;
    int t2 = *(unsigned char *)((char *)this + 0x51) & -65;
    *(int *)((char *)this + 0x1c) = (int)__vt__8zNPCBase;
    *(int *)((char *)this + 0x54) = 0;
    *(int *)((char *)this + 0x58) = 0;
    *(int *)((char *)this + 0x5c) = 0;
    *(int *)((char *)this + 0x60) = 0;
    *(int *)((char *)this + 0x64) = 0;
    *(int *)((char *)this + 0x68) = 0;
    *(int *)((char *)this + 0x6c) = 0;
    *(int *)((char *)this + 0x70) = 0;
    *(int *)((char *)this + 0x74) = 0;
    *(int *)((char *)this + 0x78) = 0;
    *(int *)((char *)this + 0x4c) = 0;
    *(unsigned char *)((char *)this + 0x50) = t1;
    *(unsigned char *)((char *)this + 0x51) = t2;
}
#endif

// 0x800F4000, size 0x2C, line 76
void zNPCBase::EventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_2_11E0 *)a1)->f2(a0, a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x800F4030, size 0x474, line 83. Compiles, but does not match the original code.
void zNPCBase::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    OneLiner *t17;
    OneLiner *v1;
    int t18;
    OneLiner *t24;
    OneLiner *v6;
    int t25;
    int t1;
    float t2;
    float t3;
    float t4;
    float t5;
    int t6;
    int t7;
    float t8;
    float t9;
    float t10;
    float t11;
    int t12;
    int t13;
    int t14;
    unsigned char t15;
    int t16;
    bool v5;
    bool v4;
    bool v3;
    bool v2;
    bool t19;
    int t20;
    int t21;
    unsigned char t22;
    int t23;
    bool v10;
    bool v9;
    bool v8;
    bool v7;
    bool t26;
    int t27;
    int t28;
    if (a2 != 0xa20012a) {
        if ((int)a2 < 0xa20012a) {
            if (a2 != 0xfef58127) {
                if ((int)a2 < 0xfef58127) {
                    if (a2 != 0xbbbb8ecf) {
                        if ((int)a2 < 0xbbbb8ecf) {
                            if (a2 != 0xa8b93047) {
                                this->ForwardEventToComponents(a0, a1, a2, a3);
                            } else {
                                t1 = *(int *)((char *)this + 0x40);
                                *(unsigned char *)((char *)this + 0x51) = *(unsigned char *)((char *)this + 0x51) & -129;
                                *(unsigned char *)((char *)this + 0x50) = (((((*(unsigned char *)((char *)this + 0x50) & 0xffffffbf) | ((*(int *)((char *)t1 + 0x158) & 0x1) << 6)) << 1) & 128) | (((*(unsigned char *)((char *)this + 0x50) & 0xffffffbf) | ((*(int *)((char *)t1 + 0x158) & 0x1) << 6)) & 0xffffff7f)) & -17;
                                t2 = *(float *)((char *)t1 + 0x54);
                                t3 = *(float *)((char *)t1 + 0x50);
                                *(float *)((char *)this + 0x20) = *(float *)((char *)t1 + 0x4c);
                                *(float *)((char *)this + 0x24) = t3;
                                *(float *)((char *)this + 0x28) = t2;
                                t4 = *(float *)((char *)t1 + 0x48);
                                t5 = *(float *)((char *)t1 + 0x44);
                                *(float *)((char *)this + 0x2c) = *(float *)((char *)t1 + 0x40);
                                *(float *)((char *)this + 0x30) = t5;
                                *(float *)((char *)this + 0x34) = t4;
                                *(int *)((char *)this + 0x38) = 0;
                                this->ResetAllComponents(&this->npcStatus);
                                if ((*(unsigned char *)((char *)this + 0x50) >> 5) & 1) {
                                    this->BaseDeactivate();
                                }
                                ((VObj_1C_16_005A *)this)->f16();
                            }
                        } else {
                            this->ForwardEventToComponents(a0, a1, a2, a3);
                        }
                    } else {
                        t6 = *(unsigned char *)((char *)this + 0x50) | 64;
                        *(unsigned char *)((char *)this + 0x50) = ((t6 << 1) & 128) | (t6 & 0xffffff7f);
                        if (!(((((t6 << 1) & 128) | (t6 & 0xffffff7f)) >> 5) & 1)) {
                            if (!zNPCBase::BaseActivate()) {
                                this->BaseDeactivate();
                            }
                        }
                    }
                } else {
                    if (a2 != 0x80601ab) {
                        this->ForwardEventToComponents(a0, a1, a2, a3);
                    } else {
                        t7 = *(int *)((char *)this + 0x40);
                        *(unsigned char *)((char *)this + 0x51) = *(unsigned char *)((char *)this + 0x51) & -129;
                        *(unsigned char *)((char *)this + 0x50) = (((((*(unsigned char *)((char *)this + 0x50) & 0xffffffbf) | ((*(int *)((char *)t7 + 0x158) & 0x1) << 6)) << 1) & 128) | (((*(unsigned char *)((char *)this + 0x50) & 0xffffffbf) | ((*(int *)((char *)t7 + 0x158) & 0x1) << 6)) & 0xffffff7f)) & -17;
                        t8 = *(float *)((char *)t7 + 0x54);
                        t9 = *(float *)((char *)t7 + 0x50);
                        *(float *)((char *)this + 0x20) = *(float *)((char *)t7 + 0x4c);
                        *(float *)((char *)this + 0x24) = t9;
                        *(float *)((char *)this + 0x28) = t8;
                        t10 = *(float *)((char *)t7 + 0x48);
                        t11 = *(float *)((char *)t7 + 0x44);
                        *(float *)((char *)this + 0x2c) = *(float *)((char *)t7 + 0x40);
                        *(float *)((char *)this + 0x30) = t11;
                        *(float *)((char *)this + 0x34) = t10;
                        *(int *)((char *)this + 0x38) = 0;
                        this->ResetAllComponents(&this->npcStatus);
                        if ((*(unsigned char *)((char *)this + 0x50) >> 5) & 1) {
                            this->BaseDeactivate();
                        }
                        ((VObj_1C_16_005A *)this)->f16();
                        t12 = *(unsigned char *)((char *)this + 0x50) | 64;
                        *(unsigned char *)((char *)this + 0x50) = ((t12 << 1) & 128) | (t12 & 0xffffff7f);
                    }
                }
            } else {
                *(unsigned char *)((char *)this + 0x50) = (*(unsigned char *)((char *)this + 0x50) & -5) | 2;
            }
        } else {
            if (a2 != 0x26a30f94) {
                if ((int)a2 < 0x26a30f94) {
                    if (a2 != 0x25fff7b7) {
                        this->ForwardEventToComponents(a0, a1, a2, a3);
                    } else {
                        t13 = *(unsigned char *)((char *)this + 0x50) & -65;
                        *(unsigned char *)((char *)this + 0x50) = ((t13 << 1) & 128) | (t13 & 0xffffff7f);
                    }
                } else {
                    if (a2 != 0x2cea83b4) {
                        this->ForwardEventToComponents(a0, a1, a2, a3);
                    } else {
                        *(unsigned char *)((char *)this + 0x50) = (*(unsigned char *)((char *)this + 0x50) | 4) & -3;
                    }
                }
            } else {
                *(unsigned char *)((char *)this + 0x50) = *(unsigned char *)((char *)this + 0x50) & -7;
            }
        }
    } else {
        t14 = *(int *)((char *)this + 0x54);
        if (t14) {
            if (!((VObj_4_9_005A *)t14)->f9()) {
                if ((*(unsigned char *)((char *)this + 0x50) >> 7) & 1) {
                    t15 = *(unsigned char *)((char *)this + 0x51);
                    *(unsigned char *)((char *)this + 0x50) = *(unsigned char *)((char *)this + 0x50) & -129;
                    t16 = (((t15 & 128) | (t15 & 0xffffff7f)) >> 6) & 1;
                    *(unsigned char *)((char *)this + 0x51) = (t15 & 128) | (t15 & 0xffffff7f);
                    if (!t16 && !((((t15 & 128) | (t15 & 0xffffff7f)) >> 7) & 1)) {
                        t17 = gOneLinerSystem.pEventOneLinerList;
                        v1 = t17;
                        while (v1) {
                            if (!strcmp(v1->eventName, "killed_enemy")) {
                                *(zSoundFX **)((char *)v1 + 0x24) = zOneLinerSystem::pEventSfx;
                                goto lab36_1;
                            } else {
                                t18 = *(int *)((char *)v1 + 0x54);
                            }
                            v1 = (OneLiner *)t18;
                        }
                        v1 = 0;
                        lab36_1:;
                        if (!globals.EnableOneLiner) {
                            v5 = false;
                        } else {
                            if (v1 && *(int *)((char *)v1 + 0x24)) {
                                if (gOneLinerSystem.pCurLine) {
                                    if (*(int *)((char *)v1 + 0x20) >= *(int *)((char *)gOneLinerSystem.pCurLine + 0x20) && gOneLinerSystem.pCurLine != v1) {
                                        v2 = *(float *)((char *)v1 + 0x48) > gOneLinerSystem.gameTime == 0;
                                    } else {
                                        v2 = false;
                                    }
                                    v3 = v2;
                                } else {
                                    t19 = *(float *)((char *)v1 + 0x48) > gOneLinerSystem.gameTime == 0;
                                    v3 = t19;
                                }
                                v4 = v3;
                            } else {
                                v4 = false;
                            }
                            v5 = v4;
                        }
                        if (v5) {
                            if (gOneLinerSystem.pCurLine) {
                                t20 = *(int *)((char *)gOneLinerSystem.pCurLine + 0x24) + 32;
                                if (((zSoundAsset *)t20)->IsPlaying()) {
                                    ((zSoundAsset *)(*(int *)((char *)gOneLinerSystem.pCurLine + 0x24) + 32))->Stop(false);
                                }
                            }
                            gOneLinerSystem.pCurLine = v1;
                            ((zSoundAsset *)(*(int *)((char *)v1 + 0x24) + 32))->Play(0, -1, v1->eventName);
                        }
                        zEntEvent(0, 0, (xBase *)*(int *)((char *)this + 0x58), 0xbb6e2c0d, 0, (ForceEvent)1);
                    }
                } else {
                    *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
                }
                t21 = *(unsigned char *)((char *)this + 0x50) & -65;
                *(unsigned char *)((char *)this + 0x50) = ((t21 << 1) & 128) | (t21 & 0xffffff7f);
            }
        } else {
            if ((*(unsigned char *)((char *)this + 0x50) >> 7) & 1) {
                t22 = *(unsigned char *)((char *)this + 0x51);
                *(unsigned char *)((char *)this + 0x50) = *(unsigned char *)((char *)this + 0x50) & -129;
                t23 = (((t22 & 128) | (t22 & 0xffffff7f)) >> 6) & 1;
                *(unsigned char *)((char *)this + 0x51) = (t22 & 128) | (t22 & 0xffffff7f);
                if (!t23 && !((((t22 & 128) | (t22 & 0xffffff7f)) >> 7) & 1)) {
                    t24 = gOneLinerSystem.pEventOneLinerList;
                    v6 = t24;
                    while (v6) {
                        if (!strcmp(v6->eventName, "killed_enemy")) {
                            *(zSoundFX **)((char *)v6 + 0x24) = zOneLinerSystem::pEventSfx;
                            goto lab36_2;
                        } else {
                            t25 = *(int *)((char *)v6 + 0x54);
                        }
                        v6 = (OneLiner *)t25;
                    }
                    v6 = 0;
                    lab36_2:;
                    if (!globals.EnableOneLiner) {
                        v10 = false;
                    } else {
                        if (v6 && *(int *)((char *)v6 + 0x24)) {
                            if (gOneLinerSystem.pCurLine) {
                                if (*(int *)((char *)v6 + 0x20) >= *(int *)((char *)gOneLinerSystem.pCurLine + 0x20) && gOneLinerSystem.pCurLine != v6) {
                                    v7 = *(float *)((char *)v6 + 0x48) > gOneLinerSystem.gameTime == 0;
                                } else {
                                    v7 = false;
                                }
                                v8 = v7;
                            } else {
                                t26 = *(float *)((char *)v6 + 0x48) > gOneLinerSystem.gameTime == 0;
                                v8 = t26;
                            }
                            v9 = v8;
                        } else {
                            v9 = false;
                        }
                        v10 = v9;
                    }
                    if (v10) {
                        if (gOneLinerSystem.pCurLine) {
                            t27 = *(int *)((char *)gOneLinerSystem.pCurLine + 0x24) + 32;
                            if (((zSoundAsset *)t27)->IsPlaying()) {
                                ((zSoundAsset *)(*(int *)((char *)gOneLinerSystem.pCurLine + 0x24) + 32))->Stop(false);
                            }
                        }
                        gOneLinerSystem.pCurLine = v6;
                        ((zSoundAsset *)(*(int *)((char *)v6 + 0x24) + 32))->Play(0, -1, v6->eventName);
                    }
                    zEntEvent(0, 0, (xBase *)*(int *)((char *)this + 0x58), 0xbb6e2c0d, 0, (ForceEvent)1);
                }
            } else {
                *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
            }
            t28 = *(unsigned char *)((char *)this + 0x50) & -65;
            *(unsigned char *)((char *)this + 0x50) = ((t28 << 1) & 128) | (t28 & 0xffffff7f);
        }
    }
}
#endif

// 0x800F44B0, size 0x1A4, line 134
// TODO: void zNPCBase::Load(const zNPCType *, Sext::NPCAsset *, unsigned int)
//   locals: xEntAsset *entass

// 0x800F4680, size 0x49C, line 232
// TODO: bool zNPCBase::BaseActivate()
//   locals: unsigned int i

// 0x800F4B20, size 0x4A0, line 340
// TODO: void zNPCBase::BaseDeactivate()
//   locals: unsigned int i

// 0x800F5020, size 0x50, line 490
unsigned int zNPCBase::GetNPCLODPositions(xVec3 *a0) {
    if (this->npcEntity) {
        xEntFrame *t1 = this->npcEntity->frame;
        a0->x = t1->mat.pos.x;
        a0->y = t1->mat.pos.y;
        a0->z = t1->mat.pos.z;
    } else {
        Sext::NPCAsset *t2 = this->npcAsset;
        a0->x = t2->EntAsset.Pos.x;
        a0->y = t2->EntAsset.Pos.y;
        a0->z = t2->EntAsset.Pos.z;
    }
    return 1;
}

// 0x800F5070, size 0x4, line 507
void zNPCBase::CompLeakCB(void *a0, int a1) {
}

// 0x800F5080, size 0x134, line 520
void zNPCBase::AllAttached() {
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_21_663C *)*(int *)((char *)this + 0x58))->f21();
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x5c))->f3();
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x60))->f3();
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x64))->f3();
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x68))->f3();
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x6c))->f3();
    }
    unsigned int i = 0;
    zNPCBase *v1 = this;
    do {
        if (*(int *)((char *)v1 + 0x70)) {
            ((VObj_4_3_663C *)*(int *)((char *)v1 + 0x70))->f3();
        }
        unsigned int t1 = i + 1;
        i = t1;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
    } while (i < 2);
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_3_663C *)*(int *)((char *)this + 0x54))->f3();
    }
}

// 0x800F51D0, size 0x114, line 566
void zNPCBase::PostUpdateAllComponents(float dt) {
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_5_663C *)*(int *)((char *)this + 0x5c))->f5();
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x60))->f5(dt);
    }
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x54))->f5(dt);
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_25_6488 *)*(int *)((char *)this + 0x58))->f25(dt);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x64))->f5(dt);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x68))->f5(dt);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_5_6488 *)*(int *)((char *)this + 0x6c))->f5(dt);
    }
}

// 0x800F52F0, size 0x128, line 609
void zNPCBase::PauseAllComponents() {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x54))->f7();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_26_663C *)*(int *)((char *)this + 0x58))->f26();
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x5c))->f7();
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x60))->f7();
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x64))->f7();
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x68))->f7();
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_7_663C *)*(int *)((char *)this + 0x6c))->f7();
    }
    zNPCBase *v1 = this;
    unsigned int i = 0;
    do {
        if (*(int *)((char *)v1 + 0x70)) {
            ((VObj_4_7_663C *)*(int *)((char *)v1 + 0x70))->f7();
        }
        unsigned int t1 = i + 1;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
        i = t1;
    } while (i < 2);
}

// 0x800F5430, size 0x128, line 634
void zNPCBase::ResumeAllComponents() {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x54))->f8();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_27_663C *)*(int *)((char *)this + 0x58))->f27();
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x5c))->f8();
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x60))->f8();
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x64))->f8();
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x68))->f8();
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_8_663C *)*(int *)((char *)this + 0x6c))->f8();
    }
    zNPCBase *v1 = this;
    unsigned int i = 0;
    do {
        if (*(int *)((char *)v1 + 0x70)) {
            ((VObj_4_8_663C *)*(int *)((char *)v1 + 0x70))->f8();
        }
        unsigned int t1 = i + 1;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
        i = t1;
    } while (i < 2);
}

#ifdef NON_MATCHING
// 0x800F5570, size 0x1D8, line 659. Compiles, but does not match the original code.
bool zNPCBase::ForwardEventToComponents(xBase *from, xBase *to, unsigned int to_event, Sext::EventAny *params) {
    zNPCLogic *t1 = this->npcLogic;
    if (t1) {
        if (!t1->SystemEvent(from, to, to_event, params)) {
            if (this->npcEntity) {
                if (!((VObj_BC_9_EBD5 *)&this->npcEntity->owner)->f9(from, to, to_event, params)) {
                    zNPCSteeringOld *t2 = this->npcSteeringOld;
                    if (t2) {
                        if (!t2->SystemEvent(from, to, to_event, params)) {
                            zNPCSteering *t3 = this->npcSteering;
                            if (t3) {
                                if (!t3->SystemEvent(from, to, to_event, params)) {
                                    zNPCPerception *t4 = this->npcPerception;
                                    if (t4) {
                                        if (!t4->SystemEvent(from, to, to_event, params)) {
                                            zNPCCombat *t5 = this->npcCombat;
                                            if (t5) {
                                                if (!t5->SystemEvent(from, to, to_event, params)) {
                                                    zNPCFX *t6 = this->npcFX;
                                                    if (t6) {
                                                        if (!t6->SystemEvent(from, to, to_event, params)) {
                                                            return false;
                                                        }
                                                        return true;
                                                    }
                                                    return false;
                                                }
                                                return true;
                                            } else {
                                                zNPCFX *t7 = this->npcFX;
                                                if (t7) {
                                                    if (!t7->SystemEvent(from, to, to_event, params)) {
                                                        return false;
                                                    }
                                                    return true;
                                                }
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCCombat *t8 = this->npcCombat;
                                        if (t8) {
                                            if (!t8->SystemEvent(from, to, to_event, params)) {
                                                zNPCFX *t9 = this->npcFX;
                                                if (t9) {
                                                    if (!t9->SystemEvent(from, to, to_event, params)) {
                                                        return false;
                                                    }
                                                    return true;
                                                }
                                                return false;
                                            }
                                            return true;
                                        } else {
                                            zNPCFX *t10 = this->npcFX;
                                            if (t10) {
                                                if (!t10->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                        }
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCPerception *t11 = this->npcPerception;
                                if (t11) {
                                    if (!t11->SystemEvent(from, to, to_event, params)) {
                                        zNPCCombat *t12 = this->npcCombat;
                                        if (t12) {
                                            if (!t12->SystemEvent(from, to, to_event, params)) {
                                                zNPCFX *t13 = this->npcFX;
                                                if (t13) {
                                                    if (!t13->SystemEvent(from, to, to_event, params)) {
                                                        return false;
                                                    }
                                                    return true;
                                                }
                                                return false;
                                            }
                                            return true;
                                        } else {
                                            zNPCFX *t14 = this->npcFX;
                                            if (t14) {
                                                if (!t14->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCCombat *t15 = this->npcCombat;
                                    if (t15) {
                                        if (!t15->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t16 = this->npcFX;
                                            if (t16) {
                                                if (!t16->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t17 = this->npcFX;
                                        if (t17) {
                                            if (!t17->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                }
                            }
                            return false;
                        }
                        return true;
                    } else {
                        zNPCSteering *t18 = this->npcSteering;
                        if (t18) {
                            if (!t18->SystemEvent(from, to, to_event, params)) {
                                zNPCPerception *t19 = this->npcPerception;
                                if (t19) {
                                    if (!t19->SystemEvent(from, to, to_event, params)) {
                                        zNPCCombat *t20 = this->npcCombat;
                                        if (t20) {
                                            if (!t20->SystemEvent(from, to, to_event, params)) {
                                                zNPCFX *t21 = this->npcFX;
                                                if (t21) {
                                                    if (!t21->SystemEvent(from, to, to_event, params)) {
                                                        return false;
                                                    }
                                                    return true;
                                                }
                                                return false;
                                            }
                                            return true;
                                        } else {
                                            zNPCFX *t22 = this->npcFX;
                                            if (t22) {
                                                if (!t22->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCCombat *t23 = this->npcCombat;
                                    if (t23) {
                                        if (!t23->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t24 = this->npcFX;
                                            if (t24) {
                                                if (!t24->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t25 = this->npcFX;
                                        if (t25) {
                                            if (!t25->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                }
                                return false;
                            }
                            return true;
                        } else {
                            zNPCPerception *t26 = this->npcPerception;
                            if (t26) {
                                if (!t26->SystemEvent(from, to, to_event, params)) {
                                    zNPCCombat *t27 = this->npcCombat;
                                    if (t27) {
                                        if (!t27->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t28 = this->npcFX;
                                            if (t28) {
                                                if (!t28->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t29 = this->npcFX;
                                        if (t29) {
                                            if (!t29->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCCombat *t30 = this->npcCombat;
                                if (t30) {
                                    if (!t30->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t31 = this->npcFX;
                                        if (t31) {
                                            if (!t31->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t32 = this->npcFX;
                                    if (t32) {
                                        if (!t32->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                            }
                        }
                    }
                    return false;
                }
                return true;
            } else {
                zNPCSteeringOld *t33 = this->npcSteeringOld;
                if (t33) {
                    if (!t33->SystemEvent(from, to, to_event, params)) {
                        zNPCSteering *t34 = this->npcSteering;
                        if (t34) {
                            if (!t34->SystemEvent(from, to, to_event, params)) {
                                zNPCPerception *t35 = this->npcPerception;
                                if (t35) {
                                    if (!t35->SystemEvent(from, to, to_event, params)) {
                                        zNPCCombat *t36 = this->npcCombat;
                                        if (t36) {
                                            if (!t36->SystemEvent(from, to, to_event, params)) {
                                                zNPCFX *t37 = this->npcFX;
                                                if (t37) {
                                                    if (!t37->SystemEvent(from, to, to_event, params)) {
                                                        return false;
                                                    }
                                                    return true;
                                                }
                                                return false;
                                            }
                                            return true;
                                        } else {
                                            zNPCFX *t38 = this->npcFX;
                                            if (t38) {
                                                if (!t38->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCCombat *t39 = this->npcCombat;
                                    if (t39) {
                                        if (!t39->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t40 = this->npcFX;
                                            if (t40) {
                                                if (!t40->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t41 = this->npcFX;
                                        if (t41) {
                                            if (!t41->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                }
                                return false;
                            }
                            return true;
                        } else {
                            zNPCPerception *t42 = this->npcPerception;
                            if (t42) {
                                if (!t42->SystemEvent(from, to, to_event, params)) {
                                    zNPCCombat *t43 = this->npcCombat;
                                    if (t43) {
                                        if (!t43->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t44 = this->npcFX;
                                            if (t44) {
                                                if (!t44->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t45 = this->npcFX;
                                        if (t45) {
                                            if (!t45->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCCombat *t46 = this->npcCombat;
                                if (t46) {
                                    if (!t46->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t47 = this->npcFX;
                                        if (t47) {
                                            if (!t47->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t48 = this->npcFX;
                                    if (t48) {
                                        if (!t48->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                            }
                        }
                        return false;
                    }
                    return true;
                } else {
                    zNPCSteering *t49 = this->npcSteering;
                    if (t49) {
                        if (!t49->SystemEvent(from, to, to_event, params)) {
                            zNPCPerception *t50 = this->npcPerception;
                            if (t50) {
                                if (!t50->SystemEvent(from, to, to_event, params)) {
                                    zNPCCombat *t51 = this->npcCombat;
                                    if (t51) {
                                        if (!t51->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t52 = this->npcFX;
                                            if (t52) {
                                                if (!t52->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t53 = this->npcFX;
                                        if (t53) {
                                            if (!t53->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCCombat *t54 = this->npcCombat;
                                if (t54) {
                                    if (!t54->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t55 = this->npcFX;
                                        if (t55) {
                                            if (!t55->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t56 = this->npcFX;
                                    if (t56) {
                                        if (!t56->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                            }
                            return false;
                        }
                        return true;
                    } else {
                        zNPCPerception *t57 = this->npcPerception;
                        if (t57) {
                            if (!t57->SystemEvent(from, to, to_event, params)) {
                                zNPCCombat *t58 = this->npcCombat;
                                if (t58) {
                                    if (!t58->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t59 = this->npcFX;
                                        if (t59) {
                                            if (!t59->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t60 = this->npcFX;
                                    if (t60) {
                                        if (!t60->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                                return false;
                            }
                            return true;
                        } else {
                            zNPCCombat *t61 = this->npcCombat;
                            if (t61) {
                                if (!t61->SystemEvent(from, to, to_event, params)) {
                                    zNPCFX *t62 = this->npcFX;
                                    if (t62) {
                                        if (!t62->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCFX *t63 = this->npcFX;
                                if (t63) {
                                    if (!t63->SystemEvent(from, to, to_event, params)) {
                                        return false;
                                    }
                                    return true;
                                }
                            }
                        }
                    }
                }
            }
            return false;
        }
        return true;
    } else {
        if (this->npcEntity) {
            if (!((VObj_BC_9_EBD5 *)&this->npcEntity->owner)->f9(from, to, to_event, params)) {
                zNPCSteeringOld *t64 = this->npcSteeringOld;
                if (t64) {
                    if (!t64->SystemEvent(from, to, to_event, params)) {
                        zNPCSteering *t65 = this->npcSteering;
                        if (t65) {
                            if (!t65->SystemEvent(from, to, to_event, params)) {
                                zNPCPerception *t66 = this->npcPerception;
                                if (t66) {
                                    if (!t66->SystemEvent(from, to, to_event, params)) {
                                        zNPCCombat *t67 = this->npcCombat;
                                        if (t67) {
                                            if (!t67->SystemEvent(from, to, to_event, params)) {
                                                zNPCFX *t68 = this->npcFX;
                                                if (t68) {
                                                    if (!t68->SystemEvent(from, to, to_event, params)) {
                                                        return false;
                                                    }
                                                    return true;
                                                }
                                                return false;
                                            }
                                            return true;
                                        } else {
                                            zNPCFX *t69 = this->npcFX;
                                            if (t69) {
                                                if (!t69->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCCombat *t70 = this->npcCombat;
                                    if (t70) {
                                        if (!t70->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t71 = this->npcFX;
                                            if (t71) {
                                                if (!t71->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t72 = this->npcFX;
                                        if (t72) {
                                            if (!t72->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                }
                                return false;
                            }
                            return true;
                        } else {
                            zNPCPerception *t73 = this->npcPerception;
                            if (t73) {
                                if (!t73->SystemEvent(from, to, to_event, params)) {
                                    zNPCCombat *t74 = this->npcCombat;
                                    if (t74) {
                                        if (!t74->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t75 = this->npcFX;
                                            if (t75) {
                                                if (!t75->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t76 = this->npcFX;
                                        if (t76) {
                                            if (!t76->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCCombat *t77 = this->npcCombat;
                                if (t77) {
                                    if (!t77->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t78 = this->npcFX;
                                        if (t78) {
                                            if (!t78->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t79 = this->npcFX;
                                    if (t79) {
                                        if (!t79->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                            }
                        }
                        return false;
                    }
                    return true;
                } else {
                    zNPCSteering *t80 = this->npcSteering;
                    if (t80) {
                        if (!t80->SystemEvent(from, to, to_event, params)) {
                            zNPCPerception *t81 = this->npcPerception;
                            if (t81) {
                                if (!t81->SystemEvent(from, to, to_event, params)) {
                                    zNPCCombat *t82 = this->npcCombat;
                                    if (t82) {
                                        if (!t82->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t83 = this->npcFX;
                                            if (t83) {
                                                if (!t83->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t84 = this->npcFX;
                                        if (t84) {
                                            if (!t84->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCCombat *t85 = this->npcCombat;
                                if (t85) {
                                    if (!t85->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t86 = this->npcFX;
                                        if (t86) {
                                            if (!t86->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t87 = this->npcFX;
                                    if (t87) {
                                        if (!t87->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                            }
                            return false;
                        }
                        return true;
                    } else {
                        zNPCPerception *t88 = this->npcPerception;
                        if (t88) {
                            if (!t88->SystemEvent(from, to, to_event, params)) {
                                zNPCCombat *t89 = this->npcCombat;
                                if (t89) {
                                    if (!t89->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t90 = this->npcFX;
                                        if (t90) {
                                            if (!t90->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t91 = this->npcFX;
                                    if (t91) {
                                        if (!t91->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                                return false;
                            }
                            return true;
                        } else {
                            zNPCCombat *t92 = this->npcCombat;
                            if (t92) {
                                if (!t92->SystemEvent(from, to, to_event, params)) {
                                    zNPCFX *t93 = this->npcFX;
                                    if (t93) {
                                        if (!t93->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCFX *t94 = this->npcFX;
                                if (t94) {
                                    if (!t94->SystemEvent(from, to, to_event, params)) {
                                        return false;
                                    }
                                    return true;
                                }
                            }
                        }
                    }
                }
                return false;
            }
            return true;
        } else {
            zNPCSteeringOld *t95 = this->npcSteeringOld;
            if (t95) {
                if (!t95->SystemEvent(from, to, to_event, params)) {
                    zNPCSteering *t96 = this->npcSteering;
                    if (t96) {
                        if (!t96->SystemEvent(from, to, to_event, params)) {
                            zNPCPerception *t97 = this->npcPerception;
                            if (t97) {
                                if (!t97->SystemEvent(from, to, to_event, params)) {
                                    zNPCCombat *t98 = this->npcCombat;
                                    if (t98) {
                                        if (!t98->SystemEvent(from, to, to_event, params)) {
                                            zNPCFX *t99 = this->npcFX;
                                            if (t99) {
                                                if (!t99->SystemEvent(from, to, to_event, params)) {
                                                    return false;
                                                }
                                                return true;
                                            }
                                            return false;
                                        }
                                        return true;
                                    } else {
                                        zNPCFX *t100 = this->npcFX;
                                        if (t100) {
                                            if (!t100->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCCombat *t101 = this->npcCombat;
                                if (t101) {
                                    if (!t101->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t102 = this->npcFX;
                                        if (t102) {
                                            if (!t102->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t103 = this->npcFX;
                                    if (t103) {
                                        if (!t103->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                            }
                            return false;
                        }
                        return true;
                    } else {
                        zNPCPerception *t104 = this->npcPerception;
                        if (t104) {
                            if (!t104->SystemEvent(from, to, to_event, params)) {
                                zNPCCombat *t105 = this->npcCombat;
                                if (t105) {
                                    if (!t105->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t106 = this->npcFX;
                                        if (t106) {
                                            if (!t106->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t107 = this->npcFX;
                                    if (t107) {
                                        if (!t107->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                                return false;
                            }
                            return true;
                        } else {
                            zNPCCombat *t108 = this->npcCombat;
                            if (t108) {
                                if (!t108->SystemEvent(from, to, to_event, params)) {
                                    zNPCFX *t109 = this->npcFX;
                                    if (t109) {
                                        if (!t109->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCFX *t110 = this->npcFX;
                                if (t110) {
                                    if (!t110->SystemEvent(from, to, to_event, params)) {
                                        return false;
                                    }
                                    return true;
                                }
                            }
                        }
                    }
                    return false;
                }
                return true;
            } else {
                zNPCSteering *t111 = this->npcSteering;
                if (t111) {
                    if (!t111->SystemEvent(from, to, to_event, params)) {
                        zNPCPerception *t112 = this->npcPerception;
                        if (t112) {
                            if (!t112->SystemEvent(from, to, to_event, params)) {
                                zNPCCombat *t113 = this->npcCombat;
                                if (t113) {
                                    if (!t113->SystemEvent(from, to, to_event, params)) {
                                        zNPCFX *t114 = this->npcFX;
                                        if (t114) {
                                            if (!t114->SystemEvent(from, to, to_event, params)) {
                                                return false;
                                            }
                                            return true;
                                        }
                                        return false;
                                    }
                                    return true;
                                } else {
                                    zNPCFX *t115 = this->npcFX;
                                    if (t115) {
                                        if (!t115->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                }
                                return false;
                            }
                            return true;
                        } else {
                            zNPCCombat *t116 = this->npcCombat;
                            if (t116) {
                                if (!t116->SystemEvent(from, to, to_event, params)) {
                                    zNPCFX *t117 = this->npcFX;
                                    if (t117) {
                                        if (!t117->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCFX *t118 = this->npcFX;
                                if (t118) {
                                    if (!t118->SystemEvent(from, to, to_event, params)) {
                                        return false;
                                    }
                                    return true;
                                }
                            }
                        }
                        return false;
                    }
                    return true;
                } else {
                    zNPCPerception *t119 = this->npcPerception;
                    if (t119) {
                        if (!t119->SystemEvent(from, to, to_event, params)) {
                            zNPCCombat *t120 = this->npcCombat;
                            if (t120) {
                                if (!t120->SystemEvent(from, to, to_event, params)) {
                                    zNPCFX *t121 = this->npcFX;
                                    if (t121) {
                                        if (!t121->SystemEvent(from, to, to_event, params)) {
                                            return false;
                                        }
                                        return true;
                                    }
                                    return false;
                                }
                                return true;
                            } else {
                                zNPCFX *t122 = this->npcFX;
                                if (t122) {
                                    if (!t122->SystemEvent(from, to, to_event, params)) {
                                        return false;
                                    }
                                    return true;
                                }
                            }
                            return false;
                        }
                        return true;
                    } else {
                        zNPCCombat *t123 = this->npcCombat;
                        if (t123) {
                            if (!t123->SystemEvent(from, to, to_event, params)) {
                                zNPCFX *t124 = this->npcFX;
                                if (t124) {
                                    if (!t124->SystemEvent(from, to, to_event, params)) {
                                        return false;
                                    }
                                    return true;
                                }
                                return false;
                            }
                            return true;
                        } else {
                            zNPCFX *t125 = this->npcFX;
                            if (t125) {
                                if (!t125->SystemEvent(from, to, to_event, params)) {
                                    return false;
                                }
                                return true;
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
}
#endif

// 0x800F5760, size 0x2BC, line 690
void zNPCBase::DetachAllComponents(zNPCStatus *npcStatus) {
    int t1 = *(int *)((char *)this + 0x68);
    if (t1) {
        if (*(int *)t1) {
            ((VObj_4_1_663C *)t1)->f1();
            *(int *)t1 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x68));
        *(int *)((char *)this + 0x68) = 0;
    }
    int t2 = *(int *)((char *)this + 0x64);
    if (t2) {
        if (*(int *)t2) {
            ((VObj_4_1_E672 *)t2)->f1(npcStatus);
            *(int *)t2 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x64));
        *(int *)((char *)this + 0x64) = 0;
    }
    int t3 = *(int *)((char *)this + 0x5c);
    if (t3) {
        if (*(int *)t3) {
            ((VObj_4_1_E672 *)t3)->f1(npcStatus);
            *(int *)t3 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x5c));
        *(int *)((char *)this + 0x5c) = 0;
    }
    int t4 = *(int *)((char *)this + 0x60);
    if (t4) {
        if (*(int *)t4) {
            ((VObj_4_1_E672 *)t4)->f1(npcStatus);
            *(int *)t4 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x60));
        *(int *)((char *)this + 0x60) = 0;
    }
    if (*(int *)((char *)this + 0x58)) {
        int t5 = *(int *)((char *)this + 0x58) + 184;
        if (*(int *)((char *)*(int *)((char *)this + 0x58) + 0xb8)) {
            ((VObj_4_1_E672 *)t5)->f1(npcStatus);
            *(int *)t5 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x58));
        *(int *)((char *)this + 0x58) = 0;
    }
    int t6 = *(int *)((char *)this + 0x54);
    if (t6) {
        if (*(int *)t6) {
            ((VObj_4_1_E672 *)t6)->f1(npcStatus);
            *(int *)t6 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x54));
        *(int *)((char *)this + 0x54) = 0;
    }
    int t7 = *(int *)((char *)this + 0x6c);
    if (t7) {
        if (*(int *)t7) {
            ((VObj_4_1_E672 *)t7)->f1(npcStatus);
            *(int *)t7 = 0;
        }
        zNPCManager::factory.DeallocMem((void *)*(int *)((char *)this + 0x6c));
        *(int *)((char *)this + 0x6c) = 0;
    }
    unsigned int i = 0;
    zNPCBase *v1 = this;
    do {
        int t8 = *(int *)((char *)v1 + 0x70);
        if (t8) {
            if (*(int *)t8) {
                ((VObj_4_1_E672 *)t8)->f1(npcStatus);
                *(int *)t8 = 0;
            }
            zNPCManager::factory.DeallocMem((void *)*(int *)((char *)v1 + 0x70));
            *(int *)((char *)v1 + 0x70) = 0;
        }
        unsigned int t9 = i + 1;
        i = t9;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
    } while (i < 2);
}

// 0x800F5A20, size 0x150, line 748
void zNPCBase::ResetAllComponents(const zNPCStatus *npcStatus) {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_2_663C *)*(int *)((char *)this + 0x54))->f2();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_23_FA39 *)*(int *)((char *)this + 0x58))->f23(npcStatus);
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x5c))->f2(npcStatus);
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x60))->f2(npcStatus);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x64))->f2(npcStatus);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x68))->f2(npcStatus);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_2_FA39 *)*(int *)((char *)this + 0x6c))->f2(npcStatus);
    }
    zNPCBase *v1 = this;
    unsigned int i = 0;
    do {
        if (*(int *)((char *)v1 + 0x70)) {
            ((VObj_4_2_FA39 *)*(int *)((char *)v1 + 0x70))->f2(npcStatus);
        }
        unsigned int t1 = i + 1;
        v1 = (zNPCBase *)((char *)v1 + 0x4);
        i = t1;
    } while (i < 2);
}

// 0x800F5BD0, size 0x58, line 893
void zNPCBase::SetAnimState(char *playAnim) {
    zNPCEntity *t1 = this->npcEntity;
    t1->SetAnimState(xStrHash(playAnim), 0.3f, 0, playAnim);
}

// 0x800F5C40, size 0x5C4, line 1015
// TODO: bool zNPCBase::CheckWallNetValidity(bool)
//   locals: xBase *b; zWallNet *npcWallNet; xMovePoint *jumpSpawnMP; xVec3 *jumpMPPos; xVec3 npcPos

#ifdef NON_MATCHING
// 0x800F6210, size 0x3C8, line 1200. Compiles, but does not match the original code.
void zNPCBase::GiveNPCDamage(xEnt *a0, const zCombatDamageInfo &a1) {
    zNPCGetsDamageInfo npcDamageInfo;
    OneLiner *t14;
    OneLiner *v6;
    OneLiner *t15;
    OneLiner *t29;
    OneLiner *v16;
    OneLiner *t30;
    OneLiner *t43;
    OneLiner *v30;
    OneLiner *t44;
    OneLiner *t56;
    OneLiner *v40;
    OneLiner *t57;
    OneLiner *t64;
    OneLiner *v45;
    OneLiner *t65;
    float t5;
    zHitTarget t7;
    float t8;
    float t9;
    zHitTarget t11;
    int t13;
    bool v10;
    bool t16;
    unsigned int t18;
    float t20;
    zHitTarget t22;
    float t23;
    float t24;
    zHitTarget t26;
    int t28;
    bool v20;
    bool t31;
    float t34;
    zHitTarget t36;
    float t37;
    float t38;
    zHitTarget t40;
    int t42;
    bool v34;
    bool t45;
    float t47;
    zHitTarget t49;
    float t50;
    float t51;
    zHitTarget t53;
    int t55;
    bool v44;
    bool t58;
    int t63;
    bool v49;
    bool t66;
    float t59;
    float v2;
    float v12;
    float v26;
    float v36;
    zHitSource t3;
    zHitSource t6;
    zHitSource t10;
    unsigned int t12;
    zHitSource t21;
    zHitSource t25;
    unsigned int t27;
    zHitSource v21;
    zHitSource t35;
    zHitSource t39;
    unsigned int t41;
    zHitSource t48;
    zHitSource t52;
    unsigned int t54;
    zHitTarget t61;
    unsigned int t62;
    zNPCCombatParams *t2;
    xBase *t4;
    xBase *t19;
    int v22;
    xBase *t33;
    xBase *t46;
    zHitSource t60;
    zNPCHitReactionTable *t17;
    zNPCHitReactionTable *v23;
    int v5;
    int v15;
    zNPCHitReactionTable *v24;
    int v29;
    int v39;
    zNPCCombat *t1;
    t1 = this->npcCombat;
    if (t1) {
        t2 = t1->parameters;
        t3 = a1.source;
        if (!t2) {
            v5 = 0;
            if (0 != 1) {
                if (0 && 0 != 2) {
                    if (0 == 3) {
                        t4 = a1.from;
                        t1->currentHP = 0.0f;
                        t5 = a1.damage;
                        t6 = a1.source;
                        t7 = a1.target;
                        npcDamageInfo.from = t4;
                        npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                        npcDamageInfo.damageHP = t5;
                        npcDamageInfo.remainingHP = 0.0f;
                        npcDamageInfo.hitSource = t6;
                        npcDamageInfo.hitTarget = t7;
                        npcDamageInfo.hitReaction = (eNPCHitReaction)0;
                        v5 = 1;
                    }
                } else {
                    if (!t1->damageDisabled) {
                        t8 = t1->currentHP - a1.damage;
                        t1->currentHP = t8;
                        v2 = 0.0f;
                        if (t8 > 0.0f) {
                            v2 = t1->currentHP;
                        }
                        t1->currentHP = v2;
                        t9 = a1.damage;
                        t10 = a1.source;
                        t11 = a1.target;
                        npcDamageInfo.from = a1.from;
                        npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                        npcDamageInfo.damageHP = t9;
                        npcDamageInfo.remainingHP = (float)(double)v2;
                        npcDamageInfo.hitSource = t10;
                        npcDamageInfo.hitTarget = t11;
                        npcDamageInfo.hitReaction = (eNPCHitReaction)0;
                        v5 = 1;
                    }
                }
            }
            if (v5) {
                this->NPCGetsDamage(npcDamageInfo);
                if (this->npcCombat && this->npcCombat->currentHP <= 0.0f) {
                    if (this->alive) {
                        t12 = *(unsigned char *)((char *)this + 0x51);
                        this->alive = false;
                        t13 = (((t12 & 128) | (t12 & 0xffffff7f)) >> 6) & 1;
                        *(unsigned char *)((char *)this + 0x51) = (t12 & 128) | (t12 & 0xffffff7f);
                        if (!t13 && !((((t12 & 128) | (t12 & 0xffffff7f)) >> 7) & 1)) {
                            t14 = gOneLinerSystem.pEventOneLinerList;
                            v6 = t14;
                            while (v6) {
                                if (!strcmp(v6->eventName, "killed_enemy")) {
                                    v6->pSfx = zOneLinerSystem::pEventSfx;
                                    goto lab37_1;
                                } else {
                                    t15 = v6->pNext;
                                }
                                v6 = t15;
                            }
                            v6 = 0;
                            lab37_1:;
                            v10 = false;
                            if (globals.EnableOneLiner) {
                                if (v6 && v6->pSfx) {
                                    if (gOneLinerSystem.pCurLine) {
                                        if (v6->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v6) {
                                            v10 = v6->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                        }
                                    } else {
                                        t16 = v6->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                        v10 = t16;
                                    }
                                }
                            }
                            if (v10) {
                                if (gOneLinerSystem.pCurLine) {
                                    if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                        gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                                    }
                                }
                                gOneLinerSystem.pCurLine = v6;
                                v6->pSfx->zsa.Play(0, -1, v6->eventName);
                            }
                            zEntEvent(0, 0, this->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                        }
                    } else {
                        *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
                    }
                }
            }
            return;
        } else {
            t17 = t2->hitReactionTable;
            t18 = t2->hitReactionTableCount;
            if (!t17) {
                v15 = 0;
                if (0 != 1) {
                    if (0 && 0 != 2) {
                        if (0 == 3) {
                            t19 = a1.from;
                            t1->currentHP = 0.0f;
                            t20 = a1.damage;
                            t21 = a1.source;
                            t22 = a1.target;
                            npcDamageInfo.from = t19;
                            npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                            npcDamageInfo.damageHP = t20;
                            npcDamageInfo.remainingHP = 0.0f;
                            npcDamageInfo.hitSource = t21;
                            npcDamageInfo.hitTarget = t22;
                            npcDamageInfo.hitReaction = (eNPCHitReaction)0;
                            v15 = 1;
                        }
                    } else {
                        if (!t1->damageDisabled) {
                            t23 = t1->currentHP - a1.damage;
                            t1->currentHP = t23;
                            v12 = 0.0f;
                            if (t23 > 0.0f) {
                                v12 = t1->currentHP;
                            }
                            t1->currentHP = v12;
                            t24 = a1.damage;
                            t25 = a1.source;
                            t26 = a1.target;
                            npcDamageInfo.from = a1.from;
                            npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                            npcDamageInfo.damageHP = t24;
                            npcDamageInfo.remainingHP = (float)(double)v12;
                            npcDamageInfo.hitSource = t25;
                            npcDamageInfo.hitTarget = t26;
                            npcDamageInfo.hitReaction = (eNPCHitReaction)0;
                            v15 = 1;
                        }
                    }
                }
                if (v15) {
                    this->NPCGetsDamage(npcDamageInfo);
                    if (this->npcCombat && this->npcCombat->currentHP <= 0.0f) {
                        if (this->alive) {
                            t27 = *(unsigned char *)((char *)this + 0x51);
                            this->alive = false;
                            t28 = (((t27 & 128) | (t27 & 0xffffff7f)) >> 6) & 1;
                            *(unsigned char *)((char *)this + 0x51) = (t27 & 128) | (t27 & 0xffffff7f);
                            if (!t28 && !((((t27 & 128) | (t27 & 0xffffff7f)) >> 7) & 1)) {
                                t29 = gOneLinerSystem.pEventOneLinerList;
                                v16 = t29;
                                while (v16) {
                                    if (!strcmp(v16->eventName, "killed_enemy")) {
                                        v16->pSfx = zOneLinerSystem::pEventSfx;
                                        goto lab37_2;
                                    } else {
                                        t30 = v16->pNext;
                                    }
                                    v16 = t30;
                                }
                                v16 = 0;
                                lab37_2:;
                                v20 = false;
                                if (globals.EnableOneLiner) {
                                    if (v16 && v16->pSfx) {
                                        if (gOneLinerSystem.pCurLine) {
                                            if (v16->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v16) {
                                                v20 = v16->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                            }
                                        } else {
                                            t31 = v16->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                            v20 = t31;
                                        }
                                    }
                                }
                                if (v20) {
                                    if (gOneLinerSystem.pCurLine) {
                                        if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                            gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                                        }
                                    }
                                    gOneLinerSystem.pCurLine = v16;
                                    v16->pSfx->zsa.Play(0, -1, v16->eventName);
                                }
                                zEntEvent(0, 0, this->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                            }
                        } else {
                            *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
                        }
                    }
                }
                return;
            } else {
                if (t18 > 0) {
                    v21 = t3;
                    v22 = 0;
                    v23 = t17;
                    v24 = t17;
                    for (int i32 = 0; i32 < t18; i32++) {
                        if (v21 == v24->hitSource) {
                            v21 = (zHitSource)&v23[v22];
                            v23 = (zNPCHitReactionTable *)v23[v22].hitReaction;
                            goto lab11_3;
                        }
                        v22++;
                        v24 = (zNPCHitReactionTable *)((char *)v24 + 0x8);
                    }
                    v23 = 0;
                    lab11_3:;
                    v29 = 0;
                    if (v23 != (zNPCHitReactionTable *)1) {
                        if (v23 && v23 != (zNPCHitReactionTable *)2) {
                            if (v23 == (zNPCHitReactionTable *)3) {
                                t33 = a1.from;
                                t1->currentHP = 0.0f;
                                t34 = a1.damage;
                                t35 = a1.source;
                                t36 = a1.target;
                                npcDamageInfo.from = t33;
                                npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                                npcDamageInfo.damageHP = t34;
                                npcDamageInfo.remainingHP = 0.0f;
                                npcDamageInfo.hitSource = t35;
                                npcDamageInfo.hitTarget = t36;
                                npcDamageInfo.hitReaction = (eNPCHitReaction)v23;
                                v29 = 1;
                            }
                        } else {
                            if (!t1->damageDisabled) {
                                t37 = t1->currentHP - a1.damage;
                                t1->currentHP = t37;
                                v26 = 0.0f;
                                if (t37 > 0.0f) {
                                    v26 = t1->currentHP;
                                }
                                t1->currentHP = v26;
                                t38 = a1.damage;
                                t39 = a1.source;
                                t40 = a1.target;
                                npcDamageInfo.from = a1.from;
                                npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                                npcDamageInfo.damageHP = t38;
                                npcDamageInfo.remainingHP = (float)(double)v26;
                                npcDamageInfo.hitSource = t39;
                                npcDamageInfo.hitTarget = t40;
                                npcDamageInfo.hitReaction = (eNPCHitReaction)v23;
                                v29 = 1;
                            }
                        }
                    }
                    if (v29) {
                        this->NPCGetsDamage(npcDamageInfo);
                        if (this->npcCombat && this->npcCombat->currentHP <= 0.0f) {
                            if (this->alive) {
                                t41 = *(unsigned char *)((char *)this + 0x51);
                                this->alive = false;
                                t42 = (((t41 & 128) | (t41 & 0xffffff7f)) >> 6) & 1;
                                *(unsigned char *)((char *)this + 0x51) = (t41 & 128) | (t41 & 0xffffff7f);
                                if (!t42 && !((((t41 & 128) | (t41 & 0xffffff7f)) >> 7) & 1)) {
                                    t43 = gOneLinerSystem.pEventOneLinerList;
                                    v30 = t43;
                                    while (v30) {
                                        if (!strcmp(v30->eventName, "killed_enemy")) {
                                            v30->pSfx = zOneLinerSystem::pEventSfx;
                                            goto lab37_4;
                                        } else {
                                            t44 = v30->pNext;
                                        }
                                        v30 = t44;
                                    }
                                    v30 = 0;
                                    lab37_4:;
                                    v34 = false;
                                    if (globals.EnableOneLiner) {
                                        if (v30 && v30->pSfx) {
                                            if (gOneLinerSystem.pCurLine) {
                                                if (v30->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v30) {
                                                    v34 = v30->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                                }
                                            } else {
                                                t45 = v30->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                                v34 = t45;
                                            }
                                        }
                                    }
                                    if (v34) {
                                        if (gOneLinerSystem.pCurLine) {
                                            if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                                gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                                            }
                                        }
                                        gOneLinerSystem.pCurLine = v30;
                                        v30->pSfx->zsa.Play(0, -1, v30->eventName);
                                    }
                                    zEntEvent(0, 0, this->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                                }
                            } else {
                                *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
                            }
                        }
                    }
                    return;
                } else {
                    v39 = 0;
                    if (0 != 1) {
                        if (0 && 0 != 2) {
                            if (0 == 3) {
                                t46 = a1.from;
                                t1->currentHP = 0.0f;
                                t47 = a1.damage;
                                t48 = a1.source;
                                t49 = a1.target;
                                npcDamageInfo.from = t46;
                                npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                                npcDamageInfo.damageHP = t47;
                                npcDamageInfo.remainingHP = 0.0f;
                                npcDamageInfo.hitSource = t48;
                                npcDamageInfo.hitTarget = t49;
                                npcDamageInfo.hitReaction = (eNPCHitReaction)0;
                                v39 = 1;
                            }
                        } else {
                            if (!t1->damageDisabled) {
                                t50 = t1->currentHP - a1.damage;
                                t1->currentHP = t50;
                                v36 = 0.0f;
                                if (t50 > 0.0f) {
                                    v36 = t1->currentHP;
                                }
                                t1->currentHP = v36;
                                t51 = a1.damage;
                                t52 = a1.source;
                                t53 = a1.target;
                                npcDamageInfo.from = a1.from;
                                npcDamageInfo.npcEntity = (zNPCEntity *)a0;
                                npcDamageInfo.damageHP = t51;
                                npcDamageInfo.remainingHP = (float)(double)v36;
                                npcDamageInfo.hitSource = t52;
                                npcDamageInfo.hitTarget = t53;
                                npcDamageInfo.hitReaction = (eNPCHitReaction)0;
                                v39 = 1;
                            }
                        }
                    }
                    if (v39) {
                        this->NPCGetsDamage(npcDamageInfo);
                        if (this->npcCombat && this->npcCombat->currentHP <= 0.0f) {
                            if (this->alive) {
                                t54 = *(unsigned char *)((char *)this + 0x51);
                                this->alive = false;
                                t55 = (((t54 & 128) | (t54 & 0xffffff7f)) >> 6) & 1;
                                *(unsigned char *)((char *)this + 0x51) = (t54 & 128) | (t54 & 0xffffff7f);
                                if (!t55 && !((((t54 & 128) | (t54 & 0xffffff7f)) >> 7) & 1)) {
                                    t56 = gOneLinerSystem.pEventOneLinerList;
                                    v40 = t56;
                                    while (v40) {
                                        if (!strcmp(v40->eventName, "killed_enemy")) {
                                            v40->pSfx = zOneLinerSystem::pEventSfx;
                                            goto lab37_5;
                                        } else {
                                            t57 = v40->pNext;
                                        }
                                        v40 = t57;
                                    }
                                    v40 = 0;
                                    lab37_5:;
                                    v44 = false;
                                    if (globals.EnableOneLiner) {
                                        if (v40 && v40->pSfx) {
                                            if (gOneLinerSystem.pCurLine) {
                                                if (v40->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v40) {
                                                    v44 = v40->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                                }
                                            } else {
                                                t58 = v40->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                                v44 = t58;
                                            }
                                        }
                                    }
                                    if (v44) {
                                        if (gOneLinerSystem.pCurLine) {
                                            if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                                gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                                            }
                                        }
                                        gOneLinerSystem.pCurLine = v40;
                                        v40->pSfx->zsa.Play(0, -1, v40->eventName);
                                    }
                                    zEntEvent(0, 0, this->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                                }
                            } else {
                                *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
                            }
                        }
                    }
                    return;
                }
            }
        }
    } else {
        t59 = a1.damage;
        t60 = a1.source;
        t61 = a1.target;
        npcDamageInfo.from = a1.from;
        npcDamageInfo.npcEntity = (zNPCEntity *)a0;
        npcDamageInfo.damageHP = t59;
        npcDamageInfo.remainingHP = 0.0f;
        npcDamageInfo.hitSource = t60;
        npcDamageInfo.hitTarget = t61;
        npcDamageInfo.hitReaction = (eNPCHitReaction)0;
        if (1) {
            this->NPCGetsDamage(npcDamageInfo);
            if (this->npcCombat && this->npcCombat->currentHP <= 0.0f) {
                if (this->alive) {
                    t62 = *(unsigned char *)((char *)this + 0x51);
                    this->alive = false;
                    t63 = (((t62 & 128) | (t62 & 0xffffff7f)) >> 6) & 1;
                    *(unsigned char *)((char *)this + 0x51) = (t62 & 128) | (t62 & 0xffffff7f);
                    if (!t63 && !((((t62 & 128) | (t62 & 0xffffff7f)) >> 7) & 1)) {
                        t64 = gOneLinerSystem.pEventOneLinerList;
                        v45 = t64;
                        while (v45) {
                            if (!strcmp(v45->eventName, "killed_enemy")) {
                                v45->pSfx = zOneLinerSystem::pEventSfx;
                                goto lab37_6;
                            } else {
                                t65 = v45->pNext;
                            }
                            v45 = t65;
                        }
                        v45 = 0;
                        lab37_6:;
                        v49 = false;
                        if (globals.EnableOneLiner) {
                            if (v45 && v45->pSfx) {
                                if (gOneLinerSystem.pCurLine) {
                                    if (v45->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v45) {
                                        v49 = v45->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                    }
                                } else {
                                    t66 = v45->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                    v49 = t66;
                                }
                            }
                        }
                        if (v49) {
                            if (gOneLinerSystem.pCurLine) {
                                if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                    gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                                }
                            }
                            gOneLinerSystem.pCurLine = v45;
                            v45->pSfx->zsa.Play(0, -1, v45->eventName);
                        }
                        zEntEvent(0, 0, this->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                    }
                } else {
                    *(unsigned char *)((char *)this + 0x51) = (*(unsigned char *)((char *)this + 0x51) & 128) | (*(unsigned char *)((char *)this + 0x51) & 0xffffff7f);
                }
            }
        }
        return;
    }
}
#endif

// 0x800F6600, size 0x20, line 1237
void zNPCBase::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    if (!this->npcLogic) {
        return;
    }
    this->npcLogic->NPCGetsDamage(a0);
}

// 0x800F6620, size 0x50, line 1246
void zNPCBase::NPCGivesDamage(xEnt *a0, xEnt *a1, const zCombatDamageInfo &a2) {
    zNPCGivesDamageInfo npcDamageInfo;
    npcDamageInfo.npcEntity = (zNPCEntity *)a0;
    npcDamageInfo.toEnt = a1;
    npcDamageInfo.damageHP = a2.damage;
    npcDamageInfo.hitSource = a2.source;
    npcDamageInfo.hitTarget = a2.target;
    this->NPCGivesDamage(npcDamageInfo);
}

// 0x800F6670, size 0x20, line 1254
void zNPCBase::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    if (!this->npcLogic) {
        return;
    }
    this->npcLogic->NPCGivesDamage(a0);
}

// 0x800F6690, size 0x20, line 1263
xVec3 *zNPCBase::GetPositionSound() const {
    if (this->npcEntity) {
        return &this->npcEntity->frame->mat.pos;
    } else {
        return (xVec3 *)&this->npcStatus;
    }
}

// 0x800F66B0, size 0x38, line 1272
bool zNPCBase::PlayerTargetable(int a0) {
    if (!xglobals->players.playerArray[a0]->eName || xglobals->players.playerArray[a0]->eName == 1) {
        return true;
    } else {
        return false;
    }
}
