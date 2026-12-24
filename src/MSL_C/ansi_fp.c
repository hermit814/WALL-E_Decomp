// ansi_fp.c
// Functions are listed in the order of the original object.

typedef unsigned long size_t;
typedef unsigned short wchar_t;
typedef long fpos_t;
typedef struct { char gpr; char fpr; char reserved[2]; char *input_arg_area; char *reg_save_area; } va_list[1];
#define NULL 0
typedef unsigned long __file_handle;
enum __open_modes { __must_exist, __create_if_necessary, __create_or_truncate };
enum __file_orientation { __unoriented, __char_oriented, __wide_oriented };
enum __io_modes { __read = 1, __write = 2, __read_write = 3, __append = 4 };
enum __file_kinds { __closed_file, __disk_file, __console_file, __unavailable_file };
enum __io_states { __neutral, __writing, __reading, __rereading };
enum __io_results { __no_io_error, __io_error, __io_EOF };
#define _IONBF 0
#define _IOLBF 1
#define _IOFBF 2
#define SEEK_SET 0
#define SEEK_CUR 1
#define SEEK_END 2
#define EOF -1
#define BUFSIZ 1024
#define __ungetc_buffer_size 2
#define __position_error 40
typedef struct {
    unsigned int open_mode : 2;
    unsigned int io_mode : 3;
    unsigned int buffer_mode : 2;
    unsigned int file_kind : 3;
    unsigned int file_orientation : 2;
    unsigned int binary_io : 1;
} __file_modes;
typedef struct {
    unsigned int io_state : 3;
    unsigned int free_buffer : 1;
    unsigned char eof;
    unsigned char error;
} __file_state;
typedef void (*__idle_proc)(void);
typedef int (*__pos_proc)(__file_handle file, fpos_t *position, int mode, __idle_proc idle_proc);
typedef int (*__io_proc)(__file_handle file, unsigned char *buff, size_t *count, __idle_proc idle_proc);
typedef int (*__close_proc)(__file_handle file);
typedef struct _FILE {
    __file_handle handle;                            /* 0 */
    __file_modes mode;                               /* 4 */
    __file_state state;                              /* 8 */
    unsigned char is_dynamically_allocated;          /* C */
    unsigned char char_buffer;                       /* D */
    unsigned char char_buffer_overflow;              /* E */
    unsigned char ungetc_buffer[__ungetc_buffer_size]; /* F */
    wchar_t ungetwc_buffer[__ungetc_buffer_size];    /* 12 */
    unsigned long position;                          /* 18 */
    unsigned char *buffer;                           /* 1C */
    unsigned long buffer_size;                       /* 20 */
    unsigned char *buffer_ptr;                       /* 24 */
    unsigned long buffer_len;                        /* 28 */
    unsigned long buffer_alignment;                  /* 2C */
    unsigned long saved_buffer_len;                  /* 30 */
    unsigned long buffer_pos;                        /* 34 */
    __pos_proc position_proc;                        /* 38 */
    __io_proc read_proc;                             /* 3C */
    __io_proc write_proc;                            /* 40 */
    __close_proc close_proc;                         /* 44 */
    __idle_proc idle_proc;                           /* 48 */
    struct _FILE *next_file;                         /* 4C */
} FILE;
#define set_eof(file) { (file)->state.io_state = __neutral; (file)->state.eof = 1; (file)->buffer_len = 0; }
#define set_error(file) { (file)->state.error = 1; (file)->buffer_len = 0; }
struct _loc_ctype_cmpt { char CmptName[8]; const unsigned short *ctype_map_ptr; const unsigned char *upper_map_ptr; const unsigned char *lower_map_ptr; const wchar_t *wctype_map_ptr; const wchar_t *wupper_map_ptr; const wchar_t *wlower_map_ptr; int (*decode_mb)(wchar_t *dst, const char *src, size_t n); int (*encode_wc)(char *dst, wchar_t c); };
struct __locale { struct __locale *next_locale; char locale_name[48]; void *coll_cmpt_ptr; struct _loc_ctype_cmpt *ctype_cmpt_ptr; void *mon_cmpt_ptr; void *num_cmpt_ptr; void *time_cmpt_ptr; };
extern struct __locale _current_locale;
extern FILE __files[4];
extern int errno;
void *malloc(size_t n);
void free(void *p);
void *memset(void *dst, int val, size_t n);
void *memcpy(void *dst, const void *src, size_t n);
void *__memrchr(const void *src, int val, size_t n);
char *strncpy(char *dst, const char *src, size_t n);
size_t strlen(const char *s);
size_t wcslen(const wchar_t *s);
int fflush(FILE *file);
int fclose(FILE *file);
int setvbuf(FILE *file, char *buff, int mode, size_t size);
int __flush_all(void);
long ftell(FILE *file);
long _ftell(FILE *file);
int fseek(FILE *file, long offset, int mode);
int _fseek(FILE *file, long offset, int mode);
void clearerr(FILE *file);
int fwide(FILE *stream, int mode);
FILE *freopen(const char *name, const char *mode, FILE *file);
FILE *__find_unopened_file(void);
void __init_file(FILE *file, __file_modes mode, char *buff, size_t size);
int __flush_line_buffered_output_files(void);
void __stdio_atexit(void);
void __prep_buffer(FILE *file);
int __load_buffer(FILE *file, size_t *bytes_loaded, int alignment);
int __flush_buffer(FILE *file, size_t *bytes_flushed);
int __open_file(const char *name, __file_modes mode, FILE *file);
int __position_file(__file_handle file, fpos_t *position, int mode, __idle_proc idle_proc);
int __read_file(__file_handle file, unsigned char *buff, size_t *count, __idle_proc idle_proc);
int __write_file(__file_handle file, unsigned char *buff, size_t *count, __idle_proc idle_proc);
int __close_file(__file_handle file);
static inline int tolower(int c) { return (((c < 0) || (c >= 0x100)) ? c : (int)(_current_locale.ctype_cmpt_ptr->lower_map_ptr[c])); }
#define SIGDIGLEN 36
#define DBL_MANT_DIG 53
#define DBL_MAX 1.7976931348623157e308
typedef struct decimal {
    char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[SIGDIGLEN];
        unsigned char unused;
    } sig;
} decimal;
typedef struct decform {
    char style;
    char unused;
    short digits;
} decform;
extern float __float_huge[];
#define INFINITY (*(float *)__float_huge)
int __fpclassifyd(double x);
int __signbitd(double x);
double copysign(double x, double y);
double frexp(double x, int *exp);
double ldexp(double x, int exp);
double pow(double x, double y);
#define isfinite(x) (__fpclassifyd(x) > 2)
#define isnan(x) (__fpclassifyd(x) == 1)
#define isinf(x) (__fpclassifyd(x) == 2)
#define signbit(x) __signbitd(x)
static inline int __count_trailing_zerol(unsigned long x) {
    return 32 - __cntlzw(~x & (x - 1));
}
static inline int __count_trailing_zero(double x) {
    int result;
    unsigned long *l = (unsigned long *)&x;
    unsigned long hi = l[0] | 0x00100000;
    unsigned long lo = l[1];
    result = __count_trailing_zerol(lo);

    if (lo == 0) {
        result = 32 + __count_trailing_zerol(hi);
    }

    return result;
}
static inline int __must_round(const decimal *d, int digits) {
    const unsigned char *e;
    const unsigned char *i = d->sig.text + digits;

    if (*i > 5) {
        return 1;
    }

    if (*i < 5) {
        return -1;
    }

    {
        e = d->sig.text + d->sig.length;

        for (i++; i < e; i++) {
            if (*i != 0) {
                return 1;
            }
        }
    }

    if (d->sig.text[digits - 1] & 1) {
        return 1;
    }

    return -1;
}
static inline void __dorounddecup(decimal *d, int digits) {
    unsigned char *b = d->sig.text;
    unsigned char *i = b + digits - 1;

    while (1) {
        if (*i < 9) {
            *i += 1;
            break;
        }

        if (i == b) {
            *i = 1;
            d->exp++;
            break;
        }

        *i-- = 0;
    }
}

// 0x806B29B4, size 0xDC
static void __ull2dec(decimal *result, unsigned long long val) {
    result->sgn = 0;

    for (result->sig.length = 0; val != 0; val /= 10) {
        result->sig.text[result->sig.length++] = val % 10;
    }

    {
        unsigned char *i = result->sig.text;
        unsigned char *j = result->sig.text + result->sig.length;

        for (; i < --j; ++i) {
            unsigned char t = *i;
            *i = *j;
            *j = t;
        }
    }

    result->exp = result->sig.length - 1;
}

// 0x806B2A90, size 0x288
static void __timesdec(decimal *result, const decimal *x, const decimal *y) {
    unsigned long accumulator = 0;
    unsigned char mantissa[SIGDIGLEN * 2];
    int i = x->sig.length + y->sig.length - 1;
    unsigned char *ip = mantissa + i + 1;
    unsigned char *ep = ip;

    result->sgn = 0;

    for (; i > 0; i--) {
        int k = y->sig.length - 1;
        int j = i - k - 1;
        int l;
        int t;
        const unsigned char *jp;
        const unsigned char *kp;

        if (j < 0) {
            j = 0;
            k = i - 1;
        }

        jp = x->sig.text + j;
        kp = y->sig.text + k;
        l = k + 1;
        t = x->sig.length - j;

        if (l > t) {
            l = t;
        }

        for (; l > 0; l--, jp++, kp--) {
            accumulator += *jp * *kp;
        }

        *--ip = (unsigned char)(accumulator % 10);
        accumulator /= 10;
    }

    result->exp = (short)(x->exp + y->exp);

    if (accumulator) {
        *--ip = (unsigned char)(accumulator);
        result->exp++;
    }

    for (i = 0; i < SIGDIGLEN && ip < ep; i++, ip++) {
        result->sig.text[i] = *ip;
    }

    result->sig.length = (unsigned char)(i);

    if (ip < ep && *ip >= 5) {
        if (*ip == 5) {
            unsigned char *jp = ip + 1;

            for (; jp < ep; jp++) {
                if (*jp != 0) {
                    goto round;
                }
            }

            if ((*(ip - 1) & 1) == 0) {
                return;
            }
        }
    round:
        __dorounddecup(result, result->sig.length);
    }
}

// 0x806B2D18, size 0xEC
static void __str2dec(decimal *d, const char *s, short exp) {
    int i;

    d->exp = exp;
    d->sgn = 0;

    for (i = 0; i < SIGDIGLEN && *s;) {
        d->sig.text[i++] = *s++ - '0';
    }

    d->sig.length = i;

    if (*s != 0) {
        if (*s < 5) {
            return;
        }

        if (*s > 5) {
            goto round;
        }

        {
            const char *p = s + 1;

            for (; *p != 0; p++) {
                if (*p != '0') {
                    goto round;
                }
            }

            if ((d->sig.text[i - 1] & 1) == 0) {
                return;
            }
        }
    round:
        __dorounddecup(d, d->sig.length);
    }
}

// 0x806B2E04, size 0x36C
static void __two_exp(decimal *result, long exp) {
    switch (exp) {
    case -64:
        __str2dec(result, "542101086242752217003726400434970855712890625", -20);
        return;
    case -53:
        __str2dec(result, "11102230246251565404236316680908203125", -16);
        return;
    case -32:
        __str2dec(result, "23283064365386962890625", -10);
        return;
    case -16:
        __str2dec(result, "152587890625", -5);
        return;
    case -8:
        __str2dec(result, "390625", -3);
        return;
    case -7:
        __str2dec(result, "78125", -3);
        return;
    case -6:
        __str2dec(result, "15625", -2);
        return;
    case -5:
        __str2dec(result, "3125", -2);
        return;
    case -4:
        __str2dec(result, "625", -2);
        return;
    case -3:
        __str2dec(result, "125", -1);
        return;
    case -2:
        __str2dec(result, "25", -1);
        return;
    case -1:
        __str2dec(result, "5", -1);
        return;
    case 0:
        __str2dec(result, "1", 0);
        return;
    case 1:
        __str2dec(result, "2", 0);
        return;
    case 2:
        __str2dec(result, "4", 0);
        return;
    case 3:
        __str2dec(result, "8", 0);
        return;
    case 4:
        __str2dec(result, "16", 1);
        return;
    case 5:
        __str2dec(result, "32", 1);
        return;
    case 6:
        __str2dec(result, "64", 1);
        return;
    case 7:
        __str2dec(result, "128", 2);
        return;
    case 8:
        __str2dec(result, "256", 2);
        return;
    }

    {
        decimal x2;

        __two_exp(&x2, exp / 2);
        __timesdec(result, &x2, &x2);

        if (exp & 1) {
            decimal temp = *result;

            if (exp > 0) {
                __str2dec(&x2, "2", 0);
            } else {
                __str2dec(&x2, "5", -1);
            }

            __timesdec(result, &temp, &x2);
        }
    }
}

// 0x806B3170, size 0xE4
static int __equals_dec(const decimal *x, const decimal *y) {
    if (x->sig.text[0] == 0) {
        return y->sig.text[0] == 0;
    }

    if (y->sig.text[0] == 0) {
        return x->sig.text[0] == 0;
    }

    if (x->exp == y->exp) {
        int i;
        int l = x->sig.length;

        if (l > y->sig.length) {
            l = y->sig.length;
        }

        for (i = 0; i < l; i++) {
            if (x->sig.text[i] != y->sig.text[i]) {
                return 0;
            }
        }

        if (l == x->sig.length) {
            x = y;
        }

        for (; i < x->sig.length; i++) {
            if (x->sig.text[i] != 0) {
                return 0;
            }
        }

        return 1;
    }

    return 0;
}

// 0x806B3254, size 0x100
static int __less_dec(const decimal *x, const decimal *y) {
    if (x->sig.text[0] == 0) {
        return y->sig.text[0] != 0;
    }

    if (y->sig.text[0] == 0) {
        return 0;
    }

    if (x->exp == y->exp) {
        int i;
        int l = x->sig.length;

        if (l > y->sig.length) {
            l = y->sig.length;
        }

        for (i = 0; i < l; i++) {
            if (x->sig.text[i] < y->sig.text[i]) {
                return 1;
            }

            if (y->sig.text[i] < x->sig.text[i]) {
                return 0;
            }
        }

        if (l == x->sig.length) {
            for (; i < y->sig.length; i++) {
                if (y->sig.text[i] != 0) {
                    return 1;
                }
            }
        }

        return 0;
    }

    return x->exp < y->exp;
}

// 0x806B3354, size 0x51C
static void __minus_dec(decimal *z, const decimal *x, const decimal *y) {
    int zlen, dexp;
    unsigned char *ib, *i, *ie;
    unsigned char const *jb, *j, *jn;

    *z = *x;

    if (y->sig.text[0] == 0) {
        return;
    }

    zlen = z->sig.length;

    if (zlen < y->sig.length) {
        zlen = y->sig.length;
    }

    dexp = z->exp - y->exp;
    zlen += dexp;

    if (zlen > SIGDIGLEN) {
        zlen = SIGDIGLEN;
    }

    while (z->sig.length < zlen) {
        z->sig.text[z->sig.length++] = 0;
    }

    ib = z->sig.text;
    i = ib + zlen;

    if (y->sig.length + dexp < zlen) {
        i = ib + (y->sig.length + dexp);
    }

    jb = y->sig.text;
    j = jb + ((i - ib) - dexp);
    jn = j;

    while (i > ib && j > jb) {
        --i;
        --j;

        if (*i < *j) {
            unsigned char *k = i - 1;

            while (*k == 0) {
                --k;
            }

            while (k != i) {
                --*k;
                *++k += 10;
            }
        }

        *i -= *j;
    }

    if (jn - jb < y->sig.length) {
        int round_down = 0;

        if (*jn < 5) {
            round_down = 1;
        } else if (*jn == 5) {
            unsigned char const *je = y->sig.text + y->sig.length;

            for (j = jn + 1; j < je; j++) {
                if (*j != 0) {
                    goto done;
                }
            }

            i = ib + (jn - jb) + dexp - 1;

            if (*i & 1) {
                round_down = 1;
            }
        }

        if (round_down) {
            if (*i < 1) {
                unsigned char *k = i - 1;

                while (*k == 0) {
                    --k;
                }

                while (k != i) {
                    --*k;
                    *++k += 10;
                }
            }

            *i -= 1;
        }
    }

done:
    for (i = ib; *i == 0; ++i)
        ;

    if (i > ib) {
        unsigned char dl = (unsigned char)(i - ib);

        z->exp -= dl;
        ie = ib + z->sig.length;

        for (; i < ie; ++i, ++ib) {
            *ib = *i;
        }

        z->sig.length -= dl;
    }

    ib = z->sig.text;

    for (i = ib + z->sig.length; i > ib;) {
        if (*--i) {
            break;
        }
    }

    z->sig.length = (unsigned char)((i - ib) + 1);
}

// 0x806B3870, size 0x164
static void __num2dec_internal(decimal *d, double x) {
    signed char sgn = signbit(x) != 0;

    if (0.0 == x) {
        d->sgn = sgn;
        d->exp = 0;
        d->sig.length = 1;
        d->sig.text[0] = 0;
        return;
    }

    if (!isfinite(x)) {
        d->sgn = sgn;
        d->exp = 0;
        d->sig.length = 1;
        d->sig.text[0] = isnan(x) ? 'N' : 'I';
        return;
    }

    if (sgn) {
        x = -x;
    }

    {
        int exp;
        double frac = frexp(x, &exp);
        int num_bits_extract = DBL_MANT_DIG - __count_trailing_zero(frac);
        decimal int_d, pow2_d;

        __two_exp(&pow2_d, exp - num_bits_extract);
        __ull2dec(&int_d, (unsigned long long)ldexp(frac, num_bits_extract));
        __timesdec(d, &int_d, &pow2_d);
        d->sgn = sgn;
    }
}

// 0x806B39D4, size 0x1A0
void __num2dec(const decform *form, double x, decimal *d) {
    short digits = form->digits;
    int i;

    __num2dec_internal(d, x);

    if (d->sig.text[0] > 9) {
        return;
    }

    if (digits > SIGDIGLEN) {
        digits = SIGDIGLEN;
    }

    if (digits > 0 && digits < d->sig.length) {
        int unkBool = __must_round(d, digits);

        d->sig.length = digits;

        if (unkBool >= 0) {
            unsigned char *b = d->sig.text;
            unsigned char *i = b + digits - 1;

            while (1) {
                if (*i < 9) {
                    *i += 1;
                    break;
                }

                if (i == b) {
                    *i = 1;
                    d->exp++;
                    break;
                }

                *i-- = 0;
            }
        }
    }

    while (d->sig.length < digits) {
        d->sig.text[d->sig.length++] = 0;
    }

    d->exp -= d->sig.length - 1;

    for (i = 0; i < d->sig.length; i++) {
        d->sig.text[i] += '0';
    }
}

// 0x806B3B74, size 0x798
double __dec2num(const decimal *d) {
    if (d->sig.length <= 0) {
        return copysign(0.0, d->sgn == 0 ? 1.0 : -1.0);
    }

    switch (d->sig.text[0]) {
    case '0':
        return copysign(0.0, d->sgn == 0 ? 1.0 : -1.0);
    case 'I':
        return copysign((double)INFINITY, d->sgn == 0 ? 1.0 : -1.0);
    case 'N': {
        double result;
        unsigned long long *ll = (unsigned long long *)&result;

        *ll = 0x7FF0000000000000;

        if (d->sgn) {
            *ll |= 0x8000000000000000;
        }

        *ll |= 0x8000000000000;

        return result;
    }
    }

    {
        static double pow_10[8] = {1e1, 1e2, 1e3, 1e4, 1e5, 1e6, 1e7, 1e8};
        decimal dec = *d;
        unsigned char *i = dec.sig.text;
        unsigned char *e = i + dec.sig.length;
        double first_guess;
        int exponent;

        for (; i < e; i++) {
            *i -= '0';
        }

        dec.exp += dec.sig.length - 1;
        exponent = dec.exp;

        {
            decimal max;

            __str2dec(&max, "179769313486231580793728714053034151", 308);

            if (__less_dec(&max, &dec)) {
                return copysign((double)INFINITY, d->sgn == 0 ? 1.0 : -1.0);
            }
        }

        i = dec.sig.text;
        first_guess = *i++;

        while (i < e) {
            unsigned long ival = 0;
            int j;
            double temp1, temp2;
            int ndig = (int)(e - i) % 8;

            if (ndig == 0) {
                ndig = 8;
            }

            for (j = 0; j < ndig; ++j, ++i) {
                ival = ival * 10 + *i;
            }

            temp1 = first_guess * pow_10[ndig - 1];
            temp2 = temp1 + ival;

            if (ival != 0 && temp1 == temp2) {
                break;
            }

            first_guess = temp2;
            exponent -= ndig;
        }

        if (exponent < 0) {
            first_guess /= pow(5.0, -exponent);
        } else {
            first_guess *= pow(5.0, exponent);
        }

        first_guess = ldexp(first_guess, exponent);

        if (isinf(first_guess)) {
            first_guess = DBL_MAX;
        }

        {
            decimal feedback1, feedback2, difflow, diffhigh;
            double next_guess;
            unsigned long long *ull = (unsigned long long *)&next_guess;
            int guessed_low = 0;

            __num2dec_internal(&feedback1, first_guess);

            if (__equals_dec(&feedback1, &dec)) {
                goto done;
            }

            if (__less_dec(&feedback1, &dec)) {
                guessed_low = 1;
            }

            next_guess = first_guess;

            while (1) {
                if (guessed_low) {
                    ++*ull;

                    if (isinf(next_guess))
                        goto done;
                } else {
                    --*ull;
                }

                __num2dec_internal(&feedback2, next_guess);

                if (guessed_low && !__less_dec(&feedback2, &dec)) {
                    break;
                } else if (!guessed_low && !__less_dec(&dec, &feedback2)) {
                    double temp;

                    difflow = feedback1;
                    feedback1 = feedback2;
                    feedback2 = difflow;
                    temp = first_guess;
                    first_guess = next_guess;
                    next_guess = temp;
                    break;
                }

                feedback1 = feedback2;
                first_guess = next_guess;
            }

            __minus_dec(&difflow, &dec, &feedback1);
            __minus_dec(&diffhigh, &feedback2, &dec);

            if (__equals_dec(&difflow, &diffhigh)) {
                if (*(unsigned long long *)&first_guess & 1) {
                    first_guess = next_guess;
                }
            } else if (!__less_dec(&difflow, &diffhigh)) {
                first_guess = next_guess;
            }
        }

    done:
        if (dec.sgn) {
            first_guess = -first_guess;
        }

        return first_guess;
    }
}
