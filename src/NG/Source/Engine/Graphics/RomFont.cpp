#ifdef NON_MATCHING
// 0x80264E3C, size 0xE0, line 137. Compiles, but does not match the original code.
void RomFont::InitFont() {
    static RelativePriority priority[2] = { { (PriorityOrder)1, 0, 1 }, { (PriorityOrder)1, 0, 2 } };
    unsigned int fontDataSize;
    unsigned int fontTempSize;
    unsigned short fontEncode;
    fontDataSize = OSGetFontEncode();
    fontEncode = (unsigned short)fontDataSize;
    if (fontEncode == 1) {
        fontDataSize = 0x90f04;
        fontTempSize = 0x4d020;
    } else if (!fontEncode) {
        fontDataSize = 0x10140;
        fontTempSize = 12320;
    } else {
        fontDataSize = 0xa1024;
        fontTempSize = 0x4d020;
    }
    RomFont::fontData = (OSFontHeader *)Memory::AllocGlobalHeap(fontDataSize, (Memory::GlobalHeapEnum)*(int *)((char *)priority + 0x31c), 32, (eMemMgrTag)131, false);
    fontTempSize = (unsigned int)Memory::AllocGlobalHeap(fontTempSize, (Memory::GlobalHeapEnum)*(int *)((char *)priority + 0x320), 32, (eMemMgrTag)131, false);
    OSLoadFont(RomFont::fontData, (void *)fontTempSize);
    int t1 = *(int *)((char *)priority + 0x324);
    if (fontTempSize) {
        Memory::FreeGlobalHeap((void *)fontTempSize, (Memory::GlobalHeapEnum)t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80264F1C, size 0x140, line 180. Compiles, but does not match the original code.
void RomFont::CreateDisplay() {
    VIInit();
    unsigned long t1 = VIGetTvFormat();
    if ((int)t1 != 2) {
        if ((int)t1 < 2) {
            if ((int)t1 != 0) {
                if ((int)t1 >= 0) {
                    RomFont::renderMode = (_GXRenderModeObj *)&GXPal528IntDf;
                }
            } else {
                RomFont::renderMode = (_GXRenderModeObj *)&GXNtsc480IntDf;
            }
        } else {
            if ((int)t1 == 5) {
                RomFont::renderMode = (_GXRenderModeObj *)&GXEurgb60Hz480IntDf;
            }
        }
    } else {
        RomFont::renderMode = (_GXRenderModeObj *)&GXMpal480IntDf;
    }
    RomFont::fbSize = ((RomFont::renderMode->fbWidth + 15) & 65520) * (RomFont::renderMode->xfbHeight << 1);
    RomFont::WiiFifoBuffer = Memory::AllocPhysicalMemory(0x40000, 32, (Memory::PhysicalMemoryPool)0);
    unsigned long t2 = RomFont::fbSize;
    Graphics::WiiFrameBuffer1 = Memory::AllocPhysicalMemory(t2, 32, (Memory::PhysicalMemoryPool)1);
    unsigned long t3 = RomFont::fbSize;
    Graphics::WiiFrameBuffer2 = Memory::AllocPhysicalMemory(t3, 32, (Memory::PhysicalMemoryPool)1);
    GXInit(RomFont::WiiFifoBuffer, 0x40000);
    if (Graphics::WiiCurrentBuffer == 0) {
        VISetNextFrameBuffer(Graphics::WiiFrameBuffer1);
        Graphics::WiiCurrentBuffer = Graphics::WiiFrameBuffer2;
    }
    VIFlush();
    VIWaitForRetrace();
    if ((RomFont::renderMode->viTVmode & 1) != 0) {
        VIWaitForRetrace();
    }
    RomFont::createdDisplay = true;
}
#endif

#ifdef NON_MATCHING
// 0x8026505C, size 0x2A0, line 227. Compiles, but does not match the original code.
void RomFont::InitDisplay() {
    RomFont::InitFont();
    float projection[4][4];
    float modelview[3][4];
    _GXColor Bkcolor;
    Bkcolor.r = ""[0];
    Bkcolor.g = ""[0];
    Bkcolor.b = ""[0];
    Bkcolor.a = "\377"[0];
    RomFont::renderMode = renderModeObj;
    if (!renderModeObj) {
        RomFont::CreateDisplay();
    }
    GXSetViewport(0.0f, 0.0f, (float)RomFont::renderMode->fbWidth, (float)RomFont::renderMode->efbHeight, 0.0f, 1.0f);
    GXSetScissor(0, 0, RomFont::renderMode->fbWidth, RomFont::renderMode->efbHeight);
    unsigned short t1 = RomFont::renderMode->efbHeight;
    unsigned short t2 = RomFont::renderMode->xfbHeight;
    float t3 = GXGetYScaleFactor(t1, t2);
    unsigned short t4 = (unsigned short)GXSetDispCopyYScale(t3);
    GXSetDispCopySrc(0, 0, RomFont::renderMode->fbWidth, RomFont::renderMode->efbHeight);
    GXSetDispCopyDst(RomFont::renderMode->fbWidth, t4);
    GXSetCopyFilter(RomFont::renderMode->aa, RomFont::renderMode->sample_pattern, 1, RomFont::renderMode->vfilter);
    if (RomFont::renderMode->aa) {
        GXSetPixelFmt(2, 0);
    } else {
        GXSetPixelFmt(1, 0);
    }
    GXCopyDisp(Graphics::WiiCurrentBuffer, 1);
    GXSetDispCopyGamma(0);
    GXSetCullMode(0);
    GXSetCopyClear(Bkcolor, 0xffffff);
    C_MTXOrtho(projection, 0.0f, (float)RomFont::renderMode->efbHeight, 0.0f, (float)RomFont::renderMode->fbWidth, 0.0f, -100.0f);
    GXSetProjection(projection, 1);
    PSMTXIdentity(modelview);
    GXLoadPosMtxImm(modelview, 0);
    GXSetCurrentMtx(0);
    GXSetZMode(1, 7, 1);
    GXSetNumChans(0);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 3);
    GXSetTevOrder(0, 0, 0, 255);
    GXSetBlendMode(1, 1, 1, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxAttrFmt(0, 13, 1, 3, 0);
}
#endif

#ifdef NON_MATCHING
// 0x802652FC, size 0xC0, line 351. Compiles, but does not match the original code.
void RomFont::DrawCell(int a0, int a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    short t2 = (short)a0;
    short t4 = (short)a1;
    OSFontHeader *t5 = RomFont::fontData;
    unsigned short t6 = t5->cellWidth;
    unsigned short t7 = t5->cellHeight;
    short t9 = (short)t6;
    short t11 = (short)t7;
    short t13 = (short)(t2 + t6);
    short t15 = (short)(t4 + t7);
    GXBegin(128, 0, 4);
    short n2 = t9;
    short n5 = t9;
    short n6 = t11;
    short n8 = t11;
    short n1 = t13;
    short n3 = t13;
    short n4 = t15;
    short n7 = t15;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = t2;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = t4;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = 0;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = 0;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = 0;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = n1;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = t4;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = 0;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = n2;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = 0;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = n3;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = n4;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = 0;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = n5;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = n6;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = t2;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = n7;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = 0;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = 0;
    *(unsigned short *)((char *)0xcc010000 - 0x8000) = n8;
    GXDrawDone();
}
#endif

#ifdef NON_MATCHING
// 0x802653BC, size 0x498, line 462. Compiles, but does not match the original code.
void RomFont::DrawTextBox(int x, int y, int width, int height, const char *string) {
    int tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    int v11;
    int v10;
    int v13;
    int v12;
    int v6;
    int v8;
    char *t10;
    char *word;
    char *t4;
    char *t7;
    char *t12;
    char *t13;
    long currentX;
    long charsPrinted;
    long nextLine;
    unsigned long t6;
    long widthOfSpace;
    _GXRenderModeObj *t1;
    unsigned long t2;
    char *v7;
    char *t3;
    unsigned long t5;
    char *v9;
    char *t8;
    int t9;
    unsigned long t11;
    unsigned long t14;
    void *v14;
    char tempChars[256];
    if (string != 0) {
        t1 = RomFont::renderMode;
        if (t1->field_rendering != 0) {
            t2 = VIGetNextField();
            GXSetViewportJitter(0.0f, 0.0f, (float)RomFont::renderMode->fbWidth, (float)RomFont::renderMode->efbHeight, 0.0f, 1.0f, t2);
        } else {
            GXSetViewport(0.0f, 0.0f, (float)t1->fbWidth, (float)t1->efbHeight, 0.0f, 1.0f);
        }
        GXInvalidateVtxCache();
        GXInvalidateTexAll();
        currentX = x;
        v6 = 0;
        v7 = (char *)" ";
        while ((signed char)(widthOfSpace = *v7) != 0) {
            t3 = OSGetFontTexel(v7, &RomFont::textureBuffer, 0, 6, &tmp3);
            widthOfSpace = (int)((float)tmp3 * RomFont::romFontScale);
            tmp3 = widthOfSpace;
            v6 += widthOfSpace;
            v7 = t3;
        }
        charsPrinted = 0;
        strcpy(tempChars, string);
        t4 = strtok(tempChars, "\n");
        word = t4;
        t5 = strlen(tempChars);
        nextLine = t5 + 1;
        t6 = strlen(string);
        while (word != 0 && charsPrinted < t6) {
            t7 = strtok(word, " ");
            word = t7;
            while (word != 0 && y + height > y) {
                v8 = 0;
                for (v9 = word; *v9 != 0; v9 = t8) {
                    t8 = OSGetFontTexel(v9, &RomFont::textureBuffer, 0, 6, &tmp2);
                    t9 = tmp2;
                    tmp2 = (int)((float)t9 * RomFont::romFontScale);
                    v8 += (int)((float)t9 * RomFont::romFontScale);
                }
                if (currentX + v8 > x + width) {
                    v11 = v10;
                    currentX = x;
                    v10 = y + height;
                    y += RomFont::fontData->cellHeight;
                } else {
                    v11 = y + height;
                }
                v12 = x + width;
                width = (int)word;
                for (height = currentX; (signed char)*(unsigned char *)width != 0; height += tmp1) {
                    memset(&RomFont::textureBuffer, 0, 288);
                    t10 = OSGetFontTexel((const char *)width, &RomFont::textureBuffer, 0, 6, &tmp1);
                    width = (int)t10;
                    DCStoreRange(&RomFont::textureBuffer, 288);
                    tmp1 = (int)((float)tmp1 * RomFont::romFontScale);
                    GXInitTexObj(&tmp4, &RomFont::textureBuffer, 24, 24, 0, 0, 0, 0);
                    GXInitTexObjLOD(&tmp4, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
                    GXInvalidateTexAll();
                    GXLoadTexObj(&tmp4, 0);
                    PSMTXScale(&tmp5, 0.041666668f, 0.041666668f, 1.0f);
                    GXLoadTexMtxImm(&tmp5, 30, 1);
                    GXSetNumTexGens(1);
                    GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
                    RomFont::DrawCell(height, y);
                }
                t11 = strlen(word);
                charsPrinted += t11;
                t12 = strtok(0, " ");
                word = t12;
                if (t12 != 0) {
                    charsPrinted++;
                }
                currentX = v6 + (currentX + v8);
            }
            strcpy(tempChars, &string[nextLine]);
            t13 = strtok(tempChars, "\n");
            word = t13;
            charsPrinted++;
            t14 = strlen(tempChars);
            nextLine = t14 + nextLine + 1;
            currentX = x;
            v13 = y + height;
            y += RomFont::fontData->cellHeight;
        }
        GXSetZMode(1, 3, 1);
        GXSetColorUpdate(1);
        GXCopyDisp(Graphics::WiiCurrentBuffer, 1);
        GXDrawDone();
        VISetNextFrameBuffer(Graphics::WiiCurrentBuffer);
        if (Graphics::WiiFirstFrame) {
            VISetBlack(1);
            Graphics::WiiFirstFrame = false;
        } else {
            VISetBlack(0);
        }
        VIFlush();
        VIWaitForRetrace();
        v14 = Graphics::WiiFrameBuffer1;
        if (Graphics::WiiCurrentBuffer == v14) {
            v14 = Graphics::WiiFrameBuffer2;
        }
        Graphics::WiiCurrentBuffer = v14;
    }
}
#endif

// 0x80265854, size 0x154, line 558
void RomFont::BeginErrorMessage() {
    OSLockMutex((int)&Graphics::renderThreadCriticalSection);
    GXGetCullMode(&RomFont::oldCullMode);
    RomFont::InitDisplay();
    _GXRenderModeObj *t1 = RomFont::renderMode;
    if (t1->field_rendering) {
        GXSetViewportJitter(0.0f, 0.0f, (float)t1->fbWidth, (float)t1->efbHeight, 0.0f, 1.0f, VIGetNextField());
    } else {
        GXSetViewport(0.0f, 0.0f, (float)t1->fbWidth, (float)t1->efbHeight, 0.0f, 1.0f);
    }
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
    GXSetZMode(1, 3, 1);
    GXSetColorUpdate(1);
    GXCopyDisp(Graphics::WiiCurrentBuffer, 1);
    GXDrawDone();
    VISetNextFrameBuffer(Graphics::WiiCurrentBuffer);
    VISetBlack(1);
    VIFlush();
    VIWaitForRetrace();
    void *v1 = Graphics::WiiFrameBuffer1;
    if (Graphics::WiiCurrentBuffer == v1) {
        v1 = Graphics::WiiFrameBuffer2;
    }
    Graphics::WiiCurrentBuffer = v1;
}

// 0x802659A8, size 0x18, line 571
void RomFont::UpdateErrorMessage(const char *a0) {
    RomFont::DrawTextBox(25, 100, 600, 300, a0);
}

#ifdef NON_MATCHING
// 0x802659C0, size 0x168, line 576. Compiles, but does not match the original code.
void RomFont::EndErrorMessage() {
    static RelativePriority priority[2] = { { (PriorityOrder)1, 0, 1 }, { (PriorityOrder)1, 0, 2 } };
    void *t1 = (void *)&Debug::quaternionFormatter;
    void *t2 = (void *)priority;
    VISetBlack(0);
    GXSetCullMode(*(int *)((char *)t1 + 0x240c));
    GXSetTexCoordGen2(0, 1, 4, 60, 0, 125);
    if (*(unsigned char *)((char *)t1 + 0x241c)) {
        *(unsigned char *)((char *)t1 + 0x241c) = 0;
        *(int *)((char *)t1 + 0x2a4) = 0;
        Memory::FreePhysicalMemory((void *)*(int *)((char *)t1 + 0x2a0), *(int *)((char *)t1 + 0x2418), (Memory::PhysicalMemoryPool)1);
        Memory::FreePhysicalMemory((void *)*(int *)((char *)t1 + 0x29c), *(int *)((char *)t1 + 0x2418), (Memory::PhysicalMemoryPool)1);
        Memory::FreePhysicalMemory((void *)*(int *)((char *)t1 + 0x2420), 0x40000, (Memory::PhysicalMemoryPool)0);
        *(int *)((char *)t1 + 0x2a0) = 0;
        *(int *)((char *)t1 + 0x29c) = 0;
        *(int *)((char *)t1 + 0x2420) = 0;
        *(unsigned char *)((char *)t2 + 0x5c) = 1;
    }
    unsigned short t3 = OSGetFontEncode();
    if (t3 == 1) {
        int i;
        for (i = 0; i < 0x90f04; i++) {
        }
        if (*(int *)((char *)t1 + 0x2410)) {
            Memory::FreeGlobalHeap((void *)*(int *)((char *)t1 + 0x2410), (Memory::GlobalHeapEnum)*(int *)((char *)t2 + 0x328));
        }
    } else if (!t3) {
        int i1;
        for (i1 = 0; i1 < 0x10140; i1++) {
        }
        if (*(int *)((char *)t1 + 0x2410)) {
            Memory::FreeGlobalHeap((void *)*(int *)((char *)t1 + 0x2410), (Memory::GlobalHeapEnum)*(int *)((char *)t2 + 0x32c));
        }
    } else {
        int i2;
        for (i2 = 0; i2 < 0xa1024; i2++) {
        }
        if (*(int *)((char *)t1 + 0x2410)) {
            Memory::FreeGlobalHeap((void *)*(int *)((char *)t1 + 0x2410), (Memory::GlobalHeapEnum)*(int *)((char *)t2 + 0x330));
        }
    }
    *(int *)((char *)t1 + 0x2410) = 0;
    OSUnlockMutex((int)((char *)t1 + 0x5e0));
}
#endif
