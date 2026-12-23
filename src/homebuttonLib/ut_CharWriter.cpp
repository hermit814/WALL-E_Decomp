// ut_CharWriter.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);
#ifdef NON_MATCHING
extern "C" void SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(void *self, int a1, int a2);
extern "C" void SetTextColor__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5Color(void *a0, int a1);
struct VObj_0_1_005A { virtual void f0(); virtual int f1(); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
extern "C" int mLoadingTexture__Q36nw4hbm2ut10CharWriter[];
#endif

#ifdef NON_MATCHING
// 0x80600338, size 0x22C, nw4hbm::ut::CharWriter::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__Q36nw4hbm2ut10CharWriterFv(void *a0) {
    int tmp3;
    int tmp2;
    int tmp1;
    *(int *)a0 = -1;
    *(int *)((char *)a0 + 0x4) = -1;
    *(int *)((char *)a0 + 0x8) = -1;
    *(int *)((char *)a0 + 0xc) = -1;
    *(int *)((char *)a0 + 0x10) = -1;
    *(int *)((char *)a0 + 0x14) = -1;
    *(int *)((char *)a0 + 0x18) = -1;
    *(int *)((char *)a0 + 0x1c) = -1;
    *(unsigned char *)((char *)a0 + 0x42) = 255;
    *(unsigned char *)((char *)a0 + 0x43) = 0;
    *(float *)((char *)a0 + 0x44) = 0.0f;
    *(int *)((char *)a0 + 0x48) = 0;
    mLoadingTexture__Q36nw4hbm2ut10CharWriter[0] = 255;
    mLoadingTexture__Q36nw4hbm2ut10CharWriter[1] = 0;
    tmp1 = 0;
    tmp2 = -1;
    SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(a0, (int)&tmp1, (int)&tmp2);
    *(int *)((char *)a0 + 0x20) = 0;
    *(unsigned char *)((char *)a0 + 0x8) = *(unsigned char *)((char *)a0 + 0x18);
    *(unsigned char *)((char *)a0 + 0x9) = *(unsigned char *)((char *)a0 + 0x19);
    *(unsigned char *)((char *)a0 + 0xa) = *(unsigned char *)((char *)a0 + 0x1a);
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a0 + 0x1b);
    void *v4;
    if (0 != 1) {
        v4 = (void *)((char *)a0 + 0x18);
    } else {
        v4 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)v4;
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)v4 + 0x1);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)v4 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)v4 + 0x3);
    void *v5;
    if (*(int *)((char *)a0 + 0x20) != 2) {
        v5 = (void *)((char *)a0 + 0x18);
    } else {
        v5 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)v5;
    *(unsigned char *)((char *)a0 + 0x11) = *(unsigned char *)((char *)v5 + 0x1);
    *(unsigned char *)((char *)a0 + 0x12) = *(unsigned char *)((char *)v5 + 0x2);
    *(unsigned char *)((char *)a0 + 0x13) = *(unsigned char *)((char *)v5 + 0x3);
    void *v6;
    if (!*(int *)((char *)a0 + 0x20)) {
        v6 = (void *)((char *)a0 + 0x18);
    } else {
        v6 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0x14) = *(unsigned char *)v6;
    *(unsigned char *)((char *)a0 + 0x15) = *(unsigned char *)((char *)v6 + 0x1);
    *(unsigned char *)((char *)a0 + 0x16) = *(unsigned char *)((char *)v6 + 0x2);
    int t1 = *(unsigned char *)((char *)v6 + 0x3) * *(unsigned char *)((char *)a0 + 0x42);
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a0 + 0xb) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a0 + 0xf) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0x13) = *(unsigned char *)((char *)a0 + 0x13) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0x17) = t1 / 255;
    tmp3 = -1;
    SetTextColor__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5Color(a0, (int)&tmp3);
    *(float *)((char *)a0 + 0x2c) = 0.0f;
    *(float *)((char *)a0 + 0x24) = 1.0f;
    *(float *)((char *)a0 + 0x28) = 1.0f;
    *(float *)((char *)a0 + 0x30) = 0.0f;
    *(float *)((char *)a0 + 0x34) = 0.0f;
    *(int *)((char *)a0 + 0x38) = 1;
    *(int *)((char *)a0 + 0x3c) = 1;
    return a0;
}
#endif

// 0x80600564, size 0x40, nw4hbm::ut::CharWriter::destructor
extern "C" void *__dt__Q36nw4hbm2ut10CharWriterFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x806005A4, size 0x8, nw4hbm::ut::CharWriter::SetFont
extern "C" void SetFont__Q36nw4hbm2ut10CharWriterFRCQ36nw4hbm2ut4Font(void *self, void *a1) {
    *(void **)((char *)self + 0x48) = a1;
}

// 0x806005AC, size 0x8, nw4hbm::ut::CharWriter::GetFont
extern "C" int GetFont__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    return *(int *)((char *)self + 0x48);
}

// 0x806005B4, size 0xA78, TODO: SetupGX__Q36nw4hbm2ut10CharWriterFv
#ifdef NON_MATCHING
// 0x8060102C, size 0x44, nw4hbm::ut::CharWriter::SetColorMapping. Compiles, but does not match the original code.
extern "C" void SetColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(void *self, int a1, int a2) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x1);
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x2);
    unsigned char t3 = *(unsigned char *)((char *)a1 + 0x3);
    unsigned char t4 = *(unsigned char *)a2;
    unsigned char t5 = *(unsigned char *)((char *)a2 + 0x1);
    unsigned char t6 = *(unsigned char *)((char *)a2 + 0x2);
    unsigned char t7 = *(unsigned char *)((char *)a2 + 0x3);
    *(unsigned char *)self = *(unsigned char *)a1;
    *(unsigned char *)((char *)self + 0x1) = t1;
    *(unsigned char *)((char *)self + 0x2) = t2;
    *(unsigned char *)((char *)self + 0x3) = t3;
    *(unsigned char *)((char *)self + 0x4) = t4;
    *(unsigned char *)((char *)self + 0x5) = t5;
    *(unsigned char *)((char *)self + 0x6) = t6;
    *(unsigned char *)((char *)self + 0x7) = t7;
}
#endif

#ifdef NON_MATCHING
// 0x80601070, size 0x150, nw4hbm::ut::CharWriter::SetGradationMode. Compiles, but does not match the original code.
extern "C" void SetGradationMode__Q36nw4hbm2ut10CharWriterFQ46nw4hbm2ut10CharWriter13GradationMode(void *a0, int a1) {
    *(int *)((char *)a0 + 0x20) = a1;
    *(unsigned char *)((char *)a0 + 0x8) = *(unsigned char *)((char *)a0 + 0x18);
    *(unsigned char *)((char *)a0 + 0x9) = *(unsigned char *)((char *)a0 + 0x19);
    *(unsigned char *)((char *)a0 + 0xa) = *(unsigned char *)((char *)a0 + 0x1a);
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a0 + 0x1b);
    void *v1;
    if (a1 != 1) {
        v1 = (void *)((char *)a0 + 0x18);
    } else {
        v1 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)v1;
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)v1 + 0x1);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)v1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)v1 + 0x3);
    void *v2;
    if (*(int *)((char *)a0 + 0x20) != 2) {
        v2 = (void *)((char *)a0 + 0x18);
    } else {
        v2 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)v2;
    *(unsigned char *)((char *)a0 + 0x11) = *(unsigned char *)((char *)v2 + 0x1);
    *(unsigned char *)((char *)a0 + 0x12) = *(unsigned char *)((char *)v2 + 0x2);
    *(unsigned char *)((char *)a0 + 0x13) = *(unsigned char *)((char *)v2 + 0x3);
    void *v3;
    if (!*(int *)((char *)a0 + 0x20)) {
        v3 = (void *)((char *)a0 + 0x18);
    } else {
        v3 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0x14) = *(unsigned char *)v3;
    *(unsigned char *)((char *)a0 + 0x15) = *(unsigned char *)((char *)v3 + 0x1);
    *(unsigned char *)((char *)a0 + 0x16) = *(unsigned char *)((char *)v3 + 0x2);
    int t1 = *(unsigned char *)((char *)v3 + 0x3) * *(unsigned char *)((char *)a0 + 0x42);
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a0 + 0xb) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a0 + 0xf) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0x13) = *(unsigned char *)((char *)a0 + 0x13) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0x17) = t1 / 255;
}
#endif

#ifdef NON_MATCHING
// 0x806011C0, size 0x160, nw4hbm::ut::CharWriter::SetTextColor. Compiles, but does not match the original code.
extern "C" void SetTextColor__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5Color(void *a0, int a1) {
    unsigned char t1 = *(unsigned char *)a1;
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x1);
    unsigned char t3 = *(unsigned char *)((char *)a1 + 0x2);
    unsigned char t4 = *(unsigned char *)((char *)a1 + 0x3);
    *(unsigned char *)((char *)a0 + 0x8) = t1;
    *(unsigned char *)((char *)a0 + 0x9) = t2;
    *(unsigned char *)((char *)a0 + 0xa) = t3;
    *(unsigned char *)((char *)a0 + 0xb) = t4;
    *(unsigned char *)((char *)a0 + 0x18) = t1;
    *(unsigned char *)((char *)a0 + 0x19) = t2;
    *(unsigned char *)((char *)a0 + 0x1a) = t3;
    *(unsigned char *)((char *)a0 + 0x1b) = t4;
    void *v1;
    if (*(int *)((char *)a0 + 0x20) != 1) {
        v1 = (void *)((char *)a0 + 0x18);
    } else {
        v1 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)v1;
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)v1 + 0x1);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)v1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)v1 + 0x3);
    void *v2;
    if (*(int *)((char *)a0 + 0x20) != 2) {
        v2 = (void *)((char *)a0 + 0x18);
    } else {
        v2 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)v2;
    *(unsigned char *)((char *)a0 + 0x11) = *(unsigned char *)((char *)v2 + 0x1);
    *(unsigned char *)((char *)a0 + 0x12) = *(unsigned char *)((char *)v2 + 0x2);
    *(unsigned char *)((char *)a0 + 0x13) = *(unsigned char *)((char *)v2 + 0x3);
    void *v3;
    if (!*(int *)((char *)a0 + 0x20)) {
        v3 = (void *)((char *)a0 + 0x18);
    } else {
        v3 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0x14) = *(unsigned char *)v3;
    *(unsigned char *)((char *)a0 + 0x15) = *(unsigned char *)((char *)v3 + 0x1);
    *(unsigned char *)((char *)a0 + 0x16) = *(unsigned char *)((char *)v3 + 0x2);
    int t5 = *(unsigned char *)((char *)v3 + 0x3) * *(unsigned char *)((char *)a0 + 0x42);
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a0 + 0xb) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a0 + 0xf) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0x13) = *(unsigned char *)((char *)a0 + 0x13) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0x17) = t5 / 255;
}
#endif

#ifdef NON_MATCHING
// 0x80601320, size 0x180, nw4hbm::ut::CharWriter::SetTextColor. Compiles, but does not match the original code.
extern "C" void SetTextColor__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color(void *a0, int a1, int a2) {
    unsigned char t1 = *(unsigned char *)a1;
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x1);
    unsigned char t3 = *(unsigned char *)((char *)a1 + 0x2);
    unsigned char t4 = *(unsigned char *)((char *)a1 + 0x3);
    unsigned char t5 = *(unsigned char *)a2;
    unsigned char t6 = *(unsigned char *)((char *)a2 + 0x1);
    unsigned char t7 = *(unsigned char *)((char *)a2 + 0x2);
    unsigned char t8 = *(unsigned char *)((char *)a2 + 0x3);
    *(unsigned char *)((char *)a0 + 0x8) = t1;
    *(unsigned char *)((char *)a0 + 0x9) = t2;
    *(unsigned char *)((char *)a0 + 0xa) = t3;
    *(unsigned char *)((char *)a0 + 0xb) = t4;
    *(unsigned char *)((char *)a0 + 0x18) = t1;
    *(unsigned char *)((char *)a0 + 0x19) = t2;
    *(unsigned char *)((char *)a0 + 0x1a) = t3;
    *(unsigned char *)((char *)a0 + 0x1b) = t4;
    *(unsigned char *)((char *)a0 + 0x1c) = t5;
    *(unsigned char *)((char *)a0 + 0x1d) = t6;
    *(unsigned char *)((char *)a0 + 0x1e) = t7;
    *(unsigned char *)((char *)a0 + 0x1f) = t8;
    void *v1;
    if (*(int *)((char *)a0 + 0x20) != 1) {
        v1 = (void *)((char *)a0 + 0x18);
    } else {
        v1 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0xc) = *(unsigned char *)v1;
    *(unsigned char *)((char *)a0 + 0xd) = *(unsigned char *)((char *)v1 + 0x1);
    *(unsigned char *)((char *)a0 + 0xe) = *(unsigned char *)((char *)v1 + 0x2);
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)v1 + 0x3);
    void *v2;
    if (*(int *)((char *)a0 + 0x20) != 2) {
        v2 = (void *)((char *)a0 + 0x18);
    } else {
        v2 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0x10) = *(unsigned char *)v2;
    *(unsigned char *)((char *)a0 + 0x11) = *(unsigned char *)((char *)v2 + 0x1);
    *(unsigned char *)((char *)a0 + 0x12) = *(unsigned char *)((char *)v2 + 0x2);
    *(unsigned char *)((char *)a0 + 0x13) = *(unsigned char *)((char *)v2 + 0x3);
    void *v3;
    if (!*(int *)((char *)a0 + 0x20)) {
        v3 = (void *)((char *)a0 + 0x18);
    } else {
        v3 = (void *)((char *)a0 + 0x1c);
    }
    *(unsigned char *)((char *)a0 + 0x14) = *(unsigned char *)v3;
    *(unsigned char *)((char *)a0 + 0x15) = *(unsigned char *)((char *)v3 + 0x1);
    *(unsigned char *)((char *)a0 + 0x16) = *(unsigned char *)((char *)v3 + 0x2);
    int t9 = *(unsigned char *)((char *)v3 + 0x3) * *(unsigned char *)((char *)a0 + 0x42);
    *(unsigned char *)((char *)a0 + 0xb) = *(unsigned char *)((char *)a0 + 0xb) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)a0 + 0xf) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0x13) = *(unsigned char *)((char *)a0 + 0x13) * *(unsigned char *)((char *)a0 + 0x42) / 255;
    *(unsigned char *)((char *)a0 + 0x17) = t9 / 255;
}
#endif

// 0x806014A0, size 0x8, nw4hbm::ut::CharWriter::GetScaleH
extern "C" float GetScaleH__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    return *(float *)((char *)self + 0x24);
}

// 0x806014A8, size 0x8, nw4hbm::ut::CharWriter::GetScaleV
extern "C" float GetScaleV__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    return *(float *)((char *)self + 0x28);
}

#ifdef NON_MATCHING
// 0x806014B0, size 0xD0, nw4hbm::ut::CharWriter::SetFontSize. Compiles, but does not match the original code.
extern "C" void SetFontSize__Q36nw4hbm2ut10CharWriterFff(void *self, float a1, float a2) {
    void *t1 = *(void **)((char *)self + 0x48);
    void *t2 = *(void **)((char *)self + 0x48);
    float t3 = a2 / (float)((VObj_0_2_005A *)t1)->f2();
    int t4 = ((VObj_0_1_005A *)t2)->f1();
    *(float *)((char *)self + 0x28) = t3;
    *(float *)((char *)self + 0x24) = a1 / (float)t4;
}
#endif

#ifdef NON_MATCHING
// 0x80601580, size 0x64, nw4hbm::ut::CharWriter::GetFontWidth. Compiles, but does not match the original code.
extern "C" float GetFontWidth__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    void *t1 = *(void **)((char *)self + 0x48);
    return *(float *)((char *)self + 0x24) * (float)((VObj_0_1_005A *)t1)->f1();
}
#endif

#ifdef NON_MATCHING
// 0x806015E4, size 0x64, nw4hbm::ut::CharWriter::GetFontHeight. Compiles, but does not match the original code.
extern "C" float GetFontHeight__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    void *t1 = *(void **)((char *)self + 0x48);
    return *(float *)((char *)self + 0x28) * (float)((VObj_0_2_005A *)t1)->f2();
}
#endif

#ifdef NON_MATCHING
// 0x80601648, size 0x64, nw4hbm::ut::CharWriter::GetFontAscent. Compiles, but does not match the original code.
extern "C" float GetFontAscent__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    void *t1 = *(void **)((char *)self + 0x48);
    return *(float *)((char *)self + 0x28) * (float)((VObj_0_3_005A *)t1)->f3();
}
#endif

// 0x806016AC, size 0x8, nw4hbm::ut::CharWriter::IsWidthFixed
extern "C" int IsWidthFixed__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    return *(unsigned char *)((char *)self + 0x43);
}

// 0x806016B4, size 0x8, nw4hbm::ut::CharWriter::GetFixedWidth
extern "C" float GetFixedWidth__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    return *(float *)((char *)self + 0x44);
}

// 0x806016BC, size 0x13C, TODO: Print__Q36nw4hbm2ut10CharWriterFUs
// 0x806017F8, size 0xC, nw4hbm::ut::CharWriter::SetCursor
extern "C" void SetCursor__Q36nw4hbm2ut10CharWriterFff(void *self, float a1, float a2) {
    *(float *)((char *)self + 0x2c) = a1;
    *(float *)((char *)self + 0x30) = a2;
}

// 0x80601804, size 0x8, nw4hbm::ut::CharWriter::SetCursorX
extern "C" void SetCursorX__Q36nw4hbm2ut10CharWriterFf(void *self, float a1) {
    *(float *)((char *)self + 0x2c) = a1;
}

// 0x8060180C, size 0x8, nw4hbm::ut::CharWriter::SetCursorY
extern "C" void SetCursorY__Q36nw4hbm2ut10CharWriterFf(void *self, float a1) {
    *(float *)((char *)self + 0x30) = a1;
}

// 0x80601814, size 0x10, nw4hbm::ut::CharWriter::MoveCursorX
extern "C" void MoveCursorX__Q36nw4hbm2ut10CharWriterFf(void *self, float a1) {
    *(float *)((char *)self + 0x2c) = *(float *)((char *)self + 0x2c) + a1;
}

// 0x80601824, size 0x10, nw4hbm::ut::CharWriter::MoveCursorY
extern "C" void MoveCursorY__Q36nw4hbm2ut10CharWriterFf(void *self, float a1) {
    *(float *)((char *)self + 0x30) = *(float *)((char *)self + 0x30) + a1;
}

// 0x80601834, size 0x8, nw4hbm::ut::CharWriter::GetCursorX
extern "C" float GetCursorX__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    return *(float *)((char *)self + 0x2c);
}

// 0x8060183C, size 0x8, nw4hbm::ut::CharWriter::GetCursorY
extern "C" float GetCursorY__Q36nw4hbm2ut10CharWriterCFv(void *self) {
    return *(float *)((char *)self + 0x30);
}

// 0x80601844, size 0x284, TODO: PrintGlyph__Q36nw4hbm2ut10CharWriterFfffRCQ36nw4hbm2ut5Glyph
// 0x80601AC8, size 0x360, TODO: SetupGXWithColorMapping__Q36nw4hbm2ut10CharWriterFQ36nw4hbm2ut5ColorQ36nw4hbm2ut5Color
