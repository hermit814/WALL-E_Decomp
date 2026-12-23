// notify.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void TRKTargetAddExceptionInfo(int);
void TRKTargetAddStopInfo(int);
int TRK_GetFreeBuffer(void *, void *);
void TRK_ReleaseBuffer(int);
int TRK_RequestSend(int, void *);

// 0x806C3100, size 0x90
int TRKDoNotifyStopped(int a0) {
    int tmp3;
    int tmp2;
    int tmp1;
    int t1 = TRK_GetFreeBuffer(&tmp2, &tmp1);
    int v4 = t1;
    if (!t1) {
        if (a0 == 144) {
            TRKTargetAddStopInfo(tmp1);
        } else {
            TRKTargetAddExceptionInfo(tmp1);
        }
        int t2 = tmp1;
        int t3 = TRK_RequestSend(t2, &tmp3);
        v4 = t3;
        if (!t3) {
            TRK_ReleaseBuffer(tmp3);
        }
        TRK_ReleaseBuffer(tmp2);
    }
    return v4;
}
