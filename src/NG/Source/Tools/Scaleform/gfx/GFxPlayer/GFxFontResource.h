#ifndef INC_GFXFONTRESOURCE_H
#define INC_GFXFONTRESOURCE_H

#include "GRefCount.h"
#include "GTypes2DF.h"
#include "GFxString.h"
#include "GFxResource.h"
#include "GFxResourceHandle.h"
#include "GFxImageResource.h"
#include "GFxLoader.h"
#include "GFxTags.h"
#include "GFxLog.h"
#include "GTLTypes.h"

struct GFxFontProvider;
struct GFxFontResource;
struct GFxLoadProcess;
struct GFxShapeCharacterDef;
struct GFxStream;

struct GFxFontPackParams : public GFxState {
    struct TextureConfig;
    struct TextureConfig {
        int NominalSize;
        int PadPixels;
        int TextureWidth;
        int TextureHeight;
        TextureConfig() { NominalSize = 48; PadPixels = 3; TextureWidth = 1024; TextureHeight = 1024; }
    };
    GFxFontPackParams::TextureConfig PackTextureConfig;
    bool SeparateTextures;
    int GlyphCountLimit;
    static const Float GlyphBoundBox;
    static Float GetTextureGlyphMaxHeight(const GFxFontResource *pfont);
    int GetGlyphCountLimit() const { return GlyphCountLimit; }
    void GetTextureConfig(TextureConfig *pconfig) { *pconfig = PackTextureConfig; }
    bool GetUseSeparateTextures() const { return SeparateTextures; }
};
//? GFxFontPackParams::TextureConfig::operator=(const GFxFontPackParams::TextureConfig &)  debug 0x24  debug GFxFontGlyphPacker

struct GFxTextureGlyph : public GRefCountBase<GFxTextureGlyph> {
    GFxResourcePtr<GFxImageResource> pImage;
    GRect<Float> UvBounds;
    GPoint<Float> UvOrigin;
    virtual ~GFxTextureGlyph() {}
    GImageInfoBase *GetImageInfo(const GFxResourceBinding *) const;
    GFxTextureGlyph() {}
    bool HasImageResource() const { return !pImage.IsNull(); }
    GFxTextureGlyph &operator=(const GFxTextureGlyph &src) {
        pImage = src.pImage;
        UvBounds = src.UvBounds;
        UvOrigin = src.UvOrigin;
        return *this;
    }
    void SetImageResource(GFxImageResource *pimage) { pImage = pimage; }
    void SetImageResource(const GFxResourceHandle &rh) { pImage.SetFromHandle(rh); }
};

struct GFxTextureGlyphData : public GRefCountBase<GFxTextureGlyphData> {
    GFxFontPackParams::TextureConfig PackTextureConfig;
    std::garray<GFxTextureGlyph> TextureGlyphs;
    std::ghash<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId>, std::ghash_node<GFxResourceId, GFxResourcePtr<GFxImageResource>, std::gfixed_size_hash<GFxResourceId> >, std::ghashset_cached_entry<GFxResourceId, std::gfixed_size_hash<GFxResourceId> > > GlyphsTextures;
    bool FileCreation;
    GFxTextureGlyph &GetTextureGlyph(UInt) const;
    void AddTextureGlyph(UInt, const GFxTextureGlyph &);
    Float GetTextureGlyphScale() const;
    void AddTexture(GFxResourceId, GFxImageResource *);
    void AddTexture(GFxResourceId, const GFxResourceHandle &);
    GFxTextureGlyphData(UInt glyphCount, bool fileCreation = false) : FileCreation(fileCreation) { TextureGlyphs.resize(glyphCount); }
    void GetTextureConfig(GFxFontPackParams::TextureConfig *pconfig) const { *pconfig = PackTextureConfig; }
    void SetTextureConfig(const GFxFontPackParams::TextureConfig &config) { PackTextureConfig = config; }
    bool IsLoadedFromFile() const { return FileCreation; }
};
//? GFxTextureGlyphData::~GFxTextureGlyphData()  debug 0x74  GFxFontGlyphPacker

struct GFxFont : public GRefCountBase<GFxFont> {
    enum FontFlags {
        FF_Italic = 0x0001,
        FF_Bold = 0x0002,
        FF_BoldItalic = 0x0003,
        FF_Style_Mask = 0x0003,
        FF_DeviceFont = 0x0010,
        FF_CodePage_Unicode = 0x0000,
        FF_CodePage_Ansi = 0x0100,
        FF_CodePage_ShiftJIS = 0x0200,
        FF_CodePage_Mask = 0x0300,
        FF_CreateFont_Mask = FF_BoldItalic | FF_CodePage_Mask,
        FF_GlyphShapesStripped = 0x1000,
        FF_HasLayout = 0x2000,
        FF_WideCodes = 0x8000
    };
    Float Ascent;
    Float Descent;
    Float Leading;
    UInt Flags;
    virtual ~GFxFont() {}
    virtual GFxTextureGlyphData *GetTextureGlyphData() const = 0;
    virtual int GetGlyphIndex(UInt16 code) = 0;
    virtual GFxShapeCharacterDef *GetGlyphShape(UInt glyphIndex) = 0;
    virtual Float GetAdvance(UInt glyphIndex) const = 0;
    virtual Float GetKerningAdjustment(UInt lastCode, UInt thisCode) const = 0;
    virtual Float GetGlyphWidth(UInt glyphIndex) const = 0;
    virtual Float GetGlyphHeight(UInt glyphIndex) const = 0;
    virtual const GRect<Float> &GetGlyphBounds(UInt glyphIndex, GRect<Float> *prect) const = 0;
    virtual UInt GetGlyphShapeCount() const { return 0; }
    virtual const char *GetName() const = 0;
    virtual bool HasVectorOrRasterGlyphs() const { return true; }
    UInt GetFontFlags() const { return Flags; }
    Float GetLeading() const { return Leading; }
    Float GetDescent() const { return Descent; }
    Float GetAscent() const { return Ascent; }
    GFxFont(UInt fontFlags) : Ascent(0), Descent(0), Leading(0), Flags(fontFlags) {}
    GFxFont() : Ascent(0), Descent(0), Leading(0), Flags(0) {}
    bool IsItalic() const { return (Flags & FF_Italic) != 0; }
    bool IsBold() const { return (Flags & FF_Bold) != 0; }
    bool AreWideCodes() const { return (Flags & FF_WideCodes) != 0; }
    bool GlyphShapesStripped() const { return (Flags & FF_GlyphShapesStripped) != 0; }
    UInt GetCreateFontFlags() const { return Flags & FF_CreateFont_Mask; }
    FontFlags GetCodePage() const { return (FontFlags)(Flags & FF_CodePage_Mask); }
    void SetItalic(bool italic) {
        if (italic) Flags |= FF_Italic;
        else Flags &= ~FF_Italic;
    }
    void SetBold(bool bold) {
        if (bold) Flags |= FF_Bold;
        else Flags &= ~FF_Bold;
    }
    void SetWideCodes(bool wide) {
        if (wide) Flags |= FF_WideCodes;
        else Flags &= ~FF_WideCodes;
    }
    void SetHasLayout(bool layout) {
        if (layout) Flags |= FF_HasLayout;
        else Flags &= ~FF_HasLayout;
    }
    void SetGlyphShapesStripped() { Flags |= FF_GlyphShapesStripped; }
    void SetCodePage(FontFlags codePage) { Flags = (Flags & ~FF_CodePage_Mask) | codePage; }
    static bool MatchFontFlags_Static(UInt flags, UInt matchFontFlags) {
        // Without a code page all of them are good
        UInt fontFlagsMask = ((matchFontFlags & FF_CodePage_Mask) ? FF_CodePage_Mask : 0) | (matchFontFlags & FF_DeviceFont);
        UInt fontFlags = flags & (FF_BoldItalic | fontFlagsMask);
        UInt matchFlags = matchFontFlags & (FF_CreateFont_Mask | FF_DeviceFont);
        return fontFlags == matchFlags;
    }
    bool MatchFontFlags(UInt matchFontFlags) const { return MatchFontFlags_Static(GetFontFlags(), matchFontFlags); }
    bool MatchFont(const char *name, UInt matchFontFlags) const { return MatchFontFlags(matchFontFlags) && (GFxString::CompareNoCase(GetName(), name) == 0); }
    static Float GetDefaultGlyphHeight() { return 1024.0f; }
    static Float GetDefaultGlyphWidth() { return 512.0f; }
};

struct GFxFontData : public GFxFont {
    struct KerningPair;
    struct AdvanceEntry {
        Float Advance;
        SInt16 Left;
        SInt16 Top;
        UInt16 Width;
        UInt16 Height;
    };
    struct KerningPair {
        UInt16 Char0;
        UInt16 Char1;
        bool operator==(const KerningPair &k) const { return Char0 == k.Char0 && Char1 == k.Char1; }
    };
    char *Name;
    GPtr<GFxTextureGlyphData> pTextureGlyphData;
    std::garray<GPtr<GFxShapeCharacterDef> > Glyphs;
    std::ghash_identity<UInt16, UInt, std::gidentity_hash<UInt16> > CodeTable;
    std::garray<AdvanceEntry> AdvanceTable;
    std::ghash<GFxFontData::KerningPair, Float, std::gfixed_size_hash<GFxFontData::KerningPair>, std::ghash_node<GFxFontData::KerningPair, Float, std::gfixed_size_hash<GFxFontData::KerningPair> >, std::ghashset_cached_entry<GFxFontData::KerningPair, std::gfixed_size_hash<GFxFontData::KerningPair> > > KerningPairs;
    virtual ~GFxFontData();
    virtual GFxTextureGlyphData *GetTextureGlyphData() const { return pTextureGlyphData; }
    virtual int GetGlyphIndex(UInt16);
    virtual GFxShapeCharacterDef *GetGlyphShape(UInt);
    virtual Float GetAdvance(UInt) const;
    virtual Float GetKerningAdjustment(UInt, UInt) const;
    virtual Float GetGlyphWidth(UInt) const;
    virtual Float GetGlyphHeight(UInt) const;
    virtual GRect<Float> &GetGlyphBounds(UInt, GRect<Float> *) const;
    virtual UInt GetGlyphShapeCount() const { return (UInt)Glyphs.size(); }
    virtual char *GetName() const { return Name; }
    virtual bool HasVectorOrRasterGlyphs() const { return CodeTable.size() != 0; }
    GFxFontData();
    void Read(GFxLoadProcess *, GFxTagType);
    void ReadCodeTable(GFxStream *);
    void ReadFontInfo(GFxStream *, GFxTagType);
    GFxFontData(const char *name, UInt fontFlags);
    void SetTextureGlyphData(GFxTextureGlyphData *pdata) {
        GASSERT(pdata->IsLoadedFromFile());
        pTextureGlyphData = pdata;
    }
    bool MatchSubstituteFont(GFxFontData *pfontData) const { return MatchFont(pfontData->GetName(), pfontData->GetCreateFontFlags()); }
};
//? GFxFontData::KerningPair::operator=(const GFxFontData::KerningPair &)  debug 0x14  debug GFxFontResource
//? GFxFontData::KerningPair::operator==(const GFxFontData::KerningPair &) const  debug 0x30  debug GFxFontResource

struct GFxFontResource : public GFxResource {
    struct DisposeHandler;
    struct DisposeHandler {
        virtual ~DisposeHandler() {}
        virtual void OnDispose(GFxFontResource *pfont) = 0;
        DisposeHandler() {}
    };
    GPtr<GFxFont> pFont;
    GPtr<GFxTextureGlyphData> pTGData;
    GFxResourceBinding *pBinding;
    GFxResourceKey FontKey;
    bool HandlerArrayFlag;
    union {
        GFxFontResource::DisposeHandler *pHandler;
        std::garray<GFxFontResource::DisposeHandler *> *pHandlerArray;
    };
    short LowerCaseTop;
    short UpperCaseTop;
    virtual ~GFxFontResource();
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_Font); }
    virtual GFxResourceKey GetKey() { return FontKey; }
    GFxFontResource(GFxFont *, GFxResourceBinding *);
    void calcLowerUpperTop(GFxLog *);
    void AddDisposeHandler(GFxFontResource::DisposeHandler *);
    void RemoveDisposeHandler(GFxFontResource::DisposeHandler *);
    static GFxResourceKey CreateFontResourceKey(const char *, UInt, GFxFontProvider *);
    static GFxFontResource *CreateFontResource(const char *, UInt, GFxFontProvider *, GFxResourceWeakLib *);
    const char *GetName() const { return pFont->GetName(); }
    bool IsBold() const { return pFont->IsBold(); }
    bool IsItalic() const { return pFont->IsItalic(); }
    GFxResourceBinding *GetBinding() const { return pBinding; }
    GFxFontResource(GFxFont *pfont, const GFxResourceKey &key) : pBinding(0) {
        pFont = pfont;
        pTGData = pfont ? pfont->GetTextureGlyphData() : 0;
        HandlerArrayFlag = false;
        pHandler = 0;
        FontKey = key;
        LowerCaseTop = 0;
        UpperCaseTop = 0;
    }
    GFxFont *GetFont() const { return pFont; }
    GFxTextureGlyphData *GetTextureGlyphData() const { return pTGData; }
    void SetTextureGlyphData(GFxTextureGlyphData *pdata) { pTGData = pdata; }
    UInt GetFontFlags() const { return pFont->GetFontFlags(); }
    bool GlyphShapesStripped() const { return pFont->GlyphShapesStripped(); }
    int GetGlyphIndex(UInt16 code) const { return pFont->GetGlyphIndex(code); }
    GFxShapeCharacterDef *GetGlyphShape(UInt glyphIndex) const { return pFont->GetGlyphShape(glyphIndex); }
    UInt GetGlyphShapeCount() const { return pFont->GetGlyphShapeCount(); }
    Float GetAdvance(UInt glyphIndex) const { return pFont->GetAdvance(glyphIndex); }
    Float GetKerningAdjustment(UInt lastCode, UInt thisCode) const { return pFont->GetKerningAdjustment(lastCode, thisCode); }
    const GRect<Float> &GetGlyphBounds(UInt glyphIndex, GRect<Float> *prect) const { return pFont->GetGlyphBounds(glyphIndex, prect); }
    Float GetLeading() const { return pFont->GetLeading(); }
    Float GetDescent() const { return pFont->GetDescent(); }
    Float GetAscent() const { return pFont->GetAscent(); }
    int calcTopBound(UInt16 code);
    UInt16 GetLowerCaseTop(GFxLog *log) {
        if (LowerCaseTop == 0) calcLowerUpperTop(log);
        return (LowerCaseTop <= 0) ? 0 : LowerCaseTop;
    }
    UInt16 GetUpperCaseTop(GFxLog *log) {
        if (UpperCaseTop == 0) calcLowerUpperTop(log);
        return (UpperCaseTop <= 0) ? 0 : UpperCaseTop;
    }
    void GetTextureConfig(GFxFontPackParams::TextureConfig *pconfig) const {
        if (pTGData) pTGData->GetTextureConfig(pconfig);
    }
};
//? GFxFontResource::calcTopBound(UInt16)  debug 0x98  debug GFxFontResource

#endif
