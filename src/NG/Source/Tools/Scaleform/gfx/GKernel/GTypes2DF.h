#ifdef UNIT_GFxAction
// 0x804749B0, size 0xC, line 203
GPoint<float>::GPoint(float a0) {
    this->y = a0;
    this->x = a0;
}

// 0x80474990, size 0x14, line 278
unk::GPoint &GPoint<float>::operator=(const GPoint<float> &a0) {
    float t1 = a0.y;
    this->x = a0.x;
    this->y = t1;
    return *(unk::GPoint *)this;
}

#endif

#ifdef UNIT_GFxStaticText
// 0x8054FBF0, size 0x14, line 205
GPoint<float>::GPoint(const GPoint<float> &a0) {
    float t1 = a0.y;
    this->x = a0.x;
    this->y = t1;
}

#ifdef NON_MATCHING
// 0x8054FBA0, size 0x2C, line 288. Compiles, but does not match the original code.
unk::GPoint &GPoint<float>::operator-=(const GPoint<float> &a0) {
    float t1 = a0.x;
    float t2 = -t1;
    float t3 = this->x;
    float t4 = t3 + t2;
    this->y = this->y + -a0.y;
    this->x = t4;
    return *(unk::GPoint *)this;
}
#endif

// 0x8054FBD0, size 0x14, line 412
// TODO: unk::GPoint GRect<float>::TopLeft() const

#endif

#ifdef UNIT_GFxTextField
// 0x80592DA0, size 0x4, line 202
GPoint<float>::GPoint() {
}

// 0x80592DB0, size 0xC, line 204
GPoint<float>::GPoint(float a0, float a1) {
    this->x = a0;
    this->y = a1;
}

#endif
