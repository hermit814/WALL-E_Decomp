// __ppc_eabi_init.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void PPCHalt(void);
extern "C" void __OSCacheInit(void);
extern "C" float __OSFPRInit(void);
extern "C" void __OSPSInit(void);
extern "C" int _ctors[];
extern "C" int _dtors[];

// 0x800042E0, size 0x24
extern "C" asm void __init_hardware(void) {
    nofralloc
    mfmsr r0
    ori r0, r0, 0x2000
    mtmsr r0
    mflr r31
    bl __OSPSInit
    bl __OSFPRInit
    bl __OSCacheInit
    mtlr r31
    blr
}

// 0x80004304, size 0x34
extern "C" asm void __flush_cache(int a0, int a1) {
    nofralloc
    lis r5, 0xffff
    ori r5, r5, 0xfff1
    and r5, r5, r3
    subf r3, r5, r3
    add r4, r4, r3
L_80004318:
    dcbst r0, r5
    sync
    icbi r0, r5
    addic r5, r5, 0x8
    subic. r4, r4, 0x8
    bge L_80004318
    isync
    blr
}

#ifdef NON_MATCHING
// 0x8032A2D8, size 0x20. Compiles, but does not match the original code.
extern "C" void __init_user(void) {
    __init_cpp();
}
#endif

// 0x8032A2F8, size 0x48
extern "C" void __init_cpp(void) {
    int *v1 = _ctors;
    while (*v1) {
        ((void (*)())*v1)();
        v1++;
    }
}

// 0x8032A340, size 0x4C
extern "C" void exit(void) {
    int *v1 = _dtors;
    while (*v1) {
        ((void (*)())*v1)();
        v1++;
    }
    PPCHalt();
}
