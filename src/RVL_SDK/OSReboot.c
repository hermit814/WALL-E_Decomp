// OSReboot.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
void OSSetArenaHi(int);
void OSSetArenaLo(int);
extern int SaveEnd;
extern int SaveStart;
void __OSBootDol(int, int, void *);
extern int __OSNextPartitionType;

// 0x80323BE8, size 0x6C
void __OSReboot(int a0, int a1) {
    OSDisableInterrupts();
    OSSetArenaLo(0x81280000);
    OSSetArenaHi(0x812f0000);
    int tmp1;
    tmp1 = 0;
    __OSNextPartitionType = *(int *)0x80003194;
    __OSBootDol(a1, a0 | 0x80000000, &tmp1);
}

// 0x80323C54, size 0x14
void OSGetSaveRegion(int a0, int a1) {
    *(int *)a0 = SaveStart;
    *(int *)a1 = SaveEnd;
}
