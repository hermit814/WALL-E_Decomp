// hcisu_h2.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
int hcisu_h2_receive_msg(int a0, void *a1);
void hcisu_h2_send_msg_now(int a0, void *a1);
void hcisu_h2_usb_cback(int a0, int a1);
void UUSB_Close(void);
void UUSB_Open(int, int);
void UUSB_Register(int);
void UUSB_Unregister(void);
void bta_usb_close_evt(int);
extern int hcisu_h2_cb[];
#ifdef NON_MATCHING
typedef struct xE2 { char b[2]; } xE2;
void GKI_freebuf(void *);
int GKI_get_buf_size(void *);
void *GKI_getpoolbuf(int);
void GKI_send_msg(int, int, void *);
void LogMsg_0(int, int);
int UUSB_Read(int, int, int);
int UUSB_Write(int, int, int, int);
extern int btu_cb[];
extern const int hcisu_msg_evt_table;
extern const int hcisu_preamble_table;
int l2cap_link_chk_pkt_end(void);
int l2cap_link_chk_pkt_start(void *);
#endif

// 0x802CDE64, size 0x24
void hcisu_h2_usb_cback(int a0, int a1) {
    if (a0 != 4) {
        if (a0 >= 4) {
            return;
        }
        if (!a0) {
            return;
        }
        return;
    } else {
        bta_usb_close_evt((signed char)a1);
        return;
    }
}

#ifdef NON_MATCHING
// 0x802CDE88, size 0x398. Compiles, but does not match the original code.
int hcisu_h2_receive_msg(int a0, void *a1) {
    int tmp1;
    int v2 = 0;
    if (*(unsigned char *)((char *)a1 + 0x1e) != 2) {
        return 0;
    }
    while (true) {
        if (!(unsigned short)UUSB_Read((unsigned char)(unsigned short)(a0 + 1), (int)&tmp1, 1)) {
            break;
        }
        int v3 = 0;
        v2++;
        switch ((int)*(unsigned char *)((char *)a1 + a0 + 0x1a)) {
        case 0:
            if ((unsigned short)(a0 + 1) == 1) {
                ((int *)a1)[a0 & 65535] = (int)GKI_getpoolbuf(2);
                *(unsigned char *)((char *)a1 + a0 + 0x14) = 4;
                if (((int *)a1)[a0 & 65535]) {
                    *(unsigned short *)((char *)((int *)a1)[a0 & 65535] + 0x2) = 0;
                    *(unsigned short *)((int *)a1)[a0 & 65535] = *(unsigned short *)((char *)&((xE2 *)&hcisu_msg_evt_table)[*(unsigned char *)((char *)a1 + a0 + 0x14)] - 0x2);
                    *(unsigned short *)((char *)((int *)a1)[a0 & 65535] + 0x4) = 0;
                    *(unsigned char *)((char *)a1 + a0 + 0x1a) = 1;
                } else {
                    LogMsg_0(0x70000, (int)"HCIS: Unable to allocate buffer for incoming HCI message.");
                    *(unsigned char *)((char *)a1 + a0 + 0x1a) = 2;
                }
                *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = *(unsigned char *)((char *)&hcisu_preamble_table + *(unsigned char *)((char *)a1 + a0 + 0x14) - 0x1);
            } else if ((unsigned short)(a0 + 1) == 2) {
                ((int *)a1)[a0 & 65535] = (int)GKI_getpoolbuf(3);
                *(unsigned char *)((char *)a1 + a0 + 0x14) = 2;
                if (((int *)a1)[a0 & 65535]) {
                    *(unsigned short *)((char *)((int *)a1)[a0 & 65535] + 0x2) = 0;
                    *(unsigned short *)((int *)a1)[a0 & 65535] = *(unsigned short *)((char *)&((xE2 *)&hcisu_msg_evt_table)[*(unsigned char *)((char *)a1 + a0 + 0x14)] - 0x2);
                    *(unsigned short *)((char *)((int *)a1)[a0 & 65535] + 0x4) = 0;
                    *(unsigned char *)((char *)a1 + a0 + 0x1a) = 1;
                } else {
                    LogMsg_0(0x70000, (int)"HCIS: Unable to allocate buffer for incoming HCI message.");
                    *(unsigned char *)((char *)a1 + a0 + 0x1a) = 2;
                }
                *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = *(unsigned char *)((char *)&hcisu_preamble_table + *(unsigned char *)((char *)a1 + a0 + 0x14) - 0x1);
            } else if ((unsigned short)(a0 + 1) == 3) {
                ((int *)a1)[a0 & 65535] = (int)GKI_getpoolbuf(1);
                *(unsigned char *)((char *)a1 + a0 + 0x14) = 3;
                if (((int *)a1)[a0 & 65535]) {
                    *(unsigned short *)((char *)((int *)a1)[a0 & 65535] + 0x2) = 0;
                    *(unsigned short *)((int *)a1)[a0 & 65535] = *(unsigned short *)((char *)&((xE2 *)&hcisu_msg_evt_table)[*(unsigned char *)((char *)a1 + a0 + 0x14)] - 0x2);
                    *(unsigned short *)((char *)((int *)a1)[a0 & 65535] + 0x4) = 0;
                    *(unsigned char *)((char *)a1 + a0 + 0x1a) = 1;
                } else {
                    LogMsg_0(0x70000, (int)"HCIS: Unable to allocate buffer for incoming HCI message.");
                    *(unsigned char *)((char *)a1 + a0 + 0x1a) = 2;
                }
                *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = *(unsigned char *)((char *)&hcisu_preamble_table + *(unsigned char *)((char *)a1 + a0 + 0x14) - 0x1);
            }
            break;
        case 1: {
            int t1 = ((int *)a1)[a0 & 65535];
            int t2 = *(unsigned short *)((char *)t1 + 0x2) + 1;
            *(unsigned char *)((char *)(t1 + *(unsigned short *)((char *)t1 + 0x2)) + 0x8) = *((unsigned char *)&tmp1);
            *(unsigned short *)((char *)t1 + 0x2) = t2;
            unsigned short t3 = *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc);
            *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = t3 - 1;
            if (!(unsigned short)(t3 - 1)) {
                unsigned char v4 = *((unsigned char *)&tmp1);
                if (*(unsigned char *)((char *)a1 + a0 + 0x14) == 2) {
                    int t4 = ((int *)a1)[a0 & 65535];
                    v4 = (unsigned short)(((v4 & 65535) << 8) + *(unsigned char *)((char *)a1 + a0 + 0x17));
                    int t5 = l2cap_link_chk_pkt_start((void *)t4);
                    ((int *)a1)[a0 & 65535] = t5;
                    if (!t5) {
                        *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = v4;
                        if (!v4) {
                            *(unsigned char *)((char *)a1 + a0 + 0x1a) = 0;
                        } else {
                            *(unsigned char *)((char *)a1 + a0 + 0x1a) = 4;
                        }
                    } else {
                        *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = v4;
                        if ((unsigned int)(v4 + *(unsigned char *)((char *)&hcisu_preamble_table + *(unsigned char *)((char *)a1 + a0 + 0x14) - 0x1) + 8) > (unsigned short)GKI_get_buf_size((void *)((int *)a1)[a0 & 65535])) {
                            GKI_freebuf((void *)((int *)a1)[a0 & 65535]);
                            ((int *)a1)[a0 & 65535] = 0;
                            *(unsigned char *)((char *)a1 + a0 + 0x1a) = 4;
                            LogMsg_0(0x70000, (int)"HCIS: Invalid length for incoming HCI message.");
                        } else if (v4) {
                            *(unsigned char *)((char *)a1 + a0 + 0x1a) = 3;
                        } else {
                            *(unsigned char *)((char *)a1 + a0 + 0x1a) = 0;
                            v3 = 1;
                        }
                    }
                } else {
                    *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = v4;
                    int t6 = ((int *)a1)[a0 & 65535];
                    if ((unsigned int)(v4 + *(unsigned char *)((char *)&hcisu_preamble_table + *(unsigned char *)((char *)a1 + a0 + 0x14) - 0x1) + 8) > (unsigned short)GKI_get_buf_size((void *)t6)) {
                        int t7 = ((int *)a1)[a0 & 65535];
                        GKI_freebuf((void *)t7);
                        ((int *)a1)[a0 & 65535] = 0;
                        *(unsigned char *)((char *)a1 + a0 + 0x1a) = 4;
                        LogMsg_0(0x70000, (int)"HCIS: Invalid length for incoming HCI message.");
                    } else if (v4) {
                        *(unsigned char *)((char *)a1 + a0 + 0x1a) = 3;
                    } else {
                        *(unsigned char *)((char *)a1 + a0 + 0x1a) = 0;
                        v3 = 1;
                    }
                }
            } else {
                *(unsigned char *)((char *)a1 + a0 + 0x17) = *((unsigned char *)&tmp1);
            }
            break;
        }
        case 2: {
            unsigned short t8 = *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc);
            *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = t8 - 1;
            if (!(unsigned short)(t8 - 1)) {
                unsigned char v5 = *((unsigned char *)&tmp1);
                if (*(unsigned char *)((char *)a1 + a0 + 0x14) == 2) {
                    v5 = (unsigned short)(((v5 & 65535) << 8) + *(unsigned char *)((char *)a1 + a0 + 0x17));
                }
                *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = v5;
                *(unsigned char *)((char *)a1 + a0 + 0x1a) = 4;
            } else {
                *(unsigned char *)((char *)a1 + a0 + 0x17) = *((unsigned char *)&tmp1);
            }
            break;
        }
        case 3: {
            int t9 = ((int *)a1)[a0 & 65535];
            int t10 = *(unsigned short *)((char *)t9 + 0x2) + 1;
            *(unsigned char *)((char *)(t9 + *(unsigned short *)((char *)t9 + 0x2)) + 0x8) = *((unsigned char *)&tmp1);
            *(unsigned short *)((char *)t9 + 0x2) = t10;
            unsigned short t11 = *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc);
            *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = t11 - 1;
            unsigned short t12 = (unsigned short)(t11 - 1);
            unsigned short t13 = *(unsigned short *)((char *)((int *)a1)[a0 & 65535] + 0x2);
            int t14 = ((int *)a1)[a0 & 65535] + t13 + 8;
            int t15 = UUSB_Read((unsigned char)(a0 + 1), t14, t12);
            v2 += t15;
            *(unsigned short *)((char *)((int *)a1)[a0 & 65535] + 0x2) += t15;
            unsigned short t16 = *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc);
            *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = t16 - t15;
            if (!(unsigned short)(t16 - t15)) {
                if (*(unsigned char *)((char *)a1 + a0 + 0x14) == 2) {
                    if (!(unsigned char)l2cap_link_chk_pkt_end()) {
                        *(unsigned char *)((char *)a1 + a0 + 0x1a) = 0;
                    } else {
                        *(unsigned char *)((char *)a1 + a0 + 0x1a) = 0;
                        v3 = 1;
                    }
                } else {
                    *(unsigned char *)((char *)a1 + a0 + 0x1a) = 0;
                    v3 = 1;
                }
            }
            break;
        }
        case 4: {
            unsigned short t17 = *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc);
            *(unsigned short *)((char *)&((xE2 *)a1)[a0 & 65535] + 0xc) = t17 - 1;
            if (!(unsigned short)(t17 - 1)) {
                *(unsigned char *)((char *)a1 + a0 + 0x1a) = 0;
            }
            break;
        }
        }
        if (!v3) {
            continue;
        }
        GKI_send_msg(*(unsigned char *)((char *)hcisu_h2_cb + 0x1f), 0, (void *)((int *)a1)[a0 & 65535]);
        ((int *)a1)[a0 & 65535] = 0;
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x802CE220, size 0x1AC. Compiles, but does not match the original code.
void hcisu_h2_send_msg_now(int a0, void *a1) {
    int v1 = (int)(((char *)a1 + *(unsigned short *)((char *)a1 + 0x4)) + 8);
    int v6;
    int v2;
    if (*(unsigned short *)a1 == 8448) {
        v2 = 2;
        v6 = v2;
    } else if (*(unsigned short *)a1 == 8704) {
        v2 = 3;
    } else if (*(unsigned short *)a1 == 8192) {
        v2 = 0;
    }
    int v5;
    if (*(unsigned short *)a1 == 8448 && *(unsigned short *)((char *)a1 + 0x2) > (unsigned int)*(unsigned short *)((char *)btu_cb + 0x7e)) {
        unsigned char v3 = *(unsigned char *)((char *)v1 + 0x1);
        unsigned char v4 = *(unsigned char *)v1;
        v1 += 2;
        v5 = v1;
        while (*(unsigned short *)((char *)a1 + 0x2) > (unsigned int)*(unsigned short *)((char *)btu_cb + 0x7e)) {
            UUSB_Write(v6, v5, *(unsigned short *)((char *)btu_cb + 0x7e), (int)a1);
            unsigned short t1 = *(unsigned short *)((char *)a1 + 0x4);
            int t2 = t1 + *(unsigned short *)((char *)btu_cb + 0x7c);
            *(unsigned short *)((char *)a1 + 0x4) = t2;
            *(unsigned short *)((char *)a1 + 0x2) -= *(unsigned short *)((char *)btu_cb + 0x7c);
            *(unsigned char *)((char *)a1 + (unsigned short)t2 + 0x8) = ((unsigned short)(v4 + ((v3 & 255) << 8)) & 53247) | 4096;
            *(unsigned char *)((char *)a1 + (unsigned short)t2 + 0x9) = (((unsigned short)(v4 + ((v3 & 255) << 8)) & 53247) | 4096) >> 8;
            unsigned short t3 = *(unsigned short *)((char *)a1 + 0x2);
            if (t3 > (unsigned int)*(unsigned short *)((char *)btu_cb + 0x7e)) {
                *(unsigned char *)((char *)a1 + (unsigned short)t2 + 0xa) = *(unsigned short *)((char *)btu_cb + 0x7c);
                *(unsigned char *)((char *)a1 + (unsigned short)t2 + 0xb) = *(unsigned short *)((char *)btu_cb + 0x7c) >> 8;
                v1 = (int)(((char *)a1 + (unsigned short)t2) + 10 + 2);
            } else {
                *(unsigned char *)((char *)a1 + (unsigned short)t2 + 0xa) = t3 - 4;
                *(unsigned char *)((char *)a1 + (unsigned short)t2 + 0xb) = (*(unsigned short *)((char *)a1 + 0x2) - 4) >> 8;
                v1 = (int)(((char *)a1 + (unsigned short)t2) + 10 + 2);
            }
            unsigned short t4 = *(unsigned short *)((char *)a1 + 0x6);
            if (t4) {
                (*(unsigned short *)((char *)a1 + 0x6))--;
                if (!(unsigned short)*(unsigned short *)((char *)a1 + 0x6)) {
                    *(unsigned short *)a1 = 6400;
                    GKI_send_msg(*(unsigned char *)((char *)hcisu_h2_cb + 0x1f), 0, a1);
                    return;
                }
            }
            v5 = v1;
        }
    } else {
        v5 = v1;
    }
    UUSB_Write(v6, v5, *(unsigned short *)((char *)a1 + 0x2), (int)a1);
    GKI_freebuf(a1);
}
#endif

// 0x802CE3CC, size 0x2C
void hcisu_h2_init(int a0, int a1, int a2) {
    *(unsigned char *)((char *)hcisu_h2_cb + 0x1e) = 0;
    *(unsigned char *)((char *)hcisu_h2_cb + 0x1a) = 0;
    *(unsigned char *)((char *)hcisu_h2_cb + 0x1b) = 0;
    *(unsigned char *)((char *)hcisu_h2_cb + 0x1c) = 0;
    *(unsigned char *)((char *)hcisu_h2_cb + 0x1f) = a0;
    *(unsigned char *)((char *)hcisu_h2_cb + 0x20) = a1;
    *(unsigned short *)((char *)hcisu_h2_cb + 0x12) = a2;
}

// 0x802CE3F8, size 0x68
int hcisu_h2_open(int a0) {
    int tmp1[6];
    *(unsigned char *)((char *)tmp1 + 0xb) = 0;
    *(unsigned short *)((char *)tmp1 + 0x4) = *(unsigned short *)a0;
    *(unsigned short *)((char *)tmp1 + 0x6) = *(unsigned short *)((char *)a0 + 0x2);
    *(unsigned short *)((char *)tmp1 + 0x8) = *(unsigned char *)((char *)hcisu_h2_cb + 0x1f);
    *(unsigned char *)((char *)hcisu_h2_cb + 0x1e) = 2;
    UUSB_Register((int)tmp1);
    UUSB_Open((int)tmp1, (int)hcisu_h2_usb_cback);
    return 1;
}

// 0x802CE460, size 0x34
void hcisu_h2_close(void) {
    *(unsigned char *)((char *)hcisu_h2_cb + 0x1e) = 0;
    UUSB_Close();
    UUSB_Unregister();
}

// 0x802CE494, size 0x30
int hcisu_h2_send(int a0) {
    hcisu_h2_send_msg_now((int)hcisu_h2_cb, (void *)a0);
    return 1;
}

// 0x802CE4C4, size 0x3C
int hcisu_h2_handle_event(int a0) {
    hcisu_h2_receive_msg((unsigned short)(a0 - 8 - *(unsigned short *)((char *)hcisu_h2_cb + 0x12)), hcisu_h2_cb);
    return 0;
}
