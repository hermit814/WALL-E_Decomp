// GRenderer.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
template<class T0> void GImageResizeFilter2x2(unsigned char *, int, int, int, int, const unsigned char *, int, int, int, int, void (*)(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int));
void GPixelFilterBilinearGray8(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int);
void GPixelFilterBilinearRGB24(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int);
void GPixelFilterBilinearRGBA32(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int);
void GPixelFilterBilinearRGBtoRGBA32(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int);
unsigned long gfc_sprintf(char *, unsigned long, const char *, ...);

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805B0EC0, size 0x30, line 45
// later functions of the unit expand this one
#pragma auto_inline on
inline GRenderer::Cxform::Cxform() { SetIdentity(); }
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x805B0EF0, size 0x94, line 53. Compiles, but does not match the original code.
void GRenderer::Cxform::Concatenate(const GRenderer::Cxform &a0) {
    this->M_[0][1] += this->M_[0][0] * a0.M_[0][1];
    this->M_[1][1] += this->M_[1][0] * a0.M_[1][1];
    this->M_[2][1] += this->M_[2][0] * a0.M_[2][1];
    this->M_[3][1] += this->M_[3][0] * a0.M_[3][1];
    this->M_[0][0] *= a0.M_[0][0];
    this->M_[1][0] *= a0.M_[1][0];
    this->M_[2][0] *= a0.M_[2][0];
    this->M_[3][0] *= a0.M_[3][0];
}
#endif

// 0x805B0F90, size 0x188, TODO: Transform__Q29GRenderer6CxformCF6GColor
// 0x805B1120, size 0x3C, line 81
void GRenderer::Cxform::Format(char *a0) const {
    gfc_sprintf(a0, 512, "    *         +\n| %4.4f %4.4f|\n| %4.4f %4.4f|\n| %4.4f %4.4f|\n| %4.4f %4.4f|\n", this->M_[0][0], this->M_[0][1], this->M_[1][0], this->M_[1][1], this->M_[2][0], this->M_[2][1], this->M_[3][0], this->M_[3][1]);
}

// 0x805B1160, size 0x2C, line 96
void GRenderer::Cxform::SetIdentity() {
    *(float *)this = 1.0f;
    *(float *)((char *)this + 0x8) = 1.0f;
    *(float *)((char *)this + 0x10) = 1.0f;
    *(float *)((char *)this + 0x18) = 1.0f;
    *(float *)((char *)this + 0x4) = 0.0f;
    *(float *)((char *)this + 0xc) = 0.0f;
    *(float *)((char *)this + 0x14) = 0.0f;
    *(float *)((char *)this + 0x1c) = 0.0f;
}

// 0x805B1190, size 0x78, line 108
bool GRenderer::Cxform::IsIdentity() const {
    return (1.0f == this->M_[0][0] && 1.0f == this->M_[1][0] && 1.0f == this->M_[2][0] && 1.0f == this->M_[3][0] && 0.0f == this->M_[0][1] && 0.0f == this->M_[1][1] && 0.0f == this->M_[2][1] && 0.0f == this->M_[3][1]);
}

// 0x805B1210, size 0x110, line 397
void GRenderer::ResizeImage(unsigned char *a0, int a1, int a2, int a3, const unsigned char *a4, int srcWidth, int srcHeight, int a7, GRenderer::ResizeImageType type) {
    switch (type) {
    case (GRenderer::ResizeImageType)0: {
        type = (GRenderer::ResizeImageType)3;
        GImageResizeFilter2x2<void (*)(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)>(a0, a1, a2, a3, 3, a4, srcWidth, srcHeight, a7, type, GPixelFilterBilinearRGB24);
        break;
    }
    case (GRenderer::ResizeImageType)1: {
        type = (GRenderer::ResizeImageType)4;
        GImageResizeFilter2x2<void (*)(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)>(a0, a1, a2, a3, 4, a4, srcWidth, srcHeight, a7, type, GPixelFilterBilinearRGBA32);
        break;
    }
    case (GRenderer::ResizeImageType)2: {
        type = (GRenderer::ResizeImageType)3;
        GImageResizeFilter2x2<void (*)(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)>(a0, a1, a2, a3, 4, a4, srcWidth, srcHeight, a7, type, GPixelFilterBilinearRGBtoRGBA32);
        break;
    }
    case (GRenderer::ResizeImageType)3: {
        type = (GRenderer::ResizeImageType)1;
        GImageResizeFilter2x2<void (*)(unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, const unsigned char *, int, int)>(a0, a1, a2, a3, 1, a4, srcWidth, srcHeight, a7, type, GPixelFilterBilinearGray8);
        break;
    }
    }
}

// 0x805B1320, size 0x308, TODO: GImageResizeFilter2x2<PFPUcPCUcPCUcPCUcPCUcii_v>__FPUciiiiPCUciiiiPFPUcPCUcPCUcPCUcPCUcii_v_v
#ifdef NON_MATCHING
// 0x805B1630, size 0x50, line 284. Compiles, but does not match the original code.
void GPixelFilterBilinearGray8(unsigned char *a0, const unsigned char *a1, const unsigned char *a2, const unsigned char *a3, const unsigned char *a4, int a5, int a6) {
    *a0 = (a6 * (*a4 * a5 + *a3 * (256 - a5)) + 0x10000 + (256 - a6) * (*a1 * (256 - a5) + *a2 * a5) - 32768) >> 16;
}
#endif

// 0x805B1680, size 0x104, TODO: GPixelFilterBilinearRGBtoRGBA32__FPUcPCUcPCUcPCUcPCUcii
#ifdef NON_MATCHING
// 0x805B1790, size 0x138, line 191. Compiles, but does not match the original code.
void GPixelFilterBilinearRGBA32(unsigned char *a0, const unsigned char *a1, const unsigned char *a2, const unsigned char *a3, const unsigned char *a4, int a5, int a6) {
    int arr_6099[4] = { 32768, 32768, 32768, 32768 };
    int weight;
    weight = (256 - a5) * (256 - a6);
    int v1 = arr_6099[2] + weight * a1[2];
    int v2 = arr_6099[1] + weight * a1[1];
    int v3 = arr_6099[0] + weight * *a1;
    weight = arr_6099[3] + weight * a1[3];
    *a0 = (v3 + a5 * (256 - a6) * *a2 + (256 - a5) * a6 * *a3 + a5 * a6 * *a4) >> 16;
    a0[1] = (v2 + a5 * (256 - a6) * a2[1] + (256 - a5) * a6 * a3[1] + a5 * a6 * a4[1]) >> 16;
    a0[2] = (v1 + a5 * (256 - a6) * a2[2] + (256 - a5) * a6 * a3[2] + a5 * a6 * a4[2]) >> 16;
    a0[3] = (weight + a5 * (256 - a6) * a2[3] + (256 - a5) * a6 * a3[3] + a5 * a6 * a4[3]) >> 16;
}
#endif

// 0x805B18D0, size 0xFC, TODO: GPixelFilterBilinearRGB24__FPUcPCUcPCUcPCUcPCUcii
// 0x805B19D0, size 0x34, TODO: __sinit_\GRenderer_cpp
