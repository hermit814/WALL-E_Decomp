// lyt_group.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *, int, void *);
#ifdef NON_MATCHING
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(const char *, const char *);
extern "C" int Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *, int);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern "C" int __vt__Q36nw4hbm3lyt5Group[];
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
#endif

// 0x805F6ADC, size 0x10C, TODO: __ct__Q36nw4hbm3lyt5GroupFPCQ46nw4hbm3lyt3res5GroupPQ36nw4hbm3lyt4Pane
#ifdef NON_MATCHING
// 0x805F6BE8, size 0xA8, nw4hbm::lyt::Group::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q36nw4hbm3lyt5GroupFv(void *a0, int a1) {
    if (a0) {
        void *t1 = *(void **)((char *)a0 + 0x10);
        *(int *)a0 = (int)__vt__Q36nw4hbm3lyt5Group;
        void *v2 = t1;
        while (v2 != (void *)((char *)a0 + 0x10)) {
            void *t2 = *(void **)v2;
            int tmp1;
            tmp1 = (int)v2;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator((void *)((char *)a0 + 0xc), (int)&tmp1);
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], (int)v2);
            v2 = t2;
        }
        if (((char *)a0 + 0xc)) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv((void *)((char *)a0 + 0xc), 0);
        }
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x805F6C90, size 0xC8, nw4hbm::lyt::GroupContainer::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q36nw4hbm3lyt14GroupContainerFv(void *a0, int a1) {
    int tmp1;
    if (a0) {
        void *v2 = *(void **)((char *)a0 + 0x4);
        while (v2 != (void *)((char *)a0 + 0x4)) {
            void *v3 = v2;
            v2 = *(void **)v2;
            tmp1 = (int)v3;
            Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(a0, (int)&tmp1);
            if (!*(unsigned char *)((char *)v3 + 0x24)) {
                ((VObj_0_0_E8EA *)((char *)v3 + -0x4))->f0(-1);
                MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], (int)((char *)v3 + -0x4));
            }
        }
        if (a0) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv(a0, 0);
        }
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}
#endif

// 0x805F6D58, size 0x34, nw4hbm::lyt::GroupContainer::AppendGroup
extern "C" void AppendGroup__Q36nw4hbm3lyt14GroupContainerFPQ36nw4hbm3lyt5Group(void *a0, void *a1) {
    int tmp1;
    tmp1 = (int)((char *)a0 + 0x4);
    Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(a0, (int)&tmp1, (void *)((char *)a1 + 0x4));
}

#ifdef NON_MATCHING
// 0x805F6D8C, size 0x7C, nw4hbm::lyt::GroupContainer::FindGroupByName. Compiles, but does not match the original code.
extern "C" int FindGroupByName__Q36nw4hbm3lyt14GroupContainerFPCc(void *a0, const char *a1) {
    int t1 = *(int *)((char *)a0 + 0x4);
    unsigned int v1 = t1;
    while ((unsigned int)v1 != (unsigned int)((char *)a0 + 0x4)) {
        unsigned int t2 = v1 - 4;
        if (EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc((const char *)(t2 + 24), a1)) {
            return t2;
        }
        v1 = *(int *)v1;
    }
    return 0;
}
#endif
