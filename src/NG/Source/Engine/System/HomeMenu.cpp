// 0x802B478C, size 0x10, line 123
void HomeMenu::FileHandleData::DvdCallback(long a0, DVDFileInfo *a1) {
    *(int *)((char *)a1 + 0x40) = a0;
    *(unsigned char *)((char *)a1 + 0x44) = 1;
}

// 0x802B4568, size 0x224, line 153
// TODO: void * HomeMenu::ReadDvdFile(const char *, unsigned long *)
//   locals: unsigned long fileLen; unsigned long fileLenUp32; void *readBuf; bool openSuccess; bool closeSuccess

// 0x802B479C, size 0x3C, line 201
int HomeMenu::SoundCallback(int a0, int a1) {
    OSReport("SoundCallback: %d, %d\n", a0, a1);
    return 0;
}

#ifdef NON_MATCHING
// 0x802B47D8, size 0x2E4, line 207. Compiles, but does not match the original code.
void HomeMenu::InitHomeButtonInfo(HBMDataInfo *pHbmInfo) {
    char dirName[16];
    dirName[0] = "hbm/HomeButton2"[0];
    dirName[1] = "hbm/HomeButton2"[1];
    dirName[2] = "hbm/HomeButton2"[2];
    dirName[3] = "hbm/HomeButton2"[3];
    dirName[4] = "hbm/HomeButton2"[4];
    dirName[5] = "hbm/HomeButton2"[5];
    dirName[6] = "hbm/HomeButton2"[6];
    dirName[7] = "hbm/HomeButton2"[7];
    dirName[8] = "hbm/HomeButton2"[8];
    dirName[9] = "hbm/HomeButton2"[9];
    dirName[10] = "hbm/HomeButton2"[10];
    dirName[11] = "hbm/HomeButton2"[11];
    dirName[12] = "hbm/HomeButton2"[12];
    dirName[13] = "hbm/HomeButton2"[13];
    dirName[14] = "hbm/HomeButton2"[14];
    dirName[15] = "hbm/HomeButton2"[15];
    char nameBuf[64];
    strcpy(nameBuf, dirName);
    do {
    } while (SCCheckStatus() == 1);
    unsigned char t1 = SCGetLanguage();
    pHbmInfo->region = t1;
    if (!t1) {
        strcat(nameBuf, "/homeBtn.arc");
    } else {
        switch (t1) {
        case 1:
            strcat(nameBuf, "/homeBtn_ENG.arc");
            break;
        case 2:
            strcat(nameBuf, "/homeBtn_GER.arc");
            break;
        case 3:
            strcat(nameBuf, "/homeBtn_FRA.arc");
            break;
        case 4:
            strcat(nameBuf, "/homeBtn_SPA.arc");
            break;
        case 5:
            strcat(nameBuf, "/homeBtn_ITA.arc");
            break;
        case 6:
            strcat(nameBuf, "/homeBtn_NED.arc");
            break;
        default:
            pHbmInfo->region = 0;
            strcat(nameBuf, "/homeBtn.arc");
            break;
        }
    }
    pHbmInfo->layoutBuf = HomeMenu::ReadDvdFile(nameBuf, 0);
    strcpy(nameBuf, dirName);
    strcat(nameBuf, "/SpeakerSe.arc");
    pHbmInfo->spkSeBuf = HomeMenu::ReadDvdFile(nameBuf, 0);
    strcpy(nameBuf, dirName);
    strcat(nameBuf, "/home.csv");
    pHbmInfo->msgBuf = HomeMenu::ReadDvdFile(nameBuf, 0);
    strcpy(nameBuf, dirName);
    strcat(nameBuf, "/config.txt");
    pHbmInfo->configBuf = HomeMenu::ReadDvdFile(nameBuf, &pHbmInfo->configBufSize);
    pHbmInfo->sound_callback = HomeMenu::SoundCallback;
    pHbmInfo->backFlag = 1;
    pHbmInfo->cursor = 0;
    pHbmInfo->adjust.x = 1.0f;
    pHbmInfo->adjust.y = 1.0f;
    pHbmInfo->frameDelta = 1.0f;
    unsigned char *t2 = HomeMenu::homeMenuAllocator.mark;
    HomeMenu::homeMenuAllocator.mark += 0x80000;
    pHbmInfo->mem = t2;
    pHbmInfo->memSize = 0x80000;
    pHbmInfo->pAllocator = 0;
    pHbmInfo->messageFlag = 0;
    strcpy(nameBuf, dirName);
    strcat(nameBuf, "/HomeButtonSe.arc");
    HomeMenu::sound_data = (unsigned char *)HomeMenu::ReadDvdFile(nameBuf, 0);
}
#endif

// 0x802B4ABC, size 0x2C0, line 292
// TODO: void HomeMenu::CreateHomeMenu()
//   locals: float mv[3][4]; float projection[4][4]; _GXColor Bkcolor

#ifdef NON_MATCHING
// 0x802B4D7C, size 0x318, line 367. Compiles, but does not match the original code.
void HomeMenu::PollPad() {
int d__ __attribute__((aligned(16))); (void)d__;
    IO::PadInput istate;
    long (*v5)[4];
    unsigned long (*v4)[4];
    int v6;
    int t32;
    HBMControllerData *v3;
    KPADStatus (*v2)[4][16];
    long (*v1)[4];
    int i;
    int t7;
    unsigned char t3;
    unsigned char t5;
    unsigned char t4;
    unsigned char t6;
    int t1;
    int t2;
    IO::Pad *t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t17;
    int t19;
    int t20;
    int t21;
    int t22;
    int t23;
    int t24;
    int t25;
    int t27;
    int t29;
    unsigned char t30;
    int t31;
    if (HomeMenu::isHomeMenuActive) {
        i = 0;
        v1 = &HomeMenu::kpad_read;
        v2 = &HomeMenu::sKpads;
        v3 = &HomeMenu::conData;
        v4 = &HomeMenu::pad_type;
        v5 = &HomeMenu::wpad_result;
        do {
            t1 = *(int *)v4;
            *(int *)v5 = WPADProbe(i, v4);
            *(int *)((char *)v3 + 0xc) = t1;
            t2 = *(int *)v5;
            *(int *)v1 = KPADRead(i, v2, 16);
            if (t2 >= -4 && t2 <= -2) {
                if (t2 == -2) {
                    t3 = *(unsigned char *)((char *)v2 + 0x5c);
                    t4 = *(unsigned char *)((char *)v2 + 0x5d);
                    memset(v2, 0, 132);
                    *(unsigned char *)((char *)v2 + 0x5c) = t3;
                    *(unsigned char *)((char *)v2 + 0x5d) = t4;
                }
                *(KPADStatus (**)[4][16])v3 = v2;
                *(float *)((char *)v3 + 0x4) = *(float *)((char *)v2 + 0x20);
                *(float *)((char *)v3 + 0x8) = *(float *)((char *)v2 + 0x24);
            } else {
                if (t2 != -7) {
                    if (t2) {
                        *(int *)v3 = 0;
                    } else {
                        *(KPADStatus (**)[4][16])v3 = v2;
                        *(float *)((char *)v3 + 0x4) = *(float *)((char *)v2 + 0x20);
                        *(float *)((char *)v3 + 0x8) = *(float *)((char *)v2 + 0x24);
                    }
                } else {
                    if (t2 == -2) {
                        t5 = *(unsigned char *)((char *)v2 + 0x5c);
                        t6 = *(unsigned char *)((char *)v2 + 0x5d);
                        memset(v2, 0, 132);
                        *(unsigned char *)((char *)v2 + 0x5c) = t5;
                        *(unsigned char *)((char *)v2 + 0x5d) = t6;
                    }
                    *(KPADStatus (**)[4][16])v3 = v2;
                    *(float *)((char *)v3 + 0x4) = *(float *)((char *)v2 + 0x20);
                    *(float *)((char *)v3 + 0x8) = *(float *)((char *)v2 + 0x24);
                }
            }
            t7 = i + 1;
            i = t7;
            v1 = (long (*)[4])((char *)v1 + 0x4);
            v2 = (KPADStatus (*)[4][16])((char *)v2 + 0x840);
            v3 = (HBMControllerData *)&v3->wiiCon[1];
            v4 = (unsigned long (*)[4])((char *)v4 + 0x4);
            v5 = (long (*)[4])((char *)v5 + 0x4);
        } while (i < 4);
    }
    if (!HomeMenu::isHomeMenuActive) {
        v6 = 0;
        do {
            istate.Create();
            t8 = IO::GetPadFromPort(v6);
            if (t8) {
                istate.padLayout = (PadLayout)*(int *)((char *)t8 + 0x8);
                istate.padSubLayout = (PadSubLayout)*(int *)((char *)t8 + 0xc);
                istate.flags = *(int *)((char *)t8 + 0x10);
                istate.changed = *(int *)((char *)t8 + 0x14);
                t9 = *(int *)((char *)t8 + 0x18);
                *(int *)((char *)&istate + 0x14) = *(int *)((char *)t8 + 0x1c);
                *(int *)((char *)&istate + 0x10) = t9;
                t10 = *(int *)((char *)t8 + 0x20);
                *(int *)((char *)&istate + 0x1c) = *(int *)((char *)t8 + 0x24);
                *(int *)((char *)&istate + 0x18) = t10;
                t11 = *(int *)((char *)t8 + 0x28);
                *(int *)((char *)&istate + 0x24) = *(int *)((char *)t8 + 0x2c);
                *(int *)((char *)&istate + 0x20) = t11;
                t12 = *(int *)((char *)t8 + 0x30);
                *(int *)((char *)&istate + 0x2c) = *(int *)((char *)t8 + 0x34);
                *(int *)((char *)&istate + 0x28) = t12;
                t13 = *(int *)((char *)t8 + 0x38);
                *(int *)((char *)&istate + 0x34) = *(int *)((char *)t8 + 0x3c);
                *(int *)((char *)&istate + 0x30) = t13;
                t14 = *(int *)((char *)t8 + 0x40);
                *(int *)((char *)&istate + 0x3c) = *(int *)((char *)t8 + 0x44);
                *(int *)((char *)&istate + 0x38) = t14;
                t15 = *(int *)((char *)t8 + 0x48);
                *(int *)((char *)&istate + 0x44) = *(int *)((char *)t8 + 0x4c);
                *(int *)((char *)&istate + 0x40) = t15;
                for (int i16 = 0; i16 < 9; i16++) {
                    t17 = *(int *)((char *)t8 + 0x54);
                    *(int *)((char *)&istate + 0x48) = *(int *)((char *)t8 + 0x50);
                    *(int *)((char *)&istate + 0x4c) = t17;
                }
                for (int i18 = 0; i18 < 9; i18++) {
                    t19 = *(int *)((char *)t8 + 0x9c);
                    *(int *)((char *)&istate + 0x90) = *(int *)((char *)t8 + 0x98);
                    *(int *)((char *)&istate + 0x94) = t19;
                }
                t20 = *(int *)((char *)t8 + 0xe0);
                *(int *)((char *)&istate + 0xdc) = *(int *)((char *)t8 + 0xe4);
                *(int *)((char *)&istate + 0xd8) = t20;
                t21 = *(int *)((char *)t8 + 0xe8);
                *(int *)((char *)&istate + 0xe4) = *(int *)((char *)t8 + 0xec);
                *(int *)((char *)&istate + 0xe0) = t21;
                istate.irPointer.status = (zPlayerInputNS::IRStatus)*(int *)((char *)t8 + 0xf0);
                t22 = *(int *)((char *)t8 + 0xf4);
                istate.wiimoteDataQueue[0].size = *(int *)((char *)t8 + 0xf8);
                istate.wiimoteDataQueue[0].start = t22;
                t23 = *(int *)((char *)t8 + 0xfc);
                istate.wiimoteDataQueue[0].pool = (AccelData *)*(int *)((char *)t8 + 0x100);
                istate.wiimoteDataQueue[0].mask = t23;
                t24 = *(int *)((char *)t8 + 0x104);
                istate.wiimoteDataQueue[1].size = *(int *)((char *)t8 + 0x108);
                istate.wiimoteDataQueue[1].start = t24;
                t25 = *(int *)((char *)t8 + 0x10c);
                istate.wiimoteDataQueue[1].pool = (AccelData *)*(int *)((char *)t8 + 0x110);
                istate.wiimoteDataQueue[1].mask = t25;
                for (int i26 = 0; i26 < 320; i26++) {
                    t27 = *(int *)((char *)t8 + 0x118);
                    *(int *)((char *)&istate + 0x10c) = *(int *)((char *)t8 + 0x114);
                    *(int *)((char *)&istate + 0x110) = t27;
                }
                for (int i28 = 0; i28 < 320; i28++) {
                    t29 = *(int *)((char *)t8 + 0xb18);
                    *(int *)((char *)&istate + 0xb0c) = *(int *)((char *)t8 + 0xb14);
                    *(int *)((char *)&istate + 0xb10) = t29;
                }
                t30 = *(unsigned char *)((char *)t8 + 0x1514);
                t31 = istate.flags & 0x20000;
                istate.created = t30;
                if (t31 && istate.changed & 0x20000) {
                    HomeMenu::isHomeMenuActive = true;
                    if (t30) {
                        istate.Destroy();
                        break;
                    } else {
                        break;
                    }
                } else {
                    if (istate.created) {
                        istate.Destroy();
                    }
                }
            } else {
                if (istate.created) {
                    istate.Destroy();
                }
            }
            t32 = v6 + 1;
            v6 = t32;
        } while (v6 < 4);
        return;
    } else {
        return;
    }
}
#endif

// 0x802B5094, size 0x250, line 434
void HomeMenu::UpdateHomeMenu() {
    HomeMenu::PollPad();
    if (!HomeMenu::homeBtnSwitch && HomeMenu::isHomeMenuActive) {
        if (hmMod.isAllowed) {
            IO::ConsolePadDevice::StopAllRumble();
            HomeMenu::homeBtnSwitch = 1;
            HomeMenu::CreateHomeMenu();
        } else {
            HomeMenu::isHomeMenuActive = false;
            if (HomeMenu::hbmDisabledCB) {
                HomeMenu::hbmDisabledCB();
            }
        }
    }
    if (!HomeMenu::isHomeMenuActive) {
        return;
    }
    while (HomeMenu::isHomeMenuActive) {
        HomeMenu::PollPad();
        HBMUpdateSound();
        if (OSWii::pauseSoundCB) {
            OSWii::pauseSoundCB();
        }
        _GXRenderModeObj *t1 = HomeMenu::renderMode;
        if (t1->field_rendering) {
            GXSetViewportJitter(0.0f, 0.0f, (float)t1->fbWidth, (float)t1->efbHeight, 0.0f, 1.0f, VIGetNextField());
        } else {
            GXSetViewport(0.0f, 0.0f, (float)t1->fbWidth, (float)t1->efbHeight, 0.0f, 1.0f);
        }
        GXSetScissor(0, 0, HomeMenu::renderMode->fbWidth, HomeMenu::renderMode->efbHeight);
        GXInvalidateVtxCache();
        GXInvalidateTexAll();
        HBMDraw();
        GXSetZMode(1, 3, 1);
        GXSetColorUpdate(1);
        GXCopyDisp(Graphics::WiiCurrentBuffer, 1);
        GXDrawDone();
        VISetNextFrameBuffer(Graphics::WiiCurrentBuffer);
        if (Graphics::WiiFirstFrame) {
            VISetBlack(0);
            Graphics::WiiFirstFrame = false;
        }
        VIFlush();
        VIWaitForRetrace();
        {
            void *v1 = Graphics::WiiFrameBuffer1;
            if (Graphics::WiiCurrentBuffer == v1) {
                v1 = Graphics::WiiFrameBuffer2;
                Graphics::WiiCurrentBuffer = v1;
            } else {
                Graphics::WiiCurrentBuffer = v1;
            }
            if (OSWii::shutdown) {
                HBMStartBlackOut();
            }
            if (HBMCalc(&HomeMenu::conData) >= 0) {
                HomeMenu::isHomeMenuActive = false;
            }
        }
    }
    HomeMenu::homeBtnSwitch = 0;
    HomeMenu::ExitHomeMenu();
    GXSetCullMode(HomeMenu::oldCullMode);
}

// 0x802B52E4, size 0x13C, line 527
void HomeMenu::ExitHomeMenu() {
    OSReport("Select Btn:%d\n", HBMGetSelectBtnNum());
    OSReport("Reassigned:%d\n", HBMIsReassignedControllers());
    switch (HBMGetSelectBtnNum()) {
    case 1:
        OSReport("Return to WiiMenu.\n");
        if (!OSWii::shutdown) {
            OSWii::shutdown = true;
            OSWii::restartOnShutdown = false;
            OSWii::wiiMenuOnShutdown = true;
        }
        break;
    case 2:
        OSReport("Reset.\n");
        if (!OSWii::shutdown) {
            OSWii::shutdown = true;
            OSWii::restartOnShutdown = true;
            OSWii::wiiMenuOnShutdown = false;
        }
        break;
    }
    HBMDelete();
    HBMDeleteSound();
    OSReport("Total Memory Used by HomeMenu: %d bytes\n", (int)HomeMenu::homeMenuAllocator.mark - (int)HomeMenu::homeMenuAllocator.buffer);
    ((Domains::DynaMemMgr *)((Domains::BlobloidModule *)Domains::dynaMemModule)->blobGlob)->GetVolume((Domains::enVolIdx)0)->RestoreMemory();
    if (!OSWii::shutdown && OSWii::unpauseSoundCB) {
        OSWii::unpauseSoundCB();
    }
}

// 0x802B5420, size 0x4, line 574
void HomeMenu::HomeMenuModule::Update(int a0) {
    HomeMenu::UpdateHomeMenu();
}

// 0x802B5424, size 0xC, line 579
void HomeMenu::HomeMenuModule::SetDisabledIconCB(void (*a0)(void)) {
    HomeMenu::hbmDisabledCB = (void (*)())a0;
}
