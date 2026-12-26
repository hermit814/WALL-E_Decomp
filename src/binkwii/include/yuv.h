/* YUV blitters */
struct BLITPARAMS;

typedef U32 (*YUVBLITROWS)(struct BLITPARAMS *p, U32 num, U32 x);
typedef U8 *(*YUVCOPY)(struct BLITPARAMS *p, U8 *dest, U8 *src, U8 *srcend);

typedef struct BLITPARAMS {
    U8 *dest;
    U8 *yp;
    U8 *crp;
    U8 *cbp;
    U8 *ap;
    U8 *destcr;
    U8 *destcb;
    U8 *rowcr;
    U8 *rowcb;
    S32 destpitch;
    S32 row;
    S32 endrow;
    U32 blockwidth;
    S32 destadj;
    S32 yadj;
    S32 aadj;
    S32 cradj[2];
    S32 cbadj[2];
    S32 destcadj[2];
    S32 origpitch;
    S32 ypitch;
    S32 apitch;
    S32 crpitch;
    S32 cbpitch;
    U8 *origdest;
} BLITPARAMS;

typedef struct BLITSTRUCT {
    U32 tables[16];
    U32 dither0[2];
    U32 dither1[2];
    U32 dither2[2];
    U32 masks[5];
    YUVBLITROWS blit;
    YUVCOPY copy;
    YUVCOPY scalecopy;
    YUVBLITROWS yuv;
    YUVCOPY orgcopy;
    U32 bytesperpixel;
    U32 pixelshift;
    U32 usecopy;
    U32 destbytesperpixel;
} BLITSTRUCT;

extern BLITSTRUCT BlitS __attribute__((aligned(16)));

void setup_scaling(U32 scale);
S32 YUV16(U32 flags, U32 alpha);
