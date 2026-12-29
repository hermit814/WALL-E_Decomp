// xTRC.cpp: written by hand, 26 of 26 functions match the original (REV0).

inline _tagTRCPadInfo::_tagTRCPadInfo() {}

_tagTRCPadInfo &xTRCPadGetNextAvailablePad()
{
    for (S32 i = 0; i < k_MAX_TRC_PADS; i++)
    {
        if (gTrcPad[i].state == TRC_Unknown)
        {
            gTrcPad[i].state = TRC_PadInserted;
            gTrcPad[i].padstate = TRC_PadStatePresent;
            return gTrcPad[i];
        }
    }
    xASSERT_FMT_L(118, (0), "No pads available!");
    return gTrcPad[0];
}

static void xTRCSwapPads(_tagTRCPadInfo &pad0, _tagTRCPadInfo &pad1)
{
    _tagTRCPadInfo temppad;
    temppad.id = pad0.id;
    temppad.state = pad0.state;
    temppad.padstate = pad0.padstate;
    pad0.id = pad1.id;
    pad0.state = pad1.state;
    pad0.padstate = pad1.padstate;
    pad1.id = temppad.id;
    pad1.state = temppad.state;
    pad1.padstate = temppad.padstate;
}

// 0x80067680, size 0x170, line 142
void xTRCPadRemove(int port)
{
    for (S32 i = 0; i < k_MAX_TRC_PADS; i++)
    {
        if (port == gTrcPad[i].id)
        {
            if (gTrcPad[i].state == TRC_PadActive || gTrcPad[i].state == TRC_PadInserted || gTrcPad[i].padstate == TRC_PadStateMissingDuringGameplay)
            {
                gTrcPad[i].state = TRC_PadMissing;
                gTrcPad[i].padstate = TRC_PadStateMissingDuringGameplay;
                switch (i)
                {
                case 0:
                    zEntEventAllOfType(eEventPad1Unplugged, eBaseTypeScaleformPlayer);
                    break;
                case 1:
                    zEntEventAllOfType(eEventPad2Unplugged, eBaseTypeScaleformPlayer);
                    break;
                case 2:
                    zEntEventAllOfType(eEventPad3Unplugged, eBaseTypeScaleformPlayer);
                    break;
                case 3:
                    zEntEventAllOfType(eEventPad4Unplugged, eBaseTypeScaleformPlayer);
                    break;
                }
                xTRCSwapPads(gTrcPad[0], gTrcPad[i]);
            }
            else
            {
                gTrcPad[i].id = -1;
                gTrcPad[i].state = TRC_Unknown;
                gTrcPad[i].padstate = TRC_PadStateUnknown;
            }
            return;
        }
    }
}

// 0x80067800, size 0x18, line 220
void xTRCPadSetState(int idx, _tagTRCState state)
{
    xASSERT_L(206, idx >= 0 && idx < k_MAX_TRC_PADS);
    gTrcPad[idx].state = state;
}

static S32 xTRCPadCount(_tagTRCState state)
{
    S32 counter = 0, startidx = 0;
    while (xTRCPadFindFirst(startidx, state)) {
        counter++;
        startidx++;
    }
    return counter;
}

static S32 xTRCPadCount(_tagTRCPadState state)
{
    S32 counter = 0, startidx = 0;
    while (xTRCPadFindFirstPadState(startidx, state)) {
        counter++;
        startidx++;
    }
    return counter;
}

// 0x80067820, size 0x1C8, line 252
int xTRCPadCountWereActiveTotal()
{
    S32 activecount = xTRCPadCount(TRC_PadActive);
    S32 missingcount = xTRCPadCount(TRC_PadMissing);
    S32 padstatecount = xTRCPadCount(TRC_PadStateMissingDuringGameplay);
    if (padstatecount == 0 && missingcount == 0 && activecount == 0)
        return 0;
    else if (activecount == 2 || (activecount == 1 && (missingcount == 1 || padstatecount == 1)) || missingcount == 2 || padstatecount == 2)
        return 2;
    return 1;
}

// 0x800679F0, size 0x1F8, line 310
void xTRCPadSetStatePadPort(int port, _tagTRCState state)
{
    xASSERT_L(311, port >= 0 && port < k_MAX_TRC_PADS);

    for (S32 i = 0; i < k_MAX_TRC_PADS; i++)
    {
        if (port == gTrcPad[i].id)
        {
            _tagTRCState oldState = gTrcPad[i].state;
            gTrcPad[i].state = state;
            if (state == TRC_PadActive)
            {
                switch (port)
                {
                case 0:
                    zEntEventAllOfType(eEventPad1Activated, eBaseTypeScaleformPlayer);
                    break;
                case 1:
                    zEntEventAllOfType(eEventPad2Activated, eBaseTypeScaleformPlayer);
                    break;
                case 2:
                    zEntEventAllOfType(eEventPad3Activated, eBaseTypeScaleformPlayer);
                    break;
                case 3:
                    zEntEventAllOfType(eEventPad4Activated, eBaseTypeScaleformPlayer);
                    break;
                }
            }

            if (oldState == TRC_PadInserted && state == TRC_PadActive)
            {
                S32 candidate = -1;
                for (S32 ii = 0; ii < 4; ii++)
                {
                    if (gTrcPortPlayerMap[ii] == -1 && candidate == -1)
                        candidate = ii;
                    else if (port == gTrcPortPlayerMap[ii])
                    {
                        candidate = -1;
                        break;
                    }
                }
                if (candidate >= 0)
                    gTrcPortPlayerMap[candidate] = port;
            }
            else if (oldState == TRC_PadActive && state == TRC_PadInserted)
            {
                for (S32 iii = 0; iii < 4; iii++)
                {
                    if (port == gTrcPortPlayerMap[iii])
                    {
                        gTrcPortPlayerMap[iii] = -1;
                        break;
                    }
                }
            }
        }
    }
}

// 0x80067BF0, size 0x48, line 369
void xTRCPadSetPadStatePort(int port, _tagTRCPadState state)
{
    xASSERT_L(304, port >= 0 && port < k_MAX_TRC_PADS);
    for (S32 i = 0; i < k_MAX_TRC_PADS; i++)
        if (port == gTrcPad[i].id)
            gTrcPad[i].padstate = state;
}

// 0x80067C40, size 0x64, line 383
bool xTRCPadFindFirst(int &idx, _tagTRCState state)
{
    xASSERT_L(318, idx > -1);
    S32 i = -1;
    while (idx < k_MAX_TRC_PADS && state != gTrcPad[idx].state) {
        i = ++idx;
    }
    xASSERT_L(324, i >= -1 && i <= k_MAX_TRC_PADS);
    if (i == k_MAX_TRC_PADS || idx >= k_MAX_TRC_PADS) {
        idx = -1;
        return false;
    }
    return true;
}

// 0x80067CB0, size 0x64, line 402
bool xTRCPadFindFirstPadState(int &idx, _tagTRCPadState state)
{
    xASSERT_L(337, idx > -1);
    S32 i = -1;
    while (idx < k_MAX_TRC_PADS && state != gTrcPad[idx].padstate) {
        i = ++idx;
    }
    xASSERT_L(343, i >= -1 && i <= k_MAX_TRC_PADS);
    if (i == k_MAX_TRC_PADS || idx >= k_MAX_TRC_PADS) {
        idx = -1;
        return false;
    }
    return true;
}

// 0x80067D20, size 0xC, line 419
bool xTRCPadIsControlsDisabled()
{
    return gTrcControlsDisabled;
}

// inlined everywhere, debug size 0xbc
static bool xTRCPadIsIdx(int idx, _tagTRCState state)
{
    xASSERT_L(354, idx >= 0 && idx < k_MAX_TRC_PADS);
    return state == gTrcPad[idx].state ? true : false;
}

// 0x80067D30, size 0x14, line 450
int xTRCPadGetPadPort(int idx)
{
    xASSERT_L(360, idx >= 0 && idx < k_MAX_TRC_PADS);
    return gTrcPad[idx].id;
}

// 0x80067D50, size 0x18, line 456
_tagTRCState xTRCPadGetStateIdx(int idx)
{
    xASSERT_L(366, idx >= 0 && idx < k_MAX_TRC_PADS);
    return gTrcPad[idx].state;
}

// 0x80067D70, size 0x50, line 474
_tagTRCPadState xTRCPadGetPadStatePort(int port)
{
    xASSERT_L(384, port >= 0 && port < k_MAX_TRC_PADS);
    for (S32 i = 0; i < k_MAX_TRC_PADS; i++) {
        if (port == gTrcPad[i].id)
            return gTrcPad[i].padstate;
    }
    return TRC_PadStateUnknown;
}

// 0x80067DC0, size 0x18, line 485
_tagTRCPadState xTRCPadGetPadStateIdx(int idx)
{
    xASSERT_L(395, idx >= 0 && idx < k_MAX_TRC_PADS);
    return gTrcPad[idx].padstate;
}

// 0x80067DE0, size 0x60, line 491
bool xTRCPadIsPort(int port, _tagTRCState state)
{
    for (S32 i = 0; i < k_MAX_TRC_PADS; i++) {
        if (port == gTrcPad[i].id) {
            if (state == gTrcPad[i].state)
                return true;
            else
                return false;
        }
    }
    if (state == TRC_Unknown)
        return true;
    return false;
}

bool xTRCIsNextState(int i, unsigned int state)
{
    return (_tagTRCState)state != gTrcPad[i].state && (_tagTRCState)state == gTrcPad[i + 1].state;
}

bool xTRCIsNextPadState(int i, unsigned int state)
{
    return (_tagTRCPadState)state != gTrcPad[i].padstate && (_tagTRCPadState)state == gTrcPad[i + 1].padstate;
}

bool xTRCBabbleSort(bool (*funcShake)(int, unsigned int), unsigned int state)
{
    bool babble = false;
    S32 counter = 0;
    do {
        babble = false;
        for (S32 i = 0; i < k_MAX_TRC_PADS - 1; i++) {
            if (funcShake(i, state)) {
                xTRCSwapPads(gTrcPad[i], gTrcPad[i + 1]);
                babble = true;
                counter++;
            }
        }
    } while (babble);
    return counter > 0;
}

// 0x80067E40, size 0x254, line 573
void xTRCPadReOrder()
{
    xTRCBabbleSort(xTRCIsNextState, TRC_PadActive);
    xTRCBabbleSort(xTRCIsNextState, TRC_PadPreInserted);
    if (!xTRCBabbleSort(xTRCIsNextPadState, TRC_PadStateMissingDuringGameplay))
        xTRCBabbleSort(xTRCIsNextState, TRC_PadMissing);
}

static S32 xTRCPadGetPort_Player(int player)
{
    if (xglobals->players.numPlayers > player)
    {
        zPlayerInput *pad = xglobals->players.playerArray[player]->pad;
        if (pad)
            return zPlayerInputNS::GetGamePort(pad);
    }
    return -1;
}

// 0x800680A0, size 0x764, line 596
void xTRCUpdate(int i)
{
    switch (gTrcPad[i].state)
    {
    case TRC_PadPreInserted:
        switch (gTrcPad[i].padstate)
        {
        case TRC_PadStateMissingDuringGameplay:
            gTrcPad[i].state = TRC_PadInserted;
            xTRCPadReOrder();
            break;
        }
        break;
    case TRC_PadInserted:
        switch (gTrcPad[i].padstate)
        {
        case TRC_PadStateMissingDuringGameplay:
        {
            gTrcPad[i].state = TRC_PadActive;
            gTrcPad[i].padstate = TRC_PadStatePresent;

            xTRCPadGetPort_Player(0);
            xTRCPadGetPort_Player(1);
            xTRCPadGetPort_Player(2);
            xTRCPadGetPort_Player(3);

            xTRCPadReOrder();

            S32 startidx = 0;
            if (!xTRCPadFindFirst(startidx, TRC_PadMissing))
            {
                if (globals.runningCinematic == NULL && xScreenFade_FadeInProgress() <= 0)
                {
                    zUI::bAllowInput = true;
                    UIMgr::uiDisabledWhenPadMissing = 0;
                }

                if (globals.sceneCur && globals.sceneCur->sceneID != 'MNUS')
                {
                    if (!zSystemUIShowing)
                        sendPadPressStartEvent(0);
                }
                UIMgr::alreadyPaused = false;
                startidx = 0;
                if (!xTRCPadFindFirstPadState(startidx, TRC_PadStateMissingDuringGameplay))
                    xTRCReset();
            }
            break;
        }
        case TRC_PadStatePresent:
            break;
        }
        break;
    default:
        break;
    }

    if (globals.playerPort >= 0)
    {
        for (S32 ii = 0; ii < k_MAX_TRC_PADS; ii++)
        {
            if (gTrcPad[ii].state == TRC_PadMissing && gTrcPad[ii].padstate == TRC_PadStateMissingDuringGameplay)
            {
                xTRCPadGetPortPlayerMapOfPort(gTrcPad[ii].id);
            }
        }
    }
    gTrcControlsDisabled = false;
}

// 0x80068810, size 0xD4, line 777
void xTRCPadInsert(int i)
{
    if (xTRCPadIsPort(i, TRC_PadMissing))
    {
        xTRCPadSetStatePadPort(i, TRC_PadPreInserted);
    }
    else
    {
        _tagTRCPadInfo &trcpad = xTRCPadGetNextAvailablePad();
        trcpad.id = i;
    }
}

// 0x800688F0, size 0x174, line 819
void xTRCResetPadStateToInserted(int portIdx)
{
    S32 port = xTRCPadGetPortWithPortPlayerMap(portIdx);
    if (port == globals.playerPort || port == -1)
        return;

    for (S32 i = 0; i < k_MAX_TRC_PADS; i++)
    {
        if (port == gTrcPad[i].id)
        {
            if (gTrcPad[i].state == TRC_PadActive && gTrcPad[i].padstate == TRC_PadStatePresent)
            {
                gTrcPad[i].state = TRC_PadInserted;
                for (S32 iii = 0; iii < 4; iii++)
                {
                    if (gTrcPortPlayerMap[iii] == gTrcPad[i].id)
                    {
                        gTrcPortPlayerMap[iii] = -1;
                        break;
                    }
                }
            }
            else if (globals.playerPort == -1 || gTrcPad[i].state == TRC_PadMissing)
            {
                gTrcPad[i].id = -1;
                gTrcPad[i].state = TRC_Unknown;
                gTrcPad[i].padstate = TRC_PadStateUnknown;
                for (S32 iii = 0; iii < 4; iii++)
                {
                    if (port == gTrcPortPlayerMap[iii])
                    {
                        gTrcPortPlayerMap[iii] = -1;
                        break;
                    }
                }
            }
            return;
        }
    }
}

// 0x80068A70, size 0x30C, line 861
void xTRCResetAllPadStateToInserted()
{
    for (S32 i = 0; i < 4; i++)
        xTRCResetPadStateToInserted(i);

    if (globals.playerPort >= 0)
    {
        if (xTRCPadGetPadStatePort(globals.playerPort) == TRC_PadStateMissingDuringGameplay)
            xTRCPadSetStatePadPort(globals.playerPort, TRC_PadMissing);
        else
            xTRCPadSetStatePadPort(globals.playerPort, TRC_PadActive);
        xTRCPadReOrder();
        xTRCReset();
    }
}

// 0x80068D80, size 0x24, line 900
void xTRCInitMessages()
{
    k_CONTROLLER_MISSING_MESSAGE = "CONTROLLER MISSING";
    k_CONTROLLER_INVALID_MESSAGE = "CONTROLLER INVALID";
}

// inlined everywhere, debug size 0x5c
static U32 pad_message_valid()
{
    if (gGameMode == eGameMode_Boot || gGameMode == eGameMode_Intro)
        return FALSE;
    if (zMenuRunning())
        return FALSE;
    if (zGameModeGet() == eGameMode_Save || zGameModeGet() == eGameMode_Load)
        return TRUE;
    return TRUE;
}

// 0x80068DB0, size 0x18, line 995
void xTRCClearPadMsg()
{
    message_text = NULL;
    composed_message_text[0] = '\0';
}

// 0x80068DD0, size 0x18, line 1012
void xTRCReset()
{
    message_text = 0;
    composed_message_text[0] = 0;
}

// 0x80068DF0, size 0x5C, line 1049

// 0x80068DF0, size 0x5C, line 1049
int xTRCPadGetPortPlayerMapOfPort(int port)
{
    for (int i = 0; i < 4; i++) {
        if (port == gTrcPortPlayerMap[i]) return i;
    }
    return -1;
}

// 0x80068E50, size 0x2C, line 1060
int xTRCPadGetPortWithPortPlayerMap(int a0)
{
    if (a0 >= 0 && (unsigned int)a0 < 4) {
        return gTrcPortPlayerMap[a0];
    } else {
        return -1;
    }
}

// 0x80068E80, size 0x14, line 1068
void xTRCPadSetPortPlayerMap(int a0, int a1)
{
    gTrcPortPlayerMap[a1] = a0;
}

// 0x80068EA0, size 0x1C8, line 1094
// !! not matching yet, text of rat xTRC.cpp:490
int DisplayMessage(int port, _tagTRCState state)
{
    S32 display = FALSE;
    switch (state) {
    case TRC_Unknown:
        message_text = NULL;
        break;
    case TRC_PadMissing:
    case TRC_PadInserted:
    case TRC_PadPreInserted:
    {
        if (!pad_message_valid())
            return FALSE;
        message_text = k_CONTROLLER_MISSING_MESSAGE;
        U32 len_message_text = strlen(message_text);
        if (len_message_text < sizeof(composed_message_text)) {
            const char* msg = message_text;
            char c;
            while ((c = *msg++) != '\0' && c != '<') {}
            if (c == '\0')
                break;
            U32 sub_len = msg - message_text;
            memcpy(composed_message_text, message_text, sub_len);
            composed_message_text[sub_len - 1] = '1' + port;
            memcpy(composed_message_text + sub_len, &message_text[sub_len + 2], len_message_text - sub_len - 1);
            composed_message_text[len_message_text - 2] = '\0';
        }
        break;
    }
    case TRC_PadInvalidType:
        message_text = k_CONTROLLER_INVALID_MESSAGE;
        break;
    case TRC_DiskNotIdentified:
        message_text = "{i:k_disk_not_identified}";
        break;
    case TRC_DiskTrayOpen:
        message_text = "{i:k_disk_cover_open}";
        break;
    case TRC_DiskNoDisk:
        message_text = "{i:k_disk_no_disk}";
        break;
    case TRC_DiskInvalid:
        message_text = "{i:k_disk_wrong_disk}";
        break;
    case TRC_DiskRetry:
        message_text = "{i:k_disk_retry}";
        break;
    case TRC_DiskFatal:
        message_text = "{i:k_disk_fatal}";
        break;
    default:
        return display;
    }
    display = TRUE;
    return display;
}

// 0x80069070, size 0x84, line 1164
void xTRCPadDisplayMessage(int pad_id, _tagTRCState a1)
{
    xASSERT_L(923, pad_id >= 0 && pad_id < k_MAX_TRC_PADS);
    if (!globals.NoPadCheck) {
        S32 display_message = DisplayMessage(gTrcPad[pad_id].id, gTrcPad[pad_id].state);
        if (display_message) {
            if (!message_text)
                message_text = "<error text>";
        } else {
            message_text = NULL;
        }
    }
}
