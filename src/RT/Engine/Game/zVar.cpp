// zVar.cpp: written by hand, 76 of 76 functions match the original (REV0).

// 0x801D0FA0, size 0x4, line 59
void zVarNewGame()
{

}

// 0x801D0FB0, size 0x48, line 79
char *var_text_ActivePad()
{

    static char buffer[12];
    sprintf(buffer, "%d", 0);
    return buffer;
}

// 0x801D1000, size 0x60, line 87
char *var_text_CurrentScene()
{
    static char buffer[32];
    sprintf(buffer, "%s", xUtil_idtag2string(globals.sceneCur->sceneID, 0));
    return buffer;
}

namespace {
// inlined everywhere, debug size 0x70
void HealthDisplayHelper(char *buffer, int idx)
{
    zCombat *combat = zCombatGetFrom(xglobals->players[idx]);
    sprintf(buffer, "P%d: %.2f/%.2f", idx + 1, combat->currentHitPoints, combat->maximumHitPoints);
}

// 0x801D1060, size 0x7C, line 103
char *var_text_HealthP1()
{
    static char buffer[32];
    HealthDisplayHelper(buffer, 0);
    return buffer;
}

// 0x801D10E0, size 0x7C, line 110
char *var_text_HealthP2()
{
    static char buffer[32];
    HealthDisplayHelper(buffer, 1);
    return buffer;
}

// 0x801D1160, size 0x7C, line 117
char *var_text_HealthP3()
{
    static char buffer[32];
    HealthDisplayHelper(buffer, 2);
    return buffer;
}

// 0x801D11E0, size 0x7C, line 124
char *var_text_HealthP4()
{
    static char buffer[32];
    HealthDisplayHelper(buffer, 3);
    return buffer;
}
}

// 0x801D1260, size 0x48, line 171
char *var_text_MCMaxSpace()
{


    static char buffer[32];




    sprintf(buffer, "%d", 24);

    return buffer;
}

// 0x801D12B0, size 0x48, line 185
char *var_text_MCMinSpace()
{


    static char buffer[32];



    sprintf(buffer, "%d", 6);

    return buffer;
}

// 0x801D1300, size 0x68, line 198
char *var_text_MissingPad()
{
    static char buffer[12];
    int startidx = 0;
    if (!xTRCPadFindFirstPadState(startidx, TRC_PadStateMissingDuringGameplay))
    {
        xASSERT(0);
    }
    sprintf(buffer, "%d", xTRCPadGetPadPort(startidx) + 1);
    return buffer;
}

// 0x801D1370, size 0x84, line 210
char *var_text_PlayerPosition()
{
    static char buffer[48];

    const xVec3 &v = xglobals->players[0]->frame->mat.pos;
    sprintf(buffer, "%d,%d,%d", (int)v.x, (int)v.y, (int)v.z);
    return buffer;
}

// 0x801D1400, size 0x2C, line 231
char *var_text_UIAcceptImage()
{
    if (globals.acceptButtonFlipped)
        return ACCECTP_PAD_FLIPPED;
    else
        return ACCECTP_PAD_DEFAULT;
}

// 0x801D1430, size 0x2C, line 241
char *var_text_UICancelImage()
{
    if (globals.acceptButtonFlipped)
        return BACK_PAD_FLIPPED;
    else
        return BACK_PAD_DEFAULT;
}

// inlined everywhere, debug size 0x94
inline var_type *find_var(const substr &s)
{
    unsigned int start = 0, end = ARRAY_LENGTH(vars);
    while (start != end)
    {
        unsigned int i = (start + end) / 2;
        var_type &t = vars[i];
        int c = icompare(s, t.name);
        if (c < 0)
            end = i;
        else if (c > 0)
            start = i + 1;
        else
            return &t;
    }
    return NULL;
}

char *var_text(const substr &name);

// 0x801D1460, size 0x100, line 292
void parse_tag_var(xtextbox::jot &j, const xtextbox &, const xtextbox &, const xtextbox::split_tag &ti)
{
    if (ti.action.size != 1 || ti.action.text[0] != ':' || ti.value.size <= 1)
        return;
    j.context = var_text(ti.value);
    j.context_size = 0;
    if (!j.context) return;
    j.context_size = MAX_VAR_TEXT_SIZE;
    j.flag.insert = j.flag.dynamic = true;
}

// 0x801D1560, size 0x10, line 303
void var_init()
{
    static xtextbox::tag_type var_tag = { { "var", 3 }, parse_tag_var };
    xtextbox::register_tags(&var_tag, 1);
}

// inlined everywhere, debug size 0xb4
inline char *var_text(const substr &name)
{
    const var_type *var = find_var(name);
    if (var == NULL) return NULL;
    xASSERT(var->get_text != 0);
    return var->get_text();
}

// 0x801D1570, size 0x14, line 320
unsigned int zVarEntryCB_VibrationOnP1(void *)
{
    return globals.option_vibration[0] & 1;
}

// 0x801D1590, size 0x14, line 325
unsigned int zVarEntryCB_SubtitlesOn(void *)
{
    return globals.option_subtitles & 1;
}

// 0x801D15B0, size 0x80, line 330
unsigned int zVarEntryCB_CurrentSceneLetter(void *)
{
    char s[16];
    sprintf(s, "%s", xUtil_idtag2string(globals.sceneCur->sceneID, 0));
    return xToUpper(s[0]) - 'A' + 1;
}

// 0x801D1630, size 0xA8, line 337
unsigned int zVarEntryCB_CurrentRoom(void *)
{

    int level = 0, room = 0;
    char s[16];
    sprintf(s, "%s", xUtil_idtag2string(globals.sceneCur->sceneID, 0));

    room = (s[2] - '0') * 10 + (s[3] - '0');
    level = xToUpper(s[0]) - 'A' + 1;

    return room + level * 100;
}

// 0x801D16E0, size 0x8, line 350
unsigned int zVarEntryCB_CounterValue(void *context)
{
    xBase *b = (xBase *)context;
    xASSERT((b != 0) && (b->baseType == eBaseTypeCounter));

    xCounter *counter = (xCounter *)b;
    return counter->count;
}

// 0x801D16F0, size 0xC, line 359
unsigned int zVarEntryCB_IsEnabled(void *context)
{
    xBase *b = (xBase *)context;
    xASSERT(b != 0);

    return xBaseIsEnabled(b) ? 1 : 0;
}

// 0x801D1700, size 0x1C, line 367
unsigned int zVarEntryCB_IsVisible(void *context)
{
    xEnt *ent = (xEnt *)context;
    xASSERT((ent != 0) && xEntValidType(ent->baseType));

    return xEntIsVisible(ent) ? 1 : 0;
}

// 0x801D1720, size 0x1C, line 375
unsigned int zVarEntryCB_TimerSecondsLeftValue(void *context)
{
    xTimer *timer = (xTimer *)context;
    return timer->state == k_XTIMER_STATE_RUN ? (unsigned int)timer->secondsLeft : 0;
}

// 0x801D1740, size 0x28, line 381
unsigned int zVarEntryCB_TimerMilliSecondsLeftValue(void *context)
{
    xTimer *timer = (xTimer *)context;
    return timer->state == k_XTIMER_STATE_RUN ? (unsigned int)(1000.0f * timer->secondsLeft) : 0;
}

// 0x801D1770, size 0x38, line 387
unsigned int zVarEntryCB_IsMNUS(void *)
{



    return globals.sceneCur->sceneID == SCENE_ID_MNU_START || globals.sceneCur->sceneID == IDTAG('W','M','N','S');

}

// 0x801D17B0, size 0x10, line 396
unsigned int zVarEntryCB_DemoType(void *)
{
    return globals.demoType;
}

// 0x801D17C0, size 0x10, line 401
unsigned int zVarEntryCB_IsReferenceNULL(void *context)
{
    zReference *reference = (zReference *)context;
    return reference->current == NULL;
}

// 0x801D17D0, size 0xC, line 407
unsigned int zVarEntryCB_PauseType(void *)
{
    return zUIGetPauseType();
}

// 0x801D17E0, size 0x68, line 412
unsigned int zVarEntryCB_PlayerType(void *)
{

    return zPlayerResourcesGetPlayerTypeIndexFromPlayerTag(globals.playerTag[0]);
}

// 0x801D1850, size 0x2C, line 420
unsigned int zVarEntryCB_StriaghtToMainMenuOnXbox(void *)
{

    if (globals.demoType) return 0;


    return !globals.sceneFirst;
}

// 0x801D1880, size 0x44, line 428
unsigned int zVarEntryCB_ShowEnglishVideos(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_ENGLISH);
}

// 0x801D18D0, size 0x8, line 436
unsigned int zVarEntryCB_IsSceneUnlocked(void *)
{

    return 1;
}

// 0x801D18E0, size 0x8, line 442
unsigned int zVarEntryCB_IsSceneCompleted(void *)
{

    return 1;
}

// 0x801D18F0, size 0x10, line 448
unsigned int zVarEntryCB_ShowHints(void *)
{
    return globals.enableHUD ? 1 : 0;
}

// 0x801D1900, size 0x2C, line 453
unsigned int zVarEntryCB_IsTaskCompleted(void *context)
{
    xASSERT(context);
    zTask *task = (zTask *)context;
    xASSERT(task->baseType == eBaseTypeTask);



    return task->IsCompleted() ? 1 : 0;
}

// 0x801D1930, size 0x2C, line 464
unsigned int zVarEntryCB_IsTaskAvailable(void *context)
{
    xASSERT(context);
    zTask *task = (zTask *)context;
    xASSERT(task->baseType == eBaseTypeTask);



    return task->IsAvailable() ? 1 : 0;
}

// 0x801D1960, size 0x1C, line 475
unsigned int zVarEntryCB_IsMissionLocked(void *context)
{
    xASSERT(context);
    zMission *mission = (zMission *)context;
    xASSERT(mission->baseType == eBaseTypeMission);

    if (mission->IsLocked())
        return 1;
    return 0;
}

// 0x801D1980, size 0x1C, line 486
unsigned int zVarEntryCB_IsMissionUnlocked(void *context)
{
    xASSERT(context);
    zMission *mission = (zMission *)context;
    xASSERT(mission->baseType == eBaseTypeMission);

    if (mission->IsUnlocked())
        return 1;
    return 0;
}

// 0x801D19A0, size 0x1C, line 497
unsigned int zVarEntryCB_IsMissionCompleted(void *context)
{
    xASSERT(context);
    zMission *mission = (zMission *)context;
    xASSERT(mission->baseType == eBaseTypeMission);

    if (mission->IsCompleted())
        return 1;
    return 0;
}

// 0x801D19C0, size 0x48, line 508
unsigned int zVarEntryCB_IsPlayersHealthLow(void *context)
{
    zPlayer *player = (zPlayer *)context;



    xASSERT(player);
    if (player->GetCombat()->currentHitPoints <= 2.0f)
        return 1;
    return 0;
}

// inlined everywhere, debug size 0xf4
inline unsigned int _PlayerInActionTest(void *context, unsigned int *actions, int count)
{
    zPlayer *player = (zPlayer *)context;
    xASSERT(player);
    unsigned int current = player->actionManager.GetCurrentActionID();
    for (int i = 0; i < count; i++)
    {
        if (current == actions[i])
            return 1;
    }
    return 0;
}

// 0x801D1A10, size 0x80, line 537
unsigned int zVarEntryCB_IsPlayerFalling(void *context)
{
    unsigned int actions[] = { 5, 10 };
    return _PlayerInActionTest(context, actions, ARRAY_LENGTH(actions));
}

// 0x801D1A90, size 0x64, line 543
unsigned int zVarEntryCB_IsPlayerDashing(void *context)
{
    unsigned int actions[] = { 16 };
    return _PlayerInActionTest(context, actions, ARRAY_LENGTH(actions));
}

// 0x801D1B00, size 0x58, line 555
unsigned int zVarEntryCB_IsPlayerIdling(void *context)
{
    unsigned int actions[] = { 0 };
    return _PlayerInActionTest(context, actions, ARRAY_LENGTH(actions));
}

// 0x801D1B60, size 0x9C, line 561
unsigned int zVarEntryCB_IsPlayerRunning(void *context)
{
    unsigned int actions[] = { 1, 2, 3 };
    return _PlayerInActionTest(context, actions, ARRAY_LENGTH(actions));
}

// 0x801D1C00, size 0x64, line 566
unsigned int zVarEntryCB_IsPlayerSlipping(void *context)
{
    unsigned int actions[] = { 4 };
    return _PlayerInActionTest(context, actions, ARRAY_LENGTH(actions));
}

// 0x801D1C70, size 0x8, line 572
unsigned int zVarEntryCB_IsLevelPlayground(void *)
{
    return 0;
}

// 0x801D1C80, size 0x8, line 577
unsigned int zVarEntryCB_IsLevelMission(void *)
{
    return 0;
}

// 0x801D1C90, size 0x8, line 582
unsigned int zVarEntryCB_IsLevelHeist(void *)
{
    return 0;
}

// 0x801D1CA0, size 0x8, line 587
unsigned int zVarEntryCB_IsLevelChase(void *)
{
    return 0;
}

// 0x801D1CB0, size 0x8, line 592
unsigned int zVarEntryCB_IsLevelMinigame(void *)
{
    return 0;
}

// 0x801D1CC0, size 0x14, line 597
unsigned int zVarEntryCB_CheatMinigamesUnlocked(void *context)
{
    xBase *b = (xBase *)context;







    xASSERT((b != 0) && (b->baseType == eBaseTypeCounter));
    xCounter *counter = (xCounter *)b;

    return counter->count > 0 ? 1 : 0;


}

// 0x801D1CE0, size 0x8, line 614
unsigned int zVarEntryCB_CheatBNLCORP(void *)
{
    return 0;
}

// 0x801D1CF0, size 0x8, line 621
unsigned int zVarEntryCB_IsPrimaryControllerSignedIn(void *)
{
    return 0;
}

// 0x801D1D00, size 0x8, line 647
unsigned int zVarEntryCB_HasSaveData(void *)
{
    return 0;
}

// 0x801D1D10, size 0x8, line 662
unsigned int zVarEntryCB_HasSaveDataOnCurrentDevice(void *)
{
    return 0;
}

// 0x801D1D20, size 0x44, line 677
unsigned int zVarEntryCB_IsEnglish(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_ENGLISH);
}

// 0x801D1D70, size 0x44, line 685
unsigned int zVarEntryCB_IsJapanese(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_JAPANESE);
}

// 0x801D1DC0, size 0x44, line 693
unsigned int zVarEntryCB_IsKorean(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_KOREAN);
}

// 0x801D1E10, size 0x44, line 701
unsigned int zVarEntryCB_IsDutch(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_DUTCH);
}

// 0x801D1E60, size 0x44, line 709
unsigned int zVarEntryCB_IsGerman(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_GERMAN);
}

// 0x801D1EB0, size 0x44, line 717
unsigned int zVarEntryCB_IsChinese(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_CHINESE);
}

// 0x801D1F00, size 0x44, line 725
unsigned int zVarEntryCB_IsDanish(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_DANISH);
}

// 0x801D1F50, size 0x44, line 733
unsigned int zVarEntryCB_IsFinnish(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_FINNISH);
}

// 0x801D1FA0, size 0x44, line 741
unsigned int zVarEntryCB_IsFrench(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_FRENCH);
}

// 0x801D1FF0, size 0x44, line 749
unsigned int zVarEntryCB_IsGreek(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_GREEK);
}

// 0x801D2040, size 0x44, line 757
unsigned int zVarEntryCB_IsItalian(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_ITALIAN);
}

// 0x801D2090, size 0x44, line 765
unsigned int zVarEntryCB_IsNorwegian(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_NORWEGIAN);
}

// 0x801D20E0, size 0x44, line 773
unsigned int zVarEntryCB_IsPolish(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_POLISH);
}

// 0x801D2130, size 0x44, line 781
unsigned int zVarEntryCB_IsPortuguese(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_PORTUGUESE);
}

// 0x801D2180, size 0x44, line 789
unsigned int zVarEntryCB_IsRussian(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_RUSSIAN);
}

// 0x801D21D0, size 0x44, line 797
unsigned int zVarEntryCB_IsSpanish(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_SPANISH);
}

// 0x801D2220, size 0x44, line 805
unsigned int zVarEntryCB_IsSwedish(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_SWEDISH);
}

// 0x801D2270, size 0x44, line 813
unsigned int zVarEntryCB_IsUkranian(void *)
{
    unsigned short region = xSTGetLocalizationEnum();


    return IsSubSetOfLanguage(region, LANG_UKRAINIAN);
}

// 0x801D22C0, size 0xC, line 821
unsigned int zVarEntryCB_HasAnyMowbotHitPlayer(void *)
{
    return zNPCMowbot::HasAnyMowbotHitPlayer();
}

// 0x801D22D0, size 0xC, line 826
unsigned int zVarEntryCB_HasAnyHumanHitPlayer(void *)
{
    return zNPCAxiomHuman::HasAnyHumanHitPlayer();
}

// 0x801D22E0, size 0xC, line 831
unsigned int zVarEntryCB_HumansKnockedOver(void *)
{
    return zNPCAxiomHuman::GetKnockedOverCount();
}
