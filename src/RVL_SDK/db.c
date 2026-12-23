// db.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void __DBExceptionDestinationAux(void);
extern int __DBInterface;

// 0x802F97D8, size 0x28, TODO: DBInit
// 0x802F9800, size 0x48, TODO: __DBExceptionDestinationAux
// 0x802F9848, size 0x10
asm void __DBExceptionDestination(void) {
    nofralloc
    mfmsr r3
    ori r3, r3, 0x30
    mtmsr r3
    b __DBExceptionDestinationAux
}

// 0x802F9858, size 0x18
int __DBIsExceptionMarked(int a0) {
    return *(int *)((char *)__DBInterface + 0x4) & (1 << a0);
}

// 0x802F9870, size 0x50
void DBPrintf(const char *a0, ...) {
}
