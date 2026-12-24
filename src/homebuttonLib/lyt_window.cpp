// lyt_window.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_14_7CEA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(const char *, int); };
struct VObj_0_21_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); };
struct VObj_0_3_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(void *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_008E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(void *); };
struct VObj_0_7_374B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(void *, int); };
extern "C" void AnimateSelf__Q36nw4hbm3lyt4PaneFUl(void *, unsigned long);
extern "C" int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const char *, const char *);
extern "C" int FindAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(void *, void *);
extern "C" void Free__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb(void *, void *, bool, bool);
extern "C" void UnbindAnimationSelf__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(void *, void *);
extern "C" void __destroy_arr(void *, void *, unsigned long, unsigned long);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q36nw4hbm2ut5ColorFv(void *, int);
extern "C" void *__dt__Q36nw4hbm3lyt4PaneFv(void *, int);
extern "C" int __vt__Q36nw4hbm3lyt6Window[];
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
extern "C" int typeInfo__Q36nw4hbm3lyt6Window[];
#ifdef NON_MATCHING
struct VObj_0_1_0600 { virtual void f0(); virtual int f1(int, int); };
extern "C" void DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(void *, void *, unsigned char, void *, void *, unsigned char);
extern "C" int IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc(void *, unsigned char);
extern "C" void SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(bool, unsigned char);
#endif

// 0x805FDA80, size 0x210, TODO: __ct__Q36nw4hbm3lyt6WindowFPCQ46nw4hbm3lyt3res6WindowRCQ36nw4hbm3lyt11ResBlockSet
// 0x805FDC90, size 0x144, nw4hbm::lyt::Window::destructor
extern "C" void *__dt__Q36nw4hbm3lyt6WindowFv(void *a0, int a1) {
    if (a0) {
        *(int *)a0 = (int)__vt__Q36nw4hbm3lyt6Window;
        if (*(int *)((char *)a0 + 0xfc)) {
            for (int v1 = 0; v1 < *(unsigned char *)((char *)a0 + 0x100); v1++) {
                ((VObj_0_0_E8EA *)*(void **)((char *)(*(int *)((char *)a0 + 0xfc) + v1 * 8) + 0x4))->f0(-1);
                MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)(*(int *)((char *)a0 + 0xfc) + v1 * 8) + 0x4));
            }
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0xfc));
        }
        if (*(void **)((char *)a0 + 0x28) && !*(unsigned char *)((char *)*(void **)((char *)a0 + 0x28) + 0x54)) {
            ((VObj_0_0_E8EA *)*(void **)((char *)a0 + 0x28))->f0(-1);
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0x28));
            *(int *)((char *)a0 + 0x28) = 0;
        }
        Free__Q46nw4hbm3lyt6detail11TexCoordAryFv((void *)((char *)a0 + 0xf4));
        if (((char *)a0 + 0xe4)) {
            __destroy_arr((void *)((char *)a0 + 0xe4), (void *)__dt__Q36nw4hbm2ut5ColorFv, 4, 4);
        }
        __dt__Q36nw4hbm3lyt4PaneFv(a0, 0);
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}

// 0x805FDDD4, size 0xFC, nw4hbm::lyt::Window::FindMaterialByName
static inline int FindMaterialByName__Q36nw4hbm3lyt6WindowFPCcb_inl1(void *t1, const char *t2, bool t3) {
    int *t5 = (int *)((char *)t1 + 0x28);
    if (*t5) {
        if (EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc((const char *)(*t5 + 4), t2)) {
            return *t5;
        }
    }
    for (int v1 = 0; v1 < *(const unsigned char *)((char *)t1 + 0x100); v1++) {
        t5 = (int *)((char *)t1 + 0xfc);
        if (EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc((const char *)(*(int *)((char *)(*t5 + v1 * 8) + 0x4) + 4), t2)) {
            return *(int *)((char *)(*t5 + (v1 << 3)) + 0x4);
        }
    }
    if (t3) {
        for (void *v2 = *(void **)((char *)t1 + 0x14); v2 != (void *)((char *)t1 + 0x14); v2 = *(void **)v2) {
            int t4 = ((VObj_0_14_7CEA *)((char *)v2 - 0x4))->f14(t2, 1);
            if (t4) {
                return t4;
            }
        }
    }
    return 0;
}
extern "C" int FindMaterialByName__Q36nw4hbm3lyt6WindowFPCcb(void *a0, const char *a1, bool a2) {
    return FindMaterialByName__Q36nw4hbm3lyt6WindowFPCcb_inl1(a0, a1, a2);
}

// 0x805FDED0, size 0xA4, nw4hbm::lyt::Window::FindAnimationLink
extern "C" int FindAnimationLink__Q36nw4hbm3lyt6WindowFPQ36nw4hbm3lyt13AnimTransform(void *a0, void *a1) {
    int t1 = FindAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(a0, a1);
    if (t1) {
        return t1;
    }
    for (int v1 = 0; v1 < *(unsigned char *)((char *)a0 + 0x100); v1++) {
        void *t2 = *(void **)((char *)(*(int *)((char *)a0 + 0xfc) + v1 * 8) + 0x4);
        int t3 = ((VObj_0_6_008E *)t2)->f6(a1);
        if (t3) {
            return t3;
        }
    }
    return 0;
}

// 0x805FDF74, size 0x94, nw4hbm::lyt::Window::SetAnimationEnable
extern "C" void SetAnimationEnable__Q36nw4hbm3lyt6WindowFPQ36nw4hbm3lyt13AnimTransformbb(void *self, void *a1, bool a2, bool a3) {
    int v1 = 0;
    while (v1 < *(unsigned char *)((char *)self + 0x100)) {
        ((VObj_0_7_374B *)*(int *)((char *)(*(int *)((char *)self + 0xfc) + v1 * 8) + 0x4))->f7(a1, a2);
        v1++;
    }
    SetAnimationEnable__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransformbb(self, a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x805FE008, size 0x2C, nw4hbm::lyt::Window::GetVtxColor. Compiles, but does not match the original code.
extern "C" void GetVtxColor__Q36nw4hbm3lyt6WindowCFUl(void *a0, unsigned long a1) {
    int v1;
    unsigned char t1 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xe5);
    unsigned char t2 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xe6);
    unsigned char t3 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xe7);
    *(unsigned char *)a0 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xe4);
    *(unsigned char *)((char *)a0 + 0x1) = t1;
    *(unsigned char *)((char *)a0 + 0x2) = t2;
    *(unsigned char *)((char *)a0 + 0x3) = t3;
}
#endif

#ifdef NON_MATCHING
// 0x805FE034, size 0x2C, nw4hbm::lyt::Window::SetVtxColor. Compiles, but does not match the original code.
extern "C" int SetVtxColor__Q36nw4hbm3lyt6WindowFUlQ36nw4hbm2ut5Color(void *self, unsigned long a1, int a2) {
    unsigned char t1 = *(unsigned char *)((char *)a2 + 0x1);
    *(unsigned char *)((char *)self + a1 * 4 + 0xe4) = *(unsigned char *)a2;
    unsigned char t2 = *(unsigned char *)((char *)a2 + 0x2);
    *(unsigned char *)((char *)self + a1 * 4 + 0xe5) = t1;
    unsigned char t3 = *(unsigned char *)((char *)a2 + 0x3);
    *(unsigned char *)((char *)self + a1 * 4 + 0xe6) = t2;
    *(unsigned char *)((char *)self + a1 * 4 + 0xe7) = t3;
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x805FE060, size 0x18, nw4hbm::lyt::Window::GetVtxColorElement. Compiles, but does not match the original code.
extern "C" int GetVtxColorElement__Q36nw4hbm3lyt6WindowCFUl(void *self, unsigned long a1) {
    return *(unsigned char *)((char *)(((char *)self + (a1 & 0xfffffffc)) + (a1 & 3)) + 0xe4);
}
#endif

#ifdef NON_MATCHING
// 0x805FE078, size 0x18, nw4hbm::lyt::Window::SetVtxColorElement. Compiles, but does not match the original code.
extern "C" void SetVtxColorElement__Q36nw4hbm3lyt6WindowFUlUc(void *self, unsigned long a1, unsigned char a2) {
    *(unsigned char *)((char *)(((char *)self + (a1 & 0xfffffffc)) + (a1 & 3)) + 0xe4) = a2;
}
#endif

// 0x805FE090, size 0x140, TODO: DrawSelf__Q36nw4hbm3lyt6WindowFRCQ36nw4hbm3lyt8DrawInfo
// 0x805FE1D0, size 0x90, nw4hbm::lyt::Window::AnimateSelf
extern "C" void AnimateSelf__Q36nw4hbm3lyt6WindowFUl(void *self, unsigned long a1) {
    AnimateSelf__Q36nw4hbm3lyt4PaneFUl(self, a1);
    if (*(unsigned char *)((char *)self + 0xcf) & 1 || !(a1 & 1)) {
        int v1 = 0;
        while (v1 < *(unsigned char *)((char *)self + 0x100)) {
            ((VObj_0_5_663C *)*(int *)((char *)(*(int *)((char *)self + 0xfc) + v1 * 8) + 0x4))->f5();
            v1++;
        }
    }
}

// 0x805FE260, size 0x90, nw4hbm::lyt::Window::UnbindAnimationSelf
extern "C" void UnbindAnimationSelf__Q36nw4hbm3lyt6WindowFPQ36nw4hbm3lyt13AnimTransform(void *self, void *a1) {
    int v1 = 0;
    while (v1 < *(unsigned char *)((char *)self + 0x100)) {
        ((VObj_0_3_6D01 *)*(int *)((char *)(*(int *)((char *)self + 0xfc) + v1 * 8) + 0x4))->f3(a1);
        v1++;
    }
    UnbindAnimationSelf__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimTransform(self, a1);
}

#ifdef NON_MATCHING
// 0x805FE2F0, size 0x114, nw4hbm::lyt::Window::DrawContent. Compiles, but does not match the original code.
extern "C" void DrawContent__Q36nw4hbm3lyt6WindowFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt15WindowFrameSizeUc(void *a0, void *a1, void *a2, unsigned char a3) {
    int tmp1[2];
    int tmp2[3];
    int t1 = IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc((void *)((char *)a0 + 0xe4), a3);
    void *t2 = *(void **)((char *)a0 + 0x28);
    int t3 = ((VObj_0_1_0600 *)t2)->f1(t1, a3);
    SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(t3, *(unsigned char *)((char *)a0 + 0xf5));
    void *v3;
    if (t3) {
        v3 = (void *)((char *)a0 + 0xe4);
    } else {
        v3 = 0;
    }
    float t4 = *(float *)((char *)a2 + 0x8);
    float t5 = *(float *)a2;
    int t6 = *(int *)((char *)a0 + 0xf8);
    unsigned char t7 = *(unsigned char *)((char *)a0 + 0xf5);
    float t8 = *(float *)((char *)a0 + 0xd8) + (*(float *)((char *)a0 + 0xd4) + (*(float *)((char *)a0 + 0x4c) - t5) - *(float *)((char *)a2 + 0x4));
    float t9 = *(float *)((char *)a1 + 0x4);
    *(float *)((char *)tmp1 + 0x4) = *(float *)((char *)a0 + 0xe0) + (*(float *)((char *)a0 + 0xdc) + (*(float *)((char *)a0 + 0x50) - t4) - *(float *)((char *)a2 + 0xc));
    float t10 = *(float *)a1;
    *(float *)tmp1 = t8;
    float t11 = t10 + t5 - *(float *)((char *)a0 + 0xd4);
    *(float *)((char *)tmp2 + 0x4) = t9 + t4 - *(float *)((char *)a0 + 0xdc);
    *(float *)tmp2 = t11;
    DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(tmp2, tmp1, t7, (void *)t6, v3, a3);
}
#endif

// 0x805FE404, size 0x5DC, TODO: DrawFrame__Q36nw4hbm3lyt6WindowFRCQ36nw4hbm4math4VEC2RCQ46nw4hbm3lyt6Window5FrameRCQ36nw4hbm3lyt15WindowFrameSizeUc
// 0x805FE9E0, size 0x6C8, TODO: DrawFrame4__Q36nw4hbm3lyt6WindowFRCQ36nw4hbm4math4VEC2PCQ46nw4hbm3lyt6Window5FrameRCQ36nw4hbm3lyt15WindowFrameSizeUc
// 0x805FF0A8, size 0xD30, TODO: DrawFrame8__Q36nw4hbm3lyt6WindowFRCQ36nw4hbm4math4VEC2PCQ46nw4hbm3lyt6Window5FrameRCQ36nw4hbm3lyt15WindowFrameSizeUc
// 0x805FFDD8, size 0x100, TODO: GetFrameSize__Q36nw4hbm3lyt6WindowFUcPCQ46nw4hbm3lyt6Window5Frame
// 0x805FFED8, size 0x28, nw4hbm::lyt::Window::GetFrameMaterial
extern "C" int GetFrameMaterial__Q36nw4hbm3lyt6WindowCFUl(void *self, unsigned long a1) {
    if (a1 >= *(unsigned char *)((char *)self + 0x100)) {
        return 0;
    } else {
        return *(int *)((char *)(*(int *)((char *)self + 0xfc) + (a1 << 3)) + 0x4);
    }
}

// 0x805FFF00, size 0x10, nw4hbm::lyt::Window::GetContentMaterial
extern "C" void GetContentMaterial__Q36nw4hbm3lyt6WindowCFv(void *self) {
    ((VObj_0_21_663C *)self)->f21();
}

// 0x805FFF10, size 0xC, nw4hbm::lyt::Window::GetRuntimeTypeInfo
extern "C" int GetRuntimeTypeInfo__Q36nw4hbm3lyt6WindowCFv(void *self) {
    return (int)typeInfo__Q36nw4hbm3lyt6Window;
}

// 0x805FFF1C, size 0x14, TODO: __sinit_\lyt_window_cpp
