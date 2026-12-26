#include "rad.h"
#include "varbits.h"

void *memset(void *dest, int v, U32 n);
void *memcpy(void *dest, const void *src, U32 n);

void rad_rdft(S32 n, S32 isgn, F32 *a, S32 *ip, F32 *w);
void rad_ddct(S32 n, S32 isgn, F32 *a, S32 *ip, F32 *w);

#define MAXTRANS 2048
#define TOTBANDS 25

#define BINKACDUSEDCT 1

typedef struct BINKAUDIODECOMP {
    U32 transform_size;
    F32 transform_size_root;
    U32 buffer_size;
    U32 window_size_in_bytes;
    U32 chans;
    S16 *samps;
    S32 start_frame;
    U32 num_bands;
    U32 *bands;
    S32 *ip;
    F32 *w;
    S16 *overlap;
    U32 flags;
} BINKAUDIODECOMP;

#define RADSQRT(res, x)                                                                                                \
    if ((F32)(x) > 0.0f) {                                                                                             \
        F64 guess = __frsqrte((F32)(x));                                                                               \
        guess = 0.5 * guess * (3.0 - (F32)(x) * (guess * guess));                                                      \
        guess = 0.5 * guess * (3.0 - (F32)(x) * (guess * guess));                                                      \
        guess = 0.5 * guess * (3.0 - (F32)(x) * (guess * guess));                                                      \
        res = (F32)(guess * (F32)(x));                                                                                 \
    } else {                                                                                                           \
        res = (F32)(x);                                                                                                \
    }

static U8 rlelens[16] = { 2, 3, 4, 5, 6, 8, 9, 10, 11, 12, 13, 14, 15, 16, 32, 64 };

static U32 bandtopfreq[25] = {
    0, 100, 200, 300, 400, 510, 630, 770, 920, 1080,
    1270, 1480, 1720, 2000, 2320, 2700, 3150, 3700, 4400, 5300,
    6400, 7700, 9500, 12000, 15500
};

static F32 Undecibel_table[96] = {
    1.0f, 1.1651987f, 1.3576881f, 1.5819764f, 1.8433169f, 2.1478305f,
    2.5026493f, 2.9160838f, 3.3978171f, 3.9591322f, 4.613176f, 5.3752666f,
    6.2632537f, 7.297935f, 8.503545f, 9.908319f, 11.545161f, 13.452407f,
    15.674727f, 18.264172f, 21.281391f, 24.797049f, 28.89349f, 33.666656f,
    39.228348f, 45.70882f, 53.259857f, 62.05832f, 72.31027f, 84.25584f,
    98.1748f, 114.39314f, 133.29074f, 155.31021f, 180.96725f, 210.86281f,
    245.69708f, 286.28592f, 333.58f, 388.68698f, 452.89758f, 527.7157f,
    614.8936f, 716.47327f, 834.83374f, 972.74725f, 1133.4438f, 1320.6873f,
    1538.8632f, 1793.0814f, 2089.2961f, 2434.445f, 2836.6123f, 3305.2173f,
    3851.2349f, 4487.454f, 5228.7754f, 6092.5625f, 7099.0464f, 8271.8f,
    9638.29f, 11230.523f, 13085.792f, 15247.548f, 17766.424f, 20701.414f,
    24121.26f, 28106.062f, 32749.148f, 38159.266f, 44463.125f, 51808.38f,
    60367.055f, 70339.62f, 81959.63f, 95499.26f, 111275.62f, 129658.2f,
    151077.58f, 176035.39f, 205116.22f, 239001.16f, 278483.84f, 324489.03f,
    378094.2f, 440554.88f, 513333.97f, 598136.06f, 696947.4f, 812082.2f,
    946237.2f, 1102554.4f, 1284694.9f, 1496924.9f, 1744214.9f, 2032357.0f
};

static F32 invertbins[24] = {
    1.1920929e-07f, 2.3841858e-07f, 4.7683716e-07f, 9.536743e-07f,
    1.9073486e-06f, 3.8146973e-06f, 7.6293945e-06f, 1.5258789e-05f,
    3.0517578e-05f, 6.1035156e-05f, 0.00012207031f, 0.00024414062f,
    0.00048828125f, 0.0009765625f, 0.001953125f, 0.00390625f,
    0.0078125f, 0.015625f, 0.03125f, 0.0625f,
    0.125f, 0.25f, 0.5f, 1.0f
};

static F32 fxptof(U32 f) {
    F32 ret;

    ret = (F32)(S32)((f & ~0x10000000) >> 5) * invertbins[f & 31];
    if (f & 0x10000000) {
        ret = -ret;
    }
    return ret;
}

static void quanttos16s(S16 *output, F32 *input, U32 num, F32 scale) {
    register F32 f;
    register S16 *out = output - 1;
    register F32 *in = input;
    register U32 lo = 0x7fff8000;
    register U32 hi = 0x80007fff;
    register U32 v;
    register U32 d;
    F64 t __attribute__((aligned(8)));
    U32 i;

    for (i = 0; i < num; i++) {
        f = *in++ * scale;
        asm { fctiwz f, f }
        asm { stfd f, t }
        v = ((U32 *)&t)[1];
        v ^= 0x80000000;
        asm { subfc d, lo, v }
        asm { subfe v, v, v }
        d &= ~v;
        v = d - 32768;
        v ^= 0x80000000;
        asm { subfc d, hi, v }
        asm { subfe v, v, v }
        d &= v;
        v = d + 32767;
        *++out = (S16)v;
    }
}

static void quanttos16chans2(S16 *output, F32 *input, U32 num, F32 scale) {
    register F32 *in1;
    register U32 hi;
    register S16 *out;
    register F32 f0;
    register U32 d;
    register F32 f1;
    register U32 lo;
    register U32 v0;
    register U32 v1;
    register F32 *in0;
    F64 t1 __attribute__((aligned(8)));
    F64 t0 __attribute__((aligned(8)));
    U32 i;

    lo = 0x7fff8000;
    hi = 0x80007fff;
    out = output - 1;
    in0 = input;
    in1 = (F32 *)((num << 2) + (U32)input);
    for (i = 0; i < num; i++) {
        f0 = *in0 * scale;
        f1 = scale * *in1;
        ++in1;
        ++in0;
        asm { fctiwz f0, f0 }
        asm { fctiwz f1, f1 }
        asm { stfd f0, t0 }
        asm { stfd f1, t1 }
        v0 = ((U32 *)&t0)[1];
        v1 = ((U32 *)&t1)[1];
        v0 ^= 0x80000000;
        asm { subfc d, lo, v0 }
        asm { subfe v0, v0, v0 }
        d &= ~v0;
        v0 = d - 32768;
        v0 ^= 0x80000000;
        asm { subfc d, hi, v0 }
        asm { subfe v0, v0, v0 }
        d &= v0;
        v0 = d + 32767;
        v1 ^= 0x80000000;
        asm { subfc d, lo, v1 }
        asm { subfe v1, v1, v1 }
        d &= ~v1;
        v1 = d - 32768;
        v1 ^= 0x80000000;
        asm { subfc d, hi, v1 }
        asm { subfe v1, v1, v1 }
        d &= v1;
        v1 = d + 32767;
        *++out = (S16)v0;
        *++out = (S16)v1;
    }
}

static void read_rle_samples(F32 *samps, U32 total, VARBITS *vb, F32 *thresholds, U32 *bands, void *end) {
    U32 e;
    U32 band;
    F32 *out;
    U32 *cur;
    F32 thres;
    U32 s;
    U32 bits;
    F32 nthres;
    U32 bitlen;
    U32 i;
    U32 n;
    U32 num;
    U32 nb;
    U32 v;

    cur = vb->cur;
    bits = vb->bits;
    bitlen = vb->bitlen;

    thres = 0.0f;
    nthres = 0.0f;
    band = 0;
    while (bands[band] * 2 < 2) {
        thres = thresholds[band];
        nthres = -thres;
        ++band;
    }

    out = samps + 2;
    i = 2;

    while (i < total) {
        if (bitlen == 0) {
            if (cur >= (U32 *)end) {
                break;
            }
            bits = *cur++;
            bitlen = 32;
        }
        v = bits;
        bits >>= 1;
        --bitlen;

        if (v & 1) {
            if (bitlen < 4) {
                if (cur >= (U32 *)end) {
                    break;
                }
                nb = *cur++;
                v = (bits | (nb << bitlen)) & 15;
                bits = nb >> (4 - bitlen);
                bitlen += 28;
            } else {
                v = bits & 15;
                bits >>= 4;
                bitlen -= 4;
            }
            e = i + rlelens[v] * 8;
        } else {
            e = i + 8;
        }
        if (e > total) {
            e = total;
        }

        if (bitlen < 4) {
            if (cur >= (U32 *)end) {
                break;
            }
            nb = *cur++;
            num = (bits | (nb << bitlen)) & 15;
            bits = nb >> (4 - bitlen);
            bitlen += 28;
        } else {
            num = bits & 15;
            bits >>= 4;
            bitlen -= 4;
        }

        if (num == 0) {
            n = e - i;
            memset(out, 0, n * 4);
            out += n;
            i = e;
            while (e > bands[band] * 2) {
                thres = thresholds[band];
                nthres = -thres;
                ++band;
            }
        } else {
            for (; i < e; i++) {
                if (i == bands[band] * 2) {
                    thres = thresholds[band];
                    nthres = -thres;
                    ++band;
                }

                if (bitlen < num) {
                    if (cur >= (U32 *)end) {
                        break;
                    }
                    nb = *cur++;
                    v = (bits | (nb << bitlen)) & (0xffffffff >> (32 - num));
                    bits = nb >> (num - bitlen);
                    bitlen = bitlen + 32 - num;
                } else {
                    v = bits & (0xffffffff >> (32 - num));
                    bits >>= num;
                    bitlen -= num;
                }

                if (v) {
                    if (bitlen == 0) {
                        s = *cur++;
                        bitlen = 31;
                        bits = s >> 1;
                    } else {
                        s = bits;
                        bits >>= 1;
                        --bitlen;
                    }
                    *out++ = (F32)(S32)v * ((s & 1) ? nthres : thres);
                } else {
                    *out++ = 0.0f;
                }
            }
        }
    }

    vb->cur = cur;
    vb->bits = bits;
    vb->bitlen = bitlen;
}

static U32 Unquant(U32 transform_size, F32 transform_size_root, U32 chans, U32 flags, S32 *ip, F32 *w, S16 *output,
                   void *input, void *end, U32 num_bands, U32 *bands) {
    VARBITS vb;
    F32 thresholds[TOTBANDS + 1];
    F32 samples[MAXTRANS * 2];
    U32 ch;
    F32 *samps;
    U32 i;
    U32 v;

    VarBitsOpen(vb, input);

    if (flags & BINKACDUSEDCT) {
        VarBitsGet(v, vb, 2, end, return 0);
    }

    samps = samples;
    for (ch = 0; ch < chans; ch++) {
        VarBitsGet(v, vb, 29, end, goto done);
        samps[0] = fxptof(v);
        VarBitsGet(v, vb, 29, end, goto done);
        samps[1] = fxptof(v);

        for (i = 0; i < num_bands; i++) {
            VarBitsGet(v, vb, 8, end, break);
            if (v > 95) {
                v = 95;
            }
            thresholds[i] = Undecibel_table[v];
        }

        read_rle_samples(samps, transform_size, &vb, thresholds, bands, end);

        if (flags & BINKACDUSEDCT) {
            rad_ddct(transform_size, 1, samps, ip, w);
        } else {
            rad_rdft(transform_size, -1, samps, ip, w);
        }
        samps += transform_size;
    }

done:
    if (chans == 1) {
        quanttos16s(output, samples, transform_size, transform_size_root);
    } else {
        quanttos16chans2(output, samples, transform_size, transform_size_root);
    }

    vb.bitlen = 0;
    return ((((U32)vb.cur - (U32)vb.init) * 8) - vb.bitlen) / 8;
}

BINKAUDIODECOMP *BinkAudioDecompressOpen(U32 rate, U32 chans, U32 flags) {
    U32 num_bands;
    U32 transform_size;
    U32 transform_size_half;
    U32 buffer_size;
    U32 nyq;
    BINKAUDIODECOMP *ba;
    U32 i;
    U32 *bands;
    S32 *ip;
    F32 *w;
    S16 *overlap;
    S16 *samps;
    F32 root;

    if (rate >= 44100) {
        transform_size = 2048;
    } else if (rate >= 22050) {
        transform_size = 1024;
    } else {
        transform_size = 512;
    }

    buffer_size = transform_size * chans * 2;

    if ((flags & BINKACDUSEDCT) == 0) {
        rate *= chans;
        transform_size *= chans;
        chans = 1;
    }

    transform_size_half = transform_size / 2;
    nyq = (rate + 1) / 2;

    for (num_bands = 0; num_bands < TOTBANDS; num_bands++) {
        if (bandtopfreq[num_bands] >= nyq) {
            break;
        }
    }

    pushmalloc(&bands, (num_bands + 1) * 4);

    RADSQRT(root, transform_size_half);
    pushmalloc(&ip, (2 + (S32)root) * 4);

    if (flags & BINKACDUSEDCT) {
        pushmalloc(&w, (transform_size * 5 * 4) / 4);
    } else {
        pushmalloc(&w, transform_size_half * 4);
    }

    pushmalloc(&overlap, buffer_size / 2);
    pushmalloc(&samps, buffer_size);

    ba = (BINKAUDIODECOMP *)popmalloc(sizeof(BINKAUDIODECOMP));
    if (ba == 0) {
        return 0;
    }

    memset(ba, 0, sizeof(BINKAUDIODECOMP));

    ba->bands = bands;
    ba->ip = ip;
    ba->w = w;
    ba->overlap = overlap;
    ba->samps = samps;
    ba->flags = flags;
    ba->chans = chans;
    ba->num_bands = num_bands;
    ba->transform_size = transform_size;
    ba->buffer_size = buffer_size;
    ba->window_size_in_bytes = buffer_size / 16;

    RADSQRT(root, transform_size);
    ba->transform_size_root = 2.0f / root;

    for (i = 0; i < num_bands; i++) {
        ba->bands[i] = (bandtopfreq[i] * transform_size_half) / nyq;
        if (ba->bands[i] == 0) {
            ba->bands[i] = 1;
        }
    }
    ba->bands[i] = transform_size_half;

    ba->ip[0] = 0;
    ba->start_frame = 1;

    return ba;
}

void BinkAudioDecompress(BINKAUDIODECOMP *ba, void **output_addr, U32 *output_bytes, void *input, void **input_used,
                         void *end) {
    U32 amt;

    amt = Unquant(ba->transform_size, ba->transform_size_root, ba->chans, ba->flags, ba->ip, ba->w, ba->samps, input,
                  end, ba->num_bands, ba->bands);

    if (ba->start_frame) {
        ba->start_frame = 0;
    } else {
        U32 i, l;

        l = ba->window_size_in_bytes / 2;
        for (i = 0; i < l; i++) {
            ba->samps[i] = (S16)(((ba->samps[i] * i) + (ba->overlap[i] * (l - i))) / l);
        }
    }

    memcpy(ba->overlap, ((U8 *)ba->samps) + (ba->buffer_size - ba->window_size_in_bytes), ba->window_size_in_bytes);

    if (output_bytes) {
        *output_bytes = ba->buffer_size - ba->window_size_in_bytes;
    }
    if (output_addr) {
        *output_addr = ba->samps;
    }
    if (input_used) {
        *input_used = (U8 *)input + amt;
    }
}

void BinkAudioDecompressClose(BINKAUDIODECOMP *ba) {
    radfree(ba);
}
