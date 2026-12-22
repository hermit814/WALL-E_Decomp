#ifdef UNIT_GFxStaticText
// 0x8054FAB0, size 0x8, line 181
void GFxTextLineBuffer::GlyphEntry::SetIndex(unsigned int a0) {
    this->Index = a0;
}

// 0x8054FA50, size 0x14, line 197
// TODO: void GFxTextLineBuffer::GlyphEntry::SetFontSize(unsigned int)

#ifdef NON_MATCHING
// 0x8054FA70, size 0x3C, line 283. Compiles, but does not match the original code.
void GFxTextLineBuffer::GlyphEntry::SetAdvance(int a0) {
    if (a0 >= 0) {
        unsigned short t1 = this->Flags;
        this->Advance = a0;
        this->Flags = t1 & -65;
        return;
    } else {
        int t2 = a0 >> 31;
        unsigned short t3 = this->Flags;
        int t4 = t3 | 64;
        this->Advance = (t2 ^ a0) - t2;
        this->Flags = t4;
        return;
    }
}
#endif

// 0x8054FAF0, size 0x1C, line 360
GFxTextLineBuffer::GlyphInserter::GlyphInserter(GFxTextLineBuffer::GlyphEntry *a0, unsigned int a1, GFxTextLineBuffer::GFxFormatDataEntry *a2) {
    this->pGlyphs = a0;
    this->pNextFormatData = a2;
    this->GlyphIndex = 0;
    this->GlyphsCount = a1;
    this->FormatDataIndex = 0;
}

#ifdef NON_MATCHING
// 0x8054F930, size 0x3C, line 382. Compiles, but does not match the original code.
void GFxTextLineBuffer::GlyphInserter::operator++() {
    int v1;
    if (this->pGlyphs && this->GlyphIndex < this->GlyphsCount) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (v1) {
        return;
    }
    this->GlyphIndex = this->GlyphIndex + 1;
}
#endif

#ifdef NON_MATCHING
// 0x8054FAD0, size 0x1C, line 396. Compiles, but does not match the original code.
GFxTextLineBuffer::GlyphEntry &GFxTextLineBuffer::GlyphInserter::GetGlyph() {
    this->pGlyphs[this->GlyphIndex].Flags = 0;
    return this->pGlyphs[this->GlyphIndex];
}
#endif

// 0x8054F9E0, size 0x60, line 402
// TODO: void GFxTextLineBuffer::GlyphInserter::AddFont(GFxFontHandle *)

// 0x8054F970, size 0x58, line 412
// TODO: void GFxTextLineBuffer::GlyphInserter::AddColor(GColor)

// 0x8054FB10, size 0x1C, line 683
// TODO: GFxTextLineBuffer::GlyphEntry * GFxTextLineBuffer::Line::GetGlyphs() const

// 0x8054FB30, size 0x24, line 700
void GFxTextLineBuffer::Line::SetDimensions(int a0, int a1) {
    if (this->MemSize & 0x80000000) {
        this->Data8.Width = a0;
        this->Data8.Height = a1;
        return;
    } else {
        this->Data32.Width = a0;
        this->Data32.Height = a1;
        return;
    }
}

// 0x8054FB60, size 0x34, line 704
void GFxTextLineBuffer::Line::SetOffset(const GPoint<float> &a0) {
    this->Data32.OffsetX = (int)a0.x;
    this->Data32.OffsetY = (int)a0.y;
}

// 0x8054F900, size 0x24, line 976
// TODO: void GFxTextLineBuffer::SetVisibleRect(const GRect<float> &)

// 0x8054F8F0, size 0x10, line 1027
// TODO: void GFxTextLineBuffer::SetStaticText()

#endif

#ifdef UNIT_GFxTextLineBuffer
#ifdef NON_MATCHING
// 0x805A1670, size 0x28, line 331. Compiles, but does not match the original code.
bool GFxTextLineBuffer::GlyphIterator::IsFinished() const {
    int v1;
    if (this->pGlyphs && this->pGlyphs < this->pEndGlyphs) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}
#endif

#endif
