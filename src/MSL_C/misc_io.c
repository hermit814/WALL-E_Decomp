typedef struct _FILE {
    int handle;
    int mode;
    char io_state;
    char eof;
    char error;
} FILE;

extern void (*__stdio_exit)(void);
void __close_all(void);

void clearerr(FILE *file) {
    file->eof = 0;
    file->error = 0;
}

void __stdio_atexit(void) {
    __stdio_exit = __close_all;
}
