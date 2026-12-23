// lyt_bounding.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(void *, void *);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q36nw4hbm3lyt4PaneFv(void *, int);
extern "C" int __vt__Q36nw4hbm3lyt8Bounding[];
extern "C" int typeInfo__Q36nw4hbm3lyt8Bounding[];

// 0x805F5AA8, size 0x3C, nw4hbm::lyt::Bounding::constructor
extern "C" void *__ct__Q36nw4hbm3lyt8BoundingFPCQ46nw4hbm3lyt3res8BoundingRCQ36nw4hbm3lyt11ResBlockSet(void *self, void *a1, void *a2) {
    __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(self, a1);
    *(int *)self = (int)__vt__Q36nw4hbm3lyt8Bounding;
    return self;
}

// 0x805F5AE4, size 0x58, nw4hbm::lyt::Bounding::destructor
extern "C" void *__dt__Q36nw4hbm3lyt8BoundingFv(void *self, int a1) {
    if (self) {
        __dt__Q36nw4hbm3lyt4PaneFv(self, 0);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// 0x805F5B3C, size 0x70, TODO: DrawSelf__Q36nw4hbm3lyt8BoundingFRCQ36nw4hbm3lyt8DrawInfo
// 0x805F5BAC, size 0x40, nw4hbm::ut::Color::destructor
extern "C" void *__dt__Q36nw4hbm2ut5ColorFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x805F5BEC, size 0xC, nw4hbm::lyt::Bounding::GetRuntimeTypeInfo
extern "C" int GetRuntimeTypeInfo__Q36nw4hbm3lyt8BoundingCFv(void *self) {
    return (int)typeInfo__Q36nw4hbm3lyt8Bounding;
}

// 0x805F5BF8, size 0x14, TODO: __sinit_\lyt_bounding_cpp
