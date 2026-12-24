// strtold.c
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
#define __control_char 0x0020
#define __whitespace 0x0100
#define __digit 0x0008
#define __hex_digit 0x0010
#define __letter 0x0001
#define __alphanumeric 0x0009
static inline int isspace(int c) { return (((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0100)); }
static inline int isdigit(int c) { return (((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0008)); }
static inline int isalpha(int c) { return (((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0001)); }
static inline int toupper(int c) { return (((c < 0) || (c >= 0x100)) ? c : (int)(_current_locale.ctype_cmpt_ptr->upper_map_ptr[c])); }
#define ULONG_MAX 0xffffffffUL
#define LONG_MAX 0x7fffffffL
#define LONG_MIN (-LONG_MAX - 1)
#define ULLONG_MAX 0xffffffffffffffffULL
#define LLONG_MAX 0x7fffffffffffffffLL
#define LLONG_MIN (-LLONG_MAX - 1)
#define ERANGE 34
enum __ReadProcActions { __GetAChar, __UngetAChar, __TestForError };
typedef struct { char *NextChar; int NullCharDetected; } __InStrCtrl;
int __StringRead(void *isc, int ch, int Action);
static inline int isxdigit(int c) { return (((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0400)); }
struct lconv { char *decimal_point; char *thousands_sep; char *grouping; char *int_curr_symbol; char *currency_symbol; char *mon_decimal_point; char *mon_thousands_sep; char *mon_grouping; char *positive_sign; char *negative_sign; char int_frac_digits; char frac_digits; char p_cs_precedes; char p_sep_by_space; char n_cs_precedes; char n_sep_by_space; char p_sign_posn; char n_sign_posn; char int_p_cs_precedes; char int_n_cs_precedes; char int_p_sep_by_space; char int_n_sep_by_space; char int_p_sign_posn; char int_n_sign_posn; };
extern struct lconv __lconv;
extern float __float_huge[];
extern double __double_huge[];
#define INFINITY (*(float *)__float_huge)
#define HUGE_VAL (*(double *)__double_huge)
#define DBL_MIN 2.2250738585072014e-308
#define DBL_MAX 1.7976931348623157e+308
#define SHRT_MAX 0x7FFF
#define INT_MAX 0x7FFFFFFF
#define SIGDIGLEN 20
#define EXP_MAX 308
double nan(const char *arg);
typedef struct decimal {
    char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[36];
        unsigned char unused;
    } sig;
} decimal;
double __dec2num(const decimal *d);
enum scan_states {
    start = 0x0001,
    sig_start = 0x0002,
    leading_sig_zeroes = 0x0004,
    int_digit_loop = 0x0008,
    frac_start = 0x0010,
    frac_digit_loop = 0x0020,
    sig_end = 0x0040,
    exp_start = 0x0080,
    leading_exp_digit = 0x0100,
    leading_exp_zeroes = 0x0200,
    exp_digit_loop = 0x0400,
    finished = 0x0800,
    failure = 0x1000,
    nan_state = 0x2000,
    infin_state = 0x4000,
    hex_state = 0x8000
};
enum hex_scan_states {
    not_hex = 0x0000,
    hex_start = 0x0001,
    hex_leading_sig_zeroes = 0x0002,
    hex_int_digit_loop = 0x0004,
    hex_frac_digit_loop = 0x0008,
    hex_sig_end = 0x0010,
    hex_exp_start = 0x0020,
    hex_leading_exp_digit = 0x0040,
    hex_leading_exp_zeroes = 0x0080,
    hex_exp_digit_loop = 0x0100
};
#define final_state(scan_state) (scan_state & (finished | failure))
#define success(scan_state) (scan_state & (leading_sig_zeroes | int_digit_loop | frac_digit_loop | leading_exp_zeroes | exp_digit_loop | finished))
#define hex_success(count, scan_state) (count - 1 > 2 && scan_state & (hex_leading_sig_zeroes | hex_int_digit_loop | hex_frac_digit_loop | hex_leading_exp_zeroes | hex_exp_digit_loop))
#define SUCCESS(scan_state, count, hex_scan_state) (scan_state == hex_state ? hex_success(count, hex_scan_state) : success(scan_state))
#define fetch() (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar))
#define unfetch(c) (*ReadProc)(ReadProcArg, c, __UngetAChar)
long double __strtold(int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *overflow) {
    int scan_state = start;
    int hex_scan_state = not_hex;
    int count = 0;
    int spaces = 0;
    int c;
    decimal d = {0, 0, 0, {0, "", 0}};
    int sig_negative = 0;
    int exp_negative = 0;
    long exp_value = 0;
    int exp_adjust = 0;
    unsigned char radix_marker;
    long double result;
    int sign_detected = 0;
    unsigned char buf[8];
    unsigned char *chptr;
    unsigned char uch, uch1;
    unsigned int ui;
    int expsign = 0;
    int exp_digits = 0;
    int NibbleIndex;
    unsigned int intdigits = 0;
    unsigned int max_digits;
    int idx;
    int k;

    radix_marker = *(unsigned char *)(__lconv.decimal_point);
    *overflow = 0;
    c = fetch();

    while (count <= max_width && c != EOF && !final_state(scan_state)) {
        switch (scan_state) {
        case start:
            if (isspace(c)) {
                c = (*ReadProc)(ReadProcArg, 0, __GetAChar);
                spaces++;
                break;
            }

            switch (toupper(c)) {
            case '-':
                sig_negative = 1;
            case '+':
                c = fetch();
                sign_detected = 1;
                break;

            case 'I':
                c = fetch();
                scan_state = infin_state;
                break;

            case 'N':
                c = fetch();
                scan_state = nan_state;
                break;

            default:
                scan_state = sig_start;
                break;
            }
            break;

        case infin_state: {
            int i = 1;
            char model[] = "INFINITY";

            while ((i < 8) && (model[i] == toupper(c))) {
                i++;
                c = fetch();
            }

            if ((i == 3) || (i == 8)) {
                if (sig_negative) {
                    result = -INFINITY;
                } else {
                    result = INFINITY;
                }

                *chars_scanned = spaces + i + sign_detected;

                return result;
            } else {
                scan_state = failure;
            }
            break;
        }

        case nan_state: {
            int i = 1, j = 0;
            char model[] = "NAN(";
            char nan_arg[32] = "";

            while ((i < 4) && (model[i] == toupper(c))) {
                i++;
                c = fetch();
            }

            if ((i == 3) || (i == 4)) {
                if (i == 4) {
                    while ((j < 32) && (isdigit(c) || isalpha(c) || c == radix_marker)) {
                        nan_arg[j++] = (char)c;
                        c = fetch();
                    }

                    if (c != ')') {
                        scan_state = failure;
                        break;
                    } else {
                        j++;
                    }
                }

                nan_arg[j] = '\0';

                if (sig_negative) {
                    result = -nan(nan_arg);
                } else {
                    result = nan(nan_arg);
                }

                *chars_scanned = spaces + i + j + sign_detected;

                return result;
            } else {
                scan_state = failure;
            }
            break;
        }

        case sig_start:
            if (c == radix_marker) {
                scan_state = frac_start;
                c = fetch();
                break;
            }

            if (!isdigit(c)) {
                scan_state = failure;
                break;
            }

            if (c == '0') {
                c = fetch();

                if (toupper(c) == 'X') {
                    scan_state = hex_state;
                    hex_scan_state = hex_start;
                } else {
                    scan_state = leading_sig_zeroes;
                }
                break;
            }

            scan_state = int_digit_loop;
            break;

        case leading_sig_zeroes:
            if (c == '0') {
                c = fetch();
                break;
            }

            scan_state = int_digit_loop;
            break;

        case int_digit_loop:
            if (!isdigit(c)) {
                if (c == radix_marker) {
                    scan_state = frac_digit_loop;
                    c = fetch();
                } else {
                    scan_state = sig_end;
                }
                break;
            }

            if (d.sig.length < SIGDIGLEN) {
                d.sig.text[d.sig.length++] = (unsigned char)c;
            } else {
                exp_adjust++;
            }

            c = fetch();
            break;

        case frac_start:
            if (!isdigit(c)) {
                scan_state = failure;
                break;
            }

            scan_state = frac_digit_loop;
            break;

        case frac_digit_loop:
            if (!isdigit(c)) {
                scan_state = sig_end;
                break;
            }

            if (d.sig.length < SIGDIGLEN) {
                if (c != '0' || d.sig.length) {
                    d.sig.text[d.sig.length++] = (unsigned char)c;
                }

                exp_adjust--;
            }

            c = fetch();
            break;

        case sig_end:
            if (toupper(c) == 'E') {
                scan_state = exp_start;
                c = fetch();
                break;
            }

            scan_state = finished;
            break;

        case exp_start:
            if (c == '+') {
                c = fetch();
            } else if (c == '-') {
                c = fetch();
                exp_negative = 1;
            }

            scan_state = leading_exp_digit;
            break;

        case leading_exp_digit:
            if (!isdigit(c)) {
                scan_state = failure;
                break;
            }

            if (c == '0') {
                scan_state = leading_exp_zeroes;
                c = fetch();
                break;
            }

            scan_state = exp_digit_loop;
            break;

        case leading_exp_zeroes:
            if (c == '0') {
                c = fetch();
                break;
            }

            scan_state = exp_digit_loop;
            break;

        case exp_digit_loop:
            if (!isdigit(c)) {
                scan_state = finished;
                break;
            }

            exp_value = exp_value * 10 + (c - '0');

            if (exp_value > EXP_MAX) {
                *overflow = 1;
            }

            c = fetch();
            break;

        case hex_state:
            switch (hex_scan_state) {
            case hex_start:
                memset(buf, 0, 8);
                chptr = buf;
                intdigits = 0;
                max_digits = 14;
                NibbleIndex = 0;
                hex_scan_state = hex_leading_sig_zeroes;
                c = fetch();
                break;

            case hex_leading_sig_zeroes:
                if (c == '0') {
                    c = fetch();
                    break;
                }

                hex_scan_state = hex_int_digit_loop;
                break;

            case hex_int_digit_loop:
                if (!isxdigit(c)) {
                    if (c == radix_marker) {
                        hex_scan_state = hex_frac_digit_loop;
                        c = fetch();
                    } else {
                        hex_scan_state = hex_sig_end;
                    }
                    break;
                }

                if (intdigits < max_digits) {
                    intdigits++;
                    uch = *(chptr + NibbleIndex / 2);
                    c = toupper(c);
                    ui = (c >= 'A') ? c - 'A' + 10 : c - '0';
                    uch1 = (unsigned char)ui;

                    if (NibbleIndex % 2) {
                        uch |= uch1;
                    } else {
                        uch |= (unsigned char)(uch1 << 4);
                    }

                    *(chptr + NibbleIndex++ / 2) = uch;
                    c = fetch();
                } else {
                    c = fetch();
                }
                break;

            case hex_frac_digit_loop:
                if (!isxdigit(c)) {
                    hex_scan_state = hex_sig_end;
                    break;
                }

                if (intdigits < max_digits) {
                    uch = *(chptr + NibbleIndex / 2);
                    c = toupper(c);
                    ui = (c >= 'A') ? c - 'A' + 10 : c - '0';
                    uch1 = (unsigned char)ui;

                    if (NibbleIndex % 2) {
                        uch |= uch1;
                    } else {
                        uch |= (unsigned char)(uch1 << 4);
                    }

                    *(chptr + NibbleIndex++ / 2) = uch;
                    c = fetch();
                } else {
                    c = fetch();
                }
                break;

            case hex_sig_end:
                if (toupper(c) == 'P') {
                    hex_scan_state = hex_exp_start;
                    c = fetch();
                } else {
                    scan_state = finished;
                }
                break;

            case hex_exp_start:
                if (c == '-') {
                    expsign = 1;
                } else if (c != '+') {
                    unfetch(c);
                    count--;
                }

                hex_scan_state = hex_leading_exp_digit;
                c = fetch();
                break;

            case hex_leading_exp_digit:
                if (!isdigit(c)) {
                    scan_state = failure;
                    break;
                }

                if (c == '0') {
                    hex_scan_state = hex_leading_exp_zeroes;
                    c = fetch();
                    break;
                }

                hex_scan_state = hex_exp_digit_loop;
                break;

            case hex_leading_exp_zeroes:
                if (c == '0') {
                    c = fetch();
                    break;
                }

                hex_scan_state = hex_exp_digit_loop;
                break;

            case hex_exp_digit_loop:
                if (!isdigit(c)) {
                    scan_state = finished;
                    break;
                }

                exp_digits = exp_digits * 10 + (c - '0');

                if (exp_value > SHRT_MAX) {
                    *overflow = 1;
                }

                c = fetch();
                break;
            }
            break;
        }
    }

    if (scan_state != hex_state ? !success(scan_state) : !hex_success(count, hex_scan_state)) {
        count = 0;
        *chars_scanned = 0;
    } else {
        count--;
        *chars_scanned = count + spaces;
    }

    unfetch(c);

    if (hex_scan_state == not_hex) {
        if (exp_negative) {
            exp_value = -exp_value;
        }

        {
            int n = d.sig.length;
            unsigned char *p = &d.sig.text[n];

            while (n-- && *--p == '0') {
                exp_adjust++;
            }

            d.sig.length = (unsigned char)(n + 1);

            if (d.sig.length == 0) {
                d.sig.text[d.sig.length++] = '0';
            }
        }

        exp_value += exp_adjust;

        if (exp_value < -EXP_MAX || exp_value > EXP_MAX) {
            *overflow = 1;
        }

        if (*overflow) {
            if (exp_negative) {
                return 0.0;
            } else {
                return sig_negative ? -HUGE_VAL : HUGE_VAL;
            }
        }

        d.exp = (short)exp_value;
        result = __dec2num(&d);

        if (result != 0.0 && result < DBL_MIN) {
            *overflow = 1;
        } else if (result > DBL_MAX) {
            *overflow = 1;
            result = HUGE_VAL;
        }

        if (sig_negative && success(scan_state)) {
            result = -result;
        }

        return result;
    } else {
        union {
            double d;
            unsigned char b[8];
        } num;
        unsigned char *p = num.b;
        unsigned char u;
        unsigned int sh;

        if (expsign) {
            exp_digits = -exp_digits;
        }

        exp_digits += intdigits * 4;
        uch = *buf;

        for (ui = 0; ui < 4 && !(uch & (0x80 >> ui));) {
            ui++;
            exp_digits--;
        }

        exp_digits--;
        ui++;

        if (ui) {
            uch1 = 0;

            for (chptr = buf + 8 - 1; chptr >= buf; chptr--) {
                uch = *chptr;
                *chptr = uch1 | (uch << ui);
                uch1 = (unsigned char)(uch >> (8 - ui));
            }
        }

        memset(p, 0, 8);

        chptr = buf;
        k = 0;
        idx = 1;

        for (ui = 0; ui < 52; ui += 8) {
            unsigned int bit = ui + 12;

            u = chptr[k];

            if (ui + 8 > 52) {
                u &= 0xFF << (52 - ui);
            }

            sh = bit % 8;
            p[idx] |= (unsigned char)(u >> (sh));
            idx++;
            p[idx] |= (unsigned char)(u << (8 - sh));
            k++;
        }

        exp_digits += exp_value + 1023;

        if (exp_digits & ~0x7FF) {
            *overflow = 1;
            return 0.0;
        }

        exp_digits <<= 21;
        num.b[0] |= (unsigned long)exp_digits >> 25;
        num.b[1] |= (unsigned long)exp_digits >> 17;

        if (sig_negative) {
            num.b[0] |= 0x80;
        }

        return num.d;
    }
}

// 0x806BAD78, size 0x88
double strtod(const char *str, char **end) {
    long double value;
    int count;
    int overflow;
    __InStrCtrl isc;

    isc.NextChar = (char *)str;
    isc.NullCharDetected = 0;

    value = __strtold(INT_MAX, &__StringRead, (void *)&isc, &count, &overflow);

    if (end) {
        *end = (char *)str + count;
    }

    if (overflow) {
        errno = ERANGE;
    }

    return value;
}

// 0x806BAE00, size 0x5C
double atof(const char *str) {
    return strtod(str, NULL);
}
