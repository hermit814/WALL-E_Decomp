#ifdef UNIT_GFxFontGlyphPacker
// 0x804C0D00, size 0x8C, line 71
// TODO: GFxTextureGlyph::~GFxTextureGlyph()

#endif

#ifdef UNIT_GFxFontResource
// 0x804CEEB0, size 0x8, line 227
GFxTextureGlyphData *GFxFontData::GetTextureGlyphData() const {
    return (GFxTextureGlyphData *)this->pTextureGlyphData.pObject;
}

// 0x804CEEC0, size 0x8, line 233
unsigned int GFxFontData::GetGlyphShapeCount() const {
    return this->Glyphs.Size;
}

// 0x804CEED0, size 0x8, line 240
char *GFxFontData::GetName() const {
    return this->Name;
}

// 0x804CEEE0, size 0x28, line 245
// TODO: bool GFxFontData::HasVectorOrRasterGlyphs() const

// 0x804CEF10, size 0x8, line 405
unsigned int GFxFontResource::GetResourceTypeCode() const {
    return 512;
}

// 0x804CEF20, size 0x68, line 406
// TODO: GFxResourceKey GFxFontResource::GetKey()

#endif

#ifdef UNIT_GFxTextField
// 0x8058B1F0, size 0x14, line 349
// TODO: char * GFxFontResource::GetName() const

// 0x8058B1D0, size 0x10, line 368
// TODO: bool GFxFontResource::IsItalic() const

// 0x8058B1E0, size 0x10, line 369
// TODO: bool GFxFontResource::IsBold() const

#endif
