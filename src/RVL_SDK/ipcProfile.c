// ipcProfile.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;

// Functions and globals defined in other units, or later in this one
extern int IpcNumPendingReqs;
extern int IpcNumUnIssuedReqs;
extern int IpcReqPtrArray[];
extern int IpcFdArray[];

// 0x80310370, size 0xB8
#define IpcNumPendingReqs (*(u32 (*))&IpcNumPendingReqs)
#define IpcNumUnIssuedReqs (*(u32 (*))&IpcNumUnIssuedReqs)
#define IpcReqPtrArray (*(u32 (*)[32])&IpcReqPtrArray)
#define IpcFdArray (*(s32 (*)[32])&IpcFdArray)
void IPCiProfInit(void) {
    int i;
    IpcNumPendingReqs = 0;
    IpcNumUnIssuedReqs = 0;
    for (i = 0; i < 32; i++) {
        IpcReqPtrArray[i] = 0;
        IpcFdArray[i] = -1;
    }
}
#undef IpcNumPendingReqs
#undef IpcNumUnIssuedReqs
#undef IpcReqPtrArray
#undef IpcFdArray

// 0x80310428, size 0x80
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
