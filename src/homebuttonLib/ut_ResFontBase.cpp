// ut_ResFontBase.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int FindGlyphIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPCQ36nw4hbm2ut11FontCodeMapUs(void *a0, void *a1, unsigned short a2);
extern "C" void __dl__FPv(void *);
#ifdef NON_MATCHING
extern "C" void GetGlyphFromIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPQ36nw4hbm2ut5GlyphUs(void *a0, void *a1, unsigned short a2);
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE4 { char b[4]; } xE4;
struct VObj_0_17_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(); };
#endif

// 0x8060242C, size 0x44, TODO: __ct__Q46nw4hbm2ut6detail11ResFontBaseFv
// 0x80602470, size 0x40, nw4hbm::ut::detail::ResFontBase::destructor
extern "C" void *__dt__Q46nw4hbm2ut6detail11ResFontBaseFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x806024B0, size 0xC, nw4hbm::ut::detail::ResFontBase::SetResourceBuffer
extern "C" void SetResourceBuffer__Q46nw4hbm2ut6detail11ResFontBaseFPvPQ36nw4hbm2ut15FontInformation(void *self, void *a1, void *a2) {
    *(void **)((char *)self + 0x10) = a1;
    *(void **)((char *)self + 0x14) = a2;
}

// 0x806024BC, size 0xC, nw4hbm::ut::detail::ResFontBase::GetWidth
extern "C" int GetWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned char *)((char *)*(int *)((char *)self + 0x14) + 0x15);
}

// 0x806024C8, size 0xC, nw4hbm::ut::detail::ResFontBase::GetHeight
extern "C" int GetHeight__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned char *)((char *)*(int *)((char *)self + 0x14) + 0x14);
}

// 0x806024D4, size 0xC, nw4hbm::ut::detail::ResFontBase::GetAscent
extern "C" int GetAscent__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned char *)((char *)*(int *)((char *)self + 0x14) + 0x16);
}

// 0x806024E0, size 0x14, nw4hbm::ut::detail::ResFontBase::GetDescent
extern "C" int GetDescent__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned char *)((char *)*(int *)((char *)self + 0x14) + 0x14) - *(unsigned char *)((char *)*(int *)((char *)self + 0x14) + 0x16);
}

// 0x806024F4, size 0x14, nw4hbm::ut::detail::ResFontBase::GetBaselinePos
extern "C" int GetBaselinePos__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(char *)((char *)*(int *)((char *)*(int *)((char *)self + 0x14) + 0x8) + 0x2);
}

// 0x80602508, size 0x10, nw4hbm::ut::detail::ResFontBase::GetCellHeight
extern "C" int GetCellHeight__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)self + 0x14) + 0x8) + 0x1);
}

// 0x80602518, size 0x10, nw4hbm::ut::detail::ResFontBase::GetCellWidth
extern "C" int GetCellWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned char *)*(int *)((char *)*(int *)((char *)self + 0x14) + 0x8);
}

// 0x80602528, size 0x10, nw4hbm::ut::detail::ResFontBase::GetMaxCharWidth
extern "C" int GetMaxCharWidth__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)self + 0x14) + 0x8) + 0x3);
}

// 0x80602538, size 0x8, nw4hbm::ut::detail::ResFontBase::GetType
extern "C" int GetType__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return 2;
}

// 0x80602540, size 0x10, nw4hbm::ut::detail::ResFontBase::GetTextureFormat
extern "C" int GetTextureFormat__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned short *)((char *)*(int *)((char *)*(int *)((char *)self + 0x14) + 0x8) + 0xa);
}

// 0x80602550, size 0x10, nw4hbm::ut::detail::ResFontBase::GetLineFeed
extern "C" int GetLineFeed__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(char *)((char *)*(int *)((char *)self + 0x14) + 0x1);
}

#ifdef NON_MATCHING
// 0x80602560, size 0x18, nw4hbm::ut::detail::ResFontBase::GetDefaultCharWidths. Compiles, but does not match the original code.
extern "C" int GetDefaultCharWidths__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return ((*(unsigned short *)((char *)*(void **)((char *)self + 0x14) + 0x4) << 16) & 0xffff00ff) | ((*(unsigned char *)((char *)*(void **)((char *)self + 0x14) + 0x6) & 0xff) << 8);
}
#endif

#ifdef NON_MATCHING
// 0x80602578, size 0x20, nw4hbm::ut::detail::ResFontBase::SetDefaultCharWidths. Compiles, but does not match the original code.
extern "C" int SetDefaultCharWidths__Q46nw4hbm2ut6detail11ResFontBaseFRCQ36nw4hbm2ut10CharWidths(void *self, void *a1) {
    void *t1 = *(void **)((char *)self + 0x14);
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)t1 + 0x4) = *(unsigned char *)a1;
    unsigned char t3 = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)t1 + 0x5) = t2;
    *(unsigned char *)((char *)t1 + 0x6) = t3;
    return t2;
}
#endif

// 0x80602598, size 0x98, nw4hbm::ut::detail::ResFontBase::SetAlternateChar
extern "C" int SetAlternateChar__Q46nw4hbm2ut6detail11ResFontBaseFUs(void *a0, unsigned short a1) {
    void *v1;
    int v2;
    v1 = *(void **)((char *)*(void **)((char *)a0 + 0x14) + 0x10);
    while (v1) {
        if (*(unsigned short *)v1 <= (unsigned int)a1 && a1 <= (unsigned int)*(unsigned short *)((char *)v1 + 0x2)) {
            v2 = FindGlyphIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPCQ36nw4hbm2ut11FontCodeMapUs(a0, v1, a1);
            goto lab7_1;
        }
        v1 = *(void **)((char *)v1 + 0x8);
    }
    v2 = 65535;
    lab7_1:;
    if ((unsigned short)v2 != 65535) {
        *(unsigned short *)((char *)*(void **)((char *)a0 + 0x14) + 0x2) = v2;
        return 1;
    }
    return 0;
}

// 0x80602630, size 0xC, nw4hbm::ut::detail::ResFontBase::SetLineFeed
extern "C" int SetLineFeed__Q46nw4hbm2ut6detail11ResFontBaseFi(void *self, int a1) {
    int t1 = *(int *)((char *)self + 0x14);
    *(unsigned char *)((char *)t1 + 0x1) = a1;
    return t1;
}

#ifdef NON_MATCHING
// 0x8060263C, size 0x4C, nw4hbm::ut::detail::ResFontBase::GetCharWidth. Compiles, but does not match the original code.
extern "C" int GetCharWidth__Q46nw4hbm2ut6detail11ResFontBaseCFUs(void *a0, unsigned short a1) {
    int t1 = ((VObj_0_17_005A *)a0)->f17();
    char loc_8[8];
    loc_8[0] = (unsigned int)t1 >> 24;
    loc_8[1] = (t1 >> 16) & 255;
    loc_8[2] = (t1 >> 8) & 255;
    return (signed char)((t1 >> 8) & 255);
}
#endif

#ifdef NON_MATCHING
// 0x80602688, size 0xEC, nw4hbm::ut::detail::ResFontBase::GetCharWidths. Compiles, but does not match the original code.
extern "C" void GetCharWidths__Q46nw4hbm2ut6detail11ResFontBaseCFUs(void *a0, unsigned short a1) {
    void *v1;
    int v2;
    unsigned short v3;
    void *v4;
    void *v5;
    v1 = *(void **)((char *)*(void **)((char *)a0 + 0x14) + 0x10);
    while (v1) {
        if (*(unsigned short *)v1 <= (unsigned int)a1 && a1 <= (unsigned int)*(unsigned short *)((char *)v1 + 0x2)) {
            v2 = FindGlyphIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPCQ36nw4hbm2ut11FontCodeMapUs(a0, v1, a1);
            goto lab7_1;
        }
        v1 = *(void **)((char *)v1 + 0x8);
    }
    v2 = 65535;
    lab7_1:;
    if ((unsigned short)v2 != 65535) {
        v3 = v2;
    } else {
        v3 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x14) + 0x2);
    }
    v4 = *(void **)((char *)*(void **)((char *)a0 + 0x14) + 0xc);
    while (v4) {
        if (*(unsigned short *)v4 <= (unsigned int)v3 && v3 <= (unsigned int)*(unsigned short *)((char *)v4 + 0x2)) {
            v5 = (void *)(((char *)v4 + (((v3 - *(unsigned short *)v4) << 2) - (v3 - *(unsigned short *)v4))) + 8);
            goto lab17_2;
        }
        v4 = *(void **)((char *)v4 + 0x4);
    }
    v5 = (void *)((char *)*(void **)((char *)a0 + 0x14) + 0x4);
    lab17_2:;
}
#endif

#ifdef NON_MATCHING
// 0x80602774, size 0xA4, nw4hbm::ut::detail::ResFontBase::GetGlyph. Compiles, but does not match the original code.
extern "C" void GetGlyph__Q46nw4hbm2ut6detail11ResFontBaseCFPQ36nw4hbm2ut5GlyphUs(void *a0, void *a1, unsigned short a2) {
    void *v1;
    int v2;
    unsigned short v3;
    v1 = *(void **)((char *)*(void **)((char *)a0 + 0x14) + 0x10);
    while (v1) {
        if (*(unsigned short *)v1 <= (unsigned int)a2 && a2 <= (unsigned int)*(unsigned short *)((char *)v1 + 0x2)) {
            v2 = FindGlyphIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPCQ36nw4hbm2ut11FontCodeMapUs(a0, v1, a2);
            goto lab7_1;
        }
        v1 = *(void **)((char *)v1 + 0x8);
    }
    v2 = 65535;
    lab7_1:;
    if ((unsigned short)v2 != 65535) {
        v3 = v2;
    } else {
        v3 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x14) + 0x2);
    }
    GetGlyphFromIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPQ36nw4hbm2ut5GlyphUs(a0, a1, v3);
}
#endif

// 0x80602818, size 0xC, nw4hbm::ut::detail::ResFontBase::GetEncoding
extern "C" int GetEncoding__Q46nw4hbm2ut6detail11ResFontBaseCFv(void *self) {
    return *(unsigned char *)((char *)*(int *)((char *)self + 0x14) + 0x7);
}

#ifdef NON_MATCHING
// 0x80602824, size 0xD4, nw4hbm::ut::detail::ResFontBase::FindGlyphIndex. Compiles, but does not match the original code.
extern "C" int FindGlyphIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPCQ36nw4hbm2ut11FontCodeMapUs(void *a0, void *a1, unsigned short a2) {
    switch ((int)*(unsigned short *)((char *)a1 + 0x4)) {
    case 0:
        return (unsigned short)(*(unsigned short *)((char *)a1 + 0xc) + (a2 - *(unsigned short *)a1));
    case 1:
        return *(unsigned short *)((char *)&((xE2 *)a1)[a2 - *(unsigned short *)a1] + 0xc);
    case 2: {
        void *v1 = (void *)((char *)a1 + 0xe);
        char *v2 = ((char *)&((xE4 *)((char *)a1 + 0xe))[*(unsigned short *)((char *)a1 + 0xc) - 1]);
        int v3 = 65535;
        while (v1 <= v2) {
            if (((unsigned short *)v1)[(((unsigned int)(((int)v2 - (int)v1) / 4) >> 31) + ((int)v2 - (int)v1) / 4) & 0x7ffffffe] < (unsigned int)a2) {
                v1 = (void *)((char *)&((xE2 *)((char *)v1 + 0x4))[(((unsigned int)(((int)v2 - (int)v1) / 4) >> 31) + ((int)v2 - (int)v1) / 4) & 0x7ffffffe]);
            } else {
                if (a2 >= (unsigned int)((unsigned short *)v1)[(((unsigned int)(((int)v2 - (int)v1) / 4) >> 31) + ((int)v2 - (int)v1) / 4) & 0x7ffffffe]) {
                    return *(unsigned short *)((char *)&((xE2 *)v1)[(((unsigned int)(((int)v2 - (int)v1) / 4) >> 31) + ((int)v2 - (int)v1) / 4) & 0x7ffffffe] + 0x2);
                }
                v2 = ((char *)&((xE2 *)((char *)v1 + -0x4))[(((unsigned int)(((int)v2 - (int)v1) / 4) >> 31) + ((int)v2 - (int)v1) / 4) & 0x7ffffffe]);
            }
        }
        return v3;
    }
    default:
        return 65535;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806028F8, size 0x104, nw4hbm::ut::detail::ResFontBase::GetGlyphFromIndex. Compiles, but does not match the original code.
extern "C" void GetGlyphFromIndex__Q46nw4hbm2ut6detail11ResFontBaseCFPQ36nw4hbm2ut5GlyphUs(void *a0, void *a1, unsigned short a2) {
    unsigned int t5;
    void *t1;
    void *t2;
    int t3;
    int t4;
    unsigned int t6;
    unsigned int t7;
    unsigned int t9;
    void *v3;
    unsigned short v1;
    void *v2;
    int t10;
    unsigned int t11;
    unsigned int t12;
    t1 = *(void **)((char *)a0 + 0x14);
    t2 = *(void **)((char *)t1 + 0x8);
    t3 = *(unsigned short *)((char *)t2 + 0xc) * *(unsigned short *)((char *)t2 + 0xe);
    t4 = *(unsigned char *)((char *)t2 + 0x1) + 1;
    t5 = a2 % t3;
    t6 = t5 / *(unsigned short *)((char *)t2 + 0xc);
    t7 = t5 % *(unsigned short *)((char *)t2 + 0xc) * (*(unsigned char *)t2 + 1);
    *(int *)a1 = *(int *)((char *)t2 + 0x14) + a2 / t3 * *(int *)((char *)t2 + 0x4);
    t9 = t6 * t4;
    v1 = a2;
    v2 = *(void **)((char *)t1 + 0xc);
    while (v2) {
        if (*(unsigned short *)v2 <= (unsigned int)v1 && v1 <= (unsigned int)*(unsigned short *)((char *)v2 + 0x2)) {
            t10 = v1 - *(unsigned short *)v2;
            v1 = (unsigned short)(((char *)v2 + ((t10 << 2) - t10)));
            v3 = (void *)(((char *)v2 + ((t10 << 2) - t10)) + 8);
            goto lab7_1;
        }
        v2 = *(void **)((char *)v2 + 0x4);
    }
    v3 = (void *)((char *)t1 + 0x4);
    lab7_1:;
    t11 = t7 + 1;
    t12 = t9 + 1;
    *(unsigned char *)((char *)a1 + 0x4) = *(unsigned char *)v3;
    *(unsigned char *)((char *)a1 + 0x5) = *(unsigned char *)((char *)v3 + 0x1);
    *(unsigned char *)((char *)a1 + 0x6) = *(unsigned char *)((char *)v3 + 0x2);
    *(unsigned char *)((char *)a1 + 0x7) = *(unsigned char *)((char *)t2 + 0x1);
    *(int *)((char *)a1 + 0x8) = *(unsigned short *)((char *)t2 + 0xa);
    *(unsigned short *)((char *)a1 + 0xc) = *(unsigned short *)((char *)t2 + 0x10);
    *(unsigned short *)((char *)a1 + 0xe) = *(unsigned short *)((char *)t2 + 0x12);
    *(unsigned short *)((char *)a1 + 0x10) = t11;
    *(unsigned short *)((char *)a1 + 0x12) = t12;
}
#endif
