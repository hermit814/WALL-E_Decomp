// dvdFatal.c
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

// Functions and globals defined in other units, or later in this one
u8 SCGetLanguage(void);
s8 SCGetProductGameRegion(void);
u16 OSSetFontEncode(u16);
void OSFatal(GXColor, GXColor, const char *);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void __DVDShowFatalMessage(void);
extern const char *const __DVDErrorMessageDefault[];
extern const char *const __DVDErrorMessageEurope[];
extern int FatalFunc;

// 0x80300A40, size 0xD0
void __DVDShowFatalMessage(void) {
    GXColor bg = {0, 0, 0, 0};
    GXColor fg = {255, 255, 255, 0};
    const char *const *message;
    if (SCGetLanguage() == 0) OSSetFontEncode(1);
    else OSSetFontEncode(0);
    switch (SCGetProductGameRegion()) {
    default: message = __DVDErrorMessageDefault; break;
    case 2: message = __DVDErrorMessageEurope; break;
    }
    OSFatal(fg, bg, (SCGetLanguage() > 6) ? message[1] : message[SCGetLanguage()]);
}

// 0x80300B10, size 0x5C
int DVDSetAutoFatalMessaging(int a0) {
    int t1 = OSDisableInterrupts();
    unsigned int t2 = (unsigned int)(-FatalFunc | FatalFunc) >> 31;
    void (*v1)();
    if (a0) {
        v1 = __DVDShowFatalMessage;
    } else {
        v1 = 0;
    }
    FatalFunc = (int)v1;
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x80300B6C, size 0x14
int __DVDGetAutoFatalMessaging(void) {
    return (unsigned int)(-FatalFunc | FatalFunc) >> 31;
}

// 0x80300B80, size 0x18
void __DVDPrintFatalMessage(void) {
    if (!FatalFunc) {
        return;
    }
    ((void (*)())FatalFunc)();
}
