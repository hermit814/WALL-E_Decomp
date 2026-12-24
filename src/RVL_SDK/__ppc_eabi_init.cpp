// __ppc_eabi_init.cpp
// Functions are listed in the order of the original object.

extern "C" {
typedef void (*voidfunctionptr)(void);
extern voidfunctionptr _ctors[];
extern voidfunctionptr _dtors[];
extern void __OSPSInit(void);
extern void __OSFPRInit(void);
extern void __OSCacheInit(void);
extern void PPCHalt(void);
__declspec(section ".init") asm void __init_hardware(void);
__declspec(section ".init") asm void __flush_cache(void *address, unsigned int size);
void __init_user(void);
static void __init_cpp(void);
__declspec(weak) void exit(int status);
asm void __init_hardware(void) {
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
asm void __flush_cache(register void *address, register unsigned int size) {
    nofralloc
    lis r5, 0xffff
    ori r5, r5, 0xfff1
    and r5, r5, r3
    subf r3, r5, r3
    add r4, r4, r3
rept:
    dcbst r0, r5
    sync
    icbi r0, r5
    addic r5, r5, 0x8
    subic. r4, r4, 0x8
    bge rept
    isync
    blr
}
#pragma push
#pragma optimize_tail_call off
#pragma dont_inline on
void __init_user(void) {
    __init_cpp();
}
#pragma pop
static void __init_cpp(void) {
    voidfunctionptr *constructor;

    /*
     * call static initializers
     */
    for (constructor = _ctors; *constructor; constructor++) {
        (*constructor)();
    }
}
__declspec(weak) void exit(int status) {
    voidfunctionptr *destructor;

    /*
     * call destructors
     */
    for (destructor = _dtors; *destructor; destructor++) {
        (*destructor)();
    }

    PPCHalt();
}
}
