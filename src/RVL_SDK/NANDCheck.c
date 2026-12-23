// NANDCheck.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int ISFS_GetUsageAsync(int, int, int, int, int);
extern int USER_DIR_LIST[];
int nandConvertErrorCode(int);
int nandGetHomeDir(void);
int nandIsInitialized(void);
void nandUserAreaCallback(int, void *);

// 0x8031B458, size 0xAC
long NANDCheckAsync(unsigned long a0, unsigned long a1, void *a2, void *a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(void **)((char *)a4 + 0x4) = a3;
    *(int *)((char *)a4 + 0x90) = a0;
    *(int *)((char *)a4 + 0x94) = a1;
    *(void **)((char *)a4 + 0x98) = a2;
    *(int *)((char *)a4 + 0xa4) = 0;
    *(int *)((char *)a4 + 0xa8) = 0;
    *(int *)((char *)a4 + 0xac) = 0;
    *(int *)((char *)a4 + 0xb0) = 0;
    *(int *)((char *)a4 + 0xb4) = (int)USER_DIR_LIST;
    *(int *)((char *)a4 + 0x7c) = 20;
    int t1 = nandGetHomeDir();
    int t2 = ISFS_GetUsageAsync(t1, (int)((char *)a4 + 0x9c), (int)((char *)a4 + 0xa0), (int)nandUserAreaCallback, (int)a4);
    int t3 = nandConvertErrorCode(t2);
    return t3;
}

// 0x8031B504, size 0x234, TODO: nandUserAreaCallback
