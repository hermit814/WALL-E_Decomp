// GFxStyles.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_18_75F4 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(int *); };
struct VObj_C_20_75F4 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(int *); };
struct VObj_C_21_5496 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(GRenderer::FillTexture *); };
extern "C" int __vt__12GFxFillStyle[];
extern "C" int __vt__12GFxLineStyle[];
#ifdef NON_MATCHING
template<class T0> float PixelsToTwips(float);
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" int __vt__15GFxGradientData[];
extern "C" double floor(double);
extern "C" double pow(double, double);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x8057EBD0, size 0x98, line 57. Compiles, but does not match the original code.
void GFxGradientRecord::Read(GFxLoadProcess *p, GFxTagType tagType) {
    this->Ratio = p->ReadU8();
    p->ReadRgbaTag(&this->Color, tagType);
}
#endif

#ifdef NON_MATCHING
// 0x8057EC70, size 0x94, line 68. Compiles, but does not match the original code.
GFxGradientData::GFxGradientData(GFxFillType type, unsigned short recordCount, bool linearRgb) {
    this->SetRefCountMode(1);
    this->Type = type;
    this->pRecords = 0;
    this->RecordCount = 0;
    this->SetRecordCount(recordCount);
    this->LinearRGB = linearRgb;
    this->FocalRatio = 0.0f;
}
#endif

// 0x8057ED10, size 0x58, TODO: __dt__32GRefCountBase<15GFxGradientData>Fv
#ifdef NON_MATCHING
// 0x8057ED70, size 0x84, line 82. Compiles, but does not match the original code.
GFxGradientData::~GFxGradientData() {
    if (this->pRecords) {
        GMemory::Free(this->pRecords);
    }
    if (this) {
    }
}
#endif

#ifdef NON_MATCHING
// 0x8057EE00, size 0x1E8, line 88. Compiles, but does not match the original code.
bool GFxGradientData::SetRecordCount(unsigned short count) {
    if (count == this->RecordCount) {
        return true;
    }
    GFxGradientRecord *pnewRecords = 0;
    if (count) {
        void *t1 = GMemory::Alloc((count & 65535) << 3);
        pnewRecords = (GFxGradientRecord *)t1;
        if (!t1) {
            return false;
        }
    }
    if (this->pRecords) {
        unsigned short v1 = this->RecordCount;
        if (count < v1) {
            v1 = count;
        }
        unsigned int copyCount = v1;
        unsigned int i = 0;
        if (copyCount) {
            unsigned int v2 = i << 3;
            int i1;
            for (i1 = 0; i1 < (int)copyCount; i1++) {
                GFxGradientRecord *t2 = this->pRecords;
                (&pnewRecords[i])[i1].Ratio = *(unsigned char *)((char *)t2 + v2);
                (&pnewRecords[i])[i1].Color.Raw = *(int *)((char *)t2 + v2 + 0x4);
                v2 += 8;
            }
        }
        GMemory::Free(this->pRecords);
    }
    this->pRecords = pnewRecords;
    this->RecordCount = count;
    return true;
}
#endif

// 0x8057EFF0, size 0x2A4, TODO: CreateImageResource__15GFxGradientDataFP18GFxResourceWeakLibP17GFxGradientParamsP15GFxImageCreatorP15GFxRenderConfig
// 0x8057F2A0, size 0x40
#pragma dont_inline on
void emit_1(GFxGradientImageResourceCreator *p) { p->GFxGradientImageResourceCreator::~GFxGradientImageResourceCreator(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8057F2E0, size 0x84, TODO: CreateGradientResourceData__15GFxGradientDataFv
// 0x8057F370, size 0x40
#pragma dont_inline on
void emit_2(GFxGradientImageResourceKey *p) { p->GFxGradientImageResourceKey::~GFxGradientImageResourceKey(); }
#pragma dont_inline reset
void flush_2() {}

// 0x8057F3B0, size 0x84, TODO: CreateGradientKey__15GFxGradientDataFv
#ifdef NON_MATCHING
// 0x8057F440, size 0xBC, line 321. Compiles, but does not match the original code.
void GFocalRadialGradient::updateValues() {
    float t1 = this->FocusX;
    float fx2 = t1 * t1;
    float fy2 = this->FocusY * this->FocusY;
    this->Radius2 = this->Radius * this->Radius;
    float d = this->Radius2 - (fx2 + fy2);
    if (0.0f == d) {
        if (0.0f != t1) {
            if (t1 < 0.0f) {
                this->FocusX += 1.0f;
            } else {
                this->FocusX -= 1.0f;
            }
        }
        float t2 = this->FocusY;
        if (0.0f != t2) {
            if (t2 < 0.0f) {
                this->FocusY += 1.0f;
            } else {
                this->FocusY -= 1.0f;
            }
        }
        d = this->FocusY * this->FocusY;
        d = this->Radius2 - (this->FocusX * this->FocusX + d);
    }
    this->Multiplier = this->Radius / d;
}
#endif

#ifdef NON_MATCHING
// 0x8057F500, size 0x7C0, line 417. Compiles, but does not match the original code.
void GFxGradientRamp::Init(const GFxGradientRecord *colorStops, unsigned int numColors, float gamma) {
    unsigned int i;
    if (!(int)numColors || !colorStops) {
        GFxGradientRecord fakeColor;
        fakeColor.Ratio = 0;
        fakeColor.Color.Raw = 0xff000000;
        numColors = 1;
        colorStops = &fakeColor;
    }
    if (numColors > 1) {
        unsigned short gammaDir[256];
        float gammaInv = 1.0f;
        unsigned int x0;
        if (gammaInv == gamma) {
            i = 0;
            int v1 = 0;
            unsigned int v2 = i;
            int i1;
            for (i1 = 0; i1 < 16; i1++) {
                *(unsigned short *)((char *)gammaDir + i1 * 32) = v2 | v1;
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x2) = (v2 + 1) | ((v2 + 1) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x4) = (v2 + 2) | ((v2 + 2) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x6) = (v2 + 3) | ((v2 + 3) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x8) = (v2 + 4) | ((v2 + 4) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0xa) = (v2 + 5) | ((v2 + 5) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0xc) = (v2 + 6) | ((v2 + 6) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0xe) = (v2 + 7) | ((v2 + 7) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x10) = (v2 + 8) | (v1 + 2048);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x12) = (v2 + 8 + 1) | ((v2 + 8 + 1) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x14) = (v2 + 8 + 2) | ((v2 + 8 + 2) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x16) = (v2 + 8 + 3) | ((v2 + 8 + 3) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x18) = (v2 + 8 + 4) | ((v2 + 8 + 4) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x1a) = (v2 + 8 + 5) | ((v2 + 8 + 5) << 8);
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x1c) = (v2 + 8 + 6) | ((v2 + 8 + 6) << 8);
                i = v2 + 8 + 8;
                *(unsigned short *)((char *)gammaDir + i1 * 32 + 0x1e) = (v2 + 8 + 7) | ((v2 + 8 + 7) << 8);
                v1 = v1 + 2048 + 2048;
                v2 = i;
            }
        } else {
            for (x0 = 0; x0 + 1 < 256; x0++) {
                float t1 = 0.5f + 65535.0f * (float)pow((float)x0 / 255.0f, gamma);
                gammaDir[x0] = (int)(float)floor(t1);
            }
            gammaInv = 1.0f / gamma;
        }
        unsigned int start = colorStops->Ratio;
        unsigned int end = 0;
        unsigned long v3 = colorStops->Color.Raw;
        if (start) {
            int i2;
            for (i2 = 0; i2 < start; i2++) {
                *(int *)((char *)this + 0 * 4 + i2 * 4) = v3;
            }
        }
        unsigned int dx;
        void *v4 = (void *)((char *)colorStops + 0x8);
        unsigned long v5;
        unsigned int v6;
        int i3;
        unsigned int v7;
        unsigned int v8;
        unsigned int v9;
        unsigned int v10;
        int i4;
        unsigned int v11;
        unsigned int v12;
        int i5;
        unsigned int v13;
        char *v14;
        int v15;
        int v16;
        unsigned int v17;
        float v18;
        int loc_18[8];
        char loc_11[7];
        char loc_10[1];
        char loc_e[2];
        char loc_d[1];
        char loc_c[1];
        for (v5 = v3; (unsigned int)1 < numColors; v5 = v10) {
            end = *(unsigned char *)v4;
            if (end < start) {
                end = start;
            }
            i = (unsigned int)gammaDir;
            *(unsigned short *)((char *)loc_18 + 0xc) = *(unsigned short *)((char *)i + *(unsigned char *)((char *)v4 - 0x1) * 2);
            *(unsigned short *)((char *)loc_18 + 0xe) = (*(unsigned char *)((char *)v4 - 0x4) & 0xffff00ff) | ((*(unsigned char *)((char *)v4 - 0x4) & 0xff) << 8);
            loc_18[7] = loc_18[3];
            unsigned short t2 = *(unsigned short *)((char *)loc_18 + 0x1c);
            unsigned short t3 = *(unsigned short *)((char *)loc_18 + 0x1e);
            *(unsigned short *)((char *)loc_18 + 0x8) = *(unsigned short *)((char *)i + *(unsigned char *)((char *)v4 - 0x3) * 2);
            *(unsigned short *)((char *)loc_18 + 0xa) = *(unsigned short *)((char *)i + *(unsigned char *)((char *)v4 - 0x2) * 2);
            loc_18[6] = loc_18[2];
            unsigned short t4 = *(unsigned short *)((char *)loc_18 + 0x1a);
            *(unsigned short *)loc_18 = *(unsigned short *)((char *)i + *(unsigned char *)((char *)v4 + 0x5) * 2);
            *(unsigned short *)((char *)loc_18 + 0x2) = *(unsigned short *)((char *)i + *(unsigned char *)((char *)v4 + 0x6) * 2);
            loc_18[4] = loc_18[0];
            *(unsigned short *)((char *)loc_18 + 0x4) = *(unsigned short *)((char *)i + *(unsigned char *)((char *)v4 + 0x7) * 2);
            *(unsigned short *)((char *)loc_18 + 0x6) = (*(unsigned char *)((char *)v4 + 0x4) & 0xffff00ff) | ((*(unsigned char *)((char *)v4 + 0x4) & 0xff) << 8);
            loc_18[5] = loc_18[1];
            x0 = start;
            dx = end - start;
            if (1.0f == gamma) {
                i = start;
                i = (unsigned int)((char *)this + i * 4);
                if (start < end) {
                    if (dx >> 1) {
                        v6 = dx >> 1;
                        for (i3 = 0; i3 < dx >> 1; i3++) {
                            v7 = start - x0;
                            start++;
                            loc_11[0] = *(unsigned short *)((char *)loc_18 + 0x18) + (v7 + 1) * (*(unsigned short *)((char *)loc_18 + 0x10) - *(unsigned short *)((char *)loc_18 + 0x18)) / (dx | (dx << 8));
                            loc_11[1] = t4 + (v7 + 1) * (*(unsigned short *)((char *)loc_18 + 0x12) - t4) / (dx | (dx << 8));
                            loc_11[2] = t2 + (v7 + 1) * (*(unsigned short *)((char *)loc_18 + 0x14) - t2) / (dx | (dx << 8));
                            loc_10[0] = t3 + (v7 + 1) * (*(unsigned short *)((char *)loc_18 + 0x16) - t3) / (dx | (dx << 8));
                            *(int *)i = *(int *)loc_10;
                            v8 = start - x0;
                            loc_11[0] = *(unsigned short *)((char *)loc_18 + 0x18) + (v8 + 1) * (*(unsigned short *)((char *)loc_18 + 0x10) - *(unsigned short *)((char *)loc_18 + 0x18)) / (dx | (dx << 8));
                            loc_11[1] = t4 + (v8 + 1) * (*(unsigned short *)((char *)loc_18 + 0x12) - t4) / (dx | (dx << 8));
                            loc_11[2] = t2 + (v8 + 1) * (*(unsigned short *)((char *)loc_18 + 0x14) - t2) / (dx | (dx << 8));
                            loc_10[0] = t3 + (v8 + 1) * (*(unsigned short *)((char *)loc_18 + 0x16) - t3) / (dx | (dx << 8));
                            v3 = *(int *)loc_10;
                            *(int *)((char *)i + 0x4) = v3;
                            i += 8;
                            v6 = v3;
                            start++;
                        }
                        v9 = dx | (dx << 8);
                        dx &= 1;
                        if (dx) {
                            v10 = v6;
                            for (i4 = 0; i4 < dx; i4++) {
                                v11 = start - x0;
                                start++;
                                loc_11[0] = *(unsigned short *)((char *)loc_18 + 0x18) + (v11 + 1) * (*(unsigned short *)((char *)loc_18 + 0x10) - *(unsigned short *)((char *)loc_18 + 0x18)) / v9;
                                loc_11[1] = t4 + (v11 + 1) * (*(unsigned short *)((char *)loc_18 + 0x12) - t4) / v9;
                                loc_11[2] = t2 + (v11 + 1) * (*(unsigned short *)((char *)loc_18 + 0x14) - t2) / v9;
                                loc_10[0] = t3 + (v11 + 1) * (*(unsigned short *)((char *)loc_18 + 0x16) - t3) / v9;
                                v3 = *(int *)loc_10;
                                *(int *)i = v3;
                                i += 4;
                                v10 = v3;
                            }
                        } else {
                            v10 = v6;
                        }
                    } else {
                        v12 = dx >> 1;
                        for (i5 = 0; i5 < dx; i5++) {
                            v13 = start - x0;
                            start++;
                            loc_11[0] = *(unsigned short *)((char *)loc_18 + 0x18) + (v13 + 1) * (*(unsigned short *)((char *)loc_18 + 0x10) - *(unsigned short *)((char *)loc_18 + 0x18)) / (dx | (dx << 8));
                            loc_11[1] = t4 + (v13 + 1) * (*(unsigned short *)((char *)loc_18 + 0x12) - t4) / (dx | (dx << 8));
                            loc_11[2] = t2 + (v13 + 1) * (*(unsigned short *)((char *)loc_18 + 0x14) - t2) / (dx | (dx << 8));
                            loc_10[0] = t3 + (v13 + 1) * (*(unsigned short *)((char *)loc_18 + 0x16) - t3) / (dx | (dx << 8));
                            v3 = *(int *)loc_10;
                            *(int *)i = v3;
                            i += 4;
                            v12 = v3;
                        }
                        v10 = v12;
                    }
                } else {
                    v10 = v5;
                }
            } else {
                unsigned short t5 = *(unsigned short *)((char *)loc_18 + 0x18);
                int t6 = *(unsigned short *)((char *)loc_18 + 0x14) - t2;
                int t7 = *(unsigned short *)((char *)loc_18 + 0x12) - t4;
                int t8 = *(unsigned short *)((char *)loc_18 + 0x10) - t5;
                int t9 = *(unsigned short *)((char *)loc_18 + 0x16) - t3;
                v14 = ((char *)this + start * 4);
                while (start < end) {
                    float t10 = (float)(unsigned short)(t2 + (start - x0 + 1) * t6 / dx) / 65535.0f;
                    float t11 = 0.5f + 255.0f * (float)pow(t10, gammaInv);
                    int t12 = (int)(float)floor(t11);
                    float t13 = (float)(unsigned short)(t4 + (start - x0 + 1) * t7 / dx) / 65535.0f;
                    float t14 = 0.5f + 255.0f * (float)pow(t13, gammaInv);
                    int t15 = (int)(float)floor(t14);
                    float t16 = (float)(unsigned short)(t5 + (start - x0 + 1) * t8 / dx) / 65535.0f;
                    float t17 = 0.5f + 255.0f * (float)pow(t16, gammaInv);
                    loc_e[0] = t15;
                    v15 = t12;
                    loc_e[1] = v15;
                    v16 = t15;
                    v17 = (start - x0 + 1) * t9;
                    v18 = (float)floor(t17);
                    loc_d[0] = (int)v18;
                    loc_c[0] = t3 + v17 / (dx | (dx << 8));
                    v3 = *(int *)loc_c;
                    *(int *)v14 = v3;
                    v14 += 4;
                    start++;
                }
                v10 = v5;
            }
            v4 = (void *)((char *)v4 + 0x8);
        }
        i = (unsigned int)((char *)this + end * 4);
        if (end < 256) {
            if (!((unsigned int)(256 - end) >> 3)) {
                int i6;
                for (i6 = 0; i6 < 256 - end; i6++) {
                    *(int *)i = v5;
                    i += 4;
                }
                return;
            }
            int i7;
            for (i7 = 0; i7 < 256 - end; i7++) {
                *(int *)i = v5;
                *(int *)((char *)i + 0x4) = v5;
                *(int *)((char *)i + 0x8) = v5;
                *(int *)((char *)i + 0xc) = v5;
                *(int *)((char *)i + 0x10) = v5;
                *(int *)((char *)i + 0x14) = v5;
                *(int *)((char *)i + 0x18) = v5;
                *(int *)((char *)i + 0x1c) = v5;
                i += 32;
            }
            if ((256 - end) & 7) {
                int i8;
                for (i8 = 0; i8 < ((256 - end) & 7); i8++) {
                    *(int *)i = v5;
                    i += 4;
                }
            }
        }
    } else {
        int i9;
        for (i9 = 0; i9 < 16; i9++) {
            *(int *)((char *)this + i9 * 64) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x4) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x8) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0xc) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x10) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x14) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x18) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x1c) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x20) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x24) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x28) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x2c) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x30) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x34) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x38) = colorStops->Color.Raw;
            *(int *)((char *)this + i9 * 64 + 0x3c) = colorStops->Color.Raw;
        }
    }
}
#endif

// 0x8057FCC0, size 0x298, TODO: ComputeRadialGradientImageSize__15GFxGradientDataCFP17GFxGradientParams
// 0x8057FF60, size 0x5C0, TODO: CreateGradientImage__15GFxGradientDataCFP17GFxGradientParams
#ifdef NON_MATCHING
// 0x80580520, size 0x64, line 725. Compiles, but does not match the original code.
GFxFillStyle::GFxFillStyle() {
    this->Type = 0;
    this->FillFlags = 2;
    this->RawColor = 0;
}
#endif

// 0x80580590, size 0x40, TODO: __dt__16GFxBaseFillStyleFv
// 0x805805D0, size 0xB0, line 740
GFxFillStyle::~GFxFillStyle() {
if ((this->Type & 16) && this->RawColor) ((GRefCountBaseImpl *)this->RawColor)->Release();
}

// 0x80580680, size 0x5C0, TODO: Read__12GFxFillStyleFP14GFxLoadProcess10GFxTagType
// 0x80580C40, size 0xC8, line 909
void GFxFillStyle::Apply(const GFxDisplayContext &dc, float scaleMultiplier) const {
    GRenderer *t1 = dc.pRenderConfig.pObject->pRenderer.pObject;
    if (!this->Type) {
        int tmp1;
        tmp1 = this->RawColor;
        ((VObj_C_20_75F4 *)t1)->f20(&tmp1);
        return;
    }
    GRenderer::FillTexture ft;
    ft.pTexture = 0;
    this->GetFillTexture(&ft, dc, scaleMultiplier);
    if (ft.pTexture) {
        ((VObj_C_21_5496 *)t1)->f21(&ft);
    }
}

// 0x80580D10, size 0x51C, TODO: GetFillTexture__12GFxFillStyleCFPQ29GRenderer11FillTextureRC17GFxDisplayContextf
// 0x80581230, size 0x2E4, TODO: SetLerp__12GFxFillStyleFRC12GFxFillStyleRC12GFxFillStylef
#ifdef NON_MATCHING
// 0x80581520, size 0x11C, line 1123. Compiles, but does not match the original code.
GFxFillStyle &GFxFillStyle::operator=(const GFxFillStyle &src) {
    if (src.Type & 16 && (int)src.RawColor) {
        ((void (*)())*(int *)*(int *)((char *)src.RawColor + 0x4))();
    }
    if (this->Type & 16 && (int)this->RawColor) {
        ((void (*)())*(int *)((char *)*(int *)((char *)this->RawColor + 0x4) + 0x4))();
    }
    this->Type = src.Type;
    this->FillFlags = src.FillFlags;
    this->RawColor = src.RawColor;
    this->pImage.operator=(src.pImage);
    this->ImageMatrix.SetMatrix(src.ImageMatrix);
    return *this;
}
#endif

#ifdef NON_MATCHING
// 0x80581640, size 0x64, line 1146. Compiles, but does not match the original code.
void GFxFillStyle::SetFillType(GFxFillType type) {
    if (this->Type & 16 && (int)this->RawColor) {
        ((void (*)())*(int *)((char *)*(int *)((char *)this->RawColor + 0x4) + 0x4))();
    }
    this->Type = type;
}
#endif

// 0x805816B0, size 0x108, TODO: SetImageFill__12GFxFillStyleF11GFxFillTypeP16GFxImageResourceRC9GMatrix2D
#ifdef NON_MATCHING
// 0x805817C0, size 0xF4, line 1183. Compiles, but does not match the original code.
void GFxFillStyle::SetGradientFill(GFxFillType fillType, GFxGradientData *pgradientData, const GMatrix2D &mtx) {
    int t1 = this->Type & 16;
    if (!t1 || (unsigned int)pgradientData != (unsigned int)this->RawColor) {
        if (t1 && (int)this->RawColor) {
            ((void (*)())*(int *)((char *)*(int *)((char *)this->RawColor + 0x4) + 0x4))();
        }
        this->Type = fillType;
        this->RawColor = (unsigned long)pgradientData;
        if (pgradientData) {
            pgradientData->AddRef();
        }
    }
    ((GFxCharacter *)((char *)this + -0x38))->SetMatrix(mtx);
    this->ImageMatrix.M_[0][2] = PixelsToTwips<float>(this->ImageMatrix.M_[0][2]);
    this->ImageMatrix.M_[1][2] = PixelsToTwips<float>(this->ImageMatrix.M_[1][2]);
}
#endif

// 0x805818C0, size 0x28, line 1211
GFxLineStyle::GFxLineStyle() {
    this->Width = 0;
    this->pComplexFill = 0;
    this->StyleFlags = 0;
    this->MiterSize = 1.0f;
}

// 0x805818F0, size 0x84, line 1227
GFxLineStyle::~GFxLineStyle() {
if (this->pComplexFill) delete this->pComplexFill;
}

#ifdef NON_MATCHING
// 0x80581980, size 0x1C8, line 1235. Compiles, but does not match the original code.
static inline void _l1(GFxLineStyle *self, const GFxLineStyle &src) {
    void *t1 = GASValue::operator new(44);
    if (t1) {
        *(int *)t1 = (int)__vt__12GFxFillStyle;
        GFxFillStyle *t2 = src.pComplexFill;
        *(int *)((char *)t1 + 0xc) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
        ((GMatrix2D *)((char *)t1 + 0x14))->SetIdentity();
        *(unsigned char *)((char *)t1 + 0x4) = 0;
        if (t2->Type & 16 && (int)t2->RawColor) {
            ((void (*)())*(int *)*(int *)((char *)t2->RawColor + 0x4))();
        }
        if (*(unsigned char *)((char *)t1 + 0x4) & 16 && *(int *)((char *)t1 + 0x8)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x8) + 0x4) + 0x4))();
        }
        *(unsigned char *)((char *)t1 + 0x4) = t2->Type;
        *(unsigned char *)((char *)t1 + 0x5) = t2->FillFlags;
        *(int *)((char *)t1 + 0x8) = t2->RawColor;
        ((GFxResourceHandle *)((char *)t1 + 0xc))->operator=(t2->pImage);
        ((GFxCharacter *)((char *)t1 + -0x38))->SetMatrix(t2->ImageMatrix);
    }
    self->pComplexFill = (GFxFillStyle *)t1;
}
GFxLineStyle &GFxLineStyle::operator=(const GFxLineStyle &src) {
    this->Width = src.Width;
    this->Color.Raw = src.Color.Raw;
    this->StyleFlags = src.StyleFlags;
    this->MiterSize = src.MiterSize;
    if (this->pComplexFill) {
        delete this->pComplexFill;
        this->pComplexFill = 0;
    }
    if (src.pComplexFill) {
        _l1(this, src);
    }
    return *this;
}
#endif

#ifdef NON_MATCHING
// 0x80581B50, size 0x18C, line 1256. Compiles, but does not match the original code.
void GFxLineStyle::SetComplexFill(const GFxFillStyle &f) {
    if (this->pComplexFill && this->pComplexFill) {
        delete this->pComplexFill;
    }
    void *t1 = GASValue::operator new(44);
    if (t1) {
        *(int *)t1 = (int)__vt__12GFxFillStyle;
        *(int *)((char *)t1 + 0xc) = 0;
        *(int *)((char *)t1 + 0x10) = 0;
        ((GMatrix2D *)((char *)t1 + 0x14))->SetIdentity();
        *(unsigned char *)((char *)t1 + 0x4) = 0;
        if (f.Type & 16 && (int)f.RawColor) {
            ((void (*)())*(int *)*(int *)((char *)f.RawColor + 0x4))();
        }
        if (*(unsigned char *)((char *)t1 + 0x4) & 16 && *(int *)((char *)t1 + 0x8)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x8) + 0x4) + 0x4))();
        }
        *(unsigned char *)((char *)t1 + 0x4) = f.Type;
        *(unsigned char *)((char *)t1 + 0x5) = f.FillFlags;
        *(int *)((char *)t1 + 0x8) = f.RawColor;
        ((GFxResourceHandle *)((char *)t1 + 0xc))->operator=(f.pImage);
        ((GFxCharacter *)((char *)t1 + -0x38))->SetMatrix(f.ImageMatrix);
    }
    this->pComplexFill = (GFxFillStyle *)t1;
}
#endif

// 0x80581CE0, size 0x90, line 1263
GFxFillStyle *GFxLineStyle::CreateComplexFill() {
    if (!this->pComplexFill) {
        void *t1 = GMemory::Alloc(44);
        if (t1) {
            *(int *)t1 = (int)__vt__12GFxFillStyle;
            *(int *)((char *)t1 + 0xc) = 0;
            *(int *)((char *)t1 + 0x10) = 0;
            ((GMatrix2D *)((char *)t1 + 0x14))->SetIdentity();
            *(unsigned char *)((char *)t1 + 0x4) = 0;
            *(unsigned char *)((char *)t1 + 0x5) = 2;
            *(int *)((char *)t1 + 0x8) = 0;
        }
        this->pComplexFill = (GFxFillStyle *)t1;
    }
    return this->pComplexFill;
}

// 0x80581D70, size 0x298, TODO: Read__12GFxLineStyleFP14GFxLoadProcess10GFxTagType
// 0x80582010, size 0x40, line 1323
void GFxLineStyle::Apply(GRenderer *a0) const {
    int tmp1;
    tmp1 = this->Color.Raw;
    ((VObj_C_18_75F4 *)a0)->f18(&tmp1);
}

// 0x80582050, size 0x14, line 190
void GFxGradientImageResourceKey::AddRef(void *a0) {
    ((void (*)(void *))*(int *)*(int *)((char *)a0 + 0x4))(a0);
}

#ifdef NON_MATCHING
// 0x80582070, size 0x18, line 194. Compiles, but does not match the original code.
void GFxGradientImageResourceKey::Release(void *a0) {
    ((void (*)(void *, int, int))*(int *)((char *)*(int *)((char *)a0 + 0x4) + 0x4))(a0, 0, *(int *)((char *)a0 + 0x4));
}
#endif

// 0x80582090, size 0x8, line 200
KeyType GFxGradientImageResourceKey::GetKeyType(void *a0) const {
    return (KeyType)3;
}

#ifdef NON_MATCHING
// 0x805820A0, size 0x178, line 206. Compiles, but does not match the original code.
unsigned long GFxGradientImageResourceKey::GetHashCode(void *a0) const {
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x11);
    if (*(unsigned short *)((char *)a0 + 0x12)) {
        int t2 = *(unsigned short *)((char *)a0 + 0x12) - 8;
        unsigned int v4;
        unsigned char v5;
        if (*(unsigned short *)((char *)a0 + 0x12) > 8 && (unsigned int)t2 > 0) {
            unsigned char v1 = t1;
            int v2 = 0;
            int v3 = 0;
            for (int i3 = 0; i3 < (unsigned int)(t2 + 7) >> 3; i3++) {
                int t4 = *(int *)((char *)a0 + 0x14) + v3;
                v1 = ((((((((v1 ^ ((*(unsigned char *)((char *)v3 + *(int *)((char *)a0 + 0x14)) ^ *(int *)((char *)t4 + 0x4)) ^ ((unsigned int)*(int *)((char *)t4 + 0x4) >> 16))) ^ ((*(unsigned char *)((char *)t4 + 0x8) ^ *(int *)((char *)t4 + 0xc)) ^ ((unsigned int)*(int *)((char *)t4 + 0xc) >> 16))) ^ ((*(unsigned char *)((char *)t4 + 0x10) ^ *(int *)((char *)t4 + 0x14)) ^ ((unsigned int)*(int *)((char *)t4 + 0x14) >> 16))) ^ ((*(unsigned char *)((char *)t4 + 0x18) ^ *(int *)((char *)t4 + 0x1c)) ^ ((unsigned int)*(int *)((char *)t4 + 0x1c) >> 16))) ^ ((*(unsigned char *)((char *)t4 + 0x20) ^ *(int *)((char *)t4 + 0x24)) ^ ((unsigned int)*(int *)((char *)t4 + 0x24) >> 16))) ^ ((*(unsigned char *)((char *)t4 + 0x28) ^ *(int *)((char *)t4 + 0x2c)) ^ ((unsigned int)*(int *)((char *)t4 + 0x2c) >> 16))) ^ ((*(unsigned char *)((char *)t4 + 0x30) ^ *(int *)((char *)t4 + 0x34)) ^ ((unsigned int)*(int *)((char *)t4 + 0x34) >> 16))) ^ (*(unsigned char *)((char *)t4 + 0x38) ^ *(int *)((char *)t4 + 0x3c))) ^ ((unsigned int)*(int *)((char *)t4 + 0x3c) >> 16);
                v2 += 8;
                v3 += 64;
            }
            v4 = v2;
            v5 = v1;
        } else {
            v4 = 0;
            v5 = t1;
        }
        int t5 = *(unsigned short *)((char *)a0 + 0x12) - v4;
        if (v4 < *(unsigned short *)((char *)a0 + 0x12)) {
            unsigned char v6 = v5;
            int v7 = v4 << 3;
            for (int i6 = 0; i6 < t5; i6++) {
                int t7 = *(int *)((char *)a0 + 0x14) + v7;
                v6 = (v6 ^ (*(unsigned char *)t7 ^ *(int *)((char *)t7 + 0x4))) ^ ((unsigned int)*(int *)((char *)t7 + 0x4) >> 16);
                v7 += 8;
            }
            return v6;
        }
        return v5;
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x80582220, size 0xC8, line 212. Compiles, but does not match the original code.
bool GFxGradientImageResourceKey::KeyEquals(void *a0, const GFxResourceKey &a1) {
    if (this != (GFxGradientImageResourceKey *)a1.pKeyInterface) {
        return false;
    }
    if (((*(unsigned short *)((char *)a0 + 0x12) != *(unsigned short *)((char *)a1.hKeyData + 0x12) || *(unsigned char *)((char *)a0 + 0x11) != *(unsigned char *)((char *)a1.hKeyData + 0x11)) || *(float *)((char *)a0 + 0x18) != *(float *)((char *)a1.hKeyData + 0x18)) || *(unsigned char *)((char *)a0 + 0x10) != *(unsigned char *)((char *)a1.hKeyData + 0x10)) {
        return false;
    }
    unsigned int i;
    bool v1;
    for (i = 0; i < *(unsigned short *)((char *)a0 + 0x12); i++) {
        v1 = false;
        int t1 = *(int *)((char *)a1.hKeyData + 0x14) + i * 8;
        if (*(unsigned char *)(*(int *)((char *)a0 + 0x14) + i * 8) == *(unsigned char *)((char *)*(int *)((char *)a1.hKeyData + 0x14) + i * 8) && (unsigned int)*(int *)((char *)(*(int *)((char *)a0 + 0x14) + i * 8) + 0x4) == (unsigned int)*(int *)((char *)t1 + 0x4)) {
            v1 = true;
        }
        if (!v1) {
            return false;
        }
    }
    return true;
}
#endif

// 0x805822F0, size 0x78, line 224
bool GFxGradientImageResourceCreator::CreateResource(void *a0, GFxResourceBindData *pbindData, GFxLoadStates *pls) const {
    GFxResourceWeakLib *t1 = pls->pWeakResourceLib.pObject;
    GFxGradientParams *t2 = pls->pBindStates.pObject->pGradientParams.pObject;
    GFxImageCreator *t3 = pls->pBindStates.pObject->pImageCreator.pObject;
    GFxRenderConfig *t4 = pls->pRenderConfig.pObject;
    GFxImageResource *t5 = ((GFxGradientData *)a0)->CreateImageResource(t1, t2, t3, t4);
    if (pbindData->pResource.pObject) {
        pbindData->pResource.pObject->Release();
    }
    pbindData->pResource.pObject = t5;
    return t5 != 0;
}
