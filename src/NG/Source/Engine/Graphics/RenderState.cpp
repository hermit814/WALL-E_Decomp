// RenderState.cpp: written by hand, 9 of 9 functions match the original (REV0).

#define NUM_ELEMENTS(x) ((int)(sizeof(x) / sizeof(x[0])))
#define GX_TO_ZERO 0
enum { GX_INDTEXSTAGE0, GX_INDTEXSTAGE1, GX_INDTEXSTAGE2, GX_INDTEXSTAGE3 };
enum { GX_ZT_DISABLE, GX_ZT_ADD, GX_ZT_REPLACE };
enum { GX_ITS_1, GX_ITS_2, GX_ITS_4, GX_ITS_8 };

static Graphics::RenderStateModule rsmod;
static System::ModuleRegistrator renderStateModReg(&rsmod, "Graphics::RenderStateModule");

namespace Graphics
{
System::Module *renderStateModule = &rsmod;

namespace RenderState
{
// dirty index of a node: the state is unknown to the hardware layer, or nothing is pending
enum { STATE_UNUSED = -2, STATE_CLEAN = -1 };
enum { MAX_STATE_STACK = 372 };

StateNode stateNodes[MAX_RS];
StateDelta stateDeltas[MAX_RS];
unsigned int stateDefaults[MAX_RS];
int stateDeltaSize;
StateDelta stateStack[MAX_STATE_STACK];
int stateStackSize;

void BeginApplyState(int *pDevice);
void ApplyStateImmediate(int *pDevice, RenderStateID id, unsigned int value);
void ApplyState(int *pDevice, RenderStateID id, unsigned int value);
void EndApplyState(int *pDevice);
void SetStateImmediate(int *pDevice, RenderStateID id, unsigned int value);
}
}

namespace
{
using namespace Graphics;

// states that GX sets together with one call
enum
{
    COMPOUND_ZMODE = 0x7,
    COMPOUND_BLEND = 0x38,
    COMPOUND_ALPHATEST = 0x1C0,
    COMPOUND_COLORWRITE = 0x600,
    COMPOUND_NONE = -1 // not supported on this platform
};

const Graphics::RenderState::RenderStateIDIntPair startupDefaultStatesi[] = {
    { RS_ZENABLE, 1 },
    { RS_ZWRITE, 1 },
    { RS_ALPHATEST, 0 },
    { RS_SRCBLEND, 1 },
    { RS_DSTBLEND, 0 },
    { RS_CULL, GX_CULL_FRONT },
    { RS_ZCMP, GX_LEQUAL },
    { RS_ALPHAREF, 1 },
    { RS_ALPHACMP, GX_GEQUAL },
    { RS_ALPHABLEND, 1 },
    { RS_COLORWRITE0, 0xF },
    { RS_SCISSOR, 0 },
    { RS_DSTBLENDALPHA, 0 }
};

const Graphics::RenderState::RenderStateIDIntPair alphaBlendTransparentStates[] = {
    { RS_ZWRITE, 0 },
    { RS_SRCBLEND, 4 },
    { RS_DSTBLEND, 5 },
    { RS_ALPHABLEND, 1 },
    { RS_ALPHATEST, 1 },
    { RS_SEPALPHABLEND, 1 },
    { RS_SRCBLENDALPHA, 0 },
    { RS_DSTBLENDALPHA, 1 }
};

const Graphics::RenderState::RenderStateIDIntPair alphaBlendDefaultStates[] = {
    { RS_ZWRITE, 1 },
    { RS_SRCBLEND, 1 },
    { RS_DSTBLEND, 0 },
    { RS_ALPHABLEND, 1 },
    { RS_ALPHATEST, 0 },
    { RS_SEPALPHABLEND, 1 },
    { RS_SRCBLENDALPHA, 0 },
    { RS_DSTBLENDALPHA, 0 }
};

const RenderStateIDFloatPair startupDefaultStatesf[] = {
    { RS_DEPTHBIAS, 0.0f },
    { RS_POINTSIZE, 1.0f },
    { RS_LINEWIDTH, 1.0f }
};

int dirtyCompoundFlags;

// what a change of the state makes dirty, 0 = the state is set at once
const StateHandler stateHandlerTable[MAX_RS] = {
    { 0x4 }, // RS_ZWRITE
    { 0x40 }, // RS_ALPHATEST
    { 0x8 }, // RS_ALPHABLEND
    { 0x10 }, // RS_SRCBLEND
    { 0x20 }, // RS_DSTBLEND
    { 0 }, // RS_CULL
    { 0x80 }, // RS_ALPHACMP
    { 0x100 }, // RS_ALPHAREF
    { 0x1 }, // RS_ZENABLE
    { 0 }, // RS_DITHER
    { COMPOUND_NONE }, // RS_STENCIL
    { COMPOUND_NONE }, // RS_POINTSPRITE
    { COMPOUND_NONE }, // RS_MULTISAMPLEAA
    { COMPOUND_NONE }, // RS_PATCHEDGESTYLE
    { 0 }, // RS_SCISSOR
    { COMPOUND_NONE }, // RS_AALINE
    { COMPOUND_NONE }, // RS_ADAPTIVETESS
    { COMPOUND_NONE }, // RS_TWOSIDEDSTENCIL
    { COMPOUND_NONE }, // RS_SRGBWRITE
    { COMPOUND_NONE }, // RS_SEPALPHABLEND
    { COMPOUND_NONE }, // RS_CLIPPLANE
    { 0x200 }, // RS_COLORWRITE0
    { COMPOUND_NONE }, // RS_COLORWRITE1
    { COMPOUND_NONE }, // RS_COLORWRITE2
    { COMPOUND_NONE }, // RS_COLORWRITE3
    { COMPOUND_NONE }, // RS_FILL
    { 0x2 }, // RS_ZCMP
    { COMPOUND_NONE }, // RS_STENCILFAIL
    { COMPOUND_NONE }, // RS_STENCILZFAIL
    { COMPOUND_NONE }, // RS_STENCILPASS
    { COMPOUND_NONE }, // RS_STENCILCMP
    { COMPOUND_NONE }, // RS_BLENDOP
    { COMPOUND_NONE }, // RS_POSITIONDEGREE
    { COMPOUND_NONE }, // RS_NORMALDEGREE
    { COMPOUND_NONE }, // RS_CCW_STENCILFAIL
    { COMPOUND_NONE }, // RS_CCW_STENCILZFAIL
    { COMPOUND_NONE }, // RS_CCW_STENCILPASS
    { COMPOUND_NONE }, // RS_CCW_STENCILCMP
    { COMPOUND_NONE }, // RS_SRCBLENDALPHA
    { 0x400 }, // RS_DSTBLENDALPHA
    { COMPOUND_NONE }, // RS_BLENDOPALPHA
    { COMPOUND_NONE }, // RS_STENCILREF
    { COMPOUND_NONE }, // RS_STENCILMASK
    { COMPOUND_NONE }, // RS_STENCILWRITEMASK
    { COMPOUND_NONE }, // RS_MULTISAMPLEMASK
    { COMPOUND_NONE }, // RS_BLENDFACTOR
    { 0 }, // RS_POINTSIZE
    { COMPOUND_NONE }, // RS_POINTSIZE_MIN
    { COMPOUND_NONE }, // RS_POINTSIZE_MAX
    { COMPOUND_NONE }, // RS_SLOPEDEPTHBIAS
    { COMPOUND_NONE }, // RS_MINTESSLEVEL
    { COMPOUND_NONE }, // RS_MAXTESSLEVEL
    { COMPOUND_NONE }, // RS_ADAPTIVETESS_X
    { COMPOUND_NONE }, // RS_ADAPTIVETESS_Y
    { COMPOUND_NONE }, // RS_ADAPTIVETESS_Z
    { COMPOUND_NONE }, // RS_ADAPTIVETESS_W
    { 0 }, // RS_DEPTHBIAS
    { COMPOUND_NONE }, // RS_WRAP0
    { COMPOUND_NONE }, // RS_WRAP1
    { COMPOUND_NONE }, // RS_WRAP2
    { COMPOUND_NONE }, // RS_WRAP3
    { COMPOUND_NONE }, // RS_WRAP4
    { COMPOUND_NONE }, // RS_WRAP5
    { COMPOUND_NONE }, // RS_WRAP6
    { COMPOUND_NONE }, // RS_WRAP7
    { COMPOUND_NONE }, // RS_WRAP8
    { COMPOUND_NONE }, // RS_WRAP9
    { COMPOUND_NONE }, // RS_WRAP10
    { COMPOUND_NONE }, // RS_WRAP11
    { COMPOUND_NONE }, // RS_WRAP12
    { COMPOUND_NONE }, // RS_WRAP13
    { COMPOUND_NONE }, // RS_WRAP14
    { COMPOUND_NONE }, // RS_WRAP15
    { COMPOUND_NONE }, // RS_VIEWPORT
    { COMPOUND_NONE }, // RS_PRECISEBLEND0
    { COMPOUND_NONE }, // RS_PRECISEBLEND1
    { COMPOUND_NONE }, // RS_PRECISEBLEND2
    { COMPOUND_NONE }, // RS_PRECISEBLEND3
    { COMPOUND_NONE }, // RS_HALFPIXELOFFSET
    { COMPOUND_NONE }, // RS_ALPHATOMASK
    { COMPOUND_NONE }, // RS_ALPHATOMASKOFFSETS
    { COMPOUND_NONE }, // RS_GUARDBAND_X
    { COMPOUND_NONE }, // RS_GUARDBAND_Y
    { COMPOUND_NONE }, // RS_HISTENCILENABLE
    { COMPOUND_NONE }, // RS_HISTENCILWRITE
    { COMPOUND_NONE }, // RS_HISTENCILCMP
    { COMPOUND_NONE }, // RS_HISTENCILREF
    { COMPOUND_NONE }, // RS_CCW_STENCILREF
    { COMPOUND_NONE }, // RS_CCW_STENCILMASK
    { COMPOUND_NONE }, // RS_CCW_STENCILWRITEMASK
    { COMPOUND_NONE }, // RS_TESS
    { 0 }  // RS_LINEWIDTH
};
}



// inlined everywhere, size None
// inlined everywhere
inline unsigned char WiiConvertPointSize(float size)
{
    return (unsigned char)Math::min(size * 6.0f, 255.0f);
}


// inlined everywhere, size None
// inlined everywhere
inline void Graphics::RenderState::BeginApplyState(int *pDevice)
{
    dirtyCompoundFlags = 0;
}


// inlined everywhere, size None
// inlined everywhere
inline void Graphics::RenderState::ApplyStateImmediate(int *pDevice, RenderStateID id, unsigned int value)
{
    union { unsigned int i; float f; } v;
    v.i = value;
    switch (id)
    {
    case RS_CULL:
        GXSetCullMode((_GXCullMode)value);
        break;
    case RS_DITHER:
        GXSetDither(value);
        break;
    case RS_SCISSOR:
        if (!value)
        {
            float vp[6];
            GXGetViewportv(vp);
            GXSetScissor(vp[0], vp[1], vp[2], vp[3]);
        }
        break;
    case RS_POINTSIZE:
        GXSetPointSize(WiiConvertPointSize(v.f), GX_TO_ZERO);
        break;
    case RS_DEPTHBIAS:
        GXSetZScaleOffset(1.0f, v.f);
        break;
    case RS_LINEWIDTH:
        GXSetLineWidth(WiiConvertPointSize(v.f), GX_TO_ZERO);
        break;
    }
}


// inlined everywhere, size None
// inlined everywhere
inline void Graphics::RenderState::ApplyState(int *pDevice, RenderStateID id, unsigned int value)
{
    int compoundFlag = stateHandlerTable[id].compoundFlag;
    dirtyCompoundFlags |= compoundFlag;
    if (!compoundFlag)
        ApplyStateImmediate(pDevice, id, value);
}


// inlined everywhere, size None
// inlined everywhere
inline void Graphics::RenderState::EndApplyState(int *pDevice)
{
    unsigned int flags = dirtyCompoundFlags;
    if (flags & COMPOUND_ZMODE)
        GXSetZMode(stateNodes[RS_ZENABLE].value.i, (_GXCompare)stateNodes[RS_ZCMP].value.i, stateNodes[RS_ZWRITE].value.i);
    if (flags & COMPOUND_BLEND)
    {
        enum { NUM_FACTORS = 15 };
        static _GXBlendFactor blendFactorTable[NUM_FACTORS] = {
            GX_BL_ZERO, GX_BL_ONE,
            GX_BL_SRCCLR, GX_BL_INVSRCCLR,
            GX_BL_SRCALPHA, GX_BL_INVSRCALPHA,
            GX_BL_DSTCLR, GX_BL_INVDSTCLR,
            GX_BL_DSTALPHA, GX_BL_INVDSTALPHA
        };
        NGASSERT(stateNodes[RS_SRCBLEND].value.i < NUM_FACTORS);
        NGASSERT(stateNodes[RS_DSTBLEND].value.i < NUM_FACTORS);
        int srcFactor = stateNodes[RS_SRCBLEND].value.i;
        int dstFactor = stateNodes[RS_DSTBLEND].value.i;
        GXSetBlendMode((_GXBlendMode)stateNodes[RS_ALPHABLEND].value.i, blendFactorTable[srcFactor], blendFactorTable[dstFactor], GX_LO_NOOP);
    }
    if (flags & COMPOUND_ALPHATEST)
    {
        if (stateNodes[RS_ALPHATEST].value.i)
        {
            GXSetAlphaCompare((_GXCompare)stateNodes[RS_ALPHACMP].value.i, stateNodes[RS_ALPHAREF].value.i, GX_AOP_AND, GX_ALWAYS, 0);
            GXSetZCompLoc(0);
        }
        else
        {
            GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_OR, GX_ALWAYS, 0);
            GXSetZCompLoc(1);
        }
    }
    if (flags & COMPOUND_COLORWRITE)
    {
        int dstBlendAlpha = stateNodes[RS_DSTBLENDALPHA].value.i;
        int colorWrite = stateNodes[RS_COLORWRITE0].value.i;
        GXSetColorUpdate(colorWrite & 1);
        if (colorWrite & 8)
        {
            if (dstBlendAlpha == 0)
            {
                GXSetAlphaUpdate(1);
                GXSetDstAlpha(1, 0);
            }
            else if (dstBlendAlpha == 1)
            {
                GXSetAlphaUpdate(0);
            }
            else if (dstBlendAlpha == 5)
            {
                GXSetAlphaUpdate(1);
                GXSetDstAlpha(0, 0);
            }
            else
            {
                NGASSERT(0); // unsupported destination alpha
            }
        }
        else
        {
            GXSetAlphaUpdate(0);
        }
    }
}


// inlined everywhere, size None
namespace
{
// inlined everywhere: the current state cannot be read back on the Wii
bool LoadState(unsigned int &value, int *pDevice, RenderStateID id)
{
    return false;
}
}


// line 1745, size 0x20C
namespace
{
// 0x8026124C, size 0x20C, line 1745
void LoadDefaults(int *pDevice)
{
    for (int i = 0; i < MAX_RS; ++i)
    {
        Graphics::RenderState::stateNodes[i].dirtyIndex = Graphics::RenderState::STATE_UNUSED;
        Graphics::RenderState::stateNodes[i].value.i = Graphics::RenderState::stateDefaults[i] = 0;
        Graphics::RenderState::stateNodes[i].priority = 0;
    }

    for (int i = 0; i < NUM_ELEMENTS(startupDefaultStatesi); ++i)
        Graphics::RenderState::stateNodes[startupDefaultStatesi[i].id].dirtyIndex = Graphics::RenderState::STATE_CLEAN;
    for (int i = 0; i < NUM_ELEMENTS(startupDefaultStatesf); ++i)
        Graphics::RenderState::stateNodes[startupDefaultStatesf[i].id].dirtyIndex = Graphics::RenderState::STATE_CLEAN;

    Graphics::RenderState::stateDeltaSize = 0;





    Graphics::RenderState::SetDefaults(startupDefaultStatesi, NUM_ELEMENTS(startupDefaultStatesi), true);
    Graphics::RenderState::SetDefaults((const Graphics::RenderState::RenderStateIDIntPair *)startupDefaultStatesf, NUM_ELEMENTS(startupDefaultStatesf), true);


}
}

// 0x80261458, size 0x64, line 1782
void Graphics::RenderState::SetMacro_AlphaBlendTransparent(bool enableDepthWrite)
{
    Flush();
    if (enableDepthWrite)
        SetDefaults(alphaBlendTransparentStates + 1, NUM_ELEMENTS(alphaBlendTransparentStates) - 1, true);
    else
        SetDefaults(alphaBlendTransparentStates, NUM_ELEMENTS(alphaBlendTransparentStates), true);

}

// 0x802614BC, size 0x34, line 1791
void Graphics::RenderState::SetMacro_AlphaBlendDefault()
{
    Flush();
    SetDefaults(alphaBlendDefaultStates, NUM_ELEMENTS(alphaBlendDefaultStates), true);
}

// 0x802614F0, size 0x34C, line 2135
void Graphics::RenderState::SetDefaults(const RenderStateIDIntPair *pairs, int size, bool forceApply)
{

    BeginApplyState(NULL);
    for (int i = 0; i < size; ++i)
    {
        RenderStateID id = pairs[i].id;
        if (stateNodes[id].dirtyIndex == STATE_UNUSED)
            continue;
        unsigned int value = pairs[i].value;
        if (forceApply || value != stateDefaults[id])
        {
            stateDefaults[(unsigned int)id] = value;
            stateNodes[id].value.i = value;
            stateNodes[id].priority = 0;
            ApplyState(NULL, id, value);
        }
    }
    EndApplyState(NULL);
}

// inlined everywhere, size None
// not in the release build
void Graphics::RenderState::SetStateImmediate(int *pDevice, RenderStateID id, unsigned int value)
{
    BeginApplyState(pDevice);
    stateNodes[id].value.i = value;
    ApplyState(pDevice, id, value);
    EndApplyState(pDevice);
}


// 0x8026183C, size 0x344, line 2165
void Graphics::RenderState::Flush()
{







    if (stateDeltaSize)
    {


        BeginApplyState(NULL);
        for (int i = 0; i < stateDeltaSize; ++i)
        {
            RenderStateID id = (RenderStateID)stateDeltas[i].id;
            StateNode *node = &stateNodes[id];





            unsigned int newValue = stateDeltas[i].value.i;
            node->dirtyIndex = STATE_CLEAN;
            if (newValue != node->value.i)
            {
                node->value.i = newValue;
                ApplyState(NULL, id, newValue);
            }
            node->priority = stateDeltas[i].priority;
        }
        stateDeltaSize = 0;
        EndApplyState(NULL); }
}

// 0x80261B80, size 0x32C, line 2229
void Graphics::RenderState::InvalidateCache(bool readBack)
{


    BeginApplyState(NULL);
    for (int i = 0; i < MAX_RS; ++i)
    {
        if (stateNodes[i].dirtyIndex == STATE_UNUSED)
            continue;
        unsigned int v;
        bool loaded = readBack && LoadState(v, NULL, (RenderStateID)i);
        if (loaded) stateDefaults[i] = v;
        else {
            ApplyState(NULL, (RenderStateID)i, stateDefaults[i]);
            v = stateDefaults[i];
        }
        stateNodes[i].value.i = v;
        stateNodes[i].dirtyIndex = STATE_CLEAN;
        stateNodes[i].priority = 0;
    }
    stateDeltaSize = 0;
    stateStackSize = 0;
    EndApplyState(NULL);
}

// 0x80261EAC, size 0x61C, line 2266
void Graphics::RenderState::WiiSetDefaultStates(bool skipFixedStates)
{
    _GXColor BLACK = { 0, 0, 0, 0 };
    _GXColor WHITE = { 255, 255, 255, 255 };

    if (!skipFixedStates)
    {

        GXSetNumTexGens(1);
        GXClearVtxDesc();
        GXInvalidateVtxCache();
        GXSetLineWidth(6, GX_TO_ZERO);
        GXSetPointSize(6, GX_TO_ZERO);


        float identity_mtx[3][4];
        PSMTXIdentity(identity_mtx);
        GXLoadPosMtxImm(identity_mtx, GX_PNMTX0);
        GXLoadNrmMtxImm(identity_mtx, GX_PNMTX0);
        GXLoadTexMtxImm(identity_mtx, GX_IDENTITY, GX_MTX3x4);
        GXLoadTexMtxImm(identity_mtx, GX_PTIDENTITY, GX_MTX3x4);


        GXSetCullMode(GX_CULL_BACK);


        GXSetNumChans(0);


        GXSetTevOrder(GX_TEVSTAGE8, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetTevOrder(GX_TEVSTAGE9, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetTevOrder(GX_TEVSTAGE10, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetTevOrder(GX_TEVSTAGE11, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetTevOrder(GX_TEVSTAGE12, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetTevOrder(GX_TEVSTAGE13, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetTevOrder(GX_TEVSTAGE14, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetTevOrder(GX_TEVSTAGE15, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetNumTevStages(1);
        GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_AND, GX_ALWAYS, 0);


        GXSetIndTexCoordScale(GX_INDTEXSTAGE0, GX_ITS_1, GX_ITS_1);
        GXSetIndTexCoordScale(GX_INDTEXSTAGE1, GX_ITS_1, GX_ITS_1);
        GXSetIndTexCoordScale(GX_INDTEXSTAGE2, GX_ITS_1, GX_ITS_1);
        GXSetIndTexCoordScale(GX_INDTEXSTAGE3, GX_ITS_1, GX_ITS_1);


        GXSetBlendMode(GX_BM_NONE, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
        GXSetColorUpdate(1);
        GXSetAlphaUpdate(1);
        GXSetZMode(1, GX_LEQUAL, 1);
        GXSetZCompLoc(1);
        GXSetDither(1);
        GXSetDstAlpha(0, 0);


        for (int i = GX_TEVSTAGE8; i < GX_MAX_TEVSTAGE; ++i) {
            GXSetTevKColorSel((_GXTevStageID)i, GX_TEV_KCSEL_1_4);
            GXSetTevKAlphaSel((_GXTevStageID)i, GX_TEV_KASEL_1);
            GXSetTevSwapMode((_GXTevStageID)i, GX_TEV_SWAP0, GX_TEV_SWAP0);
            GXSetTevDirect((_GXTevStageID)i);
        }
    }




    GXSetTexCoordGen2(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY, 0, GX_PTIDENTITY);
    GXSetTexCoordGen2(GX_TEXCOORD1, GX_TG_MTX2x4, GX_TG_TEX1, GX_IDENTITY, 0, GX_PTIDENTITY);
    GXSetTexCoordGen2(GX_TEXCOORD2, GX_TG_MTX2x4, GX_TG_TEX2, GX_IDENTITY, 0, GX_PTIDENTITY);
    GXSetTexCoordGen2(GX_TEXCOORD3, GX_TG_MTX2x4, GX_TG_TEX3, GX_IDENTITY, 0, GX_PTIDENTITY);
    GXSetTexCoordGen2(GX_TEXCOORD4, GX_TG_MTX2x4, GX_TG_TEX4, GX_IDENTITY, 0, GX_PTIDENTITY);
    GXSetTexCoordGen2(GX_TEXCOORD5, GX_TG_MTX2x4, GX_TG_TEX5, GX_IDENTITY, 0, GX_PTIDENTITY);
    GXSetTexCoordGen2(GX_TEXCOORD6, GX_TG_MTX2x4, GX_TG_TEX6, GX_IDENTITY, 0, GX_PTIDENTITY);
    GXSetTexCoordGen2(GX_TEXCOORD7, GX_TG_MTX2x4, GX_TG_TEX7, GX_IDENTITY, 0, GX_PTIDENTITY);
    GXEnableTexOffsets(GX_TEXCOORD0, 0, 0);
    GXEnableTexOffsets(GX_TEXCOORD1, 0, 0);
    GXEnableTexOffsets(GX_TEXCOORD2, 0, 0);
    GXEnableTexOffsets(GX_TEXCOORD3, 0, 0);
    GXEnableTexOffsets(GX_TEXCOORD4, 0, 0);
    GXEnableTexOffsets(GX_TEXCOORD5, 0, 0);
    GXEnableTexOffsets(GX_TEXCOORD6, 0, 0);
    GXEnableTexOffsets(GX_TEXCOORD7, 0, 0);




    GXSetCurrentMtx(GX_PNMTX0);










    GXSetCoPlanar(0);
    GXSetClipMode(GX_CLIP_ENABLE);






    GXSetChanCtrl(GX_COLOR0A0, 0, GX_SRC_REG, GX_SRC_VTX, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);






    GXSetChanAmbColor(GX_COLOR0A0, BLACK);
    GXSetChanMatColor(GX_COLOR0A0, WHITE);
    GXSetChanCtrl(GX_COLOR1A1, 0, GX_SRC_REG, GX_SRC_VTX, GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);






    GXSetChanAmbColor(GX_COLOR1A1, BLACK);
    GXSetChanMatColor(GX_COLOR1A1, WHITE);




    GXInvalidateTexAll();










    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    GXSetTevOrder(GX_TEVSTAGE1, GX_TEXCOORD1, GX_TEXMAP1, GX_COLOR0A0);
    GXSetTevOrder(GX_TEVSTAGE2, GX_TEXCOORD2, GX_TEXMAP2, GX_COLOR0A0);
    GXSetTevOrder(GX_TEVSTAGE3, GX_TEXCOORD3, GX_TEXMAP3, GX_COLOR0A0);
    GXSetTevOrder(GX_TEVSTAGE4, GX_TEXCOORD4, GX_TEXMAP4, GX_COLOR0A0);
    GXSetTevOrder(GX_TEVSTAGE5, GX_TEXCOORD5, GX_TEXMAP5, GX_COLOR0A0);
    GXSetTevOrder(GX_TEVSTAGE6, GX_TEXCOORD6, GX_TEXMAP6, GX_COLOR0A0);
    GXSetTevOrder(GX_TEVSTAGE7, GX_TEXCOORD7, GX_TEXMAP7, GX_COLOR0A0);
    GXSetTevOp(GX_TEVSTAGE0, GX_REPLACE);
    GXSetZTexture(GX_ZT_DISABLE, GX_TF_Z8, 0);
    for (int i = GX_TEVSTAGE0; i < GX_TEVSTAGE8; ++i) {
        GXSetTevKColorSel((_GXTevStageID)i, GX_TEV_KCSEL_1_4);
        GXSetTevKAlphaSel((_GXTevStageID)i, GX_TEV_KASEL_1);
        GXSetTevSwapMode((_GXTevStageID)i, GX_TEV_SWAP0, GX_TEV_SWAP0);
    }
    GXSetTevSwapModeTable(GX_TEV_SWAP0, GX_CH_RED, GX_CH_GREEN, GX_CH_BLUE, GX_CH_ALPHA);
    GXSetTevSwapModeTable(GX_TEV_SWAP1, GX_CH_RED, GX_CH_RED, GX_CH_RED, GX_CH_ALPHA);
    GXSetTevSwapModeTable(GX_TEV_SWAP2, GX_CH_GREEN, GX_CH_GREEN, GX_CH_GREEN, GX_CH_ALPHA);
    GXSetTevSwapModeTable(GX_TEV_SWAP3, GX_CH_BLUE, GX_CH_BLUE, GX_CH_BLUE, GX_CH_ALPHA);




    for (int i = GX_TEVSTAGE0; i < GX_TEVSTAGE8; ++i)
        GXSetTevDirect((_GXTevStageID)i);

    GXSetNumIndStages(0);




    GXSetFog(GX_FOG_NONE, 0.0f, 1.0f, 0.1f, 1.0f, BLACK);
    GXSetFogRangeAdj(0, 0, NULL);











}

// 0x802624C8, size 0x40, line 2482
RelativePriority *Graphics::RenderStateModule::GetPriority(int &numPriorities) const
{
    static RelativePriority priority[1] = {
        { PRIORITY_AFTER, Graphics::sceneGraphModule, 128 }
    };
    numPriorities = ARRAY_LENGTH(priority);
    return priority;
}

// 0x80262508, size 0x8, line 2493
void Graphics::RenderStateModule::RenderStartup(int stage)
{
    LoadDefaults(NULL);
}
