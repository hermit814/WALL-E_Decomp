#ifdef UNIT_GFxFontGlyphPacker
// 0x804C0D90, size 0x8, line 86
unsigned int GFxFont::GetGlyphShapeCount() const {
    return 0;
}

#endif

#ifdef UNIT_GFxFontManager
// 0x804C4410, size 0x8, line 93
unsigned int GFxFont::GetFontFlags() const {
    return this->Flags;
}

// 0x804C4500, size 0x8, line 133
bool GFxFont::HasVectorOrRasterGlyphs() const {
    return true;
}

#endif

#ifdef UNIT_GFxFontResource
// 0x804C8800, size 0x5C, line 37
// TODO: GFxFont::~GFxFont()

#endif
