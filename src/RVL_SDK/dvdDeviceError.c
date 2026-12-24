// dvdDeviceError.c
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
typedef struct { u8 r, g, b, a; } GXColor;
typedef struct { u8 res, major, minor, micro, month, date; u16 year; } OSIOSRev;

// Functions and globals defined in other units, or later in this one
u8 SCGetLanguage(void);
u16 OSSetFontEncode(u16);
void OSFatal(GXColor, GXColor, const char *);
void __DVDShowFatalMessage(void);
u32 OSGetPhysicalMem2Size(void);
void __OSGetIOSRev(OSIOSRev *);
BOOL DVDLowUnencryptedRead(void *, u32, u32, void (*)(u32));
BOOL DVDLowRequestError(void (*)(u32));
u32 DVDLowGetImmBufferReg(void);
BOOL DVDLowReportKey(void *, u32, u32, void (*)(u32));
void lowCallback(int a0);
extern const char *const __DVDDeviceErrorMessage[];
extern volatile BOOL lowDone;
extern volatile u32 lowIntType;
extern u8 CheckBuffer[32];

// 0x80300B98, size 0x10
#define lowDone (*(int (*))&lowDone)
#define lowIntType (*(int (*))&lowIntType)
void lowCallback(int a0) {
    lowIntType = a0;
    lowDone = 1;
}
#undef lowDone
#undef lowIntType

// 0x80300BA8, size 0x288
#define lowCallback ((void (*)(u32))lowCallback)
static inline void ShowDevErr(void) {
    GXColor bg = {0, 0, 0, 0};
    GXColor fg = {255, 255, 255, 0};
    const char *const *message;
    if (SCGetLanguage() == 0) OSSetFontEncode(1);
    else OSSetFontEncode(0);
    message = __DVDDeviceErrorMessage;
    OSFatal(fg, bg, (SCGetLanguage() > 6) ? message[1] : message[SCGetLanguage()]);
}
BOOL __DVDCheckDevice(void) {
    int d__ __attribute__((aligned(16))); (void)d__;
    OSIOSRev rev;
    u32 offset = 0x460a0000;
    if (OSGetPhysicalMem2Size() == 0x8000000) return 1;
    __OSGetIOSRev(&rev);
    if (rev.major < 30 || rev.major >= 254) return 1;
    if (*(u8 *)0x8000319c == 0x81) offset = 0x7ed40000;
    lowDone = 0;
    DVDLowUnencryptedRead(CheckBuffer, 32, offset, lowCallback);
    while (lowDone == 0) ;
    switch (lowIntType) {
    case 2: break;
    case 1: goto deverr;
    default: goto fatal;
    }
    lowDone = 0;
    DVDLowRequestError(lowCallback);
    while (lowDone == 0) ;
    DVDLowGetImmBufferReg();
    switch (lowIntType) {
    case 1: break;
    default: goto fatal;
    }
    if ((DVDLowGetImmBufferReg() & 0xff000000) != 0) goto ng;
    switch (DVDLowGetImmBufferReg() & 0xffffff) {
    case 0x52100: break;
    default: goto deverr;
    }
    lowDone = 0;
    DVDLowReportKey(CheckBuffer, 0x40000, 0, lowCallback);
    while (lowDone == 0) ;
    switch (lowIntType) {
    case 2: break;
    case 1: goto deverr;
    default: goto fatal;
    }
    lowDone = 0;
    DVDLowRequestError(lowCallback);
    while (lowDone == 0) ;
    DVDLowGetImmBufferReg();
    switch (lowIntType) {
    case 1: break;
    default: goto fatal;
    }
    if ((DVDLowGetImmBufferReg() & 0xff000000) != 0) goto ng;
    switch (DVDLowGetImmBufferReg() & 0xffffff) {
    case 0x53100:
    case 0x52000: return 1;
    default: goto deverr;
    }
deverr:
    ShowDevErr();
    return 0;
ng:
    return 0;
fatal:
    __DVDShowFatalMessage();
    return 0;
}
#undef lowCallback
