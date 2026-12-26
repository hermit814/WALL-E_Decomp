#include "rad.h"
#include "bink.h"
#include "varbits.h"

void *memset(void *dest, int v, U32 n);
void radmemset16(void *dest, U16 value, U32 size);

/* a bundle holds the decoded values of one type for a line of blocks */
typedef struct READBUNDLE {
    U8 *cur;
    U8 *end;
    U32 bits;
    U32 sign;
    U8 remap[16];
    U32 huffbits;
    const U8 *hufftable;
    U32 lenbits;
    U32 bufsize;
    U8 *buf;
} READBUNDLE;

typedef struct HUFF8 {
    U8 remap[16][16];
    U32 huffbits[16];
    const U8 *hufftable[16];
    U32 last;
} HUFF8;

typedef void (*READHUFF8)(READBUNDLE *b, VARBITS *vb, HUFF8 *h, void *end);

static const U8 huff4decode00[16] = {
    0x40, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f,
};

static const U8 huff4decode01[32] = {
    0x10, 0x41, 0x10, 0x52, 0x10, 0x53, 0x10, 0x54, 0x10, 0x55, 0x10, 0x56, 0x10, 0x57, 0x10, 0x58,
    0x10, 0x41, 0x10, 0x59, 0x10, 0x5a, 0x10, 0x5b, 0x10, 0x5c, 0x10, 0x5d, 0x10, 0x5e, 0x10, 0x5f,
};

static const U8 huff4decode02[32] = {
    0x20, 0x42, 0x21, 0x58, 0x20, 0x54, 0x21, 0x5c, 0x20, 0x43, 0x21, 0x5a, 0x20, 0x56, 0x21, 0x5e,
    0x20, 0x42, 0x21, 0x59, 0x20, 0x55, 0x21, 0x5d, 0x20, 0x43, 0x21, 0x5b, 0x20, 0x57, 0x21, 0x5f,
};

static const U8 huff4decode03[32] = {
    0x20, 0x43, 0x31, 0x58, 0x20, 0x45, 0x32, 0x5c, 0x20, 0x44, 0x31, 0x5a, 0x20, 0x56, 0x32, 0x5e,
    0x20, 0x43, 0x31, 0x59, 0x20, 0x45, 0x32, 0x5d, 0x20, 0x44, 0x31, 0x5b, 0x20, 0x57, 0x32, 0x5f,
};

static const U8 huff4decode04[32] = {
    0x30, 0x44, 0x32, 0x58, 0x31, 0x46, 0x33, 0x5c, 0x30, 0x45, 0x32, 0x5a, 0x31, 0x47, 0x33, 0x5e,
    0x30, 0x44, 0x32, 0x59, 0x31, 0x46, 0x33, 0x5d, 0x30, 0x45, 0x32, 0x5b, 0x31, 0x47, 0x33, 0x5f,
};

static const U8 huff4decode05[32] = {
    0x30, 0x46, 0x42, 0x4a, 0x31, 0x48, 0x44, 0x5c, 0x30, 0x47, 0x43, 0x4b, 0x31, 0x49, 0x45, 0x5e,
    0x30, 0x46, 0x42, 0x4a, 0x31, 0x48, 0x44, 0x5d, 0x30, 0x47, 0x43, 0x4b, 0x31, 0x49, 0x45, 0x5f,
};

static const U8 huff4decode06[32] = {
    0x20, 0x45, 0x41, 0x49, 0x20, 0x47, 0x43, 0x5c, 0x20, 0x46, 0x42, 0x5a, 0x20, 0x48, 0x44, 0x5e,
    0x20, 0x45, 0x41, 0x49, 0x20, 0x47, 0x43, 0x5d, 0x20, 0x46, 0x42, 0x5b, 0x20, 0x48, 0x44, 0x5f,
};

static const U8 huff4decode07[64] = {
    0x10, 0x31, 0x10, 0x53, 0x10, 0x32, 0x10, 0x68, 0x10, 0x31, 0x10, 0x55, 0x10, 0x32, 0x10, 0x6c,
    0x10, 0x31, 0x10, 0x54, 0x10, 0x32, 0x10, 0x6a, 0x10, 0x31, 0x10, 0x66, 0x10, 0x32, 0x10, 0x6e,
    0x10, 0x31, 0x10, 0x53, 0x10, 0x32, 0x10, 0x69, 0x10, 0x31, 0x10, 0x55, 0x10, 0x32, 0x10, 0x6d,
    0x10, 0x31, 0x10, 0x54, 0x10, 0x32, 0x10, 0x6b, 0x10, 0x31, 0x10, 0x67, 0x10, 0x32, 0x10, 0x6f,
};

static const U8 huff4decode08[64] = {
    0x10, 0x21, 0x10, 0x52, 0x10, 0x21, 0x10, 0x68, 0x10, 0x21, 0x10, 0x64, 0x10, 0x21, 0x10, 0x6c,
    0x10, 0x21, 0x10, 0x53, 0x10, 0x21, 0x10, 0x6a, 0x10, 0x21, 0x10, 0x66, 0x10, 0x21, 0x10, 0x6e,
    0x10, 0x21, 0x10, 0x52, 0x10, 0x21, 0x10, 0x69, 0x10, 0x21, 0x10, 0x65, 0x10, 0x21, 0x10, 0x6d,
    0x10, 0x21, 0x10, 0x53, 0x10, 0x21, 0x10, 0x6b, 0x10, 0x21, 0x10, 0x67, 0x10, 0x21, 0x10, 0x6f,
};

static const U8 huff4decode09[64] = {
    0x10, 0x31, 0x10, 0x54, 0x10, 0x42, 0x10, 0x68, 0x10, 0x31, 0x10, 0x56, 0x10, 0x43, 0x10, 0x6c,
    0x10, 0x31, 0x10, 0x55, 0x10, 0x42, 0x10, 0x6a, 0x10, 0x31, 0x10, 0x57, 0x10, 0x43, 0x10, 0x6e,
    0x10, 0x31, 0x10, 0x54, 0x10, 0x42, 0x10, 0x69, 0x10, 0x31, 0x10, 0x56, 0x10, 0x43, 0x10, 0x6d,
    0x10, 0x31, 0x10, 0x55, 0x10, 0x42, 0x10, 0x6b, 0x10, 0x31, 0x10, 0x57, 0x10, 0x43, 0x10, 0x6f,
};

static const U8 huff4decode10[64] = {
    0x20, 0x32, 0x21, 0x55, 0x20, 0x43, 0x21, 0x59, 0x20, 0x32, 0x21, 0x57, 0x20, 0x44, 0x21, 0x6c,
    0x20, 0x32, 0x21, 0x56, 0x20, 0x43, 0x21, 0x6a, 0x20, 0x32, 0x21, 0x58, 0x20, 0x44, 0x21, 0x6e,
    0x20, 0x32, 0x21, 0x55, 0x20, 0x43, 0x21, 0x59, 0x20, 0x32, 0x21, 0x57, 0x20, 0x44, 0x21, 0x6d,
    0x20, 0x32, 0x21, 0x56, 0x20, 0x43, 0x21, 0x6b, 0x20, 0x32, 0x21, 0x58, 0x20, 0x44, 0x21, 0x6f,
};

static const U8 huff4decode11[64] = {
    0x10, 0x41, 0x10, 0x55, 0x10, 0x43, 0x10, 0x59, 0x10, 0x42, 0x10, 0x57, 0x10, 0x44, 0x10, 0x6c,
    0x10, 0x41, 0x10, 0x56, 0x10, 0x43, 0x10, 0x6a, 0x10, 0x42, 0x10, 0x58, 0x10, 0x44, 0x10, 0x6e,
    0x10, 0x41, 0x10, 0x55, 0x10, 0x43, 0x10, 0x59, 0x10, 0x42, 0x10, 0x57, 0x10, 0x44, 0x10, 0x6d,
    0x10, 0x41, 0x10, 0x56, 0x10, 0x43, 0x10, 0x6b, 0x10, 0x42, 0x10, 0x58, 0x10, 0x44, 0x10, 0x6f,
};

static const U8 huff4decode12[64] = {
    0x20, 0x22, 0x21, 0x53, 0x20, 0x22, 0x21, 0x68, 0x20, 0x22, 0x21, 0x55, 0x20, 0x22, 0x21, 0x6c,
    0x20, 0x22, 0x21, 0x54, 0x20, 0x22, 0x21, 0x6a, 0x20, 0x22, 0x21, 0x66, 0x20, 0x22, 0x21, 0x6e,
    0x20, 0x22, 0x21, 0x53, 0x20, 0x22, 0x21, 0x69, 0x20, 0x22, 0x21, 0x55, 0x20, 0x22, 0x21, 0x6d,
    0x20, 0x22, 0x21, 0x54, 0x20, 0x22, 0x21, 0x6b, 0x20, 0x22, 0x21, 0x67, 0x20, 0x22, 0x21, 0x6f,
};

static const U8 huff4decode13[128] = {
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x64, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x78,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x66, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7c,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x65, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7a,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x67, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7e,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x64, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x79,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x66, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7d,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x65, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7b,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x67, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7f,
};

static const U8 huff4decode14[128] = {
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x54, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x78,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x65, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7c,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x54, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7a,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x76, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7e,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x54, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x79,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x65, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7d,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x54, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7b,
    0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x77, 0x10, 0x31, 0x10, 0x33, 0x10, 0x32, 0x10, 0x7f,
};

static const U8 huff4decode15[128] = {
    0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x65, 0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x69,
    0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x67, 0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x7c,
    0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x66, 0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x7a,
    0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x68, 0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x7e,
    0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x65, 0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x69,
    0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x67, 0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x7d,
    0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x66, 0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x7b,
    0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x68, 0x20, 0x32, 0x21, 0x34, 0x20, 0x33, 0x21, 0x7f,
};

static const U8 huff4reads[16] = {4, 5, 5, 5, 5, 5, 5, 6, 6, 6, 6, 6, 6, 7, 7, 7};

static const U32 mask2[16] = {
    0x00000000, 0xff000000, 0x00ff0000, 0xffff0000, 0x0000ff00, 0xff00ff00, 0x00ffff00, 0xffffff00,
    0x000000ff, 0xff0000ff, 0x00ff00ff, 0xffff00ff, 0x0000ffff, 0xff00ffff, 0x00ffffff, 0xffffffff,
};

static const U32 mask1[16] = {
    0xffffffff, 0x00ffffff, 0xff00ffff, 0x0000ffff, 0xffff00ff, 0x00ff00ff, 0xff0000ff, 0x000000ff,
    0xffffff00, 0x00ffff00, 0xff00ff00, 0x0000ff00, 0xffff0000, 0x00ff0000, 0xff000000, 0x00000000,
};

static const U32 mask4[4] = {0x00000000, 0xffff0000, 0x0000ffff, 0xffffffff};

static const U32 mask3[4] = {0xffffffff, 0x0000ffff, 0xffff0000, 0x00000000};

/* copy eight lines of eight pixels, the pointers are aligned to eight bytes */
#define COPYROWS8(dest, dp, src, sp)                                                                                   \
    {                                                                                                                  \
        U8 *s1 = src;                                                                                                  \
        U8 *d1;                                                                                                        \
        U8 *d2 = dest + (dp);                                                                                          \
        U8 *s2 = s1 + (sp);                                                                                            \
        *(F64 *)dest = *(F64 *)s1;                                                                                     \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        *(F64 *)d2 = *(F64 *)s2;                                                                                       \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        *(F64 *)d1 = *(F64 *)s1;                                                                                       \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        *(F64 *)d2 = *(F64 *)s2;                                                                                       \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        *(F64 *)d1 = *(F64 *)s1;                                                                                       \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        *(F64 *)d2 = *(F64 *)s2;                                                                                       \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        *(F64 *)d1 = *(F64 *)s1;                                                                                       \
        *(F64 *)d2 = *(F64 *)s2;                                                                                       \
    }

/* the same for a source with any alignment, "s1" is a variable that is changed */
#define COPYBLOCK(dest, dp, s1, sp)                                                                                    \
    {                                                                                                                  \
        U8 *d1;                                                                                                        \
        U8 *d2 = dest + (dp);                                                                                          \
        U8 *s2 = s1 + (sp);                                                                                            \
        if ((((U32)(dest) | (U32)(s1)) & 7) == 0) {                                                                    \
        *(F64 *)dest = *(F64 *)s1;                                                                                     \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        *(F64 *)d2 = *(F64 *)s2;                                                                                       \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        *(F64 *)d1 = *(F64 *)s1;                                                                                       \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        *(F64 *)d2 = *(F64 *)s2;                                                                                       \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        *(F64 *)d1 = *(F64 *)s1;                                                                                       \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        *(F64 *)d2 = *(F64 *)s2;                                                                                       \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        *(F64 *)d1 = *(F64 *)s1;                                                                                       \
        *(F64 *)d2 = *(F64 *)s2;                                                                                       \
        } else if ((((U32)(dest) | (U32)(s1)) & 3) == 0) {                                                             \
        ((U32 *)dest)[0] = ((U32 *)s1)[0];                                                                             \
        ((U32 *)dest)[1] = ((U32 *)s1)[1];                                                                             \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        ((U32 *)d2)[0] = ((U32 *)s2)[0];                                                                               \
        ((U32 *)d2)[1] = ((U32 *)s2)[1];                                                                               \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        ((U32 *)d1)[0] = ((U32 *)s1)[0];                                                                               \
        ((U32 *)d1)[1] = ((U32 *)s1)[1];                                                                               \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        ((U32 *)d2)[0] = ((U32 *)s2)[0];                                                                               \
        ((U32 *)d2)[1] = ((U32 *)s2)[1];                                                                               \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        ((U32 *)d1)[0] = ((U32 *)s1)[0];                                                                               \
        ((U32 *)d1)[1] = ((U32 *)s1)[1];                                                                               \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        ((U32 *)d2)[0] = ((U32 *)s2)[0];                                                                               \
        ((U32 *)d2)[1] = ((U32 *)s2)[1];                                                                               \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        ((U32 *)d1)[0] = ((U32 *)s1)[0];                                                                               \
        ((U32 *)d1)[1] = ((U32 *)s1)[1];                                                                               \
        ((U32 *)d2)[0] = ((U32 *)s2)[0];                                                                               \
        ((U32 *)d2)[1] = ((U32 *)s2)[1];                                                                               \
        } else {                                                                                                       \
        dest[0] = s1[0];                                                                                               \
        dest[1] = s1[1];                                                                                               \
        dest[2] = s1[2];                                                                                               \
        dest[3] = s1[3];                                                                                               \
        dest[4] = s1[4];                                                                                               \
        dest[5] = s1[5];                                                                                               \
        dest[6] = s1[6];                                                                                               \
        dest[7] = s1[7];                                                                                               \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        d2[0] = s2[0];                                                                                                 \
        d2[1] = s2[1];                                                                                                 \
        d2[2] = s2[2];                                                                                                 \
        d2[3] = s2[3];                                                                                                 \
        d2[4] = s2[4];                                                                                                 \
        d2[5] = s2[5];                                                                                                 \
        d2[6] = s2[6];                                                                                                 \
        d2[7] = s2[7];                                                                                                 \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        d1[0] = s1[0];                                                                                                 \
        d1[1] = s1[1];                                                                                                 \
        d1[2] = s1[2];                                                                                                 \
        d1[3] = s1[3];                                                                                                 \
        d1[4] = s1[4];                                                                                                 \
        d1[5] = s1[5];                                                                                                 \
        d1[6] = s1[6];                                                                                                 \
        d1[7] = s1[7];                                                                                                 \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        d2[0] = s2[0];                                                                                                 \
        d2[1] = s2[1];                                                                                                 \
        d2[2] = s2[2];                                                                                                 \
        d2[3] = s2[3];                                                                                                 \
        d2[4] = s2[4];                                                                                                 \
        d2[5] = s2[5];                                                                                                 \
        d2[6] = s2[6];                                                                                                 \
        d2[7] = s2[7];                                                                                                 \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        d1[0] = s1[0];                                                                                                 \
        d1[1] = s1[1];                                                                                                 \
        d1[2] = s1[2];                                                                                                 \
        d1[3] = s1[3];                                                                                                 \
        d1[4] = s1[4];                                                                                                 \
        d1[5] = s1[5];                                                                                                 \
        d1[6] = s1[6];                                                                                                 \
        d1[7] = s1[7];                                                                                                 \
        d1 = d2 + (dp);                                                                                                \
        s1 = s2 + (sp);                                                                                                \
        d2[0] = s2[0];                                                                                                 \
        d2[1] = s2[1];                                                                                                 \
        d2[2] = s2[2];                                                                                                 \
        d2[3] = s2[3];                                                                                                 \
        d2[4] = s2[4];                                                                                                 \
        d2[5] = s2[5];                                                                                                 \
        d2[6] = s2[6];                                                                                                 \
        d2[7] = s2[7];                                                                                                 \
        d2 = d1 + (dp);                                                                                                \
        s2 = s1 + (sp);                                                                                                \
        d1[0] = s1[0];                                                                                                 \
        d1[1] = s1[1];                                                                                                 \
        d1[2] = s1[2];                                                                                                 \
        d1[3] = s1[3];                                                                                                 \
        d1[4] = s1[4];                                                                                                 \
        d1[5] = s1[5];                                                                                                 \
        d1[6] = s1[6];                                                                                                 \
        d1[7] = s1[7];                                                                                                 \
        d2[0] = s2[0];                                                                                                 \
        d2[1] = s2[1];                                                                                                 \
        d2[2] = s2[2];                                                                                                 \
        d2[3] = s2[3];                                                                                                 \
        d2[4] = s2[4];                                                                                                 \
        d2[5] = s2[5];                                                                                                 \
        d2[6] = s2[6];                                                                                                 \
        d2[7] = s2[7];                                                                                                 \
        }                                                                                                              \
    }

/* two pixels, both doubled */
#define DOUBLE2(p) ((((p) << 16) & 0xff000000) | ((((p) << 8) & 0xffff00) | ((p) & 0xff)))

/* start again at the beginning of the buffer when there is no more data */
#define BUNDLECHECK(b)                                                                                                 \
    if ((b).cur >= (b).end) {                                                                                          \
        (b).cur = (b).buf + 4;                                                                                         \
    }

#define BUNDLEGET8(b) (*(b).cur++)

static const U8 *huff4decodes[16] = {
    huff4decode00, huff4decode01, huff4decode02, huff4decode03, huff4decode04, huff4decode05,
    huff4decode06, huff4decode07, huff4decode08, huff4decode09, huff4decode10, huff4decode11,
    huff4decode12, huff4decode13, huff4decode14, huff4decode15,
};

static const U8 rlelens[4] = {4, 8, 12, 32};

/* read one huffman coded value of four bits */
#define LVarBitsHuff4(v, vb, bits, table, remap, checkend)                                                             \
    {                                                                                                                  \
        U32 hv;                                                                                                        \
        if (vb##_bitlen >= (bits)) {                                                                                   \
            hv = (table)[vb##_bits & (0xffffffff >> (32 - (bits)))];                                                   \
            v = (remap)[hv & 15];                                                                                      \
            hv >>= 4;                                                                                                  \
            vb##_bits >>= hv;                                                                                          \
            vb##_bitlen -= hv;                                                                                         \
        } else {                                                                                                       \
            U32 nb;                                                                                                    \
            checkend;                                                                                                  \
            nb = *vb##_cur;                                                                                            \
            hv = (table)[(vb##_bits | (nb << vb##_bitlen)) & (0xffffffff >> (32 - (bits)))];                           \
            v = (remap)[hv & 15];                                                                                      \
            hv >>= 4;                                                                                                  \
            if (vb##_bitlen >= hv) {                                                                                   \
                vb##_bits >>= hv;                                                                                      \
                vb##_bitlen -= hv;                                                                                     \
            } else {                                                                                                   \
                vb##_bits = nb >> (hv - vb##_bitlen);                                                                  \
                vb##_bitlen = vb##_bitlen + 32 - hv;                                                                   \
                ++vb##_cur;                                                                                            \
            }                                                                                                          \
        }                                                                                                              \
    }

#define CHECKEND(vb, end)                                                                                              \
    if (vb##_cur >= (U32 *)(end)) {                                                                                    \
        goto error;                                                                                                    \
    }

static U32 getbunsize(U32 num, U32 width, U32 bits, U32 mult) {
    if (bits <= 8) {
        bits = 8;
    } else if (bits < 16) {
        bits = 16;
    }
    return (((num * bits) / 8) + (((width / 8) * mult * bits) / 8) + 3) & ~3;
}

static void OpenReadBundle(void *buf, READBUNDLE *b, U32 num, U32 width, U32 bits, U32 mult, U32 sign) {
    b->lenbits = 32 - __cntlzw((U16)((num + ((width / 8) * mult)) - 1));
    b->cur = 0;
    b->end = 0;
    b->bits = bits;
    if (sign) {
        b->sign = 1 << (bits - 1);
    } else {
        b->sign = 0;
    }
    b->bufsize = getbunsize(num, width, bits, mult);
    b->buf = (U8 *)buf;
}

static U32 simpmergesort(U32 bits, U8 *dest, U8 *src1, U8 *src2, U32 num1) {
    U32 num2 = num1;
    U32 used = 0;

    do {
        ++used;
        if (bits & 1) {
            *dest++ = *src2++;
            --num2;
        } else {
            *dest++ = *src1++;
            --num1;
        }
        bits >>= 1;
    } while (num1 && num2);

    if (num1) {
        do {
            *dest++ = *src1++;
        } while (--num1);
    } else if (num2) {
        do {
            *dest++ = *src2++;
        } while (--num2);
    }
    return used;
}

/* look at the next "len" bits without using them */
#define LVarBitsPeek(v, vb, len)                                                                                       \
    {                                                                                                                  \
        if (vb##_bitlen < (len)) {                                                                                     \
            v = (vb##_bits | (*vb##_cur << vb##_bitlen)) & (0xffffffff >> (32 - (len)));                               \
        } else {                                                                                                       \
            v = vb##_bits & (0xffffffff >> (32 - (len)));                                                              \
        }                                                                                                              \
    }

#define LVarBitsUse(vb, len)                                                                                           \
    {                                                                                                                  \
        if (vb##_bitlen < (len)) {                                                                                     \
            vb##_bits = *vb##_cur >> ((len) - vb##_bitlen);                                                            \
            vb##_bitlen = vb##_bitlen + 32 - (len);                                                                    \
            ++vb##_cur;                                                                                                \
        } else {                                                                                                       \
            vb##_bits >>= (len);                                                                                       \
            vb##_bitlen -= (len);                                                                                      \
        }                                                                                                              \
    }

static void ReadHuffTable(VARBITS *vb, const U8 **table, U32 *bits, U8 *remap) {
    VARBITSLOCAL(lvb);
    U32 which;
    U32 t;

    VarBitsCopyToLocals(lvb, *vb);

    LVarBitsRead(which, lvb, 4);
    *table = huff4decodes[which];
    *bits = huff4reads[which];

    if (which == 0) {
        U32 i;

        for (i = 0; i < 16; i++) {
            remap[i] = i;
        }
    } else {
        LVarBitsGet1(t, lvb);
        if ((t & 1) == 0) {
            U32 levels;
            U32 i;

            LVarBitsRead(levels, lvb, 2);
            if (levels == 0) {
                for (i = 0; i < 16; i += 2) {
                    LVarBitsGet1(t, lvb);
                    if (t & 1) {
                        remap[i] = i + 1;
                        remap[i + 1] = i;
                    } else {
                        remap[i] = i;
                        remap[i + 1] = i + 1;
                    }
                }
            } else {
                U8 temp2[16];
                U8 temp1[16];

                for (i = 0; i < 16; i += 2) {
                    LVarBitsGet1(t, lvb);
                    if (t & 1) {
                        temp1[i] = i + 1;
                        temp1[i + 1] = i;
                    } else {
                        temp1[i] = i;
                        temp1[i + 1] = i + 1;
                    }
                }

#define MERGE(len, dest, src, num)                                                                                     \
    LVarBitsPeek(t, lvb, len);                                                                                         \
    t = simpmergesort(t, dest, src, (src) + (num), num);                                                               \
    LVarBitsUse(lvb, t);

                if (levels == 1) {
                    MERGE(3, remap, temp1, 2);
                    MERGE(3, remap + 4, temp1 + 4, 2);
                    MERGE(3, remap + 8, temp1 + 8, 2);
                    MERGE(3, remap + 12, temp1 + 12, 2);
                } else {
                    MERGE(3, temp2, temp1, 2);
                    MERGE(3, temp2 + 4, temp1 + 4, 2);
                    MERGE(3, temp2 + 8, temp1 + 8, 2);
                    MERGE(3, temp2 + 12, temp1 + 12, 2);
                    if (levels == 2) {
                        MERGE(7, remap, temp2, 4);
                        MERGE(7, remap + 8, temp2 + 8, 4);
                    } else {
                        MERGE(7, temp1, temp2, 4);
                        MERGE(7, temp1 + 8, temp2 + 8, 4);
                        MERGE(15, remap, temp1, 8);
                    }
                }
#undef MERGE
            }
        } else {
            U32 left;
            U32 num;
            U32 i;

            LVarBitsRead(num, lvb, 3);
            left = 0xffff;
            for (i = 0; i <= num; i++) {
                U32 v;

                LVarBitsRead(v, lvb, 4);
                remap[i] = v;
                left &= ~(1 << v);
            }
            i = 0;
            do {
                if (left & 1) {
                    remap[++num] = i;
                    if (num == 15) {
                        break;
                    }
                }
                ++i;
                left >>= 1;
            } while (left);
        }
    }

    VarBitsCopyFromLocals(*vb, lvb);
}

static void StartReadHuff4Bundle(READBUNDLE *b, VARBITS *vb) {
    ReadHuffTable(vb, &b->hufftable, &b->huffbits, b->remap);
}

static void StartReadHuff8Bundle(READBUNDLE *b, VARBITS *vb, HUFF8 *h) {
    U32 i;

    for (i = 0; i < 16; i++) {
        ReadHuffTable(vb, &h->hufftable[i], &h->huffbits[i], h->remap[i]);
    }
    ReadHuffTable(vb, &b->hufftable, &b->huffbits, b->remap);
    h->last = 0;
}

static void CheckReadRLEHuff4Bundle(READBUNDLE *b, VARBITS *vb, void *end) {
    if (b->cur == b->end) {
        VARBITSLOCAL(lvb);
        U32 len;
        U32 t;

        VarBitsCopyToLocals(lvb, *vb);

        LVarBitsRead(len, lvb, b->lenbits);
        if (len == 0 || len > b->bufsize) {
            goto error;
        }
        b->cur = b->buf;
        b->end = b->buf + len;

        LVarBitsGet1(t, lvb);
        if ((t & 1) == 0) {
            U32 bits = b->huffbits;
            U32 last = 0;
            U8 *d = b->buf;
            const U8 *table = b->hufftable;
            U8 *remap = b->remap;

            while (len) {
                U8 cnt;
                U32 v;

                LVarBitsHuff4(v, lvb, bits, table, remap, CHECKEND(lvb, end));
                if (v >= 12) {
                    U32 fill = last | (last << 8);

                    fill |= fill << 16;
                    cnt = rlelens[v - 12];
                    if (cnt > len) {
                        goto done;
                    }
                    len -= cnt;
                    if ((U32)d & 3) {
                        do {
                            *d++ = fill;
                            --cnt;
                        } while (cnt);
                        while (cnt >= 4) {
                            *(U32 *)d = fill;
                            d += 4;
                            cnt -= 4;
                        }
                        while (cnt) {
                            *d++ = fill;
                            --cnt;
                        }
                    } else {
                        do {
                            *(U32 *)d = fill;
                            d += 4;
                            cnt -= 4;
                        } while (cnt);
                    }
                } else {
                    *d++ = v;
                    last = v;
                    --len;
                }
            }
        } else {
            LVarBitsRead(t, lvb, 4);
            memset(b->buf, t, len);
        }
        goto done;

    error:
        b->end = b->buf;
        b->cur = b->buf + 4;
    done:
        VarBitsCopyFromLocals(*vb, lvb);
    }
}

static void CheckReadHuff8Bundle(READBUNDLE *b, VARBITS *vb, HUFF8 *h, void *end) {
    if (b->cur == b->end) {
        VARBITSLOCAL(lvb);
        S32 len;
        U32 t;
        U32 bits;
        U8 *d;
        const U8 *table;
        U8 *remap;
        U32 last;

        VarBitsCopyToLocals(lvb, *vb);

        LVarBitsRead(len, lvb, b->lenbits);
        if (len == 0 || len > (S32)b->bufsize) {
            goto error;
        }
        bits = b->huffbits;
        d = b->buf;
        table = b->hufftable;
        remap = b->remap;
        b->cur = d;
        b->end = d + len;
        last = h->last;

        LVarBitsGet1(t, lvb);
        if (t & 1) {
            len = -20 - len;
        }

        do {
            U32 v;
            U32 v8;
            U32 v7;

            --len;
            LVarBitsHuff4(last, lvb, h->huffbits[last], h->hufftable[last], h->remap[last], CHECKEND(lvb, end));
            LVarBitsHuff4(v, lvb, bits, table, remap, ;);
            v8 = v | (last << 4);
            v7 = v8 & 0x7f;
            if (v8 & 0x80) {
                v7 = (U8)-(S32)v7;
            }
            *d++ = v7 + 128;
        } while (len > 0);

        if (len < -22) {
            memset(b->buf, b->buf[0], -(len + 21));
        }
        h->last = last;
        goto done;

    error:
        b->end = b->buf;
        b->cur = b->buf + 4;
    done:
        VarBitsCopyFromLocals(*vb, lvb);
    }
}

static void NewCheckReadHuff8Bundle(READBUNDLE *b, VARBITS *vb, HUFF8 *h, void *end) {
    if (b->cur == b->end) {
        VARBITSLOCAL(lvb);
        S32 len;
        U32 t;
        U32 bits;
        U8 *d;
        const U8 *table;
        U8 *remap;
        U32 last;

        VarBitsCopyToLocals(lvb, *vb);

        LVarBitsRead(len, lvb, b->lenbits);
        if (len == 0 || len > (S32)b->bufsize) {
            goto error;
        }
        bits = b->huffbits;
        d = b->buf;
        table = b->hufftable;
        remap = b->remap;
        b->cur = d;
        b->end = d + len;
        last = h->last;

        LVarBitsGet1(t, lvb);
        if (t & 1) {
            len = -20 - len;
        }

        do {
            U32 v;

            --len;
            LVarBitsHuff4(last, lvb, h->huffbits[last], h->hufftable[last], h->remap[last], CHECKEND(lvb, end));
            LVarBitsHuff4(v, lvb, bits, table, remap, ;);
            *d++ = v | (last << 4);
        } while (len > 0);

        if (len < -22) {
            memset(b->buf, b->buf[0], -(len + 21));
        }
        h->last = last;
        goto done;

    error:
        b->end = b->buf;
        b->cur = b->buf + 4;
    done:
        VarBitsCopyFromLocals(*vb, lvb);
    }
}

static void CheckReadHuff4Bundle(READBUNDLE *b, VARBITS *vb, void *end) {
    if (b->cur == b->end) {
        VARBITSLOCAL(lvb);
        U32 len;
        U32 t;

        VarBitsCopyToLocals(lvb, *vb);

        LVarBitsRead(len, lvb, b->lenbits);
        if (len == 0 || len > b->bufsize) {
            goto error;
        }
        b->cur = b->buf;
        b->end = b->buf + len;

        LVarBitsGet1(t, lvb);
        if ((t & 1) == 0) {
            U32 bits = b->huffbits;
            U8 *d = b->buf;
            const U8 *table = b->hufftable;
            U8 *remap = b->remap;

            do {
                --len;
                LVarBitsHuff4(*d++, lvb, bits, table, remap, CHECKEND(lvb, end));
            } while (len);
        } else {
            LVarBitsRead(t, lvb, 4);
            memset(b->buf, t, len);
        }
        goto done;

    error:
        b->end = b->buf;
        b->cur = b->buf + 4;
    done:
        VarBitsCopyFromLocals(*vb, lvb);
    }
}

static void CheckReadHuff4PairBundle(READBUNDLE *b, VARBITS *vb, void *end) {
    if (b->cur == b->end) {
        U32 len;
        VARBITSLOCAL(lvb);
        U32 bits;
        U8 *d;
        const U8 *table;
        U8 *remap;

        VarBitsCopyToLocals(lvb, *vb);

        LVarBitsRead(len, lvb, b->lenbits);
        if (len == 0 || len > b->bufsize) {
            goto error;
        }
        bits = b->huffbits;
        d = b->buf;
        table = b->hufftable;
        remap = b->remap;
        b->cur = d;
        b->end = d + len;

        do {
            U32 v1;
            U32 v2;

            --len;
            LVarBitsHuff4(v1, lvb, bits, table, remap, CHECKEND(lvb, end));
            LVarBitsHuff4(v2, lvb, bits, table, remap, ;);
            *d++ = v1 | (v2 << 4);
        } while (len);
        goto done;

    error:
        b->end = b->buf;
        b->cur = b->buf + 4;
    done:
        VarBitsCopyFromLocals(*vb, lvb);
    }
}

static void CheckReadHuff4SBundle(READBUNDLE *b, VARBITS *vb, void *end) {
    if (b->cur == b->end) {
        VARBITSLOCAL(lvb);
        U32 len;
        U32 t;

        VarBitsCopyToLocals(lvb, *vb);

        LVarBitsRead(len, lvb, b->lenbits);
        if (len == 0 || len > b->bufsize) {
            goto error;
        }
        b->cur = b->buf;
        b->end = b->buf + len;

        LVarBitsGet1(t, lvb);
        if ((t & 1) == 0) {
            U32 bits = b->huffbits;
            U8 *d = b->buf;
            const U8 *table = b->hufftable;
            U8 *remap = b->remap;
            S32 v;

            do {
                --len;
                LVarBitsHuff4(v, lvb, bits, table, remap, CHECKEND(lvb, end));
                if (v) {
                    LVarBitsGet1(t, lvb);
                    if (t & 1) {
                        v = -v;
                    }
                }
                *d++ = v;
            } while (len);
        } else {
            S32 v;

            LVarBitsRead(v, lvb, 4);
            if (v) {
                LVarBitsGet1(t, lvb);
                if (t & 1) {
                    v = -v;
                }
            }
            memset(b->buf, v, len);
        }
        goto done;

    error:
        b->end = b->buf;
        b->cur = b->buf + 4;
    done:
        VarBitsCopyFromLocals(*vb, lvb);
    }
}

static void CheckReadDelta16Bundle(READBUNDLE *b, VARBITS *vb, void *end) {
    if (b->cur == b->end) {
        U32 len;
        VARBITSLOCAL(lvb);
        S16 *d;
        S32 v;
        U32 t;

        VarBitsCopyToLocals(lvb, *vb);

        LVarBitsRead(len, lvb, b->lenbits);
        if (len == 0 || len > (b->bufsize / 2)) {
            goto error;
        }

        d = (S16 *)b->buf;
        if (b->sign) {
            LVarBitsRead(v, lvb, b->bits - 1);
            if (v) {
                LVarBitsGet1(t, lvb);
                if (t & 1) {
                    v = -v;
                }
            }
        } else {
            LVarBitsRead(v, lvb, b->bits);
        }
        *d++ = v;
        b->cur = b->buf;
        b->end = b->buf + (len * 2);
        --len;

        while (len) {
            U32 cnt;
            U32 bits;

            cnt = (len > 8) ? 8 : len;
            LVarBitsGet(bits, lvb, 4, end, goto error);
            if (bits) {
                U32 i;

                i = cnt;
                while (i) {
                    S32 delta;

                    --i;
                    LVarBitsRead(delta, lvb, bits);
                    if (delta) {
                        LVarBitsGet1(t, lvb);
                        if (t & 1) {
                            delta = -delta;
                        }
                    }
                    v += delta;
                    *d++ = v;
                }
            } else {
                radmemset16(d, (U16)v, cnt);
                d += cnt;
            }
            len -= cnt;
        }
        goto done;

    error:
        b->end = b->buf;
        b->cur = b->buf + 4;
    done:
        VarBitsCopyFromLocals(*vb, lvb);
    }
}

void FastIDCT8x8(void *dest, S32 pitch, void *coefs, S32 level);
void FastIDCT8x8d(void *dest, S32 pitch, void *coefs, S32 level);
void FastmIDCT8x8WithMotion(void *dest, S32 pitch, void *coefs, S32 level, void *src, S32 srcpitch);
void ReadBPLossless(void *out, VARBITS *vb);
void ReadBPLossyWithMotion(void *out, S32 pitch, VARBITS *vb, U32 max, void *in, S32 srcpitch);

extern const U8 patterns[16][64];

#define MASKSET mask[maskx / 2] = 1;

#define GETMOTION(src)                                                                                                 \
    if (motionY.cur >= motionY.end) {                                                                                  \
        motionY.cur = motionY.buf + 4;                                                                                 \
        motionX.cur = motionX.buf + 4;                                                                                 \
    }                                                                                                                  \
    src = (prev + ((S32)pitch * (S8)BUNDLEGET8(motionY))) + (S8)BUNDLEGET8(motionX);

static void *ExpandPlane(void *curplane, void *prevplane, U32 width, U32 height, U32 pitch, void *comp, void *compend,
                         U32 key, void *maskplane, U32 maskpitch, U32 maskstep, BUNDLEPOINTERS *b, U32 flags,
                         U32 *changed) {
    HUFF8 h8;
    S16 coefs[64] __attribute__((aligned(8)));
    READBUNDLE types;
    READBUNDLE types16;
    READBUNDLE colors;
    READBUNDLE bits2;
    READBUNDLE motionX;
    READBUNDLE motionY;
    READBUNDLE dct;
    READBUNDLE mdct;
    READBUNDLE pats;
    U8 pix[64];
    VARBITS vb;
    READHUFF8 readcolors;
    U8 *prevend;
    U32 x;
    U32 y;
    U8 *cur;
    U8 *mask;
    U8 *prev;
    U32 maskx;
    U32 adjust;
    U32 skipped;

    cur = (U8 *)curplane;
    prev = (U8 *)prevplane;
    mask = (U8 *)maskplane;
    maskx = 0;
    skipped = 0;
    prevend = (U8 *)(width + (U32)prevplane) + ((height - 8) * pitch) - 8;
    adjust = (pitch * 8) - width;

    VarBitsOpen(vb, comp);

    if (flags & BINKOLDFRAMEFORMAT) {
        readcolors = CheckReadHuff8Bundle;
    } else {
        readcolors = NewCheckReadHuff8Bundle;
    }

    OpenReadBundle(b->typeptr, &types, 512, width, 4, 1, 0);
    OpenReadBundle(b->type16ptr, &types16, 512, width / 2, 4, 1, 0);
    OpenReadBundle(b->colorptr, &colors, 512, width, 8, 64, 0);
    OpenReadBundle(b->bits2ptr, &bits2, 512, width, 8, 8, 0);
    OpenReadBundle(b->motionXptr, &motionX, 512, width, 5, 1, 1);
    OpenReadBundle(b->motionYptr, &motionY, 512, width, 5, 1, 1);
    OpenReadBundle(b->dctptr, &dct, 512, width, 11, 1, 0);
    OpenReadBundle(b->mdctptr, &mdct, 512, width, 11, 1, 1);
    OpenReadBundle(b->patptr, &pats, 512, width, 4, 48, 0);

    StartReadHuff4Bundle(&types, &vb);
    StartReadHuff4Bundle(&types16, &vb);
    StartReadHuff8Bundle(&colors, &vb, &h8);
    StartReadHuff4Bundle(&bits2, &vb);
    StartReadHuff4Bundle(&motionX, &vb);
    StartReadHuff4Bundle(&motionY, &vb);
    StartReadHuff4Bundle(&pats, &vb);

    for (y = 0; y < height; y += 8) {
        CheckReadRLEHuff4Bundle(&types, &vb, compend);
        CheckReadRLEHuff4Bundle(&types16, &vb, compend);
        readcolors(&colors, &vb, &h8, compend);
        CheckReadHuff4PairBundle(&bits2, &vb, compend);
        CheckReadHuff4SBundle(&motionX, &vb, compend);
        CheckReadHuff4SBundle(&motionY, &vb, compend);
        motionX.cur = motionX.buf + (motionY.cur - motionY.buf);
        CheckReadDelta16Bundle(&dct, &vb, compend);
        CheckReadDelta16Bundle(&mdct, &vb, compend);
        CheckReadHuff4Bundle(&pats, &vb, compend);

        x = width;
        do {
            if (vb.cur < (U32 *)compend && types.cur < types.end) {
                switch (BUNDLEGET8(types)) {
                    case 0:
                        COPYROWS8(cur, pitch, prev, pitch);
                        if (mask[maskx / 2] == 0) {
                            ++skipped;
                        }
                        break;

                    case 1:
                        if (x < 16) {
                            break;
                        }
                        if ((y & 8) == 0 && types16.cur < types16.end) {
                            switch (BUNDLEGET8(types16)) {
                                case 3: {
                                    S32 num;
                                    S32 run;
                                    S32 left;
                                    U8 *pat;
                                    U32 lvb_bits;
                                    U32 lvb_bitlen;
                                    U32 *lvb_cur;
                                    U32 t;
                                    U16 *s;
                                    U8 *d2;
                                    U32 i;

                                    if ((height - y) < 16) {
                                        goto next;
                                    }
                                    VarBitsCopyToLocals(lvb, vb);
                                    LVarBitsRead(t, lvb, 4);
                                    pat = (U8 *)patterns[t];
                                    BUNDLECHECK(colors);
                                    BUNDLECHECK(pats);
                                    num = 0;
                                    left = 64;
                                    do {
                                        run = BUNDLEGET8(pats) + 1;
                                        if (run > left) {
                                            break;
                                        }
                                        left -= run;
                                        LVarBitsGet1(t, lvb);
                                        if (t & 1) {
                                            U32 color = BUNDLEGET8(colors);

                                            while (run) {
                                                pix[pat[num]] = color;
                                                ++num;
                                                --run;
                                            }
                                        } else {
                                            while (run) {
                                                pix[pat[num]] = BUNDLEGET8(colors);
                                                ++num;
                                                --run;
                                            }
                                        }
                                    } while (left > 1);
                                    if (num == 63) {
                                        pix[pat[63]] = BUNDLEGET8(colors);
                                    }
                                    pat = cur;
                                    d2 = cur + pitch;
                                    s = (U16 *)pix;
                                    for (i = 0; i < 8; i++) {
                                        run = s[0];
                                        run = DOUBLE2(run);
                                        ((U32 *)pat)[0] = run;
                                        ((U32 *)d2)[0] = run;
                                        run = s[1];
                                        run = DOUBLE2(run);
                                        ((U32 *)pat)[1] = run;
                                        ((U32 *)d2)[1] = run;
                                        run = s[2];
                                        run = DOUBLE2(run);
                                        ((U32 *)pat)[2] = run;
                                        ((U32 *)d2)[2] = run;
                                        run = s[3];
                                        run = DOUBLE2(run);
                                        ((U32 *)pat)[3] = run;
                                        ((U32 *)d2)[3] = run;
                                        s += 4;
                                        pat = d2 + pitch;
                                        d2 = pat + pitch;
                                    }
                                    VarBitsCopyFromLocals(vb, lvb);
                                    break;
                                }

                                case 5: {
                                    U32 t;

                                    if ((height - y) < 16) {
                                        goto next;
                                    }
                                    BUNDLECHECK(dct);
                                    coefs[0] = *(S16 *)dct.cur;
                                    dct.cur += 2;
                                    ReadBPLossless(coefs, &vb);
                                    VarBitsRead(t, vb, 4);
                                    FastIDCT8x8d(cur, pitch, coefs, t);
                                    break;
                                }

                                case 6: {
                                    U32 color;
                                    U8 *d1;
                                    U8 *d2;
                                    U32 i;

                                    if ((height - y) < 16) {
                                        goto next;
                                    }
                                    BUNDLECHECK(colors);
                                    color = BUNDLEGET8(colors);
                                    color |= color << 8;
                                    color |= color << 16;
                                    ((U32 *)cur)[0] = color;
                                    ((U32 *)cur)[1] = color;
                                    ((U32 *)cur)[2] = color;
                                    ((U32 *)cur)[3] = color;
                                    d2 = cur + pitch;
                                    for (i = 0; i < 7; i++) {
                                        ((U32 *)d2)[0] = color;
                                        ((U32 *)d2)[1] = color;
                                        ((U32 *)d2)[2] = color;
                                        ((U32 *)d2)[3] = color;
                                        d1 = d2 + pitch;
                                        ((U32 *)d1)[0] = color;
                                        ((U32 *)d1)[1] = color;
                                        ((U32 *)d1)[2] = color;
                                        ((U32 *)d1)[3] = color;
                                        d2 = d1 + pitch;
                                    }
                                    ((U32 *)d2)[0] = color;
                                    ((U32 *)d2)[1] = color;
                                    ((U32 *)d2)[2] = color;
                                    ((U32 *)d2)[3] = color;
                                    break;
                                }

                                case 8: {
                                    U32 c0;
                                    U32 c1;
                                    U8 *d;
                                    U8 *d2;
                                    U32 i;

                                    if ((height - y) < 16) {
                                        goto next;
                                    }
                                    BUNDLECHECK(colors);
                                    c0 = BUNDLEGET8(colors);
                                    c1 = BUNDLEGET8(colors);
                                    c0 |= c0 << 8;
                                    c0 |= c0 << 16;
                                    c1 |= c1 << 8;
                                    c1 |= c1 << 16;
                                    BUNDLECHECK(bits2);
                                    d = cur;
                                    d2 = cur + pitch;
                                    for (i = 0; i < 8; i++) {
                                        U32 bits = BUNDLEGET8(bits2);
                                        U32 t;

                                        t = (c0 & mask3[bits & 3]) | (c1 & mask4[bits & 3]);
                                        ((U32 *)d)[0] = t;
                                        ((U32 *)d2)[0] = t;
                                        t = (c0 & mask3[(bits >> 2) & 3]) | (c1 & mask4[(bits >> 2) & 3]);
                                        ((U32 *)d)[1] = t;
                                        ((U32 *)d2)[1] = t;
                                        t = (c0 & mask3[(bits >> 4) & 3]) | (c1 & mask4[(bits >> 4) & 3]);
                                        ((U32 *)d)[2] = t;
                                        ((U32 *)d2)[2] = t;
                                        t = (c0 & mask3[bits >> 6]) | (c1 & mask4[bits >> 6]);
                                        ((U32 *)d)[3] = t;
                                        ((U32 *)d2)[3] = t;
                                        d = d2 + pitch;
                                        d2 = d + pitch;
                                    }
                                    break;
                                }

                                case 9: {
                                    U32 t;
                                    U32 t2;
                                    U32 pitch2;
                                    U8 *d;
                                    U8 *d2;
                                    U32 i;

                                    if ((height - y) < 16) {
                                        goto next;
                                    }
                                    d = cur;
                                    d2 = cur + pitch;
                                    pitch2 = pitch + pitch;
                                    BUNDLECHECK(colors);
                                    if ((U32)colors.cur & 3) {
                                        for (i = 0; i < 8; i++) {
                                            t2 = (colors.cur[0] << 24) | (colors.cur[0] << 16);
                                            t = colors.cur[1] | (colors.cur[1] << 8);
                                            t |= t2;
                                            ((U32 *)d)[0] = t;
                                            ((U32 *)d2)[0] = t;
                                            t2 = (colors.cur[2] << 24) | (colors.cur[2] << 16);
                                            t = colors.cur[3] | (colors.cur[3] << 8);
                                            t |= t2;
                                            ((U32 *)d)[1] = t;
                                            ((U32 *)d2)[1] = t;
                                            t2 = (colors.cur[4] << 24) | (colors.cur[4] << 16);
                                            t = colors.cur[5] | (colors.cur[5] << 8);
                                            t |= t2;
                                            ((U32 *)d)[2] = t;
                                            ((U32 *)d2)[2] = t;
                                            t2 = (colors.cur[6] << 24) | (colors.cur[6] << 16);
                                            t = colors.cur[7] | (colors.cur[7] << 8);
                                            t |= t2;
                                            ((U32 *)d)[3] = t;
                                            ((U32 *)d2)[3] = t;
                                            d += pitch2;
                                            d2 += pitch2;
                                            colors.cur += 8;
                                        }
                                    } else {
                                        for (i = 0; i < 8; i++) {
                                            t = ((U16 *)colors.cur)[0];
                                            t = DOUBLE2(t);
                                            ((U32 *)d)[0] = t;
                                            ((U32 *)d2)[0] = t;
                                            t = ((U16 *)colors.cur)[1];
                                            t = DOUBLE2(t);
                                            ((U32 *)d)[1] = t;
                                            ((U32 *)d2)[1] = t;
                                            t = ((U16 *)colors.cur)[2];
                                            t = DOUBLE2(t);
                                            ((U32 *)d)[2] = t;
                                            ((U32 *)d2)[2] = t;
                                            t = ((U16 *)colors.cur)[3];
                                            t = DOUBLE2(t);
                                            ((U32 *)d)[3] = t;
                                            ((U32 *)d2)[3] = t;
                                            d += pitch2;
                                            d2 += pitch2;
                                            colors.cur += 8;
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                        MASKSET
                        maskx += maskstep;
                        MASKSET
                        maskx += maskstep;
                        cur += 16;
                        prev += 16;
                        x -= 16;
                        continue;

                    case 2: {
                        U8 *src;

                        MASKSET
                        GETMOTION(src);
                        if (src >= (U8 *)prevplane && src <= prevend) {
                            COPYBLOCK(cur, pitch, src, pitch);
                        }
                        break;
                    }

                    case 3: {
                        S32 num;
                        S32 run;
                        S32 left;
                        U8 *pat;
                        U32 lvb_bits;
                        U32 lvb_bitlen;
                        U32 *lvb_cur;
                        U32 t;

                        VarBitsCopyToLocals(lvb, vb);
                        LVarBitsRead(t, lvb, 4);
                        pat = (U8 *)patterns[t];
                        BUNDLECHECK(colors);
                        BUNDLECHECK(pats);
                        MASKSET
                        num = 0;
                        left = 64;
                        do {
                            run = BUNDLEGET8(pats) + 1;
                            if (run > left) {
                                break;
                            }
                            left -= run;
                            LVarBitsGet1(t, lvb);
                            if (t & 1) {
                                U32 color = BUNDLEGET8(colors);

                                while (run) {
                                    pix[pat[num]] = color;
                                    ++num;
                                    --run;
                                }
                            } else {
                                while (run) {
                                    pix[pat[num]] = BUNDLEGET8(colors);
                                    ++num;
                                    --run;
                                }
                            }
                        } while (left > 1);
                        if (num == 63) {
                            pix[pat[63]] = BUNDLEGET8(colors);
                        }
                        COPYROWS8(cur, pitch, pix, 8);
                        VarBitsCopyFromLocals(vb, lvb);
                        break;
                    }

                    case 4: {
                        U8 *src;
                        U32 t;

                        MASKSET
                        GETMOTION(src);
                        if (src >= (U8 *)prevplane && src <= prevend) {
                            VarBitsRead(t, vb, 7);
                            ReadBPLossyWithMotion(cur, pitch, &vb, t, src, pitch);
                        }
                        break;
                    }

                    case 5: {
                        U32 t;

                        MASKSET
                        BUNDLECHECK(dct);
                        coefs[0] = *(S16 *)dct.cur;
                        dct.cur += 2;
                        ReadBPLossless(coefs, &vb);
                        VarBitsRead(t, vb, 4);
                        FastIDCT8x8(cur, pitch, coefs, t);
                        break;
                    }

                    case 6: {
                        U32 color;
                        U8 *d1;
                        U8 *d2;

                        BUNDLECHECK(colors);
                        color = BUNDLEGET8(colors);
                        MASKSET
                        color |= color << 8;
                        color |= color << 16;
                        d2 = cur + pitch;
                        ((U32 *)cur)[0] = color;
                        ((U32 *)cur)[1] = color;
                        d1 = d2 + pitch;
                        ((U32 *)d2)[0] = color;
                        ((U32 *)d2)[1] = color;
                        d2 = d1 + pitch;
                        ((U32 *)d1)[0] = color;
                        ((U32 *)d1)[1] = color;
                        d1 = d2 + pitch;
                        ((U32 *)d2)[0] = color;
                        ((U32 *)d2)[1] = color;
                        d2 = d1 + pitch;
                        ((U32 *)d1)[0] = color;
                        ((U32 *)d1)[1] = color;
                        d1 = d2 + pitch;
                        ((U32 *)d2)[0] = color;
                        ((U32 *)d2)[1] = color;
                        d2 = d1 + pitch;
                        ((U32 *)d1)[0] = color;
                        ((U32 *)d1)[1] = color;
                        ((U32 *)d2)[0] = color;
                        ((U32 *)d2)[1] = color;
                        break;
                    }

                    case 7: {
                        U8 *src;
                        U32 t;

                        MASKSET
                        GETMOTION(src);
                        if (src >= (U8 *)prevplane && src <= prevend) {
                            BUNDLECHECK(mdct);
                            coefs[0] = *(S16 *)mdct.cur;
                            mdct.cur += 2;
                            ReadBPLossless(coefs, &vb);
                            VarBitsRead(t, vb, 4);
                            FastmIDCT8x8WithMotion(cur, pitch, coefs, t, src, pitch);
                        }
                        break;
                    }

                    case 8: {
                        U32 c0;
                        U32 c1;
                        U8 *d1;
                        U8 *d2;
                        U32 bits;

                        BUNDLECHECK(colors);
                        c0 = BUNDLEGET8(colors);
                        c1 = BUNDLEGET8(colors);
                        MASKSET
                        c0 |= c0 << 8;
                        c0 |= c0 << 16;
                        c1 |= c1 << 8;
                        c1 |= c1 << 16;
                        d2 = cur + pitch;
                        BUNDLECHECK(bits2);
                        bits = bits2.cur[0];
                        ((U32 *)cur)[0] = (c0 & mask1[bits & 15]) | (c1 & mask2[bits & 15]);
                        ((U32 *)cur)[1] = (c0 & mask1[bits >> 4]) | (c1 & mask2[bits >> 4]);
                        d1 = d2 + pitch;
                        bits = bits2.cur[1];
                        ((U32 *)d2)[0] = (c0 & mask1[bits & 15]) | (c1 & mask2[bits & 15]);
                        ((U32 *)d2)[1] = (c0 & mask1[bits >> 4]) | (c1 & mask2[bits >> 4]);
                        d2 = d1 + pitch;
                        bits = bits2.cur[2];
                        ((U32 *)d1)[0] = (c0 & mask1[bits & 15]) | (c1 & mask2[bits & 15]);
                        ((U32 *)d1)[1] = (c0 & mask1[bits >> 4]) | (c1 & mask2[bits >> 4]);
                        d1 = d2 + pitch;
                        bits = bits2.cur[3];
                        ((U32 *)d2)[0] = (c0 & mask1[bits & 15]) | (c1 & mask2[bits & 15]);
                        ((U32 *)d2)[1] = (c0 & mask1[bits >> 4]) | (c1 & mask2[bits >> 4]);
                        d2 = d1 + pitch;
                        bits = bits2.cur[4];
                        ((U32 *)d1)[0] = (c0 & mask1[bits & 15]) | (c1 & mask2[bits & 15]);
                        ((U32 *)d1)[1] = (c0 & mask1[bits >> 4]) | (c1 & mask2[bits >> 4]);
                        d1 = d2 + pitch;
                        bits = bits2.cur[5];
                        ((U32 *)d2)[0] = (c0 & mask1[bits & 15]) | (c1 & mask2[bits & 15]);
                        ((U32 *)d2)[1] = (c0 & mask1[bits >> 4]) | (c1 & mask2[bits >> 4]);
                        d2 = d1 + pitch;
                        bits = bits2.cur[6];
                        ((U32 *)d1)[0] = (c0 & mask1[bits & 15]) | (c1 & mask2[bits & 15]);
                        ((U32 *)d1)[1] = (c0 & mask1[bits >> 4]) | (c1 & mask2[bits >> 4]);
                        bits = bits2.cur[7];
                        ((U32 *)d2)[0] = (c0 & mask1[bits & 15]) | (c1 & mask2[bits & 15]);
                        ((U32 *)d2)[1] = (c0 & mask1[bits >> 4]) | (c1 & mask2[bits >> 4]);
                        bits2.cur += 8;
                        break;
                    }

                    case 9: {
                        U8 *d1;
                        U8 *d2;

                        MASKSET
                        BUNDLECHECK(colors);
                        d2 = cur + pitch;
                        if ((((U32)cur | (U32)colors.cur) & 7) == 0) {
                            *(F64 *)cur = ((F64 *)colors.cur)[0];
                            d1 = d2 + pitch;
                            *(F64 *)d2 = ((F64 *)colors.cur)[1];
                            d2 = d1 + pitch;
                            *(F64 *)d1 = ((F64 *)colors.cur)[2];
                            d1 = d2 + pitch;
                            *(F64 *)d2 = ((F64 *)colors.cur)[3];
                            d2 = d1 + pitch;
                            *(F64 *)d1 = ((F64 *)colors.cur)[4];
                            d1 = d2 + pitch;
                            *(F64 *)d2 = ((F64 *)colors.cur)[5];
                            d2 = d1 + pitch;
                            *(F64 *)d1 = ((F64 *)colors.cur)[6];
                            *(F64 *)d2 = ((F64 *)colors.cur)[7];
                        } else if ((((U32)cur | (U32)colors.cur) & 3) == 0) {
                            ((U32 *)cur)[0] = ((U32 *)colors.cur)[0];
                            ((U32 *)cur)[1] = ((U32 *)colors.cur)[1];
                            d1 = d2 + pitch;
                            ((U32 *)d2)[0] = ((U32 *)colors.cur)[2];
                            ((U32 *)d2)[1] = ((U32 *)colors.cur)[3];
                            d2 = d1 + pitch;
                            ((U32 *)d1)[0] = ((U32 *)colors.cur)[4];
                            ((U32 *)d1)[1] = ((U32 *)colors.cur)[5];
                            d1 = d2 + pitch;
                            ((U32 *)d2)[0] = ((U32 *)colors.cur)[6];
                            ((U32 *)d2)[1] = ((U32 *)colors.cur)[7];
                            d2 = d1 + pitch;
                            ((U32 *)d1)[0] = ((U32 *)colors.cur)[8];
                            ((U32 *)d1)[1] = ((U32 *)colors.cur)[9];
                            d1 = d2 + pitch;
                            ((U32 *)d2)[0] = ((U32 *)colors.cur)[10];
                            ((U32 *)d2)[1] = ((U32 *)colors.cur)[11];
                            d2 = d1 + pitch;
                            ((U32 *)d1)[0] = ((U32 *)colors.cur)[12];
                            ((U32 *)d1)[1] = ((U32 *)colors.cur)[13];
                            ((U32 *)d2)[0] = ((U32 *)colors.cur)[14];
                            ((U32 *)d2)[1] = ((U32 *)colors.cur)[15];
                        } else {
                            cur[0] = colors.cur[0];
                            cur[1] = colors.cur[1];
                            cur[2] = colors.cur[2];
                            cur[3] = colors.cur[3];
                            cur[4] = colors.cur[4];
                            cur[5] = colors.cur[5];
                            cur[6] = colors.cur[6];
                            cur[7] = colors.cur[7];
                            d1 = d2 + pitch;
                            d2[0] = colors.cur[8];
                            d2[1] = colors.cur[9];
                            d2[2] = colors.cur[10];
                            d2[3] = colors.cur[11];
                            d2[4] = colors.cur[12];
                            d2[5] = colors.cur[13];
                            d2[6] = colors.cur[14];
                            d2[7] = colors.cur[15];
                            d2 = d1 + pitch;
                            d1[0] = colors.cur[16];
                            d1[1] = colors.cur[17];
                            d1[2] = colors.cur[18];
                            d1[3] = colors.cur[19];
                            d1[4] = colors.cur[20];
                            d1[5] = colors.cur[21];
                            d1[6] = colors.cur[22];
                            d1[7] = colors.cur[23];
                            d1 = d2 + pitch;
                            d2[0] = colors.cur[24];
                            d2[1] = colors.cur[25];
                            d2[2] = colors.cur[26];
                            d2[3] = colors.cur[27];
                            d2[4] = colors.cur[28];
                            d2[5] = colors.cur[29];
                            d2[6] = colors.cur[30];
                            d2[7] = colors.cur[31];
                            d2 = d1 + pitch;
                            d1[0] = colors.cur[32];
                            d1[1] = colors.cur[33];
                            d1[2] = colors.cur[34];
                            d1[3] = colors.cur[35];
                            d1[4] = colors.cur[36];
                            d1[5] = colors.cur[37];
                            d1[6] = colors.cur[38];
                            d1[7] = colors.cur[39];
                            d1 = d2 + pitch;
                            d2[0] = colors.cur[40];
                            d2[1] = colors.cur[41];
                            d2[2] = colors.cur[42];
                            d2[3] = colors.cur[43];
                            d2[4] = colors.cur[44];
                            d2[5] = colors.cur[45];
                            d2[6] = colors.cur[46];
                            d2[7] = colors.cur[47];
                            d2 = d1 + pitch;
                            d1[0] = colors.cur[48];
                            d1[1] = colors.cur[49];
                            d1[2] = colors.cur[50];
                            d1[3] = colors.cur[51];
                            d1[4] = colors.cur[52];
                            d1[5] = colors.cur[53];
                            d1[6] = colors.cur[54];
                            d1[7] = colors.cur[55];
                            d2[0] = colors.cur[56];
                            d2[1] = colors.cur[57];
                            d2[2] = colors.cur[58];
                            d2[3] = colors.cur[59];
                            d2[4] = colors.cur[60];
                            d2[5] = colors.cur[61];
                            d2[6] = colors.cur[62];
                            d2[7] = colors.cur[63];
                        }
                        colors.cur += 64;
                        break;
                    }
                }
            }
        next:
            maskx += maskstep;
            cur += 8;
            prev += 8;
            x -= 8;
        } while (x);

        if (maskstep == 1) {
            if (y & 8) {
                mask += maskpitch;
            }
        } else {
            mask += maskpitch;
        }
        maskx = 0;
        cur += adjust;
        prev += adjust;
    }

    *changed = skipped;
    vb.bitlen = 0;
    return vb.cur;
}

void ExpandBundleSizes(BUNDLEPOINTERS *b, U32 width) {
    b->typeptr = (void *)getbunsize(512, width, 4, 1);
    b->type16ptr = (void *)getbunsize(512, width / 2, 4, 1);
    b->colorptr = (void *)(getbunsize(512, width, 8, 64) + 64);
    b->bits2ptr = (void *)(getbunsize(512, width, 8, 8) + 8);
    b->motionXptr = (void *)getbunsize(512, width, 5, 1);
    b->motionYptr = (void *)getbunsize(512, width, 5, 1);
    b->dctptr = (void *)getbunsize(512, width, 11, 1);
    b->mdctptr = (void *)getbunsize(512, width, 11, 1);
    b->patptr = (void *)(getbunsize(512, width, 4, 48) + 64);
}

U32 ExpandBink(BINKFRAMEBUFFERS *fb, void *mask, U32 maskpitch, void *comp, void *compend, U32 key, BUNDLEPOINTERS *b,
               U32 flags, U32 binktype) {
    U32 prev;
    U8 *c;
    U32 cur;
    U32 changed;

    c = (U8 *)comp;
    prev = fb->FrameNum;
    if (fb->Frames[fb->FrameNum ^ 1].YPlane.Buffer) {
        fb->FrameNum ^= 1;
    }
    cur = fb->FrameNum;
    compend = (U8 *)compend + 4;
    changed = 0;

    if (binktype & BINKALPHA) {
        if ((flags & BINKALPHA) == 0) {
        } else {
            ExpandPlane(fb->Frames[cur].APlane.Buffer, fb->Frames[prev].APlane.Buffer, fb->YABufferWidth, fb->YABufferHeight,
                        fb->Frames[prev].APlane.BufferPitch, (U8 *)comp + 4, compend, key, mask, maskpitch, 1, b, flags,
                        &changed);
        }
        c = (U8 *)comp + *(U32 *)comp;
    }
    changed = 0;

    if ((flags & BINKOLDFRAMEFORMAT) == 0) {
        c += 4;
    }

    if (c >= (U8 *)comp && c < (U8 *)compend) {
        U8 *p;

        p = (U8 *)ExpandPlane(fb->Frames[cur].YPlane.Buffer, fb->Frames[prev].YPlane.Buffer, fb->YABufferWidth,
                              fb->YABufferHeight, fb->Frames[prev].YPlane.BufferPitch, c, compend, key, mask, maskpitch, 1, b,
                              flags, &changed);
        if ((flags & BINKOLDFRAMEFORMAT) == 0) {
            p = c + ((U32 *)c)[-1] - 4;
        }
        changed /= 4;

        if ((flags & BINKGRAYSCALE) == 0 && p >= (U8 *)comp && p < (U8 *)compend) {
            p = (U8 *)ExpandPlane(fb->Frames[cur].cRPlane.Buffer, fb->Frames[prev].cRPlane.Buffer, fb->cRcBBufferWidth,
                                  fb->cRcBBufferHeight, fb->Frames[prev].cRPlane.BufferPitch, p, compend, key, mask,
                                  maskpitch, 2, b, flags, &changed);
            if (p >= (U8 *)comp && p < (U8 *)compend) {
                changed = 0;
                ExpandPlane(fb->Frames[cur].cBPlane.Buffer, fb->Frames[prev].cBPlane.Buffer, fb->cRcBBufferWidth,
                            fb->cRcBBufferHeight, fb->Frames[prev].cBPlane.BufferPitch, p, compend, key, mask, maskpitch, 2,
                            b, flags, &changed);
            }
        }
    }
    return changed;
}
