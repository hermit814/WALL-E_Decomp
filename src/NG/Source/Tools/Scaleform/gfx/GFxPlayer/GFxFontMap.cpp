// GFxFontMap.cpp - replaces font names by others

#include "GFxString.h"
#include "GFxStringHash.h"
#include "GFxLoader.h"

struct GFxFontMapImpl : public GNewOverrideBase {
    // Font names without regard to case
    GFxStringHash<GFxFontMap::MapEntry> FontMap;
};

GFxFontMap::GFxFontMap() : GFxState(State_FontMap) { pImpl = new GFxFontMapImpl; }

GFxFontMap::~GFxFontMap() { delete pImpl; }

// Makes a font name stand for another one; false when the name is already mapped
bool GFxFontMap::MapFont(const char *pfontName, const char *pnewFontName, MapFontFlags mff, Float scaleFactor) {
    if (!pImpl || !pfontName) return false;

    GFxString fontName(pfontName);
    if (pImpl->FontMap.get_CaseInsensitive(fontName)) return false;

    MapEntry me(pnewFontName, mff, scaleFactor);
    pImpl->FontMap.set(fontName, me);
    return true;
}

bool GFxFontMap::GetFontMapping(MapEntry *pentry, const char *pfontName) {
    if (!pImpl) return false;

    MapEntry *pfound = pImpl->FontMap.get_CaseInsensitive(pfontName);
    if (pfound) {
        *pentry = *pfound;
        return true;
    }
    return false;
}
