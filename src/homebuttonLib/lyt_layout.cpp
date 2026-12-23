// lyt_layout.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
struct VObj_0_15_374B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(void *, int); };
struct VObj_0_16_374B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(void *, int); };
struct VObj_0_2_663C { virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_0_20_98F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(void *, int, int); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_0_4_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
#ifdef NON_MATCHING
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *, int);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q36nw4hbm3lyt14GroupContainerFv(void *, int);
extern "C" void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern "C" int __vt__Q36nw4hbm3lyt6Layout[];
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
#endif

// 0x805F6E08, size 0x1A0, TODO: SetTagProcessorImpl__24@unnamed@lyt_layout_cpp@FPQ36nw4hbm3lyt4PanePQ36nw4hbm2ut19TagProcessorBase<w>
#ifdef NON_MATCHING
// 0x805F6FA8, size 0x48, nw4hbm::lyt::Layout::constructor. Compiles, but does not match the original code.
extern "C" void __ct__Q36nw4hbm3lyt6LayoutFv(void *self) {
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)self = (int)__vt__Q36nw4hbm3lyt6Layout;
    *(int *)((char *)self + 0x4) = 0;
    *(void **)((char *)self + 0x8) = ((char *)self + 0x8);
    *(void **)((char *)self + 0xc) = ((char *)self + 0x8);
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(float *)((char *)self + 0x18) = 0.0f;
    *(float *)((char *)self + 0x1c) = 0.0f;
    *(unsigned char *)((char *)self + 0x20) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x805F6FF0, size 0x128, nw4hbm::lyt::Layout::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q36nw4hbm3lyt6LayoutFv(void *a0, int a1) {
    int tmp1;
    if (a0) {
        *(int *)a0 = (int)__vt__Q36nw4hbm3lyt6Layout;
        if (*(int *)((char *)a0 + 0x14)) {
            __dt__Q36nw4hbm3lyt14GroupContainerFv((void *)*(int *)((char *)a0 + 0x14), -1);
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0x14));
        }
        if (*(void **)((char *)a0 + 0x10) && !*(unsigned char *)((char *)*(void **)((char *)a0 + 0x10) + 0xd0)) {
            ((VObj_0_0_E8EA *)*(void **)((char *)a0 + 0x10))->f0(-1);
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0x10));
        }
        void *v2 = *(void **)((char *)a0 + 0x8);
        while (v2 != (void *)((char *)a0 + 0x8)) {
            void *v3 = v2;
            v2 = *(void **)v2;
            tmp1 = (int)v3;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator((void *)((char *)a0 + 0x4), (int)&tmp1);
            ((VObj_0_0_E8EA *)((char *)v3 + -0x4))->f0(-1);
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], (int)((char *)v3 + -0x4));
        }
        if (((char *)a0 + 0x4)) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((void *)((char *)a0 + 0x4), 0);
        }
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}
#endif

// 0x805F7118, size 0x304, TODO: Build__Q36nw4hbm3lyt6LayoutFPCvPQ36nw4hbm3lyt16ResourceAccessor
// 0x805F741C, size 0x188, TODO: CreateAnimTransform__Q36nw4hbm3lyt6LayoutFPCvPQ36nw4hbm3lyt16ResourceAccessor
// 0x805F75A4, size 0x24, nw4hbm::lyt::Layout::BindAnimation
extern "C" void BindAnimation__Q36nw4hbm3lyt6LayoutFPQ36nw4hbm3lyt13AnimTransform(void *self, void *a1) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_15_374B *)*(int *)((char *)self + 0x10))->f15(a1, 1);
}

// 0x805F75C8, size 0x24, nw4hbm::lyt::Layout::UnbindAnimation
extern "C" void UnbindAnimation__Q36nw4hbm3lyt6LayoutFPQ36nw4hbm3lyt13AnimTransform(void *self, void *a1) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_16_374B *)*(int *)((char *)self + 0x10))->f16(a1, 1);
}

// 0x805F75EC, size 0x14, nw4hbm::lyt::Layout::UnbindAllAnimation
extern "C" void UnbindAllAnimation__Q36nw4hbm3lyt6LayoutFv(void *self) {
    ((VObj_0_4_E8EA *)self)->f4(0);
}

// 0x805F7600, size 0x24, nw4hbm::lyt::Layout::SetAnimationEnable
extern "C" void SetAnimationEnable__Q36nw4hbm3lyt6LayoutFPQ36nw4hbm3lyt13AnimTransformb(void *self, void *a1, bool a2) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_20_98F4 *)*(int *)((char *)self + 0x10))->f20(a1, a2, 1);
}

// 0x805F7624, size 0x20, nw4hbm::lyt::Layout::CalculateMtx
extern "C" void CalculateMtx__Q36nw4hbm3lyt6LayoutFRCQ36nw4hbm3lyt8DrawInfo(void *self, void *a1) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_2_663C *)*(int *)((char *)self + 0x10))->f2();
}

// 0x805F7644, size 0x20, nw4hbm::lyt::Layout::Draw
extern "C" void Draw__Q36nw4hbm3lyt6LayoutFRCQ36nw4hbm3lyt8DrawInfo(void *self, void *a1) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_3_663C *)*(int *)((char *)self + 0x10))->f3();
}

// 0x805F7664, size 0x20, nw4hbm::lyt::Layout::Animate
extern "C" void Animate__Q36nw4hbm3lyt6LayoutFUl(void *self, unsigned long a1) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_5_663C *)*(int *)((char *)self + 0x10))->f5();
}

#ifdef NON_MATCHING
// 0x805F7684, size 0x6C, nw4hbm::lyt::Layout::GetLayoutRect. Compiles, but does not match the original code.
extern "C" float GetLayoutRect__Q36nw4hbm3lyt6LayoutCFv(void *a0) {
    int v1;
    if (*(unsigned char *)((char *)v1 + 0x20) == 1) {
        float t1 = -(*(float *)((char *)v1 + 0x1c)) * 0.5f;
        float t2 = *(float *)((char *)v1 + 0x1c) * 0.5f;
        float t3 = -(*(float *)((char *)v1 + 0x18)) * 0.5f;
        *(float *)((char *)a0 + 0x8) = *(float *)((char *)v1 + 0x18) * 0.5f;
        *(float *)a0 = t3;
        *(float *)((char *)a0 + 0x4) = t2;
        *(float *)((char *)a0 + 0xc) = t1;
        return t2;
    }
    float t4 = *(float *)((char *)v1 + 0x1c);
    float t5 = *(float *)((char *)v1 + 0x18);
    *(float *)a0 = 0.0f;
    *(float *)((char *)a0 + 0x4) = 0.0f;
    *(float *)((char *)a0 + 0x8) = t5;
    *(float *)((char *)a0 + 0xc) = t4;
    return t5;
}
#endif

// 0x805F76F0, size 0x1A4, TODO: SetTagProcessor__Q36nw4hbm3lyt6LayoutFPQ36nw4hbm2ut19TagProcessorBase<w>
// 0x805F7894, size 0x220, TODO: BuildPaneObj__Q36nw4hbm3lyt6LayoutFlPCvRCQ36nw4hbm3lyt11ResBlockSet
