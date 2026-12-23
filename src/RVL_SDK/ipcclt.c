// ipcclt.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void IPCInterruptHandler(int a0, int a1);
void IpcReplyHandler(int a0, int a1);
void DCFlushRange(void *, unsigned long);
int IPCGetBufferHi(void);
int IPCGetBufferLo(void);
void IPCInit(void);
int IPCReadReg(int);
void IPCSetBufferLo(int);
void IPCWriteReg(int, int);
void IPCiProfAck(void);
void IPCiProfInit(void);
void IPCiProfQueueReq(int, int);
int OSDisableInterrupts(void);
void OSInitThreadQueue(void *);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
void OSWakeupThread(void *);
int __OSSetInterruptHandler(int, int);
int __OSUnmaskInterrupts(int);
extern int __mailboxAck;
extern int __relnchFl;
extern int __relnchRpc;
extern int __responses[];
extern int hid;
int iosCreateHeap(void *, int);
int iosFree(int, void *);
#ifdef NON_MATCHING
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
void DCInvalidateRange(void *, unsigned long);
void IPCiProfReply(int, int);
void OSClearContext(void *);
void OSSetCurrentContext(void *);
extern int __relnchRpcSave;
#endif

#ifdef NON_MATCHING
// 0x8030E4DC, size 0x2C. Compiles, but does not match the original code.
int strnlen(void *a0, int a1) {
    int v1 = a1;
    void *v2 = a0;
    while (*(unsigned char *)v2 && v1) {
        v1--;
        v2 = (void *)((char *)v2 + 0x1);
    }
    return (int)v2 - (int)a0;
}
#endif

#ifdef NON_MATCHING
// 0x8030E508, size 0x258. Compiles, but does not match the original code.
void IpcReplyHandler(int a0, int a1) {
    int t1 = IPCReadReg(2);
    if (t1) {
        int t2 = t1 + 0x80000000;
        IPCWriteReg(1, (IPCReadReg(1) & 48) | 4);
        *(volatile int *)0xcd000030 = 0x40000000;
        DCInvalidateRange((void *)t2, 32);
        switch (*(int *)((char *)t2 + 0x8)) {
        case 3: {
            int v2;
            if (*(int *)((char *)t2 + 0xc)) {
                v2 = *(int *)((char *)t2 + 0xc) + 0x80000000;
            } else {
                v2 = 0;
            }
            *(int *)((char *)t2 + 0xc) = v2;
            if (*(int *)((char *)t2 + 0x4) > 0) {
                DCInvalidateRange((void *)*(int *)((char *)t2 + 0xc), *(int *)((char *)t2 + 0x4));
            }
            break;
        }
        case 6: {
            int v3;
            if (*(int *)((char *)t2 + 0x18)) {
                v3 = *(int *)((char *)t2 + 0x18) + 0x80000000;
            } else {
                v3 = 0;
            }
            *(int *)((char *)t2 + 0x18) = v3;
            DCInvalidateRange((void *)*(int *)((char *)t2 + 0x10), *(int *)((char *)t2 + 0x14));
            DCInvalidateRange((void *)*(int *)((char *)t2 + 0x18), *(int *)((char *)t2 + 0x1c));
            break;
        }
        case 7: {
            void *v4;
            if (*(int *)((char *)t2 + 0x18)) {
                v4 = (void *)(*(int *)((char *)t2 + 0x18) + 0x80000000);
            } else {
                v4 = 0;
            }
            *(int *)((char *)t2 + 0x18) = (int)v4;
            DCInvalidateRange((void *)v4, (*(int *)((char *)t2 + 0x10) + *(int *)((char *)t2 + 0x14)) << 3);
            for (unsigned int v5 = 0; v5 < *(int *)((char *)t2 + 0x10) + *(int *)((char *)t2 + 0x14); v5++) {
                int v6;
                if ((*(xS8_3ccd **)((char *)t2 + 0x18))[v5].x0) {
                    v6 = (*(xS8_3ccd **)((char *)t2 + 0x18))[v5].x0 + 0x80000000;
                } else {
                    v6 = 0;
                }
                (*(xS8_3ccd **)((char *)t2 + 0x18))[v5].x0 = v6;
                DCInvalidateRange((void *)(*(xS8_3ccd **)((char *)t2 + 0x18))[v5].x0, *(int *)((char *)(*(int *)((char *)t2 + 0x18) + v5 * 8) + 0x4));
            }
            if (__relnchFl && (unsigned int)__relnchRpcSave == (unsigned int)t2) {
                __relnchFl = 0;
                if (__mailboxAck < 1) {
                    __mailboxAck++;
                }
            }
            break;
        }
        }
        if (*(int *)((char *)t2 + 0x20)) {
            int tmp1[178];
            OSClearContext(tmp1);
            OSSetCurrentContext(tmp1);
            (*(void (**)(int, int))((char *)t2 + 0x20))(*(int *)((char *)t2 + 0x4), *(int *)((char *)t2 + 0x24));
            OSClearContext(tmp1);
            OSSetCurrentContext((void *)a1);
            iosFree(hid, (void *)t2);
        } else {
            OSWakeupThread((void *)(t2 + 44));
        }
        IPCWriteReg(1, (IPCReadReg(1) & 48) | 8);
        IPCiProfReply(t2, *(int *)((char *)t2 + 0x8));
    }
}
#endif

// 0x8030E760, size 0x1AC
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

// 0x8030EC74, size 0x118, TODO: IOS_OpenAsync
// 0x8030ED8C, size 0x120, TODO: IOS_Open
// 0x8030EEAC, size 0xC0, TODO: IOS_CloseAsync
// 0x8030EF6C, size 0xA8, TODO: IOS_Close
// 0x8030F014, size 0x100, TODO: IOS_ReadAsync
// 0x8030F114, size 0x108, TODO: IOS_Read
// 0x8030F21C, size 0x100, TODO: IOS_WriteAsync
// 0x8030F31C, size 0x108, TODO: IOS_Write
// 0x8030F424, size 0xE0, TODO: IOS_SeekAsync
// 0x8030F504, size 0xE8, TODO: IOS_Seek
// 0x8030F5EC, size 0x138, TODO: IOS_IoctlAsync
// 0x8030F724, size 0x130, TODO: IOS_Ioctl
#ifdef NON_MATCHING
// 0x8030F854, size 0x13C. Compiles, but does not match the original code.
int __ios_Ioctlv(void *a0, int a1, int a2, int a3, int a4) {
    int v1 = 0;
    if (!a0) {
        v1 = -4;
    } else {
        *(int *)((char *)a0 + 0xc) = a1;
        *(int *)((char *)a0 + 0x10) = a2;
        *(int *)((char *)a0 + 0x14) = a3;
        *(int *)((char *)a0 + 0x18) = a4;
        for (unsigned int v2 = 0; v2 < *(int *)((char *)a0 + 0x14); v2++) {
            DCFlushRange((void *)*(int *)((char *)*(int *)((char *)a0 + 0x18) + (v2 * 8 + (a2 << 3))), *(int *)((char *)(*(int *)((char *)a0 + 0x18) + (v2 * 8 + (a2 << 3))) + 0x4));
            int v3;
            if (*(int *)((char *)*(int *)((char *)a0 + 0x18) + (v2 * 8 + (a2 << 3)))) {
                v3 = *(int *)((char *)*(int *)((char *)a0 + 0x18) + (v2 * 8 + (a2 << 3))) + 0x80000000;
            } else {
                v3 = 0;
            }
            *(int *)((char *)*(int *)((char *)a0 + 0x18) + (v2 * 8 + (a2 << 3))) = v3;
        }
        for (unsigned int v4 = 0; v4 < *(int *)((char *)a0 + 0x10); v4++) {
            DCFlushRange((void *)(*(xS8_3ccd **)((char *)a0 + 0x18))[v4].x0, *(int *)((char *)(*(int *)((char *)a0 + 0x18) + v4 * 8) + 0x4));
            int v5;
            if ((*(xS8_3ccd **)((char *)a0 + 0x18))[v4].x0) {
                v5 = (*(xS8_3ccd **)((char *)a0 + 0x18))[v4].x0 + 0x80000000;
            } else {
                v5 = 0;
            }
            (*(xS8_3ccd **)((char *)a0 + 0x18))[v4].x0 = v5;
        }
        DCFlushRange((void *)*(int *)((char *)a0 + 0x18), (*(int *)((char *)a0 + 0x10) + *(int *)((char *)a0 + 0x14)) << 3);
        int v6;
        if (a4) {
            v6 = a4 + 0x80000000;
        } else {
            v6 = 0;
        }
        *(int *)((char *)a0 + 0x18) = v6;
    }
    return v1;
}
#endif

// 0x8030F990, size 0xE4, TODO: IOS_IoctlvAsync
// 0x8030FA74, size 0xDC, TODO: IOS_Ioctlv
// 0x8030FB50, size 0x2FC, TODO: IOS_IoctlvReboot
