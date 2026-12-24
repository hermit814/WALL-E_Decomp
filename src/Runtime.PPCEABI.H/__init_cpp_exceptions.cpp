// __init_cpp_exceptions.cpp
// Functions are listed in the order of the original object.

extern "C" {
struct __eti_init_info { void *eti_start; void *eti_end; void *code_start; unsigned long code_size; };
extern __eti_init_info _eti_init_info[];
extern int __register_fragment(struct __eti_init_info *info, char *TOC);
extern void __unregister_fragment(int fragmentID);
static int fragmentID = -2;
void __init_cpp_exceptions(void) {
    register char *temp;

    if (fragmentID == -2) {
        asm { mr temp, r2 }
        fragmentID = __register_fragment(_eti_init_info, temp);
    }
}
void __fini_cpp_exceptions(void) {
    if (fragmentID != -2) {
        __unregister_fragment(fragmentID);
        fragmentID = -2;
    }
}
}
