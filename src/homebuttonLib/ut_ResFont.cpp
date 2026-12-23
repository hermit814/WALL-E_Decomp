// ut_ResFont.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q46nw4hbm2ut6detail11ResFontBaseFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q46nw4hbm2ut6detail11ResFontBaseFv(void *, int);
extern "C" int __vt__Q36nw4hbm2ut7ResFont[];

// 0x80602128, size 0x3C, nw4hbm::ut::ResFont::constructor
extern "C" void *__ct__Q36nw4hbm2ut7ResFontFv(void *self) {
    __ct__Q46nw4hbm2ut6detail11ResFontBaseFv(self);
    *(int *)self = (int)__vt__Q36nw4hbm2ut7ResFont;
    return self;
}

// 0x80602164, size 0x58, nw4hbm::ut::ResFont::destructor
extern "C" void *__dt__Q36nw4hbm2ut7ResFontFv(void *self, int a1) {
    if (self) {
        __dt__Q46nw4hbm2ut6detail11ResFontBaseFv(self, 0);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// 0x806021BC, size 0x144, TODO: SetResource__Q36nw4hbm2ut7ResFontFPv
#ifdef NON_MATCHING
// 0x80602300, size 0x12C, nw4hbm::ut::ResFont::Rebuild. Compiles, but does not match the original code.
extern "C" int Rebuild__Q36nw4hbm2ut7ResFontFPQ36nw4hbm2ut16BinaryFileHeader(void *a0, void *a1) {
    char *v1 = 0;
    void *v2 = a0;
    char *v3 = ((char *)a0 + *(unsigned short *)((char *)a0 + 0xc));
    for (int v4 = 0; v4 < *(unsigned short *)((char *)v2 + 0xe); v4++) {
        if (*(int *)v3 != 0x46494e46) {
            if (*(int *)v3 < 0x46494e46) {
                if (*(int *)v3 != 0x43574448) {
                    if (*(int *)v3 >= 0x43574448 || *(int *)v3 != 0x434d4150) {
                        return 0;
                    }
                    if (*(int *)((char *)v3 + 0x10)) {
                        *(int *)((char *)v3 + 0x10) = (int)((char *)v2 + *(int *)((char *)v3 + 0x10));
                    }
                } else if (*(int *)((char *)v3 + 0xc)) {
                    *(int *)((char *)v3 + 0xc) = (int)((char *)v2 + *(int *)((char *)v3 + 0xc));
                }
            } else if (*(int *)v3 != 0x54474c50) {
                if (*(int *)v3 >= 0x54474c50 || *(int *)v3 != 0x474c4752) {
                    return 0;
                }
            } else {
                *(int *)((char *)v3 + 0x1c) = (int)((char *)v2 + *(int *)((char *)v3 + 0x1c));
            }
        } else {
            int t1 = *(int *)((char *)v3 + 0x10);
            v1 = v3 + 8;
            *(int *)((char *)v3 + 0x10) = (int)((char *)v2 + t1);
            if (*(int *)((char *)v3 + 0x14)) {
                *(int *)((char *)v1 + 0xc) = (int)((char *)v2 + *(int *)((char *)v3 + 0x14));
            }
            if (*(int *)((char *)v1 + 0x10)) {
                *(int *)((char *)v1 + 0x10) = (int)((char *)v2 + *(int *)((char *)v1 + 0x10));
            }
        }
        v3 += *(int *)((char *)v3 + 0x4);
    }
    *(int *)v2 = 0x52464e55;
    return (int)v1;
}
#endif
