#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

using namespace nw4hbm;
using namespace nw4hbm::lyt;

inline bool operator==(const GXColorS10 &a, const GXColorS10 &b) { return a.r == b.r && a.g == b.g && a.b == b.b && a.a == b.a; }

const GXColorS10 DefaultBlackColor = {0, 0, 0, 0};
const GXColorS10 DefaultWhiteColor = {255, 255, 255, 255};

namespace {

void CalcTextureMtx(math::MTX34 *pMtx, const TexSRT &texSRT) {
    const math::VEC2 center(0.5f, 0.5f);
    f32 cosR = math::CosDeg(texSRT.rotate);
    f32 sinR = math::SinDeg(texSRT.rotate);
    f32 a10, a11, a00, a01;
    a00 = cosR * texSRT.scale.x;
    a01 = -sinR * texSRT.scale.y;
    a10 = sinR * texSRT.scale.x;
    a11 = cosR * texSRT.scale.y;
    pMtx->m[0][0] = a00;
    pMtx->m[0][1] = a01;
    pMtx->m[0][2] = 0.0f;
    pMtx->m[0][3] = texSRT.translate.x + center.x + a00 * -center.x + a01 * -center.y;
    pMtx->m[1][0] = a10;
    pMtx->m[1][1] = a11;
    pMtx->m[1][2] = 0.0f;
    pMtx->m[1][3] = texSRT.translate.y + center.y + a10 * -center.x + a11 * -center.y;
    pMtx->m[2][0] = 0.0f;
    pMtx->m[2][1] = 0.0f;
    pMtx->m[2][2] = 1.0f;
    pMtx->m[2][3] = 0.0f;
}

void SetIndTexMtx(GXIndTexMtxID id, const f32 mtx[2][3]) {
    f32 a00 = mtx[0][0];
    f32 a01 = mtx[0][1];
    f32 a02 = mtx[0][2];
    f32 a10 = mtx[1][0];
    f32 a11 = mtx[1][1];
    f32 a12 = mtx[1][2];
    f32 b00 = math::FAbs(a00);
    f32 b01 = math::FAbs(a01);
    f32 b02 = math::FAbs(a02);
    f32 b10 = math::FAbs(a10);
    f32 b11 = math::FAbs(a11);
    f32 b12 = math::FAbs(a12);
    s8 scaleExp = 0;
    if (b00 >= 1.0f || b01 >= 1.0f || b02 >= 1.0f || b10 >= 1.0f || b11 >= 1.0f || b12 >= 1.0f) {
        do {
            if (scaleExp >= 46) {
                break;
            }
            a00 *= 0.5f;
            a01 *= 0.5f;
            a02 *= 0.5f;
            a10 *= 0.5f;
            a11 *= 0.5f;
            a12 *= 0.5f;
            b00 *= 0.5f;
            b01 *= 0.5f;
            b02 *= 0.5f;
            b10 *= 0.5f;
            b11 *= 0.5f;
            b12 *= 0.5f;
            ++scaleExp;
        } while (b00 >= 1.0f || b01 >= 1.0f || b02 >= 1.0f || b10 >= 1.0f || b11 >= 1.0f || b12 >= 1.0f);
    } else if (b00 < 0.5f && b01 < 0.5f && b02 < 0.5f && b10 < 0.5f && b11 < 0.5f && b12 < 0.5f) {
        do {
            a00 *= 2.0f;
            a01 *= 2.0f;
            a02 *= 2.0f;
            a10 *= 2.0f;
            a11 *= 2.0f;
            a12 *= 2.0f;
            b00 *= 2.0f;
            b01 *= 2.0f;
            b02 *= 2.0f;
            b10 *= 2.0f;
            b11 *= 2.0f;
            b12 *= 2.0f;
            --scaleExp;
        } while (b00 < 0.5f && b01 < 0.5f && b02 < 0.5f && b10 < 0.5f && b11 < 0.5f && b12 < 0.5f && scaleExp > -17);
    }
    f32 m[2][3];
    m[0][0] = a00;
    m[0][1] = a01;
    m[0][2] = a02;
    m[1][0] = a10;
    m[1][1] = a11;
    m[1][2] = a12;
    GXSetIndTexMtx(id, m, scaleExp);
}

void InitTexSRT(TexSRT *texSRTAry, u32 num) {
    TexSRT *texSRTs = texSRTAry;
    for (u32 i = 0; i < num; ++i) {
        texSRTs[i].translate = math::VEC2(0, 0);
        texSRTs[i].rotate = 0;
        texSRTs[i].scale = math::VEC2(1, 1);
    }
}

typedef Material::BitGXNums BitGXNums;

inline u32 GetTexSRTOffset(const BitGXNums &nums) { return nums.texMap * sizeof(GXTexObj); }
inline u32 GetTexCoordGenOffset(const BitGXNums &nums) { return GetTexSRTOffset(nums) + nums.texSRT * sizeof(TexSRT); }
inline u32 GetChanCtrlOffset(const BitGXNums &nums) { return GetTexCoordGenOffset(nums) + nums.texCoordGen * sizeof(TexCoordGen); }
inline u32 GetMatColOffset(const BitGXNums &nums) { return GetChanCtrlOffset(nums) + nums.chanCtrl * sizeof(ChanCtrl); }
inline u32 GetTevSwapOffset(const BitGXNums &nums) { return GetMatColOffset(nums) + nums.matCol * sizeof(ut::Color); }
inline u32 GetAlphaCompareOffset(const BitGXNums &nums) { return GetTevSwapOffset(nums) + nums.tevSwap * sizeof(TevSwapMode) * 4; }
inline u32 GetBlendModeOffset(const BitGXNums &nums) { return GetAlphaCompareOffset(nums) + nums.alpComp * sizeof(AlphaCompare); }
inline u32 GetIndTexStageOffset(const BitGXNums &nums) { return GetBlendModeOffset(nums) + nums.blendMode * sizeof(BlendMode); }
inline u32 GetIndTexSRTOffset(const BitGXNums &nums) { return GetIndTexStageOffset(nums) + nums.indStage * sizeof(IndirectStage); }
inline u32 GetTevStageOffset(const BitGXNums &nums) { return GetIndTexSRTOffset(nums) + nums.indSRT * sizeof(TexSRT); }

inline void InitBitGXNums(BitGXNums *ptr) {
    ptr->texMap = 0;
    ptr->texSRT = 0;
    ptr->texCoordGen = 0;
    ptr->indSRT = 0;
    ptr->indStage = 0;
    ptr->tevSwap = 0;
    ptr->tevStage = 0;
    ptr->chanCtrl = 0;
    ptr->matCol = 0;
    ptr->alpComp = 0;
    ptr->blendMode = 0;
}

inline u8 ClampU8(s16 value) {
    value = ut::Max(value, (s16)0);
    value = ut::Min(value, (s16)255);
    return (u8)value;
}

inline void SetColorElement(GXColor *pColor, int colorElement, u8 value) {
    switch (colorElement) {
    case 0: pColor->r = value; break;
    case 1: pColor->g = value; break;
    case 2: pColor->b = value; break;
    case 3: pColor->a = value; break;
    }
}

inline void SetColorElement(GXColorS10 *pColor, int colorElement, s16 value) {
    switch (colorElement) {
    case 0: pColor->r = value; break;
    case 1: pColor->g = value; break;
    case 2: pColor->b = value; break;
    case 3: pColor->a = value; break;
    }
}

}  // namespace

namespace nw4hbm {
namespace lyt {

// Does not match the original code yet.
Material::Material(const res::Material *pRes, const ResBlockSet &resBlockSet) {
    Init();
    strncpy(mName, pRes->name, sizeof(mName));
    for (int i = 0; i < 3; ++i) {
        mTevCols[i] = pRes->tevCols[i];
    }
    for (int i = 0; i < 4; ++i) {
        mTevKCols[i] = pRes->tevKCols[i];
    }
    u32 resOffs = sizeof(res::Material);
    const res::TexMap *resTexMaps = detail::ConvertOffsToPtr<res::TexMap>(pRes, resOffs);
    resOffs += sizeof(res::TexMap) * pRes->resNum.GetTexMapNum();
    const TexSRT *resTexSRTs = detail::ConvertOffsToPtr<TexSRT>(pRes, resOffs);
    resOffs += sizeof(TexSRT) * pRes->resNum.GetTexSRTNum();
    const TexCoordGen *resTexCoordGens = detail::ConvertOffsToPtr<TexCoordGen>(pRes, resOffs);
    resOffs += sizeof(TexCoordGen) * pRes->resNum.GetTexCoordGenNum();
    u8 texMapNum = ut::Min<u8>(pRes->resNum.GetTexMapNum(), 8);
    u8 texSRTNum = ut::Min<u8>(pRes->resNum.GetTexSRTNum(), 10);
    u8 texCoordGenNum = ut::Min<u8>(pRes->resNum.GetTexCoordGenNum(), 8);
    bool allocChanCtrl = pRes->resNum.GetChanCtrlNum() > 0;
    bool allocMatCol = pRes->resNum.GetMatColNum() > 0;
    bool allocTevSwap = pRes->resNum.HasTevSwapTable();
    bool allocAlpComp = pRes->resNum.HasAlphaCompare();
    bool allocBlendMode = pRes->resNum.HasBlendMode();
    u8 indSRTNum = ut::Min<u8>(pRes->resNum.GetIndTexSRTNum(), 3);
    u8 indStageNum = ut::Min<u8>(pRes->resNum.GetIndTexStageNum(), 4);
    u8 tevStageNum = ut::Min<u8>(pRes->resNum.GetTevStageNum(), 16);
    ReserveGXMem(texMapNum, texSRTNum, texCoordGenNum, tevStageNum, allocTevSwap, indStageNum, indSRTNum, allocChanCtrl, allocMatCol, allocAlpComp,
                 allocBlendMode);
    if (mpGXMem) {
        SetTextureNum(texMapNum);
        if (texMapNum > 0) {
            const res::Texture *textures = detail::ConvertOffsToPtr<res::Texture>(resBlockSet.pTextureList, sizeof(res::TextureList));
            GXTexObj *texMaps = GetTexMapAry();
            for (u8 i = 0; i < GetTextureNum(); ++i) {
                const char *fileName = detail::ConvertOffsToPtr<char>(textures, textures[resTexMaps[i].texIdx].nameStrOffset);
                TPLPalette *pTPLRes = static_cast<TPLPalette *>(resBlockSet.pResAccessor->GetResource('timg', fileName, NULL));
                detail::InitGXTexObjFromTPL(&GetTexMapAry()[i], pTPLRes, 0);
                GXInitTexObjWrapMode(&texMaps[i], resTexMaps[i].wrapS, resTexMaps[i].wrapT);
            }
        }
        TexSRT *texSRTs = GetTexSRTAry();
        for (int i = 0; i < texSRTNum; ++i) {
            texSRTs[i].translate = resTexSRTs[i].translate;
            texSRTs[i].rotate = resTexSRTs[i].rotate;
            texSRTs[i].scale = resTexSRTs[i].scale;
        }
        TexCoordGen *texCoordGens = GetTexCoordGenAry();
        SetTexCoordGenNum(texCoordGenNum);
        for (u32 i = 0; i < GetTexCoordGenNum(); ++i) {
            texCoordGens[i] = resTexCoordGens[i];
        }
        if (allocChanCtrl) {
            *GetChanCtrlAry() = *detail::ConvertOffsToPtr<ChanCtrl>(pRes, resOffs);
            resOffs += sizeof(ChanCtrl);
        }
        if (allocMatCol) {
            *GetMatColAry() = *detail::ConvertOffsToPtr<ut::Color>(pRes, resOffs);
            resOffs += sizeof(ut::Color);
        }
        if (allocTevSwap) {
            const TevSwapMode *resTevSwaps = detail::ConvertOffsToPtr<TevSwapMode>(pRes, resOffs);
            TevSwapMode *tevSwaps = GetTevSwapAry()->modes;
            for (int i = 0; i < 4; ++i) {
                tevSwaps[i] = resTevSwaps[i];
            }
            resOffs += sizeof(TevSwapModeTable);
        }
        if (indSRTNum > 0) {
            const TexSRT *resIndTexSRTs = detail::ConvertOffsToPtr<TexSRT>(pRes, resOffs);
            TexSRT *indTexSRTs = GetIndTexSRTAry();
            for (int i = 0; i < indSRTNum; ++i) {
                indTexSRTs[i] = resIndTexSRTs[i];
            }
        }
        resOffs += sizeof(TexSRT) * pRes->resNum.GetIndTexSRTNum();
        if (indStageNum > 0) {
            SetIndStageNum(indStageNum);
            const IndirectStage *resIndStages = detail::ConvertOffsToPtr<IndirectStage>(pRes, resOffs);
            IndirectStage *indTexStages = GetIndTexStageAry();
            for (int i = 0; i < indStageNum; ++i) {
                indTexStages[i] = resIndStages[i];
            }
        }
        resOffs += sizeof(IndirectStage) * pRes->resNum.GetIndTexStageNum();
        if (tevStageNum > 0) {
            SetTevStageNum(tevStageNum);
            const TevStage *resTevStages = detail::ConvertOffsToPtr<TevStage>(pRes, resOffs);
            TevStage *tevStages = GetTevStageAry();
            for (int i = 0; i < tevStageNum; ++i) {
                tevStages[i] = resTevStages[i];
            }
        }
        resOffs += sizeof(TevStage) * pRes->resNum.GetTevStageNum();
        if (allocAlpComp) {
            *GetAlphaComparePtr() = *detail::ConvertOffsToPtr<AlphaCompare>(pRes, resOffs);
            resOffs += sizeof(AlphaCompare);
        }
        if (allocBlendMode) {
            *GetBlendModePtr() = *detail::ConvertOffsToPtr<BlendMode>(pRes, resOffs);
            resOffs += sizeof(BlendMode);
        }
    }
}

void Material::Init() {
    mTevCols[0] = DefaultBlackColor;
    mTevCols[1] = DefaultWhiteColor;
    mTevCols[2] = DefaultWhiteColor;
    InitBitGXNums(&mGXMemCap);
    InitBitGXNums(&mGXMemNum);
    mbUserAllocated = false;
    mpGXMem = NULL;
}

Material::~Material() {
    UnbindAllAnimation();
    if (mpGXMem) {
        Layout::FreeMemory(mpGXMem);
        mpGXMem = NULL;
    }
}

void Material::ReserveGXMem(u8 texMapNum, u8 texSRTNum, u8 texCoordGenNum, u8 tevStageNum, bool allocTevSwap, u8 indStageNum, u8 indSRTNum,
                            bool allocChanCtrl, bool allocMatCol, bool allocAlpComp, bool allocBlendMode) {
    if (mGXMemCap.texMap >= texMapNum && mGXMemCap.texSRT >= texSRTNum && mGXMemCap.texCoordGen >= texCoordGenNum &&
        mGXMemCap.tevStage >= tevStageNum && mGXMemCap.tevSwap >= allocTevSwap && mGXMemCap.indStage >= indStageNum &&
        mGXMemCap.indSRT >= indSRTNum && mGXMemCap.chanCtrl >= allocChanCtrl && mGXMemCap.matCol >= allocMatCol &&
        mGXMemCap.alpComp >= allocAlpComp && mGXMemCap.blendMode >= allocBlendMode) {
        return;
    }
    if (mpGXMem) {
        Layout::FreeMemory(mpGXMem);
        mpGXMem = NULL;
        InitBitGXNums(&mGXMemCap);
        InitBitGXNums(&mGXMemNum);
    }
    u32 size = sizeof(GXTexObj) * texMapNum + sizeof(TexSRT) * texSRTNum + 4 * (texCoordGenNum + allocChanCtrl + allocMatCol + allocTevSwap + allocAlpComp + allocBlendMode + indStageNum) + sizeof(TexSRT) * indSRTNum + sizeof(TevStage) * tevStageNum;
    mpGXMem = Layout::AllocMemory(size);
    if (mpGXMem == NULL) {
        return;
    }
    mGXMemCap.texMap = texMapNum;
    mGXMemCap.texSRT = texSRTNum;
    mGXMemCap.texCoordGen = texCoordGenNum;
    mGXMemCap.indSRT = indSRTNum;
    mGXMemCap.indStage = indStageNum;
    mGXMemCap.tevSwap = allocTevSwap;
    mGXMemCap.tevStage = tevStageNum;
    mGXMemCap.chanCtrl = allocChanCtrl;
    mGXMemCap.matCol = allocMatCol;
    mGXMemCap.alpComp = allocAlpComp;
    mGXMemCap.blendMode = allocBlendMode;

    mGXMemNum.texSRT = mGXMemCap.texSRT;
    InitTexSRT(GetTexSRTAry(), mGXMemNum.texSRT);
    mGXMemNum.indSRT = mGXMemCap.indSRT;
    InitTexSRT(GetIndTexSRTAry(), mGXMemNum.indSRT);
    mGXMemNum.chanCtrl = mGXMemCap.chanCtrl;
    if (mGXMemNum.chanCtrl) {
        *GetChanCtrlAry() = ChanCtrl();
    }
    mGXMemNum.matCol = mGXMemCap.matCol;
    if (mGXMemNum.matCol) {
        *GetMatColAry() = 0xFFFFFFFF;
    }
    mGXMemNum.tevSwap = mGXMemCap.tevSwap;
    if (mGXMemNum.tevSwap) {
        TevSwapMode *tevSwaps = GetTevSwapAry()->modes;
        tevSwaps[0].Set(0, 1, 2, 3);
        tevSwaps[1].Set(0, 0, 0, 3);
        tevSwaps[2].Set(1, 1, 1, 3);
        tevSwaps[3].Set(2, 2, 2, 3);
    }
    mGXMemNum.alpComp = mGXMemCap.alpComp;
    if (mGXMemNum.alpComp) {
        *GetAlphaComparePtr() = AlphaCompare();
    }
    mGXMemNum.blendMode = mGXMemCap.blendMode;
    if (mGXMemNum.blendMode) {
        *GetBlendModePtr() = BlendMode();
    }
}

GXTexObj *Material::GetTexMapAry() { return static_cast<GXTexObj *>(mpGXMem); }

TexSRT *Material::GetTexSRTAry() { return reinterpret_cast<TexSRT *>(static_cast<u8 *>(mpGXMem) + GetTexSRTOffset(mGXMemCap)); }

TexCoordGen *Material::GetTexCoordGenAry() { return reinterpret_cast<TexCoordGen *>(static_cast<u8 *>(mpGXMem) + GetTexCoordGenOffset(mGXMemCap)); }

ChanCtrl *Material::GetChanCtrlAry() { return reinterpret_cast<ChanCtrl *>(static_cast<u8 *>(mpGXMem) + GetChanCtrlOffset(mGXMemCap)); }

ut::Color *Material::GetMatColAry() { return reinterpret_cast<ut::Color *>(static_cast<u8 *>(mpGXMem) + GetMatColOffset(mGXMemCap)); }

TevSwapModeTable *Material::GetTevSwapAry() { return reinterpret_cast<TevSwapModeTable *>(static_cast<u8 *>(mpGXMem) + GetTevSwapOffset(mGXMemCap)); }

AlphaCompare *Material::GetAlphaComparePtr() { return reinterpret_cast<AlphaCompare *>(static_cast<u8 *>(mpGXMem) + GetAlphaCompareOffset(mGXMemCap)); }

BlendMode *Material::GetBlendModePtr() { return reinterpret_cast<BlendMode *>(static_cast<u8 *>(mpGXMem) + GetBlendModeOffset(mGXMemCap)); }

IndirectStage *Material::GetIndTexStageAry() { return reinterpret_cast<IndirectStage *>(static_cast<u8 *>(mpGXMem) + GetIndTexStageOffset(mGXMemCap)); }

TexSRT *Material::GetIndTexSRTAry() { return reinterpret_cast<TexSRT *>(static_cast<u8 *>(mpGXMem) + GetIndTexSRTOffset(mGXMemCap)); }

TevStage *Material::GetTevStageAry() { return reinterpret_cast<TevStage *>(static_cast<u8 *>(mpGXMem) + GetTevStageOffset(mGXMemCap)); }

void Material::SetTextureNum(u8 num) {
    if (num == 0) {
        return;
    }
    GXTexObj *texMaps = GetTexMapAry();
    for (u32 i = mGXMemNum.texMap; i < num; ++i) {
        memset(&texMaps[i], 0, sizeof(GXTexObj));
    }
    mGXMemNum.texMap = num;
}

void Material::SetTexCoordGenNum(u8 num) {
    if (num == 0) {
        return;
    }
    TexCoordGen *texCoordGens = GetTexCoordGenAry();
    for (u32 i = mGXMemNum.texCoordGen; i < num; ++i) {
        texCoordGens[i] = TexCoordGen();
    }
    mGXMemNum.texCoordGen = num;
}

void Material::SetIndStageNum(u8 num) {
    if (num == 0) {
        return;
    }
    IndirectStage *indTexStages = GetIndTexStageAry();
    for (u32 i = mGXMemNum.indStage; i < num; ++i) {
        indTexStages[i] = IndirectStage();
    }
    mGXMemNum.indStage = num;
}

void Material::SetTevStageNum(u8 num) {
    if (num == 0) {
        return;
    }
    TevStage *tevStages = GetTevStageAry();
    for (u32 i = mGXMemNum.tevStage; i < num; ++i) {
        tevStages[i] = TevStage();
    }
    mGXMemNum.tevStage = num;
}

void Material::SetTextureNoWrap(u8 texMapIdx, TPLPalette *pTplRes) {
    GXTexObj *pTexObj = &GetTexMapAry()[texMapIdx];
    int wrapS = GXGetTexObjWrapS(pTexObj);
    int wrapT = GXGetTexObjWrapT(pTexObj);
    detail::InitGXTexObjFromTPL(pTexObj, pTplRes, 0);
    GXInitTexObjWrapMode(pTexObj, wrapS, wrapT);
}

void Material::SetTexture(u8 texMapIdx, const GXTexObj &texObj) {
    GXTexObj *texObjs = GetTexMapAry();
    texObjs[texMapIdx] = texObj;
    GXInitTexObjUserData(&texObjs[texMapIdx], NULL);
}

void Material::SetColorElement(u32 colorType, s16 value) {
    switch (colorType) {
    case 0:
    case 1:
    case 2:
    case 3: {
        if (GetMatColNum() < 1) {
            return;
        }
        ut::Color *matCols = GetMatColAry();
        ::SetColorElement(&matCols[0], colorType % 4, ClampU8(value));
    } break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15: {
        u32 colorIdx = (colorType - 4) / 4;
        ::SetColorElement(&mTevCols[colorIdx], (colorType - 4) % 4, value);
    } break;
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31: {
        u32 colorIdx = (colorType - 16) / 4;
        ::SetColorElement(&mTevKCols[colorIdx], (colorType - 16) % 4, ClampU8(value));
    } break;
    }
}

bool Material::SetupGX(bool bModVtxCol, u8 alpha) {
    bool bUseVtxCol = true;
    bool bUseMatCol = false;
    GXSetNumChans(1);
    if (IsChanCtrlCap()) {
        const ChanCtrl *chanCtrls = GetChanCtrlAry();
        GXSetChanCtrl(0, 0, 0, chanCtrls[0].GetColorSrc(), 0, 0, 2);
        GXSetChanCtrl(2, 0, 0, chanCtrls[0].GetAlphaSrc(), 0, 0, 2);
        bUseVtxCol = chanCtrls[0].GetColorSrc() == 1 || chanCtrls[0].GetAlphaSrc() == 1;
        bUseMatCol = chanCtrls[0].GetColorSrc() == 0 || chanCtrls[0].GetAlphaSrc() == 0;
    } else {
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    }
    bool bUseRasCol = false;
    if (bUseVtxCol) {
        bUseRasCol = true;
        if (!bModVtxCol) {
            bUseRasCol = false;
        }
    }
    if (bUseMatCol) {
        ut::Color matCol;
        if (IsMatColCap()) {
            matCol = GetMatColAry()[0];
        }
        matCol = detail::MultipleAlpha(matCol, alpha);
        GXSetChanMatColor(4, matCol);
        bUseRasCol = bUseRasCol || matCol != 0xFFFFFFFF;
    }
    {
        bool bLoadTexMtx = false;
        bool bLoadMtx[10];
        for (int i = 0; i < 10; ++i) {
            bLoadMtx[i] = false;
        }
        GXSetNumTexGens(mGXMemNum.texCoordGen);
        if (mGXMemNum.texCoordGen > 0) {
            const TexCoordGen *texCoordGens = GetTexCoordGenAry();
            for (u32 i = 0; i < mGXMemNum.texCoordGen; ++i) {
                u32 texMtx = texCoordGens[i].GetTexMtx();
                if (texCoordGens[i].GetTexGenType() == 1 && texMtx != 60) {
                    bLoadMtx[(texMtx - 30) / 3] = true;
                    bLoadTexMtx = true;
                }
                GXSetTexCoordGen2(i, texCoordGens[i].GetTexGenType(), texCoordGens[i].GetTexGenSrc(), texMtx, 0, 125);
            }
        }
        if (bLoadTexMtx) {
            const TexSRT *texSRTs = GetTexSRTAry();
            for (u8 i = 0; i < mGXMemNum.texSRT; ++i) {
                if (bLoadMtx[i]) {
                    math::MTX34 texMtx;
                    CalcTextureMtx(&texMtx, texSRTs[i]);
                    GXLoadTexMtxImm(texMtx, 30 + i * 3, 1);
                }
            }
        }
    }
    if (mGXMemNum.texMap > 0) {
        const GXTexObj *texMaps = GetTexMapAry();
        u32 tlutIdx = 0;
        for (u32 i = 0; i < mGXMemNum.texMap; ++i) {
            GXTexObj texObj = texMaps[i];
            int fmt = GXGetTexObjFmt(&texObj);
            if (fmt == 8 || fmt == 9) {
                TPLClutHeader *pTlut = static_cast<TPLClutHeader *>(GXGetTexObjUserData(&texObj));
                if (pTlut) {
                    GXTlutObj tlutObj;
                    GXInitTlutObj(&tlutObj, pTlut->data, pTlut->format, pTlut->numEntries);
                    GXLoadTlut(&tlutObj, tlutIdx);
                    GXInitTexObjTlut(&texObj, tlutIdx);
                    ++tlutIdx;
                }
            }
            GXLoadTexObj(&texObj, i);
        }
    }
    GXSetTevColorS10(1, mTevCols[0]);
    GXSetTevColorS10(2, mTevCols[1]);
    GXSetTevColorS10(3, mTevCols[2]);
    GXSetTevKColor(0, mTevKCols[0]);
    GXSetTevKColor(1, mTevKCols[1]);
    GXSetTevKColor(2, mTevKCols[2]);
    GXSetTevKColor(3, mTevKCols[3]);
    if (IsTevSwapCap()) {
        const TevSwapMode *tevSwaps = GetTevSwapAry()->modes;
        for (int i = 0; i < 4; ++i) {
            GXSetTevSwapModeTable(i, tevSwaps[i].GetR(), tevSwaps[i].GetG(), tevSwaps[i].GetB(), tevSwaps[i].GetA());
        }
    } else {
        GXSetTevSwapModeTable(0, 0, 1, 2, 3);
        GXSetTevSwapModeTable(1, 0, 0, 0, 3);
        GXSetTevSwapModeTable(2, 1, 1, 1, 3);
        GXSetTevSwapModeTable(3, 2, 2, 2, 3);
    }
    bool bIndTexMtx = false;
    bool bSetIndTexMtx[3];
    for (int i = 0; i < 3; ++i) {
        bSetIndTexMtx[i] = false;
    }
    if (mGXMemNum.tevStage > 0) {
        GXSetNumTevStages(mGXMemNum.tevStage);
        const TevStage *tevStages = GetTevStageAry();
        for (u32 i = 0; i < mGXMemNum.tevStage; ++i) {
            const TevStage &stage = tevStages[i];
            GXSetTevOrder(i, stage.GetTexCoordGen(), stage.GetTexMap(), stage.GetColorChan());
            GXSetTevSwapMode(i, stage.GetRasSwapSel(), stage.GetTexSwapSel());
            GXSetTevColorIn(i, stage.colIn.GetInA(), stage.colIn.GetInB(), stage.colIn.GetInC(), stage.colIn.GetInD());
            GXSetTevColorOp(i, stage.colIn.GetOp(), stage.colIn.GetBias(), stage.colIn.GetScale(), stage.colIn.IsClamp(), stage.colIn.GetOutReg());
            GXSetTevKColorSel(i, stage.colIn.GetKSel());
            GXSetTevAlphaIn(i, stage.alpIn.GetInA(), stage.alpIn.GetInB(), stage.alpIn.GetInC(), stage.alpIn.GetInD());
            GXSetTevAlphaOp(i, stage.alpIn.GetOp(), stage.alpIn.GetBias(), stage.alpIn.GetScale(), stage.alpIn.IsClamp(), stage.alpIn.GetOutReg());
            GXSetTevKAlphaSel(i, stage.alpIn.GetKSel());
            int indMtxSel = stage.GetIndMtxSel();
            GXSetTevIndirect(i, stage.GetIndStage(), stage.GetIndFormat(), stage.GetIndBiasSel(), indMtxSel, stage.GetIndWrapS(), stage.GetIndWrapT(),
                             stage.IsIndAddPrev(), stage.IsIndUtcLod(), stage.GetIndAlphaSel());
            if (1 <= indMtxSel && indMtxSel <= 3) {
                bSetIndTexMtx[indMtxSel - 1] = true;
                bIndTexMtx = true;
            }
        }
        bUseRasCol = true;
    } else {
        static int kColSels[8] = {0x1F, 0x1B, 0x17, 0x13, 0x1E, 0x1A, 0x16, 0x12};
        static int kAlpSels[8] = {0x1F, 0x1B, 0x17, 0x13, 0x1E, 0x1A, 0x16, 0x12};
        u8 tevStageID = 0;
        if (mGXMemNum.texMap == 0) {
            GXSetTevOrder(0, 255, 255, 4);
            GXSetTevColorIn(0, 15, 4, 10, 15);
            GXSetTevAlphaIn(0, 7, 2, 5, 7);
            bUseRasCol = true;
            ++tevStageID;
        } else {
            if (mGXMemNum.texMap == 1) {
                GXSetTevOrder(0, 0, 0, 255);
                GXSetTevColorIn(0, 2, 4, 8, 15);
                GXSetTevAlphaIn(0, 1, 2, 4, 7);
                ++tevStageID;
            } else {
                if (mGXMemNum.texMap == 2) {
                    GXSetTevOrder(0, 0, 0, 255);
                    GXSetTevColorIn(0, 15, 15, 15, 8);
                    GXSetTevAlphaIn(0, 7, 7, 7, 4);
                    GXSetTevOrder(1, 1, 1, 255);
                    GXSetTevColorIn(1, 8, 0, 14, 15);
                    GXSetTevAlphaIn(1, 4, 0, 6, 7);
                    GXSetTevKColorSel(1, kColSels[0]);
                    GXSetTevKAlphaSel(1, kAlpSels[0]);
                    tevStageID += 2;
                } else {
                    for (int i = 0; i < mGXMemNum.texMap; ++i) {
                        int colInD, alpInD;
                        int tevStage = tevStageID;
                        GXSetTevOrder(tevStage, i, i, 255);
                        colInD = 0;
                        if (i == 0) {
                            colInD = 15;
                        }
                        alpInD = 0;
                        if (i == 0) {
                            alpInD = 7;
                        }
                        GXSetTevColorIn(tevStage, 15, 8, 14, colInD);
                        GXSetTevAlphaIn(tevStage, 7, 4, 6, alpInD);
                        GXSetTevKColorSel(tevStage, kColSels[i]);
                        GXSetTevKAlphaSel(tevStage, kAlpSels[i]);
                        ++tevStageID;
                    }
                }
                if (!(mTevCols[0] == DefaultBlackColor && mTevCols[1] == DefaultWhiteColor)) {
                    int tevStage = tevStageID;
                    GXSetTevOrder(tevStage, 255, 255, 255);
                    GXSetTevColorIn(tevStage, 2, 4, 0, 15);
                    GXSetTevAlphaIn(tevStage, 1, 2, 0, 7);
                    ++tevStageID;
                }
            }
            if (bUseRasCol) {
                int tevStage = tevStageID;
                GXSetTevOrder(tevStage, 255, 255, 4);
                GXSetTevColorIn(tevStage, 15, 0, 10, 15);
                GXSetTevAlphaIn(tevStage, 7, 0, 5, 7);
                ++tevStageID;
            }
        }
        const u8 tevStageNum = tevStageID;
        for (u8 i = 0; i < tevStageNum; ++i) {
            int tevStage = i;
            GXSetTevColorOp(tevStage, 0, 0, 0, 1, 0);
            GXSetTevAlphaOp(tevStage, 0, 0, 0, 1, 0);
            GXSetTevDirect(tevStage);
            GXSetTevSwapMode(tevStage, 0, 0);
        }
        GXSetNumTevStages(tevStageNum);
    }
    if (bIndTexMtx) {
        const TexSRT *indTexSRTs = GetIndTexSRTAry();
        for (u32 i = 0; i < mGXMemNum.indSRT; ++i) {
            if (bSetIndTexMtx[i]) {
                f32 mtx[2][3];
                f32 cosR = math::CosDeg(indTexSRTs[i].rotate);
                f32 sinR = math::SinDeg(indTexSRTs[i].rotate);
                mtx[0][0] = cosR * indTexSRTs[i].scale.x;
                mtx[0][1] = -sinR * indTexSRTs[i].scale.y;
                mtx[0][2] = indTexSRTs[i].translate.x;
                mtx[1][0] = sinR * indTexSRTs[i].scale.x;
                mtx[1][1] = cosR * indTexSRTs[i].scale.y;
                mtx[1][2] = indTexSRTs[i].translate.y;
                SetIndTexMtx((GXIndTexMtxID)(i + 1), mtx);
            }
        }
    }
    GXSetNumIndStages(mGXMemNum.indStage);
    if (mGXMemNum.indStage > 0) {
        const IndirectStage *indTexStages = GetIndTexStageAry();
        for (u32 i = 0; i < mGXMemNum.indStage; ++i) {
            GXSetIndTexOrder(i, indTexStages[i].texCoordGen, indTexStages[i].texMap);
            GXSetIndTexCoordScale(i, indTexStages[i].scaleS, indTexStages[i].scaleT);
        }
    }
    if (IsAlphaCompareCap()) {
        const AlphaCompare &alpComp = *GetAlphaComparePtr();
        GXSetAlphaCompare(alpComp.GetComp0(), alpComp.ref0, alpComp.op, alpComp.GetComp1(), alpComp.ref1);
    } else {
        GXSetAlphaCompare(7, 0, 0, 7, 0);
    }
    if (IsBlendModeCap()) {
        const BlendMode &blendMode = *GetBlendModePtr();
        GXSetBlendMode(blendMode.type, blendMode.srcFactor, blendMode.dstFactor, blendMode.op);
    } else {
        GXSetBlendMode(1, 4, 5, 15);
    }
    return bUseRasCol && bUseVtxCol;
}

void Material::BindAnimation(AnimTransform *pAnimTrans) { pAnimTrans->Bind(this); }

void Material::UnbindAnimation(AnimTransform *pAnimTrans) {
    for (AnimationLinkList::Iterator it = mAnimList.GetBeginIter(); it != mAnimList.GetEndIter();) {
        AnimationLinkList::Iterator currIt = it++;
        if (pAnimTrans == NULL || currIt->GetAnimTransform() == pAnimTrans) {
            mAnimList.Erase(currIt);
            currIt->Reset();
        }
    }
}

void Material::UnbindAllAnimation() { UnbindAnimation(NULL); }

void Material::Animate() {
    for (AnimationLinkList::Iterator it = mAnimList.GetBeginIter(); it != mAnimList.GetEndIter(); ++it) {
        if (it->IsEnable()) {
            AnimTransform *animTrans = it->GetAnimTransform();
            animTrans->Animate(it->GetIndex(), this);
        }
    }
}

void Material::AddAnimationLink(AnimationLink *pAnimationLink) { mAnimList.PushBack(pAnimationLink); }

AnimationLink *Material::FindAnimationLink(AnimTransform *pAnimTrans) { return detail::FindAnimationLink(&mAnimList, pAnimTrans); }

void Material::SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable) {
    AnimationLink *pAnimLink = FindAnimationLink(pAnimTrans);
    if (pAnimLink) {
        pAnimLink->SetEnable(bEnable);
    }
}

namespace detail {

Size GetTextureSize(Material *pMaterial, u8 texMapIdx) {
    if (texMapIdx >= pMaterial->GetTextureNum()) {
        return Size(0, 0);
    }
    GXTexObj texObj;
    pMaterial->GetTexture(&texObj, texMapIdx);
    GXInitTexObjUserData(&texObj, NULL);
    return Size(GXGetTexObjWidth(&texObj), GXGetTexObjHeight(&texObj));
}

}  // namespace detail

}  // namespace lyt
}  // namespace nw4hbm
