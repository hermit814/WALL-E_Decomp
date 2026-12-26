/* variable length bit stream reading */
typedef struct VARBITS {
    U32 bits;
    U32 *cur;
    U32 bitlen;
    U32 *init;
} VARBITS;

#define VarBitsOpen(vb, pointer)                                                                                       \
    {                                                                                                                  \
        (vb).cur = (vb).init = (U32 *)(pointer);                                                                       \
        (vb).bits = (vb).bitlen = 0;                                                                                   \
    }

#define VarBitsCopy(to, from)                                                                                          \
    {                                                                                                                  \
        (to).cur = (from).cur;                                                                                         \
        (to).bits = (from).bits;                                                                                       \
        (to).bitlen = (from).bitlen;                                                                                   \
    }

/* read "len" bits; "atend" is executed when the input is used up */
#define VarBitsGet(v, vb, len, end, atend)                                                                             \
    {                                                                                                                  \
        if ((vb).bitlen < (len)) {                                                                                     \
            U32 nb;                                                                                                    \
            if ((vb).cur >= (U32 *)(end)) {                                                                            \
                atend;                                                                                                 \
            }                                                                                                          \
            nb = *(vb).cur;                                                                                            \
            v = ((vb).bits | (nb << (vb).bitlen)) & (0xffffffff >> (32 - (len)));                                      \
            (vb).bits = nb >> ((len) - (vb).bitlen);                                                                   \
            (vb).bitlen = (vb).bitlen + 32 - (len);                                                                    \
            ++(vb).cur;                                                                                                \
        } else {                                                                                                       \
            v = (vb).bits & (0xffffffff >> (32 - (len)));                                                              \
            (vb).bits >>= (len);                                                                                       \
            (vb).bitlen -= (len);                                                                                      \
        }                                                                                                              \
    }

/* the same without a test for the end of the input */
#define VarBitsRead(v, vb, len)                                                                                        \
    {                                                                                                                  \
        if ((vb).bitlen < (len)) {                                                                                     \
            U32 nb = *(vb).cur;                                                                                        \
            v = ((vb).bits | (nb << (vb).bitlen)) & (0xffffffff >> (32 - (len)));                                      \
            (vb).bits = nb >> ((len) - (vb).bitlen);                                                                   \
            (vb).bitlen = (vb).bitlen + 32 - (len);                                                                    \
            ++(vb).cur;                                                                                                \
        } else {                                                                                                       \
            v = (vb).bits & (0xffffffff >> (32 - (len)));                                                              \
            (vb).bits >>= (len);                                                                                       \
            (vb).bitlen -= (len);                                                                                      \
        }                                                                                                              \
    }

/* read one bit into the lowest bit of v, the bits above are not cleared */
#define VarBitsGet1(v, vb)                                                                                             \
    {                                                                                                                  \
        if ((vb).bitlen == 0) {                                                                                        \
            v = *(vb).cur++;                                                                                           \
            (vb).bits = v >> 1;                                                                                        \
            (vb).bitlen = 31;                                                                                          \
        } else {                                                                                                       \
            v = (vb).bits;                                                                                             \
            (vb).bits >>= 1;                                                                                           \
            --(vb).bitlen;                                                                                             \
        }                                                                                                              \
    }

/*
 * the same with the state of the stream in three local variables
 */
#define VARBITSLOCAL(vb)                                                                                               \
    U32 *vb##_cur;                                                                                                     \
    U32 vb##_bits;                                                                                                     \
    U32 vb##_bitlen

#define VarBitsCopyToLocals(vb, from)                                                                                  \
    {                                                                                                                  \
        vb##_cur = (from).cur;                                                                                         \
        vb##_bits = (from).bits;                                                                                       \
        vb##_bitlen = (from).bitlen;                                                                                   \
    }

#define VarBitsCopyFromLocals(to, vb)                                                                                  \
    {                                                                                                                  \
        (to).cur = vb##_cur;                                                                                           \
        (to).bits = vb##_bits;                                                                                         \
        (to).bitlen = vb##_bitlen;                                                                                     \
    }

#define LVarBitsGet(v, vb, len, end, atend)                                                                            \
    {                                                                                                                  \
        if (vb##_bitlen < (len)) {                                                                                     \
            U32 nb;                                                                                                    \
            if (vb##_cur >= (U32 *)(end)) {                                                                            \
                atend;                                                                                                 \
            }                                                                                                          \
            nb = *vb##_cur;                                                                                            \
            v = (vb##_bits | (nb << vb##_bitlen)) & (0xffffffff >> (32 - (len)));                                      \
            vb##_bits = nb >> ((len) - vb##_bitlen);                                                                   \
            vb##_bitlen = vb##_bitlen + 32 - (len);                                                                    \
            ++vb##_cur;                                                                                                \
        } else {                                                                                                       \
            v = vb##_bits & (0xffffffff >> (32 - (len)));                                                              \
            vb##_bits >>= (len);                                                                                       \
            vb##_bitlen -= (len);                                                                                      \
        }                                                                                                              \
    }

/* the same without a test for the end of the input */
#define LVarBitsRead(v, vb, len)                                                                                       \
    {                                                                                                                  \
        if (vb##_bitlen < (len)) {                                                                                     \
            U32 nb = *vb##_cur;                                                                                        \
            v = (vb##_bits | (nb << vb##_bitlen)) & (0xffffffff >> (32 - (len)));                                      \
            vb##_bits = nb >> ((len) - vb##_bitlen);                                                                   \
            vb##_bitlen = vb##_bitlen + 32 - (len);                                                                    \
            ++vb##_cur;                                                                                                \
        } else {                                                                                                       \
            v = vb##_bits & (0xffffffff >> (32 - (len)));                                                              \
            vb##_bits >>= (len);                                                                                       \
            vb##_bitlen -= (len);                                                                                      \
        }                                                                                                              \
    }

/* read one bit into the lowest bit of v, the bits above are not cleared */
#define LVarBitsGet1(v, vb)                                                                                            \
    {                                                                                                                  \
        if (vb##_bitlen == 0) {                                                                                        \
            v = *vb##_cur++;                                                                                           \
            vb##_bits = v >> 1;                                                                                        \
            vb##_bitlen = 31;                                                                                          \
        } else {                                                                                                       \
            v = vb##_bits;                                                                                             \
            vb##_bits >>= 1;                                                                                           \
            --vb##_bitlen;                                                                                             \
        }                                                                                                              \
    }
