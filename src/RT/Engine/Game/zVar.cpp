// 0x801D0FA0, size 0x4, line 59
void zVarNewGame() {
}

// 0x801D0FB0, size 0x48, line 79
char *var_text_ActivePad() {
    static char buffer[12];
    sprintf(buffer, "%d", 0);
    return buffer;
}

// 0x801D1000, size 0x60, line 87
char *var_text_CurrentScene() {
    static char buffer[32];
    unsigned int t1 = globals.sceneCur->sceneID;
    sprintf(buffer, "%s", xUtil_idtag2string(t1, 0));
    return buffer;
}

// 0x801D1060, size 0x7C, line 103
namespace {
char *var_text_HealthP1() {
    static char buffer[32];
    void *v1;
    if (xglobals->players.playerArray[0]->render == xSkyDome_EmptyRender) {
        v1 = 0;
    } else {
        v1 = xglobals->players.playerArray[0]->user_data;
    }
    sprintf(buffer, "P%d: %.2f/%.2f", 1, *(float *)((char *)v1 + 0x1c), *(float *)((char *)v1 + 0x20));
    return buffer;
}
}

// 0x801D10E0, size 0x7C, line 110
namespace {
char *var_text_HealthP2() {
    static char buffer[32];
    void *v1;
    if (xglobals->players.playerArray[1]->render == xSkyDome_EmptyRender) {
        v1 = 0;
    } else {
        v1 = xglobals->players.playerArray[1]->user_data;
    }
    sprintf(buffer, "P%d: %.2f/%.2f", 2, *(float *)((char *)v1 + 0x1c), *(float *)((char *)v1 + 0x20));
    return buffer;
}
}

// 0x801D1160, size 0x7C, line 117
namespace {
char *var_text_HealthP3() {
    static char buffer[32];
    void *v1;
    if (xglobals->players.playerArray[2]->render == xSkyDome_EmptyRender) {
        v1 = 0;
    } else {
        v1 = xglobals->players.playerArray[2]->user_data;
    }
    sprintf(buffer, "P%d: %.2f/%.2f", 3, *(float *)((char *)v1 + 0x1c), *(float *)((char *)v1 + 0x20));
    return buffer;
}
}

// 0x801D11E0, size 0x7C, line 124
namespace {
char *var_text_HealthP4() {
    static char buffer[32];
    void *v1;
    if (xglobals->players.playerArray[3]->render == xSkyDome_EmptyRender) {
        v1 = 0;
    } else {
        v1 = xglobals->players.playerArray[3]->user_data;
    }
    sprintf(buffer, "P%d: %.2f/%.2f", 4, *(float *)((char *)v1 + 0x1c), *(float *)((char *)v1 + 0x20));
    return buffer;
}
}

// 0x801D1260, size 0x48, line 171
char *var_text_MCMaxSpace() {
    static char buffer[32];
    sprintf(buffer, "%d", 24);
    return buffer;
}

// 0x801D12B0, size 0x48, line 185
char *var_text_MCMinSpace() {
    static char buffer[32];
    sprintf(buffer, "%d", 6);
    return buffer;
}

// 0x801D1300, size 0x68, line 198
char *var_text_MissingPad() {
    static char buffer[12];
    int startidx;
    startidx = 0;
    xTRCPadFindFirstPadState(startidx, (_tagTRCPadState)2);
    int t1 = startidx;
    sprintf(buffer, "%d", xTRCPadGetPadPort(t1) + 1);
    return buffer;
}

// 0x801D1370, size 0x84, line 210
char *var_text_PlayerPosition() {
    static char buffer[48];
    sprintf(buffer, "%d,%d,%d", (int)xglobals->players.playerArray[0]->frame->mat.pos.x, (int)xglobals->players.playerArray[0]->frame->mat.pos.y, (int)xglobals->players.playerArray[0]->frame->mat.pos.z);
    return buffer;
}

// 0x801D1400, size 0x2C, line 231
char *var_text_UIAcceptImage() {
    if (globals.acceptButtonFlipped) {
        return ACCECTP_PAD_FLIPPED;
    } else {
        return ACCECTP_PAD_DEFAULT;
    }
}

// 0x801D1430, size 0x2C, line 241
char *var_text_UICancelImage() {
    if (globals.acceptButtonFlipped) {
        return BACK_PAD_FLIPPED;
    } else {
        return BACK_PAD_DEFAULT;
    }
}

#ifdef NON_MATCHING
// 0x801D1460, size 0x100, line 292. Compiles, but does not match the original code.
void parse_tag_var(xtextbox::jot &j, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &ti) {
    unsigned int v2;
    unsigned int v3;
    int v1;
    unsigned int t1;
    unsigned int v4;
    var_type *v5;
    int t2;
    char *v6;
    char *t3;
    unsigned int t4;
    unsigned int t5;
    if (ti.action.size == 1 && *ti.action.text == 58) {
        if (ti.value.size > 1) {
            v1 = 12;
            v2 = 0;
            while (v2 != v1) {
                t1 = (v2 + v1) >> 1;
                t2 = icompare(ti.value, *(const substr *)&vars[t1]);
                if (t2 < 0) {
                    v3 = v2;
                    v4 = t1;
                } else {
                    if (t2 > 0) {
                    } else {
                        v5 = &vars[t1];
                        goto lab12_1;
                    }
                    v3 = t1 + 1;
                    v4 = v1;
                }
                v1 = v4;
                v2 = v3;
            }
            v5 = 0;
            lab12_1:;
            if (!v5) {
                v6 = 0;
            } else {
                t3 = v5->get_text();
                v6 = t3;
            }
            j.context = v6;
            j.context_size = 0;
            if (v6) {
                t4 = *(unsigned char *)((char *)&j + 0x9);
                j.context_size = 64512;
                t5 = t4 | 64;
                *(unsigned char *)((char *)&j + 0x9) = ((t5 << 1) & 128) | (t5 & 0xffffff7f);
            }
        }
    }
}
#endif

// 0x801D1560, size 0x10, line 303
void var_init() {
    static xtextbox::tag_type var_tag = { { "var", 3 }, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *, xtextbox::split_tag *))&parse_tag_var };
    xtextbox::register_tags(&var_tag, 1);
}

// 0x801D1570, size 0x14, line 320
unsigned int zVarEntryCB_VibrationOnP1(void *a0) {
    return globals.option_vibration[0] & 1;
}

// 0x801D1590, size 0x14, line 325
unsigned int zVarEntryCB_SubtitlesOn(void *a0) {
    return globals.option_subtitles & 1;
}

// 0x801D15B0, size 0x80, line 330
static inline unsigned int zVarEntryCB_CurrentSceneLetter_inl1(zScene *t1, int t2) {
    t1 = globals.sceneCur;
    char s[16];
    sprintf(s, "%s", xUtil_idtag2string(t1->sceneID, 0));
    t2 = 0;
    if ((unsigned char)(s[0] - 97) <= 25) {
        t2 = 1;
    }
    t2 = t2 ? s[0] - 32 : s[0];
    return t2 - 64;
}
unsigned int zVarEntryCB_CurrentSceneLetter(void *a0) {
    int v1;
    zScene *t3;
    return zVarEntryCB_CurrentSceneLetter_inl1(t3, v1);
}

// 0x801D1630, size 0xA8, line 337
static inline unsigned int zVarEntryCB_CurrentRoom_inl1(char t1, int t2, int t3) {
    t3 = 0;
    if ((unsigned char)(t1 - 97) <= 25) {
        t3 = 1;
    }
    t3 = t3 ? t1 - 32 : t1;
    return t2 + (t3 - 64) * 100;
}
unsigned int zVarEntryCB_CurrentRoom(void *a0) {
    int v1;
    char s[16];
    sprintf(s, "%s", xUtil_idtag2string(globals.sceneCur->sceneID, 0));
    return zVarEntryCB_CurrentRoom_inl1(s[0], (s[2] - 48) * 10 + (s[3] - 48), v1);
}

// 0x801D16E0, size 0x8, line 350
unsigned int zVarEntryCB_CounterValue(void *a0) {
    return *(short *)((char *)a0 + 0x24);
}

// 0x801D16F0, size 0xC, line 359
unsigned int zVarEntryCB_IsEnabled(void *a0) {
    return *(unsigned short *)((char *)a0 + 0xe) & 1;
}

// 0x801D1700, size 0x1C, line 367
unsigned int zVarEntryCB_IsVisible(void *a0) {
    return (((unsigned int)*(int *)((char *)a0 + 0x2c) >> 24) & 5) == 1;
}

// 0x801D1720, size 0x1C, line 375
unsigned int zVarEntryCB_TimerSecondsLeftValue(void *a0) {
    if (((xTimer *)a0)->state == 1) {
        return (unsigned int)((xTimer *)a0)->secondsLeft;
    } else {
        return 0;
    }
}

// 0x801D1740, size 0x28, line 381
unsigned int zVarEntryCB_TimerMilliSecondsLeftValue(void *a0) {
    if (((xTimer *)a0)->state == 1) {
        return (unsigned int)(1000.0f * ((xTimer *)a0)->secondsLeft);
    } else {
        return 0;
    }
}

// 0x801D1770, size 0x38, line 387
unsigned int zVarEntryCB_IsMNUS(void *a0) {
    return globals.sceneCur->sceneID == SCENE_ID_MNU_START || globals.sceneCur->sceneID == 0x574d4e53;
}

// 0x801D17B0, size 0x10, line 396
unsigned int zVarEntryCB_DemoType(void *a0) {
    return globals.demoType;
}

// 0x801D17C0, size 0x10, line 401
unsigned int zVarEntryCB_IsReferenceNULL(void *a0) {
    return *(int *)((char *)a0 + 0x20) == 0;
}

// 0x801D17D0, size 0xC, line 407
unsigned int zVarEntryCB_PauseType(void *a0) {
    return pause_type;
}

// 0x801D17E0, size 0x68, line 412
// TODO: unsigned int zVarEntryCB_PlayerType(void *)

// 0x801D1850, size 0x2C, line 420
unsigned int zVarEntryCB_StriaghtToMainMenuOnXbox(void *a0) {
    if (globals.demoType) {
        return 0;
    } else {
        return globals.sceneFirst == 0;
    }
}

// 0x801D1880, size 0x44, line 428
unsigned int zVarEntryCB_ShowEnglishVideos(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 9) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 9;
    }
    return v1;
}

// 0x801D18D0, size 0x8, line 436
unsigned int zVarEntryCB_IsSceneUnlocked(void *a0) {
    return 1;
}

// 0x801D18E0, size 0x8, line 442
unsigned int zVarEntryCB_IsSceneCompleted(void *a0) {
    return 1;
}

// 0x801D18F0, size 0x10, line 448
unsigned int zVarEntryCB_ShowHints(void *a0) {
    return globals.enableHUD;
}

// 0x801D1900, size 0x2C, line 453
unsigned int zVarEntryCB_IsTaskCompleted(void *a0) {
    int t1 = ((zTask *)a0)->IsCompleted();
    return (unsigned int)(-t1 | t1) >> 31;
}

// 0x801D1930, size 0x2C, line 464
unsigned int zVarEntryCB_IsTaskAvailable(void *a0) {
    int t1 = ((zTask *)a0)->IsAvailable();
    return (unsigned int)(-t1 | t1) >> 31;
}

#ifdef NON_MATCHING
// 0x801D1960, size 0x1C, line 475. Compiles, but does not match the original code.
unsigned int zVarEntryCB_IsMissionLocked(void *a0) {
    if (!*(int *)((char *)a0 + 0x38)) {
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x801D1980, size 0x1C, line 486. Compiles, but does not match the original code.
unsigned int zVarEntryCB_IsMissionUnlocked(void *a0) {
    if (*(int *)((char *)a0 + 0x38) == 1) {
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x801D19A0, size 0x1C, line 497. Compiles, but does not match the original code.
unsigned int zVarEntryCB_IsMissionCompleted(void *a0) {
    if (*(int *)((char *)a0 + 0x38) == 2) {
        return 1;
    }
    return 0;
}
#endif

// 0x801D19C0, size 0x48, line 508
unsigned int zVarEntryCB_IsPlayersHealthLow(void *a0) {
    int v1;
    if ((unsigned int)*(int *)((char *)a0 + 0x54) == (unsigned int)xSkyDome_EmptyRender) {
        v1 = 0;
    } else {
        v1 = *(int *)((char *)a0 + 0xb4);
    }
    if (*(float *)((char *)v1 + 0x1c) <= 2.0f) {
        return 1;
    } else {
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x801D1A10, size 0x80, line 537. Compiles, but does not match the original code.
unsigned int zVarEntryCB_IsPlayerFalling(void *a0) {
    int arr_159239[2] = { 5, 10 };
    int t1 = *(int *)((char *)a0 + 0xc0);
    unsigned int v1;
    if (t1) {
        int t2 = ((VObj_8_3_005A *)t1)->f3();
        v1 = t2;
    } else {
        v1 = -1;
    }
    if (v1 == arr_159239[0]) {
        return 1;
    }
    if (v1 == arr_159239[1]) {
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x801D1A90, size 0x64, line 543. Compiles, but does not match the original code.
unsigned int zVarEntryCB_IsPlayerDashing(void *a0) {
    int t1 = *(int *)((char *)a0 + 0xc0);
    unsigned int v1;
    if (t1) {
        int t2 = ((VObj_8_3_005A *)t1)->f3();
        v1 = t2;
    } else {
        v1 = -1;
    }
    if (v1 == cref<int>(16)) {
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x801D1B00, size 0x58, line 555. Compiles, but does not match the original code.
unsigned int zVarEntryCB_IsPlayerIdling(void *a0) {
    int t1 = *(int *)((char *)a0 + 0xc0);
    int v1;
    if (t1) {
        int t2 = ((VObj_8_3_005A *)t1)->f3();
        v1 = t2;
    } else {
        v1 = -1;
    }
    if (!v1) {
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x801D1B60, size 0x9C, line 561. Compiles, but does not match the original code.
unsigned int zVarEntryCB_IsPlayerRunning(void *a0) {
    int arr_159257[3] = { 1, 2, 3 };
    int t1 = *(int *)((char *)a0 + 0xc0);
    unsigned int v1;
    if (t1) {
        int t2 = ((VObj_8_3_005A *)t1)->f3();
        v1 = t2;
    } else {
        v1 = -1;
    }
    if (v1 == arr_159257[0]) {
        return 1;
    }
    if (v1 == arr_159257[1]) {
        return 1;
    }
    if (v1 == arr_159257[2]) {
        return 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x801D1C00, size 0x64, line 566. Compiles, but does not match the original code.
unsigned int zVarEntryCB_IsPlayerSlipping(void *a0) {
    int t1 = *(int *)((char *)a0 + 0xc0);
    unsigned int v1;
    if (t1) {
        int t2 = ((VObj_8_3_005A *)t1)->f3();
        v1 = t2;
    } else {
        v1 = -1;
    }
    if (v1 == cref<int>(4)) {
        return 1;
    }
    return 0;
}
#endif

// 0x801D1C70, size 0x8, line 572
unsigned int zVarEntryCB_IsLevelPlayground(void *a0) {
    return 0;
}

// 0x801D1C80, size 0x8, line 577
unsigned int zVarEntryCB_IsLevelMission(void *a0) {
    return 0;
}

// 0x801D1C90, size 0x8, line 582
unsigned int zVarEntryCB_IsLevelHeist(void *a0) {
    return 0;
}

// 0x801D1CA0, size 0x8, line 587
unsigned int zVarEntryCB_IsLevelChase(void *a0) {
    return 0;
}

// 0x801D1CB0, size 0x8, line 592
unsigned int zVarEntryCB_IsLevelMinigame(void *a0) {
    return 0;
}

// 0x801D1CC0, size 0x14, line 597
unsigned int zVarEntryCB_CheatMinigamesUnlocked(void *a0) {
    return (unsigned int)(-(*(short *)((char *)a0 + 0x24)) & ~(*(short *)((char *)a0 + 0x24))) >> 31;
}

// 0x801D1CE0, size 0x8, line 614
unsigned int zVarEntryCB_CheatBNLCORP(void *a0) {
    return 0;
}

// 0x801D1CF0, size 0x8, line 621
unsigned int zVarEntryCB_IsPrimaryControllerSignedIn(void *a0) {
    return 0;
}

// 0x801D1D00, size 0x8, line 647
unsigned int zVarEntryCB_HasSaveData(void *a0) {
    return 0;
}

// 0x801D1D10, size 0x8, line 662
unsigned int zVarEntryCB_HasSaveDataOnCurrentDevice(void *a0) {
    return 0;
}

// 0x801D1D20, size 0x44, line 677
unsigned int zVarEntryCB_IsEnglish(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 9) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 9;
    }
    return v1;
}

// 0x801D1D70, size 0x44, line 685
unsigned int zVarEntryCB_IsJapanese(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 17) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 17;
    }
    return v1;
}

// 0x801D1DC0, size 0x44, line 693
unsigned int zVarEntryCB_IsKorean(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 18) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 18;
    }
    return v1;
}

// 0x801D1E10, size 0x44, line 701
unsigned int zVarEntryCB_IsDutch(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 19) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 19;
    }
    return v1;
}

// 0x801D1E60, size 0x44, line 709
unsigned int zVarEntryCB_IsGerman(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 7) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 7;
    }
    return v1;
}

// 0x801D1EB0, size 0x44, line 717
unsigned int zVarEntryCB_IsChinese(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 4) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 4;
    }
    return v1;
}

// 0x801D1F00, size 0x44, line 725
unsigned int zVarEntryCB_IsDanish(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 6) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 6;
    }
    return v1;
}

// 0x801D1F50, size 0x44, line 733
unsigned int zVarEntryCB_IsFinnish(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 11) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 11;
    }
    return v1;
}

// 0x801D1FA0, size 0x44, line 741
unsigned int zVarEntryCB_IsFrench(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 12) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 12;
    }
    return v1;
}

// 0x801D1FF0, size 0x44, line 749
unsigned int zVarEntryCB_IsGreek(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 8) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 8;
    }
    return v1;
}

// 0x801D2040, size 0x44, line 757
unsigned int zVarEntryCB_IsItalian(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 16) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 16;
    }
    return v1;
}

// 0x801D2090, size 0x44, line 765
unsigned int zVarEntryCB_IsNorwegian(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 20) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 20;
    }
    return v1;
}

// 0x801D20E0, size 0x44, line 773
unsigned int zVarEntryCB_IsPolish(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 21) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 21;
    }
    return v1;
}

// 0x801D2130, size 0x44, line 781
unsigned int zVarEntryCB_IsPortuguese(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 22) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 22;
    }
    return v1;
}

// 0x801D2180, size 0x44, line 789
unsigned int zVarEntryCB_IsRussian(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 25) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 25;
    }
    return v1;
}

// 0x801D21D0, size 0x44, line 797
unsigned int zVarEntryCB_IsSpanish(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 10) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 10;
    }
    return v1;
}

// 0x801D2220, size 0x44, line 805
unsigned int zVarEntryCB_IsSwedish(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 29) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 29;
    }
    return v1;
}

// 0x801D2270, size 0x44, line 813
unsigned int zVarEntryCB_IsUkranian(void *a0) {
    unsigned short t1 = xSTGetLocalizationEnum();
    unsigned int v1;
    if (t1 == 34) {
        v1 = 1;
    } else {
        v1 = (t1 & 1023) == 34;
    }
    return v1;
}

// 0x801D22C0, size 0xC, line 821
unsigned int zVarEntryCB_HasAnyMowbotHitPlayer(void *a0) {
    return zNPCMowbot::hitPlayer;
}

// 0x801D22D0, size 0xC, line 826
unsigned int zVarEntryCB_HasAnyHumanHitPlayer(void *a0) {
    return zNPCAxiomHuman::hitPlayer;
}

// 0x801D22E0, size 0xC, line 831
unsigned int zVarEntryCB_HumansKnockedOver(void *a0) {
    return zNPCAxiomHuman::knockedOverCount;
}
