// GImageInfo.cpp
#define UNIT_GImageInfo
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GImageInfo.h"

#ifdef NON_MATCHING
// 0x805ADEF0, size 0xD0, line 33. Compiles, but does not match the original code.
GImageInfoBaseImpl::~GImageInfoBaseImpl() {
}
#endif

// 0x805ADFC0, size 0x10C, line 39
// TODO: GImageInfoBaseImpl::GetTexture(GRenderer *)

// 0x805AE0D0, size 0x88, line 62
// TODO: void GImageInfoBaseImpl::OnChange(GRenderer *, GTexture::ChangeHandler::EventType)

// 0x805AE160, size 0x84, line 82
// TODO: GImageInfo::GImageInfo(GImage *)

// 0x805AE1F0, size 0x98, line 87
// TODO: GImageInfo::GImageInfo(GImage *, unsigned int, unsigned int)

// 0x805AE290, size 0xD8, line 92
// TODO: GImageInfo::GImageInfo(GTexture *, unsigned int, unsigned int)

#ifdef NON_MATCHING
// 0x805AE370, size 0xFC, line 99. Compiles, but does not match the original code.
GImageInfo::~GImageInfo() {
}
#endif

// 0x805AE470, size 0x30, line 105
// TODO: unsigned int GImageInfo::GetWidth() const

// 0x805AE4A0, size 0x30, line 109
// TODO: unsigned int GImageInfo::GetHeight() const

// 0x805AE4D0, size 0x120, line 154
// TODO: GImageInfo::GetTexture(GRenderer *)

// 0x805AE5F0, size 0xFC, line 183
// TODO: void GImageInfo::OnChange(GRenderer *, GTexture::ChangeHandler::EventType)

// 0x805AE6F0, size 0x70, line 201
// TODO: bool GImageInfo::Recreate(GRenderer *)

// Functions without line information
// 0x805AE780, size 0x8
// TODO: @16@OnChange__18GImageInfoBaseImplFP9GRendererQ38GTexture13ChangeHandler9EventType

// 0x805AE790, size 0x8
// TODO: @16@__dt__18GImageInfoBaseImplFv

// 0x805AE7A0, size 0x8
// TODO: @16@Recreate__10GImageInfoFP9GRenderer

// 0x805AE7B0, size 0x8
// TODO: @16@OnChange__10GImageInfoFP9GRendererQ38GTexture13ChangeHandler9EventType

// 0x805AE7C0, size 0x8
// TODO: @16@__dt__10GImageInfoFv

