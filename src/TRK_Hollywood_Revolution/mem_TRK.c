#include "trk.h"

/* memory is only read and written in whole words */
static inline u8 TRK_ReadByte(const u8 *p) {
    u32 *word = (u32 *)((u32)p & ~3);
    u32 shift = (3 - ((u32)p - (u32)word)) * 8;
    return *word >> shift;
}

static inline void TRK_WriteByte(u8 *p, u8 v) {
    u32 shift;
    u32 *word;
    u32 mask;
    word = (u32 *)((u32)p & ~3);
    shift = (3 - ((u32)p - (u32)word)) * 8;
    mask = 0xff << shift;
    *word = (*word & ~mask) | (mask & (v << shift));
}

void *TRK_memcpy(void *dst, const void *src, u32 n) {
    u8 *d = (u8 *)dst;
    const u8 *s = (const u8 *)src;
    while (n != 0) {
        TRK_WriteByte(d, TRK_ReadByte(s));
        s++;
        d++;
        n--;
    }
    return dst;
}

// Does not match the original code yet.
void *TRK_memset(void *dst, int c, u32 n) {
    u8 *d = (u8 *)dst;
    u8 v = c;
    while (n != 0) {
        TRK_WriteByte(d, v);
        d++;
        n--;
    }
    return dst;
}
