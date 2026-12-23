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
// TODO: void zGameExtras_SceneExit()
//   locals: EGGItem *egg_next; EGGItem *egg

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
// TODO: int EGG_check_ExtrasFlags(EGGItem *)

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
// TODO: void GEC_cb_TestCheats()

// 0x800DDA60, size 0x38, line 1222
// TODO: void GEC_cb_SwapCCLR()

// 0x800DDAA0, size 0x38, line 1229
// TODO: void GEC_cb_SwapCCUD()
