// scapi_prdinfo.c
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
typedef struct { s8 area; char str[4]; } AreaStr;
typedef struct { s8 area; char str[3]; } AreaStr_2;

// Functions and globals defined in other units, or later in this one
BOOL __SCF1(const char *, char *, u32);
int strcmp(const char *, const char *);
extern const AreaStr ProductAreaAndStringTbl[];
extern const AreaStr_2 ProductGameRegionAndStringTbl[];

// 0x8032C128, size 0x16C, TODO: __SCF1

// 0x8032C294, size 0x84
int SCGetProductArea(void) {
    u8 area;
    const AreaStr *tbl = ProductAreaAndStringTbl;
    char buf[4];
    if (__SCF1("AREA", buf, 4)) {
        while ((s8)(area = tbl->area) != -1) {
            if (strcmp(tbl->str, buf) == 0) return area;
            tbl++;
        }
    }
    return -1;
}

// 0x8032C318, size 0x84
int SCGetProductGameRegion(void) {
    u8 area;
    const AreaStr_2 *tbl = ProductGameRegionAndStringTbl;
    char buf[3];
    if (__SCF1("GAME", buf, 3)) {
        while ((s8)(area = tbl->area) != -1) {
            if (strcmp(tbl->str, buf) == 0) return area;
            tbl++;
        }
    }
    return -1;
}
