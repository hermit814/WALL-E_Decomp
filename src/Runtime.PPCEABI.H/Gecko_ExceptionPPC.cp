// Gecko_ExceptionPPC.cp
// Functions are listed in the order of the original object.

struct __eti_init_info { void *eti_start; void *eti_end; void *code_start; unsigned long code_size; };
#define MAXFRAGMENTS 1
typedef struct FragmentInfo {
    __eti_init_info *eti_init_info;
    char *TOC;
    int active;
} FragmentInfo;
static FragmentInfo fragmentinfo[MAXFRAGMENTS];

// 0x806B0070, size 0x34
extern "C" int __register_fragment(struct __eti_init_info *info, char *TOC) {
    FragmentInfo *f;
    int i;

    for (i = 0, f = fragmentinfo; i < MAXFRAGMENTS; ++i, ++f) {
        if (f->active == 0) {
            f->eti_init_info = info;
            f->TOC = TOC;
            f->active = 1;
            return i;
        }
    }

    return -1;
}

// 0x806B00A4, size 0x28
extern "C" void __unregister_fragment(int fragmentID) {
    FragmentInfo *f;

    if (fragmentID >= 0 && fragmentID < MAXFRAGMENTS) {
        f = &fragmentinfo[fragmentID];
        f->eti_init_info = 0;
        f->TOC = 0;
        f->active = 0;
    }
}
