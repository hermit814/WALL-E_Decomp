// RomFont.cpp: written by hand, 8 of 8 functions match the original (REV0).

extern "C" _GXRenderModeObj GXNtsc480IntDf, GXPal528IntDf, GXEurgb60Hz480IntDf, GXMpal480IntDf;

enum
{
    FONT_CELL_SIZE = 24,
    TEXTURE_BUFFER_SIZE = FONT_CELL_SIZE * FONT_CELL_SIZE / 2,
    FIFO_SIZE = 256 * 1024,
    DISPLAY_PIXEL_SIZE = 2
};

namespace RomFont
{
static _GXCullMode oldCullMode;
static OSFontHeader *fontData;
static _GXRenderModeObj *renderMode;
static unsigned long fbSize;
static bool createdDisplay;
void *WiiFifoBuffer __attribute__((aligned(32)));
static char textureBuffer[TEXTURE_BUFFER_SIZE] __attribute__((aligned(32)));
static float romFontScale = 1.0f;

// inlined everywhere
void InitGX()
{
    GXSetViewport(0.0f, 0.0f, renderMode->fbWidth, renderMode->efbHeight, 0.0f, 1.0f);
    GXSetScissor(0, 0, renderMode->fbWidth, renderMode->efbHeight);
    unsigned short xfbHeight = GXSetDispCopyYScale(GXGetYScaleFactor(renderMode->efbHeight, renderMode->xfbHeight));
    GXSetDispCopySrc(0, 0, renderMode->fbWidth, renderMode->efbHeight);
    GXSetDispCopyDst(renderMode->fbWidth, xfbHeight);
    GXSetCopyFilter(renderMode->aa, renderMode->sample_pattern, GX_TRUE, renderMode->vfilter);
    if (renderMode->aa) GXSetPixelFmt(GX_PF_RGB565_Z16, GX_ZC_LINEAR);
    else GXSetPixelFmt(GX_PF_RGBA6_Z24, GX_ZC_LINEAR);
    GXCopyDisp(Graphics::WiiCurrentBuffer, GX_TRUE);
    GXSetDispCopyGamma(GX_GM_1_0);
    GXSetCullMode(GX_CULL_NONE);
}

// inlined everywhere
void InitVI()
{
    if (Graphics::WiiCurrentBuffer == NULL)
    {
        VISetNextFrameBuffer(Graphics::WiiFrameBuffer1);
        Graphics::WiiCurrentBuffer = Graphics::WiiFrameBuffer2;
    }
    VIFlush();
    VIWaitForRetrace();
    if (renderMode->viTVmode & VI_NON_INTERLACE) VIWaitForRetrace();
}


// 0x80264E3C, size 0xE0, line 137
void InitFont()
{

    unsigned int fontDataSize;
    unsigned int fontTempSize;
    unsigned short fontEncode = OSGetFontEncode();
    if (fontEncode == OS_FONT_ENCODE_SJIS)
    {
        fontDataSize = OS_FONT_ROM_SIZE_SJIS + 32;
        fontTempSize = OS_FONT_YAY0_SIZE_SJIS + 32;
    }
    else if (fontEncode == OS_FONT_ENCODE_ANSI)
    {
        fontDataSize = OS_FONT_ROM_SIZE_ANSI + 32;
        fontTempSize = OS_FONT_YAY0_SIZE_ANSI + 32;
    }
    else
    {
        fontDataSize = OS_FONT_ROM_SIZE_UTF + 32;
        fontTempSize = OS_FONT_YAY0_SIZE_SJIS + 32;
    }

    fontData = (OSFontHeader *)NewArray<char>(Memory::GlobalHeap, eMemMgrTag_RomFont, fontDataSize, 32);

    char *fontTemp = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_RomFont, fontTempSize, 32);
    OSLoadFont(fontData, fontTemp);
    DeleteArray(Memory::GlobalHeap, fontTemp, fontTempSize);
}

// inlined everywhere
void DestroyFont()
{
    unsigned short fontEncode = OSGetFontEncode();
    if (fontEncode == OS_FONT_ENCODE_SJIS) DeleteArray(Memory::GlobalHeap, fontData, OS_FONT_ROM_SIZE_SJIS + 32);
    else if (fontEncode == OS_FONT_ENCODE_ANSI) DeleteArray(Memory::GlobalHeap, fontData, OS_FONT_ROM_SIZE_ANSI + 32);
    else DeleteArray(Memory::GlobalHeap, fontData, OS_FONT_ROM_SIZE_UTF + 32);
    fontData = NULL;
}


// 0x80264F1C, size 0x140, line 180
void CreateDisplay()
{
    VIInit();
    unsigned int screenMode = VIGetTvFormat();
    switch ((int)screenMode)
    {
    case VI_NTSC:
        renderMode = &GXNtsc480IntDf;
        break;
    case VI_PAL:
        renderMode = &GXPal528IntDf;
        break;
    case VI_EURGB60:
        renderMode = &GXEurgb60Hz480IntDf;
        break;
    case VI_MPAL:
        renderMode = &GXMpal480IntDf;
        break;
    }


    fbSize = VIPadFrameBufferWidth(renderMode->fbWidth) * (renderMode->xfbHeight * DISPLAY_PIXEL_SIZE);
    WiiFifoBuffer = Memory::AllocPhysicalMemory(FIFO_SIZE, 32, Memory::PHYS_MEM_MAIN);
    Graphics::WiiFrameBuffer1 = Memory::AllocPhysicalMemory(fbSize, 32, Memory::PHYS_MEM_SECONDARY);
    Graphics::WiiFrameBuffer2 = Memory::AllocPhysicalMemory(fbSize, 32, Memory::PHYS_MEM_SECONDARY);


    GXInit(WiiFifoBuffer, FIFO_SIZE);

    InitVI();
    createdDisplay = true;
}

// inlined everywhere
void DestroyDisplay()
{
    if (createdDisplay)
    {
        createdDisplay = false;
        Graphics::WiiCurrentBuffer = NULL;
        Memory::FreePhysicalMemory(Graphics::WiiFrameBuffer2, fbSize, Memory::PHYS_MEM_SECONDARY);
        Memory::FreePhysicalMemory(Graphics::WiiFrameBuffer1, fbSize, Memory::PHYS_MEM_SECONDARY);
        Memory::FreePhysicalMemory(WiiFifoBuffer, FIFO_SIZE, Memory::PHYS_MEM_MAIN);
        Graphics::WiiFrameBuffer2 = NULL;
        Graphics::WiiFrameBuffer1 = NULL;
        WiiFifoBuffer = NULL;
        Graphics::WiiFirstFrame = true;
    }
}


// 0x8026505C, size 0x2A0, line 227
void InitDisplay()
{
    InitFont();

    float projection[4][4];
    float modelview[3][4];
    _GXColor Bkcolor = { 0, 0, 0, 255 };


    renderMode = Graphics::Display::GetRenderModeObj();
    if (renderMode == NULL)
        CreateDisplay();


    InitGX();


    GXSetCopyClear(Bkcolor, 0x00FFFFFF);

    C_MTXOrtho(projection, 0.0f, renderMode->efbHeight, 0.0f, renderMode->fbWidth, 0.0f, -100.0f);
    GXSetProjection(projection, GX_ORTHOGRAPHIC);
    PSMTXIdentity(modelview);
    GXLoadPosMtxImm(modelview, GX_PNMTX0);
    GXSetCurrentMtx(GX_PNMTX0);


    GXSetZMode(GX_TRUE, GX_ALWAYS, GX_TRUE);


    GXSetNumChans(0);
    GXSetNumTevStages(1);
    GXSetTevOp(GX_TEVSTAGE0, GX_REPLACE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR_NULL);


    GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_CLEAR);


    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_S16, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_S16, 0);
}

// inlined everywhere
void CleanupDisplay()
{
    DestroyDisplay();
    DestroyFont();
}

// inlined everywhere
void RenderBegin()
{
    if (renderMode->field_rendering)
        GXSetViewportJitter(0.0f, 0.0f, renderMode->fbWidth, renderMode->efbHeight, 0.0f, 1.0f, VIGetNextField());
    else
        GXSetViewport(0.0f, 0.0f, renderMode->fbWidth, renderMode->efbHeight, 0.0f, 1.0f);
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
}

// inlined everywhere
void SwapBuffers()
{
    VISetNextFrameBuffer(Graphics::WiiCurrentBuffer);
    if (Graphics::WiiFirstFrame)
    {
        VISetBlack(TRUE);
        Graphics::WiiFirstFrame = false;
    }
    else
    {
        VISetBlack(FALSE);
    }
    VIFlush();
    VIWaitForRetrace();
    Graphics::WiiCurrentBuffer = Graphics::WiiCurrentBuffer == Graphics::WiiFrameBuffer1 ? Graphics::WiiFrameBuffer2 : Graphics::WiiFrameBuffer1;
}

// inlined everywhere
void RenderEnd()
{
    GXSetZMode(GX_TRUE, GX_LEQUAL, GX_TRUE);
    GXSetColorUpdate(GX_TRUE);
    GXCopyDisp(Graphics::WiiCurrentBuffer, GX_TRUE);
    GXDrawDone();
    SwapBuffers();
}


// 0x802652FC, size 0xC0, line 351
void DrawCell(int x, int y)
{
    short posLeft = x;
    short posRight = posLeft + fontData->cellWidth;
    short posTop = y;
    short posBottom = posTop + fontData->cellHeight;

    short texLeft = 0;
    short texRight = fontData->cellWidth;
    short texTop = 0;
    short texBottom = fontData->cellHeight;

    GXBegin(GX_QUADS, GX_VTXFMT0, 4);
    GXPosition3s16(posLeft, posTop, 0);
    GXTexCoord2s16(texLeft, texTop);

    GXPosition3s16(posRight, posTop, 0);
    GXTexCoord2s16(texRight, texTop);

    GXPosition3s16(posRight, posBottom, 0);
    GXTexCoord2s16(texRight, texBottom);

    GXPosition3s16(posLeft, posBottom, 0);
    GXTexCoord2s16(texLeft, texBottom);
    GXEnd();


    GXDrawDone();
}

// inlined everywhere
void LoadTex(void *image)
{
    _GXTexObj texObj;
    float texMtx[3][4];
    GXInitTexObj(&texObj, image, FONT_CELL_SIZE, FONT_CELL_SIZE, GX_TF_I4, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(&texObj, GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    GXInvalidateTexAll();
    GXLoadTexObj(&texObj, GX_TEXMAP0);
    PSMTXScale(texMtx, 1.0f / FONT_CELL_SIZE, 1.0f / FONT_CELL_SIZE, 1.0f);
    GXLoadTexMtxImm(texMtx, GX_TEXMTX0, GX_MTX2x4);
    GXSetNumTexGens(1);
    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_TEXMTX0);
}

// inlined everywhere
void DrawString(int x, int y, char *string)
{
    int posX = x;
    while (*string)
    {
        long cellWidth;
        memset(textureBuffer, 0, TEXTURE_BUFFER_SIZE);
        string = OSGetFontTexel(string, textureBuffer, 0, FONT_CELL_SIZE * 2 / 8, &cellWidth);
        DCStoreRange(textureBuffer, TEXTURE_BUFFER_SIZE);
        cellWidth *= romFontScale;
        LoadTex(textureBuffer);
        DrawCell(posX, y);
        posX += cellWidth;
    }
}

// inlined everywhere
int GetWidth(char *string)
{
    int width = 0;
    while (*string)
    {
        long cellWidth;
        string = OSGetFontTexel(string, textureBuffer, 0, FONT_CELL_SIZE * 2 / 8, &cellWidth);
        cellWidth *= romFontScale;
        width += cellWidth;
    }
    return width;
}


// 0x802653BC, size 0x498, line 462
void DrawTextBox(int x, int y, int width, int height, const char *string)
{
    char *line;
    char *word;
    char tempChars[256];
    long currentX, currentY;

    if (string == NULL) return;




    RenderBegin();

    currentX = x;
    currentY = y;
    long widthOfSpace = GetWidth(" ");
    long charsPrinted = 0;

    strcpy(tempChars, string);
    line = strtok(tempChars, "\n");
    long nextLine = strlen(tempChars) + 1;
    long stringLen = strlen(string);

    while (line && charsPrinted < stringLen)
    {
        word = strtok(line, " ");
        while (word && y + height > currentY)
        {
            int wordWidth = GetWidth(word);

            if (currentX + wordWidth > x + width)
            {
                currentX = x;
                currentY += fontData->cellHeight;
            }

            DrawString(currentX, currentY, word);

            charsPrinted += strlen(word);
            word = strtok(NULL, " ");

            if (word)
            {
                ++charsPrinted;
            }
            currentX += wordWidth + widthOfSpace;
        }
        strcpy(tempChars, string + nextLine);
        line = strtok(tempChars, "\n");

        ++charsPrinted;
        nextLine += strlen(tempChars) + 1;

        currentX = x;
        currentY += fontData->cellHeight;
    }


    RenderEnd();
}

// inlined everywhere
void DrawBlackScreen()
{
    RenderBegin();
    GXSetZMode(GX_TRUE, GX_LEQUAL, GX_TRUE);
    GXSetColorUpdate(GX_TRUE);
    GXCopyDisp(Graphics::WiiCurrentBuffer, GX_TRUE);
    GXDrawDone();
    VISetNextFrameBuffer(Graphics::WiiCurrentBuffer);
    VISetBlack(TRUE);
    VIFlush();
    VIWaitForRetrace();
    Graphics::WiiCurrentBuffer = Graphics::WiiCurrentBuffer == Graphics::WiiFrameBuffer1 ? Graphics::WiiFrameBuffer2 : Graphics::WiiFrameBuffer1;
}


// 0x80265854, size 0x154, line 558
void BeginErrorMessage()
{
    Graphics::renderThreadCriticalSection.Enter();


    GXGetCullMode(&oldCullMode);


    InitDisplay();

    DrawBlackScreen();
}

// 0x802659A8, size 0x18, line 571
void UpdateErrorMessage(const char *message)
{
    DrawTextBox(25, 100, 600, 300, message);
}

// 0x802659C0, size 0x168, line 576
void EndErrorMessage()
{



    VISetBlack(FALSE);


    GXSetCullMode(oldCullMode);
    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);


    CleanupDisplay();

    Graphics::renderThreadCriticalSection.Exit();
}

}
