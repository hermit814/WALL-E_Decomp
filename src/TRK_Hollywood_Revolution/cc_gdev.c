// cc_gdev.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void DBClose(void);
void DBInitInterrupts(void);
void DBOpen(void);
int DBWrite(int, int);
extern int gIsInitialized;
#ifdef NON_MATCHING
int CBGetBytesAvailableForRead(void *);
int CircleBufferReadBytes(void *, int, int);
int CircleBufferWriteBytes(void *, int, int);
int DBQueryData(void);
int DBRead(int, int);
extern int gRecvCB[];
#endif

// 0x806C03B0, size 0x3C, TODO: gdev_cc_initialize
// 0x806C03EC, size 0x8
int gdev_cc_shutdown(void) {
    return 0;
}

// 0x806C03F4, size 0x24
int gdev_cc_open(void) {
    if (gIsInitialized) {
        return 0xffffd8eb;
    } else {
        gIsInitialized = 1;
        return 0;
    }
}

// 0x806C0418, size 0x8
int gdev_cc_close(void) {
    return 0;
}

#ifdef NON_MATCHING
// 0x806C0420, size 0xB4. Compiles, but does not match the original code.
int gdev_cc_read(int a0, int a1) {
    int v2 = 0;
    if (!gIsInitialized) {
        return 0xffffd8ef;
    }
    while ((unsigned int)CBGetBytesAvailableForRead(gRecvCB) < a1) {
        v2 = 0;
        int t1 = DBQueryData();
        if (t1) {
            int tmp1[321];
            int t2 = DBRead((int)tmp1, a1);
            v2 = t2;
            if (!t2) {
                CircleBufferWriteBytes(gRecvCB, (int)tmp1, t1);
            }
        }
    }
    if (!v2) {
        CircleBufferReadBytes(gRecvCB, a0, a1);
    }
    return v2;
}
#endif

// 0x806C04D4, size 0x74
int gdev_cc_write(int a0, int a1) {
    int v1 = a1;
    int v2 = a0;
    if (!gIsInitialized) {
        return 0xffffd8ef;
    }
    while (v1 > 0) {
        int t1 = DBWrite(v2, v1);
        if (t1) {
            int v3 = t1;
            v2 += t1;
            v1 -= v3;
        } else {
            break;
        }
    }
    return 0;
}

// 0x806C0548, size 0x24
int gdev_cc_pre_continue(void) {
    DBClose();
    return 0;
}

// 0x806C056C, size 0x24
int gdev_cc_post_stop(void) {
    DBOpen();
    return 0;
}

#ifdef NON_MATCHING
// 0x806C0590, size 0x74. Compiles, but does not match the original code.
int gdev_cc_peek(void) {
    int t1 = DBQueryData();
    if (t1 <= 0) {
        return 0;
    }
    int tmp1[321];
    if (!!DBRead((int)tmp1, t1)) {
        return 0xffffd8e7;
    }
    CircleBufferWriteBytes(gRecvCB, (int)tmp1, t1);
    return t1;
}
#endif

// 0x806C0604, size 0x24
int gdev_cc_initinterrupts(void) {
    DBInitInterrupts();
    return 0;
}
