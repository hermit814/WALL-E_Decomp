// GFxFontManager.cpp
#define UNIT_GFxFontManager
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFont.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxString.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFontManager.h"

// 0x804C2710, size 0x22C, line 26
// TODO: GFxFontManager::GFxFontManager(GFxMovieDefImpl *, GFxSharedState *)

#ifdef NON_MATCHING
// 0x804C29F0, size 0x1AC, line 37. Compiles, but does not match the original code.
GFxFontManager::~GFxFontManager() {
}
#endif

// 0x804C2BA0, size 0x274, line 44
// TODO: void GFxFontManager::RemoveFontHandle(GFxFontHandle *)

// 0x804C2E20, size 0x914, line 57
// TODO: GFxFontHandle * GFxFontManager::FindOrCreateHandle(const char *, unsigned int, GFxFontResource **)
//   locals: GFxFontHandle *phandle; GFxFontLib *pfontLib; GFxFontProvider *pfontProvider; GFxFontResource *pfontRes; char 
//           *plookupFontName; unsigned int lookupFlags; float scaleFactor; GFxFontLib::FontResult fr

// 0x804C4510, size 0x224, line 217
// TODO: GFxFontHandle * GFxFontManager::CreateFontHandle(const char *, unsigned int)
//   locals: GFxFontResource *pfoundFont; GFxFontHandle *phandle; unsigned int newMatchFontFlags

// 0x804C4A70, size 0x4C, line 256
// TODO: GFxFontHandle * GFxFontManager::CreateAnyFontHandle(const char *)
//   locals: GFxFontHandle *pfontHandle

