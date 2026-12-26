#include "rad.h"
#include "yuv.h"

void *memcpy(void *dest, const void *src, U32 n);

static U32 YUV_YUY2(BLITPARAMS *p, U32 num, U32 x) {
    if (num < 8) {
        U8 *y;
        U8 *cr;
        U8 *cb;
        U32 *dest;
        U32 n;

        n = num >> 1;
        y = p->yp;
        cr = p->crp;
        cb = p->cbp;
        dest = (U32 *)p->dest;
        while (n) {
            U32 l;

            l = *(U16 *)y;
            l = ((l << 16) | (l << 8)) & 0xff00ff00;
            l |= *cb++ << 16;
            l |= *cr++;
            *dest++ = l;
            y += 2;
            --n;
        }
        p->yp = y;
        p->crp = cr;
        p->cbp = cb;
        p->dest = (U8 *)dest;
        return num & 1;
    } else {
        U8 *y;
        U8 *cr;
        U8 *cb;
        U32 *dest;
        U32 n;

        n = num >> 3;
        y = p->yp;
        cr = p->crp;
        cb = p->cbp;
        dest = (U32 *)p->dest;
        while (n) {
            U32 a;
            U32 l;
            U32 v;
            U32 u;
            U32 l2;

            u = *(U32 *)cb;
            l = *(U32 *)y;
            v = *(U32 *)cr;
            a = u & 0xff0000;
            a = __rlwimi(a, l, 16, 0, 7);
            a = __rlwimi(a, l, 8, 16, 23);
            a = __rlwimi(a, v, 16, 24, 31);
            dest[0] = (l & 0xff000000) | ((u >> 8) & 0xff0000) | ((l >> 8) & 0xff00) | (v >> 24);
            dest[1] = a;
            l2 = ((U32 *)y)[1];
            dest[2] = (l2 & 0xff000000) | ((u << 8) & 0xff0000) | ((l2 >> 8) & 0xff00) | ((v >> 8) & 0xff);
            dest[3] = ((l2 << 16) & 0xff000000) | ((u << 16) & 0xff0000) | ((l2 << 8) & 0xff00) | (v & 0xff);
            cb += 4;
            y += 8;
            cr += 4;
            dest += 4;
            --n;
        }
        p->yp = y;
        p->crp = cr;
        p->cbp = cb;
        p->dest = (U8 *)dest;
        return num & 7;
    }
}

static U8 *YUV16_copy(BLITPARAMS *p, U8 *dest, U8 *src, U8 *srcend) {
    U32 len = srcend - src;

    memcpy(dest, src, len);
    return dest + len;
}

S32 YUV16(U32 flags, U32 alpha) {
    switch (flags & 15) {
        case 13:
            BlitS.yuv = YUV_YUY2;
            BlitS.scalecopy = 0;
            break;
        default:
            return 0;
    }

    BlitS.bytesperpixel = 2;
    BlitS.copy = YUV16_copy;
    BlitS.usecopy = 0;
    BlitS.pixelshift = 1;
    setup_scaling(flags & 0x70000000);
    return 1;
}
