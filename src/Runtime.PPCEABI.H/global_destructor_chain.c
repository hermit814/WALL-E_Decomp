// global_destructor_chain.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int __global_destructor_chain;

// 0x806B0764, size 0x18
void __register_global_object(int a0, int a1, int a2) {
    *(int *)a2 = __global_destructor_chain;
    *(int *)((char *)a2 + 0x4) = a1;
    *(int *)((char *)a2 + 0x8) = a0;
    __global_destructor_chain = a2;
}

#ifdef NON_MATCHING
// 0x806B077C, size 0x48. Compiles, but does not match the original code.
void __destroy_global_chain(void) {
    while (__global_destructor_chain) {
        __global_destructor_chain = *(int *)__global_destructor_chain;
        ((void (*)(int, int))*(int *)((char *)__global_destructor_chain + 0x4))(*(int *)((char *)__global_destructor_chain + 0x8), -1);
    }
}
#endif
