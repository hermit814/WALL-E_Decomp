// Gecko_ExceptionPPC.cp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int fragmentinfo[];

#ifdef NON_MATCHING
// 0x806B0070, size 0x34. Compiles, but does not match the original code.
extern "C" int __register_fragment(int a0, int a1) {
    if (!fragmentinfo[2]) {
        fragmentinfo[0] = a0;
        fragmentinfo[1] = a1;
        fragmentinfo[2] = 1;
        return 0;
    }
    return -1;
}
#endif

// 0x806B00A4, size 0x28
extern "C" void __unregister_fragment(int a0) {
    if (a0) {
        return;
    }
    *(int *)((char *)fragmentinfo + a0 * 12) = 0;
    *(int *)((char *)fragmentinfo + a0 * 12 + 0x4) = 0;
    *(int *)((char *)fragmentinfo + a0 * 12 + 0x8) = 0;
}
