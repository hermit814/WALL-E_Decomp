typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef double f64;

typedef struct WENCInfo { s32 xn, dl, qn, dn, dlh, dlhh; } WENCInfo;

void *memset(void *, int, unsigned long);
static inline int abs(int n) { return __abs(n); }
s32 WENCGetEncodeData(WENCInfo *info, u32 flag, const s16 *pcmData, s32 samples, u8 *encData) {
    f64 fscale[8] = {230.0 / 256.0, 230.0 / 256.0, 230.0 / 256.0, 230.0 / 256.0, 307.0 / 256.0, 409.0 / 256.0, 512.0 / 256.0, 614.0 / 256.0};
    s32 i;
    s32 b3, b2, b1, b0;
    s32 xn, dl, qn, dn, dlh, dlhh;
    s32 x;
    memset(encData, 0, (samples + 1) / 2);
    if (!(flag & 1)) {
        xn = 0;
        dl = 127;
        qn = 0;
        dn = 0;
        dlh = 0;
        dlhh = 0;
    } else {
        xn = info->xn;
        dl = info->dl;
        qn = info->qn;
        dn = info->dn;
        dlh = info->dlh;
        dlhh = info->dlhh;
    }
    for (i = 0; i < samples; i++) {
        b3 = b2 = b1 = b0 = 0;
        x = *pcmData++;
        if (x < xn) b3 = 1;
        dn = abs(x - xn);
        if (dn >= dl) {
            b2 = 1;
            dn -= dl;
        }
        dlh = dl / 2;
        if (dn >= dlh) {
            b1 = 1;
            dn -= dlh;
        }
        dlhh = dlh / 2;
        if (dn >= dlhh) {
            b0 = 1;
            dn -= dlhh;
        }
        qn = (1 - 2 * b3) * (dl * b2 + dlh * b1 + dlhh * b0 + dlhh / 2);
        if (qn > 65535) qn = 65535;
        if (qn < -65536) qn = -65536;
        xn += qn;
        if (xn > 32767) xn = 32767;
        if (xn < -32768) xn = -32768;
        encData[i / 2] |= (u8)(b3 * 8 + b2 * 4 + b1 * 2 + b0) << ((i & 1) == 0 ? 4 : 0);
        dl = (s32)(dl * fscale[b2 * 4 + b1 * 2 + b0]);
        if (dl <= 127) dl = 127;
        if (dl >= 24576) dl = 24576;
    }
    info->xn = xn;
    info->dl = dl;
    info->qn = qn;
    info->dn = dn;
    info->dlh = dlh;
    info->dlhh = dlhh;
    return samples;
}
