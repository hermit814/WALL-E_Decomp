// GFxTextField.cpp
#define UNIT_GFxTextField
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxStyledText.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLoader.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxString.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxAction.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxText.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxASString.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GColor.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFontResource.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResource.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTypes2DF.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxCharacter.h"

// 0x80586A20, size 0xDC, line 55
// TODO: GFxEditTextCharacterDef::GFxEditTextCharacterDef(GFxMovieDataDef *)

// 0x80586B00, size 0xE0, line 73
// TODO: GFxEditTextCharacterDef::~GFxEditTextCharacterDef()

// 0x80586BE0, size 0x760, line 77
// TODO: void GFxEditTextCharacterDef::Read(GFxLoadProcess *, GFxTagType)
//   locals: char *name; GFxResourceHandle hres; char *str

// 0x80587340, size 0x6C, line 168
// TODO: void GFxEditTextCharacterDef::InitEmptyTextDef()

// 0x8058B560, size 0x28, line 216
// TODO: void GFxEditTextCharacter::SetHtml(bool)

// 0x80589F70, size 0xC, line 218
// TODO: bool GFxEditTextCharacter::IsHtml() const

// 0x8058B5A0, size 0x28, line 220
// TODO: void GFxEditTextCharacter::SetPassword(bool)

// 0x8058A0B0, size 0xC, line 222
// TODO: bool GFxEditTextCharacter::IsPassword() const

// 0x80588790, size 0xC, line 226
// TODO: bool GFxEditTextCharacter::IsCondenseWhite() const

// 0x8058B530, size 0x28, line 232
// TODO: void GFxEditTextCharacter::SetMouseWheelEnabled(bool)

// 0x805888B0, size 0xC, line 256
// TODO: bool GFxEditTextCharacter::IsNoTranslate() const

// 0x8058A030, size 0x58, line 258
// TODO: bool GFxEditTextCharacter::IsReadOnly() const

// 0x80589FA0, size 0x78, line 260
// TODO: GFxTextEditorKit * GFxEditTextCharacter::CreateEditorKit()
//   locals: GFxTextEditorKit *peditor

// 0x80591FF0, size 0x10, line 277
// TODO: GFxEditTextCharacter * GFxEditTextCharacter::TextDocumentListener::GetTextField()

// 0x8058B5F0, size 0x3C, line 284
// TODO: GFxEditTextCharacter::TextDocumentListener::TextDocumentListener()

// 0x80591F30, size 0xC0, line 297
// TODO: void GFxEditTextCharacter::TextDocumentListener::View_OnHScroll(GFxTextDocView &, unsigned int)

// 0x80592000, size 0xC0, line 301
// TODO: void GFxEditTextCharacter::TextDocumentListener::View_OnVScroll(GFxTextDocView &, unsigned int)

// 0x805920C0, size 0x70, line 307
// TODO: wchar_t GFxEditTextCharacter::TextDocumentListener::Editor_OnCharacter(GFxTextEditorKit &, wchar_t)

// 0x80592130, size 0xE0, line 314
// TODO: void GFxEditTextCharacter::TextDocumentListener::Editor_OnChanged(GFxTextEditorKit &)

// 0x805987C0, size 0x180, line 474
// TODO: GFxEditTextCharacter::~GFxEditTextCharacter()

// 0x80592210, size 0x78, line 483
// TODO: void GFxEditTextCharacter::SetFilters(const GFxTextFilter &)

// 0x80592290, size 0x8, line 489
// TODO: GFxCharacterDef * GFxEditTextCharacter::GetCharacterDef() const

// 0x80589A50, size 0x408, line 491
// TODO: void GFxEditTextCharacter::GetInitialFormats(GFxTextFormat *, GFxTextParagraphFormat *)
//   locals: GFxTextParagraphFormat defaultParagraphFmt; GFxFontResource *pfont; GFxResourceBindData fontData

// 0x8058A150, size 0xF70, line 547
// TODO: void GFxEditTextCharacter::SetInitialFormatsAsDefault()
//   locals: GFxTextFormat defaultTextFmt; GFxTextParagraphFormat defaultParagraphFmt; GFxTextFormat *ptextFmt; GFxTextPara
//           graphFormat *pparaFmt; GFxTextParagraphFormat eParagraphFmt; GFxTextFormat eTextFmt

// 0x80587AC0, size 0x5AC, line 580
// TODO: bool GFxEditTextCharacter::UpdateTextFromVariable()
//   locals: GASEnvironment *penv; GASValue val; GASString str

// 0x805922A0, size 0x1D4, line 613
// TODO: void GFxEditTextCharacter::AdvanceFrame(bool, float)
//   locals: GFxMovieRoot *proot; float timer

// 0x805889D0, size 0x924, line 641
// TODO: void GFxEditTextCharacter::SetTextValue(const char *, bool)
//   locals: bool doNotifyChanged; bool translated; GPtr<GFxTranslator> ptrans; GFxWStringBuffer wkeybuf; GFxWStringBuffer 
//           wbuf; GFxWStringBuffer::Reserve<512> res2; GFxWStringBuffer::Reserve<512> res1; int nchars; GFxWideStringBuffe
//           r wstrippedHtmlBuf; std::garray<GFxStyledText::HTMLImageTagInfo> imageInfoArray

// 0x805987B0, size 0x8, line 729
// TODO: char * GFxEditTextCharacter::GetTextValue(GASEnvironment *) const

// 0x805987A0, size 0x8, line 734
// TODO: GASObjectInterface::ObjectType GFxEditTextCharacter::GetObjectType() const

// 0x80592480, size 0xC, line 740
// TODO: unsigned long GFxEditTextCharacter::GetStandardMemberBitMask() const

// 0x805924A0, size 0x8, line 759
// TODO: GASObject * GFxEditTextCharacter::GetASObject()

// 0x80592490, size 0x8, line 760
// TODO: GASObject * GFxEditTextCharacter::GetASObject() const

// 0x805924B0, size 0x2F8, line 762
// TODO: bool GFxEditTextCharacter::SetStandardMember(GFxASCharacter::StandardMember, const GASValue &, bool)
//   locals: GASValue val; GFxASCharacter::GeomDataType geomData; double newX; double newY; GRect<float> viewRect; float ne
//           wWidth; float newHeight

// 0x805959F0, size 0x2CF8, line 833
// TODO: bool GFxEditTextCharacter::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)
//   locals: GFxASCharacter::StandardMember member; GASString str; GFxTextFormat colorTextFmt; unsigned long rgb; bool oldA
//           utoSize; ViewAlignment oldAlignment; GFxString str; GASString asStr; bool wordWrap; bool oldWordWrap; bool new
//           Multiline; bool oldML; bool bc; bool password; bool pswd; int scrollVal; double bc; unsigned long c; GASString
//            typeStr; GFxTextEditorKit *peditor; double ml; std::garray<GPoint<float> > *offsets; char *p; char *pstr; GAS
//           String styleStr; float y; float x; char *q; char pn[24]; double factor

// 0x80593FF0, size 0x19F8, line 1411
// TODO: bool GFxEditTextCharacter::GetMember(GASEnvironment *, const GASString &, GASValue *)
//   locals: GFxASCharacter::StandardMember member; GFxASCharacter::GeomDataType geomData; unsigned int textColor; GColor c
//           ; GFxTextFormat *ptf

// 0x805927B0, size 0x1F4, line 1896
// TODO: GFxASCharacter * GFxEditTextCharacter::GetTopMostMouseEntity(const GPoint<float> &, bool)
//   locals: GMatrix2D m; GPoint<float> p; GFxASCharacter *pparent; GFxSprite *psprite

// 0x805929B0, size 0xB0, line 1934
// TODO: bool GFxEditTextCharacter::IsTabable() const

// 0x80592A60, size 0x8, line 1939
// TODO: bool GFxEditTextCharacter::IsFocusRectEnabled() const

// 0x80592A70, size 0x60, line 1941
// TODO: bool GFxEditTextCharacter::IsFocusEnabled() const

// 0x80592AD0, size 0x80, line 1943
// TODO: unsigned int GFxEditTextCharacter::GetCursorType() const

// 0x80592B50, size 0x244, line 1969
// TODO: void GFxEditTextCharacter::PropagateMouseEvent(const GFxEventId &)
//   locals: GFxMovieRoot *proot

// 0x80592E10, size 0x360, line 1999
// TODO: bool GFxEditTextCharacter::OnButtonEvent(const GFxEventId &)
//   locals: GPoint<float> b; GPoint<float> a; GMatrix2D m; int buttons; int y; int x; GPoint<float> p; unsigned long pos; 
//           GFxTextFormat *ptextFmt; char *url; GFxValue result; unsigned int paramCnt; GFxValue param; GFxString funcName
//           ; char *pnameEnd

// 0x80593170, size 0xE8, line 2072
// TODO: void GFxEditTextCharacter::OnFocus(GFxASCharacter::FocusEventType, GFxASCharacter *)

// 0x80593260, size 0x34, line 2086
// TODO: void GFxEditTextCharacter::OnLosingMouseInput()

// 0x805888C0, size 0x108, line 2091
// TODO: void GFxEditTextCharacter::UpdateVariable()
//   locals: GASEnvironment *penv

// 0x80588070, size 0x1D0, line 2104
// TODO: void GFxEditTextCharacter::NotifyChanged()
//   locals: GASEnvironment *penv

// 0x805932A0, size 0x4C, line 2116
// TODO: GFxEditTextCharacter::GetBounds(const GMatrix2D &) const

// 0x805932F0, size 0x98, line 2121
// TODO: bool GFxEditTextCharacter::PointTestLocal(const GPoint<float> &, bool) const

// 0x80593390, size 0x7DC, line 2131
// TODO: void GFxEditTextCharacter::Display(GFxDisplayContext &)
//   locals: GMatrix2D mat; GRenderer::Cxform cx; bool nextFrame; short linecoords[10]; VertexXY16i icoords[4]; GPoint<floa
//           t> coords[4]; GRect<float> newRect; GMatrix2D m; unsigned int i; GRenderer::Cxform c; GMatrix2D shm; unsigned 
//           int j

// 0x80593B70, size 0xC0, line 2254
// TODO: void GFxEditTextCharacter::SetSelection(int, int)

// 0x80593C30, size 0xB8, line 2268
// TODO: int GFxEditTextCharacter::GetCaretIndex()

// 0x80593CF0, size 0x160, line 2280
// TODO: bool GFxEditTextCharacter::OnKeyEvent(const GFxEventId &, int *)

// 0x80593E50, size 0xC4, line 2301
// TODO: bool GFxEditTextCharacter::OnCharEvent(unsigned long)

// 0x80593F20, size 0xC4, line 2313
// TODO: bool GFxEditTextCharacter::OnMouseWheelEvent(int)
//   locals: int vscroll

// 0x805873B0, size 0x584, line 2351
// TODO: GFxCharacter * GFxEditTextCharacterDef::CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *)

// 0x8058B6B0, size 0x108, line 2359
// TODO: void GFx_DefineEditTextLoader(GFxLoadProcess *, const GFxTagInfo &)

// 0x8058B7C0, size 0x248, line 2372
// TODO: void GFxEditTextCharacter::SetTextFormat(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; GASObject *pobjVal; GASTextFormatObject *ptextFormatObj

// 0x8058BA10, size 0x370, line 2415
// TODO: void GFxEditTextCharacter::GetTextFormat(const GASFnCall &)
//   locals: GFxTextParagraphFormat paraFmt; GFxTextFormat textFmt; unsigned long endIndex; unsigned long beginIndex; GFxEd
//           itTextCharacter *pthis; double v

// 0x8058BD80, size 0x144, line 2448
// TODO: void GFxEditTextCharacter::GetNewTextFormat(const GASFnCall &)

// 0x8058BED0, size 0x238, line 2467
// TODO: void GFxEditTextCharacter::SetNewTextFormat(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; GASObject *pobjVal; GFxTextParagraphFormat *pparaFmt; GFxTextFormat *ptextFmt; GA
//           STextFormatObject *ptextFormatObj

// 0x8058C110, size 0x1E4, line 2488
// TODO: void GFxEditTextCharacter::ReplaceText(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; wchar_t buf[1024]; unsigned int endPos; unsigned int startPos; unsigned int len; 
//           GASString str; double end; double start; wchar_t *pbuf

// 0x8058C300, size 0xC0, line 2528
// TODO: void GFxEditTextCharacter::AppendText(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; GASString str

// 0x8058C3C0, size 0xC4, line 2541
// TODO: void GFxEditTextCharacter::AppendHtml(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; GASString str

// 0x8058C490, size 0xA8, line 2554
// TODO: void GFxEditTextCharacter::RemoveTextField(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis

// 0x8058C540, size 0x190, line 2569
// TODO: void GFxEditTextCharacter::GetCharBoundaries(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; GRect<float> charBounds; unsigned int charIndex; GRect<double> gasRect

// 0x8058C6D0, size 0x194, line 2597
// TODO: void GFxEditTextCharacter::GetExactCharBoundaries(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; GRect<float> charBounds; unsigned int charIndex; GRect<double> gasRect

// 0x8058C870, size 0x164, line 2625
// TODO: void GFxEditTextCharacter::GetCharIndexAtPoint(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; unsigned long pos; double y; double x

// 0x8058C9E0, size 0x14C, line 2643
// TODO: void GFxEditTextCharacter::GetLineIndexAtPoint(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; unsigned int pos; double y; double x

// 0x8058CB30, size 0x150, line 2661
// TODO: void GFxEditTextCharacter::GetLineOffset(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; int lineIndex; unsigned long off

// 0x8058CC80, size 0x150, line 2683
// TODO: void GFxEditTextCharacter::GetLineLength(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; int lineIndex; unsigned long len

// 0x8058CDD0, size 0x650, line 2705
// TODO: void GFxEditTextCharacter::GetLineMetrics(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; int lineIndex; bool rv; GFxTextDocView::LineMetrics metrics

// 0x8058D420, size 0x1D0, line 2737
// TODO: void GFxEditTextCharacter::GetLineText(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; int lineIndex; wchar_t *ptext; unsigned long len; GASString asstr; GFxString str

// 0x8058D5F0, size 0x150, line 2766
// TODO: void GFxEditTextCharacter::GetFirstCharInParagraph(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; int charIndex; unsigned long off

// 0x8058D740, size 0x150, line 2788
// TODO: void GFxEditTextCharacter::GetLineIndexOfChar(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; int charIndex; unsigned int off

// 0x8058D890, size 0xAF8, line 2810
// TODO: void GFxEditTextCharacter::ProceedImageSubstitution(const GASFnCall &, int, const GASValue *)
//   locals: char *idStr; float baseLineY; float baseLineX; float origHeight; float origWidth; float screenHeight; float sc
//           reenWidth; GFxTextDocView::ImageSubstitutor::Element isElem; GASValue val; GASObject *peobj; unsigned long wst
//           rLen; GASString str; GASObject *piobj; double v

// 0x8058FA60, size 0x1A4, line 2916
// TODO: void GFxEditTextCharacter::SetImageSubstitutions(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; GASObject *pobj; GASArrayObject *parr; int n; int i; GASValue &ve

// 0x8058FC70, size 0x2B8, line 2963
// TODO: void GFxEditTextCharacter::UpdateImageSubstitution(const GASFnCall &)
//   locals: GFxEditTextCharacter *pthis; GASString idStr; GPtr<GFxTextImageDesc> *ppimgDesc; GFxTextImageDesc *pimageDesc;
//            GFxTextDocView::ImageSubstitutor *pimgSubst; GASObject *piobj; GFxImageResource *pimgRes; GASBitmapData *pbmp
//           Data

// 0x80590320, size 0x480, line 3012
// TODO: void GFxEditTextCharacter::ProcessImageTags(std::garray<GFxStyledText::HTMLImageTagInfo> &)
//   locals: GASEnvironment *penv; unsigned long n; unsigned long i; GFxResourceBindData resBindData; float baseLineY; floa
//           t screenHeight; float screenWidth; float origHeight; float origWidth

// 0x805907A0, size 0xA60, line 3112
// TODO: GASTextFieldProto::GASTextFieldProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x805913B0, size 0xBC, line 3133
// TODO: void GASTextFieldProto::GlobalCtor(const GASFnCall &)

// 0x80591470, size 0x2A8, line 3139
// TODO: void GFx_CSMTextSettings(GFxLoadProcess *, const GFxTagInfo &)
//   locals: unsigned int flagType; unsigned int gridFit; float thickness; float sharpness; GFxResourceHandle handle

// Functions without line information
// 0x80587940, size 0x60
// TODO: __dt__Q220GFxEditTextCharacter20TextDocumentListenerFv

// 0x805879A0, size 0x58
// TODO: __dt__51GRefCountBase<Q214GFxTextDocView16DocumentListener>Fv

// 0x80587A00, size 0x5C
// TODO: __dt__Q214GFxTextDocView16DocumentListenerFv

// 0x80587A60, size 0x58
// TODO: __dt__12GASTextFieldFv

// 0x80589740, size 0x30C
// TODO: __as__13GFxTextFormatFRC13GFxTextFormat

// 0x8058FA40, size 0xC
// TODO: __ct__41GFxStringHash<24GPtr<16GFxTextImageDesc>>Fv

// 0x8058FC10, size 0x5C
// TODO: __dt__41GFxStringHash<24GPtr<16GFxTextImageDesc>>Fv

// 0x805912D0, size 0xDC
// TODO: __dt__18GASTextFieldObjectFv

// 0x80591720, size 0xA4
// TODO: __dt__17GASTextFieldProtoFv

// 0x80598940, size 0x8
// TODO: @16@__dt__12GASTextFieldFv

// 0x80598950, size 0x8
// TODO: @100@__dt__12GASTextFieldFv

// 0x80598960, size 0x8
// TODO: @16@__dt__18GASTextFieldObjectFv

// 0x80598970, size 0x8
// TODO: @16@__dt__51GASPrototype<18GASTextFieldObject,14GASEnvironment>Fv

// 0x80598980, size 0x8
// TODO: @16@AddInterface__51GASPrototype<18GASTextFieldObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x80598990, size 0x8
// TODO: @16@GetMemberRaw__51GASPrototype<18GASTextFieldObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x805989A0, size 0x8
// TODO: @16@GetMember__51GASPrototype<18GASTextFieldObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x805989B0, size 0x8
// TODO: @16@GetObjectType__18GASTextFieldObjectCFv

// 0x805989C0, size 0x8
// TODO: @16@__dt__17GASTextFieldProtoFv

// 0x805989D0, size 0x8
// TODO: @16@__dt__20GFxEditTextCharacterFv

// 0x805989E0, size 0x8
// TODO: @100@GetMember__20GFxEditTextCharacterFP14GASEnvironmentRC9GASStringP8GASValue

// 0x805989F0, size 0x8
// TODO: @100@SetMember__20GFxEditTextCharacterFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x80598A00, size 0x8
// TODO: @100@GetObjectType__20GFxEditTextCharacterCFv

// 0x80598A10, size 0x8
// TODO: @100@GetTextValue__20GFxEditTextCharacterCFP14GASEnvironment

// 0x80598A20, size 0x8
// TODO: @100@__dt__20GFxEditTextCharacterFv

