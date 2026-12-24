// ipcclt.c
// Functions are listed in the order of the original object.

typedef int bool;
#define true 1
#define false 0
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
typedef struct OSContext { u32 gpr[32]; u32 cr, lr, ctr, xer; double fpr[32]; u32 fpscr_pad, fpscr, srr0, srr1; u16 mode, state; u32 gqr[8]; u32 psf_pad; double psf[32]; } OSContext;
typedef struct { u8 *base; u32 length; } IOVec;
typedef struct { void *head, *tail; } OSThreadQueue;
typedef void (*IPCCallback)(s32, void *);
typedef struct { u32 cmd; s32 status, fd; union { struct { char *path; u32 flags, uid, gid; } open; struct { u8 *outPtr; u32 outLen; } read; struct { u8 *inPtr; u32 inLen; } write; struct { s32 offset; s32 whence; } seek; struct { u32 cmd; u8 *inPtr; u32 inLen; u8 *outPtr; u32 outLen; } ioctl; struct { u32 cmd, readCount, writeCount; IOVec *vector; } ioctlv; u32 pad[5]; } a; } Rpc;
typedef struct { Rpc rpc; IPCCallback cb; void *arg; BOOL relaunch; OSThreadQueue q; u32 pad[3]; } IpcReq;
#define CHKREQ s32 ret = 0; if (rpc == 0) { ret = -4; goto out; }

// Functions and globals defined in other units, or later in this one
int IPCReadReg(int);
void IPCWriteReg(int, int);
void *iosAllocAligned(s32, u32, u32);
s32 iosFree(s32, void *);
void IPCiProfAck(void);
void OSWakeupThread(void *);
int IPCGetBufferHi(void);
int IPCGetBufferLo(void);
void IPCInit(void);
void IPCSetBufferLo(int);
void IPCiProfInit(void);
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
int iosCreateHeap(void *, int);
void DCFlushRange(void *, unsigned long);
void IPCiProfQueueReq(int, int);
int OSDisableInterrupts(void);
void OSInitThreadQueue(void *);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
void IpcReplyHandler(s16 interrupt, OSContext *context);
void IPCInterruptHandler(int a0, int a1);
int __ios_Ipc2(void *a0, int a1);
s32 __ios_Ioctlv(IpcReq *req, s32 cmd, u32 readCount, u32 writeCount, IOVec *vect);
extern int __responses[];
extern s32 __mailboxAck;
extern s32 hid;
extern BOOL __relnchFl;
extern int __relnchRpc;
extern IpcReq *__relnchRpcSave;
extern u8 __rpcBuf[64];

// 0x8030E4DC, size 0x2C
u32 strnlen(const char *s, u32 n) {
    const u8 *p = (const u8 *)s;
    while (*p && n--) p++;
    return p - (const u8 *)s;
}

// 0x8030E508, size 0x258
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
static inline void *V2P(void *p) { if (p) return (u8 *)p - 0x80000000; return 0; }
static inline void *P2V(void *p) { if (p) return (u8 *)p + 0x80000000; return 0; }
static inline s32 Alloc(IpcReq **req, u32 cmd, s32 fd, IPCCallback cb, void *arg) {
    s32 ret = 0;
    Rpc *rpc;
    if (req == 0) {
        ret = -4;
        goto out;
    }
    *req = iosAllocAligned(hid, 0x40, 0x20);
    if (*req == 0) {
        ret = -22;
        goto out;
    }
    rpc = &(*req)->rpc;
    (*req)->cb = cb;
    (*req)->arg = arg;
    (*req)->relaunch = 0;
    rpc->cmd = cmd;
    rpc->fd = fd;
out:
    return ret;
}
static inline u32 SLen(const char *s, u32 n) {
    const char *p = s;
    while (*p && n--) p++;
    return p - s;
}
static inline s32 SetOpen(Rpc *rpc, const char *path, u32 flags) {
    CHKREQ
    DCFlushRange((void *)path, SLen(path, 64) + 1);
    rpc->a.open.path = (char *)path - 0x80000000;
    rpc->a.open.flags = flags;
out:
    return ret;
}
static inline s32 SetRead(Rpc *rpc, void *buf, u32 len) {
    CHKREQ
    DCInvalidateRange(buf, len);
    rpc->a.read.outPtr = V2P(buf);
    rpc->a.read.outLen = len;
out:
    return ret;
}
static inline s32 SetWrite(Rpc *rpc, void *buf, u32 len) {
    CHKREQ
    rpc->a.write.inPtr = V2P(buf);
    rpc->a.write.inLen = len;
    DCFlushRange(buf, len);
out:
    return ret;
}
static inline s32 SetSeek(Rpc *rpc, s32 offset, u32 whence) {
    CHKREQ
    rpc->a.seek.offset = offset;
    rpc->a.seek.whence = whence;
out:
    return ret;
}
static inline s32 SetIoctl(Rpc *rpc, s32 cmd, void *in, u32 inLen, void *out, u32 outLen) {
    CHKREQ
    rpc->a.ioctl.cmd = cmd;
    rpc->a.ioctl.outPtr = V2P(out);
    rpc->a.ioctl.outLen = outLen;
    rpc->a.ioctl.inPtr = V2P(in);
    rpc->a.ioctl.inLen = inLen;
    DCFlushRange(in, inLen);
    DCFlushRange(out, outLen);
out:
    return ret;
}
void IpcReplyHandler(s16 interrupt, OSContext *context) {
    int d__ __attribute__((aligned(16))); (void)d__;
    OSContext ec;
    u32 reg, i;
    IpcReq *req;
    reg = IPCReadReg(2);
    if (reg != 0) {
        req = (IpcReq *)(reg + 0x80000000);
        IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 4);
        *(volatile u32 *)0xcd000030 = 0x40000000;
        DCInvalidateRange(req, 0x20);
        switch (req->rpc.fd) {
        case 3:
            req->rpc.a.read.outPtr = P2V(req->rpc.a.read.outPtr);
            if (req->rpc.status > 0) DCInvalidateRange(req->rpc.a.read.outPtr, req->rpc.status);
            break;
        case 6:
            req->rpc.a.ioctl.outPtr = P2V(req->rpc.a.ioctl.outPtr);
            DCInvalidateRange(req->rpc.a.ioctl.inPtr, req->rpc.a.ioctl.inLen);
            DCInvalidateRange(req->rpc.a.ioctl.outPtr, req->rpc.a.ioctl.outLen);
            break;
        case 7:
            req->rpc.a.ioctlv.vector = P2V(req->rpc.a.ioctlv.vector);
            DCInvalidateRange(req->rpc.a.ioctlv.vector, (req->rpc.a.ioctlv.readCount + req->rpc.a.ioctlv.writeCount) * sizeof(IOVec));
            for (i = 0; i < req->rpc.a.ioctlv.readCount + req->rpc.a.ioctlv.writeCount; i++) {
                req->rpc.a.ioctlv.vector[i].base = P2V(req->rpc.a.ioctlv.vector[i].base);
                DCInvalidateRange(req->rpc.a.ioctlv.vector[i].base, req->rpc.a.ioctlv.vector[i].length);
            }
            if (__relnchFl && __relnchRpcSave == req) {
                __relnchFl = 0;
                if (__mailboxAck < 1) __mailboxAck++;
            }
            break;
        }
        if (req->cb) {
            OSClearContext(&ec);
            OSSetCurrentContext(&ec);
            req->cb(req->rpc.status, req->arg);
            OSClearContext(&ec);
            OSSetCurrentContext(context);
            iosFree(hid, req);
        } else {
            OSWakeupThread(&req->q);
        }
        IPCWriteReg(1, (IPCReadReg(1) & 0x30) | 8);
        IPCiProfReply(req, req->rpc.fd);
    }
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030E760, size 0x1AC
#define IpcReplyHandler ((void (*)(int, int))IpcReplyHandler)
static inline int IPCInterruptHandler_inl1(int t1) {
    int v2 = (unsigned int)__responses[1] < t1 ? __responses[1] - t1 : t1 == __responses[1];
    return v2;
}
void IPCInterruptHandler(int a0, int a1) {
    if ((unsigned int)(IPCReadReg(1) & 20) == 20) {
        IpcReplyHandler(a0, a1);
    }
    if ((unsigned int)(IPCReadReg(1) & 34) == 34) {
        IPCWriteReg(1, IPCReadReg(1) & 48 | 2);
        *(volatile int *)0xcd000030 = 0x40000000;
        int v1;
        if (__mailboxAck < 1) {
            int t2 = __mailboxAck + 1;
            __mailboxAck = t2;
            IPCiProfAck();
            v1 = t2;
        } else {
            v1 = __mailboxAck;
        }
        if (v1 > 0) {
            if (__relnchFl) {
                __relnchFl = *(int *)((char *)__relnchRpc + 0x4) = 0;
                OSWakeupThread((void *)(__relnchRpc + 44));
                IPCWriteReg(1, IPCReadReg(1) & 48 | 8);
            }
            int v2 = IPCInterruptHandler_inl1(__responses[0]);
            if (!v2 && (__responses + __responses[2])[4]) {
                if (*(int *)((char *)(__responses + __responses[2])[4] + 0x28)) {
                    __mailboxAck--;
                }
                IPCWriteReg(0, (__responses + __responses[2])[4] + 0x80000000);
                v1 = __responses[2] + 1 & 15;
                __responses[0]++;
                __mailboxAck--;
                __responses[2] = v1;
                IPCWriteReg(1, IPCReadReg(1) & 48 | 1);
            }
        }
    }
}
#undef IpcReplyHandler

// 0x8030E90C, size 0xB4
int IPCCltInit(void) {
    static int initialized;
    int t2;
    int v1;
    int t1;
    int t3;
    int t4;
    v1 = 0;
    if (!initialized) {
        initialized = 1;
        IPCInit();
        t1 = IPCGetBufferLo();
        t2 = t1 + 4096;
        t3 = IPCGetBufferHi();
        if ((unsigned int)t2 > t3) {
            v1 = -22;
        } else {
            t4 = iosCreateHeap((void *)t1, 4096);
            hid = t4;
            IPCSetBufferLo(t2);
            __OSSetInterruptHandler(27, (int)IPCInterruptHandler);
            __OSUnmaskInterrupts(16);
            IPCWriteReg(1, 56);
            IPCiProfInit();
        }
    }
    return v1;
}

// 0x8030E9C0, size 0x74
int IPCCltReInit(void) {
    int t2;
    int v1;
    int t1;
    int t3;
    int t4;
    v1 = 0;
    t1 = IPCGetBufferLo();
    t2 = t1 + 2048;
    t3 = IPCGetBufferHi();
    if ((unsigned int)t2 > t3) {
        v1 = -22;
    } else {
        t4 = iosCreateHeap((void *)t1, 2048);
        hid = t4;
        IPCSetBufferLo(t2);
    }
    return v1;
}

// 0x8030EA34, size 0x240
int __ios_Ipc2(void *a0, int a1) {
    unsigned int v1;
    if (a0 == 0) {
        v1 = -4;
    } else {
        if (!a1) {
            OSInitThreadQueue((void *)((char *)a0 + 0x2c));
        }
        DCFlushRange(a0, 32);
        unsigned int t1 = OSDisableInterrupts();
        v1 = 0;
        int v2 = (unsigned int)__responses[1] < __responses[0] ? __responses[1] - __responses[0] : (unsigned int)(__responses[1] - __responses[0]) >= 16;
        if (v2) {
            v1 = -8;
        } else {
            (__responses + __responses[3])[4] = (int)a0;
            __responses[3] = __responses[3] + 1 & 15;
            __responses[1]++;
            IPCiProfQueueReq((int)a0, *(int *)((char *)a0 + 0x8));
        }
        if (v1) {
            OSRestoreInterrupts(t1);
            if (a1) {
                iosFree(hid, a0);
            }
        } else {
            if (__mailboxAck > 0) {
                v2 = (unsigned int)__responses[1] < __responses[0] ? __responses[1] - __responses[0] : __responses[0] == __responses[1];
                if (!v2) {
                    if ((__responses + __responses[2])[4]) {
                        if (*(int *)((char *)(&__responses[__responses[2]])[4] + 0x28)) {
                            __mailboxAck--;
                        }
                        IPCWriteReg(0, (__responses + __responses[2])[4] + 0x80000000);
                        v2 = __responses[2];
                        __responses[2] = v2 + 1 & 15;
                        __responses[0]++;
                        __mailboxAck--;
                        IPCWriteReg(1, IPCReadReg(1) & 48 | 1);
                    }
                }
            }
            if (!a1) {
                OSSleepThread((void *)((char *)a0 + 0x2c));
            }
            OSRestoreInterrupts(t1);
            if (false != a1 == 0) {
                v1 = *(int *)((char *)a0 + 0x4);
            }
        }
    }
    if (a0 && !a1) {
        iosFree(hid, a0);
    }
    return v1;
}

// 0x8030EC74, size 0x118
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
static inline u32 SLen_2(const u8 *s, u32 n) {
    const u8 *p = s;
    while (*p && n--) p++;
    return p - s;
}
static inline s32 SetOpen_2(Rpc *rpc, const char *path, u32 flags) {
    CHKREQ
    DCFlushRange((void *)path, SLen_2((const u8 *)path, 64) + 1);
    rpc->a.open.path = (char *)path - 0x80000000;
    rpc->a.open.flags = flags;
out:
    return ret;
}
s32 IOS_OpenAsync(const char *path, u32 flags, IPCCallback cb, void *arg) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 1, 0, cb, arg);
    if (ret == 0) {
        ret = SetOpen_2(&req->rpc, path, flags);
        if (ret == 0) ret = __ios_Ipc2(req, cb);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030ED8C, size 0x120
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_Open(const char *path, u32 flags) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 1, 0, 0, 0);
    if (ret == 0) {
        ret = SetOpen_2(&req->rpc, path, flags);
        if (ret == 0) ret = __ios_Ipc2(req, 0);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030EEAC, size 0xC0
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_CloseAsync(s32 fd, IPCCallback cb, void *arg) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 2, fd, cb, arg);
    if (ret == 0) ret = __ios_Ipc2(req, cb);
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030EF6C, size 0xA8
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_Close(s32 fd) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 2, fd, 0, 0);
    if (ret == 0) ret = __ios_Ipc2(req, 0);
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F014, size 0x100
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_ReadAsync(s32 fd, void *buf, u32 len, IPCCallback cb, void *arg) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 3, fd, cb, arg);
    if (ret == 0) {
        ret = SetRead(&req->rpc, buf, len);
        if (ret == 0) ret = __ios_Ipc2(req, cb);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F114, size 0x108
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_Read(s32 fd, void *buf, u32 len) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 3, fd, 0, 0);
    if (ret == 0) {
        ret = SetRead(&req->rpc, buf, len);
        if (ret == 0) ret = __ios_Ipc2(req, 0);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F21C, size 0x100
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_WriteAsync(s32 fd, void *buf, u32 len, IPCCallback cb, void *arg) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 4, fd, cb, arg);
    if (ret == 0) {
        ret = SetWrite(&req->rpc, buf, len);
        if (ret == 0) ret = __ios_Ipc2(req, cb);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F31C, size 0x108
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_Write(s32 fd, void *buf, u32 len) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 4, fd, 0, 0);
    if (ret == 0) {
        ret = SetWrite(&req->rpc, buf, len);
        if (ret == 0) ret = __ios_Ipc2(req, 0);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F424, size 0xE0
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_SeekAsync(s32 fd, s32 offset, u32 whence, IPCCallback cb, void *arg) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 5, fd, cb, arg);
    if (ret == 0) {
        ret = SetSeek(&req->rpc, offset, whence);
        if (ret == 0) ret = __ios_Ipc2(req, cb);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F504, size 0xE8
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_Seek(s32 fd, s32 offset, u32 whence) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 5, fd, 0, 0);
    if (ret == 0) {
        ret = SetSeek(&req->rpc, offset, whence);
        if (ret == 0) ret = __ios_Ipc2(req, 0);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F5EC, size 0x138
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_IoctlAsync(s32 fd, s32 cmd, void *in, u32 inLen, void *out, u32 outLen, IPCCallback cb, void *arg) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 6, fd, cb, arg);
    if (ret == 0) {
        ret = SetIoctl(&req->rpc, cmd, in, inLen, out, outLen);
        if (ret == 0) ret = __ios_Ipc2(req, cb);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F724, size 0x130
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_Ioctl(s32 fd, s32 cmd, void *in, u32 inLen, void *out, u32 outLen) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 6, fd, 0, 0);
    if (ret == 0) {
        ret = SetIoctl(&req->rpc, cmd, in, inLen, out, outLen);
        if (ret == 0) ret = __ios_Ipc2(req, 0);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F854, size 0x13C
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 __ios_Ioctlv(IpcReq *req, s32 cmd, u32 readCount, u32 writeCount, IOVec *vect) {
    s32 ret = 0;
    u32 i;
    Rpc *rpc;
    if (req == 0) {
        ret = -4;
        goto out;
    }
    rpc = &req->rpc;
    rpc->a.ioctlv.cmd = cmd;
    rpc->a.ioctlv.readCount = readCount;
    rpc->a.ioctlv.writeCount = writeCount;
    rpc->a.ioctlv.vector = vect;
    for (i = 0; i < rpc->a.ioctlv.writeCount; i++) {
        DCFlushRange(rpc->a.ioctlv.vector[readCount + i].base, rpc->a.ioctlv.vector[readCount + i].length);
        rpc->a.ioctlv.vector[readCount + i].base = V2P(rpc->a.ioctlv.vector[readCount + i].base);
    }
    for (i = 0; i < rpc->a.ioctlv.readCount; i++) {
        DCFlushRange(rpc->a.ioctlv.vector[i].base, rpc->a.ioctlv.vector[i].length);
        rpc->a.ioctlv.vector[i].base = V2P(rpc->a.ioctlv.vector[i].base);
    }
    DCFlushRange(rpc->a.ioctlv.vector, (rpc->a.ioctlv.readCount + rpc->a.ioctlv.writeCount) * sizeof(IOVec));
    rpc->a.ioctlv.vector = V2P(vect);
out:
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030F990, size 0xE4
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_IoctlvAsync(s32 fd, s32 cmd, u32 readCount, u32 writeCount, IOVec *vect, IPCCallback cb, void *arg) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 7, fd, cb, arg);
    if (ret == 0) {
        ret = __ios_Ioctlv(req, cmd, readCount, writeCount, vect);
        if (ret == 0) ret = __ios_Ipc2(req, cb);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030FA74, size 0xDC
#define __responses (*(struct { u32 rcount, wcount, rptr, wptr; IpcReq *buf[16]; } (*))&__responses)
#define __relnchRpc (*(IpcReq *(*))&__relnchRpc)
#define IPCReadReg ((u32 (*)(u32))IPCReadReg)
#define IPCWriteReg ((void (*)(u32, u32))IPCWriteReg)
#define __ios_Ipc2 ((s32 (*)(IpcReq *, IPCCallback))__ios_Ipc2)
s32 IOS_Ioctlv(s32 fd, s32 cmd, u32 readCount, u32 writeCount, IOVec *vect) {
    s32 ret;
    IpcReq *req;
    ret = Alloc(&req, 7, fd, 0, 0);
    if (ret == 0) {
        ret = __ios_Ioctlv(req, cmd, readCount, writeCount, vect);
        if (ret == 0) ret = __ios_Ipc2(req, 0);
    }
    return ret;
}
#undef __responses
#undef __relnchRpc
#undef IPCReadReg
#undef IPCWriteReg
#undef __ios_Ipc2

// 0x8030FB50, size 0x2FC, TODO: IOS_IoctlvReboot
