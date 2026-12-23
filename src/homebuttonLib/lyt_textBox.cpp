// lyt_textBox.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void __dl__FPv(void *);
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
extern "C" int typeInfo__Q36nw4hbm3lyt7TextBox[];
#ifdef NON_MATCHING
extern "C" void GetTextColor__Q36nw4hbm3lyt7TextBoxCFUl(void *a0, unsigned long a1);
extern "C" int SetTextColor__Q36nw4hbm3lyt7TextBoxFUlQ36nw4hbm2ut5Color(void *self, unsigned long a1, int a2);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_24_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); };
extern "C" void __destroy_arr(void *, void *, unsigned long, unsigned long);
extern "C" void *__dt__Q36nw4hbm2ut5ColorFv(void *, int);
extern "C" void *__dt__Q36nw4hbm3lyt4PaneFv(void *, int);
extern "C" int __vt__Q36nw4hbm3lyt7TextBox[];
extern "C" void *memcpy(void *, const void *, unsigned long);
#endif

// 0x805FC3EC, size 0xB4, TODO: GetColor__25@unnamed@lyt_textBox_cpp@FRC11_GXColorS10
// 0x805FC4A0, size 0x2B4, TODO: __ct__Q36nw4hbm3lyt7TextBoxFPCQ46nw4hbm3lyt3res7TextBoxRCQ36nw4hbm3lyt11ResBlockSet
#ifdef NON_MATCHING
// 0x805FC754, size 0x190, nw4hbm::lyt::TextBox::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q36nw4hbm3lyt7TextBoxFv(void *self, int a1) {
    if (self) {
        int t1 = (*(unsigned char *)((char *)self + 0xfd) >> 7) & 1;
        *(int *)self = (int)__vt__Q36nw4hbm3lyt7TextBox;
        if (t1) {
            ((VObj_0_0_E8EA *)*(void **)((char *)self + 0xe0))->f0(-1);
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)self + 0xe0));
            *(unsigned char *)((char *)self + 0xfd) = *(unsigned char *)((char *)self + 0xfd) & -129;
        }
        *(int *)((char *)self + 0xe0) = 0;
        *(float *)((char *)self + 0xe4) = 0.0f;
        *(float *)((char *)self + 0xe8) = 0.0f;
        if (*(void **)((char *)self + 0x28) && !*(unsigned char *)((char *)*(void **)((char *)self + 0x28) + 0x54)) {
            ((VObj_0_0_E8EA *)*(void **)((char *)self + 0x28))->f0(-1);
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)self + 0x28));
            *(int *)((char *)self + 0x28) = 0;
        }
        ((VObj_0_24_663C *)self)->f24();
        __destroy_arr(((char *)self + 0xd8), __dt__Q36nw4hbm2ut5ColorFv, 4, 2);
        __dt__Q36nw4hbm3lyt4PaneFv(self, 0);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x805FC8E4, size 0x8, nw4hbm::lyt::TextBox::GetVtxColor. Compiles, but does not match the original code.
extern "C" void GetVtxColor__Q36nw4hbm3lyt7TextBoxCFUl(void *a0, unsigned long a1) {
    GetTextColor__Q36nw4hbm3lyt7TextBoxCFUl(a0, a1);
    return;
}
#endif

#ifdef NON_MATCHING
// 0x805FC8EC, size 0x2C, nw4hbm::lyt::TextBox::GetTextColor. Compiles, but does not match the original code.
extern "C" void GetTextColor__Q36nw4hbm3lyt7TextBoxCFUl(void *a0, unsigned long a1) {
    int v1;
    unsigned char t1 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xd9);
    unsigned char t2 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xda);
    unsigned char t3 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xdb);
    *(unsigned char *)a0 = *(unsigned char *)((char *)(a1 + (v1 << 2)) + 0xd8);
    *(unsigned char *)((char *)a0 + 0x1) = t1;
    *(unsigned char *)((char *)a0 + 0x2) = t2;
    *(unsigned char *)((char *)a0 + 0x3) = t3;
}
#endif

#ifdef NON_MATCHING
// 0x805FC918, size 0x48, nw4hbm::lyt::TextBox::SetVtxColor. Compiles, but does not match the original code.
extern "C" void SetVtxColor__Q36nw4hbm3lyt7TextBoxFUlQ36nw4hbm2ut5Color(void *a0, unsigned long a1, int a2) {
    int tmp1;
    unsigned char t1 = *(unsigned char *)((char *)a2 + 0x1);
    unsigned char t2 = *(unsigned char *)((char *)a2 + 0x2);
    unsigned char t3 = *(unsigned char *)((char *)a2 + 0x3);
    *((unsigned char *)&tmp1) = *(unsigned char *)a2;
    *(unsigned char *)((char *)&tmp1 + 0x1) = t1;
    *(unsigned char *)((char *)&tmp1 + 0x2) = t2;
    *(unsigned char *)((char *)&tmp1 + 0x3) = t3;
    SetTextColor__Q36nw4hbm3lyt7TextBoxFUlQ36nw4hbm2ut5Color(a0, a1 >> 1, (int)&tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x805FC960, size 0x2C, nw4hbm::lyt::TextBox::SetTextColor. Compiles, but does not match the original code.
extern "C" int SetTextColor__Q36nw4hbm3lyt7TextBoxFUlQ36nw4hbm2ut5Color(void *self, unsigned long a1, int a2) {
    unsigned char t1 = *(unsigned char *)((char *)a2 + 0x1);
    *(unsigned char *)((char *)self + a1 * 4 + 0xd8) = *(unsigned char *)a2;
    unsigned char t2 = *(unsigned char *)((char *)a2 + 0x2);
    *(unsigned char *)((char *)self + a1 * 4 + 0xd9) = t1;
    unsigned char t3 = *(unsigned char *)((char *)a2 + 0x3);
    *(unsigned char *)((char *)self + a1 * 4 + 0xda) = t2;
    *(unsigned char *)((char *)self + a1 * 4 + 0xdb) = t3;
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x805FC98C, size 0x18, nw4hbm::lyt::TextBox::GetVtxColorElement. Compiles, but does not match the original code.
extern "C" int GetVtxColorElement__Q36nw4hbm3lyt7TextBoxCFUl(void *self, unsigned long a1) {
    return *(unsigned char *)((char *)(((char *)self + ((a1 >> 1) & 0x7ffffffc)) + (a1 & 3)) + 0xd8);
}
#endif

#ifdef NON_MATCHING
// 0x805FC9A4, size 0x18, nw4hbm::lyt::TextBox::SetVtxColorElement. Compiles, but does not match the original code.
extern "C" void SetVtxColorElement__Q36nw4hbm3lyt7TextBoxFUlUc(void *self, unsigned long a1, unsigned char a2) {
    *(unsigned char *)((char *)(((char *)self + ((a1 >> 1) & 0x7ffffffc)) + (a1 & 3)) + 0xd8) = a2;
}
#endif

// 0x805FC9BC, size 0x568, TODO: DrawSelf__Q36nw4hbm3lyt7TextBoxFRCQ36nw4hbm3lyt8DrawInfo
// 0x805FCF24, size 0x42C, TODO: CalcLineRectImpl<w>__25@unnamed@lyt_textBox_cpp@FPQ36nw4hbm2ut4RectPQ36nw4hbm2ut17TextWriterBase<w>PCwifPb_i
#ifdef NON_MATCHING
// 0x805FD350, size 0x38, nw4hbm::ut::Font::GetCharStrmReader. Compiles, but does not match the original code.
extern "C" void GetCharStrmReader__Q36nw4hbm2ut4FontCFv(void *a0) {
    *(int *)a0 = 0;
    void *v1;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)v1 + 0x4);
    *(int *)((char *)a0 + 0x8) = *(int *)((char *)v1 + 0x8);
    *(int *)((char *)a0 + 0xc) = *(int *)((char *)v1 + 0xc);
}
#endif

// 0x805FD388, size 0x7C, TODO: AllocStringBuffer__Q36nw4hbm3lyt7TextBoxFUs
// 0x805FD404, size 0x4C, nw4hbm::lyt::TextBox::FreeStringBuffer
extern "C" void FreeStringBuffer__Q36nw4hbm3lyt7TextBoxFv(void *a0) {
    if (*(int *)((char *)a0 + 0xd4)) {
        MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0xd4));
        *(int *)((char *)a0 + 0xd4) = 0;
        *(unsigned short *)((char *)a0 + 0xf8) = 0;
    }
}

// 0x805FD450, size 0x68, TODO: SetString__Q36nw4hbm3lyt7TextBoxFPCwUs
#ifdef NON_MATCHING
// 0x805FD4B8, size 0xC8, nw4hbm::lyt::TextBox::SetString. Compiles, but does not match the original code.
extern "C" int SetString__Q36nw4hbm3lyt7TextBoxFPCwUsUs(void *a0, const wchar_t *a1, unsigned short a2, unsigned short a3) {
    if (!*(int *)((char *)a0 + 0xd4)) {
        return 0;
    }
    if (a2 >= (unsigned int)(unsigned short)((unsigned short)((*(unsigned short *)((char *)a0 + 0xf8) >> 1) - 1) & ~(-((__cntlzw(*(unsigned short *)((char *)a0 + 0xf8)) >> 5) & 1)))) {
        return 0;
    }
    unsigned short v1 = a3;
    if (a3 > (unsigned int)(unsigned short)((unsigned short)((unsigned short)((*(unsigned short *)((char *)a0 + 0xf8) >> 1) - 1) & ~(-((__cntlzw(*(unsigned short *)((char *)a0 + 0xf8)) >> 5) & 1))) - a2)) {
        v1 = (unsigned short)((unsigned short)((unsigned short)((*(unsigned short *)((char *)a0 + 0xf8) >> 1) - 1) & ~(-((__cntlzw(*(unsigned short *)((char *)a0 + 0xf8)) >> 5) & 1))) - a2);
    }
    memcpy((void *)(*(int *)((char *)a0 + 0xd4) + ((a2 & 65535) << 1)), a1, (v1 & 65535) << 1);
    *(unsigned short *)((char *)a0 + 0xfa) = a2 + v1;
    *(unsigned short *)((char *)*(void **)((char *)a0 + 0xd4) + ((a2 + v1) & 65535) * 2) = 0;
    return v1;
}
#endif

// 0x805FD580, size 0x40, nw4hbm::ut::Font::destructor
extern "C" void *__dt__Q36nw4hbm2ut4FontFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x805FD5C0, size 0x338, TODO: GetTextDrawRect__Q36nw4hbm3lyt7TextBoxCFPQ36nw4hbm2ut17TextWriterBase<w>
// 0x805FD8F8, size 0x168, TODO: CalcStringRectImpl<w>__25@unnamed@lyt_textBox_cpp@FPQ36nw4hbm2ut4RectPQ36nw4hbm2ut17TextWriterBase<w>PCwif_v
// 0x805FDA60, size 0xC, nw4hbm::lyt::TextBox::GetRuntimeTypeInfo
extern "C" int GetRuntimeTypeInfo__Q36nw4hbm3lyt7TextBoxCFv(void *self) {
    return (int)typeInfo__Q36nw4hbm3lyt7TextBox;
}

// 0x805FDA6C, size 0x14, TODO: __sinit_\lyt_textBox_cpp
