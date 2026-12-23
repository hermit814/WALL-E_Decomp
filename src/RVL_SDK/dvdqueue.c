// dvdqueue.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE8 { char b[8]; } xE8;
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int WaitingQueue[];

#ifdef NON_MATCHING
// 0x802FFDF4, size 0x38. Compiles, but does not match the original code.
void __DVDClearWaitingQueue(void) {
    WaitingQueue[0] = (int)WaitingQueue;
    WaitingQueue[1] = (int)WaitingQueue;
    WaitingQueue[2] = (int)(WaitingQueue + 2);
    WaitingQueue[3] = (int)(WaitingQueue + 2);
    WaitingQueue[4] = (int)(WaitingQueue + 4);
    WaitingQueue[5] = (int)(WaitingQueue + 4);
    WaitingQueue[6] = (int)(WaitingQueue + 6);
    WaitingQueue[7] = (int)(WaitingQueue + 6);
}
#endif

// 0x802FFE2C, size 0x68
int __DVDPushWaitingQueue(int a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(void **)*(void **)((char *)WaitingQueue + a0 * 8 + 0x4) = a1;
    *(int *)((char *)a1 + 0x4) = *(int *)((char *)WaitingQueue + a0 * 8 + 0x4);
    *(int *)a1 = (int)((char *)WaitingQueue + a0 * 8);
    *(void **)((char *)WaitingQueue + a0 * 8 + 0x4) = a1;
    OSRestoreInterrupts(t1);
    return 1;
}

// 0x802FFE94, size 0xA0
void *__DVDPopWaitingQueue(void) {
    int v1 = OSDisableInterrupts();
    for (int v2 = 0; v2 < 4; v2++) {
        if ((unsigned int)*(int *)((char *)&((xE8 *)WaitingQueue)[v2]) != (unsigned int)((char *)&((xE8 *)WaitingQueue)[v2])) {
            OSRestoreInterrupts(v1);
            int t2 = OSDisableInterrupts();
            int t3 = *(int *)((char *)&((xE8 *)WaitingQueue)[v2]);
            *(int *)((char *)&((xE8 *)WaitingQueue)[v2]) = *(int *)t3;
            *(int *)((char *)*(void **)t3 + 0x4) = (int)((char *)&((xE8 *)WaitingQueue)[v2]);
            OSRestoreInterrupts(t2);
            *(int *)t3 = 0;
            *(int *)((char *)t3 + 0x4) = 0;
            return (void *)t3;
        }
    }
    OSRestoreInterrupts(v1);
    return 0;
}

// 0x802FFF34, size 0x58
int __DVDCheckWaitingQueue(void) {
    int t1 = OSDisableInterrupts();
    int v1 = t1;
    int *v2 = WaitingQueue;
    for (int i2 = 0; i2 < 4; i2++) {
        if ((unsigned int)*v2 != (unsigned int)v2) {
            OSRestoreInterrupts(v1);
            return 1;
        }
        v2 += 2;
    }
    OSRestoreInterrupts(v1);
    return 0;
}

// 0x802FFF8C, size 0x60
int __DVDGetNextWaitingQueue(void) {
    int t1 = OSDisableInterrupts();
    int v1 = t1;
    int *v2 = WaitingQueue;
    for (int i2 = 0; i2 < 4; i2++) {
        int t3 = *v2;
        if ((unsigned int)t3 != (unsigned int)v2) {
            OSRestoreInterrupts(v1);
            return t3;
        }
        v2 += 2;
    }
    OSRestoreInterrupts(v1);
    return 0;
}

// 0x802FFFEC, size 0x60
int __DVDDequeueWaitingQueue(void *a0) {
    int t1 = OSDisableInterrupts();
    void *t2 = *(void **)((char *)a0 + 0x4);
    void *t3 = *(void **)a0;
    if (!t2 || !t3) {
        OSRestoreInterrupts(t1);
        return 0;
    }
    *(void **)t2 = t3;
    *(void **)((char *)t3 + 0x4) = t2;
    OSRestoreInterrupts(t1);
    return 1;
}
