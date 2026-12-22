#ifdef UNIT_GFxStyledText
// 0x8055BFF0, size 0xE0, line 114
// TODO: GFxTextFormat::GFxTextFormat(const GFxTextFormat &)

// 0x80557DA0, size 0x168, line 120
// TODO: GFxTextFormat::~GFxTextFormat()

// 0x8055A7C0, size 0x60, line 239
// TODO: GFxTextFormatPtrWrapper<GFxTextFormat>::GFxTextFormatPtrWrapper(const GPtr<GFxTextFormat> &)

// 0x8055D3C0, size 0x60, line 239
// TODO: GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::GFxTextFormatPtrWrapper(const GPtr<GFxTextParagraphFormat> &)

// 0x8055B1B0, size 0x60, line 243
// TODO: GFxTextFormatPtrWrapper<GFxTextFormat>::GFxTextFormatPtrWrapper(const GFxTextFormatPtrWrapper<GFxTextFormat> &)

// 0x8055DDB0, size 0x60, line 243
// TODO: GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::GFxTextFormatPtrWrapper(const GFxTextFormatPtrWrapper<GFxTextParagraphFormat> &)

// 0x8055B1A0, size 0x4, line 246
unk::GPtr &GFxTextFormatPtrWrapper<GFxTextFormat>::operator*() const {
    return *(unk::GPtr *)this;
}

// 0x8055DDA0, size 0x4, line 246
unk::GPtr &GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::operator*() const {
    return *(unk::GPtr *)this;
}

// 0x8055C0D0, size 0x8, line 254
GFxTextFormat *GFxTextFormatPtrWrapper<GFxTextFormat>::GetPtr() {
    return this->pFormat.pObject;
}

// 0x8055ECE0, size 0x8, line 254
GFxTextParagraphFormat *GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::GetPtr() {
    return this->pFormat.pObject;
}

// 0x8055A5D0, size 0x78, line 257
// TODO: GFxTextFormatPtrWrapper<GFxTextFormat>::operator=(const GFxTextFormatPtrWrapper<GFxTextFormat> &)

// 0x8055D1D0, size 0x78, line 257
// TODO: GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::operator=(const GFxTextFormatPtrWrapper<GFxTextParagraphFormat> &)

// 0x8055BE40, size 0x1A0, line 270
// TODO: bool GFxTextFormatPtrWrapper<GFxTextFormat>::operator==(const GPtr<GFxTextFormat>) const

// 0x8055EA40, size 0x168, line 270
// TODO: bool GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::operator==(const GPtr<GFxTextParagraphFormat>) const

// 0x8055EBC0, size 0x114, line 336
// TODO: GFxTextParagraphFormat::GFxTextParagraphFormat(const GFxTextParagraphFormat &)

// 0x80558D10, size 0x74, line 343
// TODO: GFxTextParagraphFormat::~GFxTextParagraphFormat()

// 0x8057C790, size 0x17C, line 429
// TODO: GFxTextAllocator::~GFxTextAllocator()

// 0x80564520, size 0x104, line 624
// TODO: GFxTextParagraph::CharactersIterator GFxTextParagraph::GetCharactersIterator(unsigned long) const

// 0x8055FCB0, size 0xC0, line 629
// TODO: GFxTextParagraph::~GFxTextParagraph()

// 0x80565A40, size 0x2864, line 678
// TODO: GFxStyledText::ParseHtml<char>(const char *, unsigned long, std::garray<GFxStyledText::HTMLImageTagInfo> *, bool, bool)
//   locals: unk::garray elementsStack; GFxSGMLParser<char> parser; int type; GFxTextParagraph *pcurPara; GFxSGMLElementDes
//           c *plastElemDesc; int p_elem_is_opened; GFxTextFormat defaultTextFmt; GFxTextParagraphFormat defaultParaFmt; G
//           FxSGMLElementDesc *pelemDesc; unsigned long elemLen; char *elemName; int prevStackIndex; GFxTextParagraphForma
//           t *pparaFmt; GFxTextFormat *ptextFmt; GFxTextFormat imgCharFmt; GFxStyledText::HTMLImageTagInfo &imgInfo; unsi
//           gned long attrSz; char *pattrName; GFxSGMLElementDesc *pattrDesc; unsigned long attrValSz; char *pattrVal; int
//            v; unk::GFxSGMLStackElemDesc &stackElem; unsigned long curPos; float ls; int kern; int sz; unsigned long colo
//           r; unsigned long alpha; int indent; int leading; int margin; unsigned int idx; unsigned long j; unsigned int n
//           ; unsigned long i; unsigned int v; unsigned long contentSize; char *content; unk::GFxSGMLStackElemDesc *pstack
//           Elem; unsigned long startPos

// 0x80568E00, size 0x2844, line 678
// TODO: GFxStyledText::ParseHtml<wchar_t>(const wchar_t *, unsigned long, std::garray<GFxStyledText::HTMLImageTagInfo> *, bool, bool)
//   locals: unk::garray elementsStack; GFxSGMLParser<wchar_t> parser; int type; GFxTextParagraph *pcurPara; GFxSGMLElement
//           Desc *plastElemDesc; int p_elem_is_opened; GFxTextFormat defaultTextFmt; GFxTextParagraphFormat defaultParaFmt
//           ; GFxSGMLElementDesc *pelemDesc; unsigned long elemLen; wchar_t *elemName; int prevStackIndex; GFxTextParagrap
//           hFormat *pparaFmt; GFxTextFormat *ptextFmt; GFxTextFormat imgCharFmt; GFxStyledText::HTMLImageTagInfo &imgInfo
//           ; unsigned long attrSz; wchar_t *pattrName; GFxSGMLElementDesc *pattrDesc; unsigned long attrValSz; wchar_t *p
//           attrVal; int v; unk::GFxSGMLStackElemDesc &stackElem; unsigned long curPos; float ls; int kern; int sz; unsign
//           ed long color; unsigned long alpha; int indent; int leading; int margin; unsigned int idx; unsigned long j; un
//           signed int n; unsigned long i; unsigned int v; unsigned long contentSize; wchar_t *content; unk::GFxSGMLStackE
//           lemDesc *pstackElem; unsigned long startPos

// 0x80560590, size 0x14, line 691
// TODO: GFxStyledText::ParagraphPtrWrapper::ParagraphPtrWrapper(const GFxStyledText::ParagraphPtrWrapper &)

// 0x8055FFC0, size 0x90, line 692
// TODO: GFxStyledText::ParagraphPtrWrapper::~ParagraphPtrWrapper()

// 0x8057C910, size 0x4, line 908
void GFxStyledText::OnDocumentChanged() {
}

// 0x80572960, size 0x4, line 1016
// TODO: void GFxTextDocView::DocumentListener::View_OnHScroll(GFxTextDocView &, unsigned int)

// 0x80572A00, size 0x4, line 1017
// TODO: void GFxTextDocView::DocumentListener::View_OnVScroll(GFxTextDocView &, unsigned int)

// 0x805783F0, size 0x8, line 1020
// TODO: unsigned int GFxTextDocView::DocumentListener::Editor_OnKey(GFxTextEditorKit &, unsigned int)

// 0x80578510, size 0x8, line 1021
// TODO: wchar_t GFxTextDocView::DocumentListener::Editor_OnCharacter(GFxTextEditorKit &, wchar_t)

// 0x805783E0, size 0x4, line 1022
// TODO: void GFxTextDocView::DocumentListener::Editor_OnChanged(GFxTextEditorKit &)

// 0x8056E9B0, size 0xE4, line 1147
// TODO: void GFxTextDocView::FindFontInfo::init()

#endif

#ifdef UNIT_GFxTextField
// 0x80589F00, size 0x6C, line 113
// TODO: GFxTextFormat::GFxTextFormat()

// 0x8058B170, size 0x20, line 141
// TODO: void GFxTextFormat::SetColor(unsigned long)

// 0x8058B1A0, size 0x28, line 166
void GFxTextFormat::SetFontSizeInTwips(unsigned int a0) {
    unsigned short v1;
    if (a0 <= 0x10000) {
        v1 = (unsigned short)a0;
    } else {
        v1 = 65535;
    }
    this->FontSize = v1;
    this->PresentMask = this->PresentMask | 8;
}

// 0x80589E90, size 0x64, line 332
// TODO: GFxTextParagraphFormat::GFxTextParagraphFormat()

// 0x8058B150, size 0x14, line 348
void GFxTextParagraphFormat::SetAlignment(GFxTextParagraphFormat::AlignType a0) {
    unsigned char t1 = this->PresentMask;
    this->Align = (unk::AlignType__v2)a0;
    this->PresentMask = t1 | 1;
}

// 0x8058B0E0, size 0x14, line 367
void GFxTextParagraphFormat::SetIndent(int a0) {
    unsigned char t1 = this->PresentMask;
    this->Indent = a0;
    this->PresentMask = t1 | 4;
}

// 0x8058B0C0, size 0x14, line 372
void GFxTextParagraphFormat::SetLeading(int a0) {
    unsigned char t1 = this->PresentMask;
    this->Leading = a0;
    this->PresentMask = t1 | 8;
}

// 0x8058B120, size 0x14, line 377
void GFxTextParagraphFormat::SetLeftMargin(unsigned int a0) {
    unsigned char t1 = this->PresentMask;
    this->LeftMargin = a0;
    this->PresentMask = t1 | 16;
}

// 0x8058B100, size 0x14, line 382
void GFxTextParagraphFormat::SetRightMargin(unsigned int a0) {
    unsigned char t1 = this->PresentMask;
    this->RightMargin = a0;
    this->PresentMask = t1 | 32;
}

// 0x80588770, size 0x18, line 481
GFxWideStringBuffer::GFxWideStringBuffer() {
    this->pAllocator.pObject = 0;
    this->pText = 0;
    this->Length = 0;
    this->Allocated = 0;
}

// 0x80588730, size 0x8, line 495
wchar_t *GFxWideStringBuffer::ToWStr() const {
    return this->pText;
}

// 0x8058B220, size 0x10, line 853
void GFxStyledText::SetNewLine0D() {
    this->RTFlags = this->RTFlags | 2;
}

// 0x80588240, size 0x8, line 1207
// TODO: unsigned long GFxTextDocView::GetLength() const

// 0x8058B230, size 0x8, line 1211
// TODO: GFxStyledText * GFxTextDocView::GetStyledText() const

// 0x80589730, size 0x8, line 1253
// TODO: void GFxTextDocView::SetDefaultTextFormat(const GFxTextFormat &)

// 0x80589720, size 0x8, line 1259
// TODO: void GFxTextDocView::SetDefaultParagraphFormat(const GFxTextParagraphFormat &)

// 0x80589E80, size 0xC, line 1262
// TODO: GFxTextFormat * GFxTextDocView::GetDefaultTextFormat() const

// 0x80589E70, size 0xC, line 1263
// TODO: GFxTextParagraphFormat * GFxTextDocView::GetDefaultParagraphFormat() const

// 0x8058B240, size 0x74, line 1265
// TODO: void GFxTextDocView::SetDocumentListener(GFxTextDocView::DocumentListener *)

// 0x8058A0F0, size 0x10, line 1314
// TODO: void GFxTextDocView::SetMultiline()

// 0x8058A0E0, size 0x10, line 1315
// TODO: void GFxTextDocView::ClearMultiline()

// 0x80588250, size 0xC, line 1316
// TODO: bool GFxTextDocView::IsMultiline() const

// 0x8058A0A0, size 0x10, line 1322
// TODO: void GFxTextDocView::SetPasswordMode()

// 0x8058A120, size 0x10, line 1326
// TODO: void GFxTextDocView::SetUseDeviceFont()

// 0x8058A110, size 0x10, line 1330
// TODO: void GFxTextDocView::SetAAForReadability()

// 0x8058A140, size 0x8, line 1382
// TODO: void GFxTextDocView::SetViewRect(const GRect<float> &)

// 0x80588260, size 0x14, line 1482
// TODO: bool GFxTextDocView::HasEditorKit() const

#endif
