// GFxStyles.cpp
#define UNIT_GFxStyles
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxStyles.h"

// 0x8057EBD0, size 0x98, line 57
// TODO: void GFxGradientRecord::Read(GFxLoadProcess *, GFxTagType)

// 0x8057EC70, size 0x94, line 68
// TODO: GFxGradientData::GFxGradientData(GFxFillType, unsigned short, bool)

#ifdef NON_MATCHING
// 0x8057ED70, size 0x84, line 82. Compiles, but does not match the original code.
GFxGradientData::~GFxGradientData() {
}
#endif

// 0x8057EE00, size 0x1E8, line 88
// TODO: bool GFxGradientData::SetRecordCount(unsigned short)
//   locals: GFxGradientRecord *pnewRecords; unsigned int copyCount; unsigned int i

// 0x8057EFF0, size 0x2A4, line 136
// TODO: GFxImageResource * GFxGradientData::CreateImageResource(GFxResourceWeakLib *, GFxGradientParams *, GFxImageCreator *, GFxRenderConfig *)
//   locals: GFxResourceKey gradientKey; GFxImageResource *pres; GFxResourceLib::BindHandle bh; GFxImageCreateInfo icreateI
//           nfo

// 0x80582050, size 0x14, line 190
// TODO: void GFxGradientImageResourceKey::AddRef(void *)

// 0x80582070, size 0x18, line 194
// TODO: void GFxGradientImageResourceKey::Release(void *)

// 0x80582090, size 0x8, line 200
KeyType GFxGradientImageResourceKey::GetKeyType(void *a0) const {
    return (KeyType)3;
}

// 0x805820A0, size 0x178, line 206
// TODO: unsigned long GFxGradientImageResourceKey::GetHashCode(void *) const

// 0x80582220, size 0xC8, line 212
// TODO: bool GFxGradientImageResourceKey::KeyEquals(void *, const GFxResourceKey &)

// 0x805822F0, size 0x78, line 224
// TODO: bool GFxGradientImageResourceCreator::CreateResource(void *, GFxResourceBindData *, GFxLoadStates *) const

// 0x8057F2E0, size 0x84, line 243
// TODO: GFxResourceData GFxGradientData::CreateGradientResourceData()

// 0x8057F3B0, size 0x84, line 249
// TODO: GFxResourceKey GFxGradientData::CreateGradientKey()

#ifdef NON_MATCHING
// 0x8057F440, size 0xBC, line 321. Compiles, but does not match the original code.
void GFocalRadialGradient::updateValues() {
    float t1 = this->FocusX;
    float t2 = this->FocusY;
    float t4 = t1 * t1;
    float t6 = t2 * t2;
    float t7 = this->Radius * this->Radius;
    float t8 = t4 + t6;
    this->Radius2 = t7;
    float t9 = t7 - t8;
    float d;
    if (0.0f == t9) {
        if (0.0f != t1) {
            if (t1 < 0.0f) {
                this->FocusX = t1 + 1.0f;
            } else {
                this->FocusX = t1 - 1.0f;
            }
        }
        float t10 = this->FocusY;
        if (0.0f != t10) {
            if (t10 < 0.0f) {
                this->FocusY = t10 + 1.0f;
            } else {
                this->FocusY = t10 - 1.0f;
            }
        }
        float t11 = this->FocusX;
        float t12 = this->FocusY;
        float t13 = t11 * t11;
        float t14 = this->Radius2;
        float t15 = t12 * t12;
        float t16 = t13 + t15;
        float t17 = t14 - t16;
        d = t17;
    } else {
        d = t9;
    }
    this->Multiplier = this->Radius / d;
}
#endif

// 0x8057F500, size 0x7C0, line 417
// TODO: void GFxGradientRamp::Init(const GFxGradientRecord *, unsigned int, float)
//   locals: unsigned int i; GFxGradientRecord fakeColor; unsigned int end; unsigned int start; float gammaInv; unsigned sh
//           ort gammaDir[256]; unsigned int dx; unsigned int x0

// 0x8057FCC0, size 0x298, line 511
// TODO: unsigned int GFxGradientData::ComputeRadialGradientImageSize(GFxGradientParams *) const
//   locals: unsigned int radialGradientImageSize; unsigned int idx; float maxSlope; unsigned int i; float dx; GFxGradientR
//           ecord &g2; GFxGradientRecord &g1; float slope; float r

// 0x8057FF60, size 0x5C0, line 586
// TODO: GFxGradientData::CreateGradientImage(GFxGradientParams *) const
//   locals: GImage *pim; unsigned int i; unsigned int j; unsigned int size; int ratio; float center; float radius; GColor 
//           sample; float x; float y; unsigned int imgSize; GFxGradientRamp ramp; GFocalRadialGradient gr

// 0x80580520, size 0x64, line 725
// TODO: GFxFillStyle::GFxFillStyle()

// 0x805805D0, size 0xB0, line 740
// TODO: GFxFillStyle::~GFxFillStyle()

// 0x80580680, size 0x5C0, line 750
// TODO: void GFxFillStyle::Read(GFxLoadProcess *, GFxTagType)
//   locals: GColor color; unsigned short numGradients; int i; GFxResourceHandle rh; GFxResourceData resData

// 0x80580C40, size 0xC8, line 909
// TODO: void GFxFillStyle::Apply(const GFxDisplayContext &, float) const
//   locals: GRenderer::FillTexture ft

// 0x80580D10, size 0x51C, line 933
// TODO: bool GFxFillStyle::GetFillTexture(GRenderer::FillTexture *, const GFxDisplayContext &, float) const
//   locals: GFxImageResource *pimageRes; GFxFillStyle *thisNonConst; float halfSize; unsigned int radialGradientImageSize;
//            GTexture *ptexture; sm; wm

// 0x80581230, size 0x2E4, line 1057
// TODO: void GFxFillStyle::SetLerp(const GFxFillStyle &, const GFxFillStyle &, float)
//   locals: GFxGradientData &bgd; GFxGradientData &agd; unsigned int j

// 0x80581520, size 0x11C, line 1123
// TODO: GFxFillStyle & GFxFillStyle::operator=(const GFxFillStyle &)

// 0x80581640, size 0x64, line 1146
// TODO: void GFxFillStyle::SetFillType(GFxFillType)

// 0x805816B0, size 0x108, line 1157
// TODO: void GFxFillStyle::SetImageFill(GFxFillType, GFxImageResource *, const GMatrix2D &)

// 0x805817C0, size 0xF4, line 1183
// TODO: void GFxFillStyle::SetGradientFill(GFxFillType, GFxGradientData *, const GMatrix2D &)

// 0x805818C0, size 0x28, line 1211
// TODO: GFxLineStyle::GFxLineStyle()

// 0x805818F0, size 0x84, line 1227
// TODO: GFxLineStyle::~GFxLineStyle()

// 0x80581980, size 0x1C8, line 1235
// TODO: GFxLineStyle & GFxLineStyle::operator=(const GFxLineStyle &)

// 0x80581B50, size 0x18C, line 1256
// TODO: void GFxLineStyle::SetComplexFill(const GFxFillStyle &)

// 0x80581CE0, size 0x90, line 1263
// TODO: GFxFillStyle * GFxLineStyle::CreateComplexFill()

// 0x80581D70, size 0x298, line 1270
// TODO: void GFxLineStyle::Read(GFxLoadProcess *, GFxTagType)
//   locals: unsigned short styleFlags; GFxFillStyle *pfill; GFxFillStyle fs

// 0x80582010, size 0x40, line 1323
// TODO: void GFxLineStyle::Apply(GRenderer *) const

// Functions without line information
// 0x8057ED10, size 0x58
// TODO: __dt__32GRefCountBase<15GFxGradientData>Fv

// 0x8057F2A0, size 0x40
// TODO: __dt__31GFxGradientImageResourceCreatorFv

// 0x8057F370, size 0x40
// TODO: __dt__27GFxGradientImageResourceKeyFv

