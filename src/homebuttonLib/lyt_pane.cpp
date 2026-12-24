// lyt_pane.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_16_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(int, int); };
struct VObj_0_16_374B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(void *, int); };
struct VObj_0_18_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); };
struct VObj_0_2_6D01 { virtual void f0(); virtual void f1(); virtual void f2(void *); };
struct VObj_0_20_98F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(void *, int, int); };
struct VObj_0_3_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(void *); };
struct VObj_0_4_196B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int, void *); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_0_5_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_008E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_374B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(void *, int); };
namespace nw4hbm { namespace lyt { namespace detail { int FindAnimationLink(nw4hbm::ut::LinkList<nw4hbm::lyt::AnimationLink, 0> *, nw4hbm::lyt::AnimTransform *); } } }
extern "C" int Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *, int, void *);
#ifdef NON_MATCHING
extern "C" int GetVtxPos__Q36nw4hbm3lyt4PaneCFv(void *a0);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_11_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual int f11(int); };
struct VObj_0_12_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(int, int); };
struct VObj_0_13_7CEA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(const char *, int); };
struct VObj_0_14_7CEA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(const char *, int); };
struct VObj_0_18_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(int); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
extern "C" int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const char *, const char *);
extern "C" int EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(const char *, const char *);
extern "C" int Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *, int);
extern "C" void GXLoadPosMtxImm(const void *, unsigned long);
extern "C" void GXSetCurrentMtx(unsigned long);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void PSMTXConcat(void *, void *, void *);
extern "C" void PSMTXCopy(void *, void *);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern "C" int __vt__Q36nw4hbm3lyt4Pane[];
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
extern "C" char *strncpy(char *, const char *, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x805FAEE8, size 0x128, nw4hbm::lyt::Pane::constructor. Compiles, but does not match the original code.
extern "C" bool __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(void *self, void *a1) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x9);
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x24) = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)self = (int)__vt__Q36nw4hbm3lyt4Pane;
    *(int *)((char *)self + 0x10) = 0;
    *(void **)((char *)self + 0x14) = ((char *)self + 0x14);
    *(void **)((char *)self + 0x18) = ((char *)self + 0x14);
    *(int *)((char *)self + 0x1c) = 0;
    *(void **)((char *)self + 0x20) = ((char *)self + 0x20);
    *(void **)((char *)self + 0x24) = ((char *)self + 0x20);
    *(float *)((char *)self + 0x4c) = 0.0f;
    *(float *)((char *)self + 0x50) = 0.0f;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x28) = 0;
    *(unsigned char *)((char *)self + 0xd0) = 0;
    *(unsigned char *)((char *)self + 0xcc) = t1;
    strncpy((char *)((char *)self + 0xb4), (const char *)((char *)a1 + 0xc), 16);
    strncpy((char *)((char *)self + 0xc4), (const char *)((char *)a1 + 0x1c), 8);
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0xa);
    float t3 = *(float *)((char *)a1 + 0x28);
    float t4 = *(float *)((char *)a1 + 0x2c);
    float t5 = *(float *)((char *)a1 + 0x30);
    float t6 = *(float *)((char *)a1 + 0x34);
    float t7 = *(float *)((char *)a1 + 0x38);
    float t8 = *(float *)((char *)a1 + 0x3c);
    float t9 = *(float *)((char *)a1 + 0x40);
    float t10 = *(float *)((char *)a1 + 0x44);
    float t11 = *(float *)((char *)a1 + 0x48);
    unsigned char t12 = *(unsigned char *)((char *)a1 + 0x8);
    *(float *)((char *)self + 0x2c) = *(float *)((char *)a1 + 0x24);
    *(float *)((char *)self + 0x30) = t3;
    *(float *)((char *)self + 0x34) = t4;
    *(float *)((char *)self + 0x38) = t5;
    *(float *)((char *)self + 0x3c) = t6;
    *(float *)((char *)self + 0x40) = t7;
    *(float *)((char *)self + 0x44) = t8;
    *(float *)((char *)self + 0x48) = t9;
    *(float *)((char *)self + 0x4c) = t10;
    *(float *)((char *)self + 0x50) = t11;
    *(unsigned char *)((char *)self + 0xcd) = t2;
    *(unsigned char *)((char *)self + 0xce) = t2;
    *(unsigned char *)((char *)self + 0xcf) = t12;
    return (bool)self;
}
#endif

#ifdef NON_MATCHING
// 0x805FB010, size 0x134, nw4hbm::lyt::Pane::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q36nw4hbm3lyt4PaneFv(void *a0, int a1) {
    int tmp1;
    if (a0) {
        void *v2 = *(void **)((char *)a0 + 0x14);
        *(int *)a0 = (int)__vt__Q36nw4hbm3lyt4Pane;
        while (v2 != (void *)((char *)a0 + 0x14)) {
            void *v3 = v2;
            v2 = *(void **)v2;
            tmp1 = (int)v3;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator((void *)((char *)a0 + 0x10), (int)&tmp1);
            if (!*(unsigned char *)((char *)v3 + 0xcc)) {
                ((VObj_0_0_E8EA *)((char *)v3 + -0x4))->f0(-1);
                MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], (int)((char *)v3 + -0x4));
            }
        }
        ((VObj_0_18_E8EA *)a0)->f18(0);
        if (*(void **)((char *)a0 + 0x28) && !*(unsigned char *)((char *)*(void **)((char *)a0 + 0x28) + 0x54)) {
            ((VObj_0_0_E8EA *)*(void **)((char *)a0 + 0x28))->f0(-1);
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0x28));
        }
        if (((char *)a0 + 0x1c)) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((void *)((char *)a0 + 0x1c), 0);
        }
        if (((char *)a0 + 0x10)) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((void *)((char *)a0 + 0x10), 0);
        }
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}
#endif

// 0x805FB144, size 0x50, nw4hbm::lyt::Pane::AppendChild
extern "C" void AppendChild__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt4Pane(void *a0, void *a1) {
    int tmp1;
    tmp1 = (int)((char *)a0 + 0x14);
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode((void *)((char *)a0 + 0x10), (int)&tmp1, (void *)((char *)a1 + 0x4));
    *(void **)((char *)a1 + 0xc) = a0;
}

#ifdef NON_MATCHING
// 0x805FB194, size 0xD0, nw4hbm::lyt::Pane::GetPaneRect. Compiles, but does not match the original code.
extern "C" void GetPaneRect__Q36nw4hbm3lyt4PaneCFRCQ36nw4hbm3lyt8DrawInfo(void *a0, void *a1) {
    *(float *)a0 = 0.0f;
    *(float *)((char *)a0 + 0x4) = 0.0f;
    *(float *)((char *)a0 + 0x8) = 0.0f;
    *(float *)((char *)a0 + 0xc) = 0.0f;
    int t1 = GetVtxPos__Q36nw4hbm3lyt4PaneCFv(a1);
    int v1;
    float t2 = *(float *)((char *)v1 + 0x40) - *(float *)((char *)v1 + 0x38);
    float t3 = t1 + *(float *)((char *)a1 + 0x4c);
    int v2;
    float t4 = v2 + *(float *)((char *)a1 + 0x50);
    *(float *)a0 = t1;
    *(float *)((char *)a0 + 0x4) = v2;
    *(float *)((char *)a0 + 0x8) = t3;
    *(float *)((char *)a0 + 0xc) = t4;
    int v3;
    if (t2 < 0.0f) {
        *(float *)((char *)a0 + 0x4) = -v2;
        *(float *)((char *)a0 + 0xc) = -(*(float *)((char *)a0 + 0xc));
        v3 = -v2;
    } else {
        v3 = t3;
    }
}
#endif

// 0x805FB264, size 0xC, nw4hbm::lyt::Pane::GetVtxColor
extern "C" void GetVtxColor__Q36nw4hbm3lyt4PaneCFUl(void *self, unsigned long a1) {
    *(int *)self = -1;
}

// 0x805FB270, size 0x4, nw4hbm::lyt::Pane::SetVtxColor
extern "C" void SetVtxColor__Q36nw4hbm3lyt4PaneFUlQ36nw4hbm2ut5Color(void *self, unsigned long a1, int a2) {
}

#ifdef NON_MATCHING
// 0x805FB274, size 0x28, nw4hbm::lyt::Pane::GetColorElement. Compiles, but does not match the original code.
extern "C" int GetColorElement__Q36nw4hbm3lyt4PaneCFUl(void *self, unsigned long a1) {
    if ((int)a1 == 16) {
        return *(unsigned char *)((char *)self + 0xcd);
    }
    return ((VObj_0_11_E2EA *)self)->f11(a1);
}
#endif

#ifdef NON_MATCHING
// 0x805FB29C, size 0x28, nw4hbm::lyt::Pane::SetColorElement. Compiles, but does not match the original code.
extern "C" void SetColorElement__Q36nw4hbm3lyt4PaneFUlUc(void *self, unsigned long a1, unsigned char a2) {
    if ((int)a1 == 16) {
        *(unsigned char *)((char *)self + 0xcd) = a2;
        return;
    }
    ((VObj_0_12_C6DC *)self)->f12(a1, a2);
    return;
}
#endif

// 0x805FB2C4, size 0x8, nw4hbm::lyt::Pane::GetVtxColorElement
extern "C" int GetVtxColorElement__Q36nw4hbm3lyt4PaneCFUl(void *self, unsigned long a1) {
    return 255;
}

// 0x805FB2CC, size 0x4, nw4hbm::lyt::Pane::SetVtxColorElement
extern "C" void SetVtxColorElement__Q36nw4hbm3lyt4PaneFUlUc(void *self, unsigned long a1, unsigned char a2) {
}

#ifdef NON_MATCHING
// 0x805FB2D0, size 0xAC, nw4hbm::lyt::Pane::FindPaneByName. Compiles, but does not match the original code.
extern "C" int FindPaneByName__Q36nw4hbm3lyt4PaneFPCcb(void *self, const char *a1, bool a2) {
    if (!!EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc((const char *)((char *)self + 0xb4), a1)) {
        return (int)self;
    }
    if (a2) {
        void *t1 = *(void **)((char *)self + 0x14);
        void *v1 = t1;
        while (v1 != ((char *)self + 0x14)) {
            int t2 = ((VObj_0_13_7CEA *)((char *)v1 + -0x4))->f13(a1, 1);
            if (t2) {
                return t2;
            }
            v1 = *(void **)v1;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x805FB37C, size 0xB8, nw4hbm::lyt::Pane::FindMaterialByName. Compiles, but does not match the original code.
extern "C" int FindMaterialByName__Q36nw4hbm3lyt4PaneFPCcb(void *a0, const char *a1, bool a2) {
    if (*(int *)((char *)a0 + 0x28)) {
        int t1 = *(int *)((char *)a0 + 0x28) + 4;
        if (EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc((const char *)t1, a1)) {
            return *(int *)((char *)a0 + 0x28);
        }
    }
    if (a2) {
        void *v1 = *(void **)((char *)a0 + 0x14);
        while (v1 != (void *)((char *)a0 + 0x14)) {
            int t3 = ((VObj_0_14_7CEA *)((char *)v1 + -0x4))->f14(a1, 1);
            if (t3) {
                return t3;
            }
            v1 = *(void **)v1;
        }
    }
    return 0;
}
#endif

// 0x805FB434, size 0x300, TODO: CalculateMtx__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo
// 0x805FB734, size 0x84, nw4hbm::lyt::Pane::Draw
static inline void *Draw__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo_inl1(char *t1, void *t2, void *t3) {
    for (; t3 != t1 + 0x14; t3 = *(void **)t3) {
        ((VObj_0_3_6D01 *)((char *)t3 - 0x4))->f3(t2);
    }
    return t3;
}
extern "C" void Draw__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo(void *self, void *a1) {
    if (*(unsigned char *)((char *)self + 0xcf) & 1) {
        ((VObj_0_4_663C *)self)->f4();
        void *v1 = *(void **)((char *)self + 0x14);
        v1 = Draw__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo_inl1((char *)self, a1, v1);
    }
}

// 0x805FB7B8, size 0x7C, TODO: DrawSelf__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo
// 0x805FB834, size 0x8C, nw4hbm::lyt::Pane::Animate
static inline void Animate__Q36nw4hbm3lyt4PaneFUl_inl1(unsigned long t1, void *t2) {
    ((VObj_0_6_663C *)t2)->f6();
    if (*(unsigned char *)((char *)t2 + 0xcf) & 1 || !(t1 & 1)) {
        for (void *v1 = *(void **)((char *)t2 + 0x14); v1 == (char *)t2 - -20 == 0; v1 = *(void **)v1) {
            ((VObj_0_5_E8EA *)((char *)v1 - 0x4))->f5(t1);
        }
    }
}
extern "C" void Animate__Q36nw4hbm3lyt4PaneFUl(void *self, unsigned long a1) {
    Animate__Q36nw4hbm3lyt4PaneFUl_inl1(a1, self);
}

// 0x805FB8C0, size 0xB4, nw4hbm::lyt::Pane::AnimateSelf
static inline void AnimateSelf__Q36nw4hbm3lyt4PaneFUl_inl1(char *t1, unsigned long t2, void *t3) {
    for (void *v1 = (void *)*(void **)t1; v1 != t1; v1 = *(void **)v1) {
        if (!*(unsigned char *)((char *)v1 + 0xe)) {
            ((VObj_0_4_196B *)*(void **)((char *)v1 + 0x8))->f4(*(unsigned short *)((char *)v1 + 0xc), t3);
        }
    }
    if (*(unsigned char *)((char *)t3 + 0xcf) & 1 || !(t2 & 1)) {
        void **t4 = (void **)((char *)t3 + 0x28);
        if (*t4) {
            ((VObj_0_5_663C *)*t4)->f5();
        }
    }
}
extern "C" void AnimateSelf__Q36nw4hbm3lyt4PaneFUl(void *self, unsigned long a1) {
    AnimateSelf__Q36nw4hbm3lyt4PaneFUl_inl1((char *)self + 0x20, a1, self);
}

// 0x805FB974, size 0x1C, nw4hbm::lyt::Pane::BindAnimation
extern "C" void BindAnimation__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformb(void *self, void *a1, bool a2) {
    ((VObj_0_2_6D01 *)a1)->f2(self);
}

// 0x805FB990, size 0x90, nw4hbm::lyt::Pane::UnbindAnimation
static inline void *UnbindAnimation__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformb_inl1(void *t1, bool t2, void *t3, void *t4) {
    for (; t4 != (char *)t3 + 0x14; t4 = *(void **)t4) {
        ((VObj_0_16_374B *)((char *)t4 - 0x4))->f16(t1, t2);
    }
    return t4;
}
extern "C" void UnbindAnimation__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformb(void *self, void *a1, bool a2) {
    ((VObj_0_18_663C *)self)->f18();
    if (a2) {
        void *v1 = *(void **)((char *)self + 0x14);
        v1 = UnbindAnimation__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformb_inl1(a1, a2, self, v1);
    }
}

// 0x805FBA20, size 0x18, nw4hbm::lyt::Pane::UnbindAllAnimation
extern "C" void UnbindAllAnimation__Q36nw4hbm3lyt4PaneFb(void *self, bool a1) {
    ((VObj_0_16_C6DC *)self)->f16(0, a1);
}

#ifdef NON_MATCHING
// 0x805FBA38, size 0xA0, nw4hbm::lyt::Pane::UnbindAnimationSelf. Compiles, but does not match the original code.
extern "C" void UnbindAnimationSelf__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(void *a0, void *a1) {
    if (*(void **)((char *)a0 + 0x28)) {
        ((VObj_0_3_663C *)*(void **)((char *)a0 + 0x28))->f3();
    }
    void *t1 = *(void **)((char *)a0 + 0x20);
    void *v2 = t1;
    while (v2 != (void *)((char *)a0 + 0x20)) {
        void *t2 = *(void **)v2;
        if (!a1 || (unsigned int)*(int *)((char *)v2 + 0x8) == (unsigned int)a1) {
            int tmp1;
            tmp1 = (int)v2;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator((void *)((char *)a0 + 0x1c), (int)&tmp1);
            *(int *)((char *)v2 + 0x8) = 0;
            *(unsigned short *)((char *)v2 + 0xc) = 0;
        }
        v2 = t2;
    }
}
#endif

// 0x805FBAD8, size 0x34, nw4hbm::lyt::Pane::AddAnimationLink
extern "C" void AddAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimationLink(void *a0, void *a1) {
    int tmp1;
    tmp1 = (int)((char *)a0 + 0x20);
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode((void *)((char *)a0 + 0x1c), (int)&tmp1, a1);
}

// 0x805FBB0C, size 0x78, nw4hbm::lyt::Pane::FindAnimationLink
extern "C" int FindAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(void *a0, void *a1) {
    int t1 = nw4hbm::lyt::detail::FindAnimationLink((nw4hbm::ut::LinkList<nw4hbm::lyt::AnimationLink, 0> *)((char *)a0 + 0x1c), (nw4hbm::lyt::AnimTransform *)a1);
    if (t1) {
        return t1;
    }
    void *t2 = *(void **)((char *)a0 + 0x28);
    if (t2) {
        int t3 = ((VObj_0_6_008E *)t2)->f6(a1);
        if (t3) {
            return t3;
        }
    }
    return 0;
}

// 0x805FBB84, size 0xB8, nw4hbm::lyt::Pane::SetAnimationEnable
static inline void SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb_inl1(void *t2, void *t3, bool t4, bool t5) {
    if (t5) {
        for (void *v1 = *(void **)((char *)t2 + 0x14); v1 != (void *)((char *)t2 + 0x14); v1 = *(void **)v1) {
            ((VObj_0_20_98F4 *)((char *)v1 - 0x4))->f20(t3, t4, t5);
        }
    }
}
extern "C" void SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb(void *a0, void *a1, bool a2, bool a3) {
    int t1 = nw4hbm::lyt::detail::FindAnimationLink((nw4hbm::ut::LinkList<nw4hbm::lyt::AnimationLink, 0> *)((char *)a0 + 0x1c), (nw4hbm::lyt::AnimTransform *)a1);
    if (t1) {
        *(bool *)((char *)t1 + 0xe) = a2 == 0;
    }
    void **t6 = (void **)((char *)a0 + 0x28);
    if (*t6) {
        ((VObj_0_7_374B *)*t6)->f7(a1, a2);
    }
    SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb_inl1(a0, a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x805FBC3C, size 0x108, nw4hbm::lyt::Pane::LoadMtx. Compiles, but does not match the original code.
extern "C" void LoadMtx__Q36nw4hbm3lyt4PaneFRCQ36nw4hbm3lyt8DrawInfo(void *a0, void *a1) {
    int *v3;
    int tmp1[13];
    if ((*(unsigned char *)((char *)a1 + 0x50) >> 7) & 1) {
        PSMTXConcat((void *)((char *)a1 + 0x4), (void *)((char *)a0 + 0x84), tmp1);
        if (*(float *)((char *)a1 + 0x40) - *(float *)((char *)a1 + 0x38) < 0.0f) {
            *(int *)((char *)tmp1 + 0x4) = -(*(float *)((char *)tmp1 + 0x4));
            *(int *)((char *)tmp1 + 0x14) = -(*(float *)((char *)tmp1 + 0x14));
            *(int *)((char *)tmp1 + 0x24) = -(*(float *)((char *)tmp1 + 0x24));
        }
        v3 = tmp1;
    } else {
        int *v2;
        if (*(float *)((char *)a1 + 0x40) - *(float *)((char *)a1 + 0x38) < 0.0f) {
            PSMTXCopy((void *)((char *)a0 + 0x84), tmp1);
            *(int *)((char *)tmp1 + 0x4) = -(*(float *)((char *)tmp1 + 0x4));
            *(int *)((char *)tmp1 + 0x14) = -(*(float *)((char *)tmp1 + 0x14));
            *(int *)((char *)tmp1 + 0x24) = -(*(float *)((char *)tmp1 + 0x24));
            v2 = tmp1;
        } else {
            v2 = (int *)((char *)a0 + 0x84);
        }
        v3 = v2;
    }
    GXLoadPosMtxImm(v3, 0);
    GXSetCurrentMtx(0);
}
#endif

#ifdef NON_MATCHING
// 0x805FBD44, size 0x100, nw4hbm::lyt::Pane::GetVtxPos. Compiles, but does not match the original code.
extern "C" int GetVtxPos__Q36nw4hbm3lyt4PaneCFv(void *a0) {
    switch (*(unsigned char *)((char *)a0 + 0xcc) % 3) {
    case 1:
        break;
    case 2:
        break;
    }
    switch (*(unsigned char *)((char *)a0 + 0xcc) / 3) {
    case 1:
        break;
    case 2:
        break;
    }
    return 0.0f;
}
#endif

// 0x805FBE44, size 0x8, nw4hbm::lyt::Pane::GetMaterial
extern "C" int GetMaterial__Q36nw4hbm3lyt4PaneCFv(void *self) {
    return *(int *)((char *)self + 0x28);
}

// 0x805FBE4C, size 0x10, TODO: __sinit_\lyt_pane_cpp
