#ifndef INC_GFXFONTGLYPHPACKER_H
#define INC_GFXFONTGLYPHPACKER_H

#include "GFxFontResource.h"
#include "GFxImageResource.h"
#include "GFxRenderConfig.h"
#include "GTLTypes.h"

struct GFxFontPackParams;
struct GFxFontResource;
struct GFxImageCreator;
struct GFxLog;
struct GFxRenderConfig;
struct GFxResourceId;



// Draws the glyphs of the fonts into textures
void GFx_GenerateFontBitmaps(GFxFontPackParams *pparams, const std::garray<GFxFontResource *> &fonts, GFxImageCreator *pimageCreator, GFxRenderConfig *prenderConfig, GFxLog *plog,
                             GFxResourceId *ptextureIdGen);

#endif
