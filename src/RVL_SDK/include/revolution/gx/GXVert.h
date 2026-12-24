// 0x802C0828, size 0x10, line 348
extern "C" void GXPosition2f32(float x, float y) {
    *(volatile float *)0xCC008000 = x;
    *(volatile float *)0xCC008000 = y;
}

// 0x802C25A8, size 0x10, line 352
extern "C" void GXPosition2s16(short x, short y) {
    *(volatile short *)0xCC008000 = x;
    *(volatile short *)0xCC008000 = y;
}

// 0x802C0838, size 0x18, line 368
extern "C" void GXColor4u8(unsigned char r, unsigned char g, unsigned char b, unsigned char a) {
    *(volatile unsigned char *)0xCC008000 = r;
    *(volatile unsigned char *)0xCC008000 = g;
    *(volatile unsigned char *)0xCC008000 = b;
    *(volatile unsigned char *)0xCC008000 = a;
}

// 0x802C0870, size 0x10, line 380
extern "C" void GXTexCoord2f32(float s, float t) {
    *(volatile float *)0xCC008000 = s;
    *(volatile float *)0xCC008000 = t;
}
