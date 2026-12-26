// GFxFontResource.cpp - fonts: glyph shapes, metrics, kerning and textures with glyphs

#include "GFxFontResource.h"
#include "GFxFontLib.h"
#include "GFxLoadProcess.h"
#include "GFxShape.h"
#include "GFxStream.h"
#include "GStd.h"

// ***** GFxTextureGlyph

GImageInfoBase *GFxTextureGlyph::GetImageInfo(const GFxResourceBinding *pbinding) const {
    GFxImageResource *pimageRes = (*pbinding)[pImage];
    return pimageRes ? pimageRes->GetImageInfo() : 0;
}

// ***** GFxTextureGlyphData

GFxTextureGlyph &GFxTextureGlyphData::GetTextureGlyph(UInt glyphIndex) const {
    if (glyphIndex >= TextureGlyphs.size()) {
        static GFxTextureGlyph dummyTextureGlyph;
        return dummyTextureGlyph;
    }
    return (GFxTextureGlyph &)TextureGlyphs[glyphIndex];
}

void GFxTextureGlyphData::AddTextureGlyph(UInt glyphIndex, const GFxTextureGlyph &glyph) {
    if (TextureGlyphs.size() <= glyphIndex) {
        TextureGlyphs.resize(glyphIndex + 1);
        if (TextureGlyphs.size() <= glyphIndex) return;
    }
    TextureGlyphs[glyphIndex] = glyph;
}

// Size of the glyph shapes in relation to the glyphs in the textures
Float GFxTextureGlyphData::GetTextureGlyphScale() const { return GFxFontPackParams::GlyphBoundBox / PackTextureConfig.NominalSize; }

void GFxTextureGlyphData::AddTexture(GFxResourceId textureId, GFxImageResource *pimage) {
    GFxResourcePtr<GFxImageResource> pres(pimage);
    GlyphsTextures.set(textureId, pres);
}

void GFxTextureGlyphData::AddTexture(GFxResourceId textureId, const GFxResourceHandle &rh) {
    GFxResourcePtr<GFxImageResource> pres;
    pres.SetFromHandle(rh);
    GlyphsTextures.set(textureId, pres);
}

// ***** GFxFontData

GFxFontData::GFxFontData() : GFxFont(0), Name(0) {}

GFxFontData::GFxFontData(const char *name, UInt fontFlags) : GFxFont(fontFlags) {
    UPInt len = strlen(name) + 1;
    Name = (char *)GALLOC(len);
    if (Name) gfc_strcpy(Name, len, name);
    SetHasLayout(false);
}

GFxFontData::~GFxFontData() {
    Glyphs.resize(0);

    if (Name) {
        GFREE(Name);
        Name = 0;
    }
}

void GFxFontData::Read(GFxLoadProcess *p, GFxTagType tagType) {
    GASSERT(tagType == GFxTag_DefineFont || tagType == GFxTag_DefineFont2 || tagType == GFxTag_DefineFont3);

    GFxStream *pin = p->GetStream();
    // Files that were made by gfxexport can be without the shapes, then the offsets are 0
    bool isLoadingFontShapes = p->IsLoadingFontShapes();

    if (tagType == GFxTag_DefineFont) {
        pin->LogParse("reading DefineFont\n");

        int tableBase = pin->Tell();

        // Offsets are measured from the start of the offset table
        std::garray<int> offsets;
        offsets.push_back(pin->ReadU16());
        pin->LogParse("offset[0] = %d\n", offsets[0]);
        int count = offsets[0] >> 1;

        for (int i = 1; i < count; i++) {
            UInt16 offset = pin->ReadU16();
            if (offset == 0) {
                isLoadingFontShapes = false;
                break;
            }
            offsets.push_back(offset);
            pin->LogParse("offset[%d] = %d\n", i, offsets[i]);
        }

        Glyphs.resize(count);

        if (isLoadingFontShapes) {
            for (int i = 0; i < count; i++) {
                int newPos = tableBase + offsets[i];
                pin->SetPosition(newPos);

                GPtr<GFxShapeCharacterDef> pshape = *new GFxShapeCharacterDef;
                pshape->Read(p, GFxTag_DefineShape, false);
                Glyphs[i] = pshape;
            }
        } else {
            SetGlyphShapesStripped();
        }
    } else if (tagType == GFxTag_DefineFont2 || tagType == GFxTag_DefineFont3) {
        if (tagType == GFxTag_DefineFont2) pin->LogParse("reading DefineFont2: ");
        else pin->LogParse("reading DefineFont3: ");

        bool hasLayout = (pin->ReadUInt(1) != 0);
        SetHasLayout(hasLayout);
        bool shiftJisFlag = (pin->ReadUInt(1) != 0);
        pin->ReadUInt(1); // Unicode
        bool ansiFlag = (pin->ReadUInt(1) != 0);

        if (shiftJisFlag) SetCodePage(FF_CodePage_ShiftJIS);
        else if (ansiFlag) SetCodePage(FF_CodePage_Ansi);
        else SetCodePage(FF_CodePage_Unicode);

        bool wideOffsets = (pin->ReadUInt(1) != 0);
        SetWideCodes(pin->ReadUInt(1) ? true : false);
        SetItalic(pin->ReadUInt(1) ? true : false);
        SetBold(pin->ReadUInt(1) ? true : false);
        UByte langCode = pin->ReadU8();

        Name = pin->ReadStringWithLength();

        int glyphCount = pin->ReadU16();

        if (pin->IsVerboseParse()) {
            pin->LogParse("  Name = %s, %d glyphs\n", Name ? Name : "(none)", glyphCount);

            const char *pcodePage = "Unicode";
            if (GetCodePage() == FF_CodePage_ShiftJIS) pcodePage = "ShiftJIS";
            else if (GetCodePage() == FF_CodePage_Ansi) pcodePage = "ANSI";
            pin->LogParse("  HasLayout = %d, CodePage = %s, Italic = %d, Bold = %d\n", (int)hasLayout, pcodePage, (int)IsItalic(), (int)IsBold());
            pin->LogParse("  LangCode = %d\n", (int)langCode);
        }

        int tableBase = pin->Tell();

        std::garray<int> offsets;
        int fontCodeOffset;
        int offsetsCount = glyphCount;

        // The first offset is 0 when the shapes are not in the file
        if (glyphCount > 0) {
            int offset = wideOffsets ? pin->ReadU32() : pin->ReadU16();
            if (offset == 0) {
                isLoadingFontShapes = false;
                offsetsCount = 0;
            } else {
                offsets.push_back(offset);
            }
        }

        if (wideOffsets) {
            for (int i = 1; i < offsetsCount; i++) offsets.push_back(pin->ReadU32());
            fontCodeOffset = pin->ReadU32();
        } else {
            for (int i = 1; i < offsetsCount; i++) offsets.push_back(pin->ReadU16());
            fontCodeOffset = pin->ReadU16();
        }

        Glyphs.resize(glyphCount);

        if (isLoadingFontShapes) {
            GFxTagType shapeTagType = (tagType == GFxTag_DefineFont2) ? GFxTag_DefineShape2 : tagType;
            if (hasLayout) AdvanceTable.resize(glyphCount);

            for (int i = 0; i < glyphCount; i++) {
                int newPos = tableBase + offsets[i];
                pin->SetPosition(newPos);

                GPtr<GFxShapeCharacterDef> pshape = *new GFxShapeCharacterDef;
                pshape->Read(p, shapeTagType, false);
                Glyphs[i] = pshape;

                // The size is kept, the shape is not needed for it later
                if (hasLayout) {
                    GRectF bounds;
                    pshape->ComputeBound(&bounds);

                    AdvanceEntry &e = AdvanceTable[i];
                    if (bounds.IsNormal()) {
                        Float left = bounds.Left;
                        Float top = bounds.Top;
                        Float w = bounds.Width();
                        Float h = bounds.Height();
                        e.Left = SInt16(left * 20.0f);
                        e.Top = SInt16(top * 20.0f);
                        e.Width = UInt16(w * 20.0f);
                        e.Height = UInt16(h * 20.0f);
                    } else {
                        e.Left = e.Top = 0;
                        e.Width = e.Height = 0;
                    }
                }
            }

            // With a wrong offset the rest can't be read
            int currentPos = pin->Tell();
            if (fontCodeOffset + tableBase != currentPos) return;
        } else {
            // Without the offset there is no layout
            int newPos = tableBase + fontCodeOffset;
            if (newPos >= pin->GetTagEndPosition()) return;

            pin->SetPosition(newPos);
            SetGlyphShapesStripped();
        }

        ReadCodeTable(pin);

        if (hasLayout) {
            // DefineFont3 has a finer grid
            Float sfactor = (tagType == GFxTag_DefineFont3) ? 0.05f : 1.0f;

            Ascent = sfactor * Float(pin->ReadS16());
            Descent = sfactor * Float(pin->ReadS16());
            Leading = sfactor * Float(pin->ReadS16());

            if (pin->IsVerboseParse()) pin->LogParse("  Ascent = %d, Descent = %d, Leading = %d\n", (int)Ascent, (int)Descent, (int)Leading);

            // Width of every character
            if (AdvanceTable.size() != Glyphs.size()) AdvanceTable.resize(Glyphs.size());
            for (UPInt i = 0, n = AdvanceTable.size(); i < n; i++) {
                AdvanceEntry &e = AdvanceTable[i];
                e.Advance = sfactor * Float(pin->ReadU16());
            }

            // Bounds are not needed
            GRectF dummyRect;
            for (UPInt i = 0, n = Glyphs.size(); i < n; i++) pin->ReadRect(&dummyRect);

            // Kerning pairs
            int kerningCount = pin->ReadU16();
            if (pin->IsVerboseParse()) pin->LogParse("  KerningCount = %d\n", kerningCount);

            for (int i = 0; i < kerningCount; i++) {
                UInt16 char0, char1;
                if (AreWideCodes()) {
                    char0 = pin->ReadU16();
                    char1 = pin->ReadU16();
                } else {
                    char0 = pin->ReadU8();
                    char1 = pin->ReadU8();
                }
                Float adjustment = sfactor * Float(pin->ReadS16());

                KerningPair k;
                k.Char0 = char0;
                k.Char1 = char1;

                if (pin->IsVerboseParse()) pin->LogParse("     Pair: %d - %d,\tadj = %d\n", (int)char0, (int)char1, (int)adjustment);

                KerningPairs.add(k, adjustment);
            }
        }
    }
}

// DefineFontInfo gives a DefineFont its name and its characters
void GFxFontData::ReadFontInfo(GFxStream *in, GFxTagType tagType) {
    if (Name) {
        GFREE(Name);
        Name = 0;
    }
    Name = in->ReadStringWithLength();

    UByte flags = in->ReadU8();
    UByte langCode = 0;

    if (tagType == GFxTag_DefineFontInfo2) langCode = in->ReadU8();

    bool ansiFlag = (flags & 0x08) != 0;
    if (flags & 0x10) SetCodePage(FF_CodePage_ShiftJIS);
    else if (ansiFlag) SetCodePage(FF_CodePage_Ansi);
    else SetCodePage(FF_CodePage_Unicode);

    SetItalic((flags & 0x04) != 0);
    SetBold((flags & 0x02) != 0);
    SetWideCodes((flags & 0x01) != 0);

    if (in->IsVerboseParse()) {
        if (tagType == GFxTag_DefineFontInfo) in->LogParse("reading DefineFontInfo\n");
        else in->LogParse("reading DefineFontInfo2\n");
        in->LogParse("  Name = %s\n", Name ? Name : "(none)");

        const char *pcodePage = "Unicode";
        if (GetCodePage() == FF_CodePage_ShiftJIS) pcodePage = "ShiftJIS";
        else if (GetCodePage() == FF_CodePage_Ansi) pcodePage = "ANSI";
        in->LogParse("  CodePage = %s, Italic = %d, Bold = %d\n", pcodePage, (int)IsItalic(), (int)IsBold());
        if (tagType == GFxTag_DefineFontInfo2) in->LogParse("  LangCode = %d\n", (int)langCode);
    }

    ReadCodeTable(in);
}

// Character codes in the order of the glyphs
void GFxFontData::ReadCodeTable(GFxStream *in) {
    in->LogParse("reading code table at offset %d\n", in->Tell());

    GASSERT(CodeTable.is_empty());

    if (AreWideCodes()) {
        for (UPInt i = 0, n = Glyphs.size(); i < n; i++) CodeTable.add(in->ReadU16(), (UInt)i);
    } else {
        for (UPInt i = 0, n = Glyphs.size(); i < n; i++) CodeTable.add(in->ReadU8(), (UInt)i);
    }
}

int GFxFontData::GetGlyphIndex(UInt16 code) {
    UInt glyphIndex;
    if (CodeTable.get(code, &glyphIndex)) return glyphIndex;
    return -1;
}

GFxShapeCharacterDef *GFxFontData::GetGlyphShape(UInt index) {
    if (index < Glyphs.size()) return Glyphs[index].GetPtr();
    return 0;
}

Float GFxFontData::GetAdvance(UInt glyphIndex) const {
    if (glyphIndex == (UInt)-1) return GetDefaultGlyphWidth();

    if (AdvanceTable.size() == 0) {
        // Static text doesn't need the layout
        static bool Logged = false;
        if (!Logged) {
            Logged = true;
            GFC_DEBUG_WARNING(1, "Font has no advance table");
        }
        return GetDefaultGlyphWidth();
    }

    if (glyphIndex < AdvanceTable.size()) return AdvanceTable[glyphIndex].Advance;

    GASSERT(0);
    return 0;
}

Float GFxFontData::GetGlyphWidth(UInt glyphIndex) const {
    if (glyphIndex == (UInt)-1) return GetDefaultGlyphWidth();

    if (glyphIndex < AdvanceTable.size()) {
        Float w = Float(AdvanceTable[glyphIndex].Width) / 20.0f;
        if (w != 0) return w;
    }
    return GetAdvance(glyphIndex);
}

Float GFxFontData::GetGlyphHeight(UInt glyphIndex) const {
    if (glyphIndex == (UInt)-1 || AdvanceTable.size() == 0) return GetDefaultGlyphHeight();

    if (glyphIndex < AdvanceTable.size()) return Float(AdvanceTable[glyphIndex].Height) / 20.0f;
    return 0;
}

GRectF &GFxFontData::GetGlyphBounds(UInt glyphIndex, GRectF *prect) const {
    if (glyphIndex == (UInt)-1) {
        prect->Left = prect->Top = 0;
        prect->SetWidth(GetGlyphWidth(glyphIndex));
        prect->SetHeight(GetGlyphHeight(glyphIndex));
    } else if (glyphIndex < AdvanceTable.size()) {
        const AdvanceEntry &e = AdvanceTable[glyphIndex];
        Float w = Float(e.Width) / 20.0f;
        if (w == 0) w = e.Advance;
        Float h = Float(e.Height) / 20.0f;
        prect->Left = Float(e.Left) / 20.0f;
        prect->Top = Float(e.Top) / 20.0f;
        prect->SetWidth(w);
        prect->SetHeight(h);
    } else {
        prect->Left = prect->Top = 0;
        prect->SetWidth(0);
        prect->SetHeight(0);

        if (glyphIndex < Glyphs.size()) {
            GFxShapeCharacterDef *pshape = Glyphs[glyphIndex];
            if (pshape) {
                GRectF bounds;
                pshape->ComputeBound(&bounds);
                if (bounds.IsNormal()) {
                    Float left = bounds.Left;
                    Float top = bounds.Top;
                    Float w = bounds.Width();
                    Float h = bounds.Height();
                    prect->Left = left;
                    prect->Top = top;
                    prect->SetWidth(w);
                    prect->SetHeight(h);
                }
            }
        }
    }
    return *prect;
}

Float GFxFontData::GetKerningAdjustment(UInt lastCode, UInt thisCode) const {
    Float adjustment;
    KerningPair k;
    k.Char0 = (UInt16)lastCode;
    k.Char1 = (UInt16)thisCode;
    if (KerningPairs.get(k, &adjustment)) return adjustment;
    return 0;
}

// ***** GFxFontResource

GFxFontResource::GFxFontResource(GFxFont *pfont, GFxResourceBinding *pbinding) : pBinding(pbinding) {
    pFont = pfont;
    pTGData = pfont ? pfont->GetTextureGlyphData() : 0;
    HandlerArrayFlag = false;
    pHandler = 0;
    LowerCaseTop = 0;
    UpperCaseTop = 0;
}

// Height of a character, 0 when the font doesn't have it
inline int GFxFontResource::calcTopBound(UInt16 code) {
    int glyphIndex = pFont->GetGlyphIndex(code);
    if (glyphIndex != -1) {
        GFxShapeCharacterDef *pglyphShape = pFont->GetGlyphShape(glyphIndex);
        if (pglyphShape) {
            GRectF bounds;
            pglyphShape->ComputeBound(&bounds);
            return int(-bounds.Top);
        }
    }
    return 0;
}

// Heights of characters with a flat top are used to align small glyphs
void GFxFontResource::calcLowerUpperTop(GFxLog *log) {
    SInt16 lowerCaseTop = 0;
    SInt16 upperCaseTop = 0;

    if (pFont && LowerCaseTop == 0 && UpperCaseTop == 0) {
        UByte upperCaseCandidates[] = "HEFTUVWXZ";
        UByte lowerCaseCandidates[] = "zxvwy";

        const UByte *p;
        for (p = upperCaseCandidates; *p; ++p) {
            upperCaseTop = (SInt16)calcTopBound(*p);
            if (upperCaseTop) break;
        }
        if (upperCaseTop) {
            for (p = lowerCaseCandidates; *p; ++p) {
                lowerCaseTop = (SInt16)calcTopBound(*p);
                if (lowerCaseTop) break;
            }
        }
    }

    if (lowerCaseTop && upperCaseTop) {
        LowerCaseTop = lowerCaseTop;
        UpperCaseTop = upperCaseTop;
    } else {
        if (log)
            log->LogWarning("Warning: Font '%s%s%s': No hinting chars (any of 'HEFTUVWXZ' and 'zxvwy'). Auto-Hinting is disabled\n", GetName(), IsBold() ? " Bold" : "",
                            IsItalic() ? " Italic" : "");
        LowerCaseTop = -1;
        UpperCaseTop = -1;
    }
}

GFxFontResource::~GFxFontResource() {
    if (HandlerArrayFlag) {
        for (UInt i = 0; i < pHandlerArray->size(); i++) (*pHandlerArray)[i]->OnDispose(this);
    } else if (pHandler) {
        pHandler->OnDispose(this);
    }
}

// Most fonts have only one handler, an array is made for the second one
void GFxFontResource::AddDisposeHandler(DisposeHandler *handler) {
    if (pHandler) {
        if (!HandlerArrayFlag) {
            pHandlerArray = new std::garray<DisposeHandler *>;
            if (pHandlerArray) {
                pHandlerArray->push_back(handler);
                HandlerArrayFlag = true;
            } else {
                return;
            }
        }
        pHandlerArray->push_back(handler);
    } else {
        pHandler = handler;
    }
}

void GFxFontResource::RemoveDisposeHandler(DisposeHandler *handler) {
    if (HandlerArrayFlag) {
        for (UInt i = 0; i < pHandlerArray->size(); i++) {
            if ((*pHandlerArray)[i] == handler) {
                pHandlerArray->remove(i);

                if (pHandlerArray->size() == 1) {
                    DisposeHandler *oldHandler = (*pHandlerArray)[0];
                    delete pHandlerArray;
                    pHandler = oldHandler;
                    HandlerArrayFlag = false;
                    return;
                }
            }
        }
    } else {
        if (pHandler == handler) pHandler = 0;
    }
}

// ***** Key of a system font

class GFxSystemFontResourceKey : public GRefCountBase<GFxSystemFontResourceKey> {
    GPtr<GFxFontProvider> pFontProvider;
    GFxString FontName;
    UInt CreateFontFlags;

public:
    GFxSystemFontResourceKey(const char *pname, UInt fontFlags, GFxFontProvider *pprovider) {
        SetRefCountMode(RefCount_ThreadSafe);
        FontName = GFxString(pname).ToLower();
        CreateFontFlags = fontFlags & GFxFont::FF_BoldItalic;
        pFontProvider = pprovider;
    }

    bool operator==(GFxSystemFontResourceKey &other) const { return FontName == other.FontName && pFontProvider == other.pFontProvider && CreateFontFlags == other.CreateFontFlags; }

    UPInt GetHashCode() const {
        UPInt nameHash = GFxString::BernsteinHashFunctionCIS(FontName.ToCStr(), FontName.GetSize());
        return nameHash ^ ((UPInt)pFontProvider.GetPtr()) ^ (((UPInt)pFontProvider.GetPtr()) >> 7) ^ CreateFontFlags;
    }
};

class GFxSystemFontResourceKeyInterface : public GFxResourceKey::KeyInterface {
public:
    virtual void AddRef(void *hdata) {
        GFxSystemFontResourceKey *pdata = (GFxSystemFontResourceKey *)hdata;
        pdata->AddRef();
    }
    virtual void Release(void *hdata) {
        GFxSystemFontResourceKey *pdata = (GFxSystemFontResourceKey *)hdata;
        pdata->Release();
    }
    virtual GFxResourceKey::KeyType GetKeyType(void *) const { return GFxResourceKey::Key_None; }
    virtual UPInt GetHashCode(void *hdata) const {
        GFxSystemFontResourceKey *pdata = (GFxSystemFontResourceKey *)hdata;
        return pdata->GetHashCode();
    }
    virtual bool KeyEquals(void *hdata, const GFxResourceKey &other);
};

static GFxSystemFontResourceKeyInterface GFxSystemFontResourceKeyInterface_Instance;

bool GFxSystemFontResourceKeyInterface::KeyEquals(void *hdata, const GFxResourceKey &other) {
    if (this != other.GetKeyInterface()) return false;

    GFxSystemFontResourceKey *pthisData = (GFxSystemFontResourceKey *)hdata;
    GFxSystemFontResourceKey *potherData = (GFxSystemFontResourceKey *)other.GetKeyData();
    return *pthisData == *potherData;
}

GFxResourceKey GFxFontResource::CreateFontResourceKey(const char *pname, UInt fontFlags, GFxFontProvider *pfontProvider) {
    GPtr<GFxSystemFontResourceKey> pdata = *new GFxSystemFontResourceKey(pname, fontFlags, pfontProvider);
    return GFxResourceKey(&GFxSystemFontResourceKeyInterface_Instance, pdata.GetPtr());
}

GFxFontResource *GFxFontResource::CreateFontResource(const char *pname, UInt fontFlags, GFxFontProvider *pprovider, GFxResourceWeakLib *plib) {
    GFxResourceKey fontKey = CreateFontResourceKey(pname, fontFlags, pprovider);
    GFxResourceLib::BindHandle bh;
    GFxFontResource *pfontRes = 0;

    if (plib->BindResourceKey(&bh, fontKey) == GFxResourceLib::RS_NeedsResolve) {
        GPtr<GFxFont> pfont = *pprovider->CreateFont(pname, fontFlags);
        if (pfont) pfontRes = new GFxFontResource(pfont, fontKey);

        if (pfontRes) bh.ResolveResource(pfontRes);
        else bh.CancelResolve("");
    } else {
        pfontRes = (GFxFontResource *)bh.WaitForResolve();
    }
    return pfontRes;
}
