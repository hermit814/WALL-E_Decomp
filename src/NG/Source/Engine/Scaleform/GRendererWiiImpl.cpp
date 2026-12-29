// GRendererWiiImpl.cpp: written by hand, 42 of 43 functions match the original (REV0).
// Not matching yet:
//   GRendererWiiImpl::DrawLineStrip

#define FILL_STYLE 0
#define LINE_STYLE 1
#define BITMAP_STYLE 2

inline GTextureWiiImpl::GTextureWiiImpl(GRendererWiiImpl *prenderer) : GTextureWii(&prenderer->Textures)
{
    pRenderer = prenderer;
    Width = Height = 0;
    pTexData = 0;
    pAlphaTexData = 0;
}

inline void GTextureWiiImpl::ReleaseTexture()
{
    if (pTexData)
        GFREE_ALIGN(pTexData);
    if (pAlphaTexData)
        GFREE_ALIGN(pAlphaTexData);
    pTexData = 0;
    pAlphaTexData = 0;
    Width = Height = 0;
}

inline void GTextureWiiImpl::RemoveFromRenderer()
{
    ReleaseTexture();
    pRenderer = 0;
    AddRef();
    CallHandlers(ChangeHandler::Event_RendererReleased);
    if (pNext) // it may have been removed by a handler
        RemoveNode();
    Release();
}

inline void GTextureWiiImpl::SetWrapMode(_GXTexWrapMode mode)
{
    GXInitTexObjWrapMode(&Tex, mode, mode);
    if (IsTransparent)
        GXInitTexObjWrapMode(&AlphaTex, mode, mode);
}

inline GRendererWiiImpl::GFxFillStyle::GFxFillStyle()
{
    Mode = FM_None;
    HasNonzeroAdditiveCxform = false;
    HasNonzeroBitmapAdditiveColor = false;
}

inline GRendererWiiImpl::GRendererWiiImpl()
{
    ModeSet = 0;
    EnableAntialias = 0;
    pVertexData = 0;
    pIndexData = 0;
    IndexBufferSize = 0;
    VertexBufferSize = 0;
    IndexFmt = 0;
    VertexFmt = (GRenderer::VertexFormat)0;
    StencilCounter = 0;
    DrawingMasks = 0;
    BlendModeStack.set_size_policy(std::garray<GRenderer::BlendType>::Buffer_NoShrink);
}


// 0x802C39C8, size 0x238, line 215
inline GRendererWiiImpl::~GRendererWiiImpl()
{

    while (Textures.pFirst != &Textures)
        ((GTextureWiiImpl *)Textures.pFirst)->RemoveFromRenderer();

    CacheList.ReleaseList();

    if (ModeSet)
        ResetVideoMode();
}

inline void GRendererWiiImpl::SetTexgenState(GTexture *ptexture, const GMatrix2D &matrix, unsigned int texCoord, unsigned int texMtx)
{
    GASSERT(ptexture);
    GTextureWiiImpl *ptex = (GTextureWiiImpl *)ptexture;
    float InvWidth = 1.0f / ptex->Width;
    float InvHeight = 1.0f / ptex->Height;
    float TexMatrix[2][4];

    TexMatrix[0][0] = matrix.M_[0][0] * InvWidth;
    TexMatrix[0][1] = matrix.M_[0][1] * InvWidth;
    TexMatrix[0][2] = 0.0f;
    TexMatrix[0][3] = matrix.M_[0][2] * InvWidth;
    TexMatrix[1][0] = matrix.M_[1][0] * InvHeight;
    TexMatrix[1][1] = matrix.M_[1][1] * InvHeight;
    TexMatrix[1][2] = 0.0f;
    TexMatrix[1][3] = matrix.M_[1][2] * InvHeight;

    GXLoadTexMtxImm(TexMatrix, texMtx, GX_MTX2x4);
    GXSetTexCoordGen(texCoord, GX_TG_MTX2x4, GX_TG_POS, texMtx);
}

inline void GRendererWiiImpl::GFxFillStyle::Disable()
{
    Mode = FM_None;
    Fill.pTexture = 0;
}

inline void GRendererWiiImpl::GFxFillStyle::SetColor(GColor color)
{
    Mode = FM_Color;
    Color = color;
}

inline void GRendererWiiImpl::GFxFillStyle::SetCxform(const GRenderer::Cxform &colorTransform)
{
    BitmapColorTransform = colorTransform;

    if (BitmapColorTransform.M_[0][1] > 1.0f || BitmapColorTransform.M_[1][1] > 1.0f || BitmapColorTransform.M_[2][1] > 1.0f || BitmapColorTransform.M_[3][1] > 1.0f)
        HasNonzeroAdditiveCxform = true;
    else
        HasNonzeroAdditiveCxform = false;
}

inline void GRendererWiiImpl::GFxFillStyle::SetBitmap(const GRenderer::FillTexture *pfill, const GRenderer::Cxform &colorTransform)
{
    Mode = FM_Bitmap;
    Fill = *pfill;
    Color = GColor(0xFFFFFFFF);
    SetCxform(colorTransform);
}

inline void GRendererWiiImpl::GFxFillStyle::SetGouraudFill(GRenderer::GouraudFillType gfill, const GRenderer::FillTexture *ptexture0, const GRenderer::FillTexture *ptexture1, const GRenderer::FillTexture *ptexture2, const GRenderer::Cxform &colorTransform)
{
    if (ptexture0 || ptexture1 || ptexture2)
    {
        const GRenderer::FillTexture *p = ptexture0;
        if (!p)
            p = ptexture1;
        SetBitmap(p, colorTransform);
        if (ptexture1)
            Fill2 = *ptexture1;
    }
    else
    {
        SetCxform(colorTransform);
        Fill.pTexture = 0;
    }

    Mode = FM_Gouraud;
    GouraudType = gfill;
}

// Writes a constant alpha for the shape of a mask
inline void GRendererWiiImpl::GFxFillStyle::ApplyDrawMask(GRendererWiiImpl *prenderer) const
{
    GXSetNumChans(1);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);

    _GXColor maskColor;
    maskColor.r = maskColor.g = maskColor.b = 0;
    maskColor.a = 10;
    GXSetTevColor(GX_TEVREG0, maskColor);

    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO);
    GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);
    GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_A0);
    GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);
}

inline unsigned int GRendererWiiImpl::GFxFillStyle::SetupBasicTevStages_Color(unsigned int stage, GRendererWiiImpl *prenderer) const
{
    GXSetNumChans(1);
    GXSetTevOrder(stage, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    GXSetTevColorIn(stage, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_RASC);
    GXSetTevAlphaIn(stage, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);
    GXSetTevColorOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);
    GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);
    prenderer->ApplyColor(Color);
    return stage + 1;
}

// previous * factor in register 1 + sum in register 0
inline void GRendererWiiImpl::GFxFillStyle::ApplyCxform(unsigned int stage, _GXTevColorArg colorArg, _GXTevAlphaArg alphaArg) const
{
    _GXColor mult;
    mult.r = (unsigned char)(255.0f * BitmapColorTransform.M_[0][0]);
    mult.g = (unsigned char)(255.0f * BitmapColorTransform.M_[1][0]);
    mult.b = (unsigned char)(255.0f * BitmapColorTransform.M_[2][0]);
    mult.a = (unsigned char)(255.0f * BitmapColorTransform.M_[3][0]);

    _GXColorS10 add;
    add.r = (short)BitmapColorTransform.M_[0][1];
    add.g = (short)BitmapColorTransform.M_[1][1];
    add.b = (short)BitmapColorTransform.M_[2][1];
    add.a = (short)BitmapColorTransform.M_[3][1];

    GXSetTevColorS10(GX_TEVREG0, add);
    GXSetTevColor(GX_TEVREG1, mult);
    GXSetTevColorIn(stage, GX_CC_ZERO, colorArg, GX_CC_C1, GX_CC_C0);
    GXSetTevAlphaIn(stage, GX_CA_ZERO, alphaArg, GX_CA_A1, GX_CA_A0);
    GXSetTevColorOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
}

inline unsigned int GRendererWiiImpl::GFxFillStyle::SetupBasicTevStages_Bitmap(unsigned int stage, GRendererWiiImpl *prenderer) const
{
    GXSetTevOrder(stage, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    ApplyCxform(stage, ((GTextureWiiImpl *)Fill.pTexture)->IsAlpha ? GX_CC_ONE : GX_CC_TEXC, GX_CA_TEXA);
    return stage + 1;
}

inline unsigned int GRendererWiiImpl::GFxFillStyle::SetupBasicTevStages_BitmapText(unsigned int stage, GRendererWiiImpl *prenderer) const
{
    GXSetTevOrder(stage, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    GXSetTevColorIn(stage, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_RASC);
    GXSetTevAlphaIn(stage, GX_CA_ZERO, GX_CA_TEXA, GX_CA_RASA, GX_CA_ZERO);
    GXSetTevColorOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    stage++;
    GXSetTevOrder(stage, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    ApplyCxform(stage, GX_CC_CPREV, GX_CA_APREV);
    return stage + 1;
}

inline unsigned int GRendererWiiImpl::GFxFillStyle::SetTevStage_FactorA(unsigned int stage, GRendererWiiImpl *prenderer) const
{
    GXSetTevOrder(stage, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR1A1);
    GXSetTevColorIn(stage, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_CPREV);
    GXSetTevAlphaIn(stage, GX_CA_ZERO, GX_CA_APREV, GX_CA_RASA, GX_CA_ZERO);
    GXSetTevColorOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    return ++stage;
}

inline unsigned int GRendererWiiImpl::GFxFillStyle::SetupTevStagesForBlendMode(unsigned int stage, GRendererWiiImpl *prenderer) const
{
    if (prenderer->BlendMode == GRenderer::Blend_Subtract || prenderer->BlendMode == GRenderer::Blend_Multiply || (prenderer->RenderMode & GViewport::View_AlphaComposite))
    {
        GXSetTevOrder(stage, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
        GXSetTevColorIn(stage, GX_CC_ZERO, GX_CC_CPREV, GX_CC_APREV, GX_CC_ZERO);
        GXSetTevAlphaIn(stage, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_APREV);
        GXSetTevColorOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);
        GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);
        stage++;
    }
    return stage;
}

inline void GRendererWiiImpl::ApplyColor(GColor c)
{
    _GXColor matColor = {c.Channels.Red, c.Channels.Green, c.Channels.Blue, c.Channels.Alpha};
    GXSetChanMatColor(GX_COLOR0A0, matColor);
    GXSetChanCtrl(GX_COLOR0A0, GX_DISABLE, GX_SRC_REG, GX_SRC_REG, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);
}

inline void GRendererWiiImpl::ApplyBlendMode(GRenderer::BlendType mode)
{
    struct BlendModeDesc
    {
        int type;
        int srcFactor;
        int dstFactor;
        int op;
    };
    static const BlendModeDesc blendModes[16] = {
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},    // None
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},    // Normal
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},    // Layer
        {GX_BM_BLEND, GX_BL_DSTCLR, GX_BL_INVSRCALPHA, GX_LO_COPY},      // Multiply
        {GX_BM_NONE, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},     // Screen
        {GX_BM_NONE, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},     // Lighten
        {GX_BM_NONE, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},     // Darken
        {GX_BM_NONE, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},     // Difference
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_COPY},            // Add
        {GX_BM_SUBTRACT, GX_BL_ONE, GX_BL_ONE, GX_LO_COPY},              // Subtract
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},    // Invert
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},    // Alpha
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},    // Erase
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},    // Overlay
        {GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_COPY},    // HardLight
        {GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_COPY},                 // for the masks
    };

    GASSERT((unsigned int)mode < 16);
    if ((unsigned int)mode >= 16)
        mode = GRenderer::Blend_None;

    const BlendModeDesc &desc = blendModes[mode];
    if (RenderMode & GViewport::View_AlphaComposite)
    {
        if (desc.srcFactor == GX_BL_SRCALPHA)
            GXSetBlendMode(desc.type, GX_BL_ONE, desc.dstFactor, desc.op);
        else
            GXSetBlendMode(desc.type, desc.srcFactor, desc.dstFactor, desc.op);
        if (!DrawingMasks)
            GXSetAlphaUpdate(BlendMode != GRenderer::Blend_Add);
    }
    else
        GXSetBlendMode(desc.type, desc.srcFactor, desc.dstFactor, desc.op);
}


// 0x802BEFB0, size 0x16E8, line 571
inline void GRendererWiiImpl::GFxFillStyle::Apply(GRendererWiiImpl *pRenderer, const GMatrix2D &TransformMatrix) const
{

    GASSERT(pRenderer);

    if (pRenderer->DrawingMasks > 0)
    {
        GXSetNumChans(1);
        GXSetTevSwapMode(GX_TEVSTAGE1, GX_TEV_SWAP0, GX_TEV_SWAP0);

        ApplyDrawMask(pRenderer);
    }

    else
    {
        unsigned long nTevStage = 0;
        unsigned long nTexGen = 0;
        unsigned long nTexMap = 0;

        if (Mode == FM_Color)
        {
            GXSetNumChans(1);
            GXSetTevSwapMode(GX_TEVSTAGE1, GX_TEV_SWAP0, GX_TEV_SWAP0);
            nTevStage = SetupBasicTevStages_Color(nTevStage, pRenderer);
        }
        else if (Mode == FM_Bitmap)
        {
            GXSetNumChans(1);
            GXSetTevSwapMode(GX_TEVSTAGE1, GX_TEV_SWAP0, GX_TEV_SWAP0);

            if (Fill.pTexture)
            {
                nTexGen = 1;
                nTexMap = 1;
                nTevStage = SetupBasicTevStages_Bitmap(nTevStage, pRenderer);
                GASSERT(Fill.pTexture);
                if (Fill.WrapMode == Wrap_Clamp)
                {
                    ((GTextureWiiImpl *)Fill.pTexture)->SetWrapMode(GX_CLAMP);
                }

                else
                {
                    ((GTextureWiiImpl *)Fill.pTexture)->SetWrapMode(GX_REPEAT);
                }
                GASSERT(Fill.pTexture);
                GXLoadTexObj(&((GTextureWiiImpl *)Fill.pTexture)->Tex, GX_TEXMAP0);

                SetTexgenState(Fill.pTexture, Fill.TextureMatrix, GX_TEXCOORD0, GX_TEXMTX0);
            }
        }
        else if (Mode == FM_BitmapText)
        {
            GXSetChanCtrl(GX_COLOR0A0, GX_DISABLE, GX_SRC_VTX, GX_SRC_VTX, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);


            GXSetNumChans(1);
            GXSetTevSwapMode(GX_TEVSTAGE1, GX_TEV_SWAP0, GX_TEV_SWAP0);

            if (Fill.pTexture)
            {
                nTexGen = 1;
                nTexMap = 1;
                nTevStage = SetupBasicTevStages_BitmapText(nTevStage, pRenderer);
                GASSERT(Fill.pTexture);
                ((GTextureWiiImpl *)Fill.pTexture)->SetWrapMode(GX_CLAMP);
                GASSERT(Fill.pTexture);
                GXLoadTexObj(&((GTextureWiiImpl *)Fill.pTexture)->Tex, GX_TEXMAP0);
                GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);
            }
        }
        else if (Mode == FM_Gouraud)
        {
            GXSetChanCtrl(GX_COLOR0A0, GX_DISABLE, GX_SRC_VTX, GX_SRC_VTX, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);

            GXSetChanCtrl(GX_COLOR1A1, GX_DISABLE, GX_SRC_VTX, GX_SRC_VTX, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);


            if (!Fill.pTexture)
            {
                GXSetTevSwapMode(GX_TEVSTAGE1, GX_TEV_SWAP0, GX_TEV_SWAP0);
                GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
                ApplyCxform(GX_TEVSTAGE0, GX_CC_RASC, GX_CA_RASA);
                nTevStage += 1;

                if (pRenderer->VertexFmt == GRenderer::Vertex_XY16iC32)
                {





                    GXSetNumChans(1);
                }
                else
                {
                    GXSetNumChans(2);
                    nTevStage = SetTevStage_FactorA(nTevStage, pRenderer);
                }
            }
            else if (GouraudType == GRenderer::GFill_1Texture || GouraudType == GRenderer::GFill_1TextureColor)
            {
                nTexGen = 1;
                nTexMap = 1;
                GXSetNumChans(2);
                GASSERT(Fill.pTexture);
                if (Fill.WrapMode == Wrap_Clamp)
                    ((GTextureWiiImpl *)Fill.pTexture)->SetWrapMode(GX_CLAMP);


                else
                    ((GTextureWiiImpl *)Fill.pTexture)->SetWrapMode(GX_REPEAT);
                GASSERT(Fill.pTexture);
                GXLoadTexObj(&((GTextureWiiImpl *)Fill.pTexture)->Tex, GX_TEXMAP0);
                SetTexgenState(Fill.pTexture, Fill.TextureMatrix, GX_TEXCOORD0, GX_TEXMTX0);


                GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
                GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_RASC);
                GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);
                GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                nTevStage += 1;

                GASSERT(Fill.pTexture);
                unsigned int colorArg = ((GTextureWiiImpl *)Fill.pTexture)->IsAlpha ? GX_CC_ONE : GX_CC_TEXC;

                GXSetTevSwapMode(GX_TEVSTAGE1, GX_TEV_SWAP1, GX_TEV_SWAP0);
                GXSetTevOrder(GX_TEVSTAGE1, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR1A1);
                GXSetTevColorIn(GX_TEVSTAGE1, GX_CC_CPREV, colorArg, GX_CC_RASC, GX_CC_ZERO);
                GXSetTevAlphaIn(GX_TEVSTAGE1, GX_CA_APREV, GX_CA_TEXA, GX_CA_RASA, GX_CA_ZERO);
                GXSetTevColorOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                GXSetTevAlphaOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                nTevStage += 1;

                if (((GTextureWiiImpl *)Fill.pTexture)->IsTransparent)
                {
                    GXLoadTexObj(&((GTextureWiiImpl *)Fill.pTexture)->AlphaTex, GX_TEXMAP1);
                    GXSetTevOrder(GX_TEVSTAGE2, GX_TEXCOORD0, GX_TEXMAP1, GX_COLOR1A1);
                    GXSetTevColorIn(GX_TEVSTAGE2, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_CPREV);
                    GXSetTevAlphaIn(GX_TEVSTAGE2, GX_CA_ZERO, GX_CA_TEXA, GX_CA_APREV, GX_CA_ZERO);
                    GXSetTevColorOp(GX_TEVSTAGE2, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                    GXSetTevAlphaOp(GX_TEVSTAGE2, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                    nTevStage += 1;
                    nTexMap += 1;
                }


                GXSetTevOrder(nTevStage, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
                ApplyCxform(nTevStage, GX_CC_CPREV, GX_CA_APREV);
                nTevStage += 1;

                nTevStage = SetTevStage_FactorA(nTevStage, pRenderer);
            }
            else
            {
                nTexGen = 2;
                nTexMap = 2;
                GXSetNumChans(2);
                GXSetTevSwapMode(GX_TEVSTAGE1, GX_TEV_SWAP1, GX_TEV_SWAP0);
                GASSERT(Fill.pTexture);
                if (Fill.WrapMode == Wrap_Clamp)
                    ((GTextureWiiImpl *)Fill.pTexture)->SetWrapMode(GX_CLAMP);


                else
                    ((GTextureWiiImpl *)Fill.pTexture)->SetWrapMode(GX_REPEAT);
                GASSERT(Fill.pTexture);
                GXLoadTexObj(&((GTextureWiiImpl *)Fill.pTexture)->Tex, GX_TEXMAP0);
                SetTexgenState(Fill.pTexture, Fill.TextureMatrix, GX_TEXCOORD0, GX_TEXMTX0);
                GASSERT(Fill2.pTexture);
                if (Fill2.WrapMode == Wrap_Clamp)
                    ((GTextureWiiImpl *)Fill2.pTexture)->SetWrapMode(GX_CLAMP);


                else
                    ((GTextureWiiImpl *)Fill2.pTexture)->SetWrapMode(GX_REPEAT);

                GXLoadTexObj(&((GTextureWiiImpl *)Fill2.pTexture)->Tex, GX_TEXMAP1);
                SetTexgenState(Fill2.pTexture, Fill2.TextureMatrix, GX_TEXCOORD1, GX_TEXMTX1);


                unsigned int colorArg0 = ((GTextureWiiImpl *)Fill.pTexture)->IsAlpha ? GX_CC_ONE : GX_CC_TEXC;
                GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
                GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, colorArg0);
                GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_TEXA);
                GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                nTevStage += 1;



                unsigned int colorArg1 = ((GTextureWiiImpl *)Fill2.pTexture)->IsAlpha ? GX_CC_ONE : GX_CC_TEXC;
                GXSetTevOrder(GX_TEVSTAGE1, GX_TEXCOORD1, GX_TEXMAP1, GX_COLOR1A1);
                GXSetTevColorIn(GX_TEVSTAGE1, colorArg1, GX_CC_CPREV, GX_CC_RASC, GX_CC_ZERO);
                GXSetTevAlphaIn(GX_TEVSTAGE1, GX_CA_TEXA, GX_CA_APREV, GX_CA_RASA, GX_CA_ZERO);
                GXSetTevColorOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                GXSetTevAlphaOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                nTevStage += 1;


                GXSetTevOrder(GX_TEVSTAGE2, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
                ApplyCxform(GX_TEVSTAGE2, GX_CC_CPREV, GX_CA_APREV);
                nTevStage += 1;
            }
        }


        if (pRenderer->StencilCounter > 0)
        {
            {
            float TexMatrix[2][4];
            GMatrix2D mat(pRenderer->ViewportMatrix2);
            mat *= TransformMatrix;

            TexMatrix[0][0] = mat.M_[0][0];
            TexMatrix[0][1] = mat.M_[0][1];
            TexMatrix[0][2] = 0.0f;
            TexMatrix[0][3] = mat.M_[0][2];

            TexMatrix[1][0] = mat.M_[1][0];
            TexMatrix[1][1] = mat.M_[1][1];
            TexMatrix[1][2] = 0.0f;
            TexMatrix[1][3] = mat.M_[1][2];

            GXLoadTexMtxImm(TexMatrix, GX_TEXMTX7, GX_MTX2x4);
            GXSetTexCoordGen(nTexGen, GX_TG_MTX2x4, GX_TG_POS, GX_TEXMTX7);
            }




            GXLoadTexObj(&pRenderer->AlphaTexture, nTexMap);
            GXSetTevOrder(nTevStage, nTexGen, nTexMap, GX_COLOR0A0);



            _GXColor constAlphaColor;
            constAlphaColor.r = 207; constAlphaColor.g = constAlphaColor.b = 0;
            constAlphaColor.a = pRenderer->StencilCounter * 10;
            GXSetTevColor(GX_TEVREG2, constAlphaColor);

            GXSetTevColorIn(nTevStage, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_CPREV);
            GXSetTevColorOp(nTevStage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);
            GXSetTevAlphaIn(nTevStage, GX_CA_TEXA, GX_CA_A2, GX_CA_APREV, GX_CA_ZERO);
            GXSetTevAlphaOp(nTevStage, GX_TEV_COMP_A8_EQ, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);

            GXSetAlphaCompare(GX_GREATER, 0, GX_AOP_AND, GX_ALWAYS, 0);

            nTevStage += 1;
            nTexGen += 1;
        }


        nTevStage = SetupTevStagesForBlendMode(nTevStage, pRenderer);
        GXSetNumTevStages(nTevStage);
        GXSetNumTexGens(nTexGen);
    }
}

// 0x802BEEC0, size 0xE8, line 857
inline void GRendererWiiImpl::GFxFillStyle::SetBitmapText(GTexture *ptexture, const GRenderer::Cxform &colorTransform)
{
    Mode = FM_BitmapText;
    Color = GColor(0xFFFFFFFF);

    Fill.pTexture = ptexture;
    Fill.SampleMode = Sample_Linear;
    Fill.WrapMode = Wrap_Clamp;
    Fill.TextureMatrix.SetIdentity();

    SetCxform(colorTransform);
}

// 0x802C38FC, size 0xCC, line 915
inline GTextureWii *GRendererWiiImpl::CreateTexture()
{
    GTextureWiiImpl *ptexture = new GTextureWiiImpl(this);
    return ptexture;
}

// 0x802C38BC, size 0x40, line 922
inline bool GRendererWiiImpl::GetRenderCaps(GRenderer::RenderCaps *pcaps)
{
    if (!ModeSet)
    {
        GFC_DEBUG_WARNING(1, "GRendererWiiImpl::GetRenderCaps fails - video mode not set");
        return false;
    }

    RenderCapBits capBits = (RenderCapBits)(Cap_NestedMasks | 0xC | Cap_Index16);



    pcaps->BlendModes = (1 << Blend_None) | (1 << Blend_Normal) | (1 << Blend_Multiply) | (1 << Blend_Add) | (1 << Blend_Subtract);

    pcaps->VertexFormats = (1 << Vertex_None) | (1 << Vertex_XY16i) | (1 << Vertex_XY16iC32) | (1 << Vertex_XY16iCF32);
    pcaps->CapBits = capBits | Cap_FillGouraud | Cap_FillGouraudTex | Cap_CxformAdd;

    pcaps->MaxTextureSize = 1024;

    return true;
}

// 0x802C2F24, size 0x998, line 956
inline void GRendererWiiImpl::BeginDisplay(GColor backgroundColor, const GViewport &viewport, float x0, float x1, float y0, float y1)



{
    if (!ModeSet)
    {
        GFC_DEBUG_WARNING(1, "GRendererWiiImpl::BeginDisplay fails - video mode not set");
        return;
    }

    RenderMode = viewport.Flags & GViewport::View_AlphaComposite;
    Viewport = viewport;


    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XY, GX_S16, 0);
    GXSetVtxAttrFmt(GX_VTXFMT2, GX_VA_POS, GX_POS_XY, GX_S16, 0);
    GXSetVtxAttrFmt(GX_VTXFMT2, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    GXSetVtxAttrFmt(GX_VTXFMT3, GX_VA_POS, GX_POS_XY, GX_S16, 0);
    GXSetVtxAttrFmt(GX_VTXFMT3, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    GXSetVtxAttrFmt(GX_VTXFMT3, GX_VA_CLR1, GX_CLR_RGBA, GX_RGBA8, 0);
    GXSetVtxAttrFmt(GX_VTXFMT1, GX_VA_POS, GX_POS_XY, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT4, GX_VA_POS, GX_POS_XY, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT4, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    GXSetVtxAttrFmt(GX_VTXFMT4, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT6, GX_VA_POS, GX_POS_XYZ, GX_S16, 0);

    GXSetTevSwapModeTable(GX_TEV_SWAP0, GX_CH_RED, GX_CH_GREEN, GX_CH_BLUE, GX_CH_ALPHA);
    GXSetTevSwapModeTable(GX_TEV_SWAP1, GX_CH_RED, GX_CH_GREEN, GX_CH_BLUE, GX_CH_BLUE);



    float dx = x1 - x0;
    float dy = y1 - y0;
    if (dx < 1) dx = 1;
    if (dy < 1) dy = 1;

    float clipX0 = -1;
    float clipX1 = 1;
    float clipY0 = -1;
    float clipY1 = 1;


    ViewportMatrix.SetIdentity();

    ViewportMatrix.M_[0][0] = 2 / dx;
    ViewportMatrix.M_[1][1] = 2 / dy;

    ViewportMatrix.M_[0][2] = -1 - ViewportMatrix.M_[0][0] * x0;
    ViewportMatrix.M_[1][2] = -1 - ViewportMatrix.M_[1][1] * y0;

    ViewportMatrix *= UserMatrix;


    Viewport.Left = Viewport.Left & ~1;
    Viewport.Top = Viewport.Top & ~1;
    Viewport.Width = (Viewport.Width + viewport.Left + 1 - Viewport.Left) & ~1;
    Viewport.Height = (Viewport.Height + viewport.Top + 1 - Viewport.Top) & ~1;






    ViewportMatrix2.SetIdentity();
    ViewportMatrix2.M_[0][0] = (float)Viewport.Width / (float)AlphaTexWidth / dx;
    ViewportMatrix2.M_[1][1] = (float)Viewport.Height / (float)AlphaTexHeight / dy;
    ViewportMatrix2.M_[0][2] = (float)(viewport.Left - Viewport.Left) / (float)AlphaTexWidth - ViewportMatrix2.M_[0][0] * x0;
    ViewportMatrix2.M_[1][2] = (float)(viewport.Top - Viewport.Top) / (float)AlphaTexHeight - ViewportMatrix2.M_[1][1] * y0;


    {
        float oProjection[4][4];
        float nNear = 0, nFar = 255;

        C_MTXOrtho(oProjection, -1, 1, -1, 1, nNear, nFar);
        GXSetProjection(oProjection, GX_ORTHOGRAPHIC);
    }

    if (pRmode->field_rendering && !(viewport.Flags & GViewport::View_IsRenderTexture))
        GXSetViewportJitter(viewport.Left, viewport.Top, viewport.Width, viewport.Height, 0, 1, VIGetNextField());

    else
        GXSetViewport(viewport.Left, viewport.Top, viewport.Width, viewport.Height, 0, 1);

    float idm[3][4];
    PSMTXIdentity(idm);
    GXLoadPosMtxImm(idm, GX_PNMTX2);


    GXSetCurrentMtx(GX_PNMTX2);


    BlendModeStack.clear();
    BlendModeStack.reserve(16);
    BlendMode = Blend_None;
    ApplyBlendMode(BlendMode);

    GXSetZMode(GX_FALSE, GX_ALWAYS, GX_FALSE);

    _GXColor BLACK = {0, 0, 0, 0};
    _GXColor WHITE = {255, 255, 255, 255};

    GXSetFog(GX_FOG_NONE, 0, 1, 0, 1, BLACK);
    GXSetClipMode(GX_CLIP_DISABLE);
    GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_AND, GX_ALWAYS, 0);
    GXSetCullMode(GX_CULL_NONE);

    GXSetScissor(viewport.Left, viewport.Top, viewport.Width, viewport.Height);


    StencilCounter = 0;
    DrawingMasks = 0;


    GXSetNumChans(1);
    GXSetChanCtrl(GX_COLOR0A0, GX_DISABLE, GX_SRC_REG, GX_SRC_REG, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);
    GXSetChanCtrl(GX_COLOR1A1, GX_DISABLE, GX_SRC_REG, GX_SRC_REG, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);
    GXSetChanAmbColor(GX_COLOR0A0, WHITE);
    GXSetChanAmbColor(GX_COLOR1A1, WHITE);
    GXSetChanMatColor(GX_COLOR0A0, WHITE);
    GXSetChanMatColor(GX_COLOR1A1, WHITE);


    GXSetNumTexGens(0);
    GXSetNumIndStages(0);

    for (int i = 0; i < 8; i++)
    {
        GXSetTevDirect(i);
        GXSetTevSwapMode(i, GX_TEV_SWAP0, GX_TEV_SWAP0);
        GXEnableTexOffsets(i, GX_DISABLE, GX_DISABLE);
        GXSetTexCoordGen(i, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);

        GXSetTexCoordScaleManually(i, GX_FALSE, 1, 1);
        GXSetTexCoordCylWrap(i, GX_FALSE, GX_FALSE);
    }


    if (backgroundColor.GetAlpha() > 0)
    {



        ApplyColor(backgroundColor.Raw);

        GXClearVtxDesc();
        GXSetVtxDesc(GX_VA_POS, GX_DIRECT);

        GXSetNumTevStages(1);
        GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
        GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);

        GXBegin(GX_QUADS, GX_VTXFMT1, 4);
        int left = -1, right = 1, bottom = -1, top = 1;
        GXPosition2f32(right, top);
        GXPosition2f32(right, bottom);
        GXPosition2f32(left, bottom);
        GXPosition2f32(left, top);
        GXEnd();
    }

}

// 0x802C2EB4, size 0x70, line 1120
inline void GRendererWiiImpl::EndDisplay()
{
    GXSetCurrentMtx(GX_PNMTX0);
    GXSetNumTevStages(1);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetClipMode(GX_CLIP_ENABLE);
    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);
}

// 0x802C2E80, size 0x34, line 1131
inline void GRendererWiiImpl::SetMatrix(const GMatrix2D &m)
{
    CurrentMatrix = m;
}

// 0x802C2E4C, size 0x34, line 1136
inline void GRendererWiiImpl::SetUserMatrix(const GMatrix2D &m)
{
    UserMatrix = m;
}

// 0x802C2E08, size 0x44, line 1142
inline void GRendererWiiImpl::SetCxform(const GRenderer::Cxform &cx)
{
    CurrentCxform = cx;
}

// 0x802C2BE8, size 0x220, line 1212
inline void GRendererWiiImpl::PushBlendMode(GRenderer::BlendType mode)
{









    BlendModeStack.push_back(BlendMode);

    if (mode > Blend_Layer && BlendMode != mode)
    {
        BlendMode = mode;
        ApplyBlendMode(BlendMode);
    }
}

// 0x802C29AC, size 0x23C, line 1233
inline void GRendererWiiImpl::PopBlendMode()
{
    if (BlendModeStack.size() != 0)
    {

        BlendType newBlendMode = Blend_None;

        for (int i = BlendModeStack.size() - 1; i >= 0; i--)
            if (BlendModeStack[i] > Blend_Layer)
            {
                newBlendMode = BlendModeStack[i];
                break;
            }

        BlendModeStack.pop_back();

        if (newBlendMode != BlendMode)
        {
            BlendMode = newBlendMode;
            ApplyBlendMode(BlendMode);
        }
    }
    else
    {

        GFC_DEBUG_WARNING(1, "GRendererWiiImpl::PopBlendMode - blend mode stack is empty");
    }
}

// 0x802C076C, size 0xBC, line 1264
inline void GRendererWiiImpl::ApplyMatrix(const GMatrix2D &matIn)
{
    float modelViewMatrix[3][4];
    PSMTXIdentity(modelViewMatrix);

    GMatrix2D m(ViewportMatrix);
    m *= matIn;


    modelViewMatrix[0][0] = m.M_[0][0];
    modelViewMatrix[0][1] = m.M_[0][1];
    modelViewMatrix[0][3] = m.M_[0][2];

    modelViewMatrix[1][0] = m.M_[1][0];
    modelViewMatrix[1][1] = m.M_[1][1];
    modelViewMatrix[1][3] = m.M_[1][2];

    GXLoadPosMtxImm(modelViewMatrix, GX_PNMTX0);
    GXSetCurrentMtx(GX_PNMTX0);
}

// 0x802C0698, size 0xD4, line 1286
inline void GRendererWiiImpl::ApplyMatrix(const GMatrix2D &matIn, float z)
{
    float modelViewMatrix[3][4];
    PSMTXIdentity(modelViewMatrix);

    GMatrix2D m(ViewportMatrix);
    m *= matIn;


    modelViewMatrix[0][0] = m.M_[0][0];
    modelViewMatrix[0][1] = m.M_[0][1];
    modelViewMatrix[0][3] = m.M_[0][2];

    modelViewMatrix[1][0] = m.M_[1][0];
    modelViewMatrix[1][1] = m.M_[1][1];
    modelViewMatrix[1][3] = m.M_[1][2];

    modelViewMatrix[2][3] = z;

    GXLoadPosMtxImm(modelViewMatrix, GX_PNMTX0);
    GXSetCurrentMtx(GX_PNMTX0);
}

// 0x802C299C, size 0x10, line 1325
inline void GRendererWiiImpl::FillStyleDisable()
{
    CurrentStyles[FILL_STYLE].Disable();
}

// 0x802C298C, size 0x10, line 1331
inline void GRendererWiiImpl::LineStyleDisable()
{
    CurrentStyles[LINE_STYLE].Disable();
}

// 0x802C293C, size 0x50, line 1339
inline void GRendererWiiImpl::FillStyleColor(GColor color)
{
    CurrentStyles[FILL_STYLE].SetColor(CurrentCxform.Transform(color));
}

// 0x802C28EC, size 0x50, line 1347
inline void GRendererWiiImpl::LineStyleColor(GColor color)
{
    CurrentStyles[LINE_STYLE].SetColor(CurrentCxform.Transform(color));
}

// 0x802C27EC, size 0x100, line 1352
inline void GRendererWiiImpl::FillStyleBitmap(const GRenderer::FillTexture *pfill)
{
    CurrentStyles[FILL_STYLE].SetBitmap(pfill, CurrentCxform);
}

// 0x802C25D4, size 0x218, line 1358
inline void GRendererWiiImpl::FillStyleGouraud(GRenderer::GouraudFillType gfill, const GRenderer::FillTexture *ptexture0, const GRenderer::FillTexture *ptexture1, const GRenderer::FillTexture *ptexture2)



{
    CurrentStyles[FILL_STYLE].SetGouraudFill(gfill, ptexture0, ptexture1, ptexture2, CurrentCxform);
}

// 0x802C25C8, size 0xC, line 1366
inline void GRendererWiiImpl::SetVertexData(const void *pvertices, int numVertices, GRenderer::VertexFormat vf, GRenderer::CacheProvider *pcache)
{
    pVertexData = (void *)pvertices;
    VertexFmt = vf;



    CacheList.VerifyCachedData(this, pcache, CacheNode::Buffer_Vertex, (pvertices != 0), numVertices, ((pvertices && numVertices > 0) ? *((short *)pvertices) : 0));

}

// 0x802C25BC, size 0xC, line 1377
inline void GRendererWiiImpl::SetIndexData(const void *pindices, int numIndices, GRenderer::IndexFormat idxf, GRenderer::CacheProvider *pcache)
{
    pIndexData = (void *)pindices;
    IndexFmt = idxf;



    CacheList.VerifyCachedData(this, pcache, CacheNode::Buffer_Index, (pindices != 0), numIndices, ((pindices && numIndices > 0) ? *((short *)pindices) : 0));

}

// 0x802C25B8, size 0x4, line 1388
inline void GRendererWiiImpl::ReleaseCachedData(GRenderer::CachedData *pdata, GRenderer::CachedDataType type)
{

    CacheList.ReleaseCachedData(pdata, type);
}

// 0x802C21CC, size 0x3DC, line 1397
inline void GRendererWiiImpl::DrawIndexedTriList(int baseVertexIndex, int minVertexIndex, int numVertices, int startIndex, int triangleCount)

{

    if (!DrawingMasks && StencilCounter > 0)

        GXInvalidateTexAll();


    if (!ModeSet)
        return;


    if (!pVertexData || !pIndexData || !IndexFmt || IndexFmt == Index_32)
    {
        GFC_DEBUG_WARNING(!pVertexData, "GRendererWiiImpl::DrawIndexedTriList failed, vertex data not specified");
        GFC_DEBUG_WARNING(!pIndexData, "GRendererWiiImpl::DrawIndexedTriList failed, index data not specified");
        GFC_DEBUG_WARNING(!IndexFmt, "GRendererWiiImpl::DrawIndexedTriList failed, index buffer format not specified");
        GFC_DEBUG_WARNING(IndexFmt == Index_32, "GRendererWiiImpl::DrawIndexedTriList failed, 32 bit indices are not supported");
        return;
    }



    unsigned short vertexStride;
    _GXVtxFmt vf;
    switch (VertexFmt)
    {
    case Vertex_XY16i:

        vertexStride = 2 * sizeof(short);
        vf = GX_VTXFMT0;
        break;

    case Vertex_XY16iC32:

        vertexStride = 2 * sizeof(short) + 4;
        vf = GX_VTXFMT2;
        break;

    case Vertex_XY16iCF32:

        vertexStride = 2 * sizeof(short) + 8;
        vf = GX_VTXFMT3;
        break;

    default:
        GFC_DEBUG_WARNING(1, "GRendererWiiImpl::DrawIndexedTriList failed, unsupported vertex format");
        return;
    }


    short *pVerts16 = (short *)((unsigned char *)pVertexData + baseVertexIndex * vertexStride);



    unsigned short *pindices16 = (unsigned short *)pIndexData + startIndex;


    CurrentStyles[FILL_STYLE].Apply(this, CurrentMatrix);


    if (DrawingMasks > 0)
        ApplyMatrix(CurrentMatrix, -StencilCounter * 10);
    else
        ApplyMatrix(CurrentMatrix);




    GXClearVtxDesc();
    DCFlushRange(pVerts16, numVertices * vertexStride);
    GXInvalidateVtxCache();

    switch (VertexFmt)
    {
    case Vertex_XY16i:
        GXSetVtxDesc(GX_VA_POS, GX_DIRECT);

        GXBegin(GX_TRIANGLES, vf, triangleCount * 3);
        for (unsigned short i = 0; i < triangleCount * 3; i++)
        {
            unsigned short index = pindices16[i];
            GXPosition2s16(pVerts16[index * 2], pVerts16[index * 2 + 1]);
        }
        GXEnd();
        break;

    case Vertex_XY16iC32:
        GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
        GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);

        GXBegin(GX_TRIANGLES, vf, triangleCount * 3);
        for (unsigned short i = 0; i < triangleCount * 3; i++)
        {
            unsigned short index = pindices16[i];
            GXPosition2s16(((VertexXY16iC32 *)pVerts16)[index].x, ((VertexXY16iC32 *)pVerts16)[index].y);
            GColor c(((VertexXY16iC32 *)pVerts16)[index].Color);
            GXColor4u8(c.GetBlue(), c.GetGreen(), c.GetRed(), c.GetAlpha());
        }
        GXEnd();
        break;

    case Vertex_XY16iCF32:
        GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
        GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
        GXSetVtxDesc(GX_VA_CLR1, GX_DIRECT);

        GXBegin(GX_TRIANGLES, vf, triangleCount * 3);
        for (unsigned short i = 0; i < triangleCount * 3; i++)
        {
            unsigned short index = pindices16[i];
            GXPosition2s16(((VertexXY16iCF32 *)pVerts16)[index].x, ((VertexXY16iCF32 *)pVerts16)[index].y);
            GColor c(((VertexXY16iCF32 *)pVerts16)[index].Color);
            GColor c1(((VertexXY16iCF32 *)pVerts16)[index].FactorsColor);
            GXColor4u8(c.GetBlue(), c.GetGreen(), c.GetRed(), c.GetAlpha());
            GXColor4u8(c1.GetBlue(), c1.GetGreen(), c1.GetRed(), c1.GetAlpha());
        }
        GXEnd();
        break;
    }

    RenderStats.Triangles += triangleCount;
    RenderStats.Primitives++;

    GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_AND, GX_ALWAYS, 0);
}

// 0x802C0880, size 0x194C, line 1527 (does not match yet)
inline void GRendererWiiImpl::DrawLineStrip(int baseVertexIndex, int lineCount)
{
    if (!ModeSet)
        return;


    if (!pVertexData)
    {
        GFC_DEBUG_WARNING(!pVertexData, "GRendererWiiImpl::DrawLineStrip failed, vertex data not specified");
        return;
    }


    CurrentStyles[LINE_STYLE].Apply(this, CurrentMatrix);

    ApplyMatrix(CurrentMatrix);





    if (VertexFmt != Vertex_XY16i)
    {
        GFC_DEBUG_WARNING(1, "GRendererWiiImpl::DrawLineStrip failed, unsupported vertex format");
        return;
    }









    short *pVerts16 = (short *)pVertexData + baseVertexIndex * 2;

    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);


    GXBegin(GX_LINESTRIP, GX_VTXFMT6, lineCount + 1);
    for (unsigned short nIdx = 0; nIdx < lineCount + 1; nIdx++)
    {
        GXPosition3s16(pVerts16[nIdx * 2], pVerts16[nIdx * 2 + 1], 0);
    }
    GXEnd();

    RenderStats.Lines += lineCount;
    RenderStats.Primitives++;
}

// 0x802BEB78, size 0x344, line 1585
inline void GRendererWiiImpl::DrawBitmaps(GRenderer::BitmapDesc *pbitmapList, int listSize, int startIndex, int count, const GTexture *pti, const GMatrix2D &m, GRenderer::CacheProvider *pcache)


{
    if (!ModeSet || !pbitmapList || !pti)
        return;


    if (!pti)
        return;








    CacheList.VerifyCachedData(this, pcache, CacheNode::Buffer_BitmapList, pbitmapList != 0, listSize, (pbitmapList && listSize) ? (int)pbitmapList->Coords.Left : 0);




    if (!DrawingMasks && StencilCounter > 0)

        GXInvalidateTexAll();


    CurrentStyles[BITMAP_STYLE].SetBitmapText((GTexture *)pti, CurrentCxform);
    CurrentStyles[BITMAP_STYLE].Apply(this, m);


    if (DrawingMasks > 0)
        ApplyMatrix(m, -StencilCounter * 10);
    else
        ApplyMatrix(m);




    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);

    GXBegin(GX_QUADS, GX_VTXFMT4, count * 4);
    for (int ibitmap = 0; ibitmap < count; ibitmap++)
    {
        BitmapDesc &bd = pbitmapList[ibitmap + startIndex];

        GXPosition2f32(bd.Coords.Left, bd.Coords.Top);
        GXColor4u8(bd.Color.GetRed(), bd.Color.GetGreen(), bd.Color.GetBlue(), bd.Color.GetAlpha());
        GXTexCoord2f32(bd.TextureCoords.Left, bd.TextureCoords.Top);
        GXPosition2f32(bd.Coords.Right, bd.Coords.Top);
        GXColor4u8(bd.Color.GetRed(), bd.Color.GetGreen(), bd.Color.GetBlue(), bd.Color.GetAlpha());
        GXTexCoord2f32(bd.TextureCoords.Right, bd.TextureCoords.Top);
        GXPosition2f32(bd.Coords.Right, bd.Coords.Bottom);
        GXColor4u8(bd.Color.GetRed(), bd.Color.GetGreen(), bd.Color.GetBlue(), bd.Color.GetAlpha());
        GXTexCoord2f32(bd.TextureCoords.Right, bd.TextureCoords.Bottom);
        GXPosition2f32(bd.Coords.Left, bd.Coords.Bottom);
        GXColor4u8(bd.Color.GetRed(), bd.Color.GetGreen(), bd.Color.GetBlue(), bd.Color.GetAlpha());
        GXTexCoord2f32(bd.TextureCoords.Left, bd.TextureCoords.Bottom);
    }
    GXEnd();
    RenderStats.Primitives++;

    RenderStats.Triangles += count * 2;


    GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_AND, GX_ALWAYS, 0);
}

// 0x802BE98C, size 0x1E8, line 1675
inline void GRendererWiiImpl::BeginSubmitMask(GRenderer::SubmitMaskMode maskMode)
{
    if (!ModeSet)
        return;

    GXSetColorUpdate(GX_FALSE);










    GXSetAlphaUpdate(GX_FALSE);


    switch (maskMode)
    {
    case Mask_Clear:




        GXSetZMode(GX_TRUE, GX_ALWAYS, GX_TRUE);




        GXSetCurrentMtx(GX_IDENTITY);

        GXSetNumTevStages(1);
        GXSetNumTexGens(0);
        GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
        GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ONE);
        GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);

        GXSetTevKAlphaSel(GX_TEVSTAGE0, GX_TEV_KASEL_1);
        GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_KONST);
        GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_FALSE, GX_TEVPREV);

        GXClearVtxDesc();
        GXSetVtxDesc(GX_VA_POS, GX_DIRECT);


        GXBegin(GX_QUADS, GX_VTXFMT6, 4);






        GXPosition3s16(-320, -240, -254);
        GXPosition3s16(320, -240, -254);
        GXPosition3s16(320, 240, -254);
        GXPosition3s16(-320, 240, -254);
        GXEnd();


        GXSetDstAlpha(GX_FALSE, 0);


        BlendMode = (BlendType)15;
        StencilCounter = 1;
        break;

    case Mask_Increment:



        GXSetZMode(GX_TRUE, GX_GREATER, GX_TRUE);





        StencilCounter++;
        break;

    case Mask_Decrement:



        GXSetZMode(GX_FALSE, GX_ALWAYS, GX_FALSE);





        StencilCounter--;
        break;
    }






    DrawingMasks = 1;
}

// 0x802BE834, size 0x158, line 1779
inline void GRendererWiiImpl::EndSubmitMask()
{
    if (!ModeSet)
        return;

    DrawingMasks = 0;



    GXSetColorUpdate(GX_TRUE);

    GXSetAlphaUpdate(GX_TRUE);







    GXSetZMode(GX_FALSE, GX_ALWAYS, GX_FALSE);



    BlendMode = Blend_None;
    ApplyBlendMode(BlendMode);


    GXSetTexCopySrc(Viewport.Left, Viewport.Top, Viewport.Width, Viewport.Height);



    GXSetTexCopyDst(AlphaTexWidth, AlphaTexHeight, GX_TF_Z8, GX_FALSE);

    GXCopyTex(AlphaBuffer, GX_FALSE);
    GXPixModeSync();
    GXInvalidateTexAll();
}

// 0x802BE7CC, size 0x68, line 1818
inline void GRendererWiiImpl::DisableMask()
{
    if (!ModeSet)
        return;


    StencilCounter = 0;



    GXSetZMode(GX_FALSE, GX_ALWAYS, GX_FALSE);


    GXSetColorUpdate(GX_TRUE);
    if (!(RenderMode & GViewport::View_AlphaComposite))
        GXSetAlphaUpdate(GX_FALSE);
}

// 0x802BE768, size 0x64, line 1837
inline void GRendererWiiImpl::GetRenderStats(GRenderer::Stats *pstats, bool resetStats)
{
    if (pstats)
        memcpy(pstats, &RenderStats, sizeof(Stats));
    if (resetStats)
        RenderStats.Clear();
}

// 0x802BE6B0, size 0xB8, line 1847
inline bool GRendererWiiImpl::SetDependentVideoMode(_GXRenderModeObj *prmode, int alphaTexWidth, int alphaTexHeight)
{
    pRmode = prmode;
    ModeSet = 1;


    AlphaTexWidth = alphaTexWidth ? alphaTexWidth : prmode->fbWidth;
    AlphaTexHeight = alphaTexHeight ? alphaTexHeight : prmode->efbHeight;


    unsigned int tsize = GXGetTexBufferSize(AlphaTexWidth, AlphaTexHeight, GX_TF_Z8, GX_FALSE, 0);
    AlphaBuffer = (unsigned char *)GALLOC_ALIGN(tsize, 32);
    GXInitTexObj(&AlphaTexture, AlphaBuffer, AlphaTexWidth, AlphaTexHeight, GX_TF_Z8, GX_CLAMP, GX_CLAMP, GX_FALSE);








    return true;
}

// 0x802BE650, size 0x60, line 1871
inline bool GRendererWiiImpl::ResetVideoMode()
{
    if (!ModeSet)
        return true;

    pRmode = 0;
    ModeSet = 0;
    GFREE_ALIGN(AlphaBuffer);
    AlphaBuffer = 0;
    return true;
}

// 0x802BE640, size 0x10, line 1883
inline DisplayStatus GRendererWiiImpl::CheckDisplayStatus() const
{






    return ModeSet ? DisplayStatus_Ok : DisplayStatus_NoModeSet;
}

// 0x802AA95C, size 0x17C, line 1908
GTextureWiiImpl::~GTextureWiiImpl()
{
    ReleaseTexture();
}

// 0x802AAAD8, size 0x8, line 1914
GRenderer *GTextureWiiImpl::GetRenderer() const
{
    return pRenderer;
}

// 0x802AAAE0, size 0x14, line 1918
bool GTextureWiiImpl::IsDataValid() const
{
    return Width != 0;
}

// 0x802AAAF4, size 0x1B4, line 1949
bool GTextureWiiImpl::InitTexture(_GXTexObj *pTex, int width, int height, bool isalpha, _GXTexObj *pAlphaTex)
{
    ReleaseTexture();

    Tex = *pTex;
    pTexData = 0;
    pAlphaTexData = 0;
    Width = width;
    Height = height;
    IsAlpha = isalpha;

    if (pAlphaTex)
    {
        AlphaTex = *pAlphaTex;
        IsTransparent = true;
    }
    else
    {
        IsTransparent = false;
    }

    CallHandlers(ChangeHandler::Event_DataChange);

    return true;
}

// 0x802AACA8, size 0x248, line 1974
static unsigned char *LoadTextureTile(unsigned char *pdest, const unsigned char *psrc, unsigned int w, unsigned int h, int bpp, int srcPitch)
{
    if (bpp == 4)
        for (int j = 0; j < h; j += 4)
            for (int i = 0; i < w; i += 4, pdest += 64)
            {
                for (int jt = 0; jt < 4 && j + jt < h; jt++)
                    for (int it = 0; it < 4 && i + it < w; it++)
                    {
                        pdest[jt * 8 + it * 2] = psrc[(j + jt) * srcPitch + (i + it) * 4 + 3];
                        pdest[jt * 8 + it * 2 + 1] = psrc[(j + jt) * srcPitch + (i + it) * 4];
                        pdest[jt * 8 + it * 2 + 32] = psrc[(j + jt) * srcPitch + (i + it) * 4 + 1];
                        pdest[jt * 8 + it * 2 + 33] = psrc[(j + jt) * srcPitch + (i + it) * 4 + 2];
                    }
            }
    else if (bpp == 2)
        for (int j = 0; j < h; j += 4)
            for (int i = 0; i < w; i += 4, pdest += 32)
            {
                for (int jt = 0; jt < 4 && j + jt < h; jt++)
                    for (int it = 0; it < 4 && i + it < w; it++)
                    {
                        pdest[jt * 8 + it * 2] = psrc[(j + jt) * srcPitch + i + it];
                        pdest[jt * 8 + it * 2 + 1] = 255;
                    }
            }
    else if (bpp == 1)
        for (int j = 0; j < h; j += 4)
            for (int i = 0; i < w; i += 8, pdest += 32)
            {
                for (int jt = 0; jt < 4 && j + jt < h; jt++)
                    for (int it = 0; it < 8 && i + it < w; it++)
                    {
                        pdest[jt * 8 + it] = psrc[(j + jt) * srcPitch + i + it];
                    }
            }




    return pdest;
}

// 0x802AAEF0, size 0x1AC, line 2016
static unsigned char *LoadTextureDxt(unsigned char *pdest, const unsigned char *psrc, unsigned int w, unsigned int h)
{
    unsigned int sw = (w + 3) >> 2;
    unsigned int sh = (h + 3) >> 2;

    for (int j = 0; j < sh; j += 2)
        for (int i = 0; i < sw; i += 2, pdest += 32)
        {
            for (int jt = 0; jt < 2 && j + jt < sh; jt++)
                for (int it = 0; it < 8 && i + it < sw; it += 4)
                {
                    unsigned int src = i * 8 + it * 2 + (j + jt) * sw * 8;
                    unsigned int dst = jt * 16 + it * 2;

                    pdest[dst] = psrc[src + 1];
                    pdest[dst + 1] = psrc[src];
                    pdest[dst + 2] = psrc[src + 3];
                    pdest[dst + 3] = psrc[src + 2];

                    pdest[dst + 8] = psrc[src + 9];
                    pdest[dst + 9] = psrc[src + 8];
                    pdest[dst + 10] = psrc[src + 11];
                    pdest[dst + 11] = psrc[src + 10];

                    for (int c = 4; c < 8; c++)
                    {
                        int v = psrc[src + c];
                        pdest[dst + c] = ((v & 0xC0) >> 6) | ((v & 0x30) >> 2) | (((v & 3) << 6) | ((v & 0xC) << 2));

                        v = psrc[src + c + 8];
                        pdest[dst + c + 8] = ((v & 0xC0) >> 6) | ((v & 0x30) >> 2) | (((v & 3) << 6) | ((v & 0xC) << 2));
                    }
                }
        }


    return pdest;
}

inline unsigned int GetTextureSize(int w, int h, int bpp)
{
    if (bpp == 1)
        return ((w + 7) & ~7) * ((h + 3) & ~3);
    else if (bpp == 0)
        return ((w + 7) >> 3) * ((h + 7) >> 3) * 32;
    else
        return bpp * ((w + 3) & ~3) * ((h + 3) & ~3);
}


// Halves the picture for the next mipmap level, in place
inline int GRendererWiiImpl::MakeNextMiplevel(unsigned int *pw, unsigned int *ph, unsigned char *pdata, int bpp)
{
    unsigned int newW = *pw >> 1;
    unsigned int newH = *ph >> 1;
    if (newW < 1) newW = 1;
    if (newH < 1) newH = 1;

    if (newW * 2 != *pw || newH * 2 != *ph)
    {
        // one of the dimensions is 1 already: average of two pixels
        if (bpp == 1)
        {
            unsigned char *pout = pdata, *pin = pdata;
            for (unsigned int i = 0; i < newW * newH; i++)
            {
                int a = pin[0] + pin[1];
                pout[0] = a >> 1;
                pout++;
                pin += 2;
            }
        }
        else if (bpp == 3)
        {
            unsigned char *pout = pdata, *pin = pdata;
            for (unsigned int i = 0; i < newW * newH; i++)
            {
                int a = pin[0] + pin[3], b = pin[1] + pin[4], c = pin[2] + pin[5];
                pout[0] = a >> 1;
                pout[1] = b >> 1;
                pout[2] = c >> 1;
                pout += 3;
                pin += 6;
            }
        }
        else
        {
            unsigned char *pout = pdata, *pin = pdata;
            for (unsigned int i = 0; i < newW * newH; i++)
            {
                int a = pin[0] + pin[4], b = pin[1] + pin[5], c = pin[2] + pin[6], d = pin[3] + pin[7];
                pout[0] = a >> 1;
                pout[1] = b >> 1;
                pout[2] = c >> 1;
                pout[3] = d >> 1;
                pout += 4;
                pin += 8;
            }
        }
    }
    else
    {
        // average of four pixels
        if (bpp == 1)
        {
            for (unsigned int j = 0; j < newH; j++)
            {
                unsigned char *pout = pdata + j * newW;
                unsigned char *pin = pdata + (j << 1) * *pw;
                for (unsigned int i = 0; i < newW; i++)
                {
                    int a = pin[0] + pin[1] + (pin + *pw)[0] + (pin + *pw)[1];
                    pout[0] = a >> 2;
                    pout++;
                    pin += 2;
                }
            }
        }
        else if (bpp == 3)
        {
            for (unsigned int j = 0; j < newH; j++)
            {
                unsigned char *pout = pdata + j * (newW * 3);
                unsigned char *pin = pdata + (j << 1) * (*pw * 3);
                for (unsigned int i = 0; i < newW; i++)
                {
                    int a = pin[0] + pin[3] + (pin + *pw * 3)[0] + (pin + *pw * 3)[3], b = pin[1] + pin[4] + (pin + *pw * 3)[1] + (pin + *pw * 3)[4], c = pin[2] + pin[5] + (pin + *pw * 3)[2] + (pin + *pw * 3)[5];
                    pout[0] = a >> 2;
                    pout[1] = b >> 2;
                    pout[2] = c >> 2;
                    pout += 3;
                    pin += 6;
                }
            }
        }
        else
        {
            for (unsigned int j = 0; j < newH; j++)
            {
                unsigned char *pout = pdata + j * (newW * 4);
                unsigned char *pin = pdata + (j << 1) * (*pw * 4);
                for (unsigned int i = 0; i < newW; i++)
                {
                    int a = pin[0] + pin[4] + (pin + *pw * 4)[0] + (pin + *pw * 4)[4], b = pin[1] + pin[5] + (pin + *pw * 4)[1] + (pin + *pw * 4)[5], c = pin[2] + pin[6] + (pin + *pw * 4)[2] + (pin + *pw * 4)[6], d = pin[3] + pin[7] + (pin + *pw * 4)[3] + (pin + *pw * 4)[7];
                    pout[0] = a >> 2;
                    pout[1] = b >> 2;
                    pout[2] = c >> 2;
                    pout[3] = d >> 2;
                    pout += 4;
                    pin += 8;
                }
            }
        }
    }

    *pw = newW;
    *ph = newH;
    return 1;
}

inline unsigned char *SoftwareResample(int format, int srcWidth, int srcHeight, int srcPitch, unsigned char *psrcData, int dstWidth, int dstHeight)
{
    unsigned char *prescaled;

    switch (format)
    {
    case GImageBase::Image_RGB_888:
        prescaled = (unsigned char *)GALLOC(dstWidth * dstHeight * 4);
        GRenderer::ResizeImage(prescaled, dstWidth, dstHeight, dstWidth * 4, psrcData, srcWidth, srcHeight, srcPitch, GRenderer::ResizeRgbToRgba);
        break;
    case GImageBase::Image_ARGB_8888:
        prescaled = (unsigned char *)GALLOC(dstWidth * dstHeight * 4);
        GRenderer::ResizeImage(prescaled, dstWidth, dstHeight, dstWidth * 4, psrcData, srcWidth, srcHeight, srcPitch, GRenderer::ResizeRgbaToRgba);
        break;
    case GImageBase::Image_A_8:
        prescaled = (unsigned char *)GALLOC(dstWidth * dstHeight);
        GRenderer::ResizeImage(prescaled, dstWidth, dstHeight, dstWidth, psrcData, srcWidth, srcHeight, srcPitch, GRenderer::ResizeGray);
        break;
    }
    return prescaled;
}


// 0x802AB09C, size 0x1AFC, line 2065
bool GTextureWiiImpl::InitTexture(GImageBase *pim, int targetWidth, int targetHeight)
{

    ReleaseTexture();
    if (!pim)
    {

        CallHandlers(ChangeHandler::Event_DataChange);
        return true;
    }


    unsigned int bytesPerPixel = 0, destBpp;

    _GXTexFmt texfmt;

    if (pim->Format == GImageBase::Image_ARGB_8888)
    {
        bytesPerPixel = 4;
        texfmt = GX_TF_RGBA8;
        destBpp = 4;
        IsAlpha = false;
    }
    else if (pim->Format == GImageBase::Image_RGB_888)
    {
        bytesPerPixel = 3;

        texfmt = GX_TF_RGBA8;
        destBpp = 4;
        IsAlpha = false;
    }
    else if (pim->Format == GImageBase::Image_A_8)
    {
        bytesPerPixel = 1;
        texfmt = GX_TF_I8;
        destBpp = 1;
        IsAlpha = true;
    }
    else if (pim->Format == GImageBase::Image_DXT1)
    {
        bytesPerPixel = 1;
        texfmt = GX_TF_CMPR;
        destBpp = 0;
        IsAlpha = false;
    }
    else
    {
        GASSERT(0);
    }


    Width = (targetWidth == 0) ? pim->Width : targetWidth;
    Height = (targetHeight == 0) ? pim->Height : targetHeight;


    unsigned int w = 1; while (w < pim->Width && w <= 512) { w <<= 1; }
    unsigned int h = 1; while (h < pim->Height && h <= 512) { h <<= 1; }


    unsigned long tsize = GetTextureSize(w, h, destBpp);

    unsigned int wtmp = w, htmp = h;
    unsigned int levels = (pim->MipMapCount > 1) ? pim->MipMapCount : 0;

    if (levels)
        do
        {
            wtmp >>= 1; htmp >>= 1;
            if (wtmp < 1) wtmp = 1;
            if (htmp < 1) htmp = 1;

            tsize += GetTextureSize(wtmp, htmp, destBpp);

            levels++;
        } while (wtmp > 1 || htmp > 1);


    pTexData = GALLOC_ALIGN(tsize, 32);
    unsigned char *pdest = (unsigned char *)pTexData;

    if (!pim->IsDataCompressed() && (w != pim->Width || h != pim->Height || destBpp != bytesPerPixel))
    {



        unsigned char *prescaled = SoftwareResample(pim->Format, pim->Width, pim->Height, pim->Pitch, pim->pData, w, h);

        pdest = LoadTextureTile(pdest, prescaled, w, h, destBpp, w * destBpp);

        unsigned int mipW = w, mipH = h;
        for (int i = 1; i < levels; i++)
        {
            GRendererWiiImpl::MakeNextMiplevel(&mipW, &mipH, prescaled, destBpp);
            pdest = LoadTextureTile(pdest, prescaled, mipW, mipH, destBpp, mipW * destBpp);
        }

        GFREE(prescaled);
    }
    else if (pim->MipMapCount <= 1 && !pim->IsDataCompressed())
    {
        pdest = LoadTextureTile(pdest, pim->pData, w, h, bytesPerPixel, pim->Pitch);
        unsigned int mipW = w, mipH = h;

        for (int i = 1; i < levels; i++)
        {
            GRendererWiiImpl::MakeNextMiplevel(&mipW, &mipH, pim->pData, bytesPerPixel);
            pdest = LoadTextureTile(pdest, pim->pData, mipW, mipH, bytesPerPixel, mipW * bytesPerPixel);
        }
    }
    else
    {

        unsigned int level = 0;
        do
        {
            unsigned int mipW, mipH, mipPitch;
            unsigned char *pdata = pim->GetMipMapLevelData(level, &mipW, &mipH, &mipPitch);
            if (!pdata)
                break;



            if (pim->IsDataCompressed())





                pdest = LoadTextureDxt(pdest, pdata, mipW, mipH); else pdest = LoadTextureTile(pdest, pdata, mipW, mipH, bytesPerPixel, mipPitch);

        } while (++level < pim->MipMapCount);

        levels = pim->MipMapCount;
    }


    if (levels)
    {
        GXInitTexObj(&Tex, pTexData, w, h, texfmt, GX_CLAMP, GX_CLAMP, GX_TRUE);
        GXInitTexObjLOD(&Tex, GX_LIN_MIP_LIN, GX_LINEAR, 0, levels - 1, -0.5f, GX_FALSE, GX_FALSE, GX_ANISO_1);

        if (IsTransparent)
        {
            GXInitTexObj(&AlphaTex, pAlphaTexData, w, h, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_TRUE);
            GXInitTexObjLOD(&AlphaTex, GX_LIN_MIP_LIN, GX_LINEAR, 0, levels - 1, -0.5f, GX_FALSE, GX_FALSE, GX_ANISO_1);
        }

    }
    else
    {
        GXInitTexObj(&Tex, pTexData, w, h, texfmt, GX_CLAMP, GX_CLAMP, GX_FALSE);
        if (IsTransparent)
        {
            GXInitTexObj(&AlphaTex, pAlphaTexData, w, h, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_FALSE);
        }
    }

    DCFlushRange(pTexData, tsize);

    CallHandlers(ChangeHandler::Event_DataChange);
    return true;
}

// 0x802ACB98, size 0x8, line 2228
bool GTextureWiiImpl::InitTextureFromFile(const char *pfilename, int targetWidth, int targetHeight)
{

    return false;
}

// 0x802ACBA0, size 0x3FC, line 2244
bool GTextureWiiImpl::InitTexture(int w, int h, GImageBase::ImageFormat format, int mipmaps, int targetWidth, int targetHeight)

{
    if (w > 1024 || h > 1024)
    {
        GFC_DEBUG_WARNING(1, "GTextureWiiImpl::InitTexture failed, the texture is too large");
        return false;
    }


    ReleaseTexture();


    unsigned int destBpp;
    _GXTexFmt texfmt;

    if (format == GImageBase::Image_ARGB_8888)
    {
        texfmt = GX_TF_RGBA8;
        destBpp = 4;
        IsAlpha = false;
    }
    else if (format == GImageBase::Image_RGB_888)
    {
        texfmt = GX_TF_RGBA8;
        destBpp = 4;
        IsAlpha = false;
    }
    else if (format == GImageBase::Image_A_8)
    {
        texfmt = GX_TF_I8;
        destBpp = 1;
        IsAlpha = true;
    }






    Width = (targetWidth == 0) ? w : targetWidth;
    Height = (targetHeight == 0) ? h : targetHeight;


    unsigned long tsize = GetTextureSize(w, h, destBpp);

    unsigned int wtmp = w, htmp = h;

    for (int i = 0; i < mipmaps; i++)
    {
        wtmp >>= 1;
        htmp >>= 1;
        if (wtmp < 1) wtmp = 1;
        if (htmp < 1) htmp = 1;

        tsize += GetTextureSize(wtmp, htmp, destBpp);
    }



    pTexData = GALLOC_ALIGN(tsize, 32);
    TexSize = tsize;
    TexWidth = w;
    TexHeight = h;

    if (texfmt == GX_TF_IA8 || format == GImageBase::Image_RGB_888)
        memset(pTexData, 255, tsize);

    if (mipmaps)
    {
        GXInitTexObj(&Tex, pTexData, w, h, texfmt, GX_CLAMP, GX_CLAMP, GX_TRUE);
        GXInitTexObjLOD(&Tex, GX_LIN_MIP_LIN, GX_LINEAR, 0, mipmaps, -0.5f, GX_FALSE, GX_FALSE, GX_ANISO_1);

        if (IsTransparent)
        {
            GXInitTexObj(&AlphaTex, pAlphaTexData, w, h, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_TRUE);
            GXInitTexObjLOD(&AlphaTex, GX_LIN_MIP_LIN, GX_LINEAR, 0, mipmaps, -0.5f, GX_FALSE, GX_FALSE, GX_ANISO_1);
        }

    }
    else
    {
        GXInitTexObj(&Tex, pTexData, w, h, texfmt, GX_CLAMP, GX_CLAMP, GX_FALSE);
        if (IsTransparent)
        {
            GXInitTexObj(&AlphaTex, pAlphaTexData, w, h, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_FALSE);
        }
    }

    CallHandlers(ChangeHandler::Event_DataChange);
    return true;
}

// 0x802ACF9C, size 0x4E8, line 2337
void GTextureWiiImpl::Update(int level, int n, const UpdateRect *rects, const GImageBase *pim)
{
    unsigned int bpp = 0;

    if (pim->Format == GImageBase::Image_ARGB_8888)
        bpp = 4;
    else if (pim->Format == GImageBase::Image_RGB_888)
        bpp = 4;
    else if (pim->Format == GImageBase::Image_A_8)
        bpp = 1;



    GXDrawDone();

    unsigned char *plevel = (unsigned char *)pTexData;

    int w = TexWidth, h = TexHeight;
    int tw = (bpp == 1) ? ((w + 7) & ~7) : ((w + 3) & ~3), th = (h + 3) & ~3;
    for (int i = 0; i < level; i++)
    {
        plevel += bpp * tw * th;
        w >>= 1;

        if (w < 1) w = 1;
        h >>= 1;

        if (h < 1) h = 1;
        tw = (bpp == 1) ? ((w + 7) & ~7) : ((w + 3) & ~3);
        th = (h + 3) & ~3;
    }

    if (bpp == 4 && pim->Format == GImageBase::Image_ARGB_8888)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < rects[i].src.Height(); j++)
                for (int k = 0; k < rects[i].src.Width(); k++)
                {
                    int x = k + rects[i].dest.x;
                    int y = j + rects[i].dest.y;
                    int ofs = (y & ~3) * tw * 4 + (x & ~3) * 16 + (y & 3) * 8 + (x & 3) * 2;




                    plevel[ofs] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + (k + rects[i].src.Left) * 4 + 3];
                    plevel[ofs + 1] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + (k + rects[i].src.Left) * 4];
                    plevel[ofs + 32] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + (k + rects[i].src.Left) * 4 + 1];
                    plevel[ofs + 33] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + (k + rects[i].src.Left) * 4 + 2];
                }
        }
    }
    else if (bpp == 4 && pim->Format == GImageBase::Image_RGB_888)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < rects[i].src.Height(); j++)
                for (int k = 0; k < rects[i].src.Width(); k++)
                {
                    int x = k + rects[i].dest.x;
                    int y = j + rects[i].dest.y;
                    int ofs = (y & ~3) * tw * 4 + (x & ~3) * 16 + (y & 3) * 8 + (x & 3) * 2;

                    plevel[ofs + 1] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + (k + rects[i].src.Left) * 3];
                    plevel[ofs + 32] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + (k + rects[i].src.Left) * 3 + 1];
                    plevel[ofs + 33] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + (k + rects[i].src.Left) * 3 + 2];
                }
        }
    }
    else if (bpp == 2)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < rects[i].src.Height(); j++)
                for (int k = 0; k < rects[i].src.Width(); k++)
                {
                    int x = k + rects[i].dest.x;
                    int y = j + rects[i].dest.y;


                    plevel[(y & ~3) * tw * 2 + (x & ~3) * 8 + (y & 3) * 8 + (x & 3) * 2] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + k + rects[i].src.Left];
                }
        }
    }
    else if (bpp == 1)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < rects[i].src.Height(); j++)
                for (int k = 0; k < rects[i].src.Width(); k++)
                {
                    int x = k + rects[i].dest.x;
                    int y = j + rects[i].dest.y;


                    plevel[(y & ~3) * tw + (x & ~7) * 4 + (y & 3) * 8 + (x & 7)] = pim->pData[(j + rects[i].src.Top) * pim->Pitch + k + rects[i].src.Left];
                }
        }
    }



    DCFlushRange(plevel, bpp * tw * th);
    GXInvalidateTexAll();
    CallHandlers(ChangeHandler::Event_DataChange);
}

GRendererWii *GRendererWii::CreateRenderer()
{
    return new GRendererWiiImpl;
}
