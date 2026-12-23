// nubevent.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void TRK_ReleaseBuffer(int);
extern int gTRKEventQueue[];
#ifdef NON_MATCHING
typedef struct xE12 { char b[12]; } xE12;
void OSReport(const char *, ...);
void TRK_memcpy(int, int, int);
#endif

// 0x806C3190, size 0x24
int TRKInitializeEventQueue(void) {
    gTRKEventQueue[0] = 0;
    gTRKEventQueue[1] = 0;
    gTRKEventQueue[8] = 256;
    return 0;
}

#ifdef NON_MATCHING
// 0x806C31B4, size 0x8C. Compiles, but does not match the original code.
int TRKGetNextEvent(int a0) {
    int v1 = 0;
    if (gTRKEventQueue[0] > 0) {
        TRK_memcpy(a0, (int)((char *)&((xE12 *)(gTRKEventQueue + 2))[gTRKEventQueue[1]]), 12);
        int t1 = gTRKEventQueue[1];
        gTRKEventQueue[1]++;
        gTRKEventQueue[0]--;
        if (gTRKEventQueue[1] == 2) {
            gTRKEventQueue[1] = 0;
        }
        v1 = 1;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x806C3240, size 0xCC. Compiles, but does not match the original code.
int TRKPostEvent(int a0) {
    int v1 = 0;
    int t1 = gTRKEventQueue[0];
    if (t1 == 2) {
        v1 = 256;
        OSReport("MetroTRK - Event Queue full\n");
    } else {
        unsigned int t2 = (((gTRKEventQueue[1] + t1) & 1) ^ ((unsigned int)(gTRKEventQueue[1] + t1) >> 31)) - ((unsigned int)(gTRKEventQueue[1] + t1) >> 31);
        TRK_memcpy((int)((char *)&((xE12 *)(gTRKEventQueue + 2))[t2]), a0, 12);
        *(int *)((char *)&((xE12 *)gTRKEventQueue)[t2] + 0xc) = gTRKEventQueue[8];
        int t3 = gTRKEventQueue[8];
        gTRKEventQueue[8]++;
        if ((unsigned int)gTRKEventQueue[8] < 256) {
            gTRKEventQueue[8] = 256;
        }
        gTRKEventQueue[0]++;
    }
    return v1;
}
#endif

// 0x806C330C, size 0x18
void TRKConstructEvent(void *a0, int a1) {
    *(int *)a0 = a1;
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)((char *)a0 + 0x8) = -1;
}

// 0x806C3324, size 0x8
void TRKDestructEvent(int a0) {
    TRK_ReleaseBuffer(*(int *)((char *)a0 + 0x8));
}
