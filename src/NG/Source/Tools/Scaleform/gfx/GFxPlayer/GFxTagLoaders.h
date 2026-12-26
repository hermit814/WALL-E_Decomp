#ifndef INC_GFXTAGLOADERS_H
#define INC_GFXTAGLOADERS_H

#include "GFxTags.h"

struct GFxLoadProcess;

// Function for every tag; the second table is for the tags of the exporter from 1000 on
typedef void (*GFx_TagLoader)(GFxLoadProcess *p, const GFxTagInfo &tagInfo);

enum { GFx_SWF_TagLoaderTableSize = 85, GFx_GFX_TagLoaderTableMin = 1000, GFx_GFX_TagLoaderTableSize = 5 };

extern GFx_TagLoader GFx_SWF_TagLoaderTable[GFx_SWF_TagLoaderTableSize];
extern GFx_TagLoader GFx_GFX_TagLoaderTable[GFx_GFX_TagLoaderTableSize];

void GFx_NullLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_FrameLabelLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_SetBackgroundColorLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_JpegTablesLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineBitsJpegLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineBitsJpeg2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineBitsJpeg3Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineBitsLossless2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineShapeLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineShapeMorphLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineFontLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineFontInfoLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineTextLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineEditTextLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_CSMTextSettings(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_PlaceObject2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_RemoveObject2Loader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_SpriteLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_EndLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_ButtonCharacterLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DoActionLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DoInitActionLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_ExportLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_ImportLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_FileAttributesLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_MetadataLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_ExporterInfoLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineExternalImageLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_FontTextureInfoLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineExternalGradientImageLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);
void GFx_DefineGradientMapLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo);

#endif
