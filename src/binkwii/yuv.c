#include "rad.h"
#include "bink.h"
#include "yuv.h"

void *memset(void *dest, int v, U32 n);
void *memcpy(void *dest, const void *src, U32 n);

typedef S32 (*BLITCHECK)(U32 flags, U32 alpha);

static BLITCHECK blitterchecks[2] = {YUV16, 0};

BLITSTRUCT BlitS __attribute__((aligned(16)));

static U8 *WidthHeight_2x(BLITPARAMS *p, U8 *dest, U8 *src, U8 *srcend) {
    U8 *ret;

    ret = BlitS.scalecopy(p, dest, src, srcend);
    BlitS.scalecopy(p, dest + p->destpitch, src, srcend);
    return ret;
}

static U8 *Height_2x_copy(BLITPARAMS *p, U8 *dest, U8 *src, U8 *srcend) {
    U8 *ret;

    ret = BlitS.orgcopy(p, dest, src, srcend);
    BlitS.orgcopy(p, dest + p->destpitch, src, srcend);
    return ret;
}

static void setup_blit_params(BLITPARAMS *out, U8 *dest, U32 destx, U32 desty, S32 destpitch, U32 destheight,
                              BINKFRAMEPLANESET *src, U32 srcx, S32 srcy, U32 srcw, U32 srch, U32 flags, U8 *temp) {
    BLITPARAMS b;

    b.origpitch = destpitch;
    b.ypitch = src->YPlane.BufferPitch;
    b.apitch = src->YPlane.BufferPitch;
    b.crpitch = src->cRPlane.BufferPitch;
    b.cbpitch = src->cBPlane.BufferPitch;
    b.destcadj[0] = 0;
    b.destpitch = destpitch;
    b.row = srcy;

    if ((flags & BINKSCALEMASK) == 0x60000000) {
        b.row /= 2;
        srch >>= 1;
        b.destpitch *= 2;
        b.ypitch *= 2;
        b.apitch *= 2;
        b.crpitch *= 2;
        b.cbpitch *= 2;
    }

    b.origdest = dest;
    b.endrow = b.row + srch;
    b.dest = dest + (desty * b.origpitch) + (destx * BlitS.bytesperpixel);

    if ((flags & BINKSCALEMASK) == BINKSURFACE2XH || (flags & BINKSCALEMASK) == BINKSURFACE2XWHI) {
        b.destpitch *= 2;
    }

    if (flags & BINKSURFACEMASKALPHA) {
        S32 t;
        b.yp = (U8 *)src->APlane.Buffer;
        b.ap = (U8 *)src->YPlane.Buffer;
        t = b.ypitch;
        b.ypitch = b.apitch;
        b.apitch = t;
    } else {
        b.yp = (U8 *)src->YPlane.Buffer;
        b.ap = (U8 *)src->APlane.Buffer;
    }
    b.yp += srcx + (b.row * b.ypitch);
    b.ap += srcx + (b.row * b.apitch);

    if (flags & BINKGRAYSCALE) {
        b.crpitch = b.cbpitch = 0;
    } else {
        if (flags & BINKRBINVERT) {
            S32 t;
            b.crp = (U8 *)src->cBPlane.Buffer;
            b.cbp = (U8 *)src->cRPlane.Buffer;
            t = b.crpitch;
            b.crpitch = b.cbpitch;
            b.cbpitch = t;
        } else {
            b.crp = (U8 *)src->cRPlane.Buffer;
            b.cbp = (U8 *)src->cBPlane.Buffer;
        }
        b.crp += (srcx / 2) + ((b.row / 2) * b.crpitch);
        b.cbp += (srcx / 2) + ((b.row / 2) * b.cbpitch);
    }

    b.destadj = b.destpitch - (srcw * BlitS.destbytesperpixel);
    b.yadj = b.ypitch - srcw;
    b.aadj = b.apitch - srcw;

    if ((flags & 15) == 15) {
        U8 *u;
        S32 t;
        U8 *v;

        t = b.origpitch / 2;
        b.destcadj[0] = b.destpitch / 2;
        b.destcadj[1] = 0;
        u = b.origdest + (destheight * b.origpitch);
        v = u + ((destheight >> 1) * t);
        t = (destx >> 1) + ((desty >> 1) * t);
        b.destcr = u + t;
        b.destcb = v + t;
        b.cradj[0] = -(S32)((srcw + 1) >> 1);
    } else {
        b.cradj[0] = -(S32)(((srcw + (srcx & 1)) >> 1) + ((srcx + srcw) & 1));
    }
    b.cbadj[0] = b.cradj[0];
    b.cradj[1] = b.crpitch + b.cradj[0];
    b.cbadj[1] = b.cbpitch + b.cradj[0];

    if ((flags & BINKSCALEMASK) == BINKSURFACE2XWH || (flags & BINKSCALEMASK) == BINKSURFACE2XHI) {
        b.destadj += b.destpitch;
        b.destcadj[0] += b.origpitch / 2;
    }

    if (b.row & 1) {
        U32 t;
        t = BlitS.dither0[0];
        BlitS.dither0[0] = BlitS.dither0[1];
        BlitS.dither0[1] = t;
        t = BlitS.dither1[0];
        BlitS.dither1[0] = BlitS.dither1[1];
        BlitS.dither1[1] = t;
        t = BlitS.dither2[0];
        BlitS.dither2[0] = BlitS.dither2[1];
        BlitS.dither2[1] = t;
    }

    if (BlitS.usecopy) {
        b.blockwidth = 512 >> BlitS.pixelshift;
        if (flags & BINKGRAYSCALE) {
            goto gray;
        }
    } else if (flags & BINKGRAYSCALE) {
        b.blockwidth = 256;
    gray:
        if (b.blockwidth > srcw) {
            b.blockwidth = srcw;
        }
        memset(temp, 128, (b.blockwidth > 256) ? 256 : b.blockwidth);
    } else {
        b.blockwidth = (U32)-1;
    }

    memcpy(out, &b, sizeof(b));
}

U32 Height_2x(BLITPARAMS *p, U32 num, U32 x) {
    U8 *dest;
    U8 *enddest;
    U8 *destcr;
    U8 *destcb;
    U8 *yp;
    U8 *ap;
    U8 *endcr;
    U8 *endcb;
    U8 *crp;
    U8 *cbp;
    U32 ret;

    dest = p->dest;
    destcr = p->destcr;
    destcb = p->destcb;
    yp = p->yp;
    ap = p->ap;
    crp = p->crp;
    cbp = p->cbp;

    BlitS.yuv(p, num, x);

    enddest = p->dest;
    endcr = p->destcr;
    endcb = p->destcb;

    p->dest = dest + p->destpitch;
    p->destcr = destcr + (p->destcadj[0] / 2);
    p->destcb = destcb + (p->destcadj[0] / 2);
    p->yp = yp;
    p->ap = ap;
    p->crp = crp;
    p->cbp = cbp;

    ret = BlitS.yuv(p, num, x);

    p->dest = enddest;
    p->destcr = endcr;
    p->destcb = endcb;
    return ret;
}

void setup_scaling(U32 scale) {
    if (scale == BINKSURFACE2XWHI || scale == BINKSURFACE2XWH || scale == BINKSURFACE2XW) {
        BlitS.destbytesperpixel = BlitS.bytesperpixel * 2;
        BlitS.copy = BlitS.scalecopy;
        BlitS.usecopy = 1;
    } else {
        BlitS.destbytesperpixel = BlitS.bytesperpixel;
    }
    if (scale == BINKSURFACE2XWH) {
        BlitS.copy = WidthHeight_2x;
    }
    if (scale == BINKSURFACE2XHI) {
        if (BlitS.usecopy == 0) {
            BlitS.blit = Height_2x;
        } else {
            BlitS.blit = BlitS.yuv;
            BlitS.orgcopy = BlitS.copy;
            BlitS.copy = Height_2x_copy;
        }
    } else {
        BlitS.blit = BlitS.yuv;
    }
}

void YUV_init(U32 flags, U32 alpha) {
    S32 i;

    for (i = 0; i < 2; i++) {
        if (blitterchecks[i]) {
            if (blitterchecks[i](flags, alpha)) {
                return;
            }
        }
    }
    BlitS.blit = 0;
}

#define NEXTROW(p)                                                                                                     \
    {                                                                                                                  \
        U32 t;                                                                                                         \
        (p).yp += (p).yadj;                                                                                            \
        (p).ap += (p).aadj;                                                                                            \
        (p).crp += (p).cradj[(p).row & 1];                                                                             \
        (p).cbp += (p).cbadj[(p).row & 1];                                                                             \
        (p).destcr = (p).rowcr + (p).destcadj[(p).row & 1];                                                            \
        (p).destcb = (p).rowcb + (p).destcadj[(p).row & 1];                                                            \
        (p).dest += (p).destadj;                                                                                       \
        t = BlitS.dither0[0];                                                                                          \
        BlitS.dither0[0] = BlitS.dither0[1];                                                                           \
        BlitS.dither0[1] = t;                                                                                          \
        t = BlitS.dither1[0];                                                                                          \
        BlitS.dither1[0] = BlitS.dither1[1];                                                                           \
        BlitS.dither1[1] = t;                                                                                          \
        t = BlitS.dither2[0];                                                                                          \
        BlitS.dither2[0] = BlitS.dither2[1];                                                                           \
        BlitS.dither2[1] = t;                                                                                          \
        ++(p).row;                                                                                                     \
    }

#define ALIGN16(ptr) ((U8 *)(((U32)(ptr) + 15) & ~15))

void YUV_blit(void *dest, U32 destx, U32 desty, S32 destpitch, U32 destheight, BINKFRAMEPLANESET *src, U32 srcx,
              U32 srcy, U32 srcw, U32 srch, U32 flags) {
    U8 tempbuf[512 + 16];
    U8 graybuf[256 + 16];
    BLITPARAMS p;
    U8 *temp;
    U8 *gray;

    if (BlitS.blit == 0 || srcw == 0 || srch == 0) {
        return;
    }
    {
        temp = ALIGN16(tempbuf);
        gray = ALIGN16(graybuf);

        setup_blit_params(&p, dest, destx, desty, destpitch, destheight, src, srcx, srcy, srcw, srch, flags, gray);

        while (p.row < p.endrow) {
            U32 w = srcw;
            U32 x = srcx;
            U8 *d = 0;
            p.rowcr = p.destcr;
            p.rowcb = p.destcb;

            if (BlitS.usecopy) {
                d = p.dest;
                p.dest = temp;
            }

            do {
                U32 num;

                if (flags & BINKGRAYSCALE) {
                    p.crp = gray;
                    p.cbp = gray;
                }
                num = (w > p.blockwidth) ? p.blockwidth : w;
                num -= BlitS.blit(&p, num, x);
                w -= num;
                x += num;
                if (BlitS.usecopy) {
                    d = BlitS.copy(&p, d, temp, p.dest);
                    p.dest = temp;
                }
            } while (w);

            if (BlitS.usecopy) {
                p.dest = d;
            }

            NEXTROW(p);
        }
    }
}

void YUV_blit_mask(void *dest, U32 destx, U32 desty, S32 destpitch, U32 destheight, void *mask, U32 maskpitch,
                   BINKFRAMEPLANESET *src, U32 srcx, U32 srcy, U32 srcw, U32 srch, U32 flags) {
    U8 tempbuf[512 + 16];
    U8 graybuf[256 + 16];
    BLITPARAMS p;
    S32 maskadj[2];
    U8 *temp;
    U8 *gray;
    U32 left;
    U32 lefthalf;
    U32 leftbpp;
    U32 lefthalfbpp;
    U32 bpp16;
    U32 bpp8;
    U32 lastbpp;
    U32 last;
    U8 *m;

    if (BlitS.blit == 0 || srcw == 0 || srch == 0) {
        return;
    }
    {
        temp = ALIGN16(tempbuf);
        gray = ALIGN16(graybuf);

        setup_blit_params(&p, dest, destx, desty, destpitch, destheight, src, srcx, srcy, srcw, srch, flags, gray);

        m = (U8 *)mask + (maskpitch * (srcy >> 4)) + (srcx >> 4);
        maskadj[0] = -(S32)((srcw + (srcx & 15) + 15) >> 4);
        maskadj[1] = maskpitch + maskadj[0];

        left = (16 - (srcx & 15)) & 15;
        if (left > srcw) {
            left = srcw;
        }

        if ((flags & 15) == 15) {
            lefthalf = (left + 1) >> 1;
        } else {
            lefthalf = ((left + (srcx & 1)) >> 1) + ((srcx + left) & 1);
        }

        bpp16 = 16 * BlitS.destbytesperpixel;
        bpp8 = 8 * BlitS.destbytesperpixel;
        leftbpp = left * BlitS.destbytesperpixel;
        lefthalfbpp = lefthalf * BlitS.destbytesperpixel;
        last = (srcw - left) & 15;
        if (last == 0) {
            last = 16;
        }
        lastbpp = last * BlitS.destbytesperpixel;

        while (p.row < p.endrow) {
            U32 w;
            U32 run;
            U32 x;
            U8 *d;
            p.rowcr = p.destcr;
            w = srcw;
            d = 0;
            p.rowcb = p.destcb;
            x = srcx;
            run = left;

            if (left) {
                if (*m++ == 0) {
                    p.yp += left;
                    p.ap += left;
                    p.crp += lefthalf;
                    p.cbp += lefthalf;
                    p.destcr += lefthalfbpp;
                    p.destcb += lefthalfbpp;
                    p.dest += leftbpp;
                    w = srcw - left;
                    x = srcx + left;
                    run = 0;
                } else {
                    w = srcw - left;
                    if (w == 0) {
                        goto doblit;
                    }
                    goto countrun;
                }
            }

            while (w) {
                while (*m == 0) {
                    ++m;
                    if (w <= 16) {
                        p.yp += w;
                        p.ap += w;
                        w = (w + 1) >> 1;
                        p.crp += w;
                        p.cbp += w;
                        p.dest += lastbpp;
                        goto nextrow;
                    }
                    w -= 16;
                    p.yp += 16;
                    x += 16;
                    p.ap += 16;
                    p.crp += 8;
                    p.cbp += 8;
                    p.destcr += bpp8;
                    p.destcb += bpp8;
                    p.dest += bpp16;
                }

            countrun:
                while (*m) {
                    ++m;
                    if (w <= 16) {
                        run += w;
                        w = 0;
                        break;
                    }
                    run += 16;
                    w -= 16;
                }

            doblit:
                if (BlitS.usecopy) {
                    d = p.dest;
                    p.dest = temp;
                }

                while (run) {
                    U32 num;

                    if (flags & BINKGRAYSCALE) {
                        p.crp = gray;
                        p.cbp = gray;
                    }
                    num = (run > p.blockwidth) ? p.blockwidth : run;
                    num -= BlitS.blit(&p, num, x);
                    run -= num;
                    x += num;
                    if (BlitS.usecopy) {
                        d = BlitS.copy(&p, d, temp, p.dest);
                        p.dest = temp;
                    }
                }

                if (BlitS.usecopy) {
                    p.dest = d;
                }
            }

        nextrow:
            {
                U32 t;
                p.yp += p.yadj;
                p.ap += p.aadj;
                t = BlitS.dither0[0];
                p.crp += p.cradj[p.row & 1];
                p.cbp += p.cbadj[p.row & 1];
                p.destcr = p.rowcr + p.destcadj[p.row & 1];
                p.destcb = p.rowcb + p.destcadj[p.row & 1];
                p.dest += p.destadj;
                BlitS.dither0[0] = BlitS.dither0[1];
                BlitS.dither0[1] = t;
                t = BlitS.dither1[0];
                BlitS.dither1[0] = BlitS.dither1[1];
                BlitS.dither1[1] = t;
                m += maskadj[((p.row & 15) + 1) >> 4];
                t = BlitS.dither2[0];
                BlitS.dither2[0] = BlitS.dither2[1];
                BlitS.dither2[1] = t;
                ++p.row;
            }
        }
    }
}
