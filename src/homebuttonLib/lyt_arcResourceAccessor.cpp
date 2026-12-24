// lyt_arcResourceAccessor.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int ARCInitHandle(void *, void *);
extern "C" void *__ct__Q36nw4hbm3lyt16ResourceAccessorFv(void *);
extern "C" int __vt__Q36nw4hbm3lyt19ArcResourceAccessor[];
extern "C" int strcmp(const char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);

// 0x805F571C, size 0xDC, TODO: FindNameResource__37@unnamed@lyt_arcResourceAccessor_cpp@FP9ARCHandlePCc
// 0x805F57F8, size 0x148, TODO: GetResourceSub__37@unnamed@lyt_arcResourceAccessor_cpp@FP9ARCHandlePCcUlPCcPUl
// 0x805F5940, size 0x5C, nw4hbm::lyt::ArcResourceAccessor::constructor
extern "C" void *__ct__Q36nw4hbm3lyt19ArcResourceAccessorFv(void *self) {
    __ct__Q36nw4hbm3lyt16ResourceAccessorFv(self);
    *(int *)((char *)self + 0x28) = 0;
    *(int *)((char *)self + 0x2c) = 0;
    *(int *)self = (int)__vt__Q36nw4hbm3lyt19ArcResourceAccessor;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x24) = 0;
    *(void **)((char *)self + 0x28) = ((char *)self + 0x28);
    *(void **)((char *)self + 0x2c) = ((char *)self + 0x28);
    return self;
}

// 0x805F599C, size 0x7C, nw4hbm::lyt::ArcResourceAccessor::Attach
extern "C" int Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(void *self, void *a1, const char *a2) {
    if (!ARCInitHandle(a1, ((char *)self + 0x4))) {
        return 0;
    }
    *(void **)((char *)self + 0x20) = a1;
    strncpy((char *)((char *)self + 0x30), a2, 127);
    *(unsigned char *)((char *)self + 0xaf) = 0;
    return 1;
}

// 0x805F5A18, size 0x20, TODO: GetResource__Q36nw4hbm3lyt19ArcResourceAccessorFUlPCcPUl
// 0x805F5A38, size 0x70, nw4hbm::lyt::ArcResourceAccessor::GetFont
static inline int GetFont__Q36nw4hbm3lyt19ArcResourceAccessorFPCc_inl1(const char *t1, void *t2, void *t3) {
    for (; t3 != (char *)t2 + 0x28; t3 = *(void **)t3) {
        if (!strcmp(t1, (const char *)((char *)t3 + 0x8))) {
            return *(int *)((char *)t3 + 0x88);
        }
    }
    return 0;
}
extern "C" int GetFont__Q36nw4hbm3lyt19ArcResourceAccessorFPCc(void *self, const char *a1) {
    return GetFont__Q36nw4hbm3lyt19ArcResourceAccessorFPCc_inl1(a1, self, (void *)*(void **)((char *)self + 0x28));
}
