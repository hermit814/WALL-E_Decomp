// OSFatal.c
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
typedef struct { GXColor fg, bg; const char *msg; } FP;
typedef struct OSContext { u32 gpr[32]; u32 cr, lr, ctr, xer; double fpr[32]; u32 fpscr_pad, fpscr, srr0, srr1; u16 mode, state; u32 gqr[8]; u32 psf_pad; double psf[32]; } OSContext;
typedef struct { u16 fontType, firstChar, lastChar, invalChar, ascent, descent, width, leading; } OSFontHeader;
#define CLAMP(x, l, h) (((x) > (h)) ? (h) : (((x) < (l)) ? (l) : (x)))

// Functions and globals defined in other units, or later in this one
void *OSAllocFromMEM1ArenaLo(u32, u32);
const char *OSGetFontTexel(const char *, void *, s32, s32, s32 *);
OSTime OSGetTime(void);
BOOL __OSCallShutdownFunctions(BOOL, u32);
u32 VIGetRetraceCount(void);
void *OSGetArenaHi(void);
void OSDefaultExceptionHandler(u8, OSContext *);
void OSSwitchFiber(u32, u32);
BOOL EXILock(s32, u32, void *);
u32 strlen(const char *);
void *memmove(void *, const void *, u32);
void *OSGetArenaLo(void);
void OSReport(const char *, ...);
void VIConfigure(const void *);
void VIConfigurePan(int, int, int, int);
unsigned long VIGetTvFormat(void);
void ScreenReport(void *xfb, u16 xfbW, u16 xfbH, GXColor yuv, s32 x, s32 y, s32 leading, const char *string);
void ConfigureVideo(int a0, int a1);
void Halt(void);
static FP FatalParam;
static OSContext FatalContext;

// 0x80320A80, size 0x324
void ScreenReport(void *xfb, u16 xfbW, u16 xfbH, GXColor yuv, s32 x, s32 y, s32 leading, const char *string) {
    u8 *ptr;
    u8 *dst;
    u32 i;
    s32 width;
    s32 pix;
    u32 n;
    s32 cx;
    u32 image[72];
    u32 k;
    u32 *p;
    u32 j;
top:
    if (xfbH - 24 < y) return;
    cx = x;
    ptr = (u8 *)xfb + (y * xfbW + x) * 2;
    while (*string) {
        if (*string == '\n') {
            string++;
            y += leading;
            goto top;
        }
        if (xfbW - 48 < cx) {
            y += leading;
            goto top;
        }
        for (i = 0; i < 24; i++) {
            n = (i & 7) + (i / 8) * 24;
            image[n] = 0;
            image[n + 8] = 0;
            image[n + 16] = 0;
        }
        string = OSGetFontTexel(string, image, 0, 6, &width);
        for (k = 0; k < 24; k++) {
            u32 m = (k % 8) + (k / 8) * 24;
            for (j = 0; j < 24; j++) {
                pix = (image[m + (j / 8) * 8] >> ((7 - (j % 8)) * 4)) & 15;
                if (pix != 0) {
                    
                    dst = ptr + (j + k * xfbW) * 2;
                    *dst = (u8)((s32)(yuv.r * pix) * 239 / 255 / 15 + 16);
                    if ((cx + j) % 2) {
                        *(dst - 1) = yuv.g;
                        *(dst + 1) = yuv.b;
                    } else {
                        *(dst - 1) = yuv.b;
                        *(dst + 1) = yuv.g;
                    }
                }
            }
        }
        cx += width;
        ptr += width * 2;
    }
}

// 0x80320DA4, size 0xFC
void ConfigureVideo(int a0, int a1) {
    int tmp1[18];
    *(unsigned short *)((char *)tmp1 + 0x4) = a0;
    *(unsigned short *)((char *)tmp1 + 0x6) = 480;
    *(unsigned short *)((char *)tmp1 + 0x8) = a1;
    *(unsigned short *)((char *)tmp1 + 0xa) = 40;
    *(unsigned short *)((char *)tmp1 + 0xe) = 640;
    *(unsigned short *)((char *)tmp1 + 0x10) = a1;
    switch ((int)VIGetTvFormat()) {
    case 0:
    case 2:
        if (*(unsigned short *)((char *)0xcc000000 + 0x206c) & 1) {
            tmp1[0] = 2;
            *(unsigned short *)((char *)tmp1 + 0xc) = 0;
            tmp1[5] = 0;
        } else {
            tmp1[0] = 0;
            *(unsigned short *)((char *)tmp1 + 0xc) = 0;
            tmp1[5] = 1;
        }
        break;
    case 5:
        tmp1[0] = 20;
        *(unsigned short *)((char *)tmp1 + 0xc) = 0;
        tmp1[5] = 1;
        break;
    case 1:
        tmp1[0] = 4;
        *(unsigned short *)((char *)tmp1 + 0xc) = 47;
        tmp1[5] = 1;
        break;
    }
    VIConfigure(tmp1);
    VIConfigurePan(0, 0, 640, 480);
}

// 0x80320EA0, size 0x218
#define FatalParam (*(struct { GXColor fg, bg; const char *msg; } (*))&FatalParam)
static inline BOOL Shut(OSTime t) {
    return 0;
}
void OSFatal(GXColor fg, GXColor bg, const char *msg) {
    u32 count;
    OSTime t;
    OSDisableInterrupts();
    OSDisableScheduler();
    OSClearContext(&FatalContext);
    OSSetCurrentContext(&FatalContext);
    __OSStopAudioSystem();
    VIInit();
    __OSUnmaskInterrupts(0x80);
    VISetBlack(1);
    VIFlush();
    VISetPreRetraceCallback(0);
    VISetPostRetraceCallback(0);
    OSEnableInterrupts();
    count = VIGetRetraceCount();
    while ((s32)(VIGetRetraceCount() - count) < 1) ;
    t = OSGetTime();
    do {
        if (__OSCallShutdownFunctions(0, 0)) break;
    } while (OSGetTime() - t < 1000 * (*(u32 *)0x800000f8 / 4 / 1000));
    OSDisableInterrupts();
    __OSCallShutdownFunctions(1, 0);
    EXISetExiCallback(0, 0);
    EXISetExiCallback(2, 0);
    while (!EXILock(0, 1, 0)) {
        EXISync(0);
        EXIDeselect(0);
        EXIUnlock(0);
    }
    EXIUnlock(0);
    while ((*(volatile u32 *)0xcd00680c & 1) == 1) ;
    __OSSetExceptionHandler(8, OSDefaultExceptionHandler);
    GXAbortFrame();
    OSSetArenaLo((void *)0x81400000);
    if (*(u32 *)0x80000038 == 0) OSSetArenaHi(*(void **)0x80003110);
    else OSSetArenaHi(*(void **)0x80000038);
    FatalParam.fg = fg;
    FatalParam.bg = bg;
    FatalParam.msg = msg;
    OSSwitchFiber((u32)Halt, (u32)OSGetArenaHi());
}
#undef FatalParam

// 0x803210B8, size 0x600
#define ConfigureVideo ((void (*)(u16, u16))ConfigureVideo)
#pragma fp_contract off
static inline void ScreenClear(void *xfb, u16 xfbW, u16 xfbH, GXColor yuv) {
    int i, j;
    u8 *ptr = xfb;
    for (i = 0; i < xfbH; i++) {
        for (j = 0; j < xfbW; j += 2) {
            *ptr++ = yuv.r;
            *ptr++ = yuv.g;
            *ptr++ = yuv.r;
            *ptr++ = yuv.b;
        }
    }
}
static inline GXColor RGB2YUV(GXColor rgb) {
    GXColor yuv;
    f32 y, u, v;
    y = 0.257f * rgb.r + 0.504f * rgb.g + 0.098f * rgb.b + 16.0f + 0.5f;
    u = -0.148f * rgb.r - 0.291f * rgb.g + 0.439f * rgb.b + 128.0f + 0.5f;
    v = 0.439f * rgb.r - 0.368f * rgb.g - 0.071f * rgb.b + 128.0f + 0.5f;
    yuv.r = (u8)CLAMP(y, 16.0f, 235.0f);
    yuv.g = (u8)CLAMP(u, 16.0f, 240.0f);
    yuv.b = (u8)CLAMP(v, 16.0f, 240.0f);
    yuv.a = 0;
    return yuv;
}
static inline void WaitRetrace(int n) {
    u32 count = VIGetRetraceCount();
    while ((s32)(VIGetRetraceCount() - count) < n) ;
}
void Halt(void) {
    const char *msg;
    OSFontHeader *font;
    void *xfb;
    u32 len;
    FP *fp;
    OSEnableInterrupts();
    fp = &FatalParam;
    msg = fp->msg;
    len = strlen(msg) + 1;
    fp->msg = memmove(OSAllocFromMEM1ArenaLo(len, 32), msg, len);
    font = OSAllocFromMEM1ArenaLo(0xa1004, 32);
    OSLoadFont(font, OSGetArenaLo());
    xfb = OSAllocFromMEM1ArenaLo(0x96000, 32);
    ScreenClear(xfb, 640, 480, RGB2YUV(fp->bg));
    VISetNextFrameBuffer(xfb);
    ConfigureVideo(640, 480);
    VIFlush();
    WaitRetrace(2);
    ScreenReport(xfb, 640, 480, RGB2YUV(fp->fg), 48, 100, font->leading, fp->msg);
    DCFlushRange(xfb, 0x96000);
    VISetBlack(0);
    VIFlush();
    WaitRetrace(1);
    OSDisableInterrupts();
    OSReport("%s\n", fp->msg);
    PPCHalt();
}
#pragma fp_contract reset
#undef ConfigureVideo
