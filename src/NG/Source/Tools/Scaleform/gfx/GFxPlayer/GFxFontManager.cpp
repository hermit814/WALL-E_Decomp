// GFxFontManager.cpp - fonts of one movie: finds them in the movie, in the font library and in the system

#include "GFxFontManager.h"
#include "GFxFontLib.h"
#include "GFxMovieDef.h"

GFxFontManager::GFxFontManager(GFxMovieDefImpl *pdefImpl, GFxSharedState *psharedState) {
    pDefImpl = pdefImpl;
    pSharedState = psharedState;

    // Text without a font has one that has no glyphs
    GPtr<GFxFontData> pfontData = *new GFxFontData();
    GPtr<GFxFontResource> pfontRes = *new GFxFontResource(pfontData, 0);
    pEmptyFont = *new GFxFontHandle(0, pfontRes);
}

GFxFontManager::~GFxFontManager() {
    // All of the handles must be released before
    GASSERT(CreatedFonts.size() == 0);
}

void GFxFontManager::RemoveFontHandle(GFxFontHandle *phandle) {
    if (phandle != pEmptyFont) {
        UPInt startSize = CreatedFonts.size();
        CreatedFonts.remove(phandle);
        GASSERT(CreatedFonts.size() == startSize - 1);
    }
}

// The font of the movie comes first. When it isn't there or has no glyphs for the style ppfoundFont can be set instead
// Does not match the original code yet.
GFxFontHandle *GFxFontManager::FindOrCreateHandle(const char *pfontName, UInt matchFontFlags, GFxFontResource **ppfoundFont) {
    GFxFontHandle *phandle = 0;
    GFxFontLib *pfontLib = pDefImpl->pBindStates->pFontLib;
    GFxFontProvider *pfontProvider = pDefImpl->pBindStates->pFontProvider;
    GFxFontMap *pfontMap = pDefImpl->pBindStates->pFontMap;

find_font:
    NodePtr *pnodePtr = CreatedFonts.get(FontKey(pfontName, matchFontFlags));
    if (pnodePtr) {
        pnodePtr->pNode->AddRef();
        return pnodePtr->pNode;
    }

    // Fonts of the movie and of its imports
    GFxFontResource *pfontRes = pDefImpl->GetFontResource(pfontName, matchFontFlags);
    if (pfontRes) {
        if ((matchFontFlags & GFxFont::FF_BoldItalic) && !pfontRes->GetFont()->HasVectorOrRasterGlyphs()) {
            if (ppfoundFont) *ppfoundFont = pfontRes;
            return 0;
        }
        phandle = new GFxFontHandle(this, pfontRes, pfontName);
    }

    // The font map can give another name, style and size
    const char *plookupFontName = pfontName;
    UInt lookupFlags = matchFontFlags;
    Float scaleFactor = 1.0f;

    if (!phandle && pfontMap && pfontMap->GetFontMapping(&FontMapEntry, pfontName)) {
        plookupFontName = FontMapEntry.Name.ToCStr();
        lookupFlags = FontMapEntry.UpdateFontFlags(matchFontFlags);
        scaleFactor = FontMapEntry.ScaleFactor;

        pnodePtr = CreatedFonts.get(FontKey(plookupFontName, lookupFlags));
        if (pnodePtr) {
            pnodePtr->pNode->AddRef();
            return pnodePtr->pNode;
        }
        pnodePtr = CreatedFonts.get(FontKey(pfontName, lookupFlags));
        if (pnodePtr) {
            pnodePtr->pNode->AddRef();
            return pnodePtr->pNode;
        }
    }

    // Font library
    if (!phandle && pfontLib) {
        GFxFontLib::FontResult fr;
        if (pfontLib->FindFont(&fr, plookupFontName, lookupFlags, pDefImpl, pSharedState)) {
            phandle = new GFxFontHandle(this, fr.GetFontResource(), pfontName, 0, fr.GetMovieDef());
        }
    }

    // Fonts of the system
    if (!phandle && pfontProvider) {
        GPtr<GFxFontResource> psystemFontRes = *GFxFontResource::CreateFontResource(plookupFontName, lookupFlags, pfontProvider, pDefImpl->GetWeakLib());
        if (psystemFontRes) phandle = new GFxFontHandle(this, psystemFontRes, pfontName);
    }

    // A font of the library can stand for a device font
    if (!phandle && pfontLib) {
        GFxFontLib::FontResult fr;
        if (pfontLib->FindFont(&fr, plookupFontName, lookupFlags & ~GFxFont::FF_DeviceFont, pDefImpl, pSharedState)) {
            phandle = new GFxFontHandle(this, fr.GetFontResource(), pfontName, GFxFont::FF_DeviceFont, fr.GetMovieDef());
        }
    }

    if (phandle) {
        phandle->FontScaleFactor = scaleFactor;
        GASSERT(CreatedFonts.get(phandle) == 0);
        CreatedFonts.add(phandle);
        return phandle;
    }

    // Embedded fonts are better than nothing
    if (matchFontFlags & GFxFont::FF_DeviceFont) {
        matchFontFlags &= ~GFxFont::FF_DeviceFont;
        pfontProvider = 0;
        pfontLib = 0;
        goto find_font;
    }
    return 0;
}

// Does not match the original code yet.
GFxFontHandle *GFxFontManager::CreateFontHandle(const char *pfontName, UInt matchFontFlags) {
    GFxFontResource *pfoundFont = 0;
    GFxFontHandle *phandle = FindOrCreateHandle(pfontName, matchFontFlags, &pfoundFont);

    if (!phandle && (matchFontFlags & GFxFont::FF_BoldItalic)) {
        // The style is made out of the glyphs of the plain font
        UInt newMatchFontFlags = matchFontFlags & ~GFxFont::FF_BoldItalic;
        GPtr<GFxFontHandle> pplainHandle = *FindOrCreateHandle(pfontName, newMatchFontFlags, 0);
        if (pplainHandle) {
            phandle = new GFxFontHandle(*pplainHandle);
            phandle->OverridenFontFlags |= matchFontFlags & GFxFont::FF_BoldItalic;
            GASSERT(CreatedFonts.get(phandle) == 0);
            CreatedFonts.add(phandle);
        }
    }

    if (!phandle && pfoundFont) {
        phandle = new GFxFontHandle(this, pfoundFont, pfontName);
        CreatedFonts.add(phandle);
    }
    return phandle;
}

GFxFontHandle *GFxFontManager::CreateAnyFontHandle(const char *pfontName) {
    GFxFontHandle *pfontHandle = CreateFontHandle(pfontName, 0);
    if (!pfontHandle) {
        pEmptyFont->AddRef();
        return pEmptyFont;
    }
    return pfontHandle;
}
