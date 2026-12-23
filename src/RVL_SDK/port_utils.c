// port_utils.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void LogMsg_3(int, int, int, int, int);
void RFCOMM_FlowReq(int, int, int);
int btm_get_max_packet_size(int);
extern int rfc_cb[];
void rfc_send_credit(void *, int, int);
#ifdef NON_MATCHING
typedef struct xE164 { char b[164]; } xE164;
typedef struct xS164_9381 { char p0[13]; unsigned char xd; char pe[91]; unsigned char x69; char p6a[2]; int x6c; char p70[52]; } xS164_9381;
#endif

// 0x802EF12C, size 0x17C
void port_select_mtu(void *a0) {
    unsigned short *t1 = (unsigned short *)((char *)a0 + 0x12);
    if (*t1 == 0) {
        int t2 = btm_get_max_packet_size((int)((char *)a0 + 0x6));
        unsigned short t3 = t2;
        if (t3 == 0) {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                LogMsg_0(0x90001, (int)"port_select_mtu bad packet size");
            }
            *t1 = 127;
        } else if (t3 <= 1695) {
            *t1 = 1695 / t3 * t2 - 10;
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 5) {
                LogMsg_1(0x90004, (int)"port_select_mtu selected %d based on connection speed", *t1);
            }
        } else {
            *t1 = 1685;
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 5) {
                LogMsg_1(0x90004, (int)"port_select_mtu selected %d based on l2cap PDU size", 1685);
            }
        }
    } else if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 5) {
        LogMsg_1(0x90004, (int)"port_select_mtu application selected %d", *t1);
    }
    *(unsigned short *)((char *)a0 - -156) = 8000 / *t1;
    *(unsigned short *)((char *)a0 + 0x9e) = 5000 / *t1;
    *(unsigned short *)((char *)a0 + 0xa0) = 12000 / *t1;
    if (*(unsigned char *)((char *)rfc_cb + 1044U) >= 5) {
        LogMsg_3(0x90004, (int)"port_select_mtu credit_rx_max %d, credit_rx_low %d, rx_buf_critical %d", (unsigned short)(8000 / *t1), (unsigned short)(5000 / *t1), (unsigned short)(12000 / *t1));
    }
}

// 0x802EF2A8, size 0xDC, TODO: port_release_port
// 0x802EF384, size 0x54
void *port_find_mcb_dlci_port(int a0, int a1) {
    if (a0 == 0) {
        return 0;
    } else {
        if ((unsigned int)a1 > 61) {
            return 0;
        } else {
            if (*(unsigned char *)((char *)(a0 + a1) + 0x24) == 0) {
                return 0;
            } else {
                return (void *)(((char *)rfc_cb + (*(unsigned char *)((char *)(a0 + a1) + 0x24) - 1) * 164) + 104);
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x802EF3D8, size 0x88. Compiles, but does not match the original code.
void *port_find_dlci_port(int a0) {
    for (int v1 = 0; v1 < 5; v1++) {
        if (((xS164_9381 *)rfc_cb)[(unsigned short)v1].x69 && !((xS164_9381 *)(rfc_cb + 26))[(unsigned short)v1].x6c) {
            unsigned char t1 = ((xS164_9381 *)(rfc_cb + 26))[(unsigned short)v1].xd;
            if (t1 == (unsigned int)a0) {
                return (void *)((char *)&((xE164 *)(rfc_cb + 26))[(unsigned short)v1]);
            }
            if (a0 & 1 && t1 == a0 - 1) {
                ((xS164_9381 *)(rfc_cb + 26))[(unsigned short)v1].xd = t1 + 1;
                return (void *)((char *)&((xE164 *)(rfc_cb + 26))[(unsigned short)v1]);
            }
        }
    }
    return 0;
}
#endif

// 0x802EF460, size 0x70
int port_flow_control_user(int a0) {
    int v1 = 0;
    if ((((*(unsigned char *)((char *)a0 + 0x24) || !*(int *)((char *)a0 + 0x6c)) || !*(unsigned char *)((char *)*(int *)((char *)a0 + 0x6c) + 0x71)) || (unsigned int)*(int *)((char *)a0 + 0x28) > 8000) || *(unsigned short *)((char *)a0 + 0x20) > 16) {
        v1 = 1;
    }
    if (*(unsigned char *)((char *)a0 + 0x25) == (unsigned int)v1) {
        return 0;
    } else {
        *(unsigned char *)((char *)a0 + 0x25) = v1;
        if (!v1) {
            return 0x30000;
        }
        return 0x10000;
    }
}

// 0x802EF4D0, size 0x68
int port_get_signal_changes(void *a0, int a1, int a2) {
    int v1 = 0;
    if ((a2 ^ a1) & 1) {
        v1 |= 16;
        if (a2 & 1) {
            v1 |= 2048;
        }
    }
    if ((a2 ^ a1) & 2) {
        v1 |= 8;
        if (a2 & 2) {
            v1 |= 1024;
        }
    }
    if ((a2 ^ a1) & 4) {
        v1 |= 256;
    }
    if ((a2 ^ a1) & 8) {
        v1 |= 32;
        if (a2 & 8) {
            v1 |= 4096;
        }
    }
    return *(int *)((char *)a0 + 0x88) & v1;
}

// 0x802EF538, size 0x1CC
void port_flow_control_peer(void *a0, int a1, int a2) {
    void *t1 = *(void **)((char *)a0 + 0x6c);
    if (t1) {
        if (*(unsigned char *)((char *)t1 + 0x72) == 2) {
            if (a1) {
                unsigned short *t2 = (unsigned short *)((char *)a0 + 0x9a);
                if ((unsigned int)a2 > *t2) {
                    *t2 = 0;
                } else {
                    *t2 -= a2;
                }
                if (*t2 <= *(unsigned short *)((char *)a0 + 0x9e) && !*(unsigned char *)((char *)a0 + 0x3d) && *(unsigned short *)(unsigned short *)((char *)a0 + 0x9c) > *t2) {
                    unsigned short *t3 = (unsigned short *)(unsigned short *)((char *)a0 + 0x9c);
                    rfc_send_credit((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), (unsigned char)(*t3 - *t2));
                    *t2 = *t3;
                    *(unsigned char *)((char *)a0 + 0x3c) = 0;
                }
            } else {
                if (*(int *)((char *)a0 + 0x94)) {
                    *(unsigned char *)((char *)a0 + 0x3c) = 1;
                    return;
                }
                if (*(unsigned short *)((char *)a0 + 0x38) >= *(unsigned short *)((char *)a0 + 0x9c)) {
                    *(unsigned char *)((char *)a0 + 0x3c) = 1;
                }
            }
        } else if (a1) {
            if (*(unsigned char *)((char *)a0 + 0x3c) && (unsigned int)*(int *)((char *)a0 + 0x40) < 5000 && *(unsigned short *)((char *)a0 + 0x38) < 8) {
                *(unsigned char *)((char *)a0 + 0x3c) = 0;
                if (!*(unsigned char *)((char *)a0 + 0x3d)) {
                    RFCOMM_FlowReq((int)t1, *(unsigned char *)((char *)a0 + 0xd), 1);
                }
            }
        } else {
            if (*(int *)((char *)a0 + 0x94)) {
                *(unsigned char *)((char *)a0 + 0x3c) = 1;
                RFCOMM_FlowReq((int)t1, *(unsigned char *)((char *)a0 + 0xd), 0);
                return;
            }
            if ((unsigned int)*(int *)((char *)a0 + 0x40) > 8000 || *(unsigned short *)((char *)a0 + 0x38) > 16) {
                if (!*(unsigned char *)((char *)a0 + 0x3c)) {
                    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
                        LogMsg_0(0x90003, (int)"PORT_DataInd Data reached HW. Sending FC set.");
                    }
                    *(unsigned char *)((char *)a0 + 0x3c) = 1;
                    RFCOMM_FlowReq(*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 0);
                }
            }
        }
    }
}
