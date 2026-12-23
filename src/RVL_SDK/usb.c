// usb.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;


// Functions and globals defined in other units, or later in this one
int __IntrBlkMsgInt(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
void DCFlushRange(void *, unsigned long);
void DCInvalidateRange(void *, unsigned long);
void OSReport(const char *, ...);
extern int s_usb_err;
extern int s_usb_log;
int vprintf(const char *, void *);
#ifdef NON_MATCHING
void USB_ERR(const char *a0, ...);
void USB_LOG(const char *a0, ...);
int _intrBlkCtrlIsoCb(int a0, void *a1);
int IOS_CloseAsync(int, int, int);
int IOS_Ioctlv(int, int, int, int, int);
int IOS_IoctlvAsync(int, int, int, int, int, int, int);
int IOS_Open(void *, int);
int IPCGetBufferHi(void);
int IPCGetBufferLo(void);
void IPCSetBufferLo(int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int __CtrlMsgInt(int, int, int, int, int, int, int, int);
extern int hId;
extern int hi;
void *iosAllocAligned(int, int, int);
int iosCreateHeap(void *, int);
int iosFree(int, void *);
extern int lo;
void *memset(void *, int, unsigned long);
int snprintf(char *, unsigned long, const char *, ...);
#endif

// 0x8032D698, size 0xA8
void USB_LOG(const char *a0, ...) {
    __va_list_struct ap;
    if (*(unsigned char *)&s_usb_log) {
        OSReport("USB: ");
        __builtin_va_info(&ap);
        vprintf(a0, &ap);
    }
}

// 0x8032D740, size 0xAC
void USB_ERR(const char *a0, ...) {
    __va_list_struct ap;
    if (*(unsigned char *)&s_usb_err) {
        OSReport("USB ERR: ");
        __builtin_va_info(&ap);
        vprintf(a0, &ap);
    }
}

#ifdef NON_MATCHING
// 0x8032D7EC, size 0xF8. Compiles, but does not match the original code.
int IUSB_OpenLib(void) {
    int v1 = 0;
    int t1 = OSDisableInterrupts();
    if (hId != -1) {
        USB_LOG("Library is already initialized. Heap Id = %d\n");
    } else if (!lo) {
        lo = IPCGetBufferLo();
        int t2 = IPCGetBufferHi();
        hi = t2;
        USB_LOG("iusb size: %d lo: %x hi: %x\n", 128, lo, t2);
        int t3 = lo + 16384;
        if ((unsigned int)t3 > hi) {
            USB_ERR("Not enough IPC arena\n");
            v1 = -22;
        } else {
            IPCSetBufferLo(t3);
            int t4 = lo;
            int t5 = iosCreateHeap((void *)t4, 16384);
            hId = t5;
            if (t5 < 0) {
                USB_ERR("Not enough heaps\n");
                v1 = -22;
            }
        }
    } else {
        int t6 = lo;
        int t7 = iosCreateHeap((void *)t6, 16384);
        hId = t7;
        if (t7 < 0) {
            USB_ERR("Not enough heaps\n");
            v1 = -22;
        }
    }
    OSRestoreInterrupts(t1);
    return v1;
}
#endif

// 0x8032D8E4, size 0x8
int IUSB_CloseLib(void) {
    return 0;
}

#ifdef NON_MATCHING
// 0x8032D8EC, size 0x1A8. Compiles, but does not match the original code.
int _intrBlkCtrlIsoCb(int a0, void *a1) {
    USB_LOG("_intrBlkCtrlIsoCb returned: %d\n", a0);
    USB_LOG("_intrBlkCtrlIsoCb: nclean = %d\n", *(int *)((char *)a1 + 0x34));
    if ((unsigned int)*(int *)((char *)a1 + 0x34) != 7 && (unsigned int)*(int *)((char *)a1 + 0x34) != 3 && *(int *)((char *)a1 + 0x34) && (unsigned int)*(int *)((char *)a1 + 0x34) != 4 && (unsigned int)*(int *)((char *)a1 + 0x34) != 2) {
        USB_ERR("__intrBlkCtrlIsoCb: got invalid nclean\n");
    } else {
        unsigned int v1 = 0;
        void *v2 = a1;
        while (v1 < *(int *)((char *)a1 + 0x34)) {
            USB_LOG("Freeing clean[%d] = %x\n", v1, *(int *)((char *)v2 + 0x14));
            int t1 = *(int *)((char *)v2 + 0x14);
            if (t1) {
                int t2 = hId;
                int t3 = iosFree(t2, (void *)t1);
                if (t3 < 0) {
                    USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t1, t3);
                }
            }
            v1++;
            v2 = ((char *)v2 + 0x4);
        }
        *(int *)((char *)a1 + 0x34) = 0;
    }
    USB_LOG("cb = %x cbArg = %x\n", *(int *)a1, *(int *)((char *)a1 + 0x8));
    if (*(void (**)(int, int))a1) {
        (*(void (**)(int, int))a1)(a0, *(int *)((char *)a1 + 0x8));
    } else {
        if (*(int *)((char *)a1 + 0x4)) {
            USB_LOG("calling iso callback\n");
            (*(void (**)(int, int, int))((char *)a1 + 0x4))(a0, *(int *)((char *)a1 + 0xc), *(int *)((char *)a1 + 0x8));
        }
    }
    if (a1) {
        int t4 = hId;
        int t5 = iosFree(t4, a1);
        if (t5 < 0) {
            USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, a1, t5);
        }
    }
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x8032DA94, size 0x144. Compiles, but does not match the original code.
int IUSB_OpenDeviceIds(int a0, int a1, int a2, void *a3) {
    void *v1 = 0;
    int v2;
    if (!a3) {
        v2 = -4;
    } else {
        int t1 = hId;
        void *t2 = iosAllocAligned(t1, 128, 32);
        v1 = t2;
        if (!t2) {
            USB_ERR("iosAllocAligned(%d, %u) failed: %d\n", hId, 128, v1);
        }
        if (!v1) {
            USB_ERR("OpenDeviceIds: Not enough memory\n");
            v2 = -22;
        } else {
            memset(v1, 0, 128);
            snprintf(((char *)v1 + 0x40), 64, "/dev/usb/%s/%x/%x", a0, a1, a2);
            USB_LOG("OpenDevice - %s\n", (void *)((char *)v1 + 0x40));
            v2 = IOS_Open((void *)((char *)v1 + 0x40), 0);
            USB_LOG("OpenDevice returned: %d\n", v2);
            *(int *)a3 = v2;
        }
    }
    if (v1) {
        int t4 = hId;
        int t5 = iosFree(t4, v1);
        if (t5 < 0) {
            USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, v1, t5);
        }
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x8032DBD8, size 0x124. Compiles, but does not match the original code.
int IUSB_CloseDeviceAsync(int a0, int a1, int a2) {
    USB_LOG("CloseDevice\n");
    int t1 = hId;
    void *t2 = iosAllocAligned(t1, 128, 32);
    if (!t2) {
        USB_ERR("iosAllocAligned(%d, %u) failed: %d\n", hId, 128, t2);
    }
    int v1;
    if (!t2) {
        USB_ERR("CloseDeviceAsync: Not enough memory\n");
        v1 = -22;
    } else {
        memset(t2, 0, 128);
        *(int *)t2 = a1;
        *(int *)((char *)t2 + 0x8) = a2;
        *(int *)((char *)t2 + 0x34) = 0;
        v1 = IOS_CloseAsync(a0, (int)_intrBlkCtrlIsoCb, (int)t2);
        USB_LOG("CloseDevice returned: %d\n", v1);
        if (v1 < 0 && t2) {
            int t4 = hId;
            int t5 = iosFree(t4, t2);
            if (t5 < 0) {
                USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t2, t5);
            }
        }
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x8032DCFC, size 0x33C. Compiles, but does not match the original code.
int __IntrBlkMsgInt(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    int t1 = hId;
    void *t2 = iosAllocAligned(t1, 96, 32);
    if (!t2) {
        USB_ERR("iosAllocAligned(%d, %u) failed: %d\n", hId, 96, t2);
    }
    int t3 = hId;
    void *t4 = iosAllocAligned(t3, 32, 32);
    if (!t4) {
        USB_ERR("iosAllocAligned(%d, %u) failed: %d\n", hId, 32, t4);
    }
    int t5 = hId;
    void *t6 = iosAllocAligned(t5, 32, 32);
    if (!t6) {
        USB_ERR("iosAllocAligned(%d, %u) failed: %d\n", hId, 32, t6);
    }
    int v1;
    if (t2 && t4 && t6) {
        *(unsigned char *)t4 = a1;
        *(unsigned short *)t6 = a2;
        *(void **)t2 = t4;
        *(int *)((char *)t2 + 0x4) = 1;
        *(void **)((char *)t2 + 0x8) = t6;
        *(int *)((char *)t2 + 0xc) = 2;
        *(int *)((char *)t2 + 0x10) = a3;
        *(int *)((char *)t2 + 0x14) = a2;
        DCFlushRange(t4, 32);
        DCFlushRange(t6, 32);
        DCFlushRange(t2, 96);
        if (!a7) {
            v1 = IOS_Ioctlv(a0, a4, 2, 1, (int)t2);
            USB_LOG("intr/blk ioctl returned: %d\n", v1);
            if (t4) {
                int t7 = hId;
                int t8 = iosFree(t7, t4);
                if (t8 < 0) {
                    USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t4, t8);
                }
            }
            if (t6) {
                int t9 = hId;
                int t10 = iosFree(t9, t6);
                if (t10 < 0) {
                    USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t6, t10);
                }
            }
            if (t2) {
                int t11 = hId;
                int t12 = iosFree(t11, t2);
                if (t12 < 0) {
                    USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t2, t12);
                }
            }
        } else {
            int t13 = hId;
            void *t14 = iosAllocAligned(t13, 128, 32);
            if (!t14) {
                USB_ERR("iosAllocAligned(%d, %u) failed: %d\n", hId, 128, t14);
            }
            if (!t14) {
                USB_ERR("IntBlkMsgInt (async): Not enough memory\n");
                v1 = -22;
                if (t4) {
                    int t15 = hId;
                    int t16 = iosFree(t15, t4);
                    if (t16 < 0) {
                        USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t4, t16);
                    }
                }
                if (t6) {
                    int t17 = hId;
                    int t18 = iosFree(t17, t6);
                    if (t18 < 0) {
                        USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t6, t18);
                    }
                }
                if (t2) {
                    int t19 = hId;
                    int t20 = iosFree(t19, t2);
                    if (t20 < 0) {
                        USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t2, t20);
                    }
                }
            } else {
                memset(t14, 0, 128);
                *(int *)t14 = a5;
                *(int *)((char *)t14 + 0x8) = a6;
                USB_LOG("intrblkmsg: cb = 0x%x cbArg = 0x%x\n", a5, a6);
                *(int *)((char *)t14 + 0x34) = 3;
                *(void **)((char *)t14 + 0x14) = t4;
                *(void **)((char *)t14 + 0x18) = t6;
                *(void **)((char *)t14 + 0x1c) = t2;
                *(int *)((char *)t14 + 0x40) = a3;
                *(unsigned short *)((char *)t14 + 0x44) = a2;
                int t21 = IOS_IoctlvAsync(a0, a4, 2, 1, (int)t2, (int)_intrBlkCtrlIsoCb, (int)t14);
                v1 = t21;
                if (t21 < 0) {
                    if (t14) {
                        int t22 = hId;
                        int t23 = iosFree(t22, t14);
                        if (t23 < 0) {
                            USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t14, t23);
                        }
                    }
                    if (t4) {
                        int t24 = hId;
                        int t25 = iosFree(t24, t4);
                        if (t25 < 0) {
                            USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t4, t25);
                        }
                    }
                    if (t6) {
                        int t26 = hId;
                        int t27 = iosFree(t26, t6);
                        if (t27 < 0) {
                            USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t6, t27);
                        }
                    }
                    if (t2) {
                        int t28 = hId;
                        int t29 = iosFree(t28, t2);
                        if (t29 < 0) {
                            USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t2, t29);
                        }
                    }
                }
            }
        }
    } else {
        USB_ERR("__IntrBlkMsgInt: Not enough memory\n");
        v1 = -22;
        if (t4) {
            int t30 = hId;
            int t31 = iosFree(t30, t4);
            if (t31 < 0) {
                USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t4, t31);
            }
        }
        if (t6) {
            int t32 = hId;
            int t33 = iosFree(t32, t6);
            if (t33 < 0) {
                USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t6, t33);
            }
        }
        if (t2) {
            int t34 = hId;
            int t35 = iosFree(t34, t2);
            if (t35 < 0) {
                USB_ERR("iosFree(%d, 0x%x) failed: %d\n", hId, t2, t35);
            }
        }
    }
}
#endif

// 0x8032E038, size 0x74
int IUSB_ReadIntrMsgAsync(int a0, int a1, int a2, int a3, int a4, int a5) {
    DCInvalidateRange((void *)a3, a2);
    return __IntrBlkMsgInt(a0, a1, a2, a3, 2, a4, a5, 1);
}

// 0x8032E0AC, size 0x74
int IUSB_ReadBlkMsgAsync(int a0, int a1, int a2, int a3, int a4, int a5) {
    DCInvalidateRange((void *)a3, a2);
    return __IntrBlkMsgInt(a0, a1, a2, a3, 1, a4, a5, 1);
}

// 0x8032E120, size 0x74
int IUSB_WriteBlkMsgAsync(int a0, int a1, int a2, int a3, int a4, int a5) {
    DCFlushRange((void *)a3, a2);
    return __IntrBlkMsgInt(a0, a1, a2, a3, 1, a4, a5, 1);
}

// 0x8032E194, size 0x5A4, TODO: __CtrlMsgInt
#ifdef NON_MATCHING
// 0x8032E738, size 0x8C. Compiles, but does not match the original code.
int IUSB_WriteCtrlMsgAsync(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    DCFlushRange((void *)a6, a5);
    return __CtrlMsgInt(a0, a1, a2, a3, a4, a5, a6, a7);
}
#endif
