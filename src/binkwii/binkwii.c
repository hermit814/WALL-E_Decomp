#include "rad.h"

S64 OSGetTime(void);

#define mult64high(a, b) __mulhwu(a, b)

#pragma push
#pragma global_optimizer off
U32 mult64anddiv(U32 m1, U32 m2, U32 d) {
    U32 r2;
    U32 q0;
    U32 q1;
    U32 d1;
    U32 d0;
    U32 w1;
    U32 hi;
    U32 lo;
    U32 v;
    U32 s;
    U32 m;
    U32 n;
    U32 r1;

    lo = m1 * m2;
    hi = mult64high(m1, m2);

    if ((d & (d - 1)) == 0) {
        s = __cntlzw(d);
        return (hi << (s + 1)) | (lo >> (31 - s));
    }

    if (hi == 0) {
        return lo / d;
    }

    s = __cntlzw(d);
    v = d << s;
    hi = (hi << s) + (lo >> (32 - s));
    d1 = v >> 16;
    lo <<= s;
    q1 = hi / d1;
    d0 = v & 0xffff;
    r1 = hi - (q1 * d1);
    w1 = (r1 << 16) | (lo >> 16);
    m = q1 * d0;
    if (w1 < m) {
        --q1;
        w1 += v;
        if (w1 >= v) {
            if (w1 < m) {
                --q1;
                w1 += v;
            }
        }
    }
    w1 -= m;
    q0 = w1 / d1;
    r2 = w1 - (q0 * d1);
    hi = (r2 << 16) | (lo & 0xffff);
    n = q0 * d0;
    if (hi < n) {
        --q0;
        hi += v;
        if (hi >= v) {
            if (hi < n) {
                --q0;
            }
        }
    }

    return (q1 << 16) | q0;
}
#pragma pop

U32 mult64andshift(U32 m1, U32 m2, U32 s) {
    U32 hi, lo;

    hi = mult64high(m1, m2);
    lo = m1 * m2;
    return (lo >> s) | (hi << (32 - s));
}

void radmemset16(void *dest, U16 value, U32 size) {
    U32 n, v;
    U32 *d = (U32 *)dest;

    v = value | (value << 16);
    for (n = size >> 1; n; n--) {
        *d++ = v;
    }
    if (size & 1) {
        *(U16 *)d = value;
    }
}

U32 RADTimerRead(void) {
    static S64 starttime = 0;
    S64 t;
    U64 h;
    U64 diff;

    t = OSGetTime();
    if (!starttime) {
        starttime = t;
    }
    diff = t - starttime;
    h = (U32)(diff >> 32) * 70699;
    diff -= h * 60750;
    diff = (U32)(((diff * 0x8A15866BU) >> 32)) >> 15;
    return (U32)(diff + h);
}
