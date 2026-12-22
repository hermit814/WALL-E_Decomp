#ifdef UNIT_GFxStaticText
// 0x8054FE90, size 0x8, line 190
unsigned int GFxStaticTextRecordList::GetSize() const {
    return this->Records.Size;
}

// 0x8054F860, size 0x28, line 221
void GFxStaticTextCharacterDef::SetHasInstances(bool a0) {
    if (a0) {
        this->Flags = this->Flags | 2;
        return;
    } else {
        this->Flags = this->Flags & -3;
        return;
    }
}

// 0x8054FD70, size 0xC, line 223
bool GFxStaticTextCharacterDef::HasInstances() const {
    return (this->Flags >> 1) & 1;
}

// 0x80550220, size 0x24, line 227
// TODO: GFxStaticTextCharacterDef::GetBoundsLocal() const

// 0x80550250, size 0xC, line 234
unsigned int GFxStaticTextCharacterDef::GetResourceTypeCode() const {
    return 33280;
}

#endif

#ifdef UNIT_GFxTextField
// 0x8058A0C0, size 0xC, line 82
// TODO: bool GFxEditTextCharacterDef::IsWordWrap() const

// 0x8058A100, size 0xC, line 86
// TODO: bool GFxEditTextCharacterDef::IsMultiline() const

// 0x8058B5D0, size 0xC, line 90
// TODO: bool GFxEditTextCharacterDef::IsPassword() const

// 0x8058A0D0, size 0xC, line 98
// TODO: bool GFxEditTextCharacterDef::IsAutoSize() const

// 0x8058A020, size 0xC, line 102
// TODO: bool GFxEditTextCharacterDef::IsSelectable() const

// 0x8058B4F0, size 0xC, line 106
// TODO: bool GFxEditTextCharacterDef::IsBorder() const

// 0x8058B590, size 0xC, line 110
// TODO: bool GFxEditTextCharacterDef::IsHtml() const

// 0x8058A130, size 0xC, line 114
// TODO: bool GFxEditTextCharacterDef::DoesUseDeviceFont() const

// 0x8058B140, size 0xC, line 118
// TODO: bool GFxEditTextCharacterDef::HasLayout() const

// 0x8058A090, size 0xC, line 122
// TODO: bool GFxEditTextCharacterDef::IsAAForReadability() const

// 0x80589E60, size 0xC, line 126
// TODO: bool GFxEditTextCharacterDef::IsEmptyTextDef() const

// 0x80591E70, size 0xC, line 136
// TODO: unsigned int GFxEditTextCharacterDef::GetResourceTypeCode() const

// 0x8058B650, size 0x58, line 241
// TODO: GASTextField::GASTextField(GFxMovieDefImpl *, GFxASCharacter *, GFxResourceId)

// 0x8058B3A0, size 0x140, line 259
// TODO: GASTextFieldObject::GASTextFieldObject(GASGlobalContext *, GFxASCharacter *)

// 0x80591F20, size 0x8, line 266
GASObjectInterface::ObjectType GASTextFieldObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)12;
}

// 0x80591E80, size 0x9C, line 268
// TODO: GFxASCharacter * GASTextFieldObject::GetASCharacter()

#endif
