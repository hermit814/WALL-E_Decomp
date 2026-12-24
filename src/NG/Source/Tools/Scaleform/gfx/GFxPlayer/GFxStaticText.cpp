// GFxStaticText.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int __vt__13GFxTextFilter[];
#ifdef NON_MATCHING
extern "C" void *__ct__Q29GRenderer6CxformFv(void *);
extern "C" int __vt__25GFxStaticTextCharacterDef[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x8054E870, size 0xB0, TODO: __dt__Q23std43garray<Q219GFxStaticTextRecord10GlyphEntry>Fv
// 0x8054E920, size 0xCC, TODO: Clear__23GFxStaticTextRecordListFv
// 0x8054EAA0, size 0x8FC, TODO: Read__25GFxStaticTextCharacterDefFP14GFxLoadProcess10GFxTagType
// 0x8054F3A0, size 0x58, line 230
bool GFxStaticTextCharacterDef::PointTestLocal(const GPoint<float> &a0, bool a1, const GFxPointTestCacheProvider *a2) const {
    return (a0.x <= this->TextRect.Right && a0.x >= this->TextRect.Left && a0.y <= this->TextRect.Bottom && a0.y >= this->TextRect.Top);
}

// 0x8054F400, size 0x454, TODO: CreateCharacterInstance__25GFxStaticTextCharacterDefFP14GFxASCharacter13GFxResourceIdP15GFxMovieDefImpl
#ifdef NON_MATCHING
// 0x8054F970, size 0x58, line 412. Compiles, but does not match the original code.
void GFxTextLineBuffer::GlyphInserter::AddColor(GColor a0) {
    this->pGlyphs[this->GlyphIndex].Flags |= 16384;
    this->pGlyphs[this->GlyphIndex].Flags |= 4096;
    unsigned long t1 = a0.Raw;
    unsigned int t2 = this->FormatDataIndex + 1;
    this->pNextFormatData[this->FormatDataIndex].pFont = (GFxFontHandle *)t1;
    this->FormatDataIndex = t2;
}
#endif

#ifdef NON_MATCHING
// 0x8054F9E0, size 0x60, line 402. Compiles, but does not match the original code.
void GFxTextLineBuffer::GlyphInserter::AddFont(GFxFontHandle *a0) {
    this->pGlyphs[this->GlyphIndex].Flags |= 16384;
    this->pGlyphs[this->GlyphIndex].Flags |= 8192;
    unsigned int t1 = this->FormatDataIndex + 1;
    this->pNextFormatData[this->FormatDataIndex].pFont = a0;
    this->FormatDataIndex = t1;
    a0->RefCount++;
}
#endif

// 0x8054FBA0, size 0x2C, TODO: __ami__9GPoint<f>FRC9GPoint<f>
// 0x8054FC30, size 0xD0, line 65
GFxFontHandle::GFxFontHandle(GFxFontManager *a0, GFxFontResource *pfont, const char *pfontName, unsigned int a3, GFxMovieDef *pdefImpl) : RefCount(1), pFontManager(a0), OverridenFontFlags(a3), pFont(pfont), pSourceMovieDef(pdefImpl), FontScaleFactor(1.0f) {
    if (pfontName) {
        char *t1 = pfont->GetName();
        if (GFxString::CompareNoCase(t1, pfontName)) {
            this->FontName.operator=(pfontName);
        }
    }
}

// 0x8054FD90, size 0xF0, TODO: GetResourceData__18GFxResourceBindingFRC17GFxResourceHandle
#ifdef NON_MATCHING
// 0x8054FEB0, size 0x64, line 248. Compiles, but does not match the original code.
GMatrix2D &GMatrix2D::Invert() {
    GMatrix2D tmp1;
    ((GFxCharacter *)((char *)&tmp1 + -0x4c))->SetMatrix(*this);
    this->SetInverse(tmp1);
    return *this;
}
#endif

// 0x8054FF20, size 0x34, TODO: __ct__9GMatrix2DFRC9GMatrix2D
// 0x8054FF60, size 0x90, line 87
GFxTextFilter::GFxTextFilter() {
    this->SetDefaultShadow();
}

#ifdef NON_MATCHING
// 0x8054FFF0, size 0x130, line 414. Compiles, but does not match the original code.
void GFx_DefineTextLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    unsigned short t1 = p->ReadU16();
    void *t2 = GASValue::operator new(76);
    if (t2) {
        GFxMovieDataDef *t3 = p->pDataDef;
        *(int *)t2 = 1;
        *(int *)((char *)t2 + 0x4) = 0;
        *(int *)((char *)t2 + 0xc) = 0x40000;
        *(int *)((char *)t2 + 0x8) = (int)__vt__25GFxStaticTextCharacterDef;
        *(GFxMovieDataDef **)((char *)t2 + 0x10) = t3;
        ((GMatrix2D *)((char *)t2 + 0x24))->SetIdentity();
        *(int *)((char *)t2 + 0x3c) = 0;
        *(int *)((char *)t2 + 0x40) = 0;
        *(int *)((char *)t2 + 0x44) = 0;
        *(unsigned char *)((char *)t2 + 0x48) = 0;
    }
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("TextCharacter, id = %d\n", (unsigned short)t1);
    ((GFxStaticTextCharacterDef *)t2)->Read(p, tagInfo.TagType);
    unsigned short t4 = (unsigned short)t1;
    if (!p->LoadState) {
        GFxResourceId tmp1;
        tmp1.Id = t4;
        p->pDataDef->AddResource(tmp1, (GFxResource *)t2);
    }
    if (t2) {
        ((GFxResource *)t2)->Release();
    }
}
#endif

// 0x805501A0, size 0x74, TODO: __dt__25GFxStaticTextCharacterDefFv
// 0x80550220, size 0x24, line 227
GRect<float> GFxStaticTextCharacterDef::GetBoundsLocal() const {
    GRect<float> ret_;
    ((GFxShapeCharacterDef *)((char *)&ret_ + -0x58))->SetRectBound(this->TextRect);
    return ret_;
}

// 0x80550250, size 0xC, line 234
unsigned int GFxStaticTextCharacterDef::GetResourceTypeCode() const {
    return 33280;
}

// 0x80550260, size 0x28, line 354
void GFxStaticTextCharacter::AdvanceFrame(bool a0, float a1) {
    if (a0) {
        this->Flags |= 2;
        return;
    }
    this->Flags &= -3;
}

// 0x80550290, size 0x94, line 363
void GFxStaticTextCharacter::SetFilters(const GFxTextFilter &a0) {
    this->Filter.BlurX = a0.BlurX;
    this->Filter.BlurY = a0.BlurY;
    this->Filter.BlurStrength = a0.BlurStrength;
    this->Filter.ShadowFlags = a0.ShadowFlags;
    this->Filter.ShadowBlurX = a0.ShadowBlurX;
    this->Filter.ShadowBlurY = a0.ShadowBlurY;
    this->Filter.ShadowStrength = a0.ShadowStrength;
    this->Filter.ShadowAlpha = a0.ShadowAlpha;
    this->Filter.ShadowAngle = a0.ShadowAngle;
    this->Filter.ShadowDistance = a0.ShadowDistance;
    this->Filter.ShadowOffsetX = a0.ShadowOffsetX;
    this->Filter.ShadowOffsetY = a0.ShadowOffsetY;
    this->Filter.ShadowColor.Raw = a0.ShadowColor.Raw;
}

#ifdef NON_MATCHING
// 0x80550330, size 0x210, line 369. Compiles, but does not match the original code.
void GFxStaticTextCharacter::Display(GFxDisplayContext &context) {
    GMatrix2D m;
    this->GetWorldMatrix(&m);
    GRect<float> tmp1;
    m.EncloseTransform(&tmp1, this->pDef->TextRect);
    GFxMovieRoot *t1 = this->GetMovieRoot();
    int v3;
    if (t1->VisibleFrameRect.Bottom >= tmp1.Top && tmp1.Bottom >= t1->VisibleFrameRect.Top && tmp1.Right >= t1->VisibleFrameRect.Left && t1->VisibleFrameRect.Right >= tmp1.Left) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    GFxTextFieldParam param;
    if (v3 || context.pRenderConfig.pObject->RenderFlags & 256) {
        param.TextParam.pFont = 0;
        param.TextParam.GlyphIndex = 0;
        param.TextParam.FontSize = 0;
        param.TextParam.Flags = 0;
        param.TextParam.BlurX = 0;
        param.TextParam.BlurY = 0;
        param.TextParam.BlurStrength = 0;
        param.TextParam.Outline = 0;
        param.ShadowParam.pFont = 0;
        param.ShadowParam.GlyphIndex = 0;
        param.ShadowParam.FontSize = 0;
        param.ShadowParam.Flags = 0;
        param.ShadowParam.BlurX = 0;
        param.ShadowParam.BlurY = 0;
        param.ShadowParam.BlurStrength = 0;
        param.ShadowParam.Outline = 0;
        param.ShadowColor.Raw = 0;
        param.ShadowOffsetX = 0;
        param.ShadowOffsetY = 0;
        param.TextParam.BlurX = this->Filter.BlurX;
        param.TextParam.BlurY = this->Filter.BlurY;
        param.TextParam.Flags = 128;
        param.TextParam.BlurStrength = this->Filter.BlurStrength;
        if (!(this->Filter.ShadowFlags & 1)) {
            param.ShadowParam.Flags = this->Filter.ShadowFlags & 254;
            param.ShadowParam.BlurX = this->Filter.ShadowBlurX;
            param.ShadowParam.BlurY = this->Filter.ShadowBlurY;
            param.ShadowParam.BlurStrength = this->Filter.ShadowStrength;
            param.ShadowColor.Raw = this->Filter.ShadowColor.Raw;
            param.ShadowOffsetX = this->Filter.ShadowOffsetX;
            param.ShadowOffsetY = this->Filter.ShadowOffsetY;
        }
        if (this->pDef->Flags & 1) {
            param.TextParam.Flags |= 3;
            param.ShadowParam.Flags |= 3;
        }
        m.Prepend(this->pDef->MatrixPriv);
        GRenderer::Cxform tmp2;
        this->GetWorldCxform(&tmp2);
        this->TextGlyphRecords.Display(context, m, tmp2, (this->Flags >> 1) & 1, param);
        this->Flags &= -3;
    }
}
#endif

// 0x80550540, size 0x8, line 398
GFxCharacterDef *GFxStaticTextCharacter::GetCharacterDef() const {
    return this->pDef;
}

// 0x80550550, size 0x5C, line 400
GRect<float> GFxStaticTextCharacter::GetBounds(const GMatrix2D &t) const {
    GRect<float> ret_;
    t.EncloseTransform(&ret_, this->pDef->GetBoundsLocal());
    return ret_;
}

// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x8054E800, size 0x70
#pragma dont_inline on
void emit_1(GFxResourcePtr<GFxFontResource> *p) { p->GFxResourcePtr<GFxFontResource>::~GFxResourcePtr(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8054E9F0, size 0xB0
#pragma dont_inline on
void emit_2(std::garray<GFxStaticTextRecord *> *p) { p->std::garray<GFxStaticTextRecord *>::~garray(); }
#pragma dont_inline reset
void flush_2() {}

// 0x8054F860, size 0x28
#pragma dont_inline on
void emit_3(GFxStaticTextCharacterDef *p, bool a0) { p->GFxStaticTextCharacterDef::SetHasInstances(a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x8054F890, size 0x58
#pragma dont_inline on
void emit_4(GFxTextFilter *p) { p->GFxTextFilter::SetDefaultShadow(); }
#pragma dont_inline reset
void flush_4() {}

// 0x8054F8F0, size 0x10
#pragma dont_inline on
void emit_5(GFxTextLineBuffer *p) { p->GFxTextLineBuffer::SetStaticText(); }
#pragma dont_inline reset
void flush_5() {}

// 0x8054F900, size 0x24
#pragma dont_inline on
void emit_6(GFxTextLineBuffer *p, const GRect<float> &a0) { p->GFxTextLineBuffer::SetVisibleRect(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x8054F930, size 0x3C
#pragma dont_inline on
void emit_7(GFxTextLineBuffer::GlyphInserter *p) { p->GFxTextLineBuffer::GlyphInserter::operator++(); }
#pragma dont_inline reset
void flush_7() {}

// 0x8054F9D0, size 0xC
#pragma dont_inline on
void emit_8(GColor *p, const GColor &a0) { ::new (p) GColor(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x8054FA40, size 0x8
#pragma dont_inline on
void emit_9(const GPtr<GFxFontHandle> *p) { p->GPtr<GFxFontHandle>::operator GFxFontHandle *(); }
#pragma dont_inline reset
void flush_9() {}

// 0x8054FA50, size 0x14
#pragma dont_inline on
void emit_10(GFxTextLineBuffer::GlyphEntry *p, unsigned int a0) { p->GFxTextLineBuffer::GlyphEntry::SetFontSize(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x8054FA70, size 0x3C
#pragma dont_inline on
void emit_11(GFxTextLineBuffer::GlyphEntry *p, int a0) { p->GFxTextLineBuffer::GlyphEntry::SetAdvance(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x8054FAB0, size 0x8
#pragma dont_inline on
void emit_12(GFxTextLineBuffer::GlyphEntry *p, unsigned int a0) { p->GFxTextLineBuffer::GlyphEntry::SetIndex(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x8054FAC0, size 0x10
#pragma dont_inline on
void emit_13(const std::garray_base<GFxStaticTextRecord::GlyphEntry, std::garray<GFxStaticTextRecord::GlyphEntry> > *p, unsigned long a0) { p->std::garray_base<GFxStaticTextRecord::GlyphEntry, std::garray<GFxStaticTextRecord::GlyphEntry> >::operator[](a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x8054FAD0, size 0x1C
#pragma dont_inline on
void emit_14(GFxTextLineBuffer::GlyphInserter *p) { p->GFxTextLineBuffer::GlyphInserter::GetGlyph(); }
#pragma dont_inline reset
void flush_14() {}

// 0x8054FAF0, size 0x1C
#pragma dont_inline on
void emit_15(GFxTextLineBuffer::GlyphInserter *p, GFxTextLineBuffer::GlyphEntry *a0, unsigned int a1, GFxTextLineBuffer::GFxFormatDataEntry *a2) { ::new (p) GFxTextLineBuffer::GlyphInserter(a0, a1, a2); }
#pragma dont_inline reset
void flush_15() {}

// 0x8054FB10, size 0x1C
#pragma dont_inline on
void emit_16(const GFxTextLineBuffer::Line *p) { p->GFxTextLineBuffer::Line::GetGlyphs(); }
#pragma dont_inline reset
void flush_16() {}

// 0x8054FB30, size 0x24
#pragma dont_inline on
void emit_17(GFxTextLineBuffer::Line *p, int a0, int a1) { p->GFxTextLineBuffer::Line::SetDimensions(a0, a1); }
#pragma dont_inline reset
void flush_17() {}

// 0x8054FB60, size 0x34
#pragma dont_inline on
void emit_18(GFxTextLineBuffer::Line *p, const GPoint<float> &a0) { p->GFxTextLineBuffer::Line::SetOffset(a0); }
#pragma dont_inline reset
void flush_18() {}

// 0x8054FBD0, size 0x14
#pragma dont_inline on
void emit_19(const GRect<float> *p) { p->GRect<float>::TopLeft(); }
#pragma dont_inline reset
void flush_19() {}

// 0x8054FBF0, size 0x14
#pragma dont_inline on
void emit_20(GPoint<float> *p, const GPoint<float> &a0) { ::new (p) GPoint<float>(a0); }
#pragma dont_inline reset
void flush_20() {}

// 0x8054FC10, size 0x8
#pragma dont_inline on
void emit_21(const std::garray_base<GFxStaticTextRecord::GlyphEntry, std::garray<GFxStaticTextRecord::GlyphEntry> > *p) { p->std::garray_base<GFxStaticTextRecord::GlyphEntry, std::garray<GFxStaticTextRecord::GlyphEntry> >::size(); }
#pragma dont_inline reset
void flush_21() {}

// 0x8054FC20, size 0x8
#pragma dont_inline on
void emit_22(GPtr<GFxFontHandle> *p, GFxFontHandle &a0) { ::new (p) GPtr<GFxFontHandle>(a0); }
#pragma dont_inline reset
void flush_22() {}

// 0x8054FD00, size 0x4
#pragma dont_inline on
void emit_23(GNewOverrideBase *p, unsigned long a0) { GNewOverrideBase::operator new(a0); }
#pragma dont_inline reset
void flush_23() {}

// 0x8054FD10, size 0x8
#pragma dont_inline on
void emit_24(const std::garray_base<GFxImportData *, std::garray<GFxImportData *> > *p) { p->std::garray_base<GFxImportData *, std::garray<GFxImportData *> >::size(); }
#pragma dont_inline reset
void flush_24() {}

// 0x8054FD20, size 0x8
#pragma dont_inline on
void emit_25(const std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> > *p) { p->std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> >::size(); }
#pragma dont_inline reset
void flush_25() {}

// 0x8054FD30, size 0xC
#pragma dont_inline on
void emit_26(const GFxString *p) { p->GFxString::ToCStr(); }
#pragma dont_inline reset
void flush_26() {}

// 0x8054FD40, size 0x10
#pragma dont_inline on
void emit_27(std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> > *p, unsigned long a0) { p->std::garray_base<GFxImportData::Symbol, std::garray<GFxImportData::Symbol> >::operator[](a0); }
#pragma dont_inline reset
void flush_27() {}

// 0x8054FD50, size 0x10
#pragma dont_inline on
void emit_28(std::garray_base<GFxImportData *, std::garray<GFxImportData *> > *p, unsigned long a0) { p->std::garray_base<GFxImportData *, std::garray<GFxImportData *> >::operator[](a0); }
#pragma dont_inline reset
void flush_28() {}

// 0x8054FD60, size 0xC
#pragma dont_inline on
void emit_29(const GFxMovieDefImpl *p) { p->GFxMovieDefImpl::GetDataDef(); }
#pragma dont_inline reset
void flush_29() {}

// 0x8054FD70, size 0xC
#pragma dont_inline on
void emit_30(const GFxStaticTextCharacterDef *p) { p->GFxStaticTextCharacterDef::HasInstances(); }
#pragma dont_inline reset
void flush_30() {}

// 0x8054FD80, size 0x8
#pragma dont_inline on
void emit_31(const GPtr<GFxResource> *p) { p->GPtr<GFxResource>::GetPtr(); }
#pragma dont_inline reset
void flush_31() {}

// 0x8054FE80, size 0x10
#pragma dont_inline on
void emit_32(std::garray_base<GFxStaticTextRecord *, std::garray<GFxStaticTextRecord *> > *p, unsigned long a0) { p->std::garray_base<GFxStaticTextRecord *, std::garray<GFxStaticTextRecord *> >::operator[](a0); }
#pragma dont_inline reset
void flush_32() {}

// 0x8054FE90, size 0x8
#pragma dont_inline on
void emit_33(const GFxStaticTextRecordList *p) { p->GFxStaticTextRecordList::GetSize(); }
#pragma dont_inline reset
void flush_33() {}

// 0x8054FEA0, size 0x10
#pragma dont_inline on
void emit_34(const GMatrix2D *p, const GRect<float> &a0) { p->GMatrix2D::EncloseTransform(a0); }
#pragma dont_inline reset
void flush_34() {}

// 0x80550120, size 0x7C
#pragma dont_inline on
void emit_35(GFxStaticTextCharacter *p) { p->GFxStaticTextCharacter::~GFxStaticTextCharacter(); }
#pragma dont_inline reset
void flush_35() {}

// virtual table of GFxStaticTextCharacter
void emit_vt_36(GFxStaticTextCharacter *p) { p->GFxStaticTextCharacter::~GFxStaticTextCharacter(); }

// virtual table of GFxStaticTextCharacterDef
void emit_vt_37(GFxStaticTextCharacterDef *p) { p->GFxStaticTextCharacterDef::~GFxStaticTextCharacterDef(); }
