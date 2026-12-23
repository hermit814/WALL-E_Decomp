// OSPlayRecord.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void PlayRecordCallback(int, int, int, int);
#ifdef NON_MATCHING
extern int FileInfo[];
long NANDClose(void *);
long NANDWrite(void *, const void *, unsigned long);
void OSCancelAlarm(void *);
int OSDisableInterrupts(void);
long long OSGetTime(void);
int OSRestoreInterrupts(int);
extern int PlayRecord[];
extern int PlayRecordLastError;
extern int PlayRecordRetry;
extern int PlayRecordState;
extern int PlayRecordTerminate;
extern int PlayRecordTerminated;
#endif

// 0x80327C10, size 0xC
void PlayRecordAlarmCallback(int a0, int a1, int a2, int a3) {
    PlayRecordCallback(0, 0, a2, a3);
}

// 0x80327C1C, size 0x4B0, TODO: PlayRecordCallback
// 0x803280CC, size 0x54, TODO: __OSStartPlayRecord
#ifdef NON_MATCHING
// 0x80328120, size 0x1E8. Compiles, but does not match the original code.
void __OSStopPlayRecord(void) {
    int t1;
    long long t2;
    int v1;
    int i;
    long long t3;
    t1 = OSDisableInterrupts();
    PlayRecordTerminate = 1;
    if (PlayRecordState != 7 && PlayRecordState && PlayRecordState != 9 && PlayRecordState != 8) {
        if (PlayRecordState == 4) {
            OSCancelAlarm(PlayRecord + 32);
            OSRestoreInterrupts(t1);
            t2 = OSGetTime();
            PlayRecord[25] = (unsigned int)t2;
            PlayRecord[24] = (unsigned int)(t2 >> 32);
            v1 = 0;
            for (i = 0; i < 31; i++) {
                v1 += (PlayRecord + 1)[i];
            }
            PlayRecord[0] = v1;
            NANDWrite(&FileInfo, PlayRecord, 128);
            NANDClose(&FileInfo);
        } else {
            if (PlayRecordRetry) {
                OSCancelAlarm(PlayRecord + 32);
                OSRestoreInterrupts(t1);
            } else {
                OSRestoreInterrupts(t1);
                t3 = OSGetTime();
                do {
                    if (PlayRecordTerminated) {
                        goto lab15_2;
                    }
                } while (!((long long)(unsigned long long)(((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 500) < (long long)(OSGetTime() - t3)));
                PlayRecordState = 8;
                return;
                lab15_2:;
            }
            switch (PlayRecordState) {
            case 2:
            case 3:
            case 5:
                NANDClose(&FileInfo);
                break;
            case 1:
                if (!PlayRecordLastError && !PlayRecordRetry) {
                    NANDClose(&FileInfo);
                }
                break;
            case 6:
                if (PlayRecordRetry) {
                    NANDClose(&FileInfo);
                }
                break;
            }
        }
    } else {
        OSRestoreInterrupts(t1);
    }
    PlayRecordState = 9;
}
#endif
