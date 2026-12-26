#ifndef INC_GFXFONTLIB_H
#define INC_GFXFONTLIB_H

#include "GFxLoader.h"
#include "GFxFontResource.h"
#include "GFxPlayer.h"

struct GFxFont;
struct GFxFontLibImpl;

struct GFxFontProvider : public GFxState {
    virtual GFxFont *CreateFont(const char *name, UInt fontFlags) = 0;
};

struct GFxFontLib : public GFxState {
    struct FontResult;
    struct FontResult {
        GFxMovieDef *pMovieDef;
        GFxFontResource *pFontResource;
        ~FontResult();
        GFxMovieDef *GetMovieDef() const { return pMovieDef; }
        GFxFontResource *GetFontResource() const { return pFontResource; }
        FontResult() {
            pMovieDef = 0;
            pFontResource = 0;
        }
        void SetResult(GFxMovieDef *pdef, GFxFontResource *pfont) {
            if (pdef) pdef->AddRef();
            if (pfont) pfont->AddRef();
            if (pMovieDef) pMovieDef->Release();
            if (pFontResource) pFontResource->Release();
            pMovieDef = pdef;
            pFontResource = pfont;
        }
    };
    GFxFontLibImpl *pImpl;
    virtual ~GFxFontLib();
    virtual bool FindFont(GFxFontLib::FontResult *, const char *, UInt, GFxMovieDef *, GFxSharedState *);
    GFxFontLib();
    void AddFontsFrom(GFxMovieDef *, bool);
};

#endif
