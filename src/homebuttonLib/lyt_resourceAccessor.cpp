// lyt_resourceAccessor.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q36nw4hbm3lyt16ResourceAccessor[];

// 0x805FC394, size 0x40, nw4hbm::lyt::ResourceAccessor::destructor
extern "C" void *__dt__Q36nw4hbm3lyt16ResourceAccessorFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x805FC3D4, size 0x10, nw4hbm::lyt::ResourceAccessor::constructor
extern "C" void *__ct__Q36nw4hbm3lyt16ResourceAccessorFv(void *self) {
    *(int *)self = (int)__vt__Q36nw4hbm3lyt16ResourceAccessor;
    return self;
}

// 0x805FC3E4, size 0x8, nw4hbm::lyt::ResourceAccessor::GetFont
extern "C" int GetFont__Q36nw4hbm3lyt16ResourceAccessorFPCc(void *self, const char *a1) {
    return 0;
}
