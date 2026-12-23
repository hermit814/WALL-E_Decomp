// uusb_ppc.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void uusb_CloseDeviceCB(int a0);
void uusb_WriteBulkDataCB(int a0, int a1);
void *GKI_dequeue(void *);
void GKI_disable(void);
int GKI_enable(void);
void GKI_enqueue_head(void *, void *);
void GKI_freebuf(void *);
int IUSB_CloseDeviceAsync(int, int, int);
int IUSB_CloseLib(void);
int IUSB_WriteBlkMsgAsync(int, int, int, int, int, int);
extern int usb[];
extern int uusb_g_trace_state_initialized;
extern int uusb_g_usb_devid_found;
#ifdef NON_MATCHING
void uusb_ReadBulkDataCB(int a0, void *a1);
void uusb_ReadIntrDataCB(int a0, void *a1);
void uusb_WriteCtrlDataCB(int a0, int a1);
void uusb_issue_intr_read(void);
int GKI_create_pool(int, int, int, int);
void GKI_delete_pool(int);
void GKI_enqueue(void *, void *);
int GKI_get_buf_size(void *);
void *GKI_getpoolbuf(int);
void GKI_init_q(void *);
int IPCCltInit(void);
int IUSB_OpenDeviceIds(int, int, int, void *);
int IUSB_OpenLib(void);
int IUSB_ReadBlkMsgAsync(int, int, int, int, int, int);
int IUSB_ReadIntrMsgAsync(int, int, int, int, int, int);
int IUSB_WriteCtrlMsgAsync(int, int, int, int, int, int, int, int);
void OSSwitchFiberEx(int, int, int, int, int, void *);
extern int __ntd_ios_file_descriptor;
extern int __ntd_ohci;
extern int __ntd_ohci_init_flag;
extern int __ntd_pid;
extern int __ntd_pid_vid_specified;
extern int __ntd_vid;
extern int __uusb_ppc_stack1[];
extern int __uusb_ppc_stack2[];
void bta_ci_hci_msg_handler(int);
int l2cap_link_chk_pkt_end(void);
int l2cap_link_chk_pkt_start(void *);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
extern int wait4hci;
#endif

// 0x802CE500, size 0x94
void uusb_CloseDeviceCB(int a0) {
    usb[0] = 0;
    *(unsigned char *)((char *)usb + 0x10) = 0;
    *(unsigned char *)((char *)usb + 0x11) = 0;
    *(unsigned char *)((char *)usb + 0x12) = 0;
    *(unsigned char *)((char *)usb + 0x13) = 0;
    *(unsigned char *)&uusb_g_usb_devid_found = 0;
    IUSB_CloseLib();
    GKI_disable();
    *(unsigned char *)((char *)usb + 0x28) = 0;
    *(unsigned char *)((char *)usb + 0x29) = 5;
    *(unsigned char *)&uusb_g_trace_state_initialized = 0;
    GKI_enable();
    if (usb[8]) {
        ((void (*)(int, int))usb[8])(4, (signed char)a0);
    }
}

#ifdef NON_MATCHING
// 0x802CE594, size 0x114. Compiles, but does not match the original code.
void uusb_ReadIntrDataCB(int a0, void *a1) {
    *(unsigned char *)((char *)usb + 0x2b) = 0;
    if (*(unsigned char *)((char *)usb + 0x29) != 2) {
        GKI_freebuf(a1);
        GKI_delete_pool(*(unsigned char *)((char *)usb + 0x1c));
        *(unsigned char *)((char *)usb + 0x1c) = 255;
        return;
    }
    if (a1) {
        if (a0 <= 0) {
            GKI_freebuf(a1);
        } else {
            void *t1 = GKI_getpoolbuf(2);
            if (!t1) {
                GKI_freebuf(a1);
            } else {
                *(unsigned short *)a1 = 4096;
                *(unsigned short *)((char *)a1 + 0x2) = a0;
                memcpy(t1, a1, (((unsigned short)a0 + *(unsigned short *)((char *)a1 + 0x4) + 8) & 0xfffffffc) + 4);
                OSSwitchFiberEx((int)t1, 0, 0, 0, (int)bta_ci_hci_msg_handler, __uusb_ppc_stack1 + 1024);
                GKI_freebuf(a1);
            }
        }
    }
    uusb_issue_intr_read();
}
#endif

#ifdef NON_MATCHING
// 0x802CE6A8, size 0x19C. Compiles, but does not match the original code.
void uusb_ReadBulkDataCB(int a0, void *a1) {
    if (*(unsigned char *)((char *)usb + 0x29) != 2) {
        GKI_freebuf(a1);
        GKI_delete_pool(*(unsigned char *)((char *)usb + 0x1d));
        *(unsigned char *)((char *)usb + 0x1d) = 255;
    } else {
        if (a0 <= 0) {
            GKI_freebuf(a1);
        } else {
            *(unsigned short *)((char *)a1 + 0x2) = a0;
            void *t1 = GKI_getpoolbuf(3);
            if (!t1) {
                GKI_freebuf(a1);
            } else {
                memcpy(t1, a1, ((*(unsigned short *)((char *)a1 + 0x2) + *(unsigned short *)((char *)a1 + 0x4) + 8) & 0xfffffffc) + 4);
                int t2 = l2cap_link_chk_pkt_start(t1);
                if (t2) {
                    if ((unsigned char)l2cap_link_chk_pkt_end()) {
                        OSSwitchFiberEx(t2, 0, 0, 0, (int)bta_ci_hci_msg_handler, __uusb_ppc_stack2 + 1024);
                    }
                }
                GKI_freebuf(a1);
            }
        }
        void *v1;
        void *v2;
        do {
            unsigned char t3 = *(unsigned char *)((char *)usb + 0x1d);
            void *t4 = GKI_getpoolbuf(t3);
            v1 = (void *)t4;
            v2 = (void *)v1;
        } while (!v2);
        *(unsigned short *)v2 = 4352;
        int t5 = ((int)v2 + 39) & 0xffffffe0;
        *(unsigned short *)((char *)v2 + 0x2) = 0;
        *(unsigned short *)((char *)v2 + 0x4) = t5 - ((int)v2 + 8);
        int t6 = usb[0];
        unsigned char t7 = *(unsigned char *)((char *)usb + 0x11);
        int t8 = (unsigned short)GKI_get_buf_size((void *)v2) - 40 - *(unsigned short *)((char *)v1 + 0x4);
        if (IUSB_ReadBlkMsgAsync(t6, t7, t8, t5, (int)uusb_ReadBulkDataCB, (int)v1)) {
            GKI_freebuf((void *)v1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802CE844, size 0xCC. Compiles, but does not match the original code.
void uusb_issue_intr_read(void) {
    void *v1;
    void *v2;
    do {
        unsigned char t1 = *(unsigned char *)((char *)usb + 0x1c);
        void *t2 = GKI_getpoolbuf(t1);
        v1 = (void *)t2;
        v2 = (void *)v1;
    } while (!v2);
    *(unsigned short *)v2 = 4096;
    int t3 = ((int)v2 + 39) & 0xffffffe0;
    *(unsigned short *)((char *)v2 + 0x2) = 0;
    *(unsigned short *)((char *)v2 + 0x4) = t3 - ((int)v2 + 8);
    int t4 = usb[0];
    unsigned char t5 = *(unsigned char *)((char *)usb + 0x12);
    int t6 = (unsigned short)GKI_get_buf_size((void *)v2) - 40 - *(unsigned short *)((char *)v1 + 0x4);
    if (IUSB_ReadIntrMsgAsync(t4, t5, t6, t3, (int)uusb_ReadIntrDataCB, (int)v1)) {
        GKI_freebuf((void *)v1);
    }
    *(unsigned char *)((char *)usb + 0x2b) = 1;
}
#endif

#ifdef NON_MATCHING
// 0x802CE910, size 0xEC. Compiles, but does not match the original code.
void uusb_WriteCtrlDataCB(int a0, int a1) {
    if (a1) {
        GKI_freebuf((void *)a1);
        GKI_disable();
        (*(unsigned char *)((char *)usb + 0x48))--;
        GKI_enable();
    }
    if (*(unsigned char *)((char *)usb + 0x48) < 5 && *(unsigned short *)((char *)usb + 0x44)) {
        void *t1 = GKI_dequeue(usb + 15);
        int t2 = usb[0];
        unsigned short t3 = *(unsigned short *)((char *)t1 + 0x2);
        if (IUSB_WriteCtrlMsgAsync(t2, 32, 0, 0, 0, t3, (int)(((char *)t1 + *(unsigned short *)((char *)t1 + 0x4)) + 8), (int)uusb_WriteCtrlDataCB) < 0) {
            GKI_enqueue_head(usb + 15, t1);
            return;
        }
        GKI_disable();
        (*(unsigned char *)((char *)usb + 0x48))++;
        GKI_enable();
    }
}
#endif

// 0x802CE9FC, size 0xE0
void uusb_WriteBulkDataCB(int a0, int a1) {
    if (a1) {
        GKI_freebuf((void *)a1);
        GKI_disable();
        (*(unsigned char *)((char *)usb + 0x38))--;
        GKI_enable();
    }
    if (*(unsigned char *)((char *)usb + 0x38) < 5 && *(unsigned short *)((char *)usb + 0x34)) {
        void *t1 = GKI_dequeue(usb + 11);
        int t2 = usb[0];
        unsigned char t3 = *(unsigned char *)((char *)usb + 0x10);
        unsigned short t4 = *(unsigned short *)((char *)t1 + 0x2);
        if (IUSB_WriteBlkMsgAsync(t2, t3, t4, (int)(((char *)t1 + *(unsigned short *)((char *)t1 + 0x4)) + 8), (int)uusb_WriteBulkDataCB, (int)t1) < 0) {
            GKI_enqueue_head(usb + 11, t1);
        } else {
            GKI_disable();
            (*(unsigned char *)((char *)usb + 0x38))++;
            GKI_enable();
        }
    }
}

#ifdef NON_MATCHING
// 0x802CEADC, size 0x208. Compiles, but does not match the original code.
void UUSB_Register(int a0) {
    memset(usb, 0, 76);
    GKI_disable();
    *(unsigned char *)((char *)usb + 0x29) = 5;
    GKI_enable();
    if (!*(unsigned char *)&uusb_g_trace_state_initialized) {
        *(unsigned char *)((char *)usb + 0x28) = 0;
        *(unsigned char *)&uusb_g_trace_state_initialized = 1;
    }
    if (!IPCCltInit()) {
        if (!IUSB_OpenLib()) {
            usb[9] = a0;
            if (*(unsigned char *)&__ntd_pid_vid_specified == 1) {
                usb[5] = __ntd_vid;
                usb[6] = __ntd_pid;
            } else {
                usb[5] = 1406;
                usb[6] = 773;
            }
            *(unsigned char *)((char *)usb + 0x10) = 0;
            int t1 = usb[6];
            *(unsigned char *)((char *)usb + 0x11) = 0;
            int t2 = usb[5];
            *(unsigned char *)((char *)usb + 0x12) = 0;
            *(unsigned char *)((char *)usb + 0x13) = 0;
            int v3;
            if ((unsigned int)__ntd_ohci_init_flag == 1) {
                int t3 = __ntd_ohci;
                int v2;
                if (!t3) {
                    unsigned short t4 = (unsigned short)t2;
                    unsigned short t5 = (unsigned short)t1;
                    v2 = IUSB_OpenDeviceIds((int)"oh0", t4, t5, usb);
                } else {
                    void *v1;
                    if ((unsigned int)t3 == 1) {
                        unsigned short t7 = (unsigned short)t2;
                        unsigned short t8 = (unsigned short)t1;
                        v1 = (void *)(IUSB_OpenDeviceIds((int)"oh1", t7, t8, usb));
                    } else {
                        v1 = (void *)usb;
                    }
                    v2 = (int)v1;
                }
                v3 = v2;
            } else {
                unsigned short t10 = (unsigned short)t2;
                unsigned short t11 = (unsigned short)t1;
                v3 = IUSB_OpenDeviceIds((int)"oh1", t10, t11, usb);
            }
            if (v3 >= 0) {
                __ntd_ios_file_descriptor = v3;
            }
            if (v3 >= 0) {
                *(unsigned char *)((char *)usb + 0x10) = 2;
                *(unsigned char *)((char *)usb + 0x11) = 130;
                *(unsigned char *)((char *)usb + 0x12) = 129;
                *(unsigned char *)((char *)usb + 0x13) = 0;
                GKI_init_q(usb + 11);
                *(unsigned char *)((char *)usb + 0x38) = 0;
                GKI_init_q(usb + 15);
                *(unsigned char *)((char *)usb + 0x48) = 0;
                *(unsigned char *)((char *)usb + 0x1c) = GKI_create_pool(660, 45, 1, 0);
                int t13 = GKI_create_pool(1800, 30, 1, 0);
                *(unsigned char *)((char *)usb + 0x1d) = t13;
                if (*(unsigned char *)((char *)usb + 0x1c) == 255 || (unsigned char)t13 == 255) {
                    return;
                }
                GKI_disable();
                *(unsigned char *)((char *)usb + 0x29) = 4;
                GKI_enable();
                wait4hci = 1;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802CECE4, size 0x108. Compiles, but does not match the original code.
void UUSB_Open(int a0, int a1) {
    if ((*(unsigned char *)((char *)usb + 0x29) != 4 || *(unsigned char *)((char *)usb + 0x1c) == 255) || *(unsigned char *)((char *)usb + 0x1d) == 255) {
        return;
    }
    GKI_disable();
    usb[8] = a1;
    *(unsigned char *)((char *)usb + 0x29) = 2;
    GKI_enable();
    uusb_issue_intr_read();
    void *v1 = (void *)(a1);
    void *v2;
    do {
        unsigned char t1 = *(unsigned char *)((char *)usb + 0x1d);
        void *t2 = GKI_getpoolbuf(t1);
        v1 = (void *)t2;
        v2 = (void *)t2;
    } while (!v2);
    *(unsigned short *)v2 = 4352;
    *(unsigned short *)((char *)v2 + 0x2) = 0;
    *(unsigned short *)((char *)v2 + 0x4) = (((int)v2 + 39) & 0xffffffe0) - ((int)v2 + 8);
    int t3 = usb[0];
    unsigned char t4 = *(unsigned char *)((char *)usb + 0x11);
    int t5 = (unsigned short)GKI_get_buf_size((void *)v2) - 40 - *(unsigned short *)((char *)v1 + 0x4);
    if (IUSB_ReadBlkMsgAsync(t3, t4, t5, ((int)v2 + 39) & 0xffffffe0, (int)uusb_ReadBulkDataCB, (int)v1)) {
        GKI_freebuf((void *)v1);
    }
    wait4hci = 0;
}
#endif

// 0x802CEDEC, size 0x8
int UUSB_Read(void) {
    return 0;
}

#ifdef NON_MATCHING
// 0x802CEDF4, size 0x214. Compiles, but does not match the original code.
int UUSB_Write(int a0, int a1, int a2, int a3) {
    unsigned short v1 = 0;
    if (*(unsigned char *)((char *)usb + 0x29) == 2) {
        switch (a0) {
        case 0: {
            unsigned char t1 = *(unsigned char *)((char *)usb + 0x1c);
            void *t2 = GKI_getpoolbuf(t1);
            if (!t2) {
                return 0;
            }
            *(unsigned short *)((char *)t2 + 0x2) = a2;
            int t3 = (unsigned int)((char *)t2 + 0x27) & 0xffffffe0;
            *(unsigned short *)((char *)t2 + 0x4) = t3 - (int)((char *)t2 + 0x8);
            memcpy((void *)t3, (const void *)a1, a2);
            if (*(unsigned char *)((char *)usb + 0x48) >= 5 || *(unsigned short *)((char *)usb + 0x44)) {
                GKI_enqueue(usb + 15, t2);
                return 0;
            }
            int t4 = usb[0];
            int t5 = IUSB_WriteCtrlMsgAsync(t4, 32, 0, 0, 0, a2, t3, (int)uusb_WriteCtrlDataCB);
            v1 = t5;
            if (t5) {
                GKI_freebuf(t2);
            } else {
                GKI_disable();
                (*(unsigned char *)((char *)usb + 0x48))++;
                GKI_enable();
            }
            break;
        }
        case 2: {
            unsigned char t6 = *(unsigned char *)((char *)usb + 0x1d);
            void *t7 = GKI_getpoolbuf(t6);
            if (!t7) {
                return 0;
            }
            *(unsigned short *)((char *)t7 + 0x2) = a2;
            int t8 = (unsigned int)((char *)t7 + 0x27) & 0xffffffe0;
            *(unsigned short *)((char *)t7 + 0x4) = t8 - (int)((char *)t7 + 0x8);
            memcpy((void *)t8, (const void *)a1, a2);
            if (*(unsigned char *)((char *)usb + 0x38) >= 5 || *(unsigned short *)((char *)usb + 0x34)) {
                GKI_enqueue(usb + 11, t7);
                return 0;
            }
            int t9 = usb[0];
            unsigned char t10 = *(unsigned char *)((char *)usb + 0x10);
            int t11 = IUSB_WriteBlkMsgAsync(t9, t10, a2, t8, (int)uusb_WriteBulkDataCB, (int)t7);
            v1 = t11;
            if (t11) {
                GKI_freebuf(t7);
            } else {
                GKI_disable();
                (*(unsigned char *)((char *)usb + 0x38))++;
                GKI_enable();
            }
            break;
        }
        }
        return v1;
    }
    return 0;
}
#endif

// 0x802CF008, size 0xAC
void UUSB_Close(void) {
    GKI_disable();
    *(unsigned char *)((char *)usb + 0x29) = 0;
    GKI_enable();
    if (*(unsigned short *)((char *)usb + 0x34)) {
        while (*(unsigned short *)((char *)usb + 0x34)) {
            GKI_freebuf(GKI_dequeue(usb + 11));
        }
    }
    if (*(unsigned short *)((char *)usb + 0x44)) {
        while (*(unsigned short *)((char *)usb + 0x44)) {
            GKI_freebuf(GKI_dequeue(usb + 15));
        }
    }
    IUSB_CloseDeviceAsync(usb[0], (int)uusb_CloseDeviceCB, 0);
}

// 0x802CF0B4, size 0x44
void UUSB_Unregister(void) {
    IUSB_CloseLib();
    GKI_disable();
    *(unsigned char *)((char *)usb + 0x29) = 5;
    *(unsigned char *)((char *)usb + 0x28) = 0;
    *(unsigned char *)&uusb_g_trace_state_initialized = 0;
    GKI_enable();
}
