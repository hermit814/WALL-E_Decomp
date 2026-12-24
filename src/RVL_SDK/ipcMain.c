// ipcMain.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;

// Functions and globals defined in other units, or later in this one
int __OSGetIPCBufferHi(void);
int __OSGetIPCBufferLo(void);
volatile u32 __IPCRegs[] : 0xCD000000;
extern int IPCBufferHi;
extern int IPCBufferLo;
extern int IPCCurrentBufferHi;
extern int IPCCurrentBufferLo;
extern int Initialized;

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

// 0x8030E4A4, size 0x10
u32 IPCReadReg(u32 r) {
 
    return __IPCRegs[r];
}

// 0x8030E4B4, size 0x10
void IPCWriteReg(u32 r, u32 v) {
    __IPCRegs[r] = v;
}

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
