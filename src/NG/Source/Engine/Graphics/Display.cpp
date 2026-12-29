// Display.cpp: written by hand, 8 of 8 functions match the original (REV0).

extern "C" _GXRenderModeObj GXNtsc480IntDf, GXNtsc480ProgSoft, GXPal528IntDf, GXEurgb60Hz480IntDf, GXMpal480IntDf, GXMpal480ProgSoft;

enum { DISPLAY_FIFO_SIZE = 384 * 1024 };

namespace
{
DisplayModule displaymod;
}

namespace Graphics
{
System::Module *displayModule = &displaymod;

unsigned int gCurrentIndexBuffer;
void *WiiFrameBuffer1;
void *WiiFrameBuffer2;
void *WiiCurrentBuffer;
bool WiiFirstFrame = true;
}

int windowWidth;
int windowHeight;

namespace
{
_GXRenderModeObj ourRenderModeObj;
_GXRenderModeObj *renderModeObj;
unsigned int fbSize;
void *WiiFifoBuffer __attribute__((aligned(32)));
GXFifoObj *WiiFifoObj __attribute__((aligned(32)));
}

namespace Graphics
{
namespace Display
{
Viewport *activeViewport;
}
}

namespace
{


// 0x8024FD0C, size 0x538, line 1842
void CreateDisplay()
{
    VIInit();
    unsigned int screenMode = VIGetTvFormat();

    while (SCCheckStatus() == SC_STATUS_BUSY) ;
    bool progressiveMode = SCGetProgressiveMode() == SC_PROGRESSIVE_MODE_ON && VIGetDTVStatus();
    bool wasProgressiveMode = VIGetScanMode() == VI_PROGRESSIVE;

    switch ((int)screenMode)
    {
    case VI_NTSC:
        if (progressiveMode)
            renderModeObj = &GXNtsc480ProgSoft;
        else
            renderModeObj = &GXNtsc480IntDf;
        break;
    case VI_PAL:
        renderModeObj = &GXPal528IntDf;
        break;
    case VI_EURGB60:
        renderModeObj = &GXEurgb60Hz480IntDf;
        break;
    case VI_MPAL:
        if (progressiveMode)
            renderModeObj = &GXMpal480ProgSoft;
        else
            renderModeObj = &GXMpal480IntDf;
        break;
    }




    GXAdjustForOverscan(renderModeObj, &ourRenderModeObj, 0, 0);
    renderModeObj = &ourRenderModeObj;

    fbSize = VIPadFrameBufferWidth(renderModeObj->fbWidth) * (renderModeObj->xfbHeight * 2);






    Graphics::WiiFrameBuffer1 = Memory::AllocPhysicalMemory(fbSize, 32, Memory::PHYS_MEM_SECONDARY);
    Graphics::WiiFrameBuffer2 = Memory::AllocPhysicalMemory(fbSize, 32, Memory::PHYS_MEM_SECONDARY);


    WiiFifoObj = (GXFifoObj *)GXInit(WiiFifoBuffer, DISPLAY_FIFO_SIZE);







    unsigned short xfbHeight;
    float yScale;


    windowWidth = renderModeObj->fbWidth;
    windowHeight = renderModeObj->efbHeight;


    GXSetViewport(0.0f, 0.0f, renderModeObj->fbWidth, renderModeObj->efbHeight, 0.0f, 1.0f);
    GXSetScissor(0, 0, renderModeObj->fbWidth, renderModeObj->efbHeight);

    yScale = GXGetYScaleFactor(renderModeObj->efbHeight, renderModeObj->xfbHeight);
    xfbHeight = GXSetDispCopyYScale(yScale);
    GXSetDispCopySrc(0, 0, renderModeObj->fbWidth, renderModeObj->efbHeight);
    GXSetDispCopyDst(renderModeObj->fbWidth, xfbHeight);
    GXSetCopyFilter(renderModeObj->aa, renderModeObj->sample_pattern, GX_TRUE, renderModeObj->vfilter);
    GXSetDispCopyGamma(GX_GM_1_0);


    GXSetPixelFmt(GX_PF_RGBA6_Z24, GX_ZC_LINEAR);








    _GXColor clearColor;
    clearColor.r = clearColor.g = clearColor.b = clearColor.a = 0;
    GXSetCopyClear(clearColor, 0x00FFFFFF);
    GXCopyDisp(Graphics::WiiFrameBuffer2, GX_TRUE);


    VIConfigure(renderModeObj);


    VISetNextFrameBuffer(Graphics::WiiFrameBuffer1);
    Graphics::WiiCurrentBuffer = Graphics::WiiFrameBuffer2;


    VIFlush();

    int framesToWait = 1;
    if (wasProgressiveMode != progressiveMode)
    {

        framesToWait = 100;
    }
    else if (renderModeObj->viTVmode & VI_NON_INTERLACE)
    {


        framesToWait = 2;
    }


    do
    {
        VIWaitForRetrace();
        --framesToWait;
    } while (framesToWait > 0);




    float frustMtx[4][4], perspMtx[4][4], orthoMtx[4][4];
    float t = Math::tan(DEG2RAD(33.3f * 0.5f));
    C_MTXFrustum(frustMtx, t, t * -1.0f, t * (-4.0f / 3.0f), t * (4.0f / 3.0f), 1.0f, 1000.0f);



    C_MTXPerspective(perspMtx, 33.3f, 4.0f / 3.0f, 1.0f, 1000.0f);
    C_MTXOrtho(orthoMtx, 360.0f, -360.0f, -640.0f, 640.0f, 1.0f, 1000.0f);

    float tempWidth, tempHeight;
    Graphics::ViewMatrix perspMat, orthoMat;
    Graphics::Viewport::ConvertFovyAspectToWidthHeight(tempWidth, tempHeight, DEG2RAD(33.3f), 4.0f / 3.0f);
    Graphics::Viewport::MakePerspMatrix(perspMat, tempWidth, tempHeight, 1.0f, 1000.0f);
    Graphics::Viewport::MakeOrthoMatrix(orthoMat, 1280.0f, 720.0f, 1.0f, 1000.0f);








    GXSetProjection(perspMtx, GX_PERSPECTIVE);


    GXSetMisc(GX_MT_XF_FLUSH, GX_XF_FLUSH_SAFE);


    Graphics::StateOpTable::wiiPipeState.Init();
}

// inlined everywhere
void DestroyDisplay()
{
    Memory::FreePhysicalMemory2(Graphics::WiiFrameBuffer1);
    Memory::FreePhysicalMemory2(Graphics::WiiFrameBuffer2);
}


// 0x80250248, size 0x10, line 2014
void DisplayModule::RenderStartup(int phase)
{
    Graphics::Display::activeViewport = NULL;
    CreateDisplay();
}

// 0x80250258, size 0xDC, line 2019
void DisplayModule::RenderShutdown(int phase)
{
    DestroyDisplay();
}

}

namespace Graphics
{
namespace Display
{


// 0x80250334, size 0x58, line 2096
void ClearForFMV()
{






    _GXColor clearColor;
    clearColor.r = clearColor.g = clearColor.b = clearColor.a = 0;
    GXSetCopyClear(clearColor, 0x00FFFFFF);
    GXCopyDisp(WiiCurrentBuffer, GX_TRUE);



}

// 0x8025038C, size 0x4, line 2113
void SetSuspendAndResume(bool enable)
{





}

// 0x80250390, size 0xC, line 2210
int GetScreenWidth()
 { return windowWidth; }

// 0x8025039C, size 0xC, line 2211
int GetScreenHeight()
 { return windowHeight; }

// 0x802503A8, size 0xC, line 2215
_GXRenderModeObj *GetRenderModeObj()
{

    return renderModeObj;
}

}
}
