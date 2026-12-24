// DebuggerDriver.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef int BOOL;
typedef volatile u32 vu32;
#define TRUE 1
#define FALSE 0
typedef struct OSContext OSContext;
typedef s16 __OSInterrupt;
typedef u32 OSInterruptMask;
typedef void (*__OSInterruptHandler)(__OSInterrupt interrupt, OSContext *context);
typedef void (*MTRCallbackType)(int);
typedef void (*DBCallbackType)(__OSInterrupt, OSContext *);
#define __OS_INTERRUPT_PI_DEBUG 25
#define OS_INTERRUPTMASK_PI_DEBUG 0x00000040
#define OS_INTERRUPTMASK_EXI_2_TC_EXT 0x00018000
#define EXI_MAILBOX_READ 0x34000200
#define EXI_STATUS 0x34000000
#define EXI_MAILBOX_WRITE 0xB4000100
vu32 __PIRegs[12] : 0xCC003000;
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL level);
OSInterruptMask __OSMaskInterrupts(OSInterruptMask mask);
OSInterruptMask __OSUnmaskInterrupts(OSInterruptMask mask);
__OSInterruptHandler __OSSetInterruptHandler(__OSInterrupt interrupt, __OSInterruptHandler handler);
void __DBEXIInit(void);
BOOL __DBEXIReadReg(u32 addr, void *buf, s32 len);
BOOL __DBEXIWriteReg(u32 addr, const void *buf, s32 len);
BOOL __DBEXIReadRam(u32 addr, void *buf, s32 len);
BOOL __DBEXIWriteRam(u32 addr, const void *buf, s32 len);
static u32 __DBRecvDataSize;
static u32 __DBRecvMail;
static volatile u8 __DBEXIInputFlag;
static DBCallbackType __DBDbgCallback;
static MTRCallbackType __DBMtrCallback;

// 0x8034601C, size 0x24
static void __DBMtrHandler(__OSInterrupt type, OSContext *context) {
    __DBEXIInputFlag = TRUE;
    if (__DBMtrCallback) {
        __DBMtrCallback(0);
    }
}

// 0x80346040, size 0x24
static void __DBIntrHandler(__OSInterrupt type, OSContext *context) {
    __PIRegs[0] = 0x1000;
    if (__DBDbgCallback) {
        __DBDbgCallback(type, context);
    }
}

// 0x80346064, size 0x5C
void DBInitComm(volatile u8 **inputFlagPtr, MTRCallbackType mtrCallback) {
    BOOL enabled = OSDisableInterrupts();

    *inputFlagPtr = &__DBEXIInputFlag;
    __DBMtrCallback = mtrCallback;
    __DBEXIInit();
    OSRestoreInterrupts(enabled);
}

// 0x803460C0, size 0x54
void DBInitInterrupts(void) {
    __OSMaskInterrupts(OS_INTERRUPTMASK_EXI_2_TC_EXT);
    __OSMaskInterrupts(OS_INTERRUPTMASK_PI_DEBUG);
    __DBDbgCallback = __DBMtrHandler;
    __OSSetInterruptHandler(__OS_INTERRUPT_PI_DEBUG, __DBIntrHandler);
    __OSUnmaskInterrupts(OS_INTERRUPTMASK_PI_DEBUG);
}

static u8 __DBReadStatus(void) {
    u8 status;

    __DBEXIReadReg(EXI_STATUS, &status, sizeof(status));
    return status;
}

// 0x80346114, size 0xA4
u32 DBQueryData(void) {
    BOOL enabled;

    __DBEXIInputFlag = FALSE;
    if (__DBRecvDataSize == 0) {
        u8 status;

        enabled = OSDisableInterrupts();
        __DBEXIReadReg(EXI_STATUS, &status, sizeof(status));
        if (!(status & 8)) {
            u32 mail;

            __DBEXIReadReg(EXI_MAILBOX_READ, &mail, sizeof(mail));
            if ((mail & 0x1F000000) == 0x1F000000) {
                __DBRecvMail = mail;
                __DBRecvDataSize = mail & 0x1FFF;
                __DBEXIInputFlag = TRUE;
            }
        }
        OSRestoreInterrupts(enabled);
    }

    return __DBRecvDataSize;
}

// 0x803461B8, size 0x80
BOOL DBRead(void *buffer, s32 count) {
    BOOL enabled = OSDisableInterrupts();
    u32 offset = __DBRecvMail & 0x10000 ? 0x800 : 0;

    __DBEXIReadRam(((offset + 0xD10000 + 0x1000) & 0xFFFFFC) << 6, buffer, (count + 3) & ~3);
    __DBRecvDataSize = 0;
    __DBEXIInputFlag = FALSE;
    OSRestoreInterrupts(enabled);
    return 0;
}

static BOOL __DBWriteMailbox(u32 value) {
    return __DBEXIWriteReg(EXI_MAILBOX_WRITE, &value, sizeof(value));
}

// 0x80346238, size 0x110
BOOL DBWrite(const void *src, u32 size) {
    u32 value;
    static u8 l_byOffsetCounter = 0x80;
    u32 count;
    BOOL enabled;
    u32 offset;

    enabled = OSDisableInterrupts();
    while (__DBReadStatus() & 4) {
    }

    l_byOffsetCounter++;
    count = (size + 3) & ~3;
    offset = (((0xD10000 + ((l_byOffsetCounter & 1) ? 0x800 : 0)) << 6) & 0x3FFFFF00) | 0x80000000;
    while (!__DBEXIWriteRam(offset, src, count)) {
    }

    while (__DBReadStatus() & 4) {
    }

    value = (size & 0x1FFF) | (l_byOffsetCounter << 16) | 0x1F000000;
    while (!__DBWriteMailbox(value)) {
    }

    while (__DBReadStatus() & 4) {
    }

    OSRestoreInterrupts(enabled);
    return 0;
}

// 0x80346348, size 0x4
void DBOpen(void) {
}

// 0x8034634C, size 0x4
void DBClose(void) {
}
