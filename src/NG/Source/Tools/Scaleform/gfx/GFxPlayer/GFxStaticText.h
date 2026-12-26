#ifndef INC_GFXSTATICTEXT_H
#define INC_GFXSTATICTEXT_H

#include "GFxCharacter.h"
#include "GFxFontResource.h"
#include "GFxMovieDef.h"
#include "GFxResourceHandle.h"
#include "GFxStream.h"
#include "GFxTextFilter.h"
#include "GFxTextLineBuffer.h"
#include "GTLTypes.h"

struct GFxASCharacter;
struct GFxLoadProcess;
struct GFxMovieDefImpl;

struct GFxStaticTextRecord : public GNewOverrideBase {
    struct GlyphEntry;
    struct GlyphEntry {
        UInt GlyphIndex;
        Float GlyphAdvance;
        GlyphEntry(UInt glyphIndex = ~0u, Float glyphAdvance = 0) : GlyphIndex(glyphIndex), GlyphAdvance(glyphAdvance) {}
    };
    std::garray<GFxStaticTextRecord::GlyphEntry> Glyphs;
    GFxResourcePtr<GFxFontResource> pFont;
    GColor Color;
    GPoint<Float> Offset;
    Float TextHeight;
    UInt16 FontId;
    GFxStaticTextRecord();
    void Read(GFxStream *pin, int glyphCount, int glyphBits, int advanceBits);
    Float GetCumulativeAdvance() const;
};
//? GFxStaticTextRecord::GFxStaticTextRecord()  debug 0x5c  debug GFxStaticText
//? GFxStaticTextRecord::GetCumulativeAdvance() const  debug 0x80  debug GFxStaticText
//? GFxStaticTextRecord::Read(GFxStream *, int, int, int)  debug 0xd4  debug GFxStaticText
//? GFxStaticTextRecord::~GFxStaticTextRecord()  debug 0x68  debug GFxStaticText

struct GFxStaticTextRecordList {
    std::garray<GFxStaticTextRecord *> Records;
    void Clear();
    UInt GetSize() const { return (UInt)Records.size(); }
    GFxStaticTextRecordList() {}
    ~GFxStaticTextRecordList() { Clear(); }
    GFxStaticTextRecord *AddRecord();
};
//? GFxStaticTextRecordList::AddRecord()  debug 0x58  debug GFxStaticText

struct GFxStaticTextCharacterDef : public GFxCharacterDef {
    enum { Flags_AAForReadability = 1, Flags_HasInstances = 2 };
    GFxMovieDataDef *RootDef;
    GRect<Float> TextRect;
    GMatrix2D MatrixPriv;
    GFxStaticTextRecordList TextRecords;
    UByte Flags;
    virtual GRectF GetBoundsLocal() const { return TextRect; }
    virtual bool PointTestLocal(const GPoint<Float> &, bool, const GFxPointTestCacheProvider *) const;
    virtual UInt GetResourceTypeCode() const { return MakeTypeCode(RT_TextDef); }
    virtual GFxCharacter *CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *);
    void Read(GFxLoadProcess *, GFxTagType);
    bool HasInstances() const { return (Flags & Flags_HasInstances) != 0; }
    void SetHasInstances(bool v = true) { v ? (Flags |= Flags_HasInstances) : (Flags &= ~Flags_HasInstances); }
    GFxStaticTextCharacterDef(GFxMovieDataDef *prootDataDef);
    bool IsAAForReadability() const { return (Flags & Flags_AAForReadability) != 0; }
    void SetAAForReadability(bool v = true) { v ? (Flags |= Flags_AAForReadability) : (Flags &= ~Flags_AAForReadability); }
};
//? GFxStaticTextCharacterDef::GFxStaticTextCharacterDef(GFxMovieDataDef *)  debug 0x6c  debug GFxStaticText
//? GFxStaticTextCharacterDef::~GFxStaticTextCharacterDef()  debug 0x68  GFxStaticText

struct GFxStaticTextCharacter : public GFxCharacter {
    enum { Flags_NextFrame = 2 };
    GFxStaticTextCharacterDef *pDef;
    GFxTextLineBuffer TextGlyphRecords;
    UByte Flags;
    GFxTextFilter Filter;
    virtual void AdvanceFrame(bool nextFrame, Float framePos) { nextFrame ? (Flags |= Flags_NextFrame) : (Flags &= ~Flags_NextFrame); }
    virtual void SetFilters(const GFxTextFilter &f) { Filter = f; }
    inline virtual void Display(GFxDisplayContext &context);
    virtual GFxCharacterDef *GetCharacterDef() const { return pDef; }
    virtual GRectF GetBounds(const GMatrix2D &t) const { return t.EncloseTransform(pDef->GetBoundsLocal()); }
    inline GFxStaticTextCharacter(GFxStaticTextCharacterDef *pdef, GFxMovieDefImpl *pbindingDefImpl, GFxASCharacter *pparent, GFxResourceId id);
};
//? GFxStaticTextCharacter::Display(GFxDisplayContext &)  debug 0x128  GFxStaticText
//? GFxStaticTextCharacter::GFxStaticTextCharacter(GFxStaticTextCharacterDef *, GFxMovieDefImpl *, GFxASCharacter *, GFxResourceId)  debug 0x438  debug GFxStaticText
//? GFxStaticTextCharacter::~GFxStaticTextCharacter()  debug 0x74  GFxStaticText

#endif
