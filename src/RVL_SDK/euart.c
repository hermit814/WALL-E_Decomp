// euart.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int EXIWriteReg(int, int, int, void *, int);
int OSDisableInterrupts(void);
int OSGetConsoleType(void);
int OSRestoreInterrupts(int);
extern int __EUARTInitialized;
extern int __EUARTLastErrorCode;
extern int __EUARTSendStop;

// 0x80303970, size 0xFC
int EUARTInit(void) {
    int v5;
    if (__EUARTInitialized) {
        v5 = 1;
    } else {
        int v4;
        if (!(OSGetConsoleType() & 0x10000000)) {
            __EUARTLastErrorCode = 2;
            v4 = 0;
        } else {
            int t1 = OSDisableInterrupts();
            int tmp1;
            *((unsigned char *)&tmp1) = 242;
            int v3;
            if (!EXIWriteReg(0, 1, 0xb0000000, &tmp1, 1)) {
                __EUARTLastErrorCode = 5;
                OSRestoreInterrupts(t1);
                v3 = 0;
            } else {
                *((unsigned char *)&tmp1) = 243;
                int v2;
                if (!EXIWriteReg(0, 1, 0xb0000000, &tmp1, 1)) {
                    __EUARTLastErrorCode = 5;
                    OSRestoreInterrupts(t1);
                    v2 = 0;
                } else {
                    OSRestoreInterrupts(t1);
                    __EUARTInitialized = 1;
                    __EUARTLastErrorCode = 0;
                    __EUARTSendStop = 0;
                    v2 = 1;
                }
                v3 = v2;
            }
            v4 = v3;
        }
        v5 = v4;
    }
    return v5;
}

// 0x80303A6C, size 0x48, TODO: InitializeUART
// 0x80303AB4, size 0x22C, TODO: WriteUARTN
