// scanf.c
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
#define va_start(ap, parm) ((void)parm, __builtin_va_info(&ap))
void *__va_arg(va_list list, int type);
#define va_arg(ap, type) (*((type *)__va_arg(ap, _var_arg_typeof(type))))
#define INT_MAX 0x7fffffff
extern float __float_nan[];
#define NAN (*(float *)__float_nan)
unsigned long __strtoul(int base, int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *negative, int *overflow);
unsigned long long __strtoull(int base, int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *negative, int *overflow);
long double __strtold(int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *overflow);
int mbtowc(wchar_t *pwc, const char *s, size_t n);
#define set_char_map(map, ch) map[(unsigned char)ch >> 3] |= (1 << (ch & 7))
#define tst_char_map(map, ch) (map[(unsigned char)ch >> 3] & (1 << (ch & 7)))
enum argument_options { normal_argument, char_argument, short_argument, long_argument, intmax_argument, size_t_argument, ptrdiff_argument, long_long_argument, double_argument, long_double_argument, wchar_argument };
#define bad_conversion 0xFF
typedef unsigned char char_map[32];
typedef struct {
    unsigned char suppress_assignment;   /* 0 */
    unsigned char field_width_specified; /* 1 */
    unsigned char argument_options;      /* 2 */
    unsigned char conversion_char;       /* 3 */
    int field_width;                     /* 4 */
    char_map char_set;                   /* 8 */
} scan_format;

// 0x806B7F94, size 0x688
static const char *parse_format(const char *format_string, scan_format *format) {
    const char *s = format_string;
    int c;
    int flag_found, invert;
    scan_format f = {0, 0, normal_argument, 0, INT_MAX, {0}};

    if ((c = *++s) == '%') {
        f.conversion_char = c;
        *format = f;
        return s + 1;
    }

    if (c == '*') {
        f.suppress_assignment = 1;
        c = *++s;
    }

    if (isdigit(c)) {
        f.field_width = 0;

        do {
            f.field_width = (f.field_width * 10) + (c - '0');
            c = *++s;
        } while (isdigit(c));

        if (f.field_width == 0) {
            f.conversion_char = bad_conversion;
            *format = f;
            return s + 1;
        }

        f.field_width_specified = 1;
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

    case 'z':
        f.argument_options = size_t_argument;
        break;

    case 't':
        f.argument_options = ptrdiff_argument;
        break;

    default:
        flag_found = 0;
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
        }
        break;

    case 'f':
    case 'F':
    case 'a':
    case 'A':
    case 'e':
    case 'E':
    case 'g':
    case 'G':
        if (f.argument_options == char_argument || f.argument_options == short_argument || f.argument_options == intmax_argument || f.argument_options == size_t_argument || f.argument_options == ptrdiff_argument || f.argument_options == long_long_argument) {
            f.conversion_char = bad_conversion;
        } else if (f.argument_options == long_argument) {
            f.argument_options = double_argument;
        }
        break;

    case 'p':
        f.argument_options = long_argument;
        f.conversion_char = 'x';
        break;

    case 'c':
        if (f.argument_options == long_argument) {
            f.argument_options = wchar_argument;
        } else if (f.argument_options != normal_argument) {
            f.conversion_char = bad_conversion;
        }
        break;

    case 's':
        if (f.argument_options == long_argument) {
            f.argument_options = wchar_argument;
        } else if (f.argument_options != normal_argument) {
            f.conversion_char = bad_conversion;
        }

        {
            int i;
            unsigned char *p;

            for (i = sizeof(f.char_set), p = f.char_set; i; --i) {
                *p++ = 0xFF;
            }

            f.char_set[1] = 0xC1;
            f.char_set[4] = 0xFE;
        }
        break;

    case 'n':
        break;

    case '[':
        if (f.argument_options == long_argument) {
            f.argument_options = wchar_argument;
        } else if (f.argument_options != normal_argument) {
            f.conversion_char = bad_conversion;
        }

        c = *++s;
        invert = 0;

        if (c == '^') {
            invert = 1;
            c = *++s;
        }

        if (c == ']') {
            set_char_map(f.char_set, ']');
            c = *++s;
        }

        while (c && c != ']') {
            int d;

            set_char_map(f.char_set, c);

            if (*(s + 1) == '-' && (d = *(s + 2)) != 0 && d != ']') {
                while (++c <= d) {
                    set_char_map(f.char_set, c);
                }

                c = *(s += 3);
            } else {
                c = *++s;
            }
        }

        if (!c) {
            f.conversion_char = bad_conversion;
            break;
        }

        if (invert) {
            int i;
            unsigned char *p;

            for (i = sizeof(f.char_set), p = f.char_set; i; --i, ++p) {
                *p = ~*p;
            }
        }
        break;

    default:
        f.conversion_char = bad_conversion;
        break;
    }

    *format = f;

    return s + 1;
}

static int __sformatter(int (*ReadProc)(void *, int, int), void *ReadProcArg, const char *format_str, va_list arg, int is_secure) {
    int num_chars, chars_read, items_assigned, conversions;
    int base, negative, overflow;
    int rc;
    const char *format_ptr;
    char format_char;
    char c;
    scan_format format;
    long long_num;
    unsigned long u_long_num;
    long long long_long_num = 0;
    unsigned long long u_long_long_num;
    long double long_double_num;
    char *arg_ptr;
    int elem_valid;
    size_t elem_maxsize;
    int match_failure = 0;

    format_ptr = format_str;
    chars_read = 0;
    items_assigned = 0;
    conversions = 0;

    while ((format_char = *format_ptr) != 0) {
        if (isspace(format_char)) {
            do {
                format_char = *++format_ptr;
            } while (isspace(format_char));

            if (!match_failure) {
                while (isspace(c = (*ReadProc)(ReadProcArg, 0, __GetAChar))) {
                    ++chars_read;
                }

                (*ReadProc)(ReadProcArg, c, __UngetAChar);
            }
            continue;
        }

        if (format_char != '%' && !match_failure) {
            if ((unsigned char)format_char != (c = (*ReadProc)(ReadProcArg, 0, __GetAChar))) {
                (*ReadProc)(ReadProcArg, c, __UngetAChar);

                if (is_secure) {
                    match_failure = 1;
                    ++format_ptr;
                    continue;
                }

                goto exit;
            }

            ++chars_read;
            ++format_ptr;
            continue;
        }

        format_ptr = parse_format(format_ptr, &format);

        if (!format.suppress_assignment && format.conversion_char != '%') {
            arg_ptr = va_arg(arg, char *);
        } else {
            arg_ptr = 0;
        }

        if (format.conversion_char != 'n' && !match_failure && (*ReadProc)(ReadProcArg, 0, __TestForError)) {
            if (!is_secure) {
                goto exit;
            }

            match_failure = 1;
        }

        switch (format.conversion_char) {
        case 'd':
            base = 10;
            goto signed_int;

        case 'i':
            base = 0;
        signed_int:
            if (match_failure) {
                long_long_num = 0;
                long_num = 0;
            } else {
                if (format.argument_options == long_long_argument || format.argument_options == intmax_argument) {
                    u_long_long_num = __strtoull(base, format.field_width, ReadProc, ReadProcArg, &num_chars, &negative, &overflow);
                } else {
                    u_long_num = __strtoul(base, format.field_width, ReadProc, ReadProcArg, &num_chars, &negative, &overflow);
                }

                if (!num_chars) {
                    if (!is_secure) {
                        goto exit;
                    }

                    match_failure = 1;
                    long_long_num = 0;
                    long_num = 0;
                } else {
                    chars_read += num_chars;

                    if (format.argument_options == long_long_argument || format.argument_options == intmax_argument) {
                        long_long_num = (negative ? -u_long_long_num : u_long_long_num);
                    } else {
                        long_num = (negative ? -u_long_num : u_long_num);
                    }
                }
            }

            if (arg_ptr) {
                switch (format.argument_options) {
                case normal_argument:
                    *(int *)arg_ptr = long_num;
                    break;
                case char_argument:
                    *(signed char *)arg_ptr = long_num;
                    break;
                case short_argument:
                    *(short *)arg_ptr = long_num;
                    break;
                case long_argument:
                    *(long *)arg_ptr = long_num;
                    break;
                case intmax_argument:
                    *(long long *)arg_ptr = long_long_num;
                    break;
                case size_t_argument:
                    *(size_t *)arg_ptr = long_num;
                    break;
                case ptrdiff_argument:
                    *(long *)arg_ptr = long_num;
                    break;
                case long_long_argument:
                    *(long long *)arg_ptr = long_long_num;
                    break;
                }

                if (!match_failure) {
                    ++items_assigned;
                }
            }

            ++conversions;
            break;

        case 'o':
            base = 8;
            goto unsigned_int;

        case 'u':
            base = 10;
            goto unsigned_int;

        case 'x':
        case 'X':
            base = 16;
        unsigned_int:
            if (match_failure) {
                u_long_long_num = 0;
                u_long_num = 0;
            } else {
                if (format.argument_options == long_long_argument || format.argument_options == intmax_argument) {
                    u_long_long_num = __strtoull(base, format.field_width, ReadProc, ReadProcArg, &num_chars, &negative, &overflow);
                } else {
                    u_long_num = __strtoul(base, format.field_width, ReadProc, ReadProcArg, &num_chars, &negative, &overflow);
                }

                if (!num_chars) {
                    if (!is_secure) {
                        goto exit;
                    }

                    match_failure = 1;
                    u_long_long_num = 0;
                    u_long_num = 0;
                } else {
                    chars_read += num_chars;

                    if (negative) {
                        if (format.argument_options == long_long_argument) {
                            u_long_long_num = -u_long_long_num;
                        } else {
                            u_long_num = -u_long_num;
                        }
                    }
                }
            }

            if (arg_ptr) {
                switch (format.argument_options) {
                case normal_argument:
                    *(unsigned int *)arg_ptr = u_long_num;
                    break;
                case char_argument:
                    *(unsigned char *)arg_ptr = u_long_num;
                    break;
                case short_argument:
                    *(unsigned short *)arg_ptr = u_long_num;
                    break;
                case long_argument:
                    *(unsigned long *)arg_ptr = u_long_num;
                    break;
                case intmax_argument:
                    *(unsigned long long *)arg_ptr = u_long_long_num;
                    break;
                case size_t_argument:
                    *(size_t *)arg_ptr = u_long_num;
                    break;
                case ptrdiff_argument:
                    *(long *)arg_ptr = u_long_num;
                    break;
                case long_long_argument:
                    *(unsigned long long *)arg_ptr = u_long_long_num;
                    break;
                }

                if (!match_failure) {
                    ++items_assigned;
                }
            }

            ++conversions;
            break;

        case 'a':
        case 'A':
        case 'f':
        case 'F':
        case 'e':
        case 'E':
        case 'g':
        case 'G':
            if (match_failure) {
                long_double_num = NAN;
            } else {
                long_double_num = __strtold(format.field_width, ReadProc, ReadProcArg, &num_chars, &overflow);

                if (!num_chars) {
                    if (!is_secure) {
                        goto exit;
                    }

                    match_failure = 1;
                    long_double_num = NAN;
                } else {
                    chars_read += num_chars;
                }
            }

            if (arg_ptr) {
                switch (format.argument_options) {
                case normal_argument:
                    *(float *)arg_ptr = long_double_num;
                    break;
                case double_argument:
                    *(double *)arg_ptr = long_double_num;
                    break;
                case long_double_argument:
                    *(long double *)arg_ptr = long_double_num;
                    break;
                }

                if (!match_failure) {
                    ++items_assigned;
                }
            }

            ++conversions;
            break;

        case 'c':
            if (!format.field_width_specified) {
                format.field_width = 1;
            }

            if (arg_ptr) {
                char *arg_start;

                if (is_secure) {
                    elem_valid = 1;
                    elem_maxsize = va_arg(arg, size_t);
                }

                num_chars = 0;

                if (match_failure) {
                    if (elem_maxsize != 0) {
                        *arg_ptr = 0;
                    }
                    break;
                }

                arg_start = arg_ptr;

                while (format.field_width-- && (!is_secure || (elem_valid = (num_chars < elem_maxsize)) != 0) && (rc = (*ReadProc)(ReadProcArg, 0, __GetAChar)) != EOF) {
                    c = rc;

                    if (format.argument_options == wchar_argument) {
                        mbtowc((wchar_t *)arg_ptr, &c, 1);
                        arg_ptr += sizeof(wchar_t);
                    } else {
                        *arg_ptr++ = c;
                    }

                    ++num_chars;
                }

                c = rc;

                if (!num_chars || (is_secure && !elem_valid)) {
                    if (!is_secure) {
                        goto exit;
                    }

                    match_failure = 1;

                    if (elem_maxsize != 0) {
                        *arg_start = 0;
                    }
                    break;
                }

                chars_read += num_chars;
                ++items_assigned;
            } else {
                num_chars = 0;

                while (format.field_width-- && (rc = (*ReadProc)(ReadProcArg, 0, __GetAChar)) != EOF) {
                    c = rc;
                    ++num_chars;
                }

                c = rc;

                if (!num_chars) {
                    goto exit;
                }
            }

            ++conversions;
            break;

        case '%':
            if (!match_failure) {
                while (isspace(c = (*ReadProc)(ReadProcArg, 0, __GetAChar))) {
                    ++chars_read;
                }

                if (c != '%') {
                    (*ReadProc)(ReadProcArg, c, __UngetAChar);

                    if (!is_secure) {
                        goto exit;
                    }

                    match_failure = 1;
                    break;
                }

                ++chars_read;
            }
            break;

        case 's':
            if (!match_failure) {
                c = (*ReadProc)(ReadProcArg, 0, __GetAChar);

                while (isspace(c)) {
                    ++chars_read;
                    c = (*ReadProc)(ReadProcArg, 0, __GetAChar);
                }

                (*ReadProc)(ReadProcArg, c, __UngetAChar);
            }

        case '[':
            if (arg_ptr) {
                char *arg_start;

                if (is_secure) {
                    elem_valid = 1;
                    elem_maxsize = va_arg(arg, size_t) - 1;
                }

                num_chars = 0;

                if (match_failure) {
                    if (elem_maxsize != 0) {
                        *arg_ptr = 0;
                    }
                    break;
                }

                arg_start = arg_ptr;

                while (format.field_width-- && (!is_secure || (elem_valid = (num_chars <= elem_maxsize)) != 0) && (rc = (*ReadProc)(ReadProcArg, 0, __GetAChar)) != EOF) {
                    c = rc;

                    if (!tst_char_map(format.char_set, c)) {
                        break;
                    }

                    if (format.argument_options == wchar_argument) {
                        mbtowc((wchar_t *)arg_ptr, &c, 1);
                        arg_ptr += sizeof(wchar_t);
                    } else {
                        *arg_ptr++ = c;
                    }

                    ++num_chars;
                }

                c = rc;

                if (!num_chars || (is_secure && !elem_valid)) {
                    (*ReadProc)(ReadProcArg, c, __UngetAChar);

                    if (!is_secure) {
                        goto exit;
                    }

                    match_failure = 1;

                    if (elem_maxsize != 0) {
                        *arg_start = 0;
                    }
                    break;
                }

                chars_read += num_chars;

                if (format.argument_options == wchar_argument) {
                    *(wchar_t *)arg_ptr = 0;
                } else {
                    *arg_ptr = 0;
                }

                ++items_assigned;
            } else {
                num_chars = 0;

                while (format.field_width-- && (rc = (*ReadProc)(ReadProcArg, 0, __GetAChar)) != EOF) {
                    c = rc;

                    if (!tst_char_map(format.char_set, c)) {
                        break;
                    }

                    ++num_chars;
                }

                c = rc;

                if (!num_chars) {
                    (*ReadProc)(ReadProcArg, c, __UngetAChar);
                    break;
                }

                chars_read += num_chars;
            }

            if (format.field_width >= 0) {
                (*ReadProc)(ReadProcArg, c, __UngetAChar);
            }

            ++conversions;
            break;

        case 'n':
            if (arg_ptr) {
                switch (format.argument_options) {
                case normal_argument:
                    *(int *)arg_ptr = chars_read;
                    break;
                case short_argument:
                    *(short *)arg_ptr = chars_read;
                    break;
                case long_argument:
                    *(long *)arg_ptr = chars_read;
                    break;
                case char_argument:
                    *(signed char *)arg_ptr = chars_read;
                    break;
                case long_long_argument:
                    *(long long *)arg_ptr = chars_read;
                    break;
                }
            }
            break;

        default:
            goto exit;
        }
    }

exit:
    if ((*ReadProc)(ReadProcArg, 0, __TestForError) && conversions == 0) {
        return EOF;
    }

    return items_assigned;
}

// 0x806B92B4, size 0x88
int __StringRead(void *str, int ch, int behavior) {
    char ret;
    __InStrCtrl *Iscp = (__InStrCtrl *)str;

    switch (behavior) {
    case __GetAChar:
        ret = *(Iscp->NextChar);

        if (ret == '\0') {
            Iscp->NullCharDetected = 1;
            return EOF;
        } else {
            Iscp->NextChar++;
            return (unsigned char)ret;
        }

    case __UngetAChar:
        if (!Iscp->NullCharDetected) {
            Iscp->NextChar--;
        } else {
            Iscp->NullCharDetected = 0;
        }
        return ch;

    case __TestForError:
        return Iscp->NullCharDetected;
    }

    return 0;
}

// 0x806B933C, size 0xC8
int sscanf(const char *s, const char *format, ...) {
    va_list arg;
    __InStrCtrl isc;

    va_start(arg, format);

    isc.NextChar = (char *)s;

    if (s == 0 || *isc.NextChar == '\0') {
        return EOF;
    }

    isc.NullCharDetected = 0;

    return __sformatter(&__StringRead, (void *)&isc, format, arg, 0);
}
