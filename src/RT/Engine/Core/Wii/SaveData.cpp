// 0x8007F2A0, size 0xE8, line 51
// TODO: bool ShutdownCB()

// 0x8007F390, size 0x7C, line 99
// TODO: SaveData::SaveData()
//   locals: int rv

// 0x8007F410, size 0x40, line 124
SaveData::~SaveData() {
}

// 0x8007F450, size 0x140, line 129
// TODO: void SaveData::Init()

// 0x8007F590, size 0x7C, line 145
// TODO: void SaveData::Destroy()

// 0x8007F610, size 0x1E8, line 190
// TODO: void SaveData::SetupImages()
//   locals: Overseer::Goodie *goodie; void *physicalAddr; int i

// 0x8007F800, size 0xA4C, line 284
// TODO: void SaveData::Update(float)
//   locals: int rv; unsigned long numBlocks; unsigned short bannerComment[32]; unsigned short bannerTitle[32]; NANDBanner 
//           banner; int i

// 0x80080250, size 0x20, line 519
// TODO: SaveDataHeader * SaveData::GetHeaderInfoForFile(int)

// 0x80080270, size 0x220, line 566
// TODO: void SaveData::Write(char *, SaveDataHeader, void *, int, void (*)(int, void *, bool), void *)
//   locals: char homePath[64]; int rv; EventNotifyDispatcher_SaveState params

// 0x80080490, size 0xF8, line 623
// TODO: void SaveData::Read(char *, SaveDataHeader, void *, int, void (*)(int, void *, bool), void *)
//   locals: char homePath[64]; int rv

// 0x80080590, size 0xEC, line 661
// TODO: void SaveData::Delete(char *, void (*)(int, void *, bool), void *)
//   locals: char homePath[64]; int rv

// 0x80080680, size 0x33C, line 709
// TODO: void NANDEvalRetVal(int)

#ifdef NON_MATCHING
// 0x800809C0, size 0x5C, line 807. Compiles, but does not match the original code.
void SaveFileExistsCB(long a0, NANDCommandBlock *a1) {
    if (a0) {
        if (a0 != -12) {
            NANDEvalRetVal(a0);
            return;
        } else {
            g_saveData.stepDone = true;
            g_saveData.curRequest = 13;
            return;
        }
    } else {
        g_saveData.needToSaveBanner = false;
        g_saveData.stepDone = true;
        g_saveData.curRequest = 16;
        return;
    }
}
#endif

// 0x80080A20, size 0x2C, line 823
void SaveCheckFreeSpaceCB(long a0, NANDCommandBlock *a1) {
    if (!a0) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 15;
        return;
    } else {
        NANDEvalRetVal(a0);
        return;
    }
}

// 0x80080A50, size 0x2C, line 835
void SaveCreateCB(long a0, NANDCommandBlock *a1) {
    if (!a0) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 16;
        return;
    } else {
        NANDEvalRetVal(a0);
        return;
    }
}

// 0x80080A80, size 0x2C, line 847
void SaveOpenCB(long a0, NANDCommandBlock *a1) {
    if (!a0) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 17;
        return;
    } else {
        NANDEvalRetVal(a0);
        return;
    }
}

// 0x80080AB0, size 0x60, line 859
// TODO: void SaveWriteCB(long, NANDCommandBlock *)
//   locals: int *length

// 0x80080B10, size 0x2C, line 869
void SaveCloseCB(long a0, NANDCommandBlock *a1) {
    if (!a0) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 19;
        return;
    } else {
        NANDEvalRetVal(a0);
        return;
    }
}

#ifdef NON_MATCHING
// 0x80080B40, size 0x54, line 885. Compiles, but does not match the original code.
void LoadFileExistsCB(long a0, NANDCommandBlock *a1) {
    if (a0) {
        if (a0 != -12) {
            NANDEvalRetVal(a0);
            return;
        } else {
            g_saveData.stepDone = true;
            g_saveData.curRequest = 30;
            return;
        }
    } else {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 21;
        return;
    }
}
#endif

// 0x80080BA0, size 0x2C, line 900
void LoadOpenCB(long a0, NANDCommandBlock *a1) {
    if (!a0) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 22;
        return;
    } else {
        NANDEvalRetVal(a0);
        return;
    }
}

// 0x80080BD0, size 0x60, line 912
// TODO: void LoadReadCB(long, NANDCommandBlock *)
//   locals: int *length

// 0x80080C30, size 0x2C, line 922
void LoadCloseCB(long a0, NANDCommandBlock *a1) {
    if (!a0) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 24;
        return;
    } else {
        NANDEvalRetVal(a0);
        return;
    }
}

// 0x80080C60, size 0x70, line 935
// TODO: void DeleteCB(long, NANDCommandBlock *)
//   locals: int *numDeleted

#ifdef NON_MATCHING
// 0x80080CD0, size 0x54, line 957. Compiles, but does not match the original code.
void ChkfreeFileExistsCB(long a0, NANDCommandBlock *a1) {
    if (a0) {
        if (a0 != -12) {
            NANDEvalRetVal(a0);
            return;
        } else {
            g_saveData.stepDone = true;
            g_saveData.curRequest = 27;
            return;
        }
    } else {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 28;
        return;
    }
}
#endif

// 0x80080D30, size 0x2C, line 972
void ChkfreeSpaceCB(long a0, NANDCommandBlock *a1) {
    if (!a0) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 28;
        return;
    } else {
        NANDEvalRetVal(a0);
        return;
    }
}

// 0x80080D60, size 0x2C, line 985
void CancelCB(long a0, NANDCommandBlock *a1) {
    if (!a0) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        return;
    } else {
        NANDEvalRetVal(a0);
        return;
    }
}
