// OSTime.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
int OSDisableInterrupts(void);
long long OSGetTime(void);
int OSRestoreInterrupts(int);
#endif

// 0x80326EE8, size 0x18
asm long long OSGetTime(void) {
    nofralloc
    mftb r3, 269
    mftb r4, 268
    mftb r5, 269
    cmpw r3, r5
    bne OSGetTime
    blr
}

// 0x80326F00, size 0x8
asm int OSGetTick(void) {
    nofralloc
    mftb r3, 268
    blr
}

#ifdef NON_MATCHING
// 0x80326F08, size 0x64. Compiles, but does not match the original code.
int __OSGetSystemTime(void) {
    int t1 = OSDisableInterrupts();
    long long t2 = OSGetTime();
    OSRestoreInterrupts(t1);
    return (unsigned int)(*(unsigned long long *)0x800030d8 + t2 >> 32);
}
#endif

// 0x80326F6C, size 0x58, TODO: __OSTimeToSystemTime
// 0x80326FC4, size 0x170, TODO: GetDates
// 0x80327134, size 0x1C8, TODO: OSTicksToCalendarTime
