// 0x8007F2A0, size 0xE8, line 51
// TODO: bool ShutdownCB()

// 0x8007F390, size 0x7C, line 99
SaveData::SaveData() {
    this->SAVE_WAIT_TIME.ticks = 0x0ULL;
    this->lastSaveTime.ticks = 0x0ULL;
    this->curCB = 0;
    this->curFileCount = 0;
    this->lastRequest = 0;
    this->curRequest = 0;
    this->stepDone = true;
    this->lastRequestSucceeded = false;
    this->internalBuffer = 0;
    this->internalBuffSize = 0;
    this->userCancelled = 0;
    this->isSaving = false;
    this->bannerImage = 0;
    this->bannerIcon[0] = 0;
    NANDEvalRetVal(NANDInit());
}

// 0x8007F410, size 0x40, line 124
SaveData::~SaveData() {
}

#ifdef NON_MATCHING
// 0x8007F450, size 0x140, line 129. Compiles, but does not match the original code.
void SaveData::Init() {
    if (!this->internalBuffer) {
        this->internalBuffSize = 0x155ef & 0xffffffe0;
        this->internalBuffer = (unsigned char *)Memory::AllocGlobalHeap(0x155ef & 0xffffffe0, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 32, (eMemMgrTag)52, false);
    }
    if (!this->copyBuffer) {
        this->copyBufferSize = 16384;
        this->copyBuffer = (unsigned char *)Memory::AllocGlobalHeap(16384, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 32, (eMemMgrTag)52, false);
    }
    this->SetupImages();
    OSWii::SetShutdownCallback((bool (*)(void))ShutdownCB);
    if (!(this->lastSaveTime.ticks != 0)) {
        this->SAVE_WAIT_TIME.ticks = (long long)(240.0 / System::TimePrivate::secondsPerTick);
        this->lastSaveTime.ticks = OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks - this->SAVE_WAIT_TIME.ticks;
    }
}
#endif

// 0x8007F590, size 0x7C, line 145
void SaveData::Destroy() {
    if (this->internalBuffer) {
        DeleteArray((Memory::GlobalHeapEnum)0, this->internalBuffer, 1);
        this->internalBuffer = 0;
        this->internalBuffSize = 0;
    }
    if (this->copyBuffer) {
        DeleteArray((Memory::GlobalHeapEnum)0, this->copyBuffer, 1);
        this->copyBuffer = 0;
        this->copyBufferSize = 0;
    }
}

// 0x8007F610, size 0x1E8, line 190
static inline void *GetImg__(unsigned long long id) { return (void *)((char *)GXGetTexObjData((const void *)((UI::Font *)Overseer::GetScadManager()->FindGoodie(id, true)->entityHandle.entity)->assetHandle->updateFlags) + 0x80000000); }
void SaveData::SetupImages() {
 unsigned long long id;
 if (!this->bannerImage) {
  id = FindUID__(StrHash__("Save_Banner_UIDRef"));
  if (id == 0) return;
  this->bannerImage = GetImg__(id);
 }
 for (int i = 0; i < 1; i++) { if (!this->bannerIcon[i]) { id = FindUID__(StrHash__(saveBannerIconList[i])); if (id == 0) return; this->bannerIcon[i] = GetImg__(id); } }
}

// 0x8007F800, size 0xA4C, line 284
// TODO: void SaveData::Update(float)
//   locals: int rv; unsigned long numBlocks; unsigned short bannerComment[32]; unsigned short bannerTitle[32]; NANDBanner 
//           banner; int i

// 0x80080250, size 0x20, line 519
SaveDataHeader *SaveData::GetHeaderInfoForFile(int a0) {
    if (a0 < this->curFileCount) {
        return (SaveDataHeader *)((char *)this + a0 * 12);
    } else {
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x80080270, size 0x220, line 566. Compiles, but does not match the original code.
void SaveData::Write(char *fileName, SaveDataHeader a1, void *a2, int a3, void (*a4)(int, void *, bool), void *a5) {
    this->curCB = a4;
    this->curBuffer = a2;
    this->curBufferSize = a3;
    this->callBackData = a5;
    this->curHeader.version = a1.version;
    this->curHeader.sceneID = a1.sceneID;
    this->curHeader.percentComplete = a1.percentComplete;
    if ((long long)(OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks - this->lastSaveTime.ticks) < this->SAVE_WAIT_TIME.ticks) {
        this->lastRequest = this->curRequest;
        this->curRequest = 0;
        this->lastRequestSucceeded = true;
        this->curCB(0, this->callBackData, true);
        return;
    }
    this->lastSaveTime.ticks = OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks;
    this->savingBanner = false;
    this->needToSaveBanner = true;
    char homePath[64];
    NANDEvalRetVal(NANDGetHomeDir(homePath));
    snprintf(this->filePath, 64, "%s/%s", homePath, fileName);
    snprintf(this->bannerPath, 64, "%s/banner.bin", homePath);
    this->stepDone = true;
    this->curRequest = 12;
    this->isSaving = true;
    memcpy(this->internalBuffer, &this->curHeader, 12);
    memcpy(this->internalBuffer + 12, this->curBuffer, this->curBufferSize);
    if (xglobals->AutoSaving) {
        EventNotifyDispatcher_SaveState params;
        params.param0 = (eSaveState)2;
        zEntEventAllOfType(0, 0, 0x15368178, &params, 0x49c70000);
    }
}
#endif

// 0x80080490, size 0xF8, line 623
void SaveData::Read(char *fileName, SaveDataHeader header, void *buffer, int buffSize, void (*fpCallback)(int, void *, bool), void *_callBackData) {
    char homePath[64];
    unsigned char t3;
    unsigned int t2;
    unsigned int t1;
    if (!OSWii::IsShutdownInProgress()) {
        t1 = header.version;
        t2 = header.sceneID;
        t3 = header.percentComplete;
        this->curCB = fpCallback;
        this->curBuffer = buffer;
        this->curBufferSize = buffSize;
        this->callBackData = _callBackData;
        this->curHeader.version = t1;
        this->curHeader.sceneID = t2;
        this->curHeader.percentComplete = t3;
        if (!strncmp(fileName, "garbage.sav", 11)) {
            this->stepDone = true;
            this->curRequest = 30;
        } else {
            NANDEvalRetVal(NANDGetHomeDir(homePath));
            snprintf(this->filePath, 64, "%s/%s", homePath, fileName);
            snprintf(this->bannerPath, 64, "%s/banner.bin", homePath);
            this->stepDone = true;
            this->curRequest = 20;
        }
    }
}

// 0x80080590, size 0xEC, line 661
void SaveData::Delete(char *fileName, void (*fpCallback)(int, void *, bool), void *_callBackData) {
    char homePath[64];
    if (!OSWii::IsShutdownInProgress()) {
        this->curCB = fpCallback;
        this->callBackData = _callBackData;
        NANDEvalRetVal(NANDGetHomeDir(homePath));
        _callBackData = (void *)"{}()<>";
        snprintf(this->filePath, 64, (const char *)((char *)_callBackData + 0x127), homePath, fileName);
        snprintf(this->bannerPath, 64, (const char *)((char *)_callBackData + 0x3e7e), homePath);
        _callBackData = 0;
        this->dummyVar32 = (unsigned long)_callBackData;
        NANDSetUserData(&this->block, &this->dummyVar32);
        this->stepDone = (bool)_callBackData;
        NANDEvalRetVal(NANDDeleteAsync(this->bannerPath, (void *)DeleteCB, &this->block));
        NANDEvalRetVal(NANDDeleteAsync(this->filePath, (void *)DeleteCB, &this->block));
    }
}

#ifdef NON_MATCHING
// 0x80080680, size 0x33C, line 709. Compiles, but does not match the original code.
void NANDEvalRetVal(int a0) {
    switch (a0) {
    case -15:
        zEntEventAllOfType(0x8c086f30, 0x49c70000);
        OSReport("NAND_RESULT_AUTHENTICATION\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 29;
        break;
    case -4:
        zEntEventAllOfType(0x8c086f31, 0x49c70000);
        OSReport("NAND_RESULT_CORRUPT\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -5:
        zEntEventAllOfType(0x8c086f30, 0x49c70000);
        OSReport("NAND_RESULT_ECC_CRIT\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 29;
        break;
    case -2:
        zEntEventAllOfType(0x8c086fad, 0x49c70000);
        OSReport("NAND_RESULT_ALLOC_FAILED\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -3:
        zEntEventAllOfType(0x8c086fad, 0x49c70000);
        OSReport("NAND_RESULT_BUSY\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -9:
        zEntEventAllOfType(0x8c086f2e, 0x49c70000);
        OSReport("NAND_RESULT_MAXBLOCKS\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -11:
        zEntEventAllOfType(0x8c086f2f, 0x49c70000);
        OSReport("NAND_RESULT_MAXFILES\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -64:
        OSReport("NAND_RESULT_UNKNOWN\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -1:
        OSReport("NAND_RESULT_ACCESS\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -6:
        OSReport("NAND_RESULT_EXISTS\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -8:
        OSReport("NAND_RESULT_INVALID\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -16:
        OSReport("NAND_RESULT_MAXDEPTH\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -10:
        OSReport("NAND_RESULT_MAXFD\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -12:
        OSReport("NAND_RESULT_NOEXISTS\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -13:
        OSReport("NAND_RESULT_NOTEMPTY\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -14:
        OSReport("NAND_RESULT_OPENFD\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    case -128:
        OSReport("NAND_RESULT_FATAL_ERROR\n");
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    default:
        OSReport("Result: %d\n", a0);
        OSReport("NAND Failed somewhere\n");
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        break;
    }
}
#endif

// 0x800809C0, size 0x5C, line 807
void SaveFileExistsCB(long a0, NANDCommandBlock *a1) {
    switch (a0) {
    case 0:
        g_saveData.needToSaveBanner = false;
        g_saveData.stepDone = true;
        g_saveData.curRequest = 16;
        return;
    case -12:
        g_saveData.stepDone = true;
        g_saveData.curRequest = 13;
        return;
    default: {
        NANDEvalRetVal(a0);
        return;
    }
    }
}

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
void SaveWriteCB(long a0, NANDCommandBlock *a1) {
    if (a0 == *(int *)NANDGetUserData(a1)) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 18;
    } else {
        NANDEvalRetVal(a0);
    }
}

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

// 0x80080B40, size 0x54, line 885
void LoadFileExistsCB(long a0, NANDCommandBlock *a1) {
    switch (a0) {
    case 0:
        g_saveData.stepDone = true;
        g_saveData.curRequest = 21;
        return;
    case -12:
        g_saveData.stepDone = true;
        g_saveData.curRequest = 30;
        return;
    default: {
        NANDEvalRetVal(a0);
        return;
    }
    }
}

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
void LoadReadCB(long a0, NANDCommandBlock *a1) {
    if (a0 == *(int *)NANDGetUserData(a1)) {
        g_saveData.stepDone = true;
        g_saveData.curRequest = 23;
    } else {
        NANDEvalRetVal(a0);
    }
}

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
void DeleteCB(long a0, NANDCommandBlock *a1) {
    if (!a0 || a0 == -12) {
        void *t1 = NANDGetUserData(a1);
        int t2 = *(int *)t1 + 1;
        *(int *)t1 = t2;
        if (t2 == 2) {
            *(int *)t1 = 0;
            g_saveData.stepDone = true;
            g_saveData.curRequest = 25;
        }
    } else {
        NANDEvalRetVal(a0);
    }
}

// 0x80080CD0, size 0x54, line 957
void ChkfreeFileExistsCB(long a0, NANDCommandBlock *a1) {
    switch (a0) {
    case 0:
        g_saveData.stepDone = true;
        g_saveData.curRequest = 28;
        return;
    case -12:
        g_saveData.stepDone = true;
        g_saveData.curRequest = 27;
        return;
    default: {
        NANDEvalRetVal(a0);
        return;
    }
    }
}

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
