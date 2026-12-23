// lyt_drawInfo.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);
#ifdef NON_MATCHING
extern "C" void PSMTXIdentity(void *);
extern "C" int __vt__Q36nw4hbm3lyt8DrawInfo[];
extern "C" void *memset(void *, int, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x805F6A20, size 0x7C, nw4hbm::lyt::DrawInfo::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__Q36nw4hbm3lyt8DrawInfoFv(void *self) {
    *(int *)self = (int)__vt__Q36nw4hbm3lyt8DrawInfo;
    *(float *)((char *)self + 0x34) = 0.0f;
    *(float *)((char *)self + 0x38) = 0.0f;
    *(float *)((char *)self + 0x3c) = 0.0f;
    *(float *)((char *)self + 0x40) = 0.0f;
    *(float *)((char *)self + 0x44) = 1.0f;
    *(float *)((char *)self + 0x48) = 1.0f;
    *(float *)((char *)self + 0x4c) = 1.0f;
    memset(((char *)self + 0x50), 0, 1);
    PSMTXIdentity(((char *)self + 0x4));
    return self;
}
#endif

// 0x805F6A9C, size 0x40, nw4hbm::lyt::DrawInfo::destructor
extern "C" void *__dt__Q36nw4hbm3lyt8DrawInfoFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}
