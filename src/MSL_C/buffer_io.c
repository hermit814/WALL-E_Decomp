// buffer_io.c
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
enum __align_modes { __dont_align_buffer, __align_buffer };

// 0x806B431C, size 0x28
void __prep_buffer(FILE *file) {
    file->buffer_ptr = file->buffer;
    file->buffer_len = file->buffer_size;
    file->buffer_len -= file->position & file->buffer_alignment;
    file->buffer_pos = file->position;
}

// 0x806B4344, size 0xFC
int __load_buffer(FILE *file, size_t *bytes_loaded, int alignment) {
    int ioresult;

    __prep_buffer(file);

    if (alignment == __align_buffer) {
        file->buffer_len = file->buffer_size;
    }

    ioresult = (*file->read_proc)(file->handle, file->buffer, &file->buffer_len, file->idle_proc);

    if (ioresult == __io_EOF) {
        file->buffer_len = 0;
    }

    if (bytes_loaded) {
        *bytes_loaded = file->buffer_len;
    }

    if (ioresult) {
        return ioresult;
    }

    file->position += file->buffer_len;

    if (!file->mode.binary_io) {
        size_t n = file->buffer_len;
        unsigned char *p = file->buffer;

        while (n--) {
            if (*p++ == '\n') {
                file->position++;
            }
        }
    }

    return __no_io_error;
}

// 0x806B4440, size 0xB8
int __flush_buffer(FILE *file, size_t *bytes_flushed) {
    size_t buffer_len;
    int ioresult;

    buffer_len = file->buffer_ptr - file->buffer;

    if (buffer_len) {
        file->buffer_len = buffer_len;

        ioresult = (*file->write_proc)(file->handle, file->buffer, &file->buffer_len, file->idle_proc);

        if (bytes_flushed) {
            *bytes_flushed = file->buffer_len;
        }

        if (ioresult) {
            return ioresult;
        }

        file->position += file->buffer_len;
    }

    __prep_buffer(file);

    return __no_io_error;
}

// 0x806B44F8, size 0x130
int setvbuf(FILE *file, char *buff, int mode, size_t size) {
    int kind = file->mode.file_kind;

    if (mode == _IONBF) {
        fflush(file);
    }

    if (file->state.io_state != __neutral || kind == __closed_file) {
        return EOF;
    }

    if (mode != _IONBF && mode != _IOLBF && mode != _IOFBF) {
        return EOF;
    }

    if (file->buffer && file->state.free_buffer) {
        free(file->buffer);
    }

    file->mode.buffer_mode = mode;
    file->state.free_buffer = 0;
    file->buffer = &file->char_buffer;
    file->buffer_ptr = file->buffer;
    file->buffer_size = 1;
    file->buffer_len = 0;
    file->buffer_alignment = 0;

    if (mode == _IONBF || size < 1) {
        *(file->buffer_ptr) = '\0';
        return 0;
    }

    if (!buff) {
        if (!(buff = (char *)malloc(size))) {
            return EOF;
        } else {
            file->state.free_buffer = 1;
        }
    }

    file->buffer = (unsigned char *)buff;
    file->buffer_ptr = file->buffer;
    file->buffer_size = size;
    file->buffer_alignment = 0;

    return 0;
}
