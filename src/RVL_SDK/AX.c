// AX.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void OSRegisterVersion(int);
void __AXAllocInit(void);
void __AXAllocQuit(void);
void __AXAuxInit(void);
void __AXAuxQuit(void);
void __AXClInit(void);
void __AXClQuit(void);
void __AXOutInit(int);
void __AXOutQuit(void);
void __AXSPBInit(void);
void __AXSPBQuit(void);
void __AXVPBInit(void);
void __AXVPBQuit(void);
extern int __AXVersion;
extern int __init;

// 0x802C6064, size 0x54
void AXInit(void) {
    if (!__init) {
        OSRegisterVersion(__AXVersion);
        __AXAllocInit();
        __AXVPBInit();
        __AXSPBInit();
        __AXAuxInit();
        __AXClInit();
        __AXOutInit(0);
        __init = 1;
    }
}

// 0x802C60B8, size 0x48
void AXQuit(void) {
    if (__init) {
        __AXOutQuit();
        __AXAllocQuit();
        __AXVPBQuit();
        __AXSPBQuit();
        __AXAuxQuit();
        __AXClQuit();
        __init = 0;
    }
}

// 0x802C6100, size 0x8
int AXIsInit(void) {
    return __init;
}
