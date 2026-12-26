#pragma legacy_struct_alignment on
#include "lsp.h"
#include "math.h"

/* lookup tables */
#define COS_LOOKUP_SZ 128
static float COS_LOOKUP[COS_LOOKUP_SZ + 1] = {
    1.F, 0.9996988F, 0.99879545F, 0.99729043F, 0.9951847F,
    0.99247956F, 0.9891765F, 0.98527765F, 0.98078525F, 0.9757021F,
    0.97003126F, 0.96377605F, 0.95694035F, 0.94952816F, 0.94154406F,
    0.9329928F, 0.9238795F, 0.9142098F, 0.9039893F, 0.8932243F,
    0.8819213F, 0.87008697F, 0.8577286F, 0.8448536F, 0.8314696F,
    0.8175848F, 0.8032075F, 0.7883464F, 0.77301043F, 0.7572088F,
    0.7409511F, 0.7242471F, 0.70710677F, 0.68954057F, 0.671559F,
    0.65317285F, 0.6343933F, 0.6152316F, 0.5956993F, 0.57580817F,
    0.55557024F, 0.53499764F, 0.51410276F, 0.4928982F, 0.47139674F,
    0.44961134F, 0.42755508F, 0.4052413F, 0.38268343F, 0.35989505F,
    0.33688986F, 0.31368175F, 0.29028466F, 0.26671275F, 0.24298018F,
    0.21910124F, 0.19509032F, 0.17096189F, 0.14673047F, 0.12241068F,
    0.09801714F, 0.07356457F, 0.049067676F, 0.024541229F, 0.F,
    -0.024541229F, -0.049067676F, -0.07356457F, -0.09801714F, -0.12241068F,
    -0.14673047F, -0.17096189F, -0.19509032F, -0.21910124F, -0.24298018F,
    -0.26671275F, -0.29028466F, -0.31368175F, -0.33688986F, -0.35989505F,
    -0.38268343F, -0.4052413F, -0.42755508F, -0.44961134F, -0.47139674F,
    -0.4928982F, -0.51410276F, -0.53499764F, -0.55557024F, -0.57580817F,
    -0.5956993F, -0.6152316F, -0.6343933F, -0.65317285F, -0.671559F,
    -0.68954057F, -0.70710677F, -0.7242471F, -0.7409511F, -0.7572088F,
    -0.77301043F, -0.7883464F, -0.8032075F, -0.8175848F, -0.8314696F,
    -0.8448536F, -0.8577286F, -0.87008697F, -0.8819213F, -0.8932243F,
    -0.9039893F, -0.9142098F, -0.9238795F, -0.9329928F, -0.94154406F,
    -0.94952816F, -0.95694035F, -0.96377605F, -0.97003126F, -0.9757021F,
    -0.98078525F, -0.98527765F, -0.9891765F, -0.99247956F, -0.9951847F,
    -0.99729043F, -0.99879545F, -0.9996988F, -1.F,
};

#define INVSQ_LOOKUP_SZ 32
static float INVSQ_LOOKUP[INVSQ_LOOKUP_SZ + 1] = {
    1.4142135F, 1.3926213F, 1.3719887F, 1.3522468F, 1.3333334F,
    1.3151919F, 1.2977713F, 1.2810252F, 1.264911F, 1.2493901F,
    1.2344269F, 1.2199886F, 1.2060454F, 1.1925696F, 1.1795356F,
    1.16692F, 1.1547005F, 1.1428572F, 1.1313709F, 1.1202241F,
    1.1094004F, 1.0988845F, 1.0886621F, 1.0787197F, 1.069045F,
    1.0596259F, 1.0504515F, 1.0415113F, 1.0327955F, 1.0242951F,
    1.016001F, 1.0079052F, 1.F,
};

#define INVSQ2EXP_LOOKUP_MIN (-32)
#define INVSQ2EXP_LOOKUP_MAX 32
static float INVSQ2EXP_LOOKUP[INVSQ2EXP_LOOKUP_MAX - INVSQ2EXP_LOOKUP_MIN + 1] = {
    65536.F, 46340.95F, 32768.F, 23170.475F, 16384.F,
    11585.237F, 8192.F, 5792.6187F, 4096.F, 2896.3093F,
    2048.F, 1448.1547F, 1024.F, 724.07733F, 512.F,
    362.03867F, 256.F, 181.01933F, 128.F, 90.50967F,
    64.F, 45.254833F, 32.F, 22.627417F, 16.F,
    11.313708F, 8.F, 5.656854F, 4.F, 2.828427F,
    2.F, 1.4142135F, 1.F, 0.70710677F, 0.5F,
    0.35355338F, 0.25F, 0.17677669F, 0.125F, 0.088388346F,
    0.0625F, 0.044194173F, 0.03125F, 0.022097087F, 0.015625F,
    0.011048543F, 0.0078125F, 0.0055242716F, 0.00390625F, 0.0027621358F,
    0.001953125F, 0.0013810679F, 0.0009765625F, 0.00069053395F, 0.00048828125F,
    0.00034526698F, 0.00024414062F, 0.00017263349F, 0.00012207031F, 8.6316744e-05F,
    6.1035156e-05F, 4.3158372e-05F, 3.0517578e-05F, 2.1579186e-05F, 1.5258789e-05F,
};

#define FROMdB_LOOKUP_SZ 35
#define FROMdB2_LOOKUP_SZ 32
#define FROMdB_SHIFT 5
#define FROMdB2_SHIFT 3
#define FROMdB2_MASK 31
static float FROMdB_LOOKUP[FROMdB_LOOKUP_SZ] = {
    1.F, 0.63095737F, 0.39810717F, 0.25118864F, 0.15848932F,
    0.1F, 0.06309573F, 0.039810717F, 0.025118865F, 0.015848933F,
    0.01F, 0.0063095735F, 0.0039810715F, 0.0025118864F, 0.0015848932F,
    0.001F, 0.00063095737F, 0.00039810716F, 0.00025118864F, 0.00015848932F,
    0.0001F, 6.309574e-05F, 3.981072e-05F, 2.5118865e-05F, 1.5848931e-05F,
    1.e-05F, 6.3095736e-06F, 3.9810716e-06F, 2.5118864e-06F, 1.5848932e-06F,
    1.e-06F, 6.3095735e-07F, 3.9810718e-07F, 2.5118865e-07F, 1.5848931e-07F,
};

static float FROMdB2_LOOKUP[FROMdB2_LOOKUP_SZ] = {
    0.9928303F, 0.9786446F, 0.9646616F, 0.95087844F, 0.9372922F,
    0.92390007F, 0.9106993F, 0.89768714F, 0.8848609F, 0.8722179F,
    0.8597556F, 0.8474713F, 0.83536255F, 0.8234268F, 0.8116616F,
    0.8000645F, 0.7886331F, 0.777365F, 0.76625794F, 0.7553096F,
    0.7445176F, 0.7338799F, 0.72339416F, 0.71305823F, 0.70287F,
    0.6928273F, 0.68292814F, 0.6731704F, 0.66355205F, 0.65407115F,
    0.64472574F, 0.63551384F,
};

#define vorbis_ftoi(f) ((int)((f) + .5f))

/* interpolated lookup based cos function, domain 0 to PI only */
float vorbis_coslook(float a) {
    float d = a * (.31830989f * (float)COS_LOOKUP_SZ);
    int i = vorbis_ftoi(d - .5f);

    return COS_LOOKUP[i] + (d - i) * (COS_LOOKUP[i + 1] - COS_LOOKUP[i]);
}

/* interpolated 1./sqrt(p) where .5 <= p < 1. */
float vorbis_invsqlook(float a) {
    float d = a * (2.f * (float)INVSQ_LOOKUP_SZ) - (float)INVSQ_LOOKUP_SZ;
    int i = vorbis_ftoi(d - .5f);
    return INVSQ_LOOKUP[i] + (d - i) * (INVSQ_LOOKUP[i + 1] - INVSQ_LOOKUP[i]);
}

/* interpolated 1./sqrt(p) where .5 <= p < 1. */
static float vorbis_invsq2explook(int a) { return INVSQ2EXP_LOOKUP[a - INVSQ2EXP_LOOKUP_MIN]; }

/* interpolated lookup based fromdB function, domain -140dB to 0dB only */
float vorbis_fromdBlook(float a) {
    int i = vorbis_ftoi(a * ((float)(-(1 << FROMdB2_SHIFT))) - .5f);
    return (i < 0) ? 1.f : ((i >= (FROMdB_LOOKUP_SZ << FROMdB_SHIFT)) ? 0.f : FROMdB_LOOKUP[i >> FROMdB_SHIFT] * FROMdB2_LOOKUP[i & FROMdB2_MASK]);
}

/* side effect: changes *lsp to cosines of lsp */
void vorbis_lsp_to_curve(float *curve, int *map, int n, int ln, float *lsp, int m, float amp, float ampoffset) {
    int i;
    float wdel = M_PI / ln;

    for (i = 0; i < m; i++) lsp[i] = vorbis_coslook(lsp[i]);

    i = 0;
    while (i < n) {
        int k = map[i];
        int qexp;
        float p = .7071067812f;
        float q = .7071067812f;
        float w = vorbis_coslook(wdel * k);
        float *ftmp = lsp;
        int c = m >> 1;

        do {
            q *= ftmp[0] - w;
            p *= ftmp[1] - w;
            ftmp += 2;
        } while (--c);

        if (m & 1) {
            /* odd order filter; slightly assymetric */
            /* the last coefficient */
            q *= ftmp[0] - w;
            q *= q;
            p *= p * (1.f - w * w);
        } else {
            /* even order filter; still symmetric */
            q *= q * (1.f + w);
            p *= p * (1.f - w);
        }

        q = frexp(p + q, &qexp);
        q = vorbis_fromdBlook(amp * vorbis_invsqlook(q) * vorbis_invsq2explook(qexp + m) - ampoffset);

        do {
            curve[i++] *= q;
        } while (map[i] == k);
    }
}
