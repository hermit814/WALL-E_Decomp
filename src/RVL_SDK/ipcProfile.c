// ipcProfile.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int IpcFdArray[];
extern int IpcNumPendingReqs;
extern int IpcNumUnIssuedReqs;
extern int IpcReqPtrArray[];
#ifdef NON_MATCHING
typedef struct xS64_a0ac { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; int x28; int x2c; int x30; int x34; int x38; int x3c; } xS64_a0ac;
#endif

#ifdef NON_MATCHING
// 0x80310370, size 0xB8. Compiles, but does not match the original code.
int IPCiProfInit(void) {
    IpcNumPendingReqs = 0;
    IpcNumUnIssuedReqs = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((xS64_a0ac *)IpcReqPtrArray)[i].x0 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x0 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x4 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x4 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x8 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x8 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].xc = 0;
        ((xS64_a0ac *)IpcFdArray)[i].xc = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x10 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x10 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x14 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x14 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x18 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x18 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x1c = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x1c = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x20 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x20 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x24 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x24 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x28 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x28 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x2c = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x2c = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x30 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x30 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x34 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x34 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x38 = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x38 = -1;
        ((xS64_a0ac *)IpcReqPtrArray)[i].x3c = 0;
        ((xS64_a0ac *)IpcFdArray)[i].x3c = -1;
    }
    return -1;
}
#endif

#ifdef NON_MATCHING
// 0x80310428, size 0x80. Compiles, but does not match the original code.
void IPCiProfQueueReq(unsigned char a0, int a1) {
    int t1 = IpcNumUnIssuedReqs + 1;
    IpcNumPendingReqs++;
    IpcNumUnIssuedReqs = t1;
    int *v2 = IpcReqPtrArray;
    int *v3 = IpcFdArray;
    for (t1 = 0; t1 < 32; t1++) {
        if (!*v2 && *v3 == -1) {
            IpcReqPtrArray[t1] = a0;
            IpcFdArray[t1] = a1;
            return;
        } else {
            v2++;
            v3++;
        }
    }
}
#endif

// 0x803104A8, size 0x10
int IPCiProfAck(void) {
    int t1 = IpcNumUnIssuedReqs;
    IpcNumUnIssuedReqs = t1 - 1;
    return t1;
}

// 0x803104B8, size 0x7C
void IPCiProfReply(int a0, int a1) {
    IpcNumPendingReqs--;
    for (int v1 = 0; v1 < 32; v1++) {
        if ((unsigned int)a0 == (unsigned int)IpcReqPtrArray[v1] && a1 == IpcFdArray[v1]) {
            IpcReqPtrArray[v1] = 0;
            IpcFdArray[v1] = -1;
            return;
        }
    }
}
