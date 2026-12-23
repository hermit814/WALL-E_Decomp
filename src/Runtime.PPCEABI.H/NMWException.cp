// NMWException.cp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);

// 0x806B02E0, size 0x104, TODO: __construct_new_array
// 0x806B03E4, size 0xBC, __partial_array_destructor::destructor
extern "C" void *__dt__26__partial_array_destructorFv(void *self, int a1) {
    if (self) {
        if ((unsigned int)*(int *)((char *)self + 0x10) < *(int *)((char *)self + 0x8) && *(int *)((char *)self + 0xc)) {
            int t1 = *(int *)self + *(int *)((char *)self + 0x4) * *(int *)((char *)self + 0x10);
            int v1 = t1;
            while (*(int *)((char *)self + 0x10)) {
                int t2 = v1 - *(int *)((char *)self + 0x4);
                ((void (*)(int, int))*(int *)((char *)self + 0xc))(t2, -1);
                *(int *)((char *)self + 0x10) = *(int *)((char *)self + 0x10) - 1;
                v1 = t2;
            }
        }
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// 0x806B04A0, size 0xF8, TODO: __construct_array
// 0x806B0598, size 0x78
extern "C" void __destroy_arr(void *a0, void *a1, unsigned long a2, unsigned long a3) {
    char *v1 = ((char *)a0 + (a2 * a3));
    for (unsigned long v2 = a3; v2; v2--) {
        v1 -= a2;
        ((void (*)(char *, int))a1)(v1, -1);
    }
}
