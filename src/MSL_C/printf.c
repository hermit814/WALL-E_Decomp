// printf.c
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
static inline int isupper(int c) { return (((c < 0) || (c >= 0x100)) ? 0 : (int)(_current_locale.ctype_cmpt_ptr->ctype_map_ptr[c] & 0x0200)); }
#define va_start(ap, parm) ((void)parm, __builtin_va_info(&ap))
void *__va_arg(va_list list, int type);
#define va_arg(ap, type) (*((type *)__va_arg(ap, _var_arg_typeof(type))))
struct lconv { char *decimal_point; char *thousands_sep; char *grouping; char *int_curr_symbol; char *currency_symbol; char *mon_decimal_point; char *mon_thousands_sep; char *mon_grouping; char *positive_sign; char *negative_sign; char int_frac_digits; char frac_digits; char p_cs_precedes; char p_sep_by_space; char n_cs_precedes; char n_sep_by_space; char p_sign_posn; char n_sign_posn; char int_p_cs_precedes; char int_n_cs_precedes; char int_p_sep_by_space; char int_n_sep_by_space; char int_p_sign_posn; char int_n_sign_posn; };
extern struct lconv __lconv;
#define stdout (&__files[1])
#define conversion_buff_size 512
#define conversion_buff_max 509
#define SIGDIGLEN 36
#define bad_conversion 0xFF
char *strcpy(char *dst, const char *src);
char *strchr(const char *str, int chr);
void *memchr(const void *src, int val, size_t n);
size_t wcstombs(char *s, const wchar_t *pwcs, size_t n);
int fwide(FILE *file, int mode);
size_t __fwrite(const void *ptr, size_t size, size_t num, FILE *file);
void __msl_runtime_constraint_violation_s(const char *msg, void *ptr, int error);
double __fabs(double x);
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
void __num2dec(const decform *form, double x, decimal *d);
enum justification_options { left_justification, right_justification, zero_fill };
enum sign_options { only_minus, sign_always, space_holder };
enum argument_options { normal_argument, char_argument, short_argument, long_argument, long_long_argument, wchar_argument, intmax_argument, size_t_argument, ptrdiff_argument, long_double_argument };
typedef struct {
    unsigned char justification_options; /* 0 */
    unsigned char sign_options;          /* 1 */
    unsigned char precision_specified;   /* 2 */
    unsigned char alternate_form;        /* 3 */
    unsigned char argument_options;      /* 4 */
    unsigned char conversion_char;       /* 5 */
    int field_width;                     /* 8 */
    int precision;                       /* C */
} print_format;
typedef struct {
    char *CharStr;
    size_t MaxCharCount;
    size_t CharsWritten;
} __OutStrCtrl;

// 0x806B5874, size 0x5BC
static const char *parse_format(const char *format_string, va_list *arg, print_format *format) {
    print_format f;
    const char *s = format_string;
    int c;
    int flag_found;

    f.justification_options = right_justification;
    f.sign_options = only_minus;
    f.precision_specified = 0;
    f.alternate_form = 0;
    f.argument_options = normal_argument;
    f.field_width = 0;
    f.precision = 0;

    if ((c = *++s) == '%') {
        f.conversion_char = c;
        *format = f;
        return s + 1;
    }

    for (;;) {
        flag_found = 1;

        switch (c) {
        case '-':
            f.justification_options = left_justification;
            break;

        case '+':
            f.sign_options = sign_always;
            break;

        case ' ':
            if (f.sign_options != sign_always) {
                f.sign_options = space_holder;
            }
            break;

        case '#':
            f.alternate_form = 1;
            break;

        case '0':
            if (f.justification_options != left_justification) {
                f.justification_options = zero_fill;
            }
            break;

        default:
            flag_found = 0;
            break;
        }

        if (flag_found) {
            c = *++s;
        } else {
            break;
        }
    }

    if (c == '*') {
        if ((f.field_width = va_arg(*arg, int)) < 0) {
            f.justification_options = left_justification;
            f.field_width = -f.field_width;
        }

        c = *++s;
    } else {
        while (isdigit(c)) {
            f.field_width = (f.field_width * 10) + (c - '0');
            c = *++s;
        }
    }

    if (f.field_width > conversion_buff_max) {
        f.conversion_char = bad_conversion;
        *format = f;
        return s + 1;
    }

    if (c == '.') {
        f.precision_specified = 1;

        if ((c = *++s) == '*') {
            if ((f.precision = va_arg(*arg, int)) < 0) {
                f.precision_specified = 0;
            }

            c = *++s;
        } else {
            while (isdigit(c)) {
                f.precision = (f.precision * 10) + (c - '0');
                c = *++s;
            }
        }
    }

    flag_found = 1;

    switch (c) {
    case 'h':
        f.argument_options = short_argument;

        if (s[1] == 'h') {
            f.argument_options = char_argument;
            c = *++s;
        }
        break;

    case 'l':
        f.argument_options = long_argument;

        if (s[1] == 'l') {
            f.argument_options = long_long_argument;
            c = *++s;
        }
        break;

    case 'L':
        f.argument_options = long_double_argument;
        break;

    case 'j':
        f.argument_options = intmax_argument;
        break;

    case 't':
        f.argument_options = ptrdiff_argument;
        break;

    case 'z':
        f.argument_options = size_t_argument;
        break;

    default:
        flag_found = 0;
        break;
    }

    if (flag_found) {
        c = *++s;
    }

    f.conversion_char = c;

    switch (c) {
    case 'd':
    case 'i':
    case 'u':
    case 'o':
    case 'x':
    case 'X':
        if (f.argument_options == long_double_argument) {
            f.conversion_char = bad_conversion;
            break;
        }

        if (!f.precision_specified) {
            f.precision = 1;
        } else if (f.justification_options == zero_fill) {
            f.justification_options = right_justification;
        }
        break;

    case 'f':
    case 'F':
        if (f.argument_options == short_argument || f.argument_options == intmax_argument || f.argument_options == size_t_argument || f.argument_options == ptrdiff_argument || f.argument_options == long_long_argument) {
            f.conversion_char = bad_conversion;
            break;
        }

        if (!f.precision_specified) {
            f.precision = 6;
        }
        break;

    case 'a':
    case 'A':
        if (!f.precision_specified) {
            f.precision = 0xD;
        }

        if (f.argument_options == short_argument || f.argument_options == intmax_argument || f.argument_options == size_t_argument || f.argument_options == ptrdiff_argument || f.argument_options == long_long_argument || f.argument_options == char_argument) {
            f.conversion_char = bad_conversion;
        }
        break;

    case 'g':
    case 'G':
        if (!f.precision) {
            f.precision = 1;
        }

    case 'e':
    case 'E':
        if (f.argument_options == short_argument || f.argument_options == intmax_argument || f.argument_options == size_t_argument || f.argument_options == ptrdiff_argument || f.argument_options == long_long_argument || f.argument_options == char_argument) {
            f.conversion_char = bad_conversion;
            break;
        }

        if (!f.precision_specified) {
            f.precision = 6;
        }
        break;

    case 'p':
        f.conversion_char = 'x';
        f.alternate_form = 1;
        f.argument_options = long_argument;
        f.precision = 8;
        break;

    case 'c':
        if (f.argument_options == long_argument) {
            f.argument_options = wchar_argument;
        } else if (f.precision_specified || f.argument_options != normal_argument) {
            f.conversion_char = bad_conversion;
        }
        break;

    case 's':
        if (f.argument_options == long_argument) {
            f.argument_options = wchar_argument;
        } else if (f.argument_options != normal_argument) {
            f.conversion_char = bad_conversion;
        }
        break;

    case 'n':
        if (f.argument_options == long_double_argument) {
            f.conversion_char = bad_conversion;
        }
        break;

    default:
        f.conversion_char = bad_conversion;
        break;
    }

    *format = f;

    return s + 1;
}

// 0x806B5E30, size 0x238
static char *long2str(long num, char *buff, print_format format) {
    unsigned long unsigned_num, base;
    char *p;
    int n, digits;
    int minus = 0;

    unsigned_num = num;
    minus = 0;
    p = buff;
    *--p = 0;
    digits = 0;

    if (!num && !format.precision && !(format.alternate_form && format.conversion_char == 'o')) {
        return p;
    }

    switch (format.conversion_char) {
    case 'd':
    case 'i':
        base = 10;

        if (num < 0) {
            if (num != LONG_MIN) {
                unsigned_num = -num;
            }

            minus = 1;
        }
        break;

    case 'o':
        base = 8;
        format.sign_options = only_minus;
        break;

    case 'u':
        base = 10;
        format.sign_options = only_minus;
        break;

    case 'x':
    case 'X':
        base = 16;
        format.sign_options = only_minus;
        break;
    }

    do {
        n = unsigned_num % base;
        unsigned_num /= base;

        if (n < 10) {
            n += '0';
        } else {
            n -= 10;

            if (format.conversion_char == 'x') {
                n += 'a';
            } else {
                n += 'A';
            }
        }

        *--p = n;
        ++digits;
    } while (unsigned_num != 0);

    if (base == 8 && format.alternate_form && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (format.justification_options == zero_fill) {
        format.precision = format.field_width;

        if (minus || format.sign_options != only_minus) {
            --format.precision;
        }

        if (base == 16 && format.alternate_form) {
            format.precision -= 2;
        }
    }

    if (buff - p + format.precision > conversion_buff_max) {
        return NULL;
    }

    while (digits < format.precision) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && format.alternate_form) {
        *--p = format.conversion_char;
        *--p = '0';
    }

    if (minus) {
        *--p = '-';
    } else if (format.sign_options == sign_always) {
        *--p = '+';
    } else if (format.sign_options == space_holder) {
        *--p = ' ';
    }

    return p;
}

// 0x806B6068, size 0x2B0
static char *longlong2str(long long num, char *buff, print_format format) {
    unsigned long long unsigned_num, base;
    char *p;
    int n, digits;
    int minus = 0;

    unsigned_num = num;
    minus = 0;
    p = buff;
    *--p = 0;
    digits = 0;

    if (!num && !format.precision && !(format.alternate_form && format.conversion_char == 'o')) {
        return p;
    }

    switch (format.conversion_char) {
    case 'd':
    case 'i':
        base = 10;

        if (num < 0) {
            if (num != LLONG_MIN) {
                unsigned_num = -num;
            }

            minus = 1;
        }
        break;

    case 'o':
        base = 8;
        format.sign_options = only_minus;
        break;

    case 'u':
        base = 10;
        format.sign_options = only_minus;
        break;

    case 'x':
    case 'X':
        base = 16;
        format.sign_options = only_minus;
        break;
    }

    do {
        n = unsigned_num % base;
        unsigned_num /= base;

        if (n < 10) {
            n += '0';
        } else {
            n -= 10;

            if (format.conversion_char == 'x') {
                n += 'a';
            } else {
                n += 'A';
            }
        }

        *--p = n;
        ++digits;
    } while (unsigned_num != 0);

    if (base == 8 && format.alternate_form && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (format.justification_options == zero_fill) {
        format.precision = format.field_width;

        if (minus || format.sign_options != only_minus) {
            --format.precision;
        }

        if (base == 16 && format.alternate_form) {
            format.precision -= 2;
        }
    }

    if (buff - p + format.precision > conversion_buff_max) {
        return NULL;
    }

    while (digits < format.precision) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && format.alternate_form) {
        *--p = format.conversion_char;
        *--p = '0';
    }

    if (minus) {
        *--p = '-';
    } else if (format.sign_options == sign_always) {
        *--p = '+';
    } else if (format.sign_options == space_holder) {
        *--p = ' ';
    }

    return p;
}

static inline double fabs(double x) {
    return __fabs(x);
}

// 0x806B6318, size 0x3D0
static char *double2hex(long double num, char *buff, print_format format) {
    char *p;
    unsigned char *q;
    unsigned char c;
    int offset, hex_precision;
    unsigned long exp;
    decimal dec;
    decform form;
    print_format exp_format;
    char radix_marker;

    radix_marker = *(__lconv.decimal_point);

    if (format.precision > conversion_buff_max) {
        return NULL;
    }

    form.style = 0;
    form.digits = 32;

    __num2dec(&form, num, &dec);

    switch (*dec.sig.text) {
    case '0':
        dec.exp = 0;
        break;

    case 'I':
        if (dec.sgn) {
            p = buff - 5;

            if (format.conversion_char == 'A') {
                strcpy(p, "-INF");
            } else {
                strcpy(p, "-inf");
            }
        } else {
            p = buff - 4;

            if (format.conversion_char == 'A') {
                strcpy(p, "INF");
            } else {
                strcpy(p, "inf");
            }
        }

        return p;

    case 'N':
        if (dec.sgn) {
            p = buff - 5;

            if (format.conversion_char == 'A') {
                strcpy(p, "-NAN");
            } else {
                strcpy(p, "-nan");
            }
        } else {
            p = buff - 4;

            if (format.conversion_char == 'A') {
                strcpy(p, "NAN");
            } else {
                strcpy(p, "nan");
            }
        }

        return p;
    }

    exp = (unsigned long)((((unsigned char *)&num)[0] << 25) | (((unsigned char *)&num)[1] << 17)) >> 21;

    exp_format.justification_options = right_justification;
    exp_format.sign_options = sign_always;
    exp_format.precision_specified = 0;
    exp_format.alternate_form = 0;
    exp_format.argument_options = normal_argument;
    exp_format.conversion_char = 'd';
    exp_format.field_width = 0;
    exp_format.precision = 1;

    p = long2str(exp ? exp - 1023 : 0, buff, exp_format);

    if (format.conversion_char == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }

    q = (unsigned char *)&num;

    for (hex_precision = format.precision, offset = hex_precision * 4 + 11; hex_precision >= 1; hex_precision--) {
        if (offset < 64) {
            c = q[offset >> 3] >> (7 - (offset & 7));

            if ((offset & ~7) != ((offset - 4) & ~7)) {
                c |= (q[(offset >> 3) - 1] << 8) >> (7 - (offset & 7));
            }

            c &= 0xF;

            if (c < 10) {
                c += '0';
            } else if (format.conversion_char == 'a') {
                c += 'a' - 10;
            } else {
                c += 'A' - 10;
            }
        } else {
            c = '0';
        }

        *--p = c;
        offset -= 4;
    }

    if (format.precision || format.alternate_form) {
        *--p = radix_marker;
    }

    if (0.0 != fabs(num)) {
        *--p = '1';
    } else {
        *--p = '0';
    }

    if (format.conversion_char == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }

    *--p = '0';

    if (dec.sgn) {
        *--p = '-';
    } else if (format.sign_options == sign_always) {
        *--p = '+';
    } else if (format.sign_options == space_holder) {
        *--p = ' ';
    }

    return p;
}

// 0x806B66E8, size 0x128
static void round_decimal(decimal *dec, int new_length) {
    char c;
    char *p;
    int carry;

    if (new_length < 0) {
    return_zero:
        dec->exp = 0;
        dec->sig.length = 1;
        *dec->sig.text = '0';
        return;
    }

    if (new_length >= dec->sig.length) {
        return;
    }

    p = (char *)dec->sig.text + new_length + 1;
    c = *--p - '0';

    if (c == 5) {
        char *q = (char *)dec->sig.text + dec->sig.length;

        while (--q > p && *q == '0')
            ;

        if (q == p) {
            carry = p[-1] & 1;
        } else {
            carry = 1;
        }
    } else {
        carry = (c > 5);
    }

    while (new_length != 0) {
        c = *--p - '0' + carry;

        if ((carry = (c > 9)) != 0 || c == 0) {
            --new_length;
        } else {
            *p = c + '0';
            break;
        }
    }

    if (carry) {
        dec->exp += 1;
        dec->sig.length = 1;
        *dec->sig.text = '1';
        return;
    } else if (new_length == 0) {
        goto return_zero;
    }

    dec->sig.length = new_length;
}

// 0x806B6810, size 0x798
static char *float2str(long double num, char *buff, print_format format) {
    decimal dec;
    decform form;
    char *p;
    char *q;
    int n, digits, sign;
    int int_digits, frac_digits;
    char radix_marker;

    radix_marker = *(__lconv.decimal_point);

    if (format.precision > conversion_buff_max) {
        return NULL;
    }

    form.style = 0;
    form.digits = 32;

    __num2dec(&form, num, &dec);

    p = (char *)dec.sig.text + dec.sig.length;

    while (dec.sig.length > 1 && *--p == '0') {
        --dec.sig.length;
        ++dec.exp;
    }

    switch (*dec.sig.text) {
    case '0':
        dec.exp = 0;
        break;

    case 'I':
        if (num < 0) {
            p = buff - 5;

            if (isupper(format.conversion_char)) {
                strcpy(p, "-INF");
            } else {
                strcpy(p, "-inf");
            }
        } else {
            p = buff - 4;

            if (isupper(format.conversion_char)) {
                strcpy(p, "INF");
            } else {
                strcpy(p, "inf");
            }
        }

        return p;

    case 'N':
        if (dec.sgn) {
            p = buff - 5;

            if (isupper(format.conversion_char)) {
                strcpy(p, "-NAN");
            } else {
                strcpy(p, "-nan");
            }
        } else {
            p = buff - 4;

            if (isupper(format.conversion_char)) {
                strcpy(p, "NAN");
            } else {
                strcpy(p, "nan");
            }
        }

        return p;
    }

    dec.exp += dec.sig.length - 1;
    p = buff;
    *--p = 0;

    switch (format.conversion_char) {
    case 'g':
    case 'G':
        if (dec.sig.length > format.precision) {
            round_decimal(&dec, format.precision);
        }

        if (dec.exp < -4 || dec.exp >= format.precision) {
            if (format.alternate_form) {
                --format.precision;
            } else {
                format.precision = dec.sig.length - 1;
            }

            if (format.conversion_char == 'g') {
                format.conversion_char = 'e';
            } else {
                format.conversion_char = 'E';
            }

            goto e_format;
        }

        if (format.alternate_form) {
            format.precision -= dec.exp + 1;
        } else if ((format.precision = dec.sig.length - (dec.exp + 1)) < 0) {
            format.precision = 0;
        }

        goto f_format;

    case 'e':
    case 'E':
    e_format:
        if (dec.sig.length > format.precision + 1) {
            round_decimal(&dec, format.precision + 1);
        }

        n = dec.exp;
        sign = '+';

        if (n < 0) {
            n = -n;
            sign = '-';
        }

        for (digits = 0; n || digits < 2; ++digits) {
            *--p = n % 10 + '0';
            n /= 10;
        }

        *--p = sign;
        *--p = format.conversion_char;

        if (buff - p + format.precision > conversion_buff_max) {
            return NULL;
        }

        if (dec.sig.length < format.precision + 1) {
            for (n = format.precision + 1 - dec.sig.length + 1; --n;) {
                *--p = '0';
            }
        }

        for (n = dec.sig.length, q = (char *)dec.sig.text + dec.sig.length; --n;) {
            *--p = *--q;
        }

        if (format.precision || format.alternate_form) {
            *--p = radix_marker;
        }

        *--p = *dec.sig.text;

        if (dec.sgn) {
            *--p = '-';
        } else if (format.sign_options == sign_always) {
            *--p = '+';
        } else if (format.sign_options == space_holder) {
            *--p = ' ';
        }
        break;

    case 'f':
    case 'F':
    f_format:
        if ((frac_digits = -dec.exp + dec.sig.length - 1) < 0) {
            frac_digits = 0;
        }

        if (frac_digits > format.precision) {
            round_decimal(&dec, dec.sig.length - (frac_digits - format.precision));

            if ((frac_digits = -dec.exp + dec.sig.length - 1) < 0) {
                frac_digits = 0;
            }
        }

        if ((int_digits = dec.exp + 1) < 0) {
            int_digits = 0;
        }

        if (int_digits + frac_digits > conversion_buff_max) {
            return NULL;
        }

        q = (char *)dec.sig.text + dec.sig.length;

        for (digits = 0; digits < (format.precision - frac_digits); ++digits) {
            *--p = '0';
        }

        for (digits = 0; digits < frac_digits && digits < dec.sig.length; ++digits) {
            *--p = *--q;
        }

        for (; digits < frac_digits; ++digits) {
            *--p = '0';
        }

        if (format.precision || format.alternate_form) {
            *--p = radix_marker;
        }

        if (int_digits) {
            for (digits = 0; digits < int_digits - dec.sig.length; ++digits) {
                *--p = '0';
            }

            for (; digits < int_digits; ++digits) {
                *--p = *--q;
            }
        } else {
            *--p = '0';
        }

        if (dec.sgn) {
            *--p = '-';
        } else if (format.sign_options == sign_always) {
            *--p = '+';
        } else if (format.sign_options == space_holder) {
            *--p = ' ';
        }
        break;
    }

    return p;
}

static int __pformatter(void *(*WriteProc)(void *, const char *, size_t), void *WriteProcArg, const char *format_str, va_list arg, int is_secure) {
    int num_chars, chars_written, field_width;
    const char *format_ptr;
    const char *curr_format;
    print_format format;
    long long_num;
    long long long_long_num;
    long double long_double_num;
    char buff[conversion_buff_size];
    char *buff_ptr;
    char *string_end;
    char fill_char = ' ';

    format_ptr = format_str;
    chars_written = 0;

    while (*format_ptr) {
        if (!(curr_format = strchr(format_ptr, '%'))) {
            num_chars = strlen(format_ptr);
            chars_written += num_chars;

            if (num_chars && !(*WriteProc)(WriteProcArg, format_ptr, num_chars)) {
                return -1;
            }
            break;
        }

        num_chars = curr_format - format_ptr;
        chars_written += num_chars;

        if (num_chars && !(*WriteProc)(WriteProcArg, format_ptr, num_chars)) {
            return -1;
        }

        format_ptr = curr_format;
        format_ptr = parse_format(format_ptr, (va_list *)arg, &format);

        switch (format.conversion_char) {
        case 'd':
        case 'i':
            if (format.argument_options == long_argument) {
                long_num = va_arg(arg, long);
            } else if (format.argument_options == long_long_argument) {
                long_long_num = va_arg(arg, long long);
            } else if (format.argument_options == intmax_argument) {
                long_long_num = va_arg(arg, long long);
            } else if (format.argument_options == size_t_argument) {
                long_num = va_arg(arg, size_t);
            } else if (format.argument_options == ptrdiff_argument) {
                long_num = va_arg(arg, long);
            } else {
                long_num = va_arg(arg, int);
            }

            if (format.argument_options == short_argument) {
                long_num = (short)long_num;
            }

            if (format.argument_options == char_argument) {
                long_num = (signed char)long_num;
            }

            if (format.argument_options == long_long_argument || format.argument_options == intmax_argument) {
                if (!(buff_ptr = longlong2str(long_long_num, buff + conversion_buff_size, format)))
                    goto conversion_error;
            } else {
                if (!(buff_ptr = long2str(long_num, buff + conversion_buff_size, format)))
                    goto conversion_error;
            }

            num_chars = buff + conversion_buff_size - 1 - buff_ptr;
            break;

        case 'o':
        case 'u':
        case 'x':
        case 'X':
            if (format.argument_options == long_argument) {
                long_num = va_arg(arg, unsigned long);
            } else if (format.argument_options == long_long_argument) {
                long_long_num = va_arg(arg, unsigned long long);
            } else if (format.argument_options == intmax_argument) {
                long_long_num = va_arg(arg, unsigned long long);
            } else if (format.argument_options == size_t_argument) {
                long_num = va_arg(arg, size_t);
            } else if (format.argument_options == ptrdiff_argument) {
                long_num = va_arg(arg, long);
            } else {
                long_num = va_arg(arg, unsigned int);
            }

            if (format.argument_options == short_argument) {
                long_num = (unsigned short)long_num;
            }

            if (format.argument_options == char_argument) {
                long_num = (unsigned char)long_num;
            }

            if (format.argument_options == long_long_argument || format.argument_options == intmax_argument) {
                if (!(buff_ptr = longlong2str(long_long_num, buff + conversion_buff_size, format)))
                    goto conversion_error;
            } else {
                if (!(buff_ptr = long2str(long_num, buff + conversion_buff_size, format)))
                    goto conversion_error;
            }

            num_chars = buff + conversion_buff_size - 1 - buff_ptr;
            break;

        case 'f':
        case 'F':
        case 'e':
        case 'E':
        case 'g':
        case 'G':
            if (format.argument_options == long_double_argument) {
                long_double_num = va_arg(arg, long double);
            } else {
                long_double_num = va_arg(arg, double);
            }

            if (!(buff_ptr = float2str(long_double_num, buff + conversion_buff_size, format)))
                goto conversion_error;

            num_chars = buff + conversion_buff_size - 1 - buff_ptr;
            break;

        case 'a':
        case 'A':
            if (format.argument_options == long_double_argument) {
                long_double_num = va_arg(arg, long double);
            } else {
                long_double_num = va_arg(arg, double);
            }

            if (!(buff_ptr = double2hex(long_double_num, buff + conversion_buff_size, format)))
                goto conversion_error;

            num_chars = buff + conversion_buff_size - 1 - buff_ptr;
            break;

        case 's':
            if (format.argument_options == wchar_argument) {
                wchar_t *wcs_ptr = va_arg(arg, wchar_t *);

                if (is_secure && wcs_ptr == NULL) {
                    __msl_runtime_constraint_violation_s(NULL, NULL, -1);
                    return -1;
                }

                if (wcs_ptr == NULL) {
                    wcs_ptr = L"";
                }

                if ((num_chars = wcstombs(buff, wcs_ptr, sizeof(buff))) < 0)
                    goto conversion_error;

                buff_ptr = &buff[0];
            } else {
                buff_ptr = va_arg(arg, char *);
            }

            if (is_secure && buff_ptr == NULL) {
                __msl_runtime_constraint_violation_s(NULL, NULL, -1);
                return -1;
            }

            if (buff_ptr == NULL) {
                buff_ptr = "";
            }

            if (format.alternate_form) {
                num_chars = (unsigned char)*buff_ptr++;

                if (format.precision_specified && num_chars > format.precision) {
                    num_chars = format.precision;
                }
            } else if (format.precision_specified) {
                num_chars = format.precision;

                if ((string_end = (char *)memchr((char *)buff_ptr, 0, num_chars)) != 0) {
                    num_chars = string_end - buff_ptr;
                }
            } else {
                num_chars = strlen(buff_ptr);
            }
            break;

        case 'n':
            if (is_secure) {
                __msl_runtime_constraint_violation_s(NULL, NULL, -1);
                return -1;
            }

            buff_ptr = va_arg(arg, char *);

            switch (format.argument_options) {
            case normal_argument:
                *(int *)buff_ptr = chars_written;
                break;
            case short_argument:
                *(short *)buff_ptr = chars_written;
                break;
            case long_argument:
                *(long *)buff_ptr = chars_written;
                break;
            case intmax_argument:
                *(long long *)buff_ptr = chars_written;
                break;
            case size_t_argument:
                *(size_t *)buff_ptr = chars_written;
                break;
            case ptrdiff_argument:
                *(long *)buff_ptr = chars_written;
                break;
            case long_long_argument:
                *(long long *)buff_ptr = chars_written;
                break;
            }
            continue;

        case 'c':
            buff_ptr = buff;
            *buff_ptr = va_arg(arg, int);
            num_chars = 1;
            break;

        case '%':
            buff_ptr = buff;
            *buff_ptr = '%';
            num_chars = 1;
            break;

        case bad_conversion:
        default:
        conversion_error:
            num_chars = strlen(curr_format);
            chars_written += num_chars;

            if (num_chars && !(*WriteProc)(WriteProcArg, curr_format, num_chars)) {
                return -1;
            }

            return chars_written;
        }

        field_width = num_chars;

        if (format.justification_options != left_justification) {
            fill_char = (format.justification_options == zero_fill) ? '0' : ' ';

            if ((*buff_ptr == '+' || *buff_ptr == '-' || *buff_ptr == ' ') && fill_char == '0') {
                if ((*WriteProc)(WriteProcArg, buff_ptr, 1) == 0) {
                    return -1;
                }

                ++buff_ptr;
                --num_chars;
            }

            if (format.justification_options == zero_fill && (format.conversion_char == 'a' || format.conversion_char == 'A')) {
                if (num_chars < 2) {
                    return -1;
                }

                if ((*WriteProc)(WriteProcArg, buff_ptr, 2) == 0) {
                    return -1;
                }

                num_chars -= 2;
                buff_ptr += 2;
            }

            while (field_width < format.field_width) {
                if ((*WriteProc)(WriteProcArg, &fill_char, 1) == 0) {
                    return -1;
                }

                ++field_width;
            }
        }

        if (num_chars && !(*WriteProc)(WriteProcArg, buff_ptr, num_chars)) {
            return -1;
        }

        if (format.justification_options == left_justification) {
            while (field_width < format.field_width) {
                char blank = ' ';

                if ((*WriteProc)(WriteProcArg, &blank, 1) == 0) {
                    return -1;
                }

                ++field_width;
            }
        }

        chars_written += field_width;
    }

    return chars_written;
}

// 0x806B7854, size 0x58
static void *__FileWrite(void *pFile, const char *pBuffer, size_t char_num) {
    return (__fwrite(pBuffer, 1, char_num, (FILE *)pFile) == char_num ? pFile : 0);
}

// 0x806B78AC, size 0x6C
static void *__StringWrite(void *pCtrl, const char *pBuffer, size_t char_num) {
    size_t chars;
    void *res;
    __OutStrCtrl *ctrl = (__OutStrCtrl *)pCtrl;

    chars = ((ctrl->CharsWritten + char_num) <= ctrl->MaxCharCount) ? char_num : ctrl->MaxCharCount - ctrl->CharsWritten;
    res = (void *)memcpy(ctrl->CharStr + ctrl->CharsWritten, pBuffer, chars);
    ctrl->CharsWritten += chars;

    return (void *)1;
}

// 0x806B7918, size 0xCC
int printf(const char *format, ...) {
    int res;

    if (fwide(stdout, -1) >= 0) {
        return -1;
    }

    {
        va_list args;

        va_start(args, format);
        res = __pformatter(&__FileWrite, (void *)stdout, format, args, 0);
    }

    return res;
}

// 0x806B79E4, size 0xC8
int fprintf(FILE *file, const char *format, ...) {
    int res;

    if (fwide(file, -1) >= 0) {
        return -1;
    }

    {
        va_list args;

        va_start(args, format);
        res = __pformatter(&__FileWrite, (void *)file, format, args, 0);
    }

    return res;
}

// 0x806B7AAC, size 0x7C
int vprintf(const char *format, va_list arg) {
    int retval;

    if (fwide(stdout, -1) >= 0) {
        return -1;
    }

    retval = __pformatter(&__FileWrite, (void *)stdout, format, arg, 0);

    return retval;
}

// 0x806B7B28, size 0x88
int vsnprintf(char *s, size_t n, const char *format, va_list arg) {
    int end;
    __OutStrCtrl osc;

    osc.CharStr = s;
    osc.MaxCharCount = n;
    osc.CharsWritten = 0;

    end = __pformatter(&__StringWrite, &osc, format, arg, 0);

    if (s) {
        if (end < n) {
            s[end] = '\0';
        } else if (n > 0) {
            s[n - 1] = '\0';
        }
    }

    return end;
}

// 0x806B7BB0, size 0x84
int vsprintf(char *s, const char *format, va_list arg) {
    return vsnprintf(s, 0xFFFFFFFF, format, arg);
}

// 0x806B7C34, size 0xF4
int snprintf(char *s, size_t n, const char *format, ...) {
    va_list args;

    va_start(args, format);

    return vsnprintf(s, n, format, args);
}

// 0x806B7D28, size 0xD4
int sprintf(char *s, const char *format, ...) {
    va_list args;

    va_start(args, format);

    return vsnprintf(s, 0xFFFFFFFF, format, args);
}
