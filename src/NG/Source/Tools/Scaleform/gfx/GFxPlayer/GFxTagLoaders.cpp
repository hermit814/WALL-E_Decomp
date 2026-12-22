// GFxTagLoaders.cpp
#define UNIT_GFxTagLoaders
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLoadProcess.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"

// 0x80582370, size 0x4, line 197
void GFx_NullLoader(GFxLoadProcess *a0, const GFxTagInfo &a1) {
}

// 0x80582380, size 0x64, line 203
// TODO: void GFx_FrameLabelLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: char *ps

// 0x805823F0, size 0x1CC, line 212
// TODO: void GFx_SetBackgroundColorLoader(GFxLoadProcess *, const GFxTagInfo &)

// 0x805825C0, size 0x54, line 226
// TODO: void GFx_JpegTablesLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: GJPEGInput *pjin

// 0x80582620, size 0x15C, line 249
// TODO: void GFx_DefineBitsJpegLoader(GFxLoadProcess *, const GFxTagInfo &)

// 0x80582780, size 0x124, line 293
// TODO: void GFx_DefineBitsJpeg2Loader(GFxLoadProcess *, const GFxTagInfo &)

// 0x805828B0, size 0x124, line 330
// TODO: void GFx_InflateWrapper(GFxStream *, void *, int)
//   locals: int err; z_stream_s D_stream; unsigned char buf[1]

// 0x805829E0, size 0x514, line 457
// TODO: void UndoAndFilterPremultiplied(GImage *)
//   locals: unsigned int x; unsigned int y; unsigned int pitch; unk::garray buf; unsigned char *sl; unsigned char *pi; uns
//           igned char *p5; unsigned int den; unsigned char *p9; unsigned char *p7; unsigned char *p6; unsigned char *p4; 
//           unsigned char *p3; unsigned char *p1; unsigned int b; unsigned int g; unsigned int r

// 0x80582F00, size 0x318, line 539
// TODO: void GFx_DefineBitsJpeg3Loader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: unsigned long alphaPosition; unsigned char *buffer; int bufferBytes; int i

// 0x80583220, size 0xE38, line 593
// TODO: void GFx_DefineBitsLossless2Loader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: unsigned char *buffer; int BufferBytes; int pitch; int j; unsigned char *ImageInRow; int i; unsigned char pixe
//           l; unsigned short pixel; unsigned char b; unsigned char g; unsigned char a

// 0x80584060, size 0x12C, line 839
// TODO: void GFx_DefineShapeLoader(GFxLoadProcess *, const GFxTagInfo &)

// 0x80584190, size 0x108, line 858
// TODO: void GFx_DefineShapeMorphLoader(GFxLoadProcess *, const GFxTagInfo &)

// 0x805842A0, size 0x148, line 876
// TODO: void GFx_DefineFontLoader(GFxLoadProcess *, const GFxTagInfo &)

// 0x80584420, size 0xCC, line 898
// TODO: void GFx_DefineFontInfoLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: GFxFontData *pfd

// 0x805844F0, size 0x22C, line 918
// TODO: void GFx_PlaceObject2Loader(GFxLoadProcess *, const GFxTagInfo &)

// 0x80584720, size 0xF4, line 939
// TODO: void GFx_SpriteLoader(GFxLoadProcess *, const GFxTagInfo &)

// 0x80584820, size 0x4, line 963
void GFx_EndLoader(GFxLoadProcess *a0, const GFxTagInfo &a1) {
}

// 0x80584830, size 0x1FC, line 971
// TODO: void GFx_RemoveObject2Loader(GFxLoadProcess *, const GFxTagInfo &)

// 0x80584A30, size 0x100, line 1010
// TODO: void GFx_ButtonCharacterLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: int characterId

// 0x80584B30, size 0x208, line 1029
// TODO: void GFx_ExportLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: unsigned int count; unsigned int i; GFxResourceHandle hres; char *psymbolName; unsigned short id

// 0x80584D40, size 0x3D0, line 1070
// TODO: void GFx_ImportLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: char *psourceUrl; int count; int i; char *psymbolName

// 0x805853D0, size 0xF8, line 1127
// TODO: void GFx_FileAttributesLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: char separator

// 0x805854D0, size 0x114, line 1157
// TODO: void GFx_MetadataLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: int size; unsigned char *pbuff; int i

// 0x805855F0, size 0x4, line 1177
void GFx_ExporterInfoLoader(GFxLoadProcess *a0, const GFxTagInfo &a1) {
}

// 0x80585600, size 0x208, line 1199
// TODO: GFxResourceHandle GFx_CreateImageFileResourceHandle(GFxLoadProcess *, GFxResourceId, const char *, const char *, unsigned short, unsigned short, unsigned short)

// 0x80585810, size 0x1F8, line 1251
// TODO: void GFx_DefineExternalImageLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: unsigned int bitmapResourceId; char *pimageExportName; char *pimageFileName

// 0x80585A10, size 0xDAC, line 1296
// TODO: void GFx_FontTextureInfoLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: unsigned int textureId; char *pimageFileName; GFxResourceHandle rh; unk::garray texGlyphsInTexture; unsigned i
//           nt numTexGlyphs; unsigned int i; unsigned int numFonts; float uvOriginY; float uvOriginX; float uvBoundsBottom
//           ; float uvBoundsRight; float uvBoundsTop; float uvBoundsLeft; unsigned int numGlyphsInFont; GFxFontData *pfd; 
//           unsigned int indexInTexture; unsigned int indexInFont

// 0x805867C0, size 0x188, line 1447
// TODO: void GFx_DefineExternalGradientImageLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: unsigned int bitmapResourceId; char *pimageFileName

// 0x80586950, size 0x14, line 1486
// TODO: void GFx_DefineGradientMapLoader(GFxLoadProcess *, const GFxTagInfo &)

// Functions without line information
// 0x80585110, size 0x78
// TODO: __dt__Q213GFxImportData6SymbolFv

// 0x805853A0, size 0x30
// TODO: __ct__Q213GFxImportData6SymbolFv

