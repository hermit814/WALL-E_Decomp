// 0x80067680, size 0x170, line 142
// TODO: void xTRCPadRemove(int)
//   locals: int i

// 0x80067800, size 0x18, line 220
void xTRCPadSetState(int a0, _tagTRCState a1) {
    gTrcPad[a0].state = a1;
}

// 0x80067820, size 0x1C8, line 252
// TODO: int xTRCPadCountWereActiveTotal()

// 0x800679F0, size 0x1F8, line 310
// TODO: void xTRCPadSetStatePadPort(int, _tagTRCState)
//   locals: int i; _tagTRCState oldState; int candidate; int ii; int iii

// 0x80067BF0, size 0x48, line 369
// TODO: void xTRCPadSetPadStatePort(int, _tagTRCPadState)
//   locals: int i

// 0x80067C40, size 0x64, line 383
// TODO: bool xTRCPadFindFirst(int &, _tagTRCState)
//   locals: int i

// 0x80067CB0, size 0x64, line 402
// TODO: bool xTRCPadFindFirstPadState(int &, _tagTRCPadState)
//   locals: int i

// 0x80067D20, size 0xC, line 419
bool xTRCPadIsControlsDisabled() {
    return gTrcControlsDisabled;
}

// 0x80067D30, size 0x14, line 450
int xTRCPadGetPadPort(int a0) {
    return gTrcPad[a0].id;
}

// 0x80067D50, size 0x18, line 456
_tagTRCState xTRCPadGetStateIdx(int a0) {
    return gTrcPad[a0].state;
}

// 0x80067D70, size 0x50, line 474
// TODO: _tagTRCPadState xTRCPadGetPadStatePort(int)
//   locals: int i

// 0x80067DC0, size 0x18, line 485
_tagTRCPadState xTRCPadGetPadStateIdx(int a0) {
    return gTrcPad[a0].padstate;
}

// 0x80067DE0, size 0x60, line 491
// TODO: bool xTRCPadIsPort(int, _tagTRCState)
//   locals: int i

// 0x80067E40, size 0x254, line 573
// TODO: void xTRCPadReOrder()

// 0x800680A0, size 0x764, line 596
// TODO: void xTRCUpdate(int)
//   locals: int startidx

// 0x80068810, size 0xD4, line 777
// TODO: void xTRCPadInsert(int)

// 0x800688F0, size 0x174, line 819
// TODO: void xTRCResetPadStateToInserted(int)
//   locals: int port; int i; int iii

// 0x80068A70, size 0x30C, line 861
// TODO: void xTRCResetAllPadStateToInserted()
//   locals: int i

// 0x80068D80, size 0x24, line 900
// TODO: void xTRCInitMessages()

// 0x80068DB0, size 0x18, line 995
void xTRCClearPadMsg() {
    message_text = 0;
    composed_message_text[0] = 0;
}

// 0x80068DD0, size 0x18, line 1012
void xTRCReset() {
    message_text = 0;
    composed_message_text[0] = 0;
}

// 0x80068DF0, size 0x5C, line 1049
// TODO: int xTRCPadGetPortPlayerMapOfPort(int)
//   locals: int i

#ifdef NON_MATCHING
// 0x80068E50, size 0x2C, line 1060. Compiles, but does not match the original code.
int xTRCPadGetPortWithPortPlayerMap(int a0) {
    if (a0 >= 0 && a0 < 4) {
        return gTrcPortPlayerMap[a0];
    } else {
        return -1;
    }
}
#endif

// 0x80068E80, size 0x14, line 1068
void xTRCPadSetPortPlayerMap(int a0, int a1) {
    gTrcPortPlayerMap[a1] = a0;
}

// 0x80068EA0, size 0x1C8, line 1094
// TODO: int DisplayMessage(int, _tagTRCState)
//   locals: unsigned int len_message_text; char c; char *msg; unsigned int sub_len

// 0x80069070, size 0x84, line 1164
// TODO: void xTRCPadDisplayMessage(int, _tagTRCState)
//   locals: int display_message
