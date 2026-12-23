// 0x802BE5B0, size 0x7C, line 94
bool UI::FontAssetBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    unsigned short t1;
    char *t2;
    this->glyphSize = *(unsigned short *)(0x2 + (char *)a1);
    this->glyphMapSize = *(unsigned short *)a1;
    this->glyphMap = (unsigned short *)((char *)a1 + 16);
    this->glyph = (unk::Glyph *)&a1[((CollisionMeshBlobAsset *)a1)->numTris];
    t2 = (char *)&a1[((CollisionMeshBlobAsset *)a1)->numTris];
    this->glyphUV = (UI::GlyphUV *)(t2 + *(unsigned short *)((char *)a1 + 0x2) * 12);
    this->fontHeight = (float)*(unsigned short *)((char *)a1 + 0x8);
    t2 = (char *)a1 + 0xa;
    unsigned short t3 = *(unsigned short *)t2;
    this->maxAscent = (float)*(unsigned short *)t2;
    return true;
}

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
