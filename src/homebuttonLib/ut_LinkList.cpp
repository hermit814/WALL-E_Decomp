// ut_LinkList.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);

// 0x80601ED0, size 0x84, nw4hbm::ut::detail::LinkListImpl::destructor
extern "C" void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *self, int a1) {
    if (self) {
        void *t1 = *(void **)((char *)self + 0x4);
        void *v1 = t1;
        while (v1 != ((char *)self + 0x4)) {
            void *t2 = *(void **)v1;
            void *t3 = *(void **)((char *)v1 + 0x4);
            *(void **)((char *)t2 + 0x4) = t3;
            *(void **)t3 = t2;
            *(int *)self = *(int *)self - 1;
            *(int *)v1 = 0;
            *(int *)((char *)v1 + 0x4) = 0;
            v1 = t2;
        }
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// 0x80601F54, size 0x48, nw4hbm::ut::detail::LinkListImpl::Erase
extern "C" int Erase__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8Iterator(void *self, int a1) {
    int t1 = *(int *)a1;
    int t2 = *(int *)t1;
    unsigned int v1 = t1;
    while (v1 != t2) {
        int t3 = *(int *)v1;
        int t4 = *(int *)((char *)v1 + 0x4);
        *(int *)((char *)t3 + 0x4) = t4;
        *(int *)t4 = t3;
        *(int *)self = *(int *)self - 1;
        *(int *)v1 = 0;
        *(int *)((char *)v1 + 0x4) = 0;
        v1 = t3;
    }
    return t2;
}

// 0x80601F9C, size 0x2C, nw4hbm::ut::detail::LinkListImpl::Insert
extern "C" int Insert__Q46nw4hbm2ut6detail12LinkListImplFQ56nw4hbm2ut6detail12LinkListImpl8IteratorPQ36nw4hbm2ut12LinkListNode(void *self, int a1, void *a2) {
    int t1 = *(int *)a1;
    int t2 = *(int *)((char *)t1 + 0x4);
    *(int *)a2 = t1;
    *(int *)((char *)a2 + 0x4) = t2;
    *(void **)((char *)t1 + 0x4) = a2;
    *(void **)t2 = a2;
    *(int *)self = *(int *)self + 1;
    return (int)a2;
}
