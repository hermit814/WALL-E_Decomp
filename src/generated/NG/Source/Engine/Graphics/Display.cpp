#ifdef NON_MATCHING
// 0x8024FD0C, size 0x538, line 1842. Compiles, but does not match the original code.
namespace {
void CreateDisplay() {
    VIInit();
    unsigned long t1 = VIGetTvFormat();
    do {
    } while (SCCheckStatus() == 1);
    int v2 = 0;
    bool progressiveMode = SCGetProgressiveMode();
    if (progressiveMode == 1) {
        if ((int)VIGetDTVStatus()) {
            v2 = 1;
        }
    }
    bool wasProgressiveMode = VIGetScanMode() == 2;
    switch ((int)t1) {
    case 0: {
        if (v2) {
            renderModeObj = (_GXRenderModeObj *)&GXNtsc480ProgSoft;
        } else {
            renderModeObj = (_GXRenderModeObj *)&GXNtsc480IntDf;
        }
        break;
    }
    case 1: {
        renderModeObj = (_GXRenderModeObj *)&GXPal528IntDf;
        break;
    }
    case 5: {
        renderModeObj = (_GXRenderModeObj *)&GXEurgb60Hz480IntDf;
        break;
    }
    case 2: {
        if (v2) {
            renderModeObj = (_GXRenderModeObj *)&GXMpal480ProgSoft;
        } else {
            renderModeObj = (_GXRenderModeObj *)&GXMpal480IntDf;
        }
        break;
    }
    }
    GXAdjustForOverscan(renderModeObj, &ourRenderModeObj, 0, 0);
    renderModeObj = &ourRenderModeObj;
    fbSize = ((ourRenderModeObj.fbWidth + 15) & 65520) * (ourRenderModeObj.xfbHeight << 1);
    Graphics::WiiFrameBuffer1 = Memory::AllocPhysicalMemory(((ourRenderModeObj.fbWidth + 15) & 65520) * (ourRenderModeObj.xfbHeight << 1), 32, (Memory::PhysicalMemoryPool)1);
    Graphics::WiiFrameBuffer2 = Memory::AllocPhysicalMemory(fbSize, 32, (Memory::PhysicalMemoryPool)1);
    WiiFifoObj = (GXFifoObj *)GXInit(WiiFifoBuffer, 0x60000);
    unsigned short xfbHeight;
    windowWidth = renderModeObj->fbWidth;
    windowHeight = renderModeObj->efbHeight;
    GXSetViewport(0.0f, 0.0f, (float)renderModeObj->fbWidth, (float)renderModeObj->efbHeight, 0.0f, 1.0f);
    GXSetScissor(0, 0, renderModeObj->fbWidth, renderModeObj->efbHeight);
    unsigned short t2 = renderModeObj->efbHeight;
    unsigned short t3 = renderModeObj->xfbHeight;
    float t4 = GXGetYScaleFactor(t2, t3);
    xfbHeight = (unsigned short)GXSetDispCopyYScale(t4);
    GXSetDispCopySrc(0, 0, renderModeObj->fbWidth, renderModeObj->efbHeight);
    GXSetDispCopyDst(renderModeObj->fbWidth, xfbHeight);
    GXSetCopyFilter(renderModeObj->aa, renderModeObj->sample_pattern, 1, renderModeObj->vfilter);
    GXSetDispCopyGamma(0);
    GXSetPixelFmt(1, 0);
    _GXColor clearColor;
    clearColor.a = 0;
    clearColor.b = 0;
    clearColor.g = 0;
    clearColor.r = 0;
    GXSetCopyClear(clearColor, 0xffffff);
    GXCopyDisp(Graphics::WiiFrameBuffer2, 1);
    VIConfigure(renderModeObj);
    VISetNextFrameBuffer(Graphics::WiiFrameBuffer1);
    Graphics::WiiCurrentBuffer = Graphics::WiiFrameBuffer2;
    VIFlush();
    int framesToWait = 1;
    if (wasProgressiveMode != v2) {
        framesToWait = 100;
    } else if (renderModeObj->viTVmode & 1) {
        framesToWait = 2;
    }
    do {
        VIWaitForRetrace();
        framesToWait--;
    } while (framesToWait > 0);
    float orthoMtx[4][4];
    float perspMtx[4][4];
    float frustMtx[4][4];
    float t5 = xtan(0.2905973196029663);
    C_MTXFrustum(frustMtx, t5, -1.0f * t5, -1.3333334f * t5, 1.3333334f * t5, 1.0f, 1000.0f);
    C_MTXPerspective(perspMtx, 33.3f, 1.3333334f, 1.0f, 1000.0f);
    C_MTXOrtho(orthoMtx, 360.0f, -360.0f, -640.0f, 640.0f, 1.0f, 1000.0f);
    float tempWidth;
    float tempHeight;
    Graphics::ViewMatrix orthoMat;
    Graphics::ViewMatrix perspMat;
    Graphics::ViewMatrix *v3;
    for (v3 = &perspMat; &v3->mat.v[1] < &perspMat.col3; v3 = (Graphics::ViewMatrix *)&v3->mat.v[1]) {
    }
    Graphics::ViewMatrix *v4;
    for (v4 = &orthoMat; &v4->mat.v[1] < &orthoMat.col3; v4 = (Graphics::ViewMatrix *)&v4->mat.v[1]) {
    }
    tempHeight = 2.0f * (xsin(0.2905973196029663) / xcos(0.2905973196029663));
    ((xVec3 *)&perspMat.mat.v[0].data.y)->assign(0.0f);
    tempWidth = tempHeight * 1.3333334f;
    perspMat.mat.v[1].data.x = 0.0f;
    ((xVec3 *)&perspMat.mat.v[1].data.z)->assign(0.0f);
    perspMat.mat.v[1].data.y = 2.0f / tempHeight;
    ((xVec3 *)&perspMat.mat.v[2].data.y)->assign(0.0f, -0.001001001f, 1.0f * -0.001001001f + -1.0f);
    perspMat.col3.data.x = 0.0f;
    perspMat.mat.v[0].data.x = 2.0f / tempWidth;
    ((xVec3 *)&perspMat.col3.data.y)->assign(0.0f, -1.0f, 0.0f);
    ((xVec3 *)&orthoMat)->assign(0.0015625f, 0.0f, 0.0f);
    ((xVec3 *)&orthoMat.mat.v[0].data.w)->assign(0.0f, 0.0f, 0.0027777778f);
    ((xVec3 *)&orthoMat.mat.v[1].data.z)->assign(0.0f);
    ((xVec3 *)&orthoMat.mat.v[2].data.y)->assign(0.0f, -0.001001001f, 1.0f * -0.001001001f + -1.0f);
    ((xVec3 *)&orthoMat.col3)->assign(0.0f);
    orthoMat.col3.data.w = 1.0f;
    GXSetProjection(perspMtx, 0);
    GXSetMisc(1, 8);
    GXInitTexObj(&Graphics::s_unitLookupTexObj, Graphics::s_unitLookupPixels, 256, 1, 1, 0, 0, 0);
    GXInitTexObjLOD(&Graphics::s_unitLookupTexObj, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    Graphics::StateOpTable::wiiPipeState.unitLookup = &Graphics::s_unitLookupTexObj;
    GXInitTexObj(&Graphics::s_stepLookupTexObj, Graphics::s_stepLookupPixels, 128, 1, 1, 0, 0, 0);
    GXInitTexObjLOD(&Graphics::s_stepLookupTexObj, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    Graphics::StateOpTable::wiiPipeState.stepLookup = &Graphics::s_stepLookupTexObj;
}
}
#endif

// 0x80250248, size 0x10, line 2014
namespace {
void DisplayModule::RenderStartup(int a0) {
    Graphics::Display::activeViewport = 0;
    CreateDisplay();
}
}

// 0x80250258, size 0xDC, line 2019
namespace {
void DisplayModule::RenderShutdown(int a0) {
    void *t1 = Graphics::WiiFrameBuffer1;
    if (MEMFindContainHeap(t1) == Memory::physicalMEM1Handle) {
        Memory::wiiMem2OverflowUsed -= MEMGetSizeForMBlockExpHeap(t1);
        MEMFreeToExpHeap(Memory::physicalMEM1Handle, t1);
    } else {
        MEMFreeToExpHeap(Memory::physicalMEM2Handle, t1);
    }
    void *t2 = Graphics::WiiFrameBuffer2;
    if (MEMFindContainHeap(t2) == Memory::physicalMEM1Handle) {
        Memory::wiiMem2OverflowUsed -= MEMGetSizeForMBlockExpHeap(t2);
        MEMFreeToExpHeap(Memory::physicalMEM1Handle, t2);
    } else {
        MEMFreeToExpHeap(Memory::physicalMEM2Handle, t2);
    }
}
}

// 0x80250334, size 0x58, line 2096
void Graphics::Display::ClearForFMV() {
    _GXColor clearColor;
    clearColor.a = 0;
    clearColor.b = 0;
    clearColor.g = 0;
    clearColor.r = 0;
    GXSetCopyClear(clearColor, 0xffffff);
    GXCopyDisp(Graphics::WiiCurrentBuffer, 1);
}

// 0x8025038C, size 0x4, line 2113
void Graphics::Display::SetSuspendAndResume(bool a0) {
}

// 0x80250390, size 0xC, line 2210
int Graphics::Display::GetScreenWidth() {
    return windowWidth;
}

// 0x8025039C, size 0xC, line 2211
int Graphics::Display::GetScreenHeight() {
    return windowHeight;
}

// 0x802503A8, size 0xC, line 2215
_GXRenderModeObj *Graphics::Display::GetRenderModeObj() {
    return renderModeObj;
}
