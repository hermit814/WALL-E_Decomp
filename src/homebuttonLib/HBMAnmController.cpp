// HBMAnmController.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_20_ACEE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(int, int, int); };
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q210homebutton18GroupAnmController[];

// 0x805E9174, size 0x1C, homebutton::GroupAnmController::constructor
extern "C" void *__ct__Q210homebutton18GroupAnmControllerFv(void *self) {
    *(int *)((char *)self + 0x20) = 0;
    *(int *)self = (int)__vt__Q210homebutton18GroupAnmController;
    *(int *)((char *)self + 0x24) = 0;
    return self;
}

// 0x805E9190, size 0x40, homebutton::GroupAnmController::destructor
extern "C" void *__dt__Q210homebutton18GroupAnmControllerFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x805E91D0, size 0xB0, homebutton::GroupAnmController::do_calc
static inline void do_calc__Q210homebutton18GroupAnmControllerFv_inl1(void *t1, int t3) {
    int t2;
    int *t4 = (int *)((char *)t1 + 0x20);
    unsigned int v2 = *(int *)((char *)*t4 + 0x10);
    for (t2 = *t4 + 16; v2 == t2 == 0; v2 = *(int *)v2) {
        ((VObj_0_20_ACEE *)*(int *)((char *)v2 + 0x8))->f20(*(int *)((char *)t1 + 0x24), t3, 0);
    }
}
extern "C" void do_calc__Q210homebutton18GroupAnmControllerFv(void *a0) {
    int v1;
    if (*(int *)((char *)a0 + 0x14) == 1) {
        ((VObj_0_1_663C *)a0)->f1();
        *(float *)((char *)*(int *)((char *)a0 + 0x24) + 0x10) = *(float *)((char *)a0 + 0xc);
        v1 = 1;
    } else {
        v1 = 0;
    }
    do_calc__Q210homebutton18GroupAnmControllerFv_inl1(a0, v1);
}
