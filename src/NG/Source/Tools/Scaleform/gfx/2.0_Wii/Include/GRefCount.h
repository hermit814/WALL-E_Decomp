// 0x8029A7E8, size 0x10, line 94
void GRefCountBaseImpl::Release(unsigned int a0) {
    this->pRefCountImpl->pRelease(this, a0);
}

// 0x8029DFF4, size 0x334, line 198
// TODO: GPtr<GFxRenderConfig>::~GPtr()

// 0x8029E7A0, size 0x334, line 198
// TODO: GPtr<Scaleform::FileOpener>::~GPtr()

// 0x8029EAD4, size 0x334, line 198
// TODO: GPtr<Scaleform::CustomCommandHandler>::~GPtr()

// 0x8029EE08, size 0x334, line 198
// TODO: GPtr<Scaleform::CustomTranslator>::~GPtr()

// 0x8029F13C, size 0x334, line 198
// TODO: GPtr<GFxFontMap>::~GPtr()

// 0x8029F470, size 0x334, line 198
// TODO: GPtr<GRendererWii>::~GPtr()

// 0x8029F7A4, size 0x334, line 198
// TODO: GPtr<Scaleform::CustomImageCreator>::~GPtr()

// 0x802A1318, size 0x334, line 198
// TODO: GPtr<GFxFontLib>::~GPtr()

// 0x802A6A9C, size 0x334, line 198
// TODO: GPtr<GFxMovieView>::~GPtr()

// 0x8029FAF4, size 0x8, line 298
Scaleform::CustomCommandHandler *GPtr<Scaleform::CustomCommandHandler>::operator->() const {
    return this->pObject;
}

// 0x8029FAFC, size 0x8, line 298
GFxFontMap *GPtr<GFxFontMap>::operator->() const {
    return this->pObject;
}

// 0x8029FB64, size 0x8, line 298
Scaleform::CustomTranslator *GPtr<Scaleform::CustomTranslator>::operator->() const {
    return this->pObject;
}

// 0x8029FDF4, size 0x8, line 298
GFxRenderConfig *GPtr<GFxRenderConfig>::operator->() const {
    return this->pObject;
}

// 0x802A1654, size 0x8, line 298
GFxFontLib *GPtr<GFxFontLib>::operator->() const {
    return this->pObject;
}

// 0x8029FB6C, size 0x8, line 300
GPtr<Scaleform::CustomTranslator>::operator Scaleform::CustomTranslator *() const {
    return this->pObject;
}

// 0x8029FDEC, size 0x8, line 300
GPtr<GFxRenderConfig>::operator GFxRenderConfig *() const {
    return this->pObject;
}

// 0x8029FDFC, size 0x8, line 300
GPtr<Scaleform::CustomCommandHandler>::operator Scaleform::CustomCommandHandler *() const {
    return this->pObject;
}

// 0x802A164C, size 0x8, line 300
GPtr<GFxFontLib>::operator GFxFontLib *() const {
    return this->pObject;
}

// 0x802A167C, size 0x8, line 300
GPtr<GFxFontMap>::operator GFxFontMap *() const {
    return this->pObject;
}
