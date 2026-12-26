#ifndef INC_GFXFONTCACHEMANAGER_H
#define INC_GFXFONTCACHEMANAGER_H

#include "GFxLoader.h"
#include "GTLTypes.h"

struct GFxFontCacheManagerImpl;
struct GFxFontResource;

struct GFxFontCacheManager : public GFxState {
    struct TextureConfig;
    struct TextureConfig {
        UInt TextureWidth;
        UInt TextureHeight;
        UInt MaxNumTextures;
        UInt MaxSlotHeight;
        UInt SlotPadding;
        UInt TexUpdWidth;
        UInt TexUpdHeight;
        TextureConfig() : TextureWidth(1024), TextureHeight(1024), MaxNumTextures(1), MaxSlotHeight(48), SlotPadding(2), TexUpdWidth(256), TexUpdHeight(512) {}
    };
    GFxFontCacheManager::TextureConfig CacheTextureConfig;
    bool DynamicCacheEnabled;
    Float MaxRasterScale;
    UInt SteadyCount;
    UInt MaxVectorCacheSize;
    Float FauxItalicAngle;
    Float FauxBoldRatio;
    GFxFontCacheManagerImpl *pCache;
    virtual ~GFxFontCacheManager();
    GFxFontCacheManager(bool);
    void SetTextureConfig(const GFxFontCacheManager::TextureConfig &);
    bool IsDynamicCacheEnabled() const { return DynamicCacheEnabled; }
    UInt GetSteadyCount() const { return SteadyCount; }
    Float GetMaxRasterScale() const { return MaxRasterScale; }
    GFxFontCacheManager(const TextureConfig &config, bool enableDynamicCache = true);
    GFxFontCacheManagerImpl *GetImplementation() { return pCache; }
    const TextureConfig &GetTextureConfig() const { return CacheTextureConfig; }
    void SetMaxRasterScale(Float s) { MaxRasterScale = s; }
    void EnableDynamicCache(bool enable = true) { DynamicCacheEnabled = enable; }
};
//? GFxFontCacheManager::TextureConfig::operator=(const GFxFontCacheManager::TextureConfig &)  debug 0x3c  debug GFxFontCacheManager

#endif
