#ifdef NON_MATCHING
// 0x800DD330, size 0xB4, line 240. Compiles, but does not match the original code.
void zGameExtras_SceneInit() {
    int somethingIsEnabled;
    EGGItem *egg_next;
    void *t1;
    int t2;
    g_enableGameExtras = 0;
    egg_next = g_eggBasket;
    somethingIsEnabled = 0;
    while (egg_next->fun_check) {
        t1 = ((char *)egg_next + 0x10);
        t2 = egg_next->fun_check(egg_next);
        egg_next->enabled = t2;
        if (t2 && egg_next->funcs->fun_init) {
            egg_next->funcs->fun_init(egg_next);
        }
        egg_next = (EGGItem *)t1;
        somethingIsEnabled++;
    }
    if (somethingIsEnabled) {
        g_enableGameExtras = 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DD3F0, size 0x78, line 282. Compiles, but does not match the original code.
void zGameExtras_SceneReset() {
    if (g_enableGameExtras) {
        EGGItem *egg_next = g_eggBasket;
        while (egg_next->fun_check) {
            void *t1 = ((char *)egg_next + 0x10);
            if (egg_next->enabled && egg_next->funcs->fun_reset) {
                egg_next->funcs->fun_reset(egg_next);
            }
            egg_next = (EGGItem *)t1;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DD470, size 0xB0, line 306. Compiles, but does not match the original code.
void zGameExtras_SceneExit() {
    if (g_enableGameExtras) {
        if (!zGameIsPaused()) {
            EGGItem *egg_next = g_eggBasket;
            while (egg_next->fun_check) {
                void *t1 = ((char *)egg_next + 0x10);
                if (egg_next->enabled) {
                    egg_next->enabled = 0;
                    if (egg_next->funcs->fun_done) {
                        egg_next->funcs->fun_done(egg_next);
                    }
                }
                egg_next = (EGGItem *)t1;
            }
            g_enableGameExtras = 0;
            g_currDay = 0;
            g_currMonth = 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DD520, size 0x98, line 340. Compiles, but does not match the original code.
void zGameExtras_SceneUpdate(float dt) {
    zGameCheatsUpdate(dt);
    if (g_enableGameExtras) {
        if (!zGameIsPaused()) {
            EGGItem *egg_next = g_eggBasket;
            while (egg_next->fun_check) {
                void *t1 = ((char *)egg_next + 0x10);
                if (egg_next->enabled && egg_next->funcs->fun_update) {
                    egg_next->funcs->fun_update(dt, egg_next);
                }
                egg_next = (EGGItem *)t1;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DD5C0, size 0x1D4, line 619. Compiles, but does not match the original code.
int EGG_check_ExtrasFlags(EGGItem *a0) {
    if ((unsigned int)g_currMonth <= 11) {
        return ((int (*)())*(int *)((char *)"" + g_currMonth * 4))();
    } else {
        return 0;
    }
}
#endif

// 0x800DD7A0, size 0x10, line 734
void zGameExtras_Save(xSerial *a0) {
    a0->Write((unsigned short)g_flg_chEnabled);
}

// 0x800DD7B0, size 0x40, line 744
void zGameExtras_Load(xSerial *a0) {
    int keepers;
    keepers = 0;
    a0->Read(&keepers);
    g_flg_chEnabled = g_flg_chEnabled | keepers;
}

#ifdef NON_MATCHING
// 0x800DD7F0, size 0x230, line 1060. Compiles, but does not match the original code.
void zGameCheatsUpdate(float a0) {
    int match;
    int v9;
    GECheat *rec_next;
    int startover;
    int t1;
    int v1;
    int t2;
    int t3;
    int v6;
    int v3;
    void *v4;
    int v5;
    int v7;
    int t5;
    if (gGameMode == 7) {
        startover = 0;
        if (sCheatInputCount > 32) {
            startover = 1;
        }
        sCheatInputCount = sCheatInputCount + 1;
        if (startover) {
            sCheatTimer = 0.3f;
            sCheatInputCount = 0;
            memset(&sCheatPressed, 0, 64);
        } else {
            rec_next = cheatList;
            match = 0;
            while (*(int *)rec_next) {
                t1 = *(int *)rec_next;
                if (!*(int *)((char *)t1 + 0x3c)) {
                    if (0) {
                        if (*(int *)((char *)rec_next + 0xc) & 1) {
                            v1 = g_flg_chEnabled ^ *(int *)((char *)rec_next + 0x8);
                        } else {
                            v1 = g_flg_chEnabled | *(int *)((char *)rec_next + 0x8);
                        }
                        t2 = *(int *)((char *)rec_next + 0x4);
                        g_flg_chEnabled = v1;
                        if (t2) {
                            ((void (*)())t2)();
                        }
                        v9 = match + 1;
                    } else {
                        v9 = match;
                    }
                } else {
                    t3 = t1 + 60;
                    v3 = 15;
                    v4 = ((char *)&sCheatPressed + 0x3c);
                    v5 = t3;
                    for (int i4 = 0; i4 < 2; i4++) {
                        if ((unsigned int)*(int *)v5 != *(int *)v4) {
                            v6 = 0;
                            goto lab27_2;
                        } else {
                            if ((unsigned int)*(int *)((char *)v5 - 0x4) != *(int *)((char *)v4 - 0x4)) {
                                v6 = 0;
                                goto lab27_2;
                            } else {
                                if ((unsigned int)*(int *)((char *)v5 - 0x8) != *(int *)((char *)v4 - 0x8)) {
                                    v6 = 0;
                                    goto lab27_2;
                                } else {
                                    if ((unsigned int)*(int *)((char *)v5 - 0xc) != *(int *)((char *)v4 - 0xc)) {
                                        v6 = 0;
                                        goto lab27_2;
                                    } else {
                                        if ((unsigned int)*(int *)((char *)v5 - 0x10) != *(int *)((char *)v4 - 0x10)) {
                                            v6 = 0;
                                            goto lab27_2;
                                        } else {
                                            if ((unsigned int)*(int *)((char *)v5 - 0x14) != *(int *)((char *)v4 - 0x14)) {
                                                v6 = 0;
                                                goto lab27_2;
                                            } else {
                                                if ((unsigned int)*(int *)((char *)v5 - 0x18) != *(int *)((char *)v4 - 0x18)) {
                                                    v6 = 0;
                                                    goto lab27_2;
                                                } else {
                                                    if ((unsigned int)*(int *)((char *)v5 - 0x1c) != *(int *)((char *)v4 - 0x1c)) {
                                                        v6 = 0;
                                                        goto lab27_2;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v3 -= 7;
                        v4 = ((char *)v4 + -0x20);
                        v5 -= 32;
                    }
                    v6 = 1;
                    lab27_2:;
                    if (v6) {
                        if (*(int *)((char *)rec_next + 0xc) & 1) {
                            v7 = g_flg_chEnabled ^ *(int *)((char *)rec_next + 0x8);
                        } else {
                            v7 = g_flg_chEnabled | *(int *)((char *)rec_next + 0x8);
                        }
                        t5 = *(int *)((char *)rec_next + 0x4);
                        g_flg_chEnabled = v7;
                        if (t5) {
                            ((void (*)())t5)();
                        }
                        v9 = match + 1;
                    } else {
                        v9 = match;
                    }
                }
                rec_next = (GECheat *)((char *)rec_next + 0x10);
                match = v9;
            }
            if (match) {
                sCheatTimer = -1.0f;
                memset(&sCheatPressed, 0, 64);
            }
        }
    }
}
#endif

// 0x800DDA20, size 0x38, line 1213
// TODO: void GEC_cb_TestCheats()

// 0x800DDA60, size 0x38, line 1222
// TODO: void GEC_cb_SwapCCLR()

// 0x800DDAA0, size 0x38, line 1229
// TODO: void GEC_cb_SwapCCUD()
