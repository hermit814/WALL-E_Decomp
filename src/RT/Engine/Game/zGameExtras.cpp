// zGameExtras.cpp: written by hand, 11 of 11 functions match the original (REV0).

// 0x800DD330, size 0xB4, line 240
void zGameExtras_SceneInit()
{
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
void zGameExtras_SceneReset()
{
    if (!g_enableGameExtras) return;
    EGGItem* egg_next = g_eggBasket;
    while (egg_next->fun_check) {
        EGGItem* egg = egg_next;
        egg_next++;
        if (!egg->enabled) continue;
        if (egg->funcs->fun_reset)
            egg->funcs->fun_reset(egg);
    }
}

// 0x800DD470, size 0xB0, line 306
void zGameExtras_SceneExit()
{
    EGGItem *egg_next;
    if (g_enableGameExtras) {
        if (!zGameIsPaused()) {
            egg_next = g_eggBasket;
            while (egg_next->fun_check) {
                EGGItem *egg = egg_next;
                int enabled2 = egg_next->enabled;
                egg_next = (EGGItem *)((char *)egg_next + 0x10);
                if (enabled2) {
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
void zGameExtras_SceneUpdate(float dt)
{
    zGameCheatsUpdate(dt);
    EGGItem *egg_next;
    if (g_enableGameExtras) {
        if (!zGameIsPaused()) {
            egg_next = g_eggBasket;
            while (egg_next->fun_check) {
                EGGItem *egg = egg_next;
                int enabled2 = egg_next->enabled;
                egg_next = (EGGItem *)((char *)egg_next + 0x10);
                if (enabled2 && egg->funcs->fun_update) {
                    egg->funcs->fun_update(dt, egg);
                }
            }
        }
    }
}

// 0x800DD5C0, size 0x1D4, line 619
int EGG_check_ExtrasFlags(EGGItem *a0)
{
    switch (g_currMonth) {
    case 1:
        if (g_currDay == 1) g_gameExtraFlags |= GE_FLAG_NEW_YEAR;
        break;
    case 2:
        if (g_currDay == 2) g_gameExtraFlags |= GE_FLAG_BDAY;
        break;
    case 3:
        if (g_currDay == 15) g_gameExtraFlags |= GE_FLAG_IDES_OF_MARCH;
        if (g_currDay == 17) g_gameExtraFlags |= GE_FLAG_ST_PATRICK;
        if (g_currDay == 18) g_gameExtraFlags |= GE_FLAG_BDAY;
        if (g_currDay == 21) g_gameExtraFlags |= GE_FLAG_BDAY;
        if (g_currDay == 22) g_gameExtraFlags |= GE_FLAG_BDAY;
        break;
    case 4:
        if (g_currDay == 1) g_gameExtraFlags |= GE_FLAG_APRIL_FOOLS;
        break;
    case 5:
        break;
    case 6:
        if (g_currDay == 6) g_gameExtraFlags |= GE_FLAG_JUNE_6TH;
        break;
    case 7:
        if (g_currDay == 4) g_gameExtraFlags |= GE_FLAG_JULY_4TH;
        break;
    case 8:
        if (g_currDay == 8) g_gameExtraFlags |= GE_FLAG_BDAY;
        break;
    case 9:
        if (g_currDay == 8) g_gameExtraFlags |= GE_FLAG_JULY_4TH;
        break;
    case 10:
        if (g_currDay == 5) g_gameExtraFlags |= GE_FLAG_BDAY;
        if (g_currDay == 14) g_gameExtraFlags |= GE_FLAG_BDAY;
        if (g_currDay == 22) g_gameExtraFlags |= GE_FLAG_BDAY;
        if (g_currDay == 31) g_gameExtraFlags |= GE_FLAG_HALLOWEEN;
        break;
    case 11:
        if (g_currDay == 5) g_gameExtraFlags |= GE_FLAG_BDAY;
        break;
    case 12:
        break;
    default:
        xFAIL_MSG_L(687, "What month is it?");
        break;
    }

    return FALSE;
}

// inlined everywhere, debug size 0x10
static void zGameExtras_NewGameReset()
{
    g_flg_chEnabled = 0;
}

// 0x800DD7A0, size 0x10, line 734
void zGameExtras_Save(xSerial *xser)
{
    int keepers = g_flg_chEnabled & 0xFFFF;

    xser->Write(keepers);
}

// 0x800DD7B0, size 0x40, line 744
void zGameExtras_Load(xSerial *xser)
{
    S32 keepers;

    keepers = 0;
    xser->Read(&keepers);
    g_flg_chEnabled |= keepers;
}

// inlined everywhere, debug size 0x104
static S32 TestCheat(unsigned int *cheat_info)
{
    S32 i = CHEAT_COUNT - 1;
    S32 enable_cheat = TRUE;
    xASSERT_L(1013, cheat_info[i] != 0);
    if (cheat_info[i] == 0) return FALSE;
    while (i >= 0) {
        if (cheat_info[i] != sCheatPressed[i]) return FALSE;
        i--;
    }
    return enable_cheat;
}

// inlined everywhere, debug size 0x18
inline void GEC_CheatFlagAdd(int flg)
{ g_flg_chEnabled |= flg; }

// inlined everywhere, debug size 0x18
inline void GEC_CheatFlagToggle(int flg)
{ g_flg_chEnabled ^= flg; }

// 0x800DD7F0, size 0x230, line 1060
void zGameCheatsUpdate(float dt)
{
    if (gGameMode != eGameMode_Pause)
        return;

    int startover = FALSE;

    if (sCheatInputCount > 32) startover = TRUE;
    sCheatInputCount++;

    if (startover)
    {
        sCheatTimer = 0.3f;
        sCheatInputCount = 0;
        memset(sCheatPressed, 0, sizeof(sCheatPressed));
        return;
    }

    int match = 0;
    GECheat *rec_next = cheatList;
    while (rec_next->key_code)
    {
        GECheat *rec_curr = rec_next;
        rec_next++;

        if (!TestCheat(rec_curr->key_code)) continue;

        match++;

        if (rec_curr->flg_mode & 1) GEC_CheatFlagToggle(rec_curr->flg_keep); else GEC_CheatFlagAdd(rec_curr->flg_keep);

        if (rec_curr->fun_cheat) rec_curr->fun_cheat();
    }

    if (match)
    {
        sCheatTimer = -1.0f;
        memset(sCheatPressed, 0, sizeof(sCheatPressed));
    }
}



// 0x800DDA20, size 0x38, line 1213
static inline float xurand__() { return (float)xrand_GenRandInt32() * 2.3283064e-10f; }
template <class T> static inline T xUtil_choose__(const T *list, int size, const float *weights) { if (!list) return 0; if (size < 1) return 0; float r = xurand__(); if (!weights) return list[(int)(size * r)]; return 0; }
static inline void GEC_dfltSound__() { static unsigned int aid_sndList[7] = { 0x5EEA143C, 0x5EEA143C, 0x5EEA143C, 0x9943D503, 0x9943D504, 0x5EEA133E, 0x5EEA133C }; xUtil_choose__(aid_sndList, 7, 0); }
// 0x800DDA20, size 0x38, line 1213
void GEC_cb_TestCheats()
{
    GEC_dfltSound__();
}

// 0x800DDA60, size 0x38, line 1222
void GEC_cb_SwapCCLR()
{
    GEC_dfltSound__();
}

// 0x800DDAA0, size 0x38, line 1229
void GEC_cb_SwapCCUD()
{
    GEC_dfltSound__();
}
