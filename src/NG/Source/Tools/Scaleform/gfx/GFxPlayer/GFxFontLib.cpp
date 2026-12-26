// GFxFontLib.cpp - fonts that are shared by movies

#include "GFxFontLib.h"
#include "GFxMovieDef.h"
#include "GFxLoadProcess.h"

struct GFxFontLibImpl : public GNewOverrideBase {
    // Movies with the fonts
    std::garray<GPtr<GFxMovieDataDef> > FontMovies;
};

GFxFontLib::GFxFontLib() : GFxState(State_FontLib) { pImpl = new GFxFontLibImpl; }

GFxFontLib::~GFxFontLib() { delete pImpl; }

// All fonts of the movie can be found from now on
void GFxFontLib::AddFontsFrom(GFxMovieDef *md, bool pin) {
    if (!pImpl) return;
    if (!md) return;

    GFxMovieDefImpl *pmdi = (GFxMovieDefImpl *)md;
    pImpl->FontMovies.push_back(pmdi->GetDataDef());
    if (pin) md->PinResource();
}

GFxFontLib::FontResult::~FontResult() {
    if (pMovieDef) pMovieDef->Release();
    if (pFontResource) pFontResource->Release();
}

bool GFxFontLib::FindFont(FontResult *presult, const char *pfontname, UInt fontFlags, GFxMovieDef *puserDef, GFxSharedState *psharedStates) {
    fontFlags &= GFxFont::FF_CreateFont_Mask | GFxFont::FF_DeviceFont;

    if (!pImpl) return false;

    // Look for the font in the data of the movies
    UInt i, resIndex = 0;
    GFxMovieDataDef *pdataDef = 0;
    bool fontFound = false;

    for (i = 0; (i < pImpl->FontMovies.size()) && !fontFound; i++) {
        pdataDef = pImpl->FontMovies[i];
        for (resIndex = 0; resIndex < pdataDef->Fonts.size(); resIndex++) {
            if (pdataDef->Fonts[resIndex].pFontData->MatchFont(pfontname, fontFlags)) {
                fontFound = true;
                break;
            }
        }
    }

    if (!fontFound) return false;

    // The movie is bound to the states of the one that uses the font, then the glyphs are made in the same way
    GFxMovieDefImpl *pudi = (GFxMovieDefImpl *)puserDef;
    GASSERT(pudi);
    GPtr<GFxLoadStates> pls = *new GFxLoadStates(pudi->pLoaderImpl, psharedStates, pudi->pBindStates);
    GPtr<GFxMovieDefImpl> pdefImpl = *GFxLoaderImpl::CreateMovie_LoadState(pls, pdataDef, pudi->GetLoadFlags());
    if (!pdefImpl) return false;

    GFxResourceBindData rbd;
    pdefImpl->ResourceBinding.GetResourceData(&rbd, pdataDef->Fonts[resIndex].ResourceBindIndex);
    if (rbd.pResource) {
        presult->SetResult(pdefImpl, (GFxFontResource *)rbd.pResource.GetPtr());
        return true;
    }
    return false;
}
