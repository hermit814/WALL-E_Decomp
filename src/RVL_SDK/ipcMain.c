// ipcMain.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int IPCBufferHi;
extern int IPCBufferLo;
extern int IPCCurrentBufferHi;
extern int IPCCurrentBufferLo;
extern int Initialized;
int __OSGetIPCBufferHi(void);
int __OSGetIPCBufferLo(void);

// 0x8030E410, size 0x4C
void IPCInit(void) {
    if (!*(unsigned char *)&Initialized) {
        IPCBufferHi = __OSGetIPCBufferHi();
        int t1 = __OSGetIPCBufferLo();
        int t2 = IPCBufferHi;
        IPCBufferLo = t1;
        IPCCurrentBufferHi = t2;
        IPCCurrentBufferLo = t1;
        *(unsigned char *)&Initialized = 1;
    }
}

// 0x8030E45C, size 0x48
void IPCReInit(void) {
    *(unsigned char *)&Initialized = 0;
    IPCBufferHi = __OSGetIPCBufferHi();
    int t1 = __OSGetIPCBufferLo();
    int t2 = IPCBufferHi;
    IPCBufferLo = t1;
    IPCCurrentBufferHi = t2;
    IPCCurrentBufferLo = t1;
    *(unsigned char *)&Initialized = 1;
}

#ifdef NON_MATCHING
// 0x8030E4A4, size 0x10. Compiles, but does not match the original code.
int IPCReadReg(int a0) {
    return ((int *)0xcd000000)[a0];
}
#endif

#ifdef NON_MATCHING
// 0x8030E4B4, size 0x10. Compiles, but does not match the original code.
int IPCWriteReg(int a0, int a1) {
    ((int *)0xcd000000)[a0] = a1;
    return 0xcd000000;
}
#endif

// 0x8030E4C4, size 0x8
int IPCGetBufferHi(void) {
    return IPCCurrentBufferHi;
}

// 0x8030E4CC, size 0x8
int IPCGetBufferLo(void) {
    return IPCCurrentBufferLo;
}

// 0x8030E4D4, size 0x8
void IPCSetBufferLo(int a0) {
    IPCCurrentBufferLo = a0;
}
