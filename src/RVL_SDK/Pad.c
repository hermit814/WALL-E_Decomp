// Pad.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);

// 0x8032A38C, size 0x5C
int __PADDisableRecalibration(int a0) {
    int t1 = OSDisableInterrupts();
    int t2 = (*(unsigned char *)0x800030e3 >> 6) & 1;
    *(unsigned char *)0x800030e3 &= -65;
    if (a0) {
        *(unsigned char *)0x800030e3 |= 64;
    }
    OSRestoreInterrupts(t1);
    return t2;
}
