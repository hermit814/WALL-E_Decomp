// dvdFatal.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void __DVDShowFatalMessage(void);
extern int FatalFunc;
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
#ifdef NON_MATCHING
void OSFatal(void *, void *, int);
int OSSetFontEncode(int);
unsigned char SCGetLanguage(void);
int SCGetProductGameRegion(void);
extern int __DVDErrorMessageDefault[];
extern int __DVDErrorMessageEurope[];
#endif

#ifdef NON_MATCHING
// 0x80300A40, size 0xD0. Compiles, but does not match the original code.
void __DVDShowFatalMessage(void) {
    int tmp1;
    int tmp2[3];
    *(unsigned char *)((char *)tmp2 + 0x4) = "\377\377\377"[0];
    *(unsigned char *)((char *)tmp2 + 0x5) = "\377\377\377"[1];
    *(unsigned char *)((char *)tmp2 + 0x6) = "\377\377\377"[2];
    *(unsigned char *)((char *)tmp2 + 0x7) = "\377\377\377"[3];
    if (!SCGetLanguage()) {
        OSSetFontEncode(1);
    } else {
        OSSetFontEncode(0);
    }
    int *v3;
    if ((signed char)SCGetProductGameRegion() != 2) {
        v3 = __DVDErrorMessageDefault;
    } else {
        v3 = __DVDErrorMessageEurope;
    }
    int v4;
    if (SCGetLanguage() > 6) {
        v4 = v3[1];
    } else {
        v4 = v3[SCGetLanguage() & 255];
    }
    tmp1 = 0;
    tmp2[0] = tmp2[1];
    OSFatal(tmp2, &tmp1, v4);
}
#endif

// 0x80300B10, size 0x5C
int DVDSetAutoFatalMessaging(int a0) {
    int t1 = OSDisableInterrupts();
    unsigned int t2 = (unsigned int)(-FatalFunc | FatalFunc) >> 31;
    void (*v1)();
    if (a0) {
        v1 = __DVDShowFatalMessage;
    } else {
        v1 = 0;
    }
    FatalFunc = (int)v1;
    OSRestoreInterrupts(t1);
    return t2;
}

// 0x80300B6C, size 0x14
int __DVDGetAutoFatalMessaging(void) {
    return (unsigned int)(-FatalFunc | FatalFunc) >> 31;
}

// 0x80300B80, size 0x18
void __DVDPrintFatalMessage(void) {
    if (!FatalFunc) {
        return;
    }
    ((void (*)())FatalFunc)();
}
