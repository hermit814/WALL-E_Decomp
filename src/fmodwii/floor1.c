#pragma legacy_struct_alignment on
#define OGG_FILE "floor1.c"
#include "ogg.h"
#include "codec.h"
#include "codec_internal.h"
#include "registry.h"
#include "codebook.h"
#include "misc.h"
#include "math.h"

#define floor1_rangedB 140 /* floor 1 fixed at -140dB to 0dB range */

typedef struct {
    int sorted_index[VIF_POSIT + 2];
    int forward_index[VIF_POSIT + 2];
    int reverse_index[VIF_POSIT + 2];

    int hineighbor[VIF_POSIT];
    int loneighbor[VIF_POSIT];
    int posts;

    int n;
    int quant_q;
    vorbis_info_floor1 *vi;

    int phrasebits;
    int postbits;
    int frames;
} vorbis_look_floor1;

static void floor1_free_info(vorbis_info_floor *i) {
    vorbis_info_floor1 *info = (vorbis_info_floor1 *)i;
    if (info) {
        memset(info, 0, sizeof(*info));
        _ogg_free(info, 69);
    }
}

static void floor1_free_look(vorbis_look_floor *i) {
    vorbis_look_floor1 *look = (vorbis_look_floor1 *)i;
    if (look) {
        memset(look, 0, sizeof(*look));
        _ogg_free(look, 82);
    }
}

static int ilog(unsigned int v) {
    int ret = 0;
    while (v) {
        ret++;
        v >>= 1;
    }
    return ret;
}

static vorbis_info_floor *floor1_unpack(vorbis_info *vi, oggpack_buffer *opb) {
    codec_setup_info *ci = vi->codec_setup;
    int j, k, count = 0, maxclass = -1, rangebits;

    vorbis_info_floor1 *info = _ogg_calloc(1, sizeof(*info), 109);
    if (!info) {
        goto err_out;
    }
    /* read partitions */
    info->partitions = oggpack_read(opb, 5); /* only 0 to 31 legal */
    for (j = 0; j < info->partitions; j++) {
        info->partitionclass[j] = oggpack_read(opb, 4); /* only 0 to 15 legal */
        if (maxclass < info->partitionclass[j]) maxclass = info->partitionclass[j];
    }

    /* read partition classes */
    for (j = 0; j < maxclass + 1; j++) {
        info->class_dim[j] = oggpack_read(opb, 3) + 1; /* 1 to 8 */
        info->class_subs[j] = oggpack_read(opb, 2);    /* 0,1,2,3 bits */
        if (info->class_subs[j] < 0) goto err_out;
        if (info->class_subs[j]) info->class_book[j] = oggpack_read(opb, 8);
        if (info->class_book[j] < 0 || info->class_book[j] >= ci->books) goto err_out;
        for (k = 0; k < (1 << info->class_subs[j]); k++) {
            info->class_subbook[j][k] = oggpack_read(opb, 8) - 1;
            if (info->class_subbook[j][k] < -1 || info->class_subbook[j][k] >= ci->books) goto err_out;
        }
    }

    /* read the post list */
    info->mult = oggpack_read(opb, 2) + 1; /* only 1,2,3,4 legal now */
    rangebits = oggpack_read(opb, 4);

    for (j = 0, k = 0; j < info->partitions; j++) {
        count += info->class_dim[info->partitionclass[j]];
        for (; k < count; k++) {
            int t = info->postlist[k + 2] = oggpack_read(opb, rangebits);
            if (t < 0 || t >= (1 << rangebits)) goto err_out;
        }
    }
    info->postlist[0] = 0;
    info->postlist[1] = 1 << rangebits;

    return info;

err_out:
    floor1_free_info(info);
    return NULL;
}

static int icomp(const void *a, const void *b) { return **(int **)a - **(int **)b; }

static vorbis_look_floor *floor1_look(vorbis_dsp_state *vd, vorbis_info_floor *in) {

    int *sortpointer[VIF_POSIT + 2];
    vorbis_info_floor1 *info = (vorbis_info_floor1 *)in;
    vorbis_look_floor1 *look = _ogg_calloc(1, sizeof(*look), 167);
    int i, j, n = 0;

    if (!look) {
        return 0;
    }

    look->vi = info;
    look->n = info->postlist[1];

    /* we drop each position value in-between already decoded values, and use linear interpolation to predict each new value past the edges.  The positions are read in the order of the position list... we precompute the bounding positions in the lookup.  Of course, the neighbors can change (if a position is declined), but this is an initial mapping */

    for (i = 0; i < info->partitions; i++) n += info->class_dim[info->partitionclass[i]];
    n += 2;
    look->posts = n;

    /* also store a sorted position index */
    for (i = 0; i < n; i++) sortpointer[i] = info->postlist + i;
    qsort(sortpointer, n, sizeof(*sortpointer), icomp);

    /* points from sort order back to range number */
    for (i = 0; i < n; i++) look->forward_index[i] = sortpointer[i] - info->postlist;
    /* points from range order to sorted position */
    for (i = 0; i < n; i++) look->reverse_index[look->forward_index[i]] = i;
    /* we actually need the post values too */
    for (i = 0; i < n; i++) look->sorted_index[i] = info->postlist[look->forward_index[i]];

    /* quantize values to multiplier spec */
    switch (info->mult) {
    case 1: /* 1024 -> 256 */
        look->quant_q = 256;
        break;
    case 2: /* 1024 -> 128 */
        look->quant_q = 128;
        break;
    case 3: /* 1024 -> 86 */
        look->quant_q = 86;
        break;
    case 4: /* 1024 -> 64 */
        look->quant_q = 64;
        break;
    }

    /* discover our neighbors for decode where we don't use fit flags (that would push the neighbors outward) */
    for (i = 0; i < n - 2; i++) {
        int lo = 0;
        int hi = 1;
        int lx = 0;
        int hx = look->n;
        int currentx = info->postlist[i + 2];
        for (j = 0; j < i + 2; j++) {
            int x = info->postlist[j];
            if (x > lx && x < currentx) {
                lo = j;
                lx = x;
            }
            if (x < hx && x > currentx) {
                hi = j;
                hx = x;
            }
        }
        look->loneighbor[i] = lo;
        look->hineighbor[i] = hi;
    }

    return look;
}

static int render_point(int x0, int x1, int y0, int y1, int x) {
    y0 &= 0x7fff; /* mask off flag */
    y1 &= 0x7fff;

    {
        int dy = y1 - y0;
        int adx = x1 - x0;
        int ady = abs(dy);
        int err = ady * (x - x0);

        int off = err / adx;
        if (dy < 0) return y0 - off;
        return y0 + off;
    }
}

static float FLOOR1_fromdB_LOOKUP[256] = {
    1.0649863e-07F, 1.1341951e-07F, 1.2079015e-07F, 1.2863978e-07F, 1.369995e-07F,
    1.459025e-07F, 1.5538409e-07F, 1.6548181e-07F, 1.7623574e-07F, 1.8768856e-07F,
    1.998856e-07F, 2.128753e-07F, 2.2670913e-07F, 2.4144197e-07F, 2.5713223e-07F,
    2.7384212e-07F, 2.9163792e-07F, 3.1059022e-07F, 3.307741e-07F, 3.5226967e-07F,
    3.7516213e-07F, 3.995423e-07F, 4.255068e-07F, 4.5315863e-07F, 4.8260745e-07F,
    5.1397e-07F, 5.4737063e-07F, 5.829419e-07F, 6.208247e-07F, 6.611694e-07F,
    7.041359e-07F, 7.4989464e-07F, 7.98627e-07F, 8.505263e-07F, 9.057983e-07F,
    9.646621e-07F, 1.0273513e-06F, 1.0941144e-06F, 1.1652161e-06F, 1.2409384e-06F,
    1.3215816e-06F, 1.4074654e-06F, 1.4989305e-06F, 1.5963394e-06F, 1.7000785e-06F,
    1.8105592e-06F, 1.9282195e-06F, 2.053526e-06F, 2.1869757e-06F, 2.3290977e-06F,
    2.4804558e-06F, 2.6416496e-06F, 2.813319e-06F, 2.9961443e-06F, 3.1908505e-06F,
    3.39821e-06F, 3.619045e-06F, 3.8542307e-06F, 4.1047006e-06F, 4.371447e-06F,
    4.6555283e-06F, 4.958071e-06F, 5.280274e-06F, 5.623416e-06F, 5.988857e-06F,
    6.3780467e-06F, 6.7925284e-06F, 7.2339453e-06F, 7.704048e-06F, 8.2047e-06F,
    8.737888e-06F, 9.305725e-06F, 9.910464e-06F, 1.0554501e-05F, 1.1240392e-05F,
    1.1970856e-05F, 1.2748789e-05F, 1.3577278e-05F, 1.4459606e-05F, 1.5399271e-05F,
    1.6400005e-05F, 1.7465769e-05F, 1.8600793e-05F, 1.9809577e-05F, 2.1096914e-05F,
    2.2467912e-05F, 2.3928002e-05F, 2.5482977e-05F, 2.7139005e-05F, 2.890265e-05F,
    3.078091e-05F, 3.2781227e-05F, 3.4911533e-05F, 3.718028e-05F, 3.9596467e-05F,
    4.2169668e-05F, 4.491009e-05F, 4.7828602e-05F, 5.0936775e-05F, 5.424693e-05F,
    5.7772202e-05F, 6.152657e-05F, 6.552491e-05F, 6.9783084e-05F, 7.4317984e-05F,
    7.914758e-05F, 8.429104e-05F, 8.976875e-05F, 9.560242e-05F, 0.00010181521F,
    0.00010843174F, 0.00011547824F, 0.00012298267F, 0.00013097477F, 0.00013948625F,
    0.00014855085F, 0.00015820454F, 0.00016848555F, 0.00017943469F, 0.00019109536F,
    0.00020351382F, 0.0002167393F, 0.00023082423F, 0.00024582449F, 0.00026179955F,
    0.00027881275F, 0.00029693157F, 0.00031622787F, 0.00033677815F, 0.00035866388F,
    0.00038197188F, 0.00040679457F, 0.00043323037F, 0.0004613841F, 0.0004913675F,
    0.00052329927F, 0.0005573062F, 0.0005935231F, 0.0006320936F, 0.0006731706F,
    0.000716917F, 0.0007635063F, 0.00081312325F, 0.00086596457F, 0.00092223985F,
    0.0009821722F, 0.0010459992F, 0.0011139743F, 0.0011863665F, 0.0012634633F,
    0.0013455702F, 0.0014330129F, 0.0015261382F, 0.0016253153F, 0.0017309374F,
    0.0018434235F, 0.0019632196F, 0.0020908006F, 0.0022266726F, 0.0023713743F,
    0.0025254795F, 0.0026895993F, 0.0028643848F, 0.0030505287F, 0.003248769F,
    0.0034598925F, 0.0036847359F, 0.0039241905F, 0.0041792067F, 0.004450795F,
    0.004740033F, 0.005048067F, 0.0053761187F, 0.005725489F, 0.0060975635F,
    0.0064938175F, 0.0069158226F, 0.0073652514F, 0.007843887F, 0.008353627F,
    0.008896492F, 0.009474637F, 0.010090352F, 0.01074608F, 0.011444421F,
    0.012188144F, 0.012980198F, 0.013823725F, 0.014722068F, 0.015678791F,
    0.016697686F, 0.017782796F, 0.018938422F, 0.020169148F, 0.021479854F,
    0.022875736F, 0.02436233F, 0.025945531F, 0.027631618F, 0.029427277F,
    0.031339627F, 0.03337625F, 0.035545226F, 0.037855156F, 0.0403152F,
    0.042935107F, 0.045725275F, 0.048696756F, 0.05186135F, 0.05523159F,
    0.05882085F, 0.062643364F, 0.06671428F, 0.07104975F, 0.075666964F,
    0.08058423F, 0.08582105F, 0.09139818F, 0.097337745F, 0.1036633F,
    0.11039993F, 0.11757434F, 0.12521498F, 0.13335215F, 0.14201812F,
    0.15124726F, 0.16107617F, 0.1715438F, 0.18269168F, 0.19456401F,
    0.20720787F, 0.22067343F, 0.23501402F, 0.25028655F, 0.26655158F,
    0.28387362F, 0.3023213F, 0.32196787F, 0.34289113F, 0.36517414F,
    0.3889052F, 0.41417846F, 0.44109413F, 0.4697589F, 0.50028646F,
    0.53279793F, 0.5674221F, 0.6042964F, 0.64356697F, 0.6853896F,
    0.72993004F, 0.777365F, 0.8278826F, 0.88168305F, 0.9389798F,
    1.F,
};

static void render_line(int n, int x0, int x1, int y0, int y1, float *d) {
    int dy = y1 - y0;
    int adx = x1 - x0;
    int ady = abs(dy);
    int base = dy / adx;
    int sy = (dy < 0 ? base - 1 : base + 1);
    int x = x0;
    int y = y0;
    int err = 0;

    ady -= abs(base * adx);

    if (n > x1) n = x1;

    if (x < n) d[x] *= FLOOR1_fromdB_LOOKUP[y];

    while (++x < n) {
        err = err + ady;
        if (err >= adx) {
            err -= adx;
            y += sy;
        } else {
            y += base;
        }
        d[x] *= FLOOR1_fromdB_LOOKUP[y];
    }
}

static void *floor1_inverse1(vorbis_block *vb, vorbis_look_floor *in) {
    vorbis_look_floor1 *look = (vorbis_look_floor1 *)in;
    vorbis_info_floor1 *info = look->vi;
    codec_setup_info *ci = vb->vd->vi->codec_setup;

    int i, j, k;
    codebook *books = ci->fullbooks;

    /* unpack wrapped/predicted values from stream */
    if (oggpack_read(&vb->opb, 1) == 1) {
        int *fit_value = _vorbis_block_alloc(vb, (look->posts) * sizeof(*fit_value));
        if (!fit_value) {
            return 0;
        }

        fit_value[0] = oggpack_read(&vb->opb, ilog(look->quant_q - 1));
        fit_value[1] = oggpack_read(&vb->opb, ilog(look->quant_q - 1));

        /* partition by partition */
        for (i = 0, j = 2; i < info->partitions; i++) {
            int class = info->partitionclass[i];
            int cdim = info->class_dim[class];
            int csubbits = info->class_subs[class];
            int csub = 1 << csubbits;
            int cval = 0;

            /* decode the partition's first stage cascade value */
            if (csubbits) {
                cval = vorbis_book_decode(books + info->class_book[class], &vb->opb);

                if (cval == -1) goto eop;
            }

            for (k = 0; k < cdim; k++) {
                int book = info->class_subbook[class][cval & (csub - 1)];
                cval >>= csubbits;
                if (book >= 0) {
                    if ((fit_value[j + k] = vorbis_book_decode(books + book, &vb->opb)) == -1) goto eop;
                } else {
                    fit_value[j + k] = 0;
                }
            }
            j += cdim;
        }

        /* unwrap positive values and reconsitute via linear interpolation */
        for (i = 2; i < look->posts; i++) {
            int predicted = render_point(info->postlist[look->loneighbor[i - 2]], info->postlist[look->hineighbor[i - 2]], fit_value[look->loneighbor[i - 2]], fit_value[look->hineighbor[i - 2]], info->postlist[i]);
            int hiroom = look->quant_q - predicted;
            int loroom = predicted;
            int room = (hiroom < loroom ? hiroom : loroom) << 1;
            int val = fit_value[i];

            if (val) {
                if (val >= room) {
                    if (hiroom > loroom) {
                        val = val - loroom;
                    } else {
                        val = -1 - (val - hiroom);
                    }
                } else {
                    if (val & 1) {
                        val = -((val + 1) >> 1);
                    } else {
                        val >>= 1;
                    }
                }

                fit_value[i] = val + predicted;
                fit_value[look->loneighbor[i - 2]] &= 0x7fff;
                fit_value[look->hineighbor[i - 2]] &= 0x7fff;

            } else {
                fit_value[i] = predicted | 0x8000;
            }
        }

        return fit_value;
    }
eop:
    return NULL;
}

static int floor1_inverse2(vorbis_block *vb, vorbis_look_floor *in, void *memo, float *out) {
    vorbis_look_floor1 *look = (vorbis_look_floor1 *)in;
    vorbis_info_floor1 *info = look->vi;

    codec_setup_info *ci = vb->vd->vi->codec_setup;
    int n = ci->blocksizes[vb->W] / 2;
    int j;

    if (memo) {
        /* render the lines */
        int *fit_value = (int *)memo;
        int hx = 0;
        int lx = 0;
        int ly = fit_value[0] * info->mult;
        for (j = 1; j < look->posts; j++) {
            int current = look->forward_index[j];
            int hy = fit_value[current] & 0x7fff;
            if (hy == fit_value[current]) {

                hy *= info->mult;
                hx = info->postlist[current];

                render_line(n, lx, hx, ly, hy, out);

                lx = hx;
                ly = hy;
            }
        }
        for (j = hx; j < n; j++) out[j] *= FLOOR1_fromdB_LOOKUP[ly]; /* be certain */
        return 1;
    }
    memset(out, 0, sizeof(*out) * n);
    return 0;
}

/* export hooks */
vorbis_func_floor floor1_exportbundle = {NULL, &floor1_unpack, &floor1_look, &floor1_free_info, &floor1_free_look, &floor1_inverse1, &floor1_inverse2};
