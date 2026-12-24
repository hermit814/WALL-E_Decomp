// NANDLogging.c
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
typedef void (*ISFSCallback)(s32, void *);
typedef void (*NANDLoggingCallback)(BOOL);
typedef struct { s32 sec, min, hour, mday, mon, year, wday, yday, msec, usec; } OSCalendarTime;
typedef struct { char gpr, fpr, reserved[2]; char *input_arg_area, *reg_save_area; } va_list[1];
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))

// Functions and globals defined in other units, or later in this one
s32 ISFS_OpenAsync(const char *, u32, ISFSCallback, void *);
s32 ISFS_CloseAsync(s32, ISFSCallback, void *);
s32 ISFS_ReadAsync(s32, void *, u32, ISFSCallback, void *);
s32 ISFS_WriteAsync(s32, const void *, u32, ISFSCallback, void *);
s32 ISFS_SeekAsync(s32, s32, u32, ISFSCallback, void *);
int atoi(const char *);
int snprintf(char *, u32, const char *, ...);
char *strncpy(char *, const char *, u32);
OSTime OSGetTime(void);
void OSTicksToCalendarTime(OSTime, OSCalendarTime *);
const char *nandGetHomeDir(void);
void asyncRoutine(s32, void *);
void sink__(void *);
int vsnprintf(char *, u32, const char *, va_list);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int reserveFileDescriptor(void);
static char s_message[256];
extern s32 s_fd;
extern s32 s_stage;
extern NANDLoggingCallback s_callback;

// 0x8031B738, size 0x54
#pragma dont_inline on
int reserveFileDescriptor(void) {
    int t1 = OSDisableInterrupts();
    int v1;
    if (s_fd == -255) {
        s_fd = -254;
        v1 = 0;
    } else {
        v1 = 1;
    }
    OSRestoreInterrupts(t1);
    return v1 == 0;
}
#pragma dont_inline reset

// 0x8031B78C, size 0xF8
void order__(void) { sink__(s_message); }
static inline void Done(BOOL ok) { if (s_callback) s_callback(ok); }
BOOL NANDLoggingAddMessageAsync(NANDLoggingCallback cb, const char *fmt, ...) {
    int d__ __attribute__((aligned(16))); (void)d__;
    va_list vl;
    if (!reserveFileDescriptor()) return 0;
    va_start(vl, fmt);
    vsnprintf(s_message, 256, fmt, vl);
    s_callback = cb;
    s_stage = 1;
    if (ISFS_OpenAsync("/shared2/test2/nanderr.log", 3, asyncRoutine, 0) == 0) return 1;
    else return 0;
}

// 0x8031B884, size 0x484, TODO: asyncRoutine
