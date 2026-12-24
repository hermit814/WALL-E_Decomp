// OSUtf.c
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
extern int UcsAnsiTable[];
extern int UcsSjisTable[];

// 0x803272FC, size 0x110
const u8 *OSUTF8to32(const u8 *utf8, u32 *utf32) {
    u32 c, n, i;
    u32 b;
    c = *utf8;
    if (c) utf8++;
    if ((c & 0x80) == 0) {
        n = 0;
    } else if ((c & 0xe0) == 0xc0) {
        c &= 0x1f;
        n = 1;
    } else if ((c & 0xf0) == 0xe0) {
        c &= 0xf;
        n = 2;
    } else if ((c & 0xf8) == 0xf0) {
        c &= 7;
        n = 3;
    } else {
        return 0;
    }
    for (i = 0; i < n; i++) {
        b = *utf8++;
        c <<= 6;
        if ((b & 0xc0) != 0x80) return 0;
        c |= b & 0x3f;
    }
    if (c <= 0x7f) {
        if (n != 0) return 0;
    } else if (c <= 0x7ff) {
        if (n != 1) return 0;
    } else if (c <= 0xffff) {
        if (n != 2) return 0;
    }
    if (0xd800 <= c && c <= 0xdfff) return 0;
    *utf32 = c;
    return utf8;
}

// 0x8032740C, size 0x70
const u16 *OSUTF16to32(const u16 *utf16, u32 *utf32) {
    u32 r;
    u16 c, d;
    c = *utf16;
    if (c) utf16++;
    if (c < 0xd800 || 0xdfff < c) {
        r = c;
    } else if (c <= 0xdbff) {
        d = *utf16++;
        if (0xdc00 <= d && d <= 0xdfff) {
            r = ((c & 0x3ff) << 10) | (d & 0x3ff);
            r += 0x10000;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
    *utf32 = r;
    return utf16;
}

// 0x8032747C, size 0x78
int OSUTF32toANSI(unsigned int a0) {
    if (a0 > 255) {
        return 0;
    } else {
        if (!(a0 >= 128 && a0 <= 159)) {
            return (unsigned char)a0;
        }
        if (!(a0 < 338 || a0 > 8482)) {
            int *t1 = UcsAnsiTable;
            for (int v3 = 0; v3 < 32; v3++) {
                if (a0 == *(unsigned short *)t1) {
                    return (unsigned char)(v3 - -128);
                }
                t1 = (int *)((char *)t1 + 2);
            }
        }
        return 0;
    }
}

// 0x803274F4, size 0x40
int OSUTF32toSJIS(int a0) {
    if ((unsigned int)a0 >= 0x10000) {
        return 0;
    } else {
        if (*(int *)((char *)UcsSjisTable + ((a0 >> 6) & 1020))) {
            return *(unsigned short *)((char *)*(int *)((char *)UcsSjisTable + ((a0 >> 6) & 1020)) + (a0 & 255) * 2);
        } else {
            return 0;
        }
    }
}
