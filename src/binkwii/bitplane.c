#include "rad.h"
#include "varbits.h"

/* the scan patterns of the run length coded blocks */
const U8 patterns[16][64] = {
    {0, 8, 16, 24, 32, 40, 48, 56, 57, 49, 41, 33, 25, 17, 9, 1,
     2, 10, 18, 26, 34, 42, 50, 58, 59, 51, 43, 35, 27, 19, 11, 3,
     4, 12, 20, 28, 36, 44, 52, 60, 61, 53, 45, 37, 29, 21, 13, 5,
     6, 14, 22, 30, 38, 46, 54, 62, 63, 55, 47, 39, 31, 23, 15, 7},
    {59, 58, 57, 56, 48, 49, 50, 51, 43, 42, 41, 40, 32, 33, 34, 35,
     27, 26, 25, 24, 16, 17, 18, 19, 11, 10, 9, 8, 0, 1, 2, 3,
     4, 5, 6, 7, 15, 14, 13, 12, 20, 21, 22, 23, 31, 30, 29, 28,
     36, 37, 38, 39, 47, 46, 45, 44, 52, 53, 54, 55, 63, 62, 61, 60},
    {25, 17, 18, 26, 27, 19, 11, 3, 2, 10, 9, 1, 0, 8, 16, 24,
     32, 40, 48, 56, 57, 49, 41, 42, 50, 58, 59, 51, 43, 35, 34, 33,
     29, 21, 22, 30, 31, 23, 15, 7, 6, 14, 13, 5, 4, 12, 20, 28,
     36, 44, 52, 60, 61, 53, 45, 46, 54, 62, 63, 55, 47, 39, 38, 37},
    {3, 11, 2, 10, 1, 9, 0, 8, 16, 24, 17, 25, 18, 26, 19, 27,
     35, 43, 34, 42, 33, 41, 32, 40, 48, 56, 49, 57, 50, 58, 51, 59,
     60, 52, 61, 53, 62, 54, 63, 55, 47, 39, 46, 38, 45, 37, 44, 36,
     28, 20, 29, 21, 30, 22, 31, 23, 15, 7, 14, 6, 13, 5, 12, 4},
    {24, 25, 16, 17, 8, 9, 0, 1, 2, 3, 10, 11, 18, 19, 26, 27,
     28, 29, 20, 21, 12, 13, 4, 5, 6, 7, 14, 15, 22, 23, 30, 31,
     39, 38, 47, 46, 55, 54, 63, 62, 61, 60, 53, 52, 45, 44, 37, 36,
     35, 34, 43, 42, 51, 50, 59, 58, 57, 56, 49, 48, 41, 40, 33, 32},
    {0, 1, 2, 3, 8, 9, 10, 11, 16, 17, 18, 19, 24, 25, 26, 27,
     32, 33, 34, 35, 40, 41, 42, 43, 48, 49, 50, 51, 56, 57, 58, 59,
     4, 5, 6, 7, 12, 13, 14, 15, 20, 21, 22, 23, 28, 29, 30, 31,
     36, 37, 38, 39, 44, 45, 46, 47, 52, 53, 54, 55, 60, 61, 62, 63},
    {6, 7, 15, 14, 13, 5, 12, 4, 3, 11, 2, 10, 9, 1, 0, 8,
     16, 24, 17, 25, 18, 26, 19, 27, 20, 28, 21, 29, 22, 30, 23, 31,
     39, 47, 38, 46, 37, 45, 36, 44, 35, 43, 34, 42, 33, 41, 32, 40,
     49, 48, 56, 57, 58, 50, 59, 51, 60, 52, 61, 53, 54, 55, 63, 62},
    {0, 1, 2, 3, 4, 5, 6, 7, 15, 14, 13, 12, 11, 10, 9, 8,
     16, 17, 18, 19, 20, 21, 22, 23, 31, 30, 29, 28, 27, 26, 25, 24,
     32, 33, 34, 35, 36, 37, 38, 39, 47, 46, 45, 44, 43, 42, 41, 40,
     48, 49, 50, 51, 52, 53, 54, 55, 63, 62, 61, 60, 59, 58, 57, 56},
    {0, 8, 9, 1, 2, 3, 11, 10, 18, 19, 27, 26, 25, 17, 16, 24,
     32, 40, 41, 33, 34, 35, 43, 42, 50, 49, 48, 56, 57, 58, 59, 51,
     52, 60, 61, 62, 63, 55, 54, 53, 45, 44, 36, 37, 38, 46, 47, 39,
     31, 23, 22, 30, 29, 28, 20, 21, 13, 12, 4, 5, 6, 14, 15, 7},
    {24, 25, 16, 17, 8, 9, 0, 1, 2, 3, 10, 11, 18, 19, 26, 27,
     28, 29, 20, 21, 12, 13, 4, 5, 6, 7, 14, 15, 22, 23, 30, 31,
     38, 39, 46, 47, 54, 55, 62, 63, 60, 61, 52, 53, 44, 45, 36, 37,
     34, 35, 42, 43, 50, 51, 58, 59, 56, 57, 48, 49, 40, 41, 32, 33},
    {0, 8, 1, 9, 2, 10, 3, 11, 19, 27, 18, 26, 17, 25, 16, 24,
     32, 40, 33, 41, 34, 42, 35, 43, 51, 59, 50, 58, 49, 57, 48, 56,
     60, 52, 61, 53, 62, 54, 63, 55, 47, 39, 46, 38, 45, 37, 44, 36,
     31, 23, 30, 22, 29, 21, 28, 20, 12, 4, 13, 5, 14, 6, 15, 7},
    {0, 8, 16, 24, 25, 26, 27, 19, 11, 3, 2, 1, 9, 17, 18, 10,
     4, 12, 20, 28, 29, 30, 31, 23, 15, 7, 6, 5, 13, 21, 22, 14,
     36, 44, 52, 60, 61, 62, 63, 55, 47, 39, 38, 37, 45, 53, 54, 46,
     32, 40, 48, 56, 57, 58, 59, 51, 43, 35, 34, 33, 41, 49, 50, 42},
    {0, 8, 9, 1, 2, 3, 11, 10, 19, 27, 26, 18, 17, 16, 24, 25,
     33, 32, 40, 41, 42, 34, 35, 43, 51, 59, 58, 50, 49, 57, 56, 48,
     52, 60, 61, 53, 54, 62, 63, 55, 47, 39, 38, 46, 45, 44, 36, 37,
     29, 28, 20, 21, 22, 30, 31, 23, 14, 15, 7, 6, 5, 13, 12, 4},
    {24, 16, 8, 0, 1, 2, 3, 11, 19, 27, 26, 25, 17, 10, 9, 18,
     28, 20, 12, 4, 5, 6, 7, 15, 23, 31, 30, 29, 21, 14, 13, 22,
     60, 52, 44, 36, 37, 38, 39, 47, 55, 63, 62, 61, 53, 46, 45, 54,
     56, 48, 40, 32, 33, 34, 35, 43, 51, 59, 58, 57, 49, 42, 41, 50},
    {0, 8, 9, 1, 2, 10, 18, 17, 16, 24, 25, 26, 27, 19, 11, 3,
     7, 6, 14, 15, 23, 22, 21, 13, 5, 4, 12, 20, 28, 29, 30, 31,
     63, 62, 54, 55, 47, 46, 45, 53, 61, 60, 52, 44, 36, 37, 38, 39,
     56, 48, 49, 57, 58, 50, 42, 41, 40, 32, 33, 34, 35, 43, 51, 59},
    {0, 1, 8, 9, 16, 17, 24, 25, 32, 33, 40, 41, 48, 49, 56, 57,
     58, 59, 50, 51, 42, 43, 34, 35, 26, 27, 18, 19, 10, 11, 2, 3,
     4, 5, 12, 13, 20, 21, 28, 29, 36, 37, 44, 45, 52, 53, 60, 61,
     62, 63, 54, 55, 46, 47, 38, 39, 30, 31, 22, 23, 14, 15, 6, 7},
};

/* node types of the list of significant coefficients */
#define NODE_16 0
#define NODE_4x4 1
#define NODE_4 2
#define NODE_1 3

#define NODE(pos, type) (((pos) << 2) + (type))

static void readlossy(S8 *out, VARBITS *vb, U32 max) {
    U8 found[64];
    U8 list[68 + 64];
    S32 neg;
    U32 bit;
    U8 *first;
    U8 *last;
    U8 *p;
    S32 mask;
    S32 nfound;
    U32 count;
    U32 *lvb_cur;
    U32 lvb_bits;
    U32 lvb_bitlen;
    U32 top;

    VarBitsCopyToLocals(lvb, *vb);
    count = 0;

    LVarBitsRead(top, lvb, 3);
    first = list + 68;
    last = first + 4;
    first[0] = NODE(4, NODE_16);
    first[1] = NODE(24, NODE_16);
    first[2] = NODE(44, NODE_16);
    first[3] = NODE(0, NODE_4);
    nfound = 0;
    mask = 1 << top;

    for (bit = top + 1; bit; --bit) {
        S32 i;

        neg = -mask;
        for (i = 0; i < nfound; i++) {
            U32 b;

            LVarBitsGet1(b, lvb);
            if (b & 1) {
                U32 pos = found[i];
                S32 v = mask;
                S32 c = out[pos];
                if (c < 0) {
                    v = neg;
                }
                out[pos] = c + v;
                if (count++ == max) {
                    goto done;
                }
            }
        }

        p = first;
        while (p < last) {
            U32 node = *p;

            if (node) {
                U32 b;

                LVarBitsGet1(b, lvb);
                if (b & 1) {
                    switch (node & 3) {
                        case NODE_16:
                            node >>= 2;
                            *p = NODE(node + 4, NODE_4x4);
                            goto children;

                        case NODE_4x4:
                            node >>= 2;
                            *p = NODE(node, NODE_4);
                            *last++ = NODE(node + 4, NODE_4);
                            *last++ = NODE(node + 8, NODE_4);
                            *last++ = NODE(node + 12, NODE_4);
                            continue;

                        case NODE_4:
                            *p++ = 0;
                            node >>= 2;
                        children:
#define DOCHILD(num)                                                                                                   \
    LVarBitsGet1(b, lvb);                                                                                              \
    if (b & 1) {                                                                                                       \
        *--first = NODE(node + num, NODE_1);                                                                           \
    } else {                                                                                                           \
        found[nfound++] = node + num;                                                                                  \
        LVarBitsGet1(b, lvb);                                                                                          \
        out[node + num] = (b & 1) ? neg : mask;                                                                        \
        if (count++ != max) {                                                                                          \
        } else {                                                                                                       \
            goto done;                                                                                                 \
        }                                                                                                              \
    }
                            DOCHILD(0);
                            DOCHILD(1);
                            DOCHILD(2);
                            DOCHILD(3);
#undef DOCHILD
                            continue;

                        case NODE_1:
                            node >>= 2;
                            found[nfound++] = node;
                            LVarBitsGet1(b, lvb);
                            out[node] = (b & 1) ? neg : mask;
                            if (count++ == max) {
                                goto done;
                            }
                            *p = 0;
                            break;
                    }
                }
            }
            ++p;
        }

        mask >>= 1;
    }

done:
    VarBitsCopyFromLocals(*vb, lvb);
}

/* one bit "no", or the bit "yes" followed by "len" bits; "t" is a temporary variable */
#define LVarBitsGetNotOr(flag, v, vb, len, t)                                                                          \
    {                                                                                                                  \
        if (vb##_bitlen == 0) {                                                                                        \
            t = *vb##_cur++;                                                                                           \
            if ((t & 1) == 0) {                                                                                        \
                v = t >> 1;                                                                                            \
                vb##_bits = t >> ((len) + 1);                                                                          \
                vb##_bitlen = 31 - (len);                                                                              \
                flag = 0;                                                                                              \
            } else {                                                                                                   \
                vb##_bits = t >> 1;                                                                                    \
                vb##_bitlen = 31;                                                                                      \
                flag = 1;                                                                                              \
            }                                                                                                          \
        } else {                                                                                                       \
            --vb##_bitlen;                                                                                             \
            if ((vb##_bits & 1) == 0) {                                                                                \
                if (vb##_bitlen < (len)) {                                                                             \
                    t = *vb##_cur;                                                                                     \
                    vb##_bits >>= 1;                                                                                   \
                    v = vb##_bits | (t << vb##_bitlen);                                                                \
                    vb##_bits = t >> ((len) - vb##_bitlen);                                                            \
                    vb##_bitlen = vb##_bitlen + 32 - (len);                                                            \
                    ++vb##_cur;                                                                                        \
                    flag = 0;                                                                                          \
                } else {                                                                                               \
                    v = vb##_bits >> 1;                                                                                \
                    vb##_bits >>= ((len) + 1);                                                                         \
                    vb##_bitlen -= (len);                                                                              \
                    flag = 0;                                                                                          \
                }                                                                                                      \
            } else {                                                                                                   \
                vb##_bits >>= 1;                                                                                       \
                flag = 1;                                                                                              \
            }                                                                                                          \
        }                                                                                                              \
    }

void ReadBPLossless(void *out, VARBITS *vb) {
    S16 c[64] = {0};
    U8 list[68 + 6 + 64];
    U32 top;
    U32 bit;
    U8 *first;
    U8 *last;
    U8 *p;
    S32 mask;
    U32 *lvb_cur;
    U32 lvb_bits;
    U32 lvb_bitlen;
    U32 sign;
    U32 low;
    U32 node;
    U32 v;
    U32 flag;
    U32 t;
    S32 r;

    VarBitsCopyToLocals(lvb, *vb);

    LVarBitsRead(top, lvb, 4);
    first = list + 68;
    last = first + 6;
    first[0] = NODE(4, NODE_16);
    first[1] = NODE(24, NODE_16);
    first[2] = NODE(44, NODE_16);
    first[3] = NODE(1, NODE_1);
    first[4] = NODE(2, NODE_1);
    first[5] = NODE(3, NODE_1);
    mask = 1 << (top - 1);

    for (bit = top; bit > 1; bit--) {
        sign = 1 << (bit - 1);
        low = sign - 1;

        p = first;
        while (p < last) {
            node = *p;

            if (node) {
                LVarBitsGet1(t, lvb);
                if (t & 1) {
                    v = 0;

                    switch (node & 3) {
                        case NODE_16:
                            node >>= 2;
                            *p = NODE(node + 4, NODE_4x4);
                            goto children;

                        case NODE_4x4:
                            node >>= 2;
                            *p = NODE(node, NODE_4);
                            *last++ = NODE(node + 4, NODE_4);
                            *last++ = NODE(node + 8, NODE_4);
                            *last++ = NODE(node + 12, NODE_4);
                            continue;

                        case NODE_4:
                            *p++ = 0;
                            node >>= 2;
                        children:
#define DOCHILD(num)                                                                                                   \
    LVarBitsGetNotOr(flag, v, lvb, bit, t);                                                                            \
    if (flag) {                                                                                                        \
        *--first = NODE(node + num, NODE_1);                                                                           \
    } else {                                                                                                           \
        r = mask | (v & low);                                                                                          \
        if (v & sign) {                                                                                                \
            r = -r;                                                                                                    \
        }                                                                                                              \
        c[node + num] = r;                                                                                             \
    }
                            DOCHILD(0);
                            DOCHILD(1);
                            DOCHILD(2);
                            DOCHILD(3);
#undef DOCHILD
                            continue;

                        case NODE_1:
                            LVarBitsRead(v, lvb, bit);
                            r = mask | (v & low);
                            if (v & sign) {
                                r = -r;
                            }
                            c[node >> 2] = r;
                            *p = 0;
                            break;
                    }
                }
            }
            ++p;
        }

        mask >>= 1;
    }

    if (top) {
        p = first;
        while (p < last) {
            node = *p;

            if (node) {
                LVarBitsGet1(t, lvb);
                if (t & 1) {
                    switch (node & 3) {
                        case NODE_16:
                            node >>= 2;
                            *p = NODE(node + 4, NODE_4x4);
                            goto children1;

                        case NODE_4x4:
                            node >>= 2;
                            *p = NODE(node, NODE_4);
                            *last++ = NODE(node + 4, NODE_4);
                            *last++ = NODE(node + 8, NODE_4);
                            *last++ = NODE(node + 12, NODE_4);
                            continue;

                        case NODE_4:
                            *p++ = 0;
                            node >>= 2;
                        children1:
#define DOCHILD(num)                                                                                                   \
    LVarBitsGet1(t, lvb);                                                                                              \
    if (t & 1) {                                                                                                       \
        *--first = NODE(node + num, NODE_1);                                                                           \
    } else {                                                                                                           \
        LVarBitsGet1(t, lvb);                                                                                          \
        c[node + num] = -(S32)(t & 1) | 1;                                                                             \
    }
                            DOCHILD(0);
                            DOCHILD(1);
                            DOCHILD(2);
                            DOCHILD(3);
#undef DOCHILD
                            continue;

                        case NODE_1:
                            LVarBitsGet1(t, lvb);
                            c[node >> 2] = -(S32)(t & 1) | 1;
                            *p = 0;
                            break;
                    }
                }
            }
            ++p;
        }
    }

    VarBitsCopyFromLocals(*vb, lvb);

#define O ((U32 *)out)
#define C ((U32 *)c)
    ((S16 *)out)[1] = c[1];
    O[1] = C[2];
    O[2] = C[4];
    O[3] = C[6];
    O[4] = C[1];
    O[5] = C[3];
    O[6] = C[5];
    O[7] = C[7];
    O[8] = C[12];
    O[9] = C[22];
    O[10] = C[8];
    O[11] = C[10];
    O[12] = C[13];
    O[13] = C[23];
    O[14] = C[9];
    O[15] = C[11];
    O[16] = C[14];
    O[17] = C[16];
    O[18] = C[24];
    O[19] = C[26];
    O[20] = C[15];
    O[21] = C[17];
    O[22] = C[25];
    O[23] = C[27];
    O[24] = C[18];
    O[25] = C[20];
    O[26] = C[28];
    O[27] = C[30];
    O[28] = C[19];
    O[29] = C[21];
    O[30] = C[29];
    O[31] = C[31];
#undef O
#undef C
}

void ReadBPLossyWithMotion(void *out, S32 pitch, VARBITS *vb, U32 max, void *in, S32 srcpitch) {
    S8 c[64] = {0};
    U8 *dest = (U8 *)out;
    U8 *src = (U8 *)in;

    readlossy(c, vb, max);

#define DOROW(a, b, d, e)                                                                                              \
    dest[0] = c[a] + src[0];                                                                                           \
    dest[1] = c[a + 1] + src[1];                                                                                       \
    dest[2] = c[b] + src[2];                                                                                           \
    dest[3] = c[b + 1] + src[3];                                                                                       \
    dest[4] = c[d] + src[4];                                                                                           \
    dest[5] = c[d + 1] + src[5];                                                                                       \
    dest[6] = c[e] + src[6];                                                                                           \
    dest[7] = c[e + 1] + src[7];                                                                                       \
    dest += pitch;                                                                                                     \
    src += srcpitch;

    DOROW(0, 4, 8, 12);
    DOROW(2, 6, 10, 14);
    DOROW(24, 44, 16, 20);
    DOROW(26, 46, 18, 22);
    DOROW(28, 32, 48, 52);
    DOROW(30, 34, 50, 54);
    DOROW(36, 40, 56, 60);
    DOROW(38, 42, 58, 62);
#undef DOROW
}
