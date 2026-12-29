// RenderTarget.cpp: written by hand, 25 of 25 functions match the original (REV0).

// buffers of the bloom effect: size of the frame buffer divided by these numbers
#define NUM_HDR_TEXTURES 5
#define NUM_HDR_BLUR_TEXTURES 2

// switches for a debugger
int wiiHDR_Dither = 1;
int wiiHDR_FinalPass = 1;
int wiiHDR_RGB8 = 1;
int wiiHDR_FancyToggle = 1;
int wiiHDR_PrePasses = 2;
int wiiHDR_FancyFaster = 1;
int wiiHDR_DoPasses = 17;
unsigned char wiiHDR_Recombine[4] = { 24, 49, 98, 196 };

namespace Graphics
{
bool ScreenRenderTarget::delayedFlipPending;
unsigned char *ScreenRenderTarget::HDRShadowSharedBuffer;
unsigned long ScreenRenderTarget::HDRShadowSharedBufferSize;



// 0x80262510, size 0xD4, line 74
void RenderTarget::SetViewport(Viewport *viewp)
{
    float zmin = viewp->zmin, zmax = viewp->zmax;











    GXSetViewport(viewp->rect.x, viewp->rect.y, viewp->rect.w, viewp->rect.h, zmin, zmax);
    GXSetScissor(viewp->rect.x, viewp->rect.y, viewp->rect.w, viewp->rect.h);
    if (viewp->projMode == Viewport::PROJ_PERSP)
        GXSetProjection(&viewp->viewMat[1], GX_PERSPECTIVE);
    else
        GXSetProjection(&viewp->viewMat[1], GX_ORTHOGRAPHIC);


}

// 0x802625E4, size 0x4, line 114
void RenderTarget::TweakDepthRange(Viewport *viewp, float nearScale, float farScale)
{
    float zmin = viewp->zmin, zmax = viewp->zmax, lzmin = zmin + nearScale * (zmax - zmin), lzmax = zmin + farScale * (zmax - zmin);











}

// 0x802625E8, size 0x188, line 146
ScreenRenderTarget::ScreenRenderTarget() : RenderTarget(0x84231000)
{



    backgroundColor.r = 0.0f;
    backgroundColor.g = 0.0f;
    backgroundColor.b = 0.0f;
    backgroundColor.a = 0.0f;








}

// 0x802627E8, size 0x84, line 165
ScreenRenderTarget::~ScreenRenderTarget()
{
}

// 0x8026286C, size 0x24C, line 174
void ScreenRenderTarget::Create(int newWidth, int newHeight)
{



    width = newWidth;
    height = newHeight;











    _GXRenderModeObj *renderMode = Display::GetRenderModeObj();
    int wiiHdrSizes[NUM_HDR_TEXTURES] = { 2, 2, 4, 8, 16 };









    HDRShadowSharedBufferSize = 0;
    for (int i = 0; i < NUM_HDR_TEXTURES; i++)    {
        int size = wiiHdrSizes[i];
        HDRtexDataSize[i] = GXGetTexBufferSize(renderMode->fbWidth / size, renderMode->efbHeight / size, GX_TF_RGBA8, GX_FALSE, 0);
        HDRShadowSharedBufferSize += HDRtexDataSize[i];
    }
    HDRShadowSharedBuffer = NewArray<unsigned char>(Memory::GlobalHeap, (eMemMgrTag)132, HDRShadowSharedBufferSize, 32);
    unsigned char *curBuffer = HDRShadowSharedBuffer;
    DCInvalidateRange(HDRShadowSharedBuffer, HDRShadowSharedBufferSize);
    for (int i = 0; i < NUM_HDR_TEXTURES; i++)    {
        int size = wiiHdrSizes[i];
        _GXTexObj *&texObj = HDRtexture[i].GetHandleRef();
        texObj = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) _GXTexObj;
        HDRtexData[i] = curBuffer;
        curBuffer += HDRtexDataSize[i];
        GXInitTexObj(texObj, HDRtexData[i], renderMode->fbWidth / size, renderMode->efbHeight / size, GX_TF_RGBA8, GX_CLAMP, GX_CLAMP, GX_FALSE);
        GXInitTexObjLOD(texObj, GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    }

    for (int i = 0; i < NUM_HDR_BLUR_TEXTURES; i++)    {
        int size = wiiHdrSizes[i + 1] * 2;
        _GXTexObj *&texObj = HDRtexture_BlurWork[i].GetHandleRef();
        texObj = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) _GXTexObj;
        GXInitTexObj(texObj, HDRtexData[i + 1], renderMode->fbWidth / size, renderMode->efbHeight / size, GX_TF_RGBA8, GX_CLAMP, GX_CLAMP, GX_FALSE);
        GXInitTexObjLOD(texObj, GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    }



}

// 0x80262AB8, size 0x94, line 238
void ScreenRenderTarget::Destroy()
{




    for (int i = 0; i < NUM_HDR_TEXTURES; i++)
    {   _GXTexObj *&texObj = HDRtexture[i].GetHandleRef();
        delete texObj;
        HDRtexData[i] = NULL;
    }

    DeleteArray(Memory::GlobalHeap, HDRShadowSharedBuffer, HDRShadowSharedBufferSize);
    HDRShadowSharedBuffer = NULL;


}

// 0x80262B4C, size 0x4, line 256
void ScreenRenderTarget::RenderAttach()
{





}

// 0x80262B50, size 0x4, line 265
void ScreenRenderTarget::RenderDetach()
{





}

// 0x80262B54, size 0x4, line 274
void ScreenRenderTarget::Refresh()
{









}

// loads one texture matrix per stage that moves the picture by the offset (in pixels)
inline void WiiTexgenOffsets(float width, float height, const float (*offsets)[2], int count)
{
    float texmtx[2][4] = {
        { 1.0f, 0.0f, 0.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f, 0.0f }
    };
    GXSetNumTevStages(count);
    GXSetNumTexGens(count);
    for (int i = 0; i < count; i++)
    {
        texmtx[0][3] = offsets[i][0] / width;
        texmtx[1][3] = offsets[i][1] / height;
        GXLoadTexMtxImm(texmtx, GX_TEXMTX0 + i * 3, GX_MTX2x4);
    }
}

inline void WiiScreenQuad(float width, float height)
{
    GXBegin(GX_QUADS, GX_VTXFMT0, 4);
    GXPosition2f32(0.0f, height);
    GXTexCoord2f32(0.0f, 1.0f);
    GXPosition2f32(width, height);
    GXTexCoord2f32(1.0f, 1.0f);
    GXPosition2f32(width, 0.0f);
    GXTexCoord2f32(1.0f, 0.0f);
    GXPosition2f32(0.0f, 0.0f);
    GXTexCoord2f32(0.0f, 0.0f);
    GXEnd();
}


// 0x80262B58, size 0x1BDC, line 461
void ScreenRenderTarget::ApplyWiiHDR()
{
    GXColor black = { 0, 0, 0, 0 };
    GXSetZMode(GX_FALSE, GX_ALWAYS, GX_FALSE);
    GXSetAlphaUpdate(GX_TRUE);
    GXSetDstAlpha(GX_FALSE, 0);
    GXSetFog(GX_FOG_NONE, 0.0f, 1.0f, 0.0f, 1.0f, black);



    float projection[4][4];
    float modelview[3][4];
    _GXRenderModeObj *renderMode = Display::GetRenderModeObj();


    // the picture without the glow, half as large, and as large as it was
    GXSetTexCopySrc(0, 0, 0.5f * renderMode->fbWidth, 0.5f * renderMode->efbHeight);
    GXSetTexCopyDst(0.5f * renderMode->fbWidth, 0.5f * renderMode->efbHeight, GX_TF_RGBA8, GX_FALSE);
    if (wiiHDR_PrePasses >= 1)
        GXCopyTex(HDRtexData[0], GX_FALSE);





    GXSetTexCopySrc(0, 0, renderMode->fbWidth, renderMode->efbHeight);
    GXSetTexCopyDst(0.5f * renderMode->fbWidth, 0.5f * renderMode->efbHeight, GX_TF_RGBA8, GX_TRUE);
    if (wiiHDR_PrePasses >= 2)
        GXCopyTex(HDRtexData[1], GX_FALSE);

    GXPixModeSync();




    C_MTXOrtho(projection, 0.0f, renderMode->efbHeight, 0.0f, renderMode->fbWidth, 0.0f, -100.0f);
    GXSetProjection(projection, GX_ORTHOGRAPHIC);
    PSMTXIdentity(modelview);
    GXLoadPosMtxImm(modelview, GX_PNMTX0);
    GXSetCurrentMtx(GX_PNMTX0);
    GXSetViewport(0.0f, 0.0f, renderMode->fbWidth, renderMode->efbHeight, 0.0f, 1.0f);
    GXSetScissor(0, 0, 0.5f * renderMode->fbWidth, 0.5f * renderMode->efbHeight);




    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XY, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0);


    if (wiiHDR_RGB8 && wiiHDR_FinalPass)
        GXSetPixelFmt(GX_PF_RGB8_Z24, GX_ZC_LINEAR);




    GXLoadTexObj(HDRtexture[1].GetHandle(), GX_TEXMAP0);


    if (wiiHDR_FancyToggle)
    {






        static const float zero_offsets[1][2] = {
            { 0.0f, 0.0f }
        };

        static const float diagonal_00_11_offsets[2][2] = {
            { 0.5f, 0.5f },
            { -0.5f, -0.5f }
        };

        static const float diagonal_01_10_offsets[2][2] = {
            { 0.5f, -0.5f },
            { -0.5f, 0.5f }
        };

        static const float square_offsets[4][2] = {
            { 1.5f, 0.5f },
            { -1.5f, -0.5f },
            { 0.5f, -1.5f },
            { -0.5f, 1.5f }
        };

        static const GXColor colorScale = { 255, 255, 255, 255 };











        GXSetTevColor(GX_TEVREG2, colorScale);


        for (int i = 0; i < 4; i++)    {
            GXSetTexCoordGen(i, GX_TG_MTX2x4, GX_TG_TEX0, GX_TEXMTX0 + i * 3);
            GXSetTevOrder(i, i, GX_TEXMAP0, GX_COLOR_NULL);
            GXSetTevAlphaIn(i, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_A2);
            GXSetTevAlphaOp(i, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        }


        unsigned int width = renderMode->fbWidth, height = renderMode->efbHeight;
        width >>= 1;
        height >>= 1;






        // bright parts of the picture
        GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_NOOP);
        GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_TEXA, GX_CC_TEXC, GX_CC_ZERO);
        GXSetTevColorIn(GX_TEVSTAGE1, GX_CC_ZERO, GX_CC_TEXA, GX_CC_TEXC, GX_CC_CPREV);
        GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        GXSetTevColorOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_DIVIDE_2, GX_TRUE, GX_TEVPREV);
        if (wiiHDR_FancyFaster)
            WiiTexgenOffsets(width, height, zero_offsets, 1);
        else
            WiiTexgenOffsets(width, height, diagonal_00_11_offsets, 2);

        if (wiiHDR_DoPasses >= 1)
            WiiScreenQuad(width, height);



        GXSetTexCopySrc(0, 0, width, height);
        width >>= 1;
        height >>= 1;
        GXSetTexCopyDst(width, height, GX_TF_RGBA8, GX_TRUE);
        if (wiiHDR_DoPasses >= 2)
            GXCopyTex(HDRtexData[2], GX_FALSE);

        GXSetTexCopySrc(0, 0, width, height);
        GXSetTexCopyDst(width, height, GX_TF_RGBA8, GX_FALSE);
        if (wiiHDR_DoPasses >= 3)
            GXCopyTex(HDRtexData[1], GX_FALSE);

        GXPixModeSync();





        GXSetScissor(0, 0, width, height);
        GXLoadTexObj(HDRtexture[2].GetHandle(), GX_TEXMAP0);
        GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_TEXC);
        GXSetTevColorIn(GX_TEVSTAGE1, GX_CC_TEXC, GX_CC_ZERO, GX_CC_ZERO, GX_CC_CPREV);
        GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        GXSetTevColorOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_DIVIDE_2, GX_TRUE, GX_TEVPREV);
        WiiTexgenOffsets(width, height, diagonal_01_10_offsets, 2);
        if (wiiHDR_DoPasses >= 4)
            WiiScreenQuad(width, height);



        GXSetTexCopySrc(0, 0, width, height);
        width >>= 1;
        height >>= 1;
        GXSetTexCopyDst(width, height, GX_TF_RGBA8, GX_TRUE);
        if (wiiHDR_DoPasses >= 5)
            GXCopyTex(HDRtexData[3], GX_FALSE);

        GXSetTexCopySrc(0, 0, width, height);
        GXSetTexCopyDst(width, height, GX_TF_RGBA8, GX_FALSE);
        if (wiiHDR_DoPasses >= 6)
            GXCopyTex(HDRtexData[2], GX_FALSE);

        GXPixModeSync();







        GXSetScissor(0, 0, width, height);
        GXLoadTexObj(HDRtexture[3].GetHandle(), GX_TEXMAP0);
        GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_TEXC);
        GXSetTevColorIn(GX_TEVSTAGE1, GX_CC_TEXC, GX_CC_ZERO, GX_CC_ZERO, GX_CC_CPREV);
        GXSetTevColorIn(GX_TEVSTAGE2, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_TEXC);
        GXSetTevColorIn(GX_TEVSTAGE3, GX_CC_TEXC, GX_CC_CPREV, GX_CC_HALF, GX_CC_C0);
        GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        GXSetTevColorOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_DIVIDE_2, GX_TRUE, GX_TEVREG0);
        GXSetTevColorOp(GX_TEVSTAGE2, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        GXSetTevColorOp(GX_TEVSTAGE3, GX_TEV_ADD, GX_TB_ZERO, GX_CS_DIVIDE_2, GX_TRUE, GX_TEVPREV);
        WiiTexgenOffsets(width, height, square_offsets, 4);
        if (wiiHDR_DoPasses >= 7)
            WiiScreenQuad(width, height);



        GXSetTexCopySrc(0, 0, width, height);
        GXSetTexCopyDst(width, height, GX_TF_RGBA8, GX_FALSE);
        if (wiiHDR_DoPasses >= 8)
            GXCopyTex(HDRtexData[3], GX_FALSE);

        GXSetTexCopySrc(0, 0, width, height);
        width >>= 1;
        height >>= 1;
        GXSetTexCopyDst(width, height, GX_TF_RGBA8, GX_TRUE);
        if (wiiHDR_DoPasses >= 9)
            GXCopyTex(HDRtexData[4], GX_FALSE);

        GXPixModeSync();


        GXSetScissor(0, 0, width, height);
        GXLoadTexObj(HDRtexture[4].GetHandle(), GX_TEXMAP0);
        WiiTexgenOffsets(width, height, square_offsets, 4);
        if (wiiHDR_DoPasses >= 10)
            WiiScreenQuad(width, height);



        GXSetTexCopySrc(0, 0, width, height);
        GXSetTexCopyDst(width, height, GX_TF_RGBA8, GX_FALSE);
        if (wiiHDR_DoPasses >= 11)
            GXCopyTex(HDRtexData[4], GX_FALSE);

        GXPixModeSync();

        // the four sizes together
        GXSetNumTevStages(1);
        GXSetNumTexGens(1);
        for (int i = 0; i < 4; i++)    {
            GXSetTexCoordGen(i, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);
            GXSetTevOrder(i, i, GX_TEXMAP0, GX_COLOR_NULL);
        }





        GXColor recombineCol0 = { 255, 255, 255, wiiHDR_Recombine[0] };
        GXColor recombineCol21 = { wiiHDR_Recombine[2], wiiHDR_Recombine[2], wiiHDR_Recombine[2], wiiHDR_Recombine[1] };
        GXColor recombineCol3 = { wiiHDR_Recombine[3], wiiHDR_Recombine[3], wiiHDR_Recombine[3], 255 };


        width = renderMode->fbWidth >> 3;
        height = renderMode->efbHeight >> 3;
        GXSetScissor(0, 0, width, height);
        GXLoadTexObj(HDRtexture_BlurWork[1].GetHandle(), GX_TEXMAP0);
        GXSetTevOp(GX_TEVSTAGE0, GX_REPLACE);
        if (wiiHDR_DoPasses >= 12)
            WiiScreenQuad(width, height);



        GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_SRCALPHA, GX_LO_NOOP);
        GXSetTevColor(GX_TEVREG2, recombineCol21);
        width = renderMode->fbWidth >> 2;
        height = renderMode->efbHeight >> 2;
        GXSetScissor(0, 0, width, height);
        GXLoadTexObj(HDRtexture[3].GetHandle(), GX_TEXMAP0);
        GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_TEXC, GX_CC_C2, GX_CC_ZERO);
        GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_A2);
        GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        if (wiiHDR_DoPasses >= 13)
            WiiScreenQuad(width, height);



        GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_NOOP);
        GXSetTevColor(GX_TEVREG2, recombineCol3);
        GXLoadTexObj(HDRtexture[4].GetHandle(), GX_TEXMAP0);
        if (wiiHDR_DoPasses >= 14)
            WiiScreenQuad(width, height);



        GXSetTexCopySrc(0, 0, width, height);
        GXSetTexCopyDst(width, height, GX_TF_RGBA8, GX_FALSE);
        if (wiiHDR_DoPasses >= 15)
            GXCopyTex(HDRtexData[2], GX_FALSE);

        GXPixModeSync();


        GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_NOOP);
        GXLoadTexObj(HDRtexture_BlurWork[0].GetHandle(), GX_TEXMAP0);
        GXSetTevOp(GX_TEVSTAGE0, GX_REPLACE);
        if (wiiHDR_DoPasses >= 16)
            WiiScreenQuad(width, height);



        GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_SRCALPHA, GX_LO_NOOP);
        GXSetTevColor(GX_TEVREG2, recombineCol0);
        width = renderMode->fbWidth >> 1;
        height = renderMode->efbHeight >> 1;
        GXSetScissor(0, 0, width, height);
        GXLoadTexObj(HDRtexture[2].GetHandle(), GX_TEXMAP0);
        GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_A2);
        if (wiiHDR_DoPasses >= 17)
            WiiScreenQuad(width, height);

        GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_NOOP);
    }
    else
    {

        // the simple way: the picture four times, moved in the four directions
        GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ZERO, GX_LO_NOOP);


        GXColor colorScale;
        colorScale.r = 64;
        colorScale.g = 64;
        colorScale.b = 64;
        colorScale.a = 255;
        GXSetTevColor(GX_TEVREG2, colorScale);


        float offsetX[4] = { -1.5f, 0.0f, 1.5f, 0.0f };
        float offsetY[4] = { 0.0f, -1.5f, 0.0f, 1.5f };
        float texmtx[2][4] = { { 1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 1.0f, 0.0f, 0.0f } };

        GXSetNumTexGens(4);
        GXSetNumTevStages(4);
        for (int i = 0; i < 4; i++)    {
            texmtx[0][3] = offsetX[i] / (0.5f * renderMode->fbWidth);
            texmtx[1][3] = offsetY[i] / (0.5f * renderMode->efbHeight);
            GXLoadTexMtxImm(texmtx, GX_TEXMTX0 + i * 3, GX_MTX2x4);
            GXSetTexCoordGen(i, GX_TG_MTX2x4, GX_TG_TEX0, GX_TEXMTX0 + i * 3);

            GXSetTevOrder(i, i, GX_TEXMAP0, GX_COLOR_NULL);
            GXSetTevColorIn(i, GX_CC_ZERO, GX_CC_C2, GX_CC_TEXC, i == 0 ? GX_CC_ZERO : GX_CC_CPREV);
            GXSetTevColorOp(i, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaIn(i, GX_CA_ZERO, GX_CA_A2, GX_CA_TEXA, i == 0 ? GX_CA_ZERO : GX_CA_APREV);
            GXSetTevAlphaOp(i, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        }


        if (wiiHDR_DoPasses >= 1)
            WiiScreenQuad(0.5f * renderMode->fbWidth, 0.5f * renderMode->efbHeight);



        GXSetNumTexGens(1);
        for (int i = 0; i < 4; i++)    {
            GXSetTexCoordGen(i, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);
        }
    }


    GXSetTexCopySrc(0, 0, 0.5f * renderMode->fbWidth, 0.5f * renderMode->efbHeight);
    GXSetTexCopyDst(0.5f * renderMode->fbWidth, 0.5f * renderMode->efbHeight, GX_TF_RGBA8, GX_FALSE);
    GXCopyTex(HDRtexData[1], GX_FALSE);
    GXPixModeSync();


    if (wiiHDR_RGB8 && wiiHDR_FinalPass)
        GXSetPixelFmt(GX_PF_RGBA6_Z24, GX_ZC_LINEAR);



    GXSetNumTevStages(1);
    GXSetTevOp(GX_TEVSTAGE0, GX_REPLACE);




    // the corner that was used for the passes gets its picture back
    GXLoadTexObj(HDRtexture[0].GetHandle(), GX_TEXMAP0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_SET);
    if (wiiHDR_FinalPass)    {
        GXBegin(GX_QUADS, GX_VTXFMT0, 4);
        GXPosition2f32(0.0f, 0.5f * renderMode->efbHeight);
        GXTexCoord2f32(0.0f, 1.0f);
        GXPosition2f32(0.5f * renderMode->fbWidth, 0.5f * renderMode->efbHeight);
        GXTexCoord2f32(1.0f, 1.0f);
        GXPosition2f32(0.5f * renderMode->fbWidth, 0.0f);
        GXTexCoord2f32(1.0f, 0.0f);
        GXPosition2f32(0.0f, 0.0f);
        GXTexCoord2f32(0.0f, 0.0f);
        GXEnd();
    }

    GXSetScissor(0, 0, renderMode->fbWidth, renderMode->efbHeight);



    // the glow over the picture
    if (!wiiHDR_Dither)
        GXSetDither(GX_FALSE);

    GXLoadTexObj(HDRtexture[1].GetHandle(), GX_TEXMAP0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_NOOP);
    if (wiiHDR_FinalPass)    {
        GXBegin(GX_QUADS, GX_VTXFMT0, 4);
        GXPosition2f32(0.0f, renderMode->efbHeight);
        GXTexCoord2f32(0.0f, 1.0f);
        GXPosition2f32(renderMode->fbWidth, renderMode->efbHeight);
        GXTexCoord2f32(1.0f, 1.0f);
        GXPosition2f32(renderMode->fbWidth, 0.0f);
        GXTexCoord2f32(1.0f, 0.0f);
        GXPosition2f32(0.0f, 0.0f);
        GXTexCoord2f32(0.0f, 0.0f);
        GXEnd();
    }

    GXSetDither(GX_TRUE);











    GXSetZMode(GX_TRUE, GX_LEQUAL, GX_TRUE);
    GXSetAlphaUpdate(GX_FALSE);
}

// 0x80264734, size 0x60, line 934
void ScreenRenderTarget::Finish()
{











    GXSetZMode(GX_TRUE, GX_LEQUAL, GX_TRUE);
    GXSetColorUpdate(GX_TRUE);

    GXSetAlphaUpdate(GX_TRUE);



    GXCopyDisp(WiiCurrentBuffer, GX_TRUE);

    delayedFlipPending = true;





    GXSetAlphaUpdate(GX_FALSE);







}

// 0x80264794, size 0xC0, line 1107
void ScreenRenderTarget::DelayedFlip()
{






    if (delayedFlipPending)
    {
        delayedFlipPending = false;


        PerfAnalyzer::PauseCPUTime(3);

        PerfAnalyzer::StartGPUTime();
        GXDrawDone();
        PerfAnalyzer::StopGPUTime();
        PerfAnalyzer::UnpauseCPUTime(3);











        VISetNextFrameBuffer(WiiCurrentBuffer);


        if (WiiFirstFrame)
        {
            VISetBlack(FALSE);
            WiiFirstFrame = false;
        }


        VIFlush();





        PerfAnalyzer::PauseCPUTime(3);
        VIWaitForRetrace();
        PerfAnalyzer::UnpauseCPUTime(3);






        WiiCurrentBuffer = WiiCurrentBuffer == WiiFrameBuffer1 ? WiiFrameBuffer2 : WiiFrameBuffer1;
    }
}

// 0x80264854, size 0x40, line 1531
DepthTextureRenderTarget::~DepthTextureRenderTarget()
{
}

// 0x80264894, size 0x4, line 1550
void DepthTextureRenderTarget::RenderAttach()
{




}

// 0x80264898, size 0x4, line 1558
void DepthTextureRenderTarget::RenderDetach()
{


}

// 0x8026489C, size 0x4, line 1564
void DepthTextureRenderTarget::Refresh()
{
}

// 0x802648A0, size 0x4, line 1568
void DepthTextureRenderTarget::Start()
{











}

// 0x802648A4, size 0x4, line 1625
void DepthTextureRenderTarget::Finish()
{











}

// 0x802648A8, size 0xD8, line 1758
TextureRenderTarget::TextureRenderTarget() : RenderTarget(0x84234000)
{





    format = NONE;
    width = 0;
    height = 0;



    texture.Create(NULL);
}

// 0x80264980, size 0x40, line 1774
TextureRenderTarget::~TextureRenderTarget()
{
}

// 0x802649C0, size 0x10, line 1820
void TextureRenderTarget::RenderAttach()
{



    CreateTexture(format, depth, msaa);
}

// 0x802649D0, size 0x4, line 1828
void TextureRenderTarget::Refresh()
{
}

// 0x802649D4, size 0x4, line 1883
void TextureRenderTarget::StartTextureRenderTarget(bool clearColor, bool clearDepth)
{











}

// 0x802649D8, size 0x1DC, line 1967
void TextureRenderTarget::Finish()
{











    int srcWidth, srcHeight;
    if (numTextures == 4)
    {
        srcWidth = (int)width / 2;
        srcHeight = (int)height / 2;
    }
    else
    {
        srcWidth = width;
        srcHeight = height;
    }




    DCInvalidateRange(texData, texDataSize);


    GXSetTexCopySrc(0, 0, srcWidth, srcHeight);
    GXSetTexCopyDst(destWidth, destHeight, GX_TF_RGB565, GX_TRUE);
    GXCopyTex(texData, GX_TRUE);


    GXPixModeSync();


    DCFlushRange(texData, texDataSize);

    if (numTextures == 4)
    {

        DCInvalidateRange(texData2, texDataSize);


        GXSetTexCopySrc(srcWidth, 0, srcWidth, srcHeight);
        GXSetTexCopyDst(destWidth, destHeight, GX_TF_RGB565, GX_TRUE);
        GXCopyTex(texData2, GX_TRUE);


        GXPixModeSync();


        DCFlushRange(texData2, texDataSize);


        DCInvalidateRange(texData3, texDataSize);


        GXSetTexCopySrc(0, srcHeight, srcWidth, srcHeight);
        GXSetTexCopyDst(destWidth, destHeight, GX_TF_RGB565, GX_TRUE);
        GXCopyTex(texData3, GX_TRUE);


        GXPixModeSync();


        DCFlushRange(texData3, texDataSize);


        DCInvalidateRange(texData4, texDataSize);


        GXSetTexCopySrc(srcWidth, srcHeight, srcWidth, srcHeight);
        GXSetTexCopyDst(destWidth, destHeight, GX_TF_RGB565, GX_TRUE);
        GXCopyTex(texData4, GX_TRUE);


        GXPixModeSync();


        DCFlushRange(texData4, texDataSize);

    }

}

// 0x80264BB4, size 0x288, line 2277
void TextureRenderTarget::CreateTexture(TEXTURE_FORMAT newFormat, bool newDepth, bool newMsaa)
{
    if (numTextures == 4)
    {
        destWidth = width / 4;
        destHeight = height / 4;
    }
    else
    {
        destWidth = width / 2;
        destHeight = height / 2;
    }
    texDataSize = GXGetTexBufferSize(destWidth, destHeight, GX_TF_RGB565, GX_FALSE, 0);


    texture.GetHandleRef() = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) _GXTexObj;

    texData = ScreenRenderTarget::GetHDRShadowSharedBuffer();



    GXInitTexObj(texture.GetHandle(), texData, destWidth, destHeight, GX_TF_RGB565, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(texture.GetHandle(), GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);

    if (numTextures == 4)
    {

        texture2.GetHandleRef() = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) _GXTexObj;

        texData2 = texData + texDataSize;



        GXInitTexObj(texture2.GetHandle(), texData2, destWidth, destHeight, GX_TF_RGB565, GX_CLAMP, GX_CLAMP, GX_FALSE);
        GXInitTexObjLOD(texture2.GetHandle(), GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);


        texture3.GetHandleRef() = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) _GXTexObj;

        texData3 = texData2 + texDataSize;



        GXInitTexObj(texture3.GetHandle(), texData3, destWidth, destHeight, GX_TF_RGB565, GX_CLAMP, GX_CLAMP, GX_FALSE);
        GXInitTexObjLOD(texture3.GetHandle(), GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);


        texture4.GetHandleRef() = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) _GXTexObj;

        texData4 = texData3 + texDataSize;



        GXInitTexObj(texture4.GetHandle(), texData4, destWidth, destHeight, GX_TF_RGB565, GX_CLAMP, GX_CLAMP, GX_FALSE);
        GXInitTexObjLOD(texture4.GetHandle(), GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);

    }

}
}
