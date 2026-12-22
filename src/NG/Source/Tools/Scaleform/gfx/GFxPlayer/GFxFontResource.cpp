// GFxFontResource.cpp
#define UNIT_GFxFontResource
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResourceHandle.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResource.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFont.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFontResource.h"

// 0x804C6070, size 0xDC, line 33
// TODO: GFxTextureGlyph::GetImageInfo(const GFxResourceBinding *) const

// 0x804C6150, size 0x98, line 45
// TODO: GFxTextureGlyph & GFxTextureGlyphData::GetTextureGlyph(unsigned int) const

// 0x804C61F0, size 0x264, line 58
// TODO: void GFxTextureGlyphData::AddTextureGlyph(unsigned int, const GFxTextureGlyph &)

// 0x804C6460, size 0x34, line 96
float GFxTextureGlyphData::GetTextureGlyphScale() const {
    return GFxFontPackParams::GlyphBoundBox / (float)this->PackTextureConfig.NominalSize;
}

// 0x804C64A0, size 0x90, line 101
// TODO: void GFxTextureGlyphData::AddTexture(GFxResourceId, GFxImageResource *)
//   locals: GFxResourcePtr<GFxImageResource> pres

// 0x804C8540, size 0xD4, line 106
// TODO: void GFxTextureGlyphData::AddTexture(GFxResourceId, const GFxResourceHandle &)
//   locals: GFxResourcePtr<GFxImageResource> pres

// 0x804C8620, size 0x7C, line 132
// TODO: GFxFontData::GFxFontData()

#ifdef NON_MATCHING
// 0x804C88C0, size 0x30C, line 148. Compiles, but does not match the original code.
GFxFontData::~GFxFontData() {
}
#endif

// 0x804C8BD0, size 0x19AC, line 161
// TODO: void GFxFontData::Read(GFxLoadProcess *, GFxTagType)
//   locals: bool isLoadingFontShapes; int count; unk::garray offsets; int tableBase; int i; int offsetsCount; int fontCode
//           Offset; int glyphCount; bool wideOffsets; bool ansiFlag; bool shiftJisFlag; bool hasLayout; char *pcodePage; G
//           Rect<float> bounds; float h; float w; float top; float left; int newPos; int kerningCount; GRect<float> dummyR
//           ect; float sfactor; unsigned long n; unsigned long i; GFxFontData::KerningPair k; float adjustment; unsigned s
//           hort char1; unsigned short char0

// 0x804CBE90, size 0x25C, line 468
// TODO: void GFxFontData::ReadFontInfo(GFxStream *, GFxTagType)
//   locals: unsigned char langCode; bool ansiFlag; char *pcodePage

// 0x804CC0F0, size 0x160, line 525
// TODO: void GFxFontData::ReadCodeTable(GFxStream *)
//   locals: unsigned long n; unsigned long i

// 0x804CD760, size 0xFC, line 545
// TODO: int GFxFontData::GetGlyphIndex(unsigned short)
//   locals: unsigned int glyphIndex

// 0x804CD860, size 0x24, line 556
// TODO: GFxShapeCharacterDef * GFxFontData::GetGlyphShape(unsigned int)

// 0x804CD890, size 0x5C, line 568
// TODO: float GFxFontData::GetAdvance(unsigned int) const

// 0x804CD8F0, size 0x8C, line 601
// TODO: float GFxFontData::GetGlyphWidth(unsigned int) const
//   locals: float w

// 0x804CD980, size 0x6C, line 616
// TODO: float GFxFontData::GetGlyphHeight(unsigned int) const

// 0x804CD9F0, size 0x20C, line 637
// TODO: GFxFontData::GetGlyphBounds(unsigned int, GRect<float> *) const
//   locals: float h; float w; GRect<float> bounds; float top; float left

// 0x804CDC00, size 0x68, line 696
// TODO: float GFxFontData::GetKerningAdjustment(unsigned int, unsigned int) const
//   locals: float adjustment; GFxFontData::KerningPair k

// 0x804CDE80, size 0x124, line 713
// TODO: GFxFontResource::GFxFontResource(GFxFont *, GFxResourceBinding *)

// 0x804CDFB0, size 0x274, line 756
// TODO: void GFxFontResource::calcLowerUpperTop(GFxLog *)
//   locals: short lowerCaseTop; short upperCaseTop; unsigned char *p; unsigned char lowerCaseCandidates[6]; unsigned char 
//           upperCaseCandidates[10]

#ifdef NON_MATCHING
// 0x804CE230, size 0x154, line 802. Compiles, but does not match the original code.
GFxFontResource::~GFxFontResource() {
}
#endif

// 0x804CE390, size 0x2D8, line 817
// TODO: void GFxFontResource::AddDisposeHandler(GFxFontResource::DisposeHandler *)

// 0x804CE670, size 0x198, line 839
// TODO: void GFxFontResource::RemoveDisposeHandler(GFxFontResource::DisposeHandler *)
//   locals: unsigned int i; GFxFontResource::DisposeHandler *oldHandler

// 0x804CEF90, size 0x14, line 912
// TODO: void GFxSystemFontResourceKeyInterface::AddRef(void *)

// 0x804CEFB0, size 0x18, line 913
// TODO: void GFxSystemFontResourceKeyInterface::Release(void *)

// 0x804CEFD0, size 0x8, line 915
KeyType GFxSystemFontResourceKeyInterface::GetKeyType(void *a0) const {
    return (KeyType)0;
}

// 0x804CEFE0, size 0x58, line 920
// TODO: unsigned long GFxSystemFontResourceKeyInterface::GetHashCode(void *) const

// 0x804CF050, size 0x10, line 928
// TODO: __sinit_\GFxFontResource_cpp

// 0x804CE890, size 0xB0, line 930
// TODO: bool GFxSystemFontResourceKeyInterface::KeyEquals(void *, const GFxResourceKey &)
//   locals: GFxSystemFontResourceKey *pthisData; GFxSystemFontResourceKey *potherData

// 0x804CE940, size 0x1B0, line 942
// TODO: GFxResourceKey GFxFontResource::CreateFontResourceKey(const char *, unsigned int, GFxFontProvider *)

// 0x804CEB50, size 0x2A0, line 955
// TODO: GFxFontResource * GFxFontResource::CreateFontResource(const char *, unsigned int, GFxFontProvider *, GFxResourceWeakLib *)
//   locals: GFxResourceKey fontKey; GFxResourceLib::BindHandle bh; GFxFontResource *pfontRes

// Functions without line information
// 0x804C6AB0, size 0x78
// TODO: __dt__Q23std106ghash_node<13GFxResourceId,34GFxResourcePtr<16GFxImageResource>,Q23std33gfixed_size_hash<13GFxResourceId>>Fv

// 0x804C8860, size 0x58
// TODO: __dt__23GRefCountBase<7GFxFont>Fv

// 0x804CE810, size 0x40
// TODO: __dt__33GFxSystemFontResourceKeyInterfaceFv

// 0x804CEAF0, size 0x58
// TODO: __dt__41GRefCountBase<24GFxSystemFontResourceKey>Fv

// 0x804CEDF0, size 0xBC
// TODO: __dt__24GFxSystemFontResourceKeyFv

