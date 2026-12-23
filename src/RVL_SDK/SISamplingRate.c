// SISamplingRate.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void SISetSamplingRate(int a0);
extern int SamplingRate;
#ifdef NON_MATCHING
int OSDisableInterrupts(void);
void OSReport(const char *, ...);
int OSRestoreInterrupts(int);
int SISetXY(int, int);
unsigned long VIGetTvFormat(void);
extern int XYNTSC[];
#endif

#ifdef NON_MATCHING
// 0x8032D3A4, size 0xD8. Compiles, but does not match the original code.
void SISetSamplingRate(int a0) {
    int v1 = a0;
    if ((unsigned int)a0 > 11) {
        v1 = 11;
    }
    int t1 = OSDisableInterrupts();
    SamplingRate = v1;
    int *v2;
    switch ((int)VIGetTvFormat()) {
    case 0:
    case 2:
    case 5: {
        v2 = XYNTSC;
        break;
    }
    case 1: {
        v2 = XYNTSC + 12;
        break;
    }
    default: {
        OSReport("SISetSamplingRate: unknown TV format. Use default.");
        v1 = 0;
        v2 = XYNTSC;
        break;
    }
    }
    SISetXY(((*(volatile unsigned short *)0xcc00206c & 1) + 1) * *(unsigned short *)&v2[v1], *(unsigned char *)((char *)&v2[v1] + 0x2));
    OSRestoreInterrupts(t1);
}
#endif

// 0x8032D47C, size 0x8
void SIRefreshSamplingRate(void) {
    SISetSamplingRate(SamplingRate);
}
