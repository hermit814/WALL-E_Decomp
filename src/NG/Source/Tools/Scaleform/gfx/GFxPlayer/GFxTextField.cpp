// GFxTextField.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_1_005A { char pad[12]; virtual void f0(); virtual int f1(); };
namespace GUTF8Util { void DecodeString(wchar_t *, const char *, long); }
extern "C" void *__ct__9GASObjectFP16GASStringContext(void *, void *);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" int __vt__12GASTextField[];
extern "C" int __vt__18GASTextFieldObject[];
extern "C" int __vt__Q220GFxEditTextCharacter20TextDocumentListener[];
#ifdef NON_MATCHING
inline char *GFxEditTextCharacter_TextDocumentListener_OnScroll() { return (char *)"onScroller"; } // original: GFxEditTextCharacter::TextDocumentListener::OnScroll
struct VObj_C_22_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual int f22(); };
struct VObj_10_10_AC4A { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(GASStringContext *, int *, GASValue *, int *); };
struct VObj_8_2_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual int f2(); };
extern "C" void Drop1__14GASEnvironmentFv(void *);
extern "C" bool IsEmpty__9GASStringCFv(void *);
template<class T0> double PixelsToTwips(double);
template<class T0> float PixelsToTwips(float);
template<class T0> double TwipsToPixels(double);
extern "C" void *__ct__18GASRectangleObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__19GASTextFormatObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__20GFxShapeCharacterDefFUi(void *, unsigned int);
extern "C" void *__ct__23GFxEditTextCharacterDefFP15GFxMovieDataDef(void *, void *);
extern "C" void *__ct__8GASValueFP14GFxASCharacter(void *, void *);
extern "C" void *__ct__9GASObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
extern "C" void *__dt__8GASValueFv(void *, int);
extern "C" void *__dt__9GASStringFv(void *, int);
extern "C" void *__dt__9GFxStringFv(void *, int);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x80586A20, size 0xDC, TODO: __ct__23GFxEditTextCharacterDefFP15GFxMovieDataDef
#ifdef NON_MATCHING
// 0x80586B00, size 0xE0, line 73. Compiles, but does not match the original code.
GFxEditTextCharacterDef::~GFxEditTextCharacterDef() {
}
#endif

// 0x80586BE0, size 0x760, TODO: Read__23GFxEditTextCharacterDefFP14GFxLoadProcess10GFxTagType
#ifdef NON_MATCHING
// 0x80587340, size 0x6C, line 168. Compiles, but does not match the original code.
void GFxEditTextCharacterDef::InitEmptyTextDef() {
    this->Flags |= 2048;
    char loc_9[19];
    loc_9[0] = 0;
    loc_9[1] = 0;
    loc_9[2] = 0;
    char loc_8[1];
    loc_8[0] = 255;
    this->Color.Raw = *(int *)loc_8;
    this->TextHeight = PixelsToTwips<float>(12.0f);
    this->Flags |= 1320;
}
#endif

// 0x805873B0, size 0x584, TODO: CreateCharacterInstance__23GFxEditTextCharacterDefFP14GFxASCharacter13GFxResourceIdP15GFxMovieDefImpl
// 0x80587940, size 0x60
#pragma dont_inline on
void emit_1(GFxEditTextCharacter::TextDocumentListener *p) { p->GFxEditTextCharacter::TextDocumentListener::~TextDocumentListener(); }
#pragma dont_inline reset
void flush_1() {}

// 0x805879A0, size 0x58
#pragma dont_inline on
void emit_2(GRefCountBase<GFxTextDocView::DocumentListener> *p) { p->GRefCountBase<GFxTextDocView::DocumentListener>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_2() {}

// 0x80587A00, size 0x5C
#pragma dont_inline on
void emit_3(GFxTextDocView::DocumentListener *p) { p->GFxTextDocView::DocumentListener::~DocumentListener(); }
#pragma dont_inline reset
void flush_3() {}

// 0x80587A60, size 0x58
#pragma dont_inline on
void emit_4(GASTextField *p) { p->GASTextField::~GASTextField(); }
#pragma dont_inline reset
void flush_4() {}

// 0x80587AC0, size 0x5AC, TODO: UpdateTextFromVariable__20GFxEditTextCharacterFv
// 0x80588070, size 0x1D0, TODO: NotifyChanged__20GFxEditTextCharacterFv
// 0x80588240, size 0x8
#pragma dont_inline on
void emit_5(const GFxTextDocView *p) { p->GFxTextDocView::GetLength(); }
#pragma dont_inline reset
void flush_5() {}

// 0x80588250, size 0xC
#pragma dont_inline on
void emit_6(const GFxTextDocView *p) { p->GFxTextDocView::IsMultiline(); }
#pragma dont_inline reset
void flush_6() {}

// 0x80588260, size 0x14
#pragma dont_inline on
void emit_7(const GFxTextDocView *p) { p->GFxTextDocView::HasEditorKit(); }
#pragma dont_inline reset
void flush_7() {}

// 0x80588280, size 0x70
#pragma dont_inline on
void emit_8(GPtr<GFxTranslator> *p) { p->GPtr<GFxTranslator>::~GPtr(); }
#pragma dont_inline reset
void flush_8() {}

// 0x805882F0, size 0x68, TODO: __dt__Q23std43garray<Q213GFxStyledText16HTMLImageTagInfo>Fv
// 0x80588360, size 0x1CC, TODO: __dt__Q23std100garray_base<Q213GFxStyledText16HTMLImageTagInfo,Q23std43garray<Q213GFxStyledText16HTMLImageTagInfo>>Fv
// 0x80588530, size 0x198, TODO: clear__Q23std100garray_base<Q213GFxStyledText16HTMLImageTagInfo,Q23std43garray<Q213GFxStyledText16HTMLImageTagInfo>>Fv
// 0x805886D0, size 0x8
#pragma dont_inline on
void emit_9(const std::garray_base<GFxStyledText::HTMLImageTagInfo, std::garray<GFxStyledText::HTMLImageTagInfo> > *p) { p->std::garray_base<GFxStyledText::HTMLImageTagInfo, std::garray<GFxStyledText::HTMLImageTagInfo> >::size(); }
#pragma dont_inline reset
void flush_9() {}

// 0x805886E0, size 0x14
#pragma dont_inline on
void emit_10(std::garray<GFxStyledText::HTMLImageTagInfo> *p) { ::new (p) std::garray<GFxStyledText::HTMLImageTagInfo>(); }
#pragma dont_inline reset
void flush_10() {}

// 0x80588700, size 0x30, line 139
bool GFxTranslator::CanReturnHtml() const {
    return (((VObj_C_1_005A *)this)->f1() >> 1) & 1;
}

// 0x80588730, size 0x8
#pragma dont_inline on
void emit_11(const GFxWideStringBuffer *p) { p->GFxWideStringBuffer::ToWStr(); }
#pragma dont_inline reset
void flush_11() {}

// 0x80588740, size 0x30, line 140
bool GFxTranslator::NeedStripNewLines() const {
    return (((VObj_C_1_005A *)this)->f1() >> 2) & 1;
}

// 0x80588770, size 0x18
#pragma dont_inline on
void emit_12(GFxWideStringBuffer *p) { ::new (p) GFxWideStringBuffer(); }
#pragma dont_inline reset
void flush_12() {}

// 0x80588790, size 0xC
#pragma dont_inline on
void emit_13(const GFxEditTextCharacter *p) { p->GFxEditTextCharacter::IsCondenseWhite(); }
#pragma dont_inline reset
void flush_13() {}

// 0x805887A0, size 0x14, TODO: ToWStr__16GFxWStringBufferCFv
// 0x805887C0, size 0x8
#pragma dont_inline on
void emit_14(const GFxWStringBuffer *p) { p->GFxWStringBuffer::GetBuffer(); }
#pragma dont_inline reset
void flush_14() {}

// 0x805887D0, size 0x30, line 138
bool GFxTranslator::CanReceiveHtml() const {
    return ((VObj_C_1_005A *)this)->f1() & 1;
}

// 0x80588800, size 0x8
#pragma dont_inline on
void emit_15(const GPtr<GFxTranslator> *p) { p->GPtr<GFxTranslator>::operator->(); }
#pragma dont_inline reset
void flush_15() {}

// 0x80588810, size 0x20, TODO: __ct__16GFxWStringBufferFRCQ216GFxWStringBuffer13ReserveHeader
// 0x80588830, size 0x14, TODO: __ct__Q216GFxWStringBuffer12Reserve<512>Fv
// 0x80588850, size 0x8
#pragma dont_inline on
void emit_16(const GPtr<GFxTranslator> *p) { p->GPtr<GFxTranslator>::operator GFxTranslator *(); }
#pragma dont_inline reset
void flush_16() {}

// 0x80588860, size 0x44
#pragma dont_inline on
void emit_17(const GFxSharedState *p) { p->GFxSharedState::GetTranslator(); }
#pragma dont_inline reset
void flush_17() {}

// 0x805888B0, size 0xC
#pragma dont_inline on
void emit_18(const GFxEditTextCharacter *p) { p->GFxEditTextCharacter::IsNoTranslate(); }
#pragma dont_inline reset
void flush_18() {}

#ifdef NON_MATCHING
// 0x805888C0, size 0x108, line 2091. Compiles, but does not match the original code.
void GFxEditTextCharacter::UpdateVariable() {
    if (!(this->VariableName.pNode->Size == 0)) {
        GASEnvironment *t1 = this->GetASEnvironment();
        GASEnvironment *penv = t1;
        if (t1) {
            this->VariableVal.SetString(penv->CreateString(this->pDocument.pObject->GetText()));
            penv->SetVariable(this->VariableName, this->VariableVal, 0, true);
        }
    }
}
#endif

// 0x805889D0, size 0x924, TODO: SetTextValue__20GFxEditTextCharacterFPCcb
// 0x80589300, size 0x208
#pragma dont_inline on
void emit_19(GASEnvironment *p) { p->GASEnvironment::Drop1(); }
#pragma dont_inline reset
void flush_19() {}

// 0x80589510, size 0x28, line 492
int GASEnvironment::GetTopIndex() const {
    return ((int)this->Stack.pCurrent - (int)this->Stack.pPageStart) / 16 + ((this->Stack.Pages.size() - 1) << 5);
}

// 0x80589540, size 0x1D4, TODO: Push<8GASValue>__14GASEnvironmentFRC8GASValue_v
// 0x80589720, size 0x8
#pragma dont_inline on
void emit_20(GFxTextDocView *p, const GFxTextParagraphFormat &a0) { p->GFxTextDocView::SetDefaultParagraphFormat(a0); }
#pragma dont_inline reset
void flush_20() {}

// 0x80589730, size 0x8
#pragma dont_inline on
void emit_21(GFxTextDocView *p, const GFxTextFormat &a0) { p->GFxTextDocView::SetDefaultTextFormat(a0); }
#pragma dont_inline reset
void flush_21() {}

// 0x80589740, size 0x30C, TODO: __as__13GFxTextFormatFRC13GFxTextFormat
// 0x80589A50, size 0x408, TODO: GetInitialFormats__20GFxEditTextCharacterFP13GFxTextFormatP22GFxTextParagraphFormat
// 0x80589E60, size 0xC
#pragma dont_inline on
void emit_22(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsEmptyTextDef(); }
#pragma dont_inline reset
void flush_22() {}

// 0x80589E70, size 0xC
#pragma dont_inline on
void emit_23(const GFxTextDocView *p) { p->GFxTextDocView::GetDefaultParagraphFormat(); }
#pragma dont_inline reset
void flush_23() {}

// 0x80589E80, size 0xC
#pragma dont_inline on
void emit_24(const GFxTextDocView *p) { p->GFxTextDocView::GetDefaultTextFormat(); }
#pragma dont_inline reset
void flush_24() {}

// 0x80589E90, size 0x64, TODO: __ct__22GFxTextParagraphFormatFv
// 0x80589F00, size 0x6C
#pragma dont_inline on
void emit_25(GFxTextFormat *p) { ::new (p) GFxTextFormat(); }
#pragma dont_inline reset
void flush_25() {}

// 0x80589F70, size 0xC
#pragma dont_inline on
void emit_26(const GFxEditTextCharacter *p) { p->GFxEditTextCharacter::IsHtml(); }
#pragma dont_inline reset
void flush_26() {}

// 0x80589F80, size 0x14
#pragma dont_inline on
void emit_27(const GASString *p) { p->GASString::IsEmpty(); }
#pragma dont_inline reset
void flush_27() {}

// 0x80589FA0, size 0x78
#pragma dont_inline on
void emit_28(GFxEditTextCharacter *p) { p->GFxEditTextCharacter::CreateEditorKit(); }
#pragma dont_inline reset
void flush_28() {}

// 0x8058A020, size 0xC
#pragma dont_inline on
void emit_29(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsSelectable(); }
#pragma dont_inline reset
void flush_29() {}

// 0x8058A030, size 0x58
#pragma dont_inline on
void emit_30(const GFxEditTextCharacter *p) { p->GFxEditTextCharacter::IsReadOnly(); }
#pragma dont_inline reset
void flush_30() {}

// 0x8058A090, size 0xC
#pragma dont_inline on
void emit_31(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsAAForReadability(); }
#pragma dont_inline reset
void flush_31() {}

// 0x8058A0A0, size 0x10
#pragma dont_inline on
void emit_32(GFxTextDocView *p) { p->GFxTextDocView::SetPasswordMode(); }
#pragma dont_inline reset
void flush_32() {}

// 0x8058A0B0, size 0xC
#pragma dont_inline on
void emit_33(const GFxEditTextCharacter *p) { p->GFxEditTextCharacter::IsPassword(); }
#pragma dont_inline reset
void flush_33() {}

// 0x8058A0C0, size 0xC
#pragma dont_inline on
void emit_34(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsWordWrap(); }
#pragma dont_inline reset
void flush_34() {}

// 0x8058A0D0, size 0xC
#pragma dont_inline on
void emit_35(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsAutoSize(); }
#pragma dont_inline reset
void flush_35() {}

// 0x8058A0E0, size 0x10
#pragma dont_inline on
void emit_36(GFxTextDocView *p) { p->GFxTextDocView::ClearMultiline(); }
#pragma dont_inline reset
void flush_36() {}

// 0x8058A0F0, size 0x10
#pragma dont_inline on
void emit_37(GFxTextDocView *p) { p->GFxTextDocView::SetMultiline(); }
#pragma dont_inline reset
void flush_37() {}

// 0x8058A100, size 0xC
#pragma dont_inline on
void emit_38(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsMultiline(); }
#pragma dont_inline reset
void flush_38() {}

// 0x8058A110, size 0x10
#pragma dont_inline on
void emit_39(GFxTextDocView *p) { p->GFxTextDocView::SetAAForReadability(); }
#pragma dont_inline reset
void flush_39() {}

// 0x8058A120, size 0x10
#pragma dont_inline on
void emit_40(GFxTextDocView *p) { p->GFxTextDocView::SetUseDeviceFont(); }
#pragma dont_inline reset
void flush_40() {}

// 0x8058A130, size 0xC
#pragma dont_inline on
void emit_41(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::DoesUseDeviceFont(); }
#pragma dont_inline reset
void flush_41() {}

// 0x8058A140, size 0x8
#pragma dont_inline on
void emit_42(GFxTextDocView *p, const GRect<float> &a0) { p->GFxTextDocView::SetViewRect(a0); }
#pragma dont_inline reset
void flush_42() {}

// 0x8058A150, size 0xF70, TODO: SetInitialFormatsAsDefault__20GFxEditTextCharacterFv
// 0x8058B0C0, size 0x14
#pragma dont_inline on
void emit_43(GFxTextParagraphFormat *p, int a0) { p->GFxTextParagraphFormat::SetLeading(a0); }
#pragma dont_inline reset
void flush_43() {}

// 0x8058B0E0, size 0x14
#pragma dont_inline on
void emit_44(GFxTextParagraphFormat *p, int a0) { p->GFxTextParagraphFormat::SetIndent(a0); }
#pragma dont_inline reset
void flush_44() {}

// 0x8058B100, size 0x14
#pragma dont_inline on
void emit_45(GFxTextParagraphFormat *p, unsigned int a0) { p->GFxTextParagraphFormat::SetRightMargin(a0); }
#pragma dont_inline reset
void flush_45() {}

// 0x8058B120, size 0x14
#pragma dont_inline on
void emit_46(GFxTextParagraphFormat *p, unsigned int a0) { p->GFxTextParagraphFormat::SetLeftMargin(a0); }
#pragma dont_inline reset
void flush_46() {}

// 0x8058B140, size 0xC
#pragma dont_inline on
void emit_47(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::HasLayout(); }
#pragma dont_inline reset
void flush_47() {}

// 0x8058B150, size 0x14, TODO: SetAlignment__22GFxTextParagraphFormatFQ222GFxTextParagraphFormat9AlignType
#ifdef NON_MATCHING
// 0x8058B170, size 0x20, line 141. Compiles, but does not match the original code.
void GFxTextFormat::SetColor(unsigned long a0) {
    this->Color = ((this->Color & 0xff000000) & 0xff000000) | ((a0 & 0xffffff));
    this->PresentMask |= 1;
}
#endif

// 0x8058B190, size 0x8
#pragma dont_inline on
void emit_48(const GColor *p) { p->GColor::ToColor32(); }
#pragma dont_inline reset
void flush_48() {}

// 0x8058B1A0, size 0x28
#pragma dont_inline on
void emit_49(GFxTextFormat *p, unsigned int a0) { p->GFxTextFormat::SetFontSizeInTwips(a0); }
#pragma dont_inline reset
void flush_49() {}

// 0x8058B1D0, size 0x10
#pragma dont_inline on
void emit_50(const GFxFontResource *p) { p->GFxFontResource::IsItalic(); }
#pragma dont_inline reset
void flush_50() {}

// 0x8058B1E0, size 0x10
#pragma dont_inline on
void emit_51(const GFxFontResource *p) { p->GFxFontResource::IsBold(); }
#pragma dont_inline reset
void flush_51() {}

// 0x8058B1F0, size 0x14
#pragma dont_inline on
void emit_52(const GFxFontResource *p) { p->GFxFontResource::GetName(); }
#pragma dont_inline reset
void flush_52() {}

// 0x8058B210, size 0xC
#pragma dont_inline on
void emit_53(const GFxResourceId *p) { p->GFxResourceId::GetIdIndex(); }
#pragma dont_inline reset
void flush_53() {}

// 0x8058B220, size 0x10
#pragma dont_inline on
void emit_54(GFxStyledText *p) { p->GFxStyledText::SetNewLine0D(); }
#pragma dont_inline reset
void flush_54() {}

// 0x8058B230, size 0x8
#pragma dont_inline on
void emit_55(const GFxTextDocView *p) { p->GFxTextDocView::GetStyledText(); }
#pragma dont_inline reset
void flush_55() {}

// 0x8058B240, size 0x74
#pragma dont_inline on
void emit_56(GFxTextDocView *p, GFxTextDocView::DocumentListener *a0) { p->GFxTextDocView::SetDocumentListener(a0); }
#pragma dont_inline reset
void flush_56() {}

// 0x8058B2C0, size 0x8
#pragma dont_inline on
void emit_57(const GPtr<GFxTextDocView> *p) { p->GPtr<GFxTextDocView>::operator->(); }
#pragma dont_inline reset
void flush_57() {}

// 0x8058B2D0, size 0x60
#pragma dont_inline on
void emit_58(GPtr<GFxTextDocView> *p, GFxTextDocView &a0) { p->GPtr<GFxTextDocView>::operator=(a0); }
#pragma dont_inline reset
void flush_58() {}

// 0x8058B330, size 0x8
#pragma dont_inline on
void emit_59(const GPtr<GASTextFieldObject> *p) { p->GPtr<GASTextFieldObject>::operator->(); }
#pragma dont_inline reset
void flush_59() {}

// 0x8058B340, size 0x60
#pragma dont_inline on
void emit_60(GPtr<GASTextFieldObject> *p, GASTextFieldObject &a0) { p->GPtr<GASTextFieldObject>::operator=(a0); }
#pragma dont_inline reset
void flush_60() {}

// 0x8058B3A0, size 0x140, TODO: __ct__18GASTextFieldObjectFP16GASGlobalContextP14GFxASCharacter
// 0x8058B4E0, size 0x8
#pragma dont_inline on
void emit_61(GColor *p, unsigned char a0) { p->GColor::SetAlpha(a0); }
#pragma dont_inline reset
void flush_61() {}

// 0x8058B4F0, size 0xC
#pragma dont_inline on
void emit_62(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsBorder(); }
#pragma dont_inline reset
void flush_62() {}

// 0x8058B500, size 0xC, TODO: __as__6GColorFRC6GColor
// 0x8058B510, size 0x14
#pragma dont_inline on
void emit_63(GColor *p, unsigned char a0, unsigned char a1, unsigned char a2, unsigned char a3) { ::new (p) GColor(a0, a1, a2, a3); }
#pragma dont_inline reset
void flush_63() {}

// 0x8058B530, size 0x28
#pragma dont_inline on
void emit_64(GFxEditTextCharacter *p, bool a0) { p->GFxEditTextCharacter::SetMouseWheelEnabled(a0); }
#pragma dont_inline reset
void flush_64() {}

// 0x8058B560, size 0x28
#pragma dont_inline on
void emit_65(GFxEditTextCharacter *p, bool a0) { p->GFxEditTextCharacter::SetHtml(a0); }
#pragma dont_inline reset
void flush_65() {}

// 0x8058B590, size 0xC
#pragma dont_inline on
void emit_66(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsHtml(); }
#pragma dont_inline reset
void flush_66() {}

// 0x8058B5A0, size 0x28
#pragma dont_inline on
void emit_67(GFxEditTextCharacter *p, bool a0) { p->GFxEditTextCharacter::SetPassword(a0); }
#pragma dont_inline reset
void flush_67() {}

// 0x8058B5D0, size 0xC
#pragma dont_inline on
void emit_68(const GFxEditTextCharacterDef *p) { p->GFxEditTextCharacterDef::IsPassword(); }
#pragma dont_inline reset
void flush_68() {}

// 0x8058B5E0, size 0xC
#pragma dont_inline on
void emit_69(GPtr<GASTextFieldObject> *p) { ::new (p) GPtr<GASTextFieldObject>(); }
#pragma dont_inline reset
void flush_69() {}

// 0x8058B5F0, size 0x3C, line 284
GFxEditTextCharacter::TextDocumentListener::TextDocumentListener() {
}

// 0x8058B630, size 0x4
#pragma dont_inline on
void emit_70(GColor *p) { ::new (p) GColor(); }
#pragma dont_inline reset
void flush_70() {}

// 0x8058B640, size 0xC
#pragma dont_inline on
void emit_71(GPtr<GFxTextDocView> *p) { ::new (p) GPtr<GFxTextDocView>(); }
#pragma dont_inline reset
void flush_71() {}

// 0x8058B650, size 0x58, line 241
GASTextField::GASTextField(GFxMovieDefImpl *a0, GFxASCharacter *a1, GFxResourceId a2) : GFxASCharacter(a0, a1, a2) {
}

#ifdef NON_MATCHING
// 0x8058B6B0, size 0x108, line 2359. Compiles, but does not match the original code.
void GFx_DefineEditTextLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    unsigned short t1 = p->ReadU16();
    GPtr<GFxEditTextCharacterDef> v2 = *new GFxEditTextCharacterDef(p->pDataDef);
    ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("EditTextChar, id = %d\n", (unsigned short)t1);
    ((GFxEditTextCharacterDef *)v2.GetPtr())->Read(p, tagInfo.TagType);
    unsigned short t3 = (unsigned short)t1;
    if (!p->LoadState) {
        GFxResourceId tmp1;
        tmp1.Id = t3;
        p->pDataDef->AddResource(tmp1, (GFxResource *)v2.GetPtr());
    }
}
#endif

#ifdef NON_MATCHING
// 0x8058B7C0, size 0x248, line 2372. Compiles, but does not match the original code.
void GFxEditTextCharacter::SetTextFormat(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    if (t1) {
        if (t1->GetObjectType() == 4) {
            void *v1;
            if (fn.ThisPtr) {
                v1 = ((char *)fn.ThisPtr + -0x64);
            } else {
                v1 = fn.ThisPtr;
            }
            int t2 = fn.NArgs;
            if (t2 == 1) {
                GASValue &t3 = fn.Arg(0);
                GASObject *t4 = t3.ToObject();
                if (t4) {
                    if (t4->GetObjectType() == 26) {
                        ((GFxEditTextCharacter *)v1)->pDocument.pObject->SetTextFormat(*(const GFxTextFormat *)((char *)t4 + 0x30), 0, -1);
                        ((GFxEditTextCharacter *)v1)->pDocument.pObject->SetParagraphFormat(*(const GFxTextParagraphFormat *)((char *)t4 + 0x8c), 0, -1);
                    }
                }
            } else {
                if (t2 == 2) {
                    GASValue &t5 = fn.Arg(1);
                    GASObject *t6 = t5.ToObject();
                    if (t6) {
                        if (t6->GetObjectType() == 26) {
                            GFxTextDocView *t7 = ((GFxEditTextCharacter *)v1)->pDocument.pObject;
                            GASValue &t8 = fn.Arg(0);
                            GASEnvironment *t9 = fn.Env;
                            t7->SetTextFormat(*(const GFxTextFormat *)((char *)t6 + 0x30), (unsigned int)t8.ToNumber(t9), -1);
                            GFxTextDocView *t10 = ((GFxEditTextCharacter *)v1)->pDocument.pObject;
                            GASValue &t11 = fn.Arg(0);
                            GASEnvironment *t12 = fn.Env;
                            t10->SetParagraphFormat(*(const GFxTextParagraphFormat *)((char *)t6 + 0x8c), (unsigned int)t11.ToNumber(t12), -1);
                        }
                    }
                } else {
                    if (t2 >= 3) {
                        GASValue &t13 = fn.Arg(2);
                        GASObject *t14 = t13.ToObject();
                        if (t14) {
                            if (t14->GetObjectType() == 26) {
                                GFxTextDocView *t15 = ((GFxEditTextCharacter *)v1)->pDocument.pObject;
                                GASValue &t16 = fn.Arg(1);
                                GASEnvironment *t17 = fn.Env;
                                unsigned int t18 = (unsigned int)t16.ToNumber(t17);
                                GASValue &t19 = fn.Arg(0);
                                GASEnvironment *t20 = fn.Env;
                                t15->SetTextFormat(*(const GFxTextFormat *)((char *)t14 + 0x30), (unsigned int)t19.ToNumber(t20), t18);
                                GFxTextDocView *t21 = ((GFxEditTextCharacter *)v1)->pDocument.pObject;
                                GASValue &t22 = fn.Arg(1);
                                GASEnvironment *t23 = fn.Env;
                                unsigned int t24 = (unsigned int)t22.ToNumber(t23);
                                GASValue &t25 = fn.Arg(0);
                                GASEnvironment *t26 = fn.Env;
                                t21->SetParagraphFormat(*(const GFxTextParagraphFormat *)((char *)t14 + 0x8c), (unsigned int)t25.ToNumber(t26), t24);
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x8058BA10, size 0x370, TODO: GetTextFormat__20GFxEditTextCharacterFRC9GASFnCall
#ifdef NON_MATCHING
// 0x8058BD80, size 0x144, line 2448. Compiles, but does not match the original code.
void GFxEditTextCharacter::GetNewTextFormat(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    if (t1) {
        if (t1->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            GFxTextFormat *t2 = c1->pDocument.pObject->pDocument.pObject->pDefaultTextFormat.pObject;
            GFxTextParagraphFormat *t3 = c1->pDocument.pObject->pDocument.pObject->pDefaultParagraphFormat.pObject;
            void *t4 = GMemory::Alloc(180);
            if (t4) {
                *(int *)t4 = 0x56471e89;
                *(int *)((char *)t4 + 0x4) = 0x9fe1234a;
            }
            void *v2 = t4;
            if (t4) {
                GASEnvironment *t5 = fn.Env;
                v2 = __ct__19GASTextFormatObjectFP14GASEnvironment(t4, t5);
            }
            if (t2) {
                ((GASTextFormatObject *)v2)->SetTextFormat(&fn.Env->StringContext, *t2);
            }
            if (t3) {
                ((GASTextFormatObject *)v2)->SetParagraphFormat(&fn.Env->StringContext, *t3);
            }
            fn.Result->SetAsObject((GASObject *)v2);
            if (v2) {
                ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v2 + 0x4) + 0x4))(v2, 0);
            }
        } else {
            GASValue *t6 = fn.Result;
            t6->DropRefs();
            t6->T.Type = 0;
        }
    } else {
        GASValue *t7 = fn.Result;
        t7->DropRefs();
        t7->T.Type = 0;
    }
}
#endif

// 0x8058BED0, size 0x238, TODO: SetNewTextFormat__20GFxEditTextCharacterFRC9GASFnCall
// 0x8058C110, size 0x1E4, line 2488
void GFxEditTextCharacter::ReplaceText(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            if (fn.NArgs >= 3) {
                GASValue &t1 = fn.Arg(0);
                double start = t1.ToNumber(fn.Env);
                GASValue &t2 = fn.Arg(1);
                double end = t2.ToNumber(fn.Env);
                GASString str = fn.Arg(2).ToString(fn.Env, -1);
                GFxTextFormat *t3 = c1->pDocument.pObject->pDocument.pObject->pDefaultTextFormat.pObject;
                GFxTextParagraphFormat *t4 = c1->pDocument.pObject->pDocument.pObject->pDefaultParagraphFormat.pObject;
                unsigned int t5 = str.GetLength();
                unsigned int startPos = (unsigned int)start;
                unsigned int endPos = (unsigned int)end;
                if (t5 < 1024) {
                    wchar_t buf[1024];
                    GUTF8Util::DecodeString(buf, str.pNode->pData, -1);
                    c1->pDocument.pObject->ReplaceText(buf, startPos, endPos);
                } else {
                    unsigned int t6 = (t5 + 1) << 1;
                    void *t7 = GASValue::operator new(t6);
                    wchar_t *pbuf = (wchar_t *)t7;
                    GUTF8Util::DecodeString((wchar_t *)t7, str.pNode->pData, -1);
                    c1->pDocument.pObject->ReplaceText(pbuf, startPos, endPos);
                    GASValue::operator delete(pbuf);
                }
                if (c1->pDocument.pObject->pEditorKit.pObject) {
                    c1->pDocument.pObject->GetEditorKit()->SetCursorPos(startPos + t5);
                }
                if (t4) {
                    c1->pDocument.pObject->SetParagraphFormat(*t4, startPos, startPos + t5);
                }
                if (t3) {
                    c1->pDocument.pObject->SetTextFormat(*t3, startPos, startPos + t5);
                }
            }
        }
    }
}

// 0x8058C300, size 0xC0, line 2528
static inline void AppendText_inl1(GFxEditTextCharacter *t1, const GASString &t2) {
    t1->pDocument.pObject->AppendText(t2.pNode->pData, -1);
}
void GFxEditTextCharacter::AppendText(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            if (fn.NArgs >= 1) {
                GASString str = fn.Arg(0).ToString(fn.Env, -1);
                AppendText_inl1(c1, str);
            }
        }
    }
}

// 0x8058C3C0, size 0xC4, line 2541
static inline char *AppendHtml_inl1(const GASString &t1) {
    return t1.pNode->pData;
}
void GFxEditTextCharacter::AppendHtml(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            if (fn.NArgs >= 1) {
                GASString str = fn.Arg(0).ToString(fn.Env, -1);
                c1->pDocument.pObject->AppendHtml(AppendHtml_inl1(str), -1, false);
            }
        }
    }
}

// 0x8058C490, size 0xA8, line 2554
void GFxEditTextCharacter::RemoveTextField(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    if (t1) {
        if (t1->GetObjectType() == 4) {
            void *v1;
            if (fn.ThisPtr) {
                v1 = ((char *)fn.ThisPtr + -0x64);
            } else {
                v1 = fn.ThisPtr;
            }
            if (((GFxEditTextCharacter *)v1)->Depth < 16384) {
                ((GFxLogBase<GFxCharacter> *)((char *)v1 + 0x10))->LogScriptWarning("%s.removeMovieClip() failed - depth must be >= 0\n", ((GFxEditTextCharacter *)v1)->GetName().pNode->pData);
            } else {
                ((GFxASCharacter *)v1)->RemoveDisplayObject();
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x8058C540, size 0x190, line 2569. Compiles, but does not match the original code.
void GFxEditTextCharacter::GetCharBoundaries(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            if (fn.NArgs >= 1) {
                GASValue &t1 = fn.Arg(0);
                unsigned int t2 = (unsigned int)t1.ToNumber(fn.Env);
                GRect<float> charBounds;
                charBounds.Left = 0.0f;
                charBounds.Top = 0.0f;
                charBounds.Right = 0.0f + 0.0f;
                charBounds.Bottom = 0.0f + 0.0f;
                if (c1->pDocument.pObject->GetCharBoundaries(&charBounds, t2)) {
                    void *t3 = GMemory::Alloc(48);
                    if (t3) {
                        ((GFxEditTextCharacter *)t3)->RefCount = 0x56471e89;
                        ((GFxEditTextCharacter *)t3)->pRefCountImpl = (GRefCountImpl *)0x9fe1234a;
                    }
                    void *v2 = t3;
                    if (t3) {
                        v2 = __ct__18GASRectangleObjectFP14GASEnvironment(t3, fn.Env);
                    }
                    fn.Result->SetAsObject((GASObject *)v2);
                    GRect<double> gasRect;
                    gasRect.Left = TwipsToPixels<double>(charBounds.Left);
                    gasRect.Top = TwipsToPixels<double>(charBounds.Top);
                    gasRect.Right = TwipsToPixels<double>(charBounds.Right);
                    gasRect.Bottom = TwipsToPixels<double>(charBounds.Bottom);
                    ((GASRectangleObject *)v2)->SetProperties(fn.Env, gasRect);
                    if (v2) {
                        ((GFxEditTextCharacter *)v2)->pRefCountImpl->pRelease((GRefCountBaseImpl *)v2, 0);
                    }
                } else {
                    GASValue *t4 = fn.Result;
                    t4->DropRefs();
                    t4->T.Type = 1;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8058C6D0, size 0x194, line 2597. Compiles, but does not match the original code.
void GFxEditTextCharacter::GetExactCharBoundaries(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            if (fn.NArgs >= 1) {
                GASValue &t1 = fn.Arg(0);
                unsigned int t2 = (unsigned int)t1.ToNumber(fn.Env);
                GRect<float> charBounds;
                charBounds.Left = 0.0f;
                charBounds.Top = 0.0f;
                charBounds.Right = 0.0f + 0.0f;
                charBounds.Bottom = 0.0f + 0.0f;
                if (c1->pDocument.pObject->GetExactCharBoundaries(&charBounds, t2)) {
                    void *t3 = GMemory::Alloc(48);
                    if (t3) {
                        ((GFxEditTextCharacter *)t3)->RefCount = 0x56471e89;
                        ((GFxEditTextCharacter *)t3)->pRefCountImpl = (GRefCountImpl *)0x9fe1234a;
                    }
                    void *v2 = t3;
                    if (t3) {
                        v2 = __ct__18GASRectangleObjectFP14GASEnvironment(t3, fn.Env);
                    }
                    fn.Result->SetAsObject((GASObject *)v2);
                    GRect<double> gasRect;
                    gasRect.Left = charBounds.Left / 20.0;
                    gasRect.Top = charBounds.Top / 20.0;
                    gasRect.Right = charBounds.Right / 20.0;
                    gasRect.Bottom = charBounds.Bottom / 20.0;
                    ((GASRectangleObject *)v2)->SetProperties(fn.Env, gasRect);
                    if (v2) {
                        ((GFxEditTextCharacter *)v2)->pRefCountImpl->pRelease((GRefCountBaseImpl *)v2, 0);
                    }
                } else {
                    GASValue *t4 = fn.Result;
                    t4->DropRefs();
                    t4->T.Type = 1;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8058C870, size 0x164, line 2625. Compiles, but does not match the original code.
void GFxEditTextCharacter::GetCharIndexAtPoint(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GASObjectInterface *v1 = fn.ThisPtr;
            if (v1) {
                v1 = (GASObjectInterface *)((char *)v1 + -0x64);
            }
            if (fn.NArgs >= 2) {
                GASValue &t1 = fn.Arg(0);
                double x = t1.ToNumber(fn.Env);
                GASValue &t2 = fn.Arg(1);
                GASEnvironment *t3 = fn.Env;
                unsigned long t8 = ((GFxTextDocView *)*(int *)((char *)v1 + 0x9c))->GetCharIndexAtPoint((float)PixelsToTwips<double>(x), (float)PixelsToTwips<double>(t2.ToNumber(t3)));
                if (t8 != 0xffffffff) {
                    fn.Result->SetInt(t8);
                    return;
                }
                fn.Result->SetNumber(-1.0);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8058C9E0, size 0x14C, line 2643. Compiles, but does not match the original code.
void GFxEditTextCharacter::GetLineIndexAtPoint(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GASObjectInterface *v1 = fn.ThisPtr;
            if (v1) {
                v1 = (GASObjectInterface *)((char *)v1 + -0x64);
            }
            if (fn.NArgs >= 2) {
                GASValue &t1 = fn.Arg(0);
                GASEnvironment *t2 = fn.Env;
                double t3 = t1.ToNumber(t2);
                GASValue &t4 = fn.Arg(1);
                unsigned int t8 = ((GFxTextDocView *)*(int *)((char *)v1 + 0x9c))->GetLineIndexAtPoint((float)(20.0 * t3), (float)(20.0 * t4.ToNumber(fn.Env)));
                if (t8 != 0xffffffff) {
                    fn.Result->SetInt(t8);
                    return;
                }
                fn.Result->SetNumber(-1.0);
            }
        }
    }
}
#endif

// 0x8058CB30, size 0x150, line 2661
static inline void GetLineOffset_inl1(const GASFnCall &t1) {
    if (t1.ThisPtr) {
        if (t1.ThisPtr->GetObjectType() != 4 == 0) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(t1.ThisPtr);
            if (t1.NArgs >= 1) {
                GASValue *t6;
                int lineIndex = (int)t1.Arg(0).ToNumber(t1.Env);
                if (lineIndex < 0) {
                    GASValue *t2 = t1.Result;
                    if (t2->T.Type >= 4) {
                        t2->DropRefs();
                    }
                    t2->T.Type = 3;
                    t2->NV.NumberValue = -1.0;
                    return;
                }
                unsigned long t4 = c1->pDocument.pObject->GetLineOffset(lineIndex);
                if (t4 != 0xffffffff) {
                    t6 = t1.Result;
                    if (t6->T.Type >= 4) {
                        t6->DropRefs();
                    }
                    t6->T.Type = 3;
                    t6->NV.NumberValue = (double)t4;
                    return;
                }
                t6 = t1.Result;
                if (t6->T.Type >= 4) {
                    t6->DropRefs();
                }
                t6->T.Type = 3;
                t6->NV.NumberValue = -1.0;
            }
        }
    }
}
void GFxEditTextCharacter::GetLineOffset(const GASFnCall &fn) {
    GetLineOffset_inl1(fn);
}

// 0x8058CC80, size 0x150, line 2683
static inline void GetLineLength_inl1(const GASFnCall &t1) {
    if (t1.ThisPtr) {
        if (t1.ThisPtr->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(t1.ThisPtr);
            if (t1.NArgs >= 1) {
                int lineIndex = (int)t1.Arg(0).ToNumber(t1.Env);
                GASValue *t6;
                if (lineIndex < 0) {
                    GASValue *t2 = t1.Result;
                    if (t2->T.Type >= 4) {
                        t2->DropRefs();
                    }
                    t2->T.Type = 3;
                    t2->NV.NumberValue = -1.0;
                    return;
                }
                unsigned long t3 = c1->pDocument.pObject->GetLineLength(lineIndex);
                if (t3 != 0xffffffff) {
                    t6 = t1.Result;
                    if (t6->T.Type >= 4) {
                        t6->DropRefs();
                    }
                    t6->T.Type = 3;
                    t6->NV.NumberValue = (double)t3;
                    return;
                }
                t6 = t1.Result;
                if (t6->T.Type >= 4) {
                    t6->DropRefs();
                }
                t6->T.Type = 3;
                t6->NV.NumberValue = -1.0;
            }
        }
    }
}
void GFxEditTextCharacter::GetLineLength(const GASFnCall &fn) {
    GetLineLength_inl1(fn);
}

#ifdef NON_MATCHING
// 0x8058CDD0, size 0x650, line 2705. Compiles, but does not match the original code.
void GFxEditTextCharacter::GetLineMetrics(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    if (t1) {
        if (t1->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            if (fn.NArgs >= 1) {
                GASValue &t2 = fn.Arg(0);
                GASEnvironment *t3 = fn.Env;
                int lineIndex = (int)t2.ToNumber(t3);
                if (lineIndex < 0) {
                    GASValue *t4 = fn.Result;
                    t4->DropRefs();
                    t4->T.Type = 0;
                    return;
                }
                GFxTextDocView *t5 = c1->pDocument.pObject;
                GFxTextDocView::LineMetrics metrics;
                if (t5->GetLineMetrics(lineIndex, &metrics)) {
                    void *t6 = GMemory::Alloc(48);
                    if (t6) {
                        ((GFxEditTextCharacter *)t6)->RefCount = 0x56471e89;
                        ((GFxEditTextCharacter *)t6)->pRefCountImpl = (GRefCountImpl *)0x9fe1234a;
                    }
                    void *v26 = t6;
                    if (t6) {
                        GASEnvironment *t7 = fn.Env;
                        v26 = __ct__9GASObjectFP14GASEnvironment(t6, t7);
                    }
                    GASValue tmp24;
                    tmp24.T.Type = 3;
                    GASString tmp17 = fn.Env->StringContext.CreateConstString("ascent");
                    int tmp18;
                    tmp18 = (int)tmp17.pNode;
                    tmp17.pNode->RefCount++;
                    int tmp6;
                    *((unsigned char *)&tmp6) = 0;
                    ((VObj_10_10_AC4A *)((char *)v26 + 0x10))->f10(&fn.Env->StringContext, &tmp18, &tmp24, &tmp6);
                    int t8 = *(int *)((char *)tmp18 + 0xc);
                    (*(int *)((char *)tmp18 + 0xc))--;
                    if (!*(int *)((char *)tmp18 + 0xc)) {
                        ((GASStringNode *)tmp18)->ReleaseNode();
                    }
                    unsigned long t9 = tmp17.pNode->RefCount;
                    tmp17.pNode->RefCount--;
                    if (!tmp17.pNode->RefCount) {
                        tmp17.pNode->ReleaseNode();
                    }
                    if (tmp24.T.Type >= 4) {
                        tmp24.DropRefs();
                    }
                    GASValue tmp23;
                    tmp23.T.Type = 3;
                    GASString tmp15 = fn.Env->StringContext.CreateConstString("descent");
                    int tmp16;
                    tmp16 = (int)tmp15.pNode;
                    tmp15.pNode->RefCount++;
                    int tmp5;
                    *((unsigned char *)&tmp5) = 0;
                    ((VObj_10_10_AC4A *)((char *)v26 + 0x10))->f10(&fn.Env->StringContext, &tmp16, &tmp23, &tmp5);
                    int t10 = *(int *)((char *)tmp16 + 0xc);
                    (*(int *)((char *)tmp16 + 0xc))--;
                    if (!*(int *)((char *)tmp16 + 0xc)) {
                        ((GASStringNode *)tmp16)->ReleaseNode();
                    }
                    unsigned long t11 = tmp15.pNode->RefCount;
                    tmp15.pNode->RefCount--;
                    if (!tmp15.pNode->RefCount) {
                        tmp15.pNode->ReleaseNode();
                    }
                    if (tmp23.T.Type >= 4) {
                        tmp23.DropRefs();
                    }
                    GASValue tmp22;
                    tmp22.T.Type = 3;
                    GASString tmp13 = fn.Env->StringContext.CreateConstString("width");
                    int tmp14;
                    tmp14 = (int)tmp13.pNode;
                    tmp13.pNode->RefCount++;
                    int tmp4;
                    *((unsigned char *)&tmp4) = 0;
                    ((VObj_10_10_AC4A *)((char *)v26 + 0x10))->f10(&fn.Env->StringContext, &tmp14, &tmp22, &tmp4);
                    int t12 = *(int *)((char *)tmp14 + 0xc);
                    (*(int *)((char *)tmp14 + 0xc))--;
                    if (!*(int *)((char *)tmp14 + 0xc)) {
                        ((GASStringNode *)tmp14)->ReleaseNode();
                    }
                    unsigned long t13 = tmp13.pNode->RefCount;
                    tmp13.pNode->RefCount--;
                    if (!tmp13.pNode->RefCount) {
                        tmp13.pNode->ReleaseNode();
                    }
                    if (tmp22.T.Type >= 4) {
                        tmp22.DropRefs();
                    }
                    GASValue tmp21;
                    tmp21.T.Type = 3;
                    GASString tmp11 = fn.Env->StringContext.CreateConstString("height");
                    int tmp12;
                    tmp12 = (int)tmp11.pNode;
                    tmp11.pNode->RefCount++;
                    int tmp3;
                    *((unsigned char *)&tmp3) = 0;
                    ((VObj_10_10_AC4A *)((char *)v26 + 0x10))->f10(&fn.Env->StringContext, &tmp12, &tmp21, &tmp3);
                    int t14 = *(int *)((char *)tmp12 + 0xc);
                    (*(int *)((char *)tmp12 + 0xc))--;
                    if (!*(int *)((char *)tmp12 + 0xc)) {
                        ((GASStringNode *)tmp12)->ReleaseNode();
                    }
                    unsigned long t15 = tmp11.pNode->RefCount;
                    tmp11.pNode->RefCount--;
                    if (!tmp11.pNode->RefCount) {
                        tmp11.pNode->ReleaseNode();
                    }
                    if (tmp21.T.Type >= 4) {
                        tmp21.DropRefs();
                    }
                    GASValue tmp20;
                    tmp20.T.Type = 3;
                    GASString tmp9 = fn.Env->StringContext.CreateConstString("leading");
                    int tmp10;
                    tmp10 = (int)tmp9.pNode;
                    tmp9.pNode->RefCount++;
                    int tmp2;
                    *((unsigned char *)&tmp2) = 0;
                    ((VObj_10_10_AC4A *)((char *)v26 + 0x10))->f10(&fn.Env->StringContext, &tmp10, &tmp20, &tmp2);
                    int t16 = *(int *)((char *)tmp10 + 0xc);
                    (*(int *)((char *)tmp10 + 0xc))--;
                    if (!*(int *)((char *)tmp10 + 0xc)) {
                        ((GASStringNode *)tmp10)->ReleaseNode();
                    }
                    unsigned long t17 = tmp9.pNode->RefCount;
                    tmp9.pNode->RefCount--;
                    if (!tmp9.pNode->RefCount) {
                        tmp9.pNode->ReleaseNode();
                    }
                    if (tmp20.T.Type >= 4) {
                        tmp20.DropRefs();
                    }
                    GASValue tmp19;
                    tmp19.T.Type = 3;
                    GASString tmp7 = fn.Env->StringContext.CreateConstString("x");
                    int tmp8;
                    tmp8 = (int)tmp7.pNode;
                    tmp7.pNode->RefCount++;
                    int tmp1;
                    *((unsigned char *)&tmp1) = 0;
                    ((VObj_10_10_AC4A *)((char *)v26 + 0x10))->f10(&fn.Env->StringContext, &tmp8, &tmp19, &tmp1);
                    int t18 = *(int *)((char *)tmp8 + 0xc);
                    (*(int *)((char *)tmp8 + 0xc))--;
                    if (!*(int *)((char *)tmp8 + 0xc)) {
                        ((GASStringNode *)tmp8)->ReleaseNode();
                    }
                    unsigned long t19 = tmp7.pNode->RefCount;
                    tmp7.pNode->RefCount--;
                    if (!tmp7.pNode->RefCount) {
                        tmp7.pNode->ReleaseNode();
                    }
                    if (tmp19.T.Type >= 4) {
                        tmp19.DropRefs();
                    }
                    fn.Result->SetAsObject((GASObject *)v26);
                    if (v26) {
                        ((GFxEditTextCharacter *)v26)->pRefCountImpl->pRelease((GRefCountBaseImpl *)v26, 0);
                    }
                } else {
                    GASValue *t20 = fn.Result;
                    t20->DropRefs();
                    t20->T.Type = 0;
                }
            }
        }
    }
}
#endif

// 0x8058D420, size 0x1D0, line 2737
void GFxEditTextCharacter::GetLineText(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            if (fn.NArgs >= 1) {
                GASValue &t1 = fn.Arg(0);
                int lineIndex = (int)t1.ToNumber(fn.Env);
                if (lineIndex < 0) {
                    fn.Result->SetUndefined();
                    return;
                }
                unsigned long len;
                len = 0;
                GFxTextDocView *t2 = c1->pDocument.pObject;
                wchar_t *t3 = t2->GetLineText(lineIndex, &len);
                wchar_t *ptext = t3;
                if (t3) {
                    GFxString str;
                    str.AppendString(ptext, len);
                    GASString asstr = fn.Env->CreateString(str);
                    fn.Result->SetString(asstr);
                } else {
                    fn.Result->SetString(fn.Env->CreateConstString(""));
                }
            }
        }
    }
}

// 0x8058D5F0, size 0x150, line 2766
static inline GASValue *GetFirstCharInParagraph_inl1(const GASFnCall &t1) {
    return t1.Result;
}
static inline unsigned long GetFirstCharInParagraph_inl2(unsigned long t3) {
    unsigned long t4 = t3;
    return t4;
}
void GFxEditTextCharacter::GetFirstCharInParagraph(const GASFnCall &fn) {
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GASObjectInterface *t7 = fn.ThisPtr;
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(t7);
            if (fn.NArgs >= 1) {
                int charIndex = (int)fn.Arg(0).ToNumber(fn.Env);
                if (charIndex < 0) {
                    GASValue *t2 = GetFirstCharInParagraph_inl1(fn);
                    if (t2->T.Type >= 4) {
                        t2->DropRefs();
                    }
                    t2->T.Type = 3;
                    t2->NV.NumberValue = -1.0;
                    return;
                }
                unsigned long t4 = GetFirstCharInParagraph_inl2(c1->pDocument.pObject->GetFirstCharInParagraph(charIndex));
                if (t4 != 0xffffffff) {
                    GASValue *t5 = GetFirstCharInParagraph_inl1(fn);
                    if (t5->T.Type >= 4) {
                        t5->DropRefs();
                    }
                    t5->T.Type = 3;
                    t5->NV.NumberValue = (double)t4;
                    return;
                }
                GASValue *t6 = GetFirstCharInParagraph_inl1(fn);
                if (t6->T.Type >= 4) {
                    t6->DropRefs();
                }
                t6->T.Type = 3;
                t6->NV.NumberValue = -1.0;
            }
        }
    }
}

// 0x8058D740, size 0x150, line 2788
static inline void GetLineIndexOfChar_inl1(const GASFnCall &t1, unsigned int t2, GASValue *t3) {
    if (t1.ThisPtr) {
        if (t1.ThisPtr->GetObjectType() != 4) {
            return;
        }
        GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(t1.ThisPtr);
        if (t1.NArgs >= 1) {
            int charIndex = (int)t1.Arg(0).ToNumber(t1.Env);
            if (charIndex < 0) {
                t3 = t1.Result;
                if (t3->T.Type >= 4) {
                    t3->DropRefs();
                }
                t3->T.Type = 3;
                t3->NV.NumberValue = -1.0;
                return;
            }
            t2 = c1->pDocument.pObject->GetLineIndexOfChar(charIndex);
            if (t2 != 0xffffffff) {
                GASValue *t5 = t1.Result;
                if (t5->T.Type >= 4) {
                    t5->DropRefs();
                }
                t5->T.Type = 3;
                t5->NV.NumberValue = (double)t2;
                return;
            }
            t3 = t1.Result;
            if (t3->T.Type >= 4) {
                t3->DropRefs();
            }
            t3->T.Type = 3;
            t3->NV.NumberValue = -1.0f * 1.0;
        }
    }
}
void GFxEditTextCharacter::GetLineIndexOfChar(const GASFnCall &fn) {
    GASValue *t6;
    unsigned int t4;
    GetLineIndexOfChar_inl1(fn, t4, t6);
}

// 0x8058D890, size 0xAF8, TODO: ProceedImageSubstitution__20GFxEditTextCharacterFRC9GASFnCalliPC8GASValue
// 0x8058E390, size 0xA8
#pragma dont_inline on
void emit_72(std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString &a0, const GPtr<GFxTextImageDesc> &a1) { p->std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::set(a0, a1); }
#pragma dont_inline reset
void flush_72() {}

// 0x8058E440, size 0x3C4
#pragma dont_inline on
void emit_73(std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref &a0, unsigned long a1) { p->add(a0, a1); }
#pragma dont_inline reset
void flush_73() {}

// 0x8058E810, size 0x808
#pragma dont_inline on
void emit_74(std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_74() {}

// 0x8058F020, size 0x8
#pragma dont_inline on
void emit_75(const GPtr<GFxTextImageDesc> *p) { p->GPtr<GFxTextImageDesc>::operator->(); }
#pragma dont_inline reset
void flush_75() {}

// 0x8058F030, size 0x8
#pragma dont_inline on
void emit_76(const GPtr<GFxTextImageDesc> *p) { p->GPtr<GFxTextImageDesc>::operator GFxTextImageDesc *(); }
#pragma dont_inline reset
void flush_76() {}

// 0x8058F040, size 0x18
#pragma dont_inline on
void emit_77(const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor> *p) { p->std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_77() {}

// 0x8058F060, size 0x60
#pragma dont_inline on
void emit_78(GPtr<GFxTextImageDesc> *p, const GPtr<GFxTextImageDesc> &a0) { ::new (p) GPtr<GFxTextImageDesc>(a0); }
#pragma dont_inline reset
void flush_78() {}

// 0x8058F0C0, size 0x10C
#pragma dont_inline on
void emit_79(std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_79() {}

// 0x8058F1D0, size 0x94
#pragma dont_inline on
void emit_80(std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_80() {}

// 0x8058F270, size 0x478
#pragma dont_inline on
void emit_81(std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor> &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_81() {}

// 0x8058F6F0, size 0x14
#pragma dont_inline on
void emit_82(const std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_82() {}

// 0x8058F710, size 0xC
#pragma dont_inline on
void emit_83(std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_83() {}

// 0x8058F720, size 0xF0
#pragma dont_inline on
void emit_84(std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_84() {}

// 0x8058F810, size 0x84
#pragma dont_inline on
void emit_85(std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor> *p, const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::operator=(a0); }
#pragma dont_inline reset
void flush_85() {}

// 0x8058F8A0, size 0x14
#pragma dont_inline on
void emit_86(std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_86() {}

// 0x8058F8C0, size 0x100
#pragma dont_inline on
void emit_87(const std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref &a0, unsigned long a1) { p->find_index_core(a0, a1); }
#pragma dont_inline reset
void flush_87() {}

// 0x8058F9C0, size 0x1C
#pragma dont_inline on
void emit_88(const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf *p, const std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_88() {}

// 0x8058F9E0, size 0x58
#pragma dont_inline on
void emit_89(GPtr<GFxTextImageDesc> *p, GFxTextImageDesc *a0) { ::new (p) GPtr<GFxTextImageDesc>(a0); }
#pragma dont_inline reset
void flush_89() {}

// 0x8058FA40, size 0xC
#pragma dont_inline on
void emit_90(GFxStringHash<GPtr<GFxTextImageDesc> > *p) { ::new (p) GFxStringHash<GPtr<GFxTextImageDesc> >(); }
#pragma dont_inline reset
void flush_90() {}

// 0x8058FA50, size 0x4
#pragma dont_inline on
void emit_91(std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, unsigned long a0) { std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::operator new(a0); }
#pragma dont_inline reset
void flush_91() {}

// 0x8058FA60, size 0x1A4, TODO: SetImageSubstitutions__20GFxEditTextCharacterFRC9GASFnCall
// 0x8058FC10, size 0x5C, TODO: __dt__41GFxStringHash<24GPtr<16GFxTextImageDesc>>Fv
#ifdef NON_MATCHING
// 0x8058FC70, size 0x2B8, line 2963. Compiles, but does not match the original code.
static inline GASObject *UpdateImageSubstitution_l1() {
    GASObject *piobj;
    void *t6 = GASValue::operator new(124);
    piobj = (GASObject *)t6;
    if (t6) {
        piobj = (GASObject *)__ct__20GFxShapeCharacterDefFUi(t6, 8178);
    }
    return piobj;
}
static inline void UpdateImageSubstitution_l2(GASString idStr, GFxEditTextCharacter *c1) {
    const char *t8 = idStr.ToCStr();
    if (c1->pImageDescAssoc) {
        GFxString tmp1(t8);
        c1->pImageDescAssoc->remove(tmp1);
        __dt__9GFxStringFv(&tmp1, -1);
    }
}
void GFxEditTextCharacter::UpdateImageSubstitution(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->SetBool(false);
    if (fn.ThisPtr) {
        if (fn.ThisPtr->GetObjectType() == 4) {
            GFxEditTextCharacter *c1 = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
            if (fn.NArgs >= 1) {
                GASString idStr = fn.Arg(0).ToString(fn.Env, -1);
                if (c1->pImageDescAssoc) {
                    GFxString tmp2(idStr.ToCStr());
                    GFxStringHash<GPtr<GFxTextImageDesc> > *t2 = c1->pImageDescAssoc;
                    std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor> *t3 = ((std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *)t2)->get_alt<GFxString>(tmp2);
                    GPtr<GFxTextImageDesc> *v4;
                    if (t3) {
                        v4 = &t3->second;
                    } else {
                        v4 = 0;
                    }
                    GPtr<GFxTextImageDesc> *ppimgDesc = (GPtr<GFxTextImageDesc> *)&tmp2.pData->RefCount;
                    if (!(GAtomic_ExchangeAdd((unsigned long *)ppimgDesc, 0xffffffff) - 1)) {
                        GASValue::operator delete(tmp2.pData);
                    }
                    if (v4) {
                        GFxTextImageDesc *pimageDesc = v4->pObject;
                        if (fn.NArgs >= 2) {
                            if (!(fn.Arg(1).T.Type == 1) && !(fn.Arg(1).T.Type == 0)) {
                                GASValue &t4 = fn.Arg(1);
                                GASObject *t5 = t4.ToObject();
                                GASObject *piobj = t5;
                                if (t5) {
                                    if (t5->GetObjectType() == 24) {
                                        GFxImageResource *pimgRes = ((GASBitmapData *)piobj)->pImageRes.pObject;
                                        piobj = UpdateImageSubstitution_l1();
                                        ((GFxShapeCharacterDef *)piobj)->SetToImage(pimgRes, true);
                                        if (piobj) {
                                            ((GFxResource *)piobj)->AddRef();
                                        }
                                        pimageDesc->pImageShape.operator=(*(GFxShapeCharacterDef *)piobj);
                                        if (piobj) {
                                            ((GFxResource *)piobj)->Release();
                                        }
                                    }
                                }
                            } else {
                                GFxTextDocView *t7 = c1->pDocument.pObject;
                                GFxTextDocView::ImageSubstitutor *pimgSubst;
                                if (!t7->pImageSubstitutor) {
                                    pimgSubst = (GFxTextDocView::ImageSubstitutor *)GASValue::operator new(12);
                                    if (pimgSubst) {
                                        pimgSubst->Elements.Buffer = 0;
                                        pimgSubst->Elements.Size = 0;
                                        pimgSubst->Elements.BufferSize = 0;
                                    }
                                    t7->pImageSubstitutor = pimgSubst;
                                }
                                pimgSubst = t7->pImageSubstitutor;
                                if (pimgSubst) {
                                    pimgSubst->RemoveImageDesc(pimageDesc);
                                    c1->pDocument.pObject->RTFlags |= 2;
                                    UpdateImageSubstitution_l2(idStr, c1);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x8058FF30, size 0x294
#pragma dont_inline on
void emit_92(std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> > *p, const GFxString &a0) { p->std::ghash<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghashset_cached_entry<GFxString, GFxString::NoCaseHashFunctor> >::remove(a0); }
#pragma dont_inline reset
void flush_92() {}

// 0x805901D0, size 0x144
#pragma dont_inline on
void emit_93(std::ghash_set<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GPtr<GFxTextImageDesc>, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const GFxString &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_93() {}

// 0x80590320, size 0x480, TODO: ProcessImageTags__20GFxEditTextCharacterFRQ23std43garray<Q213GFxStyledText16HTMLImageTagInfo>
// 0x805907A0, size 0xA60, TODO: __ct__17GASTextFieldProtoFP16GASStringContextP9GASObjectRC14GASFunctionRef
// 0x80591200, size 0xC8
#pragma dont_inline on
void emit_94(GASPrototype<GASTextFieldObject, GASEnvironment> *p) { p->GASPrototype<GASTextFieldObject, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_94() {}

// 0x805912D0, size 0xDC
#pragma dont_inline on
void emit_95(GASTextFieldObject *p) { p->GASTextFieldObject::~GASTextFieldObject(); }
#pragma dont_inline reset
void flush_95() {}

// 0x805913B0, size 0xBC, line 3133
void GASTextFieldProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(56);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__9GASObjectFP16GASStringContext(t1, 0);
        *(int *)((char *)t1 + 0xc) = (int)__vt__18GASTextFieldObject;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__18GASTextFieldObject + 3);
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x34) = 0;
    }
    fn.Result->SetAsObject((GASObject *)t1);
    if (t1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
}

#ifdef NON_MATCHING
// 0x80591470, size 0x2A8, line 3139. Compiles, but does not match the original code.
void GFx_CSMTextSettings(GFxLoadProcess *p, const GFxTagInfo &a1) {
    static char *const gridfittypes[3] = { "None", "Pixel", "LCD" };
    unsigned short t1 = p->ReadU16();
    unsigned int t2 = ((GFxStream *)&p->ProcessInfo)->ReadUInt(2);
    unsigned int t3 = ((GFxStream *)&p->ProcessInfo)->ReadUInt(3);
    p->ReadU32();
    unsigned int t4 = p->ProcessInfo.Stream.Pos;
    p->ProcessInfo.Stream.UnusedBits = 0;
    if ((int)(p->ProcessInfo.Stream.DataSize - (t4 + 4)) < 4) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(4);
    }
    unsigned int t5 = p->ProcessInfo.Stream.Pos;
    p->ProcessInfo.Stream.Pos += 4;
    if (((GFxStream *)&p->ProcessInfo)->IsVerboseParse()) {
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("CSMTextSettings, id = %d\n", (unsigned short)t1);
        char *v2 = (char *)"Internal";
        if (!(int)t2) {
            v2 = (char *)"System";
        }
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  FlagType = %s, GridFit = %s\n", v2, gridfittypes[t3]);
        ((GFxLogBase<GFxLoadProcess> *)((char *)p + 0x10))->LogParse("  Thinkness = %f, Sharpnesss = %f\n", (((t1 & 0xff00ffff) | (((&p->ProcessInfo.Stream.Buffer[t4])[2] & 0xff) << 16)) & 0xffffff) | (((&p->ProcessInfo.Stream.Buffer[t4])[3] & 0xff) << 24), (((t1 & 0xff00ffff) | (((&p->ProcessInfo.Stream.Buffer[t5])[2] & 0xff) << 16)) & 0xffffff) | (((&p->ProcessInfo.Stream.Buffer[t5])[3] & 0xff) << 24));
    }
    GFxResourceHandle handle;
    GFxResourceId tmp1;
    tmp1.Id = (unsigned short)t1;
    if (p->pDataDef->GetResourceHandle(&handle, tmp1)) {
        if (!handle.HType) {
            p = (GFxLoadProcess *)handle.BindIndex;
        } else {
            p = 0;
        }
        if (p) {
            if (((((VObj_8_2_005A *)p)->f2() >> 8) & 255) == 131) {
                *(unsigned short *)((char *)p + 0x54) |= 1024;
            } else if (((((VObj_8_2_005A *)p)->f2() >> 8) & 255) == 130) {
                *(unsigned char *)((char *)p + 0x48) |= 1;
            }
        }
    }
}
#endif

// 0x80591720, size 0xA4
#pragma dont_inline on
void emit_96(GASTextFieldProto *p) { p->GASTextFieldProto::~GASTextFieldProto(); }
#pragma dont_inline reset
void flush_96() {}

// 0x805917D0, size 0x104
#pragma dont_inline on
void emit_97(const GASPrototype<GASTextFieldObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASTextFieldObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_97() {}

// 0x805918E0, size 0x300
#pragma dont_inline on
void emit_98(GASPrototype<GASTextFieldObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASTextFieldObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_98() {}

// 0x80591BE0, size 0x260
#pragma dont_inline on
void emit_99(GASPrototype<GASTextFieldObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASTextFieldObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_99() {}

// 0x80591E40, size 0xC
#pragma dont_inline on
void emit_100(GASPrototype<GASTextFieldObject, GASEnvironment> *p) { p->GASPrototype<GASTextFieldObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_100() {}

// 0x80591E50, size 0x14
#pragma dont_inline on
void emit_101(GASPrototype<GASTextFieldObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASTextFieldObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_101() {}

// 0x80591E70, size 0xC, line 136
unsigned int GFxEditTextCharacterDef::GetResourceTypeCode() const {
    return 33536;
}

// 0x80591E80, size 0x9C, TODO: GetASCharacter__18GASTextFieldObjectFv
// 0x80591F20, size 0x8, line 266
GASObjectInterface::ObjectType GASTextFieldObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)12;
}

#ifdef NON_MATCHING
// 0x80591F30, size 0xC0, line 297. Compiles, but does not match the original code.
static inline void View_OnHScroll_l1(GFxEditTextCharacter::TextDocumentListener *self) {
    GFxEditTextCharacter *t1 = self->GetTextField();
    GASEnvironment *t2 = t1->GetASEnvironment();
    GASValue tmp2(t1);
    t2->Push<GASValue>(tmp2);
    __dt__8GASValueFv(&tmp2, -1);
    GASString tmp1 = t2->CreateConstString(GFxEditTextCharacter_TextDocumentListener_OnScroll());
    GASObjectInterface *c1 = static_cast<GASObjectInterface *>(t1);
    GASAsBroadcaster::BroadcastMessage(t2, c1, tmp1, 1, t2->GetTopIndex());
    __dt__9GASStringFv(&tmp1, -1);
    Drop1__14GASEnvironmentFv(t2);
}
void GFxEditTextCharacter::TextDocumentListener::View_OnHScroll(GFxTextDocView &a0, unsigned int a1) {
    View_OnHScroll_l1(this);
}
#endif

#ifdef NON_MATCHING
// 0x80591FF0, size 0x10, line 277. Compiles, but does not match the original code.
GFxEditTextCharacter *GFxEditTextCharacter::TextDocumentListener::GetTextField() {
    return (GFxEditTextCharacter *)((int)this - ((int)((char *)this + 0xcc) - (int)this));
}
#endif

#ifdef NON_MATCHING
// 0x80592000, size 0xC0, line 301. Compiles, but does not match the original code.
static inline void View_OnVScroll_l1(GFxEditTextCharacter::TextDocumentListener *self) {
    GFxEditTextCharacter *t1 = self->GetTextField();
    GASEnvironment *t2 = t1->GetASEnvironment();
    GASValue tmp2(t1);
    t2->Push<GASValue>(tmp2);
    __dt__8GASValueFv(&tmp2, -1);
    GASString tmp1 = t2->CreateConstString(GFxEditTextCharacter_TextDocumentListener_OnScroll());
    GASObjectInterface *c1 = static_cast<GASObjectInterface *>(t1);
    GASAsBroadcaster::BroadcastMessage(t2, c1, tmp1, 1, t2->GetTopIndex());
    __dt__9GASStringFv(&tmp1, -1);
    Drop1__14GASEnvironmentFv(t2);
}
void GFxEditTextCharacter::TextDocumentListener::View_OnVScroll(GFxTextDocView &a0, unsigned int a1) {
    View_OnVScroll_l1(this);
}
#endif

#ifdef NON_MATCHING
// 0x805920C0, size 0x70, line 307. Compiles, but does not match the original code.
wchar_t GFxEditTextCharacter::TextDocumentListener::Editor_OnCharacter(GFxTextEditorKit &a0, wchar_t srcChar) {
    int *t1 = (int *)((char *)((int)this - (int)((int)((char *)this + 0xcc) - (int)this)) + 0xb0);
    if (*t1) {
        if ((unsigned int)(a0.pDocView.pObject->GetLength() + 1) > *t1) {
            return 0;
        }
    }
    return srcChar;
}
#endif

#ifdef NON_MATCHING
// 0x80592130, size 0xE0, line 314. Compiles, but does not match the original code.
void GFxEditTextCharacter::TextDocumentListener::Editor_OnChanged(GFxTextEditorKit &a0) {
    int t1 = (int)this - ((int)((char *)this + 0xcc) - (int)this);
    if (!IsEmpty__9GASStringCFv((void *)(t1 + 180))) {
        ((GFxEditTextCharacter *)t1)->UpdateVariable();
    }
    int t2 = ((VObj_C_22_005A *)t1)->f22();
    GASValue tmp2;
    __ct__8GASValueFP14GFxASCharacter(&tmp2, (void *)t1);
    ((GASEnvironment *)t2)->Push<GASValue>(tmp2);
    __dt__8GASValueFv(&tmp2, -1);
    int tmp1;
    ((GASEnvironment *)&tmp1)->CreateConstString((const char *)t2);
    int v3;
    if (t1) {
        v3 = t1 + 100;
    } else {
        v3 = t1;
    }
    GASAsBroadcaster::BroadcastMessage((GASEnvironment *)t2, (GASObjectInterface *)v3, *(const GASString *)&tmp1, 1, ((GASEnvironment *)t2)->GetTopIndex());
    __dt__9GASStringFv(&tmp1, -1);
    ((GASEnvironment *)t2)->Drop1();
}
#endif

// 0x80592210, size 0x78, line 483
void GFxEditTextCharacter::SetFilters(const GFxTextFilter &a0) {
    GFxTextDocView *t1 = this->pDocument.pObject;
    if (!t1) {
        return;
    }
    t1->Filter.BlurX = a0.BlurX;
    t1->Filter.BlurY = a0.BlurY;
    t1->Filter.BlurStrength = a0.BlurStrength;
    t1->Filter.ShadowFlags = a0.ShadowFlags;
    t1->Filter.ShadowBlurX = a0.ShadowBlurX;
    t1->Filter.ShadowBlurY = a0.ShadowBlurY;
    t1->Filter.ShadowStrength = a0.ShadowStrength;
    t1->Filter.ShadowAlpha = a0.ShadowAlpha;
    t1->Filter.ShadowAngle = a0.ShadowAngle;
    t1->Filter.ShadowDistance = a0.ShadowDistance;
    t1->Filter.ShadowOffsetX = a0.ShadowOffsetX;
    t1->Filter.ShadowOffsetY = a0.ShadowOffsetY;
    t1->Filter.ShadowColor.Raw = a0.ShadowColor.Raw;
}

// 0x80592290, size 0x8, line 489
GFxCharacterDef *GFxEditTextCharacter::GetCharacterDef() const {
    return this->pDef;
}

// 0x805922A0, size 0x1D4, TODO: AdvanceFrame__20GFxEditTextCharacterFbf
// 0x80592480, size 0xC, line 740
unsigned long GFxEditTextCharacter::GetStandardMemberBitMask() const {
    return 0x627dafcf;
}

// 0x80592490, size 0x8, line 760
GASObject *GFxEditTextCharacter::GetASObject() const {
    return this->ASTextFieldObj.pObject;
}

// 0x805924A0, size 0x8, line 759
GASObject *GFxEditTextCharacter::GetASObject() {
    return this->ASTextFieldObj.pObject;
}

#ifdef NON_MATCHING
// 0x805924B0, size 0x2F8, line 762. Compiles, but does not match the original code.
bool GFxEditTextCharacter::SetStandardMember(GFxASCharacter::StandardMember member, const GASValue &val, bool a2) {
    switch (member) {
    case (GFxASCharacter::StandardMember)0: {
        GASEnvironment *t1 = this->GetASEnvironment();
        double newX = 20.0;
        double t2 = newX * val.ToNumber(t1);
        GFxASCharacter::GeomDataType geomData;
        geomData.Y = 0;
        geomData.X = 0;
        geomData.Rotation = 0.0;
        geomData.YScale = 100.0;
        geomData.XScale = 100.0;
        GASValue val_2;
        double t4 = t2 - this->pDocument.pObject->GetViewRect().Left / 20.0;
        if ((unsigned int)0 >= 4) {
            val_2.DropRefs();
            val_2.T.Type = 3;
            val_2.NV.NumberValue = t4;
            if (this->GFxASCharacter::SetStandardMember(member, val_2, false)) {
                if (val_2.T.Type >= 4) {
                    val_2.DropRefs();
                    return true;
                }
                return true;
            }
            if (val_2.T.Type >= 4) {
                val_2.DropRefs();
                return false;
            }
            return false;
        }
        val_2.T.Type = 3;
        val_2.NV.NumberValue = t4;
        if (this->GFxASCharacter::SetStandardMember(member, val_2, false)) {
            if (val_2.T.Type >= 4) {
                val_2.DropRefs();
                return true;
            }
            return true;
        }
        if (val_2.T.Type >= 4) {
            val_2.DropRefs();
            return false;
        }
        return false;
    }
    case (GFxASCharacter::StandardMember)1: {
        GASEnvironment *t5 = this->GetASEnvironment();
        double newY = 20.0;
        double t6 = newY * val.ToNumber(t5);
        GFxASCharacter::GeomDataType geomData_2;
        geomData_2.Y = 0;
        geomData_2.X = 0;
        geomData_2.Rotation = 0.0;
        geomData_2.YScale = 100.0;
        geomData_2.XScale = 100.0;
        GASValue val_3;
        double t8 = t6 - this->pDocument.pObject->GetViewRect().Top / 20.0;
        if ((unsigned int)0 >= 4) {
            val_3.DropRefs();
            val_3.T.Type = 3;
            val_3.NV.NumberValue = t8;
            if (this->GFxASCharacter::SetStandardMember(member, val_3, false)) {
                if (val_3.T.Type >= 4) {
                    val_3.DropRefs();
                    return true;
                }
                return true;
            }
            if (val_3.T.Type >= 4) {
                val_3.DropRefs();
                return false;
            }
            return false;
        }
        val_3.T.Type = 3;
        val_3.NV.NumberValue = t8;
        if (this->GFxASCharacter::SetStandardMember(member, val_3, false)) {
            if (val_3.T.Type >= 4) {
                val_3.DropRefs();
                return true;
            }
            return true;
        }
        if (val_3.T.Type >= 4) {
            val_3.DropRefs();
            return false;
        }
        return false;
    }
    case (GFxASCharacter::StandardMember)8: {
        GASEnvironment *t9 = this->GetASEnvironment();
        float newWidth = (float)(20.0 * val.ToNumber(t9));
        GFxTextDocView *t10 = this->pDocument.pObject;
        GRect<float> viewRect;
        const GRect<float> &t11 = t10->GetViewRect();
        float t12 = t11.Left;
        float t13 = t11.Bottom;
        viewRect.Top = t11.Top;
        viewRect.Left = t12;
        viewRect.Bottom = t13;
        viewRect.Right = t12 + newWidth;
        this->pDocument.pObject->SetViewRect(viewRect, (GFxTextDocView::UseType)1);
        return true;
    }
    case (GFxASCharacter::StandardMember)9: {
        GASEnvironment *t14 = this->GetASEnvironment();
        float newHeight = (float)(20.0 * val.ToNumber(t14));
        GFxTextDocView *t15 = this->pDocument.pObject;
        GRect<float> viewRect_2;
        const GRect<float> &t16 = t15->GetViewRect();
        float t17 = t16.Top;
        float t18 = t16.Right;
        viewRect_2.Left = t16.Left;
        viewRect_2.Top = t17;
        viewRect_2.Right = t18;
        viewRect_2.Bottom = t17 + newHeight;
        this->pDocument.pObject->SetViewRect(viewRect_2, (GFxTextDocView::UseType)1);
        return true;
    }
    default:
        return this->GFxASCharacter::SetStandardMember(member, val, a2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805927B0, size 0x1F4, line 1896. Compiles, but does not match the original code.
GFxASCharacter *GFxEditTextCharacter::GetTopMostMouseEntity(const GPoint<float> &pt, bool testAll) {
    if (this->HitTestDisable || !this->GetVisible()) {
        return 0;
    }
    GMatrix2D m;
    ((GFxCharacter *)((char *)&m + -0x4c))->SetMatrix(this->Matrix_1);
    GPoint<float> p;
    m.TransformByInverse(&p, pt);
    if (!this->ClipDepth) {
        if (this->PointTestLocal(p, true)) {
            if (testAll) {
                return this;
            }
            int v1;
            if (this->pDocument.pObject->GetEditorKit()) {
                v1 = ((GFxEditTextCharacter *)((char *)this->pDocument.pObject->GetEditorKit() + -0x88))->IsHtml();
            } else {
                v1 = this->pDef->IsSelectable();
            }
            if (v1) {
                return this;
            }
            int v2;
            if (this->pDocument.pObject->GetEditorKit()) {
                v2 = ((GFxEditTextCharacter *)((char *)this->pDocument.pObject->GetEditorKit() + -0x88))->IsHtml();
            } else {
                v2 = this->pDef->IsSelectable();
            }
            if (!v2 && this->Flags & 2 && this->pDocument.pObject->pDocument.pObject->RTFlags & 1) {
                if (this->pDocument.pObject->IsUrlAtPoint(p.x, p.y)) {
                    return this;
                }
            }
            GFxSprite *psprite;
            psprite = (GFxSprite *)this->pParent;
            while (psprite && psprite->IsSprite()) {
                if (testAll || psprite->ActsAsButton()) {
                    return psprite;
                }
                psprite = (GFxSprite *)psprite->pParent;
            }
        }
    }
    return 0;
}
#endif

// 0x805929B0, size 0xB0, line 1934
bool GFxEditTextCharacter::IsTabable() const {
    bool v1 = false;
    bool v2 = false;
    if (this->GetVisible()) {
        bool v3 = this->IsReadOnly();
        if (!v3) {
            v2 = true;
        }
    }
    if (v2 && this->TabEnabled.Value != 2) {
        v1 = true;
    }
    return v1;
}

// 0x80592A60, size 0x8, line 1939
bool GFxEditTextCharacter::IsFocusRectEnabled() const {
    return false;
}

// 0x80592A70, size 0x60, line 1941
bool GFxEditTextCharacter::IsFocusEnabled() const {
    GFxTextDocView *t1 = this->pDocument.pObject;
    int v1;
    if (t1->GetEditorKit()) {
        GFxTextDocView *t2 = this->pDocument.pObject;
        int t3 = t2->GetEditorKit()->Flags & 1;
        v1 = t3;
    } else {
        int t4 = (this->pDef->Flags >> 3) & 1;
        v1 = t4;
    }
    return v1 == 0;
}

// 0x80592AD0, size 0x80, line 1943
unsigned int GFxEditTextCharacter::GetCursorType() const {
    if (this->Flags & 32) {
        return 1;
    }
    int v1;
    if (this->pDocument.pObject->GetEditorKit()) {
        v1 = ((GFxEditTextCharacter *)((char *)this->pDocument.pObject->GetEditorKit() + -0x88))->IsHtml();
    } else {
        v1 = this->pDef->IsSelectable();
    }
    if (v1) {
        return 2;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80592B50, size 0x244, line 1969. Compiles, but does not match the original code.
static inline void PropagateMouseEvent_l1(GFxMovieRoot *t1, GFxMovieRoot *proot) {
    if (t1->MouseButtonState.TopmostEntity.pObject && !t1->MouseButtonState.TopmostEntity.pProxy.pObject->Alive) {
        if (t1->MouseButtonState.TopmostEntity.pProxy.pObject) {
            t1->MouseButtonState.TopmostEntity.pProxy.pObject->Release();
        }
        proot->MouseButtonState.TopmostEntity.pProxy.pObject = 0;
        proot->MouseButtonState.TopmostEntity.pObject = 0;
    }
}
static inline void PropagateMouseEvent_l2(GFxEditTextCharacter *self) {
    int tmp1;
    int tmp2;
    int tmp3;
    self->GetMovieRoot()->GetMouseState(&tmp1, &tmp2, &tmp3);
    GMatrix2D tmp6 = self->GetWorldMatrix();
    PixelsToTwips<float>((float)tmp2);
    PixelsToTwips<float>((float)tmp1);
    GPoint<float> tmp4(PixelsToTwips<float>((float)tmp1), PixelsToTwips<float>((float)tmp2));
    GPoint<float> tmp5;
    tmp6.TransformByInverse(&tmp5, tmp4);
    GFxTextDocView *t3 = self->pDocument.operator->();
    if (t3->IsUrlAtPoint(tmp5.x, tmp5.y)) {
        self->Flags |= 32;
    } else {
        self->Flags &= -33;
    }
}
void GFxEditTextCharacter::PropagateMouseEvent(const GFxEventId &id) {
    GFxMovieRoot *t1 = this->GetMovieRoot();
    GFxMovieRoot *proot = t1;
    PropagateMouseEvent_l1(t1, proot);
    if (proot->MouseButtonState.TopmostEntity.pObject == (GFxASCharacter *)this) {
        if (this->GetVisible()) {
            if ((int)id.Id == 15) {
                unsigned char t2 = this->Flags;
                if (t2 & 2 && this->pDocument.pObject->pDocument.pObject->RTFlags & 1) {
                    PropagateMouseEvent_l2(this);
                    GASMouseCtorFunction::SetCursorType(proot, this->GetCursorType());
                } else if (t2 & 32) {
                    this->Flags &= -33;
                    GASMouseCtorFunction::SetCursorType(proot, this->GetCursorType());
                }
            }
            this->OnEvent(id);
        }
    } else {
        this->OnEvent(id);
    }
}
#endif

// 0x80592DA0, size 0x4
#pragma dont_inline on
void emit_102(GPoint<float> *p) { ::new (p) GPoint<float>(); }
#pragma dont_inline reset
void flush_102() {}

// 0x80592DB0, size 0xC
#pragma dont_inline on
void emit_103(GPoint<float> *p, float a0, float a1) { ::new (p) GPoint<float>(a0, a1); }
#pragma dont_inline reset
void flush_103() {}

// 0x80592DC0, size 0x44, line 160
GMatrix2D GFxCharacter::GetWorldMatrix() const {
    GMatrix2D ret_;
    this->GetWorldMatrix(&ret_);
    return ret_;
}

// 0x80592E10, size 0x360, TODO: OnButtonEvent__20GFxEditTextCharacterFRC10GFxEventId
#ifdef NON_MATCHING
// 0x80593170, size 0xE8, line 2072. Compiles, but does not match the original code.
void GFxEditTextCharacter::OnFocus(GFxASCharacter::FocusEventType event, GFxASCharacter *oldOrNewFocusCh) {
    GFxTextDocView *t1 = this->pDocument.pObject;
    int v1;
    if (t1->GetEditorKit()) {
        GFxTextDocView *t2 = this->pDocument.pObject;
        int t3 = t2->GetEditorKit()->Flags & 1;
        v1 = t3;
    } else {
        int t4 = (this->pDef->Flags >> 3) & 1;
        v1 = t4;
    }
    if (v1) {
        GFxTextDocView *t5 = this->pDocument.pObject;
        int v2;
        if (t5->GetEditorKit()) {
            GFxTextDocView *t6 = this->pDocument.pObject;
            v2 = ((GFxStaticTextCharacterDef *)((char *)t6->GetEditorKit() + -0x8))->HasInstances();
        } else {
            int t7 = (this->pDef->Flags >> 5) & 1;
            v2 = t7;
        }
        if (v2) {
            if (event == 1 && this->pDocument.pObject->pEditorKit.pObject) {
                this->pDocument.pObject->GetEditorKit()->ResetBlink(true, true);
            }
            this->GFxASCharacter::OnFocus(event, oldOrNewFocusCh);
        }
    } else {
        if (event == 1 && this->pDocument.pObject->pEditorKit.pObject) {
            this->pDocument.pObject->GetEditorKit()->ResetBlink(true, true);
        }
        this->GFxASCharacter::OnFocus(event, oldOrNewFocusCh);
    }
}
#endif

// 0x80593260, size 0x34, line 2086
void GFxEditTextCharacter::OnLosingMouseInput() {
    this->GetMovieRoot()->SetFocusTo(0);
}

// 0x805932A0, size 0x4C, line 2116
GRect<float> GFxEditTextCharacter::GetBounds(const GMatrix2D &t) const {
    GFxTextDocView *t1 = this->pDocument.pObject;
    GRect<float> ret_;
    t.EncloseTransform(&ret_, t1->GetViewRect());
    return ret_;
}

// 0x805932F0, size 0x98, line 2121
bool GFxEditTextCharacter::PointTestLocal(const GPoint<float> &pt, bool a1) const {
    if (this->HitTestDisable) {
        return false;
    }
    GFxTextDocView *t1 = this->pDocument.pObject;
    const GRect<float> &t2 = t1->GetViewRect();
    bool v1 = false;
    if (pt.x <= t2.Right && pt.x >= t2.Left && pt.y <= t2.Bottom && pt.y >= t2.Top) {
        v1 = true;
    }
    return v1;
}

// 0x80593390, size 0x7DC, TODO: Display__20GFxEditTextCharacterFR17GFxDisplayContext
#ifdef NON_MATCHING
// 0x80593B70, size 0xC0, line 2254. Compiles, but does not match the original code.
void GFxEditTextCharacter::SetSelection(int a0, int endIndex) {
    GFxTextDocView *t1 = this->pDocument.pObject;
    int v1;
    if (t1->GetEditorKit()) {
        GFxTextDocView *t2 = this->pDocument.pObject;
        int t3 = t2->GetEditorKit()->Flags & 1;
        v1 = t3;
    } else {
        int t4 = (this->pDef->Flags >> 3) & 1;
        v1 = t4;
    }
    if (v1) {
        GFxTextDocView *t5 = this->pDocument.pObject;
        int v2;
        if (t5->GetEditorKit()) {
            GFxTextDocView *t6 = this->pDocument.pObject;
            v2 = ((GFxStaticTextCharacterDef *)((char *)t6->GetEditorKit() + -0x8))->HasInstances();
        } else {
            int t7 = (this->pDef->Flags >> 5) & 1;
            v2 = t7;
        }
        if (v2) {
            GFxTextDocView *t8 = this->pDocument.pObject;
            if (t8->pEditorKit.pObject) {
                t8->GetEditorKit()->SetCursorPos(endIndex);
            }
        }
    } else {
        GFxTextDocView *t9 = this->pDocument.pObject;
        if (t9->pEditorKit.pObject) {
            t9->GetEditorKit()->SetCursorPos(endIndex);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80593C30, size 0xB8, line 2268. Compiles, but does not match the original code.
int GFxEditTextCharacter::GetCaretIndex() {
    GFxTextDocView *t1 = this->pDocument.pObject;
    int v1;
    if (t1->GetEditorKit()) {
        GFxTextDocView *t2 = this->pDocument.pObject;
        int t3 = t2->GetEditorKit()->Flags & 1;
        v1 = t3;
    } else {
        int t4 = (this->pDef->Flags >> 3) & 1;
        v1 = t4;
    }
    if (v1) {
        GFxTextDocView *t5 = this->pDocument.pObject;
        int v2;
        if (t5->GetEditorKit()) {
            GFxTextDocView *t6 = this->pDocument.pObject;
            int t7 = (t6->GetEditorKit()->Flags >> 1) & 1;
            v2 = t7;
        } else {
            int t8 = (this->pDef->Flags >> 5) & 1;
            v2 = t8;
        }
        if (v2) {
            GFxTextDocView *t9 = this->pDocument.pObject;
            if (t9->pEditorKit.pObject) {
                GFxTextEditorKit *t10 = t9->GetEditorKit();
                return t10->GetCursorPos();
            }
        }
    } else {
        GFxTextDocView *t11 = this->pDocument.pObject;
        if (t11->pEditorKit.pObject) {
            GFxTextEditorKit *t12 = t11->GetEditorKit();
            return t12->GetCursorPos();
        }
    }
    return -1;
}
#endif

// 0x80593CF0, size 0x160, TODO: OnKeyEvent__20GFxEditTextCharacterFRC10GFxEventIdPi
#ifdef NON_MATCHING
// 0x80593E50, size 0xC4, line 2301. Compiles, but does not match the original code.
bool GFxEditTextCharacter::OnCharEvent(unsigned long wcharCode) {
    GFxTextDocView *t1 = this->pDocument.pObject;
    int v1;
    if (t1->GetEditorKit()) {
        GFxTextDocView *t2 = this->pDocument.pObject;
        int t3 = t2->GetEditorKit()->Flags & 1;
        v1 = t3;
    } else {
        int t4 = (this->pDef->Flags >> 3) & 1;
        v1 = t4;
    }
    if (v1) {
        GFxTextDocView *t5 = this->pDocument.pObject;
        int v2;
        if (t5->GetEditorKit()) {
            GFxTextDocView *t6 = this->pDocument.pObject;
            v2 = ((GFxStaticTextCharacterDef *)((char *)t6->GetEditorKit() + -0x8))->HasInstances();
        } else {
            int t7 = (this->pDef->Flags >> 5) & 1;
            v2 = t7;
        }
        if (v2) {
            GFxTextDocView *t8 = this->pDocument.pObject;
            if (t8->pEditorKit.pObject) {
                t8->GetEditorKit()->OnChar(wcharCode);
            }
        }
    } else {
        GFxTextDocView *t9 = this->pDocument.pObject;
        if (t9->pEditorKit.pObject) {
            t9->GetEditorKit()->OnChar(wcharCode);
        }
    }
    return true;
}
#endif

// 0x80593F20, size 0xC4, line 2313
bool GFxEditTextCharacter::OnMouseWheelEvent(int mwDelta) {
    if (this->Flags & 128) {
        GFxTextDocView *t1 = this->pDocument.pObject;
        int v1;
        if (t1->GetEditorKit()) {
            GFxTextDocView *t2 = this->pDocument.pObject;
            v1 = ((GFxStaticTextCharacterDef *)((char *)t2->GetEditorKit() + -0x8))->HasInstances();
        } else {
            int t3 = (this->pDef->Flags >> 5) & 1;
            v1 = t3;
        }
        if (v1) {
            GFxTextDocView *t4 = this->pDocument.pObject;
            int vscroll = t4->LineBuffer.Geom.FirstVisibleLinePos;
            vscroll -= mwDelta;
            if (vscroll < 0) {
                vscroll = 0;
            }
            if (vscroll > (int)t4->GetMaxVScroll()) {
                GFxTextDocView *t5 = this->pDocument.pObject;
                vscroll = t5->GetMaxVScroll();
            }
            this->pDocument.pObject->SetVScrollOffset(vscroll);
            return true;
        }
    }
    return false;
}

// 0x80593FF0, size 0x19F8, TODO: GetMember__20GFxEditTextCharacterFP14GASEnvironmentRC9GASStringP8GASValue
// 0x805959F0, size 0x2CF8, TODO: SetMember__20GFxEditTextCharacterFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x805986F0, size 0xB0
#pragma dont_inline on
void emit_104(std::garray<GPoint<float> > *p) { p->std::garray<GPoint<float> >::~garray(); }
#pragma dont_inline reset
void flush_104() {}

// 0x805987A0, size 0x8, line 734
GASObjectInterface::ObjectType GFxEditTextCharacter::GetObjectType() const {
    return (GASObjectInterface::ObjectType)4;
}

// 0x805987B0, size 0x8, TODO: GetTextValue__20GFxEditTextCharacterCFP14GASEnvironment
// 0x805987C0, size 0x180, TODO: __dt__20GFxEditTextCharacterFv
// 0x80598940, size 0x8, TODO: @16@__dt__12GASTextFieldFv
// 0x80598950, size 0x8, TODO: @100@__dt__12GASTextFieldFv
// 0x80598960, size 0x8, TODO: @16@__dt__18GASTextFieldObjectFv
// 0x80598970, size 0x8, TODO: @16@__dt__51GASPrototype<18GASTextFieldObject,14GASEnvironment>Fv
// 0x80598980, size 0x8, TODO: @16@AddInterface__51GASPrototype<18GASTextFieldObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x80598990, size 0x8, TODO: @16@GetMemberRaw__51GASPrototype<18GASTextFieldObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x805989A0, size 0x8, TODO: @16@GetMember__51GASPrototype<18GASTextFieldObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x805989B0, size 0x8, TODO: @16@GetObjectType__18GASTextFieldObjectCFv
// 0x805989C0, size 0x8, TODO: @16@__dt__17GASTextFieldProtoFv
// 0x805989D0, size 0x8, TODO: @16@__dt__20GFxEditTextCharacterFv
// 0x805989E0, size 0x8, TODO: @100@GetMember__20GFxEditTextCharacterFP14GASEnvironmentRC9GASStringP8GASValue
// 0x805989F0, size 0x8, TODO: @100@SetMember__20GFxEditTextCharacterFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x80598A00, size 0x8, TODO: @100@GetObjectType__20GFxEditTextCharacterCFv
// 0x80598A10, size 0x8, TODO: @100@GetTextValue__20GFxEditTextCharacterCFP14GASEnvironment
// 0x80598A20, size 0x8, TODO: @100@__dt__20GFxEditTextCharacterFv
