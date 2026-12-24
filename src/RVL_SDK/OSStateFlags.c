// OSStateFlags.c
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
typedef struct { u8 b[0x8c]; } NANDFileInfo;
typedef struct { u32 checkSum; u8 f4, lastShutdown, discState, returnTo; u32 pad[6]; } OSStateFlags;

// Functions and globals defined in other units, or later in this one
s32 NANDOpen(const char *, NANDFileInfo *, u8);
s32 NANDPrivateOpen(const char *, NANDFileInfo *, u8);
s32 NANDWrite(NANDFileInfo *, const void *, u32);
s32 NANDRead(NANDFileInfo *, void *, u32);
s32 NANDClose(NANDFileInfo *);
static OSStateFlags StateFlags __attribute__((aligned(32)));

// 0x80328308, size 0xE4
static inline u32 CheckSum(const u32 *p) {
    u32 sum = 0;
    int i;
    for (i = 1; i < 0x20 / 4; i++) sum += p[i];
    return sum;
}
BOOL __OSWriteStateFlags(const OSStateFlags *flags) {
    NANDFileInfo file;
    memcpy(&StateFlags, flags, sizeof(OSStateFlags));
    StateFlags.checkSum = CheckSum((u32 *)&StateFlags);
    if (NANDOpen("/title/00000001/00000002/data/state.dat", &file, 2) == 0) {
        if (NANDWrite(&file, &StateFlags, sizeof(OSStateFlags)) != sizeof(OSStateFlags)) {
            NANDClose(&file);
            return 0;
        }
        if (NANDClose(&file) != 0) return 0;
    } else {
        return 0;
    }
    return 1;
}

// 0x803283EC, size 0x128
static inline u32 CheckSum_2(const u32 *p) {
    u32 sum = 0;
    int i;
    p++;
    for (i = 0; i < 0x20 / 4 - 1; i++) sum += *p++;
    return sum;
}
BOOL __OSReadStateFlags(OSStateFlags *flags) {
    int d__ __attribute__((aligned(16))); (void)d__;
    NANDFileInfo file;
    s32 ret;
    if (NANDOpen("/title/00000001/00000002/data/state.dat", &file, 1) == 0) {
        ret = NANDRead(&file, &StateFlags, sizeof(OSStateFlags));
        NANDClose(&file);
        if (ret != sizeof(OSStateFlags)) {
            NANDDelete("/title/00000001/00000002/data/state.dat");
            memset(flags, 0, sizeof(OSStateFlags));
            return 0;
        }
    } else {
        memset(flags, 0, sizeof(OSStateFlags));
        return 0;
    }
    if (StateFlags.checkSum != CheckSum_2((u32 *)&StateFlags)) {
        memset(flags, 0, sizeof(OSStateFlags));
        return 0;
    }
    memcpy(flags, &StateFlags, sizeof(OSStateFlags));
    return 1;
}
