// dvdDeviceError.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int lowDone;
extern int lowIntType;
#ifdef NON_MATCHING
void lowCallback(int a0);
extern int CheckBuffer[];
int DVDLowGetImmBufferReg(void);
int DVDLowReportKey(int, int, int, int);
int DVDLowRequestError(int);
int DVDLowUnencryptedRead(int, int, int, int);
void OSFatal(void *, void *, int);
int OSGetPhysicalMem2Size(void);
int OSSetFontEncode(int);
unsigned char SCGetLanguage(void);
extern int __DVDDeviceErrorMessage[];
void __DVDShowFatalMessage(void);
void __OSGetIOSRev(void *);
#endif

// 0x80300B98, size 0x10
void lowCallback(int a0) {
    lowIntType = a0;
    lowDone = 1;
}

#ifdef NON_MATCHING
// 0x80300BA8, size 0x288. Compiles, but does not match the original code.
int __DVDCheckDevice(void) {
    int tmp3[4];
    int tmp2;
    int tmp1;
    if ((unsigned int)OSGetPhysicalMem2Size() == 0x8000000) {
        return 1;
    }
    __OSGetIOSRev(tmp3);
    if (*(unsigned char *)((char *)tmp3 + 0x1) < 30 || *(unsigned char *)((char *)tmp3 + 0x1) >= 254) {
        return 1;
    }
    int v4;
    if (*(unsigned char *)0x8000319c == 129) {
        v4 = 0x7ed40000;
    } else {
        v4 = 0x460a0000;
    }
    lowDone = 0;
    DVDLowUnencryptedRead((int)CheckBuffer, 32, v4, (int)lowCallback);
    do {
    } while (!lowDone);
    int v5;
    char loc_8[4];
    switch (lowIntType) {
    case 2: {
        lowDone = 0;
        DVDLowRequestError((int)lowCallback);
        do {
        } while (!lowDone);
        DVDLowGetImmBufferReg();
        if (lowIntType == 1) {
            if (DVDLowGetImmBufferReg() & 0xff000000) {
                return 0;
            }
            if ((DVDLowGetImmBufferReg() & 0xffffff) == 0x52100) {
            }
            lowDone = 0;
            DVDLowReportKey((int)CheckBuffer, 0x40000, 0, (int)lowCallback);
            do {
            } while (!lowDone);
            switch (lowIntType) {
            case 2: {
                lowDone = 0;
                DVDLowRequestError((int)lowCallback);
                do {
                } while (!lowDone);
                DVDLowGetImmBufferReg();
                if (lowIntType == 1) {
                    if (!(DVDLowGetImmBufferReg() & 0xff000000)) {
                        int t1 = DVDLowGetImmBufferReg() & 0xffffff;
                        switch (t1) {
                        default: {
                            loc_8[0] = "\377\377\377"[0];
                            loc_8[1] = "\377\377\377"[1];
                            loc_8[2] = "\377\377\377"[2];
                            loc_8[3] = "\377\377\377"[3];
                            if (!SCGetLanguage()) {
                                OSSetFontEncode(1);
                                if (SCGetLanguage() > 6) {
                                    v5 = __DVDDeviceErrorMessage[1];
                                    tmp2 = 0;
                                    tmp1 = *(int *)loc_8;
                                    OSFatal(&tmp1, &tmp2, v5);
                                } else {
                                    v5 = __DVDDeviceErrorMessage[SCGetLanguage() & 255];
                                    tmp2 = 0;
                                    tmp1 = *(int *)loc_8;
                                    OSFatal(&tmp1, &tmp2, v5);
                                }
                            } else {
                                OSSetFontEncode(0);
                                if (SCGetLanguage() > 6) {
                                    v5 = __DVDDeviceErrorMessage[1];
                                    tmp2 = 0;
                                    tmp1 = *(int *)loc_8;
                                    OSFatal(&tmp1, &tmp2, v5);
                                } else {
                                    v5 = __DVDDeviceErrorMessage[SCGetLanguage() & 255];
                                    tmp2 = 0;
                                    tmp1 = *(int *)loc_8;
                                    OSFatal(&tmp1, &tmp2, v5);
                                }
                            }
                            break;
                        }
                        case 335872:
                        case 340224:
                            return t1;
                        }
                    } else {
                        return 0;
                    }
                }
                break;
            }
            case 1: {
                loc_8[0] = "\377\377\377"[0];
                loc_8[1] = "\377\377\377"[1];
                loc_8[2] = "\377\377\377"[2];
                loc_8[3] = "\377\377\377"[3];
                if (!SCGetLanguage()) {
                    OSSetFontEncode(1);
                } else {
                    OSSetFontEncode(0);
                }
                if (SCGetLanguage() > 6) {
                    v5 = __DVDDeviceErrorMessage[1];
                } else {
                    v5 = __DVDDeviceErrorMessage[SCGetLanguage() & 255];
                }
                tmp2 = 0;
                tmp1 = *(int *)loc_8;
                OSFatal(&tmp1, &tmp2, v5);
                return 0;
            }
            }
        }
        break;
    }
    case 1: {
        loc_8[0] = "\377\377\377"[0];
        loc_8[1] = "\377\377\377"[1];
        loc_8[2] = "\377\377\377"[2];
        loc_8[3] = "\377\377\377"[3];
        if (!SCGetLanguage()) {
            OSSetFontEncode(1);
        } else {
            OSSetFontEncode(0);
        }
        if (SCGetLanguage() > 6) {
            v5 = __DVDDeviceErrorMessage[1];
        } else {
            v5 = __DVDDeviceErrorMessage[SCGetLanguage() & 255];
        }
        tmp2 = 0;
        tmp1 = *(int *)loc_8;
        OSFatal(&tmp1, &tmp2, v5);
        return 0;
    }
    }
    __DVDShowFatalMessage();
    return 0;
}
#endif
