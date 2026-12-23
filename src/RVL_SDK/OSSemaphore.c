// OSSemaphore.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
void OSInitThreadQueue(void *);
int OSRestoreInterrupts(int);
void OSWakeupThread(void *);
#ifdef NON_MATCHING
void OSSleepThread(void *);
#endif

// 0x80324F5C, size 0x58
void OSInitSemaphore(void *a0, int a1) {
    int t1 = OSDisableInterrupts();
    OSInitThreadQueue(((char *)a0 + 0x4));
    *(int *)a0 = a1;
    OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x80324FB4, size 0x70. Compiles, but does not match the original code.
int OSWaitSemaphore(void *a0) {
    int t1 = OSDisableInterrupts();
    while (*(int *)a0 <= 0) {
        OSSleepThread((void *)((char *)a0 + 0x4));
    }
    (*(int *)a0)--;
    OSRestoreInterrupts(t1);
    return *(int *)a0;
}
#endif

// 0x80325024, size 0x60
int OSSignalSemaphore(void *a0) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)a0;
    *(int *)a0 = t2 + 1;
    OSWakeupThread(((char *)a0 + 0x4));
    OSRestoreInterrupts(t1);
    return t2;
}
