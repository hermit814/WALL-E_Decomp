// uart_console_io_gcn.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
int InitializeUART(void);
int OSGetConsoleType(void);
int WriteUARTN(void *, int);
void __TRK_write_console(int, int, int, int);
#endif

#ifdef NON_MATCHING
// 0x806BB9E8, size 0xD0. Compiles, but does not match the original code.
int __write_console(int a0, int a1, void *a2, int a3) {
    static int initialized;
    if (!(OSGetConsoleType() & 0x20000000)) {
        int v1 = 0;
        if (!initialized) {
            v1 = InitializeUART();
            if (!v1) {
                initialized = 1;
            }
        }
        if (v1) {
            return 1;
        }
        int t1 = *(int *)a2;
        if (WriteUARTN((void *)a1, t1)) {
            *(int *)a2 = 0;
            return 1;
        }
    }
    __TRK_write_console(a0, a1, (int)a2, a3);
    return 0;
}
#endif

// 0x806BBAB8, size 0x8
int __close_console(void) {
    return 0;
}
