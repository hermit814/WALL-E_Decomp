// OSMessage.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
void OSInitThreadQueue(void *);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
void OSWakeupThread(void *);

// 0x80322B70, size 0x60
void OSInitMessageQueue(void *a0, int a1, int a2) {
    OSInitThreadQueue(a0);
    OSInitThreadQueue(((char *)a0 + 0x8));
    *(int *)((char *)a0 + 0x10) = a1;
    *(int *)((char *)a0 + 0x14) = a2;
    *(int *)((char *)a0 + 0x18) = 0;
    *(int *)((char *)a0 + 0x1c) = 0;
}

#ifdef NON_MATCHING
// 0x80322BD0, size 0xC8. Compiles, but does not match the original code.
void OSSendMessage(void *a0, int a1, int a2) {
    int t1 = OSDisableInterrupts();
    int v1;
    while (*(int *)((char *)a0 + 0x14) <= *(int *)((char *)a0 + 0x1c)) {
        if (!(a2 & 1)) {
            OSRestoreInterrupts(t1);
            v1 = 0;
            return;
        }
        OSSleepThread(a0);
    }
    (*(int **)((char *)a0 + 0x10))[(*(int *)((char *)a0 + 0x18) + *(int *)((char *)a0 + 0x1c)) % *(int *)((char *)a0 + 0x14)] = a1;
    (*(int *)((char *)a0 + 0x1c))++;
    OSWakeupThread((void *)((char *)a0 + 0x8));
    OSRestoreInterrupts(t1);
    v1 = 1;
}
#endif

// 0x80322C98, size 0xDC
int OSReceiveMessage(void *a0, void *a1, int a2) {
    int t1 = OSDisableInterrupts();
    char *t2 = (char *)a0;
    for (; !*(int *)(t2 + 0x1c);) {
        if (!(a2 & 1)) {
            OSRestoreInterrupts(t1);
            return 0;
        }
        OSSleepThread(t2 + 0x8);
    }
    if (a1) {
        *(int *)a1 = (*(int **)(t2 + 0x10))[*(int *)(t2 + 0x18)];
    }
    int *t3 = (int *)(t2 + 0x18);
    *t3 = (*t3 + 1) % *(int *)(t2 + 0x14);
    (*(int *)(t2 + 0x1c))--;
    OSWakeupThread(a0);
    OSRestoreInterrupts(t1);
    return 1;
}

// 0x80322D74, size 0xD0
int OSJamMessage(void *a0, int a1, int a2) {
    int t1 = OSDisableInterrupts();
    while (*(int *)((char *)a0 + 0x14) <= *(int *)((char *)a0 + 0x1c)) {
        if (!(a2 & 1)) {
            OSRestoreInterrupts(t1);
            return 0;
        }
        OSSleepThread(a0);
    }
    int t2 = *(int *)((char *)a0 + 0x18);
    *(int *)((char *)a0 + 0x18) = (*(int *)((char *)a0 + 0x14) + t2 - 1) % *(int *)((char *)a0 + 0x14);
    (*(int **)((char *)a0 + 0x10))[(*(int *)((char *)a0 + 0x14) + t2 - 1) % *(int *)((char *)a0 + 0x14)] = a1;
    (*(int *)((char *)a0 + 0x1c))++;
    OSWakeupThread((void *)((char *)a0 + 0x8));
    OSRestoreInterrupts(t1);
    return 1;
}
