// GImageInfo.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int __vt__10GImageInfo[];
#ifdef NON_MATCHING
struct VObj_C_1_10FE { char pad[12]; virtual void f0(); virtual int f1(GImageBase::ImageFormat *, unsigned int, unsigned int); };
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805ADEF0, size 0xD0, TODO: __dt__18GImageInfoBaseImplFv
// 0x805ADFC0, size 0x10C, TODO: GetTexture__18GImageInfoBaseImplFP9GRenderer
// 0x805AE0D0, size 0x88, TODO: OnChange__18GImageInfoBaseImplFP9GRendererQ38GTexture13ChangeHandler9EventType
// 0x805AE160, size 0x84, line 82
GImageInfo::GImageInfo(GImage *pimage) : pImage(pimage), TargetWidth(0), TargetHeight(0) {
}

// 0x805AE1F0, size 0x98, line 87
GImageInfo::GImageInfo(GImage *pimage, unsigned int targetWidth, unsigned int targetHeight) : pImage(pimage), TargetWidth(targetWidth), TargetHeight(targetHeight) {
}

// 0x805AE290, size 0xD8, TODO: __ct__10GImageInfoFP8GTextureUiUi
// 0x805AE370, size 0xFC, TODO: __dt__10GImageInfoFv
// 0x805AE470, size 0x30, line 105
unsigned int GImageInfo::GetWidth() const {
    unsigned int v1;
    if ((int)this->TargetWidth) {
        v1 = this->TargetWidth;
    } else if (this->pImage.pObject) {
        v1 = this->pImage.pObject->Width;
    } else {
        v1 = 0;
    }
    return v1;
}

// 0x805AE4A0, size 0x30, line 109
unsigned int GImageInfo::GetHeight() const {
    unsigned int v1;
    if ((int)this->TargetHeight) {
        v1 = this->TargetHeight;
    } else if (this->pImage.pObject) {
        v1 = this->pImage.pObject->Height;
    } else {
        v1 = 0;
    }
    return v1;
}

// 0x805AE4D0, size 0x120, TODO: GetTexture__10GImageInfoFP9GRenderer
// 0x805AE5F0, size 0xFC, TODO: OnChange__10GImageInfoFP9GRendererQ38GTexture13ChangeHandler9EventType
#ifdef NON_MATCHING
// 0x805AE6F0, size 0x70, line 201. Compiles, but does not match the original code.
bool GImageInfo::Recreate(GRenderer *a0) {
    if (this->pTexture.pObject && this->pImage.pObject) {
        if (((VObj_C_1_10FE *)this->pTexture.pObject)->f1(&this->pImage.pObject->Format, this->TargetWidth, this->TargetHeight)) {
            return true;
        }
    }
    return false;
}
#endif

// 0x805AE760, size 0x8, line 60
unsigned int GImageInfoBase::GetImageInfoType() const {
    return 1;
}

// 0x805AE770, size 0x8, line 149
unsigned int GImageInfo::GetImageInfoType() const {
    return 0;
}

// 0x805AE780, size 0x8, TODO: @16@OnChange__18GImageInfoBaseImplFP9GRendererQ38GTexture13ChangeHandler9EventType
// 0x805AE790, size 0x8, TODO: @16@__dt__18GImageInfoBaseImplFv
// 0x805AE7A0, size 0x8, TODO: @16@Recreate__10GImageInfoFP9GRenderer
// 0x805AE7B0, size 0x8, TODO: @16@OnChange__10GImageInfoFP9GRendererQ38GTexture13ChangeHandler9EventType
// 0x805AE7C0, size 0x8, TODO: @16@__dt__10GImageInfoFv
