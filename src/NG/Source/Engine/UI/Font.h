#ifdef NON_MATCHING
// 0x802BE5B0, size 0x7C, line 94. Compiles, but does not match the original code.
bool UI::FontAssetBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    unsigned short t1 = *(unsigned short *)((char *)a1 + 0x2);
    this->glyphSize = t1;
    this->glyphMapSize = *(unsigned short *)a1;
    this->glyphMap = (unsigned short *)((char *)a1 + 0x10);
    this->glyph = (unk::Glyph *)&a1[*(int *)((char *)a1 + 0x4)];
    this->glyphUV = (UI::GlyphUV *)((char *)&a1[*(int *)((char *)a1 + 0x4)] + t1 * 12);
    this->fontHeight = (float)*(unsigned short *)((char *)a1 + 0x8);
    this->maxAscent = (float)*(unsigned short *)((char *)a1 + 0xa);
    return true;
}
#endif

// 0x802BE5A8, size 0x8, line 100
bool UI::FontAssetBlobEntity::ReplaceAssetCompleted() {
    return true;
}

// 0x802B7E4C, size 0x8, line 109
unk::Glyph *UI::FontAssetBlobEntity::GetGlyphArray() const {
    return this->glyph;
}

// 0x802B8D28, size 0x8, line 120
float UI::FontAssetBlobEntity::GetGlyphHeight() const {
    return this->fontHeight;
}

// 0x802B7E54, size 0x8, line 128
UI::GlyphUV *UI::FontAssetBlobEntity::GetGlyphUVArray() const {
    return this->glyphUV;
}

// 0x802B7E5C, size 0x8, line 156
unsigned short *UI::FontAssetBlobEntity::GetGlyphMap() const {
    return this->glyphMap;
}

// 0x802B7E6C, size 0x8, line 157
int UI::FontAssetBlobEntity::GetGlyphMapSize() const {
    return this->glyphMapSize;
}

// 0x802B7E64, size 0x8, line 569
unsigned int UI::FontAssetBlobEntity::GetGlyphSize() const {
    return this->glyphSize;
}
