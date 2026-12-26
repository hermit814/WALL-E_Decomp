#ifndef _V_CODEBOOK_H_
#define _V_CODEBOOK_H_

#include "ogg.h"

typedef struct static_codebook {
    int dim;         /* codebook dimensions (elements per vector) */
    int entries;     /* codebook entries */
    int *lengthlist; /* codeword lengths in bits */

    /* mapping */
    int maptype; /* 0=none 1=implicitly populated values from map column 2=listed arbitrary values */

    /* The below does a linear, single monotonic sequence mapping. */
    int q_min;       /* packed 32 bit float; quant value 0 maps to minval */
    int q_delta;     /* packed 32 bit float; val 1 - val 0 == delta */
    int q_quant;     /* bits: 0 < quant <= 16 */
    int q_sequencep; /* bitflag */

    int *quantlist; /* map == 1: (int)(entries^(1/dim)) element column map; map == 2: list of dim*entries quantized entry vals */
    int allocedp;
} static_codebook;

typedef struct codebook {
    int dim;          /* codebook dimensions (elements per vector) */
    int entries;      /* codebook entries */
    int used_entries; /* populated codebook entries */
    const static_codebook *c;

    /* for decode, the below are ordered by bitreversed codeword and only used entries are populated */
    float *valuelist;       /* list of dim*entries actual entry values */
    ogg_uint32_t *codelist; /* list of bitstream codewords for each entry */

    int *dec_index; /* only used if sparseness collapsed */
    char *dec_codelengths;
    ogg_uint32_t *dec_firsttable;
    int dec_firsttablen;
    int dec_maxlength;
} codebook;

extern void vorbis_staticbook_clear(static_codebook *b);
extern void vorbis_staticbook_destroy(static_codebook *b);
extern int vorbis_book_init_decode(codebook *dest, const static_codebook *source);
extern void vorbis_book_clear(codebook *b);

extern float *_book_unquantize(const static_codebook *b, int n, int *map);
extern float _float32_unpack(int val);
extern int _ilog(unsigned int v);
extern int _book_maptype1_quantvals(const static_codebook *b);
extern ogg_uint32_t *_make_words(int *l, int n, int sparsecount);

extern int vorbis_staticbook_unpack(oggpack_buffer *b, static_codebook *c);

extern int vorbis_book_decode(codebook *book, oggpack_buffer *b);
extern int vorbis_book_decodevs_add(codebook *book, float *a, oggpack_buffer *b, int n);
extern int vorbis_book_decodev_set(codebook *book, float *a, oggpack_buffer *b, int n);
extern int vorbis_book_decodev_add(codebook *book, float *a, oggpack_buffer *b, int n);
extern int vorbis_book_decodevv_add(codebook *book, float **a, int off, int ch, oggpack_buffer *b, int n);

#endif
