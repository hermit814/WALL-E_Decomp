// dvdidutils.c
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
typedef struct { char gameName[4], company[2]; u8 diskNumber, gameVersion; } DVDDiskID;

// Functions and globals defined in other units, or later in this one
int strncmp(const char *, const char *, u32);

// 0x80300950, size 0xF0
BOOL DVDCompareDiskID(const DVDDiskID *id1, const DVDDiskID *id2) {
    if (id1->gameName[0] && id2->gameName[0] && strncmp(&id1->gameName[0], &id2->gameName[0], 4)) return 0;
    if (!id1->company[0] || !id2->company[0] || strncmp(&id1->company[0], &id2->company[0], 2)) return 0;
    if (id1->diskNumber != 0xff && id2->diskNumber != 0xff && id1->diskNumber != id2->diskNumber) return 0;
    if (id1->gameVersion != 0xff && id2->gameVersion != 0xff && id1->gameVersion != id2->gameVersion) return 0;
    return 1;
}
