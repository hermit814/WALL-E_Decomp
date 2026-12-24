// OSNandbootInfo.c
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

// Functions and globals defined in other units, or later in this one
s32 NANDOpen(const char *, NANDFileInfo *, u8);
s32 NANDPrivateOpen(const char *, NANDFileInfo *, u8);
s32 NANDWrite(NANDFileInfo *, const void *, u32);
s32 NANDRead(NANDFileInfo *, void *, u32);
s32 NANDClose(NANDFileInfo *);
int NANDPrivateCreate(int, int, int);
int NANDPrivateDelete(int);
int NANDPrivateGetStatus(int, int);

// 0x80328A78, size 0xB0
int __OSCreateNandbootInfo(void) {
    int tmp1[2];
    int t1 = NANDPrivateGetStatus((int)"/shared2/sys/NANDBOOTINFO", (int)tmp1);
    if (!t1 && *(unsigned char *)((char *)tmp1 + 0x7) == 63) {
        return 1;
    }
    if (!t1 && *(unsigned char *)((char *)tmp1 + 0x7) != 63) {
        if (NANDPrivateDelete((int)"/shared2/sys/NANDBOOTINFO")) {
            return 0;
        }
    } else if (t1 != -12) {
        return 0;
    }
    if (NANDPrivateCreate((int)"/shared2/sys/NANDBOOTINFO", 63, 0)) {
        return 0;
    }
    return 1;
}

// 0x80328B28, size 0x158
static inline u32 CheckSum(const u32 *b) {
    const u32 *p;
    u32 sum;
    u32 i;
    sum = 0;
    p = b;
    p++;
    for (i = 0; i < 0x1020 / 4 - 1; i++) sum += *p++;
    return sum;
}
BOOL __OSWriteNandbootInfo(u32 *info) {
    NANDFileInfo file;
    info[0] = CheckSum(info);
    if (NANDPrivateOpen("/shared2/sys/NANDBOOTINFO", &file, 2) == 0) {
        if (NANDWrite(&file, info, 0x1020) != 0x1020u) {
            NANDClose(&file);
            return 0;
        }
        return NANDClose(&file) == 0;
    }
    return 0;
}
