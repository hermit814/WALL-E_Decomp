// lyt_animation.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q36nw4hbm3lyt18AnimTransformBasic[];
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
#ifdef NON_MATCHING
struct VObj_0_13_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(); };
struct VObj_0_14_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(int, int); };
extern "C" void AddAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimationLink(void *, void *);
extern "C" void AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(void *, void *);
extern "C" int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const char *, const char *);
#endif

// 0x805F4B80, size 0xF0, TODO: GetStepCurveValue__27@unnamed@lyt_animation_cpp@FfPCQ46nw4hbm3lyt3res7StepKeyUl
// 0x805F4C70, size 0x1C4, TODO: GetHermiteCurveValue__27@unnamed@lyt_animation_cpp@FfPCQ46nw4hbm3lyt3res10HermiteKeyUl
// 0x805F4E34, size 0xC, nw4hbm::lyt::AnimTransform::GetFrameSize
extern "C" int GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(void *self) {
    return *(unsigned short *)((char *)*(int *)((char *)self + 0xc) + 0x8);
}

#ifdef NON_MATCHING
// 0x805F4E40, size 0x38, nw4hbm::lyt::AnimTransformBasic::constructor. Compiles, but does not match the original code.
extern "C" void __ct__Q36nw4hbm3lyt18AnimTransformBasicFv(void *self) {
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(float *)((char *)self + 0x10) = 0.0f;
    *(int *)self = (int)__vt__Q36nw4hbm3lyt18AnimTransformBasic;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(unsigned short *)((char *)self + 0x1c) = 0;
}
#endif

// 0x805F4E78, size 0x8C, nw4hbm::lyt::AnimTransformBasic::destructor
extern "C" void *__dt__Q36nw4hbm3lyt18AnimTransformBasicFv(void *a0, int a1) {
    if (a0) {
        *(int *)a0 = (int)__vt__Q36nw4hbm3lyt18AnimTransformBasic;
        if (*(int *)((char *)a0 + 0x18)) {
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0x18));
        }
        if (*(int *)((char *)a0 + 0x14)) {
            MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0x14));
        }
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}

// 0x805F4F04, size 0x148, TODO: SetResource__Q36nw4hbm3lyt18AnimTransformBasicFPCQ46nw4hbm3lyt3res14AnimationBlockPQ36nw4hbm3lyt16ResourceAccessor
#ifdef NON_MATCHING
// 0x805F504C, size 0x100, nw4hbm::lyt::AnimTransformBasic::Bind. Compiles, but does not match the original code.
extern "C" void Bind__Q36nw4hbm3lyt18AnimTransformBasicFPQ36nw4hbm3lyt4Paneb(void *a0, void *a1, bool a2) {
    void *t1 = *(void **)((char *)a0 + 0xc);
    int t2 = *(int *)((char *)t1 + 0x10);
    int v1 = 0;
    while ((unsigned short)v1 < (unsigned int)*(unsigned short *)((char *)*(void **)((char *)a0 + 0xc) + 0xe)) {
        int t3 = *(int *)((char *)t1 + t2 + (v1 & 65535) * 4);
        if (!*(unsigned char *)((char *)*(void **)((char *)a0 + 0xc) + t3 + 0x15)) {
            int t4 = ((VObj_0_13_005A *)a1)->f13();
            if (t4) {
                *(void **)((char *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)) + 0x8) = a0;
                *(unsigned short *)((char *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)) + 0xc) = v1;
                AddAnimationLink__Q36nw4hbm3lyt4PaneFPQ36nw4hbm3lyt13AnimationLink((void *)t4, (void *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)));
            }
        } else {
            int t5 = ((VObj_0_14_0600 *)a1)->f14((int)((char *)*(void **)((char *)a0 + 0xc) + t3), a2);
            if (t5) {
                *(void **)((char *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)) + 0x8) = a0;
                *(unsigned short *)((char *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)) + 0xc) = v1;
                AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink((void *)t5, (void *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)));
            }
        }
        v1++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x805F514C, size 0xBC, nw4hbm::lyt::AnimTransformBasic::Bind. Compiles, but does not match the original code.
extern "C" void Bind__Q36nw4hbm3lyt18AnimTransformBasicFPQ36nw4hbm3lyt8Material(void *a0, void *a1) {
    int t1 = *(int *)((char *)a0 + 0xc) + *(int *)((char *)*(int *)((char *)a0 + 0xc) + 0x10);
    int v1 = 0;
    while ((unsigned short)v1 < (unsigned int)*(unsigned short *)((char *)*(int *)((char *)a0 + 0xc) + 0xe)) {
        int t2 = *(int *)((char *)a0 + 0xc) + *(int *)((char *)t1 + (v1 & 65535) * 4);
        if (*(unsigned char *)((char *)t2 + 0x15) == 1) {
            if (EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc((const char *)((char *)a1 + 0x4), (const char *)t2)) {
                *(void **)((char *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)) + 0x8) = a0;
                *(unsigned short *)((char *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)) + 0xc) = v1;
                AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(a1, (void *)(*(int *)((char *)a0 + 0x18) + ((v1 & 65535) << 4)));
            }
        }
        v1++;
    }
}
#endif

// 0x805F5208, size 0x1F0, TODO: Animate__Q36nw4hbm3lyt18AnimTransformBasicFUlPQ36nw4hbm3lyt4Pane
// 0x805F53F8, size 0x2F0, TODO: Animate__Q36nw4hbm3lyt18AnimTransformBasicFUlPQ36nw4hbm3lyt8Material
// 0x805F56E8, size 0x34, TODO: FindAnimationLink__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut40LinkList<Q36nw4hbm3lyt13AnimationLink,0>PQ36nw4hbm3lyt13AnimTransform
