// 0x800DD330, size 0xB4, line 240
void zGameExtras_SceneInit() {
    g_enableGameExtras = 0;
    int somethingIsEnabled = 0;
    EGGItem *egg_next = g_eggBasket;
    while (egg_next->fun_check) {
        EGGItem *egg = egg_next;
        egg_next = (EGGItem *)((char *)egg + 0x10);
        egg->enabled = egg->fun_check(egg);
        if (egg->enabled) {
            somethingIsEnabled++;
            if (egg->funcs->fun_init) {
                egg->funcs->fun_init(egg);
            }
        }
    }
    if (somethingIsEnabled) {
        g_enableGameExtras = 1;
    }
}

// 0x800DD3F0, size 0x78, line 282
void zGameExtras_SceneReset() {
    EGGItem *egg_next;
    if (g_enableGameExtras) {
        egg_next = g_eggBasket;
        while (egg_next->fun_check) {
            EGGItem *egg = egg_next;
            int v1 = egg_next->enabled;
            egg_next = (EGGItem *)((char *)egg_next + 0x10);
            if (v1 && egg->funcs->fun_reset) {
                egg->funcs->fun_reset(egg);
            }
        }
    }
}

// 0x800DD470, size 0xB0, line 306
void zGameExtras_SceneExit() {
    EGGItem *egg_next;
    if (g_enableGameExtras) {
        if (!zGameIsPaused()) {
            egg_next = g_eggBasket;
            while (egg_next->fun_check) {
                EGGItem *egg = egg_next;
                int v1 = egg_next->enabled;
                egg_next = (EGGItem *)((char *)egg_next + 0x10);
                if (v1) {
                    egg->enabled = 0;
                    if (egg->funcs->fun_done) {
                        egg->funcs->fun_done(egg);
                    }
                }
            }
            g_enableGameExtras = 0;
            g_currDay = 0;
            g_currMonth = 0;
        }
    }
}

// 0x800DD520, size 0x98, line 340
void zGameExtras_SceneUpdate(float dt) {
    zGameCheatsUpdate(dt);
    EGGItem *egg_next;
    if (g_enableGameExtras) {
        if (!zGameIsPaused()) {
            egg_next = g_eggBasket;
            while (egg_next->fun_check) {
                EGGItem *egg = egg_next;
                int v1 = egg_next->enabled;
                egg_next = (EGGItem *)((char *)egg_next + 0x10);
                if (v1 && egg->funcs->fun_update) {
                    egg->funcs->fun_update(dt, egg);
                }
            }
        }
    }
}

// 0x800DD5C0, size 0x1D4, line 619
int EGG_check_ExtrasFlags(EGGItem *a0) {
    switch (g_currMonth) {
    case 1:
        if (g_currDay == 1) {
            g_gameExtraFlags |= 1;
        }
        break;
    case 2:
        if (g_currDay == 2) {
            g_gameExtraFlags |= 256;
        }
        break;
    case 3:
        if (g_currDay == 15) {
            g_gameExtraFlags |= 8;
        }
        if (g_currDay == 17) {
            g_gameExtraFlags |= 4;
        }
        if (g_currDay == 18) {
            g_gameExtraFlags |= 256;
        }
        if (g_currDay == 21) {
            g_gameExtraFlags |= 256;
        }
        if (g_currDay == 22) {
            g_gameExtraFlags |= 256;
        }
        break;
    case 4:
        if (g_currDay == 1) {
            g_gameExtraFlags |= 128;
        }
        break;
    case 6:
        if (g_currDay == 6) {
            g_gameExtraFlags |= 64;
        }
        break;
    case 7:
        if (g_currDay == 4) {
            g_gameExtraFlags |= 2;
        }
        break;
    case 8:
        if (g_currDay == 8) {
            g_gameExtraFlags |= 256;
        }
        break;
    case 9:
        if (g_currDay == 8) {
            g_gameExtraFlags |= 2;
        }
        break;
    case 10:
        if (g_currDay == 5) {
            g_gameExtraFlags |= 256;
        }
        if (g_currDay == 14) {
            g_gameExtraFlags |= 256;
        }
        if (g_currDay == 22) {
            g_gameExtraFlags |= 256;
        }
        if (g_currDay == 31) {
            g_gameExtraFlags |= 32;
        }
        break;
    case 11:
        if (g_currDay == 5) {
            g_gameExtraFlags |= 256;
        }
        break;
    }
    return 0;
}

// 0x800DD7A0, size 0x10, line 734
void zGameExtras_Save(xSerial *a0) {
    Write__7xSerialFi(a0, (unsigned short)g_flg_chEnabled);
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
    GECheat *rec_next;
    int startover;
    GECheat *rec_curr;
    unsigned int *v1;
    int v2;
    void *v3;
    unsigned int *v4;
    int i;
    int v5;
    void (*t1)();
    if (gGameMode == 7) {
        startover = 0;
        if (sCheatInputCount > 32) {
            startover = 1;
        }
        sCheatInputCount++;
        if (startover) {
            sCheatTimer = 0.3f;
            sCheatInputCount = 0;
            memset(&sCheatPressed, 0, 64);
            return;
        }
        match = 0;
        rec_next = cheatList;
        while (rec_next->key_code) {
            rec_curr = rec_next;
            v1 = rec_next->key_code;
            rec_next = (GECheat *)((char *)rec_next + 0x10);
            startover = 15;
            if (!(int)v1[15]) {
                v2 = 0;
            } else {
                v3 = (void *)((char *)&sCheatPressed + 0x3c);
                v4 = v1 + 15;
                for (i = 0; i < 2; i++) {
                    if ((unsigned int)*v4 != (unsigned int)((GECheat *)v3)->key_code) {
                        v2 = 0;
                        goto lab27_2;
                    }
                    if (v4[-1] != *(int *)((char *)(GECheat *)v3 - 0x4)) {
                        v2 = 0;
                        goto lab27_2;
                    }
                    if (v4[-2] != *(int *)((char *)(GECheat *)v3 - 0x8)) {
                        v2 = 0;
                        goto lab27_2;
                    }
                    if (v4[-3] != *(int *)((char *)(GECheat *)v3 - 0xc)) {
                        v2 = 0;
                        goto lab27_2;
                    }
                    if (v4[-4] != *(int *)((char *)(GECheat *)v3 - 0x10)) {
                        v2 = 0;
                        goto lab27_2;
                    }
                    if (v4[-5] != *(int *)((char *)(GECheat *)v3 - 0x14)) {
                        v2 = 0;
                        goto lab27_2;
                    }
                    if (v4[-6] != *(int *)((char *)(GECheat *)v3 - 0x18)) {
                        v2 = 0;
                        goto lab27_2;
                    }
                    if (v4[-7] != *(int *)((char *)(GECheat *)v3 - 0x1c)) {
                        v2 = 0;
                        goto lab27_2;
                    }
                    startover -= 7;
                    v3 = (void *)((char *)v3 + -0x20);
                    v4 += -8;
                }
                v2 = 1;
                lab27_2:;
            }
            if (v2) {
                match++;
                if (rec_curr->flg_mode & 1) {
                    v5 = g_flg_chEnabled ^ rec_curr->flg_keep;
                } else {
                    v5 = g_flg_chEnabled | rec_curr->flg_keep;
                }
                t1 = rec_curr->fun_cheat;
                g_flg_chEnabled = v5;
                if (t1) {
                    t1();
                }
            }
        }
        if (match) {
            sCheatTimer = -1.0f;
            memset(&sCheatPressed, 0, 64);
        }
    }
}
#endif

// 0x800DDA20, size 0x38, line 1213
static inline float xurand__() { return (float)xrand_GenRandInt32() * 2.3283064e-10f; }
template <class T> static inline T xUtil_choose__(const T *list, int size, const float *weights) { if (!list) return 0; if (size < 1) return 0; float r = xurand__(); if (!weights) return list[(int)(size * r)]; return 0; }
static inline void GEC_dfltSound__() { static unsigned int aid_sndList[7] = { 0x5EEA143C, 0x5EEA143C, 0x5EEA143C, 0x9943D503, 0x9943D504, 0x5EEA133E, 0x5EEA133C }; xUtil_choose__(aid_sndList, 7, 0); }
void GEC_cb_TestCheats() {
    GEC_dfltSound__();
}

// 0x800DDA60, size 0x38, line 1222
void GEC_cb_SwapCCLR() {
    GEC_dfltSound__();
}

// 0x800DDAA0, size 0x38, line 1229
void GEC_cb_SwapCCUD() {
    GEC_dfltSound__();
}
