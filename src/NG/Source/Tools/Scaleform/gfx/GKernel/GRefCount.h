#ifdef UNIT_GFxAction
// 0x804692C0, size 0x10, line 93
// TODO: void GRefCountBaseImpl::AddRef()

// 0x80474350, size 0x1C, line 107
// TODO: void GRefCountBaseImpl::InitNewRefCountMem(GRefCountBaseImpl *)

// 0x80469360, size 0x60, line 184
// TODO: GPtr<GASObject>::GPtr(const GPtr<GASObject> &)

// 0x80463D80, size 0x70, line 198
// TODO: GPtr<GASFunctionObject>::~GPtr()

// 0x80464950, size 0x70, line 198
// TODO: GPtr<GASObject>::~GPtr()

// 0x8046C410, size 0x70, line 198
// TODO: GPtr<GRefCountBaseImpl>::~GPtr()

// 0x804753E0, size 0x70, line 198
// TODO: GPtr<GFxLog>::~GPtr()

// 0x80480AE0, size 0x70, line 198
// TODO: GPtr<GASActionBuffer>::~GPtr()

// 0x80468A40, size 0x80, line 225
// TODO: unk::GPtr & GPtr<GASObject>::operator=(const GPtr<GASObject> &)

// 0x80474420, size 0x78, line 233
// TODO: unk::GPtr & GPtr<GASObject>::operator=(GASObject *)

// 0x804692D0, size 0x8, line 298
GASObject *GPtr<GASObject>::operator->() const {
    return this->pObject;
}

// 0x80475510, size 0x8, line 298
// TODO: GASActionBufferData * GPtr<GASActionBufferData>::operator*() const

// 0x804692E0, size 0x8, line 300
GPtr<GASObject>::operator GASObject *() const {
    return this->pObject;
}

#ifdef NON_MATCHING
// 0x8047FE20, size 0x8, line 300. Compiles, but does not match the original code.
GPtr<GRefCountBaseImpl>::operator GRefCountBaseImpl *() const {
}
#endif

// 0x80460440, size 0xA8, line 362
// TODO: GWeakPtr<GRefCountBaseImpl>::GWeakPtr(GRefCountBaseImpl *)

// 0x80460B90, size 0x9C, line 386
// TODO: unk::GPtr GWeakPtr<GFxKeyboardState>::operator GPtr<GFxKeyboardState>()

// 0x8047FE30, size 0x9C, line 386
// TODO: unk::GPtr GWeakPtr<GRefCountBaseImpl>::operator GPtr<GRefCountBaseImpl>()

#endif

#ifdef UNIT_GFxArray
// 0x80488450, size 0x9C, line 386
// TODO: unk::GPtr GWeakPtr<GASObject>::operator GPtr<GASObject>()

#endif

#ifdef UNIT_GFxBitmapData
// 0x80488D30, size 0x60, line 198
// TODO: GPtr<GFxImageResource>::~GPtr()

// 0x80489710, size 0x70, line 198
// TODO: GPtr<GASRectangleObject>::~GPtr()

#endif

#ifdef UNIT_GFxAsBroadcaster
// 0x8048BCE0, size 0x70, line 198
// TODO: GPtr<GFxASCharacter>::~GPtr()

#endif

#ifdef UNIT_GFxButton
// 0x80491FC0, size 0x40, line 130
// TODO: void * GRefCountBaseImpl::operator new(unsigned long)
//   locals: void *p

// 0x804923B0, size 0xC, line 173
GPtr<GASButtonObject>::GPtr() {
    this->pObject = 0;
}

// 0x804921C0, size 0x8, line 175
// TODO: GPtr<GFxCharacter>::GPtr(GFxCharacter &)

// 0x80492000, size 0x70, line 198
// TODO: GPtr<GFxCharacter>::~GPtr()

// 0x80492130, size 0x80, line 225
// TODO: unk::GPtr & GPtr<GFxCharacter>::operator=(const GPtr<GFxCharacter> &)

// 0x80491D50, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GASButtonObject>::operator=(GASButtonObject &)

// 0x80491D40, size 0x8, line 298
GASButtonObject *GPtr<GASButtonObject>::operator->() const {
    return this->pObject;
}

// 0x80492120, size 0x8, line 298
GFxCharacter *GPtr<GFxCharacter>::operator->() const {
    return this->pObject;
}

// 0x8048FDF0, size 0x9C, line 386
// TODO: unk::GPtr GWeakPtr<GFxASCharacter>::operator GPtr<GFxASCharacter>()

#endif

#ifdef UNIT_GFxCharacter
// 0x804983B0, size 0xC0, line 198
// TODO: GPtr<GFxCharacterHandle>::~GPtr()

// 0x80497C10, size 0x80, line 225
// TODO: unk::GPtr & GPtr<GFxLog>::operator=(const GPtr<GFxLog> &)

// 0x80497C00, size 0x8, line 300
GPtr<GFxLog>::operator GFxLog *() const {
    return this->pObject;
}

#endif

#ifdef UNIT_GFxColor
// 0x804A5610, size 0x10, line 359
GWeakPtr<GFxASCharacter>::GWeakPtr() {
    this->pProxy.pObject = 0;
    this->pObject = 0;
}

// 0x804A5570, size 0x9C, line 369
// TODO: void GWeakPtr<GFxASCharacter>::operator=(GFxASCharacter *)

#endif

#ifdef UNIT_GFxEvent
// 0x804B3550, size 0x9C, line 386
// TODO: unk::GPtr GWeakPtr<GFxKeyboardState::IListener>::operator GPtr<GFxKeyboardState::IListener>()

#endif

#ifdef UNIT_GFxFontManager
// 0x804C4420, size 0x8, line 298
// TODO: GFxFont * GPtr<GFxFont>::operator*() const

// 0x804C4430, size 0x8, line 300
// TODO: GFxFontResource * GPtr<GFxFontResource>::operator GFxFontResource *() const

#endif

#ifdef UNIT_GFxLoadProcess
// 0x804E6490, size 0x3C, line 151
// TODO: GRefCountBase<GFxMovieDefBindStates>::GRefCountBase()

// 0x804E63F0, size 0xC, line 173
// TODO: GPtr<GFxFontMap>::GPtr()

// 0x804E6400, size 0xC, line 173
// TODO: GPtr<GFxFontLib>::GPtr()

// 0x804E6410, size 0xC, line 173
GPtr<GFxFontProvider>::GPtr() {
    this->pObject = 0;
}

// 0x804E6420, size 0xC, line 173
GPtr<GFxFontPackParams>::GPtr() {
    this->pObject = 0;
}

// 0x804E6430, size 0xC, line 173
GPtr<GFxGradientParams>::GPtr() {
    this->pObject = 0;
}

// 0x804E6440, size 0xC, line 173
GPtr<GFxImportVisitor>::GPtr() {
    this->pObject = 0;
}

// 0x804E6450, size 0xC, line 173
GPtr<GFxImageCreator>::GPtr() {
    this->pObject = 0;
}

// 0x804E6460, size 0xC, line 173
GPtr<GFxURLBuilder>::GPtr() {
    this->pObject = 0;
}

// 0x804E6470, size 0xC, line 173
GPtr<GFxFileOpener>::GPtr() {
    this->pObject = 0;
}

// 0x804E6480, size 0xC, line 173
// TODO: GPtr<GFxMovieDataDef>::GPtr()

// 0x804E6090, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxFontMap>::operator=(GFxFontMap &)

// 0x804E60F0, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxFontLib>::operator=(GFxFontLib &)

// 0x804E6150, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxFontProvider>::operator=(GFxFontProvider &)

// 0x804E61B0, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxFontPackParams>::operator=(GFxFontPackParams &)

// 0x804E6210, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxGradientParams>::operator=(GFxGradientParams &)

// 0x804E6270, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxImportVisitor>::operator=(GFxImportVisitor &)

// 0x804E62D0, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxImageCreator>::operator=(GFxImageCreator &)

// 0x804E6330, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxURLBuilder>::operator=(GFxURLBuilder &)

// 0x804E6390, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxFileOpener>::operator=(GFxFileOpener &)

#endif

#ifdef UNIT_GFxMatrix
// 0x804E9CD0, size 0x70, line 198
// TODO: GPtr<GASMatrixObject>::~GPtr()

#endif

#ifdef UNIT_GFxSprite
// 0x8053E230, size 0xA8, line 362
// TODO: GWeakPtr<GFxSprite>::GWeakPtr(GFxSprite *)

// 0x8054B1E0, size 0x9C, line 386
// TODO: unk::GPtr GWeakPtr<GFxSprite>::operator GPtr<GFxSprite>()

#endif

#ifdef UNIT_GFxStaticText
// 0x8054FC20, size 0x8, line 175
// TODO: GPtr<GFxFontHandle>::GPtr(GFxFontHandle &)

// 0x8054FD80, size 0x8, line 296
// TODO: GPtr<GFxResource>::GetPtr() const

// 0x8054FA40, size 0x8, line 300
GPtr<GFxFontHandle>::operator GFxFontHandle *() const {
    return this->pObject;
}

#endif

#ifdef UNIT_GFxStyledText
// 0x8056EAA0, size 0xC, line 173
GPtr<GFxFontHandle>::GPtr() {
    this->pObject = 0;
}

// 0x8055BFE0, size 0x8, line 175
// TODO: GPtr<GFxTextFormat>::GPtr(GFxTextFormat &)

// 0x8055EBB0, size 0x8, line 175
// TODO: GPtr<GFxTextParagraphFormat>::GPtr(GFxTextParagraphFormat &)

// 0x8055B8C0, size 0x60, line 184
// TODO: GPtr<GFxTextFormat>::GPtr(const GPtr<GFxTextFormat> &)

// 0x8055E4C0, size 0x60, line 184
// TODO: GPtr<GFxTextParagraphFormat>::GPtr(const GPtr<GFxTextParagraphFormat> &)

// 0x8056DBB0, size 0x24, line 184
// TODO: GPtr<GFxFontHandle>::GPtr(const GPtr<GFxFontHandle> &)

// 0x805596C0, size 0x70, line 198
// TODO: GPtr<GFxTextAllocator>::~GPtr()

// 0x805598C0, size 0x70, line 198
// TODO: GPtr<GFxTextFormat>::~GPtr()

// 0x80559A30, size 0x70, line 198
// TODO: GPtr<GFxTextParagraphFormat>::~GPtr()

// 0x8055B110, size 0x78, line 233
// TODO: unk::GPtr & GPtr<GFxTextFormat>::operator=(GFxTextFormat *)

// 0x8055DD10, size 0x78, line 233
// TODO: unk::GPtr & GPtr<GFxTextParagraphFormat>::operator=(GFxTextParagraphFormat *)

// 0x8055B190, size 0x8, line 296
GFxTextFormat *GPtr<GFxTextFormat>::GetPtr() const {
    return this->pObject;
}

// 0x8055DD90, size 0x8, line 296
GFxTextParagraphFormat *GPtr<GFxTextParagraphFormat>::GetPtr() const {
    return this->pObject;
}

// 0x8056DB90, size 0x8, line 298
GFxFontHandle *GPtr<GFxFontHandle>::operator->() const {
    return this->pObject;
}

// 0x805757C0, size 0x8, line 298
// TODO: GFxTextDocView::DocumentText * GPtr<GFxTextDocView::DocumentText>::operator*() const

// 0x8055A1D0, size 0x8, line 300
GPtr<GFxTextFormat>::operator GFxTextFormat *() const {
    return this->pObject;
}

// 0x8055CDD0, size 0x8, line 300
GPtr<GFxTextParagraphFormat>::operator GFxTextParagraphFormat *() const {
    return this->pObject;
}

#endif

#ifdef UNIT_GFxTextField
// 0x8058B5E0, size 0xC, line 173
GPtr<GASTextFieldObject>::GPtr() {
    this->pObject = 0;
}

// 0x8058B640, size 0xC, line 173
GPtr<GFxTextDocView>::GPtr() {
    this->pObject = 0;
}

// 0x8058F9E0, size 0x58, line 179
// TODO: GPtr<GFxTextImageDesc>::GPtr(GFxTextImageDesc *)

// 0x8058F060, size 0x60, line 184
// TODO: GPtr<GFxTextImageDesc>::GPtr(const GPtr<GFxTextImageDesc> &)

// 0x80588280, size 0x70, line 198
// TODO: GPtr<GFxTranslator>::~GPtr()

// 0x8058B2D0, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GFxTextDocView>::operator=(GFxTextDocView &)

// 0x8058B340, size 0x60, line 240
// TODO: unk::GPtr & GPtr<GASTextFieldObject>::operator=(GASTextFieldObject &)

// 0x80588800, size 0x8, line 298
int GPtr<GFxTranslator>::operator->() const {
    return (int)this->pObject;
}

// 0x8058B2C0, size 0x8, line 298
GFxTextDocView *GPtr<GFxTextDocView>::operator->() const {
    return this->pObject;
}

// 0x8058B330, size 0x8, line 298
GASTextFieldObject *GPtr<GASTextFieldObject>::operator->() const {
    return this->pObject;
}

// 0x8058F020, size 0x8, line 298
GFxTextImageDesc *GPtr<GFxTextImageDesc>::operator->() const {
    return this->pObject;
}

#ifdef NON_MATCHING
// 0x80588850, size 0x8, line 300. Compiles, but does not match the original code.
GPtr<GFxTranslator>::operator GFxTranslator *() const {
}
#endif

// 0x8058F030, size 0x8, line 300
GPtr<GFxTextImageDesc>::operator GFxTextImageDesc *() const {
    return this->pObject;
}

#endif

#ifdef UNIT_GThreads
// 0x805D4800, size 0x60, line 198
// TODO: GPtr<GWaitable::HandlerArray>::~GPtr()

// 0x805D4860, size 0x6C, line 233
// TODO: unk::GPtr & GPtr<GWaitable::HandlerArray>::operator=(GWaitable::HandlerArray *)

#endif
