// btm_sec.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void *BTM_InqDbRead(void *);
void LogMsg_0(int, int);
void LogMsg_2(int, int, int, int);
void LogMsg_3(int, int, int, int, int);
void LogMsg_6(int, int, int, int, int, int, int, int);
extern int btm_cb[];
void *btm_find_dev(int);
void *btm_find_dev_by_handle(int);
void *btm_sec_alloc_dev(int);
int btm_sec_execute_procedure(void *);
int btsnd_hcic_disconnect(int, int);
int btsnd_hcic_link_key_neg_reply(void *);
int btsnd_hcic_link_key_req_reply(void *, int);
int btsnd_hcic_pin_code_neg_reply(void *);
int btsnd_hcic_pin_code_req_reply(void *, int, void *);
int btsnd_hcic_write_auth_enable(int);
int btsnd_hcic_write_encr_mode(int);
int btsnd_hcic_write_pin_type(int);
void btu_stop_timer(int);
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void btm_sec_collision_timeout(void);
void btm_sec_pin_code_request_timeout(void);
typedef struct xE60 { char b[60]; } xE60;
typedef struct xS60_b2ac { int x0; char p4[8]; unsigned short xc; unsigned char xe; unsigned char xf; char p10[44]; } xS60_b2ac;
int BTM_DeleteStoredLinkKey(int, int);
void *BTM_ReadLocalFeatures(void);
void *GKI_getpoolbuf(int);
void LogMsg_1(int, int, int);
void LogMsg_5(int, int, int, int, int, int, int);
int btm_initiate_rem_name(int, void *, int, int, int);
int btsnd_hcic_auth_request(int);
int btsnd_hcic_create_conn(void *, int, int, int, int, int);
void btsnd_hcic_reject_conn(void *, void *, int);
void btu_start_timer(void *, int, int);
void l2c_link_hci_conn_req(int);
int strncmp(const char *, const char *, unsigned long);
char *strncpy(char *, const char *, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x802DCC40, size 0x78. Compiles, but does not match the original code.
int BTM_SecRegister(void *a0) {
    btm_cb[1603] = *(int *)a0;
    btm_cb[1604] = *(int *)((char *)a0 + 0x4);
    btm_cb[1605] = *(int *)((char *)a0 + 0x8);
    btm_cb[1606] = *(int *)((char *)a0 + 0xc);
    btm_cb[1607] = *(int *)((char *)a0 + 0x10);
    btm_cb[1608] = *(int *)((char *)a0 + 0x14);
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_0(0xd0003, (int)"BTM_Sec: application registered");
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802DCCB8, size 0x50. Compiles, but does not match the original code.
int BTM_SecAddRmtNameNotifyCallback(int a0) {
    for (int v1 = 0; v1 < 2; v1++) {
        if (!(&btm_cb[v1])[1611]) {
            (&btm_cb[v1])[1611] = a0;
            return 1;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802DCD08, size 0x54. Compiles, but does not match the original code.
int BTM_SecDeleteRmtNameNotifyCallback(int a0) {
    int v1 = a0;
    int *v2 = btm_cb;
    int v3 = 0;
    for (int i1 = 0; i1 < 2; i1++) {
        if ((unsigned int)v2[1611] == v1) {
            (&btm_cb[v3])[1611] = 0;
            return 1;
        }
        v2++;
        v3++;
    }
    return 0;
}
#endif

// 0x802DCD5C, size 0xB0
void BTM_SetPinType(int a0, int a1, int a2) {
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_3(0xd0002, (int)"BTM_SetPinType: pin type %d [variable-0, fixed-1], code %s, length %d", a0, a1, a2);
    }
    if (*(unsigned char *)((char *)btm_cb + 0x64e) > 1) {
        btsnd_hcic_write_pin_type(a0);
    }
    *(unsigned char *)((char *)btm_cb + 0x20) = a0;
    *(unsigned char *)((char *)btm_cb + 0x21) = a2;
    memcpy(((char *)btm_cb + 0x22), (const void *)a1, a2);
}

#ifdef NON_MATCHING
// 0x802DCE0C, size 0x228. Compiles, but does not match the original code.
int BTM_SetSecurityLevel(int a0, int a1, int a2, int a3, int a4, int a5, int a6) {
    int v1 = 65535;
    int v2 = 0;
    unsigned int v3;
    for (v3 = 0; v3 < 24; v3++) {
        if (((xS60_b2ac *)(btm_cb + 1636))[v3].xe & 128) {
            if (((xS60_b2ac *)(btm_cb + 1636))[v3].xc == (unsigned int)a4 && (unsigned int)((xS60_b2ac *)(btm_cb + 1636))[v3].x0 == (unsigned int)a5 && (unsigned int)a2 == ((xS60_b2ac *)(btm_cb + 1636))[v3].xf) {
                if (!strncmp((const char *)a1, (const char *)((char *)&((xE60 *)(btm_cb + 1636 + 4))[v3]), 21) || !strncmp((const char *)a1, (const char *)((char *)&((xE60 *)((char *)(btm_cb + 1636) + 0x26))[v3]), 21)) {
                    v2 = 1;
                    break;
                }
            }
        } else if (!v2) {
            v2 = 1;
            v1 = v3;
        }
    }
    if (v2) {
        char *v4;
        if ((unsigned short)v3 >= 24) {
            v3 = v1;
            v4 = ((char *)&((xE60 *)(btm_cb + 1636))[(unsigned short)v1]);
        }
        *(unsigned short *)((char *)v4 + 0xc) = a4;
        v4[15] = a2;
        *(int *)v4 = a5;
        if (a0) {
            *(int *)((char *)v4 + 0x4) = a6;
            v4[14] &= -57;
            strncpy(v4 + 16, (const char *)a1, 21);
        } else {
            *(int *)((char *)v4 + 0x8) = a6;
            v4[14] &= 248;
            strncpy(v4 + 38, (const char *)a1, 21);
        }
        v4[14] |= a3 | 128;
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
            LogMsg_6(0xd0002, (int)"BTM_SEC_REG[%d]: id %d, is_orig %d, psm 0x%04x, proto_id %d, chan_id %d", (unsigned short)v3, a2, a0, a4, a5, a6);
        }
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
            LogMsg_3(0xd0002, (int)"               : sec: 0x%x, service name [%s] (up to %d chars saved)", v4[14], a1, 21);
        }
    } else if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 2) {
        LogMsg_1(0xd0001, (int)"BTM_SEC_REG: Out of Service Records (%d)", 24);
    }
    return v2;
}
#endif

// 0x802DD034, size 0xC4
void BTM_PINCodeReply(int a0, int a1, int a2, int a3, void *a4) {
    if (btm_cb[1619]) {
        btu_stop_timer((int)(btm_cb + 1615));
        btm_cb[1619] = 0;
        memset(btm_cb + 1621, 255, 6);
        if (a1) {
            *(unsigned char *)((char *)btm_cb + 0x27bf) = 14;
            btsnd_hcic_pin_code_neg_reply((void *)a0);
        } else {
            *(unsigned char *)((char *)btm_cb + 0x27bf) = 0;
            btsnd_hcic_pin_code_req_reply((void *)a0, a2, (void *)a3);
            void *t1 = btm_find_dev(a0);
            if (t1) {
                *(int *)((char *)t1 + 0x10) = *(int *)a4;
                *(int *)((char *)t1 + 0x14) = *(int *)((char *)a4 + 0x4);
            }
        }
    }
}

// 0x802DD0F8, size 0x1DC
void BTM_DeviceAuthorized(void *a0, int a1, void *a2) {
    void *t1 = btm_find_dev((int)a0);
    if (!t1) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 2) {
            LogMsg_6(0xd0001, (int)"Security Manager: Attempting Authorization of Unknown Device Address [%02x%02x%02x%02x%02x%02x]", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
        }
    } else {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
            unsigned char v1;
            if (t1) {
                v1 = *(unsigned char *)((char *)t1 + 0x7f);
            } else {
                v1 = 0;
            }
            LogMsg_2(0xd0003, (int)"Security Manager: authorized status:%d State:%d", a1, v1);
        }
        if (!a1) {
            *(unsigned char *)((char *)t1 + 0x76) = *(unsigned char *)((char *)t1 + 0x76) | 1;
            *(int *)((char *)t1 + 0x10) = *(int *)a2;
            *(int *)((char *)t1 + 0x14) = *(int *)((char *)a2 + 0x4);
        }
        if (*(unsigned char *)((char *)t1 + 0x7f) == 4) {
            *(unsigned char *)((char *)t1 + 0x7f) = 0;
            if (a1) {
                if (*(int *)((char *)t1 + 0x4)) {
                    if (*(unsigned char *)((char *)t1 + 0x80) && *(void **)t1 && (unsigned int)*(int *)*(void **)t1 == 3) {
                        *(int *)((char *)*(void **)t1 + 0x4) = 0;
                    }
                    (*(void (**)(void *, int, int))((char *)t1 + 0x4))(a0, *(int *)((char *)t1 + 0x8), a1);
                    *(int *)((char *)t1 + 0x4) = 0;
                }
            } else {
                int t2 = btm_sec_execute_procedure(t1);
                if ((unsigned char)t2 != 1 && *(int *)((char *)t1 + 0x4)) {
                    if (*(unsigned char *)((char *)t1 + 0x80) && *(void **)t1 && (unsigned int)*(int *)*(void **)t1 == 3) {
                        *(int *)((char *)*(void **)t1 + 0x4) = 0;
                    }
                    (*(void (**)(void *, int, int))((char *)t1 + 0x4))(a0, *(int *)((char *)t1 + 0x8), (unsigned char)t2);
                    *(int *)((char *)t1 + 0x4) = 0;
                }
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x802DD2D4, size 0x3CC. Compiles, but does not match the original code.
int BTM_SecBond(void *a0, int a1, int a2, void *a3) {
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_6(0xd0002, (int)"BTM_SecBond BDA: %02x:%02x:%02x:%02x:%02x:%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    if ((unsigned int)a1 > 16) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 1) {
            LogMsg_1(0xd0000, (int)"BTM_SecBond: Illegal Pin len:%d", a1);
        }
        return 5;
    }
    void *t1 = btm_find_dev((int)a0);
    void *v1 = t1;
    if (!t1) {
        void *t2 = btm_sec_alloc_dev((int)a0);
        v1 = t2;
        if (!t2) {
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 1) {
                LogMsg_0(0xd0000, (int)"BTM_SecBond: no device block");
            }
            return 3;
        }
    }
    if (*(unsigned short *)((char *)v1 + 0x18) != 65535 && *(unsigned char *)((char *)v1 + 0x76) & 2) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 2) {
            LogMsg_0(0xd0001, (int)"BTM_SecBond -> Already Paired");
        }
        return 0;
    }
    if ((unsigned char)BTM_DeleteStoredLinkKey((int)a0, 0)) {
        return 3;
    }
    *(unsigned char *)((char *)v1 + 0x81) = 80;
    *(unsigned char *)((char *)v1 + 0x80) = 1;
    *(int *)((char *)v1 + 0x10) = *(int *)a3;
    *(int *)((char *)v1 + 0x14) = *(int *)((char *)a3 + 0x4);
    *(unsigned char *)((char *)btm_cb + 0x197f) = a1;
    if (a1) {
        memcpy(btm_cb + 1632, (const void *)a2, a1);
    }
    *(unsigned char *)((char *)v1 + 0x76) &= -23;
    if ((*(unsigned char *)((char *)v1 + 0x23) & 31) == 5 && *(unsigned char *)((char *)v1 + 0x24) & 64 && *(unsigned char *)((char *)btm_cb + 0x20) != 1) {
        *(unsigned char *)((char *)btm_cb + 0x197c) = 1;
        btsnd_hcic_write_pin_type(1);
    }
    *(unsigned char *)((char *)btm_cb + 0x197e) = 0;
    if (*(unsigned short *)((char *)v1 + 0x18) != 65535) {
        *(unsigned char *)((char *)v1 + 0x76) &= -17;
        *(unsigned char *)((char *)v1 + 0x7f) = 1;
        if (!(unsigned char)btsnd_hcic_auth_request(*(unsigned short *)((char *)v1 + 0x18))) {
            return 3;
        }
        *(unsigned char *)((char *)btm_cb + 0x197d) = 0;
        return 1;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x1978) != 3) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
            LogMsg_0(0xd0004, (int)"BTM_SecBond: Authen Enable -> TRUE");
        }
        if (!(unsigned char)btsnd_hcic_write_auth_enable(1)) {
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 1) {
                LogMsg_0(0xd0000, (int)"BTM_SecBond: no buffer");
            }
            return 3;
        }
        *(unsigned char *)((char *)btm_cb + 0x197b) = 1;
    }
    *(unsigned char *)((char *)btm_cb + 0x197d) = 1;
    unsigned char t3 = *(unsigned char *)BTM_ReadLocalFeatures();
    *(unsigned char *)((char *)v1 + 0x85) = 0;
    int t4 = (t3 >> 5) & 1;
    void *t5 = BTM_InqDbRead(a0);
    unsigned char v2;
    if (t5) {
        unsigned char t6 = *(unsigned char *)((char *)t5 + 0xb);
        unsigned char t7 = *(unsigned char *)((char *)t5 + 0xd);
        int t8 = *(unsigned short *)t5 | 32768;
        v2 = btsnd_hcic_create_conn(a0, 24, t6, t7, t8, t4);
    } else {
        unsigned short t10 = *(unsigned short *)((char *)v1 + 0x1a);
        v2 = btsnd_hcic_create_conn(a0, 24, 1, 0, t10, t4);
    }
    if (v2) {
        return 1;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 1) {
        LogMsg_0(0xd0000, (int)"BTM_SecBond: no buffer");
    }
    if (*(unsigned char *)((char *)btm_cb + 0x197b)) {
        *(unsigned char *)((char *)btm_cb + 0x197b) = 0;
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
            LogMsg_1(0xd0004, (int)"btm_restore_mode: Authen Enable -> %d", *(unsigned char *)((char *)btm_cb + 0x1978) == 3);
        }
        btsnd_hcic_write_auth_enable((__cntlzw(*(unsigned char *)((char *)btm_cb + 0x1978) - 3) >> 5) & 255);
    }
    return 3;
}
#endif

#ifdef NON_MATCHING
// 0x802DD6A0, size 0x464. Compiles, but does not match the original code.
int btm_sec_l2cap_access_req(int a0, int a1, int a2, int a3, int a4) {
    void *t1;
    void *v1;
    void *t2;
    unsigned char t3;
    int t4;
    int *v2;
    int i;
    int *v3;
    int *v4;
    int v5;
    int i1;
    unsigned char v6;
    unsigned char v7;
    unsigned char v8;
    t1 = btm_find_dev(a0);
    v1 = t1;
    if (!t1) {
        t2 = btm_sec_alloc_dev(a0);
        v1 = t2;
        if (!t2) {
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 2) {
                LogMsg_1(0xd0001, (int)"Security Manager: l2cap_access_req PSM:%d no resources", a1);
            }
            if (a4) {
                ((void (*)(int, int, int))a4)(a0, 0, 3);
            }
            return 3;
        }
    }
    *(unsigned short *)((char *)v1 + 0x18) = a2;
    v2 = btm_cb + 1636;
    for (i = 0; i < 4; i++) {
        if (*(unsigned char *)((char *)v2 + 0xe) & 128 && *(unsigned short *)((char *)v2 + 0xc) == (unsigned int)a1) {
            v3 = v2;
            goto lab28_1;
        }
        if (*(unsigned char *)((char *)v2 + 0x4a) & 128 && *(unsigned short *)((char *)v2 + 0x1b) == (unsigned int)a1) {
            v3 = v2 + 15;
            goto lab28_1;
        }
        if (*(unsigned char *)((char *)v2 + 0x59) & 128 && *(unsigned short *)((char *)v2 + 0x2a) == (unsigned int)a1) {
            v3 = v2 + 15 + 15;
            goto lab28_1;
        }
        if (*(unsigned char *)((char *)v2 + 0x68) & 128 && *(unsigned short *)((char *)v2 + 0x39) == (unsigned int)a1) {
            v3 = v2 + 15 + 15 + 15;
            goto lab28_1;
        }
        if (*(unsigned char *)((char *)v2 + 0x77) & 128 && *(unsigned short *)((char *)v2 + 0x48) == (unsigned int)a1) {
            v3 = v2 + 15 + 15 + 15 + 15;
            goto lab28_1;
        }
        if (*(unsigned char *)((char *)v2 + 0x86) & 128 && *(unsigned short *)((char *)v2 + 0x57) == (unsigned int)a1) {
            v3 = v2 + 15 + 15 + 15 + 15 + 15;
            goto lab28_1;
        }
        v2 = v2 + 15 + 15 + 15 + 15 + 15 + 15;
    }
    v3 = 0;
    lab28_1:;
    if (!v3) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 2) {
            LogMsg_1(0xd0001, (int)"Security Manager: l2cap_access_req PSM:%d no application registerd", a1);
        }
        if (a4) {
            ((void (*)(int, int, int))a4)(a0, 0, 4);
        }
        return 4;
    }
    if (!a3 || !*(int *)v1) {
        *(int **)v1 = v3;
    }
    t3 = *(unsigned char *)((char *)v3 + 0xe);
    v4 = btm_cb + 1636;
    v5 = 0;
    for (i1 = 0; i1 < 6; i1++) {
        if (*(unsigned char *)((char *)v4 + 0xe) & 128 && *(unsigned short *)((char *)v4 + 0xc) == (unsigned int)*(unsigned short *)((char *)v3 + 0xc)) {
            if (v5) {
                goto lab64_2;
            }
            if (v3 == v4) {
                v5 = 1;
            }
        }
        v6 = *(unsigned char *)((char *)v4 + 0x4a);
        v4 += 15;
        if (v6 & 128 && *(unsigned short *)((char *)v4 + 0xc) == (unsigned int)*(unsigned short *)((char *)v3 + 0xc)) {
            if (v5) {
                goto lab64_2;
            }
            if (v3 == v4) {
                v5 = 1;
            }
        }
        v7 = *(unsigned char *)((char *)v4 + 0x4a);
        v4 += 15;
        if (v7 & 128 && *(unsigned short *)((char *)v4 + 0xc) == (unsigned int)*(unsigned short *)((char *)v3 + 0xc)) {
            if (v5) {
                goto lab64_2;
            }
            if (v3 == v4) {
                v5 = 1;
            }
        }
        v8 = *(unsigned char *)((char *)v4 + 0x4a);
        v4 += 15;
        if (v8 & 128 && *(unsigned short *)((char *)v4 + 0xc) == (unsigned int)*(unsigned short *)((char *)v3 + 0xc)) {
            if (v5) {
                goto lab64_2;
            }
            if (v3 == v4) {
                v5 = 1;
            }
        }
        v4 += 15;
    }
    v4 = 0;
    lab64_2:;
    if (v4) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
            LogMsg_1(0xd0003, (int)"Security Manager: l2cap_access_req PSM:%d postponed for multiplexer", a1);
        }
        if (a4) {
            ((void (*)(int, int, int))a4)(a0, 0, 0);
        }
        return 0;
    }
    *(int *)((char *)v1 + 0x4) = a4;
    *(int *)((char *)v1 + 0x8) = 0;
    *(unsigned char *)((char *)v1 + 0x80) = a3;
    *(unsigned char *)((char *)v1 + 0x81) = t3;
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_5(0xd0003, (int)"Security Manager: l2cap_access_req PSM:%d Handle:%d State:%d Flags:0x%x Required:0x%x", a1, a2, *(unsigned char *)((char *)v1 + 0x7f), *(unsigned char *)((char *)v1 + 0x76), t3);
    }
    if (!a3 && t3 & 1) {
        *(unsigned char *)((char *)v1 + 0x76) &= 254;
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
            LogMsg_3(0xd0003, (int)"Security Manager: trusted:0x%04x%04x Flags:0x%x", *(int *)((char *)v1 + 0x14), *(int *)((char *)v1 + 0x10), *(unsigned char *)((char *)v1 + 0x76));
        }
    }
    t4 = btm_sec_execute_procedure(v1);
    if ((unsigned char)t4 != 1 && a4) {
        ((void (*)(int, int))a4)(a0, *(int *)((char *)v1 + 0x8));
        *(int *)((char *)v1 + 0x4) = 0;
    }
    return t4;
}
#endif

#ifdef NON_MATCHING
// 0x802DDB04, size 0x29C. Compiles, but does not match the original code.
void btm_sec_mx_access_request(int a0, int a1, int a2, int a3, int a4, int a5, int a6) {
    void *t1;
    void *v1;
    void *t2;
    int *v2;
    int i;
    unsigned char v3;
    unsigned char v4;
    int t3;
    int i1;
    unsigned char v5;
    unsigned char v6;
    unsigned char t4;
    int t5;
    t1 = btm_find_dev(a0);
    v1 = t1;
    if (!t1) {
        t2 = btm_sec_alloc_dev(a0);
        v1 = t2;
        if (!t2) {
            if (a5) {
                ((void (*)(int, int, int))a5)(a0, a6, 3);
            }
        } else {
            v2 = btm_cb + 1636;
            for (i = 0; i < 8; i++) {
                if (*(unsigned char *)((char *)v2 + 0xe) & 128 && *(unsigned short *)((char *)v2 + 0xc) == (unsigned int)a1 && (unsigned int)*v2 == (unsigned int)a3) {
                    if (a2 && (unsigned int)v2[1] == (unsigned int)a4) {
                        goto lab31_1;
                    }
                    if (!a2 && (unsigned int)v2[2] == (unsigned int)a4) {
                        goto lab31_1;
                    }
                }
                v3 = *(unsigned char *)((char *)v2 + 0x4a);
                v2 += 15;
                if (v3 & 128 && *(unsigned short *)((char *)v2 + 0xc) == (unsigned int)a1 && (unsigned int)*v2 == (unsigned int)a3) {
                    if (a2 && (unsigned int)v2[1] == (unsigned int)a4) {
                        goto lab31_1;
                    }
                    if (!a2 && (unsigned int)v2[2] == (unsigned int)a4) {
                        goto lab31_1;
                    }
                }
                v4 = *(unsigned char *)((char *)v2 + 0x4a);
                v2 += 15;
                if (v4 & 128 && *(unsigned short *)((char *)v2 + 0xc) == (unsigned int)a1 && (unsigned int)*v2 == (unsigned int)a3) {
                    if (a2 && (unsigned int)v2[1] == (unsigned int)a4) {
                        goto lab31_1;
                    }
                    if (!a2 && (unsigned int)v2[2] == (unsigned int)a4) {
                        goto lab31_1;
                    }
                }
                v2 += 15;
            }
            v2 = 0;
            lab31_1:;
            if (!v2) {
                if (a5) {
                    ((void (*)(int, int, int))a5)(a0, a6, 4);
                }
                if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 1) {
                    LogMsg_3(0xd0000, (int)"Security Manager: MX service not found PSM:%d Proto:%d SCN:%d", a1, a3, a4);
                }
            } else {
                *(int **)v1 = v2;
                *(unsigned char *)((char *)v1 + 0x81) = *(unsigned char *)((char *)v2 + 0xe);
                *(int *)((char *)v1 + 0x4) = a5;
                *(int *)((char *)v1 + 0x8) = a6;
                *(unsigned char *)((char *)v1 + 0x80) = a2;
                *(unsigned char *)((char *)v1 + 0x76) &= 254;
                t3 = btm_sec_execute_procedure(v1);
                if ((unsigned char)t3 != 1 && a5) {
                    if (*(unsigned char *)((char *)v1 + 0x80) && *(void **)v1 && (unsigned int)*(int *)*(void **)v1 == 3) {
                        *(int *)((char *)*(void **)v1 + 0x4) = 0;
                    }
                    ((void (*)(int, int, int))a5)(a0, a6, (unsigned char)t3);
                    *(int *)((char *)v1 + 0x4) = 0;
                }
            }
        }
    } else {
        v2 = btm_cb + 1636;
        for (i1 = 0; i1 < 8; i1++) {
            if (*(unsigned char *)((char *)v2 + 0xe) & 128 && *(unsigned short *)((char *)v2 + 0xc) == (unsigned int)a1 && (unsigned int)*v2 == (unsigned int)a3) {
                if (a2 && (unsigned int)v2[1] == (unsigned int)a4) {
                    goto lab31_2;
                }
                if (!a2 && (unsigned int)v2[2] == (unsigned int)a4) {
                    goto lab31_2;
                }
            }
            v5 = *(unsigned char *)((char *)v2 + 0x4a);
            v2 += 15;
            if (v5 & 128 && *(unsigned short *)((char *)v2 + 0xc) == (unsigned int)a1 && (unsigned int)*v2 == (unsigned int)a3) {
                if (a2 && (unsigned int)v2[1] == (unsigned int)a4) {
                    goto lab31_2;
                }
                if (!a2 && (unsigned int)v2[2] == (unsigned int)a4) {
                    goto lab31_2;
                }
            }
            v6 = *(unsigned char *)((char *)v2 + 0x4a);
            v2 += 15;
            if (v6 & 128 && *(unsigned short *)((char *)v2 + 0xc) == (unsigned int)a1 && (unsigned int)*v2 == (unsigned int)a3) {
                if (a2 && (unsigned int)v2[1] == (unsigned int)a4) {
                    goto lab31_2;
                }
                if (!a2 && (unsigned int)v2[2] == (unsigned int)a4) {
                    goto lab31_2;
                }
            }
            v2 += 15;
        }
        v2 = 0;
        lab31_2:;
        if (!v2) {
            if (a5) {
                ((void (*)(int, int, int))a5)(a0, a6, 4);
            }
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 1) {
                LogMsg_3(0xd0000, (int)"Security Manager: MX service not found PSM:%d Proto:%d SCN:%d", a1, a3, a4);
            }
        } else {
            *(int **)v1 = v2;
            *(unsigned char *)((char *)v1 + 0x81) = *(unsigned char *)((char *)v2 + 0xe);
            *(int *)((char *)v1 + 0x4) = a5;
            *(int *)((char *)v1 + 0x8) = a6;
            *(unsigned char *)((char *)v1 + 0x80) = a2;
            t4 = *(unsigned char *)((char *)v1 + 0x76);
            *(unsigned char *)((char *)v1 + 0x76) &= 254;
            t5 = btm_sec_execute_procedure(v1);
            if ((unsigned char)t5 != 1 && a5) {
                if (*(unsigned char *)((char *)v1 + 0x80) && *(void **)v1 && (unsigned int)*(int *)*(void **)v1 == 3) {
                    *(int *)((char *)*(void **)v1 + 0x4) = 0;
                }
                ((void (*)(int, int, int))a5)(a0, a6, (unsigned char)t5);
                *(int *)((char *)v1 + 0x4) = 0;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802DDDA0, size 0x12C. Compiles, but does not match the original code.
void btm_sec_conn_req(int a0, int a1) {
    if (*(unsigned char *)((char *)btm_cb + 0x197a)) {
        void *t1 = btm_find_dev(a0);
        if (t1 && *(unsigned char *)((char *)t1 + 0x76) & 16) {
            if (btm_cb[1613]) {
                if (!(unsigned char)((int (*)(int, int))btm_cb[1613])(a0, a1)) {
                    void *t2 = GKI_getpoolbuf(2);
                    if (t2) {
                        btsnd_hcic_reject_conn(t2, (void *)a0, 15);
                    }
                } else {
                    memcpy(btm_cb + 2541, (const void *)a0, 6);
                    memcpy(((char *)btm_cb + 0x27ba), (const void *)a1, 3);
                    l2c_link_hci_conn_req(a0);
                }
            } else {
                memcpy(btm_cb + 2541, (const void *)a0, 6);
                memcpy(((char *)btm_cb + 0x27ba), (const void *)a1, 3);
                l2c_link_hci_conn_req(a0);
            }
        } else {
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                LogMsg_0(0xd0003, (int)"Security Manager: connect request from not paired device");
            }
            void *t3 = GKI_getpoolbuf(2);
            if (t3) {
                btsnd_hcic_reject_conn(t3, (void *)a0, 15);
            }
        }
    } else {
        if (btm_cb[1613]) {
            if (!(unsigned char)((int (*)(int, int))btm_cb[1613])(a0, a1)) {
                void *t4 = GKI_getpoolbuf(2);
                if (t4) {
                    btsnd_hcic_reject_conn(t4, (void *)a0, 15);
                }
            } else {
                memcpy(btm_cb + 2541, (const void *)a0, 6);
                memcpy(((char *)btm_cb + 0x27ba), (const void *)a1, 3);
                l2c_link_hci_conn_req(a0);
            }
        } else {
            memcpy(btm_cb + 2541, (const void *)a0, 6);
            memcpy(((char *)btm_cb + 0x27ba), (const void *)a1, 3);
            l2c_link_hci_conn_req(a0);
        }
    }
}
#endif

// 0x802DDECC, size 0x1C
void btm_sec_init(int a0) {
    *(unsigned char *)((char *)btm_cb + 0x1978) = a0;
    memset(btm_cb + 1621, 255, 6);
}

// 0x802DDEE8, size 0x40
void btm_sec_dev_reset(void) {
    if (*(unsigned char *)((char *)btm_cb + 0x1978) == 3) {
        btsnd_hcic_write_auth_enable(1);
        btsnd_hcic_write_encr_mode(1);
    }
}

// 0x802DDF28, size 0xB4
void btm_sec_abort_access_req(int a0) {
    void *t1 = btm_find_dev(a0);
    if (t1) {
        if (btm_cb[1608]) {
            ((void (*)(int, void *, void *))btm_cb[1608])(a0, ((char *)t1 + 0x22), ((char *)t1 + 0x35));
        }
        if (*(unsigned char *)((char *)t1 + 0x7f) == 4 || *(unsigned char *)((char *)t1 + 0x7f) == 1) {
            *(unsigned char *)((char *)t1 + 0x7f) = 0;
            if (*(unsigned char *)((char *)t1 + 0x80) && *(void **)t1 && (unsigned int)*(int *)*(void **)t1 == 3) {
                *(int *)((char *)*(void **)t1 + 0x4) = 0;
            }
            *(int *)((char *)t1 + 0x4) = 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x802DDFDC, size 0x2E8. Compiles, but does not match the original code.
void btm_sec_rmt_name_request_complete(int a0, int a1, int a2) {
    void *v1;
    if (a0) {
        v1 = btm_find_dev(a0);
    } else {
        int v2 = 0;
        v1 = btm_cb + 1996;
        int i;
        unsigned char v3;
        unsigned char v4;
        unsigned char v5;
        for (i = 0; i < 4; i++) {
            if (*(unsigned char *)((char *)v1 + 0x76) & 128 && *(unsigned char *)((char *)v1 + 0x7f) == 3) {
                break;
            }
            v2++;
            v3 = *(unsigned char *)((char *)v1 + 0xfe);
            v1 = (void *)((char *)v1 + 0x88);
            if (v3 & 128 && *(unsigned char *)((char *)v1 + 0x7f) == 3) {
                break;
            }
            v2++;
            v4 = *(unsigned char *)((char *)v1 + 0xfe);
            v1 = (void *)((char *)v1 + 0x88);
            if (v4 & 128 && *(unsigned char *)((char *)v1 + 0x7f) == 3) {
                break;
            }
            v2++;
            v5 = *(unsigned char *)((char *)v1 + 0xfe);
            v1 = (void *)((char *)v1 + 0x88);
            if (v5 & 128 && *(unsigned char *)((char *)v1 + 0x7f) == 3) {
                break;
            }
            v2++;
            v1 = (void *)((char *)v1 + 0x88);
        }
        if (v2 == 16) {
            v1 = 0;
        }
    }
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        unsigned char v6;
        if (v1) {
            v6 = *(unsigned char *)((char *)v1 + 0x7f);
        } else {
            v6 = 0;
        }
        LogMsg_2(0xd0003, (int)"Security Manager: rmt_name_complete status:%d State:%d", a2, v6);
    }
    if (v1) {
        if (!a2) {
            memcpy((void *)((char *)v1 + 0x35), (const void *)a1, 64);
            int *v7 = btm_cb;
            *(unsigned char *)((char *)v1 + 0x76) |= 8;
            for (int v8 = 0; v8 < 2; v8++) {
                if (v7[1611]) {
                    ((void (*)(int, void *, void *))v7[1611])(a0, (void *)((char *)v1 + 0x22), (void *)((char *)v1 + 0x35));
                }
                v7++;
            }
        }
        if (*(unsigned char *)((char *)v1 + 0x82)) {
            if (!(*(unsigned char *)((char *)v1 + 0x81) & 64) || *(unsigned char *)((char *)v1 + 0x85)) {
                *(unsigned char *)((char *)v1 + 0x82) = 0;
                if (btm_cb[1605]) {
                    ((void (*)(void *, void *, void *, void *, int))btm_cb[1605])((void *)((char *)v1 + 0x1c), (void *)((char *)v1 + 0x22), (void *)((char *)v1 + 0x35), (void *)((char *)v1 + 0x25), *(unsigned char *)((char *)v1 + 0x83));
                }
                int *v9 = btm_cb;
                for (int v10 = 0; v10 < 2; v10++) {
                    if (v9[1609]) {
                        ((void (*)(void *, void *, void *, void *, int))v9[1609])((void *)((char *)v1 + 0x1c), (void *)((char *)v1 + 0x22), (void *)((char *)v1 + 0x35), (void *)((char *)v1 + 0x25), *(unsigned char *)((char *)v1 + 0x83));
                    }
                    v9++;
                }
                if (*(unsigned char *)((char *)v1 + 0x81) & 64 && *(unsigned char *)((char *)v1 + 0x76) & 2) {
                    *(unsigned char *)((char *)v1 + 0x81) &= -81;
                    btsnd_hcic_disconnect(*(unsigned short *)((char *)v1 + 0x18), 19);
                    return;
                }
                if (*(unsigned char *)((char *)v1 + 0x7f) == 3) {
                    *(unsigned char *)((char *)v1 + 0x7f) = 0;
                    if (a2) {
                        if (*(void (**)(void *, int, int))((char *)v1 + 0x4)) {
                            (*(void (**)(void *, int, int))((char *)v1 + 0x4))((void *)((char *)v1 + 0x1c), *(int *)((char *)v1 + 0x8), 10);
                            *(int *)((char *)v1 + 0x4) = 0;
                        }
                    } else if ((unsigned char)btm_sec_execute_procedure(v1) != 1 && *(void (**)(void *, int))((char *)v1 + 0x4)) {
                        (*(void (**)(void *, int))((char *)v1 + 0x4))((void *)((char *)v1 + 0x1c), *(int *)((char *)v1 + 0x8));
                        *(int *)((char *)v1 + 0x4) = 0;
                    }
                }
            }
        } else {
            unsigned char t1 = *(unsigned char *)((char *)v1 + 0x81);
            if (t1 & 64 && *(unsigned char *)((char *)v1 + 0x76) & 2) {
                *(unsigned char *)((char *)v1 + 0x81) &= -81;
                btsnd_hcic_disconnect(*(unsigned short *)((char *)v1 + 0x18), 19);
                return;
            }
            unsigned char t2 = *(unsigned char *)((char *)v1 + 0x7f);
            if (t2 == 3) {
                *(unsigned char *)((char *)v1 + 0x7f) = 0;
                if (a2) {
                    void (*t3)(void *, int, int) = *(void (**)(void *, int, int))((char *)v1 + 0x4);
                    if (t3) {
                        t3((void *)((char *)v1 + 0x1c), *(int *)((char *)v1 + 0x8), 10);
                        *(int *)((char *)v1 + 0x4) = 0;
                    }
                } else if ((unsigned char)btm_sec_execute_procedure(v1) != 1 && *(void (**)(void *, int))((char *)v1 + 0x4)) {
                    (*(void (**)(void *, int))((char *)v1 + 0x4))((void *)((char *)v1 + 0x1c), *(int *)((char *)v1 + 0x8));
                    *(int *)((char *)v1 + 0x4) = 0;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802DE2C4, size 0x344. Compiles, but does not match the original code.
void btm_sec_auth_complete(int a0, int a1) {
    int v1 = a1;
    void *t1 = btm_find_dev_by_handle(a0);
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        unsigned char v2;
        if (t1) {
            v2 = *(unsigned char *)((char *)t1 + 0x7f);
        } else {
            v2 = 0;
        }
        LogMsg_2(0xd0003, (int)"Security Manager: auth_complete status:%d State:%d", v1, v2);
    }
    if (*(unsigned char *)((char *)btm_cb + 0x197b)) {
        *(unsigned char *)((char *)btm_cb + 0x197b) = 0;
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
            LogMsg_1(0xd0004, (int)"btm_restore_mode: Authen Enable -> %d", *(unsigned char *)((char *)btm_cb + 0x1978) == 3);
        }
        btsnd_hcic_write_auth_enable((__cntlzw(*(unsigned char *)((char *)btm_cb + 0x1978) - 3) >> 5) & 255);
    }
    if (*(unsigned char *)((char *)btm_cb + 0x197c)) {
        *(unsigned char *)((char *)btm_cb + 0x197c) = 0;
        btsnd_hcic_write_pin_type(*(unsigned char *)((char *)btm_cb + 0x20));
    }
    if (t1 && *(unsigned char *)((char *)t1 + 0x81) & 64 && !*(unsigned char *)((char *)btm_cb + 0x197d)) {
        *(unsigned char *)((char *)t1 + 0x81) &= -81;
        unsigned char t2 = *(unsigned char *)((char *)btm_cb + 0x197e);
        if (t2) {
            void *t3 = btm_find_dev_by_handle(a0);
            if (t3) {
                if (*(unsigned char *)((char *)t3 + 0x81) & 64) {
                    *(unsigned char *)((char *)btm_cb + 0x197e) = t2;
                } else {
                    unsigned char t4 = *(unsigned char *)((char *)t3 + 0x7f);
                    if (t4 != 5) {
                        *(unsigned char *)((char *)t3 + 0x7f) = 5;
                        if (!(unsigned char)btsnd_hcic_disconnect(a0, t2)) {
                            *(unsigned char *)((char *)t3 + 0x7f) = t4;
                        }
                    }
                }
            }
        }
    }
    if (t1) {
        if (*(unsigned char *)((char *)t1 + 0x7f) != 1) {
            if (btm_cb[1607] && v1) {
                ((void (*)(void *, void *, void *, int))btm_cb[1607])((void *)((char *)t1 + 0x1c), (void *)((char *)t1 + 0x22), (void *)((char *)t1 + 0x35), v1);
            }
        } else {
            if ((unsigned int)v1 == 12 && (*(unsigned char *)((char *)t1 + 0x76) & 6) == 6) {
                v1 = 0;
            }
            if (btm_cb[1607]) {
                ((void (*)(void *, void *, void *, int))btm_cb[1607])((void *)((char *)t1 + 0x1c), (void *)((char *)t1 + 0x22), (void *)((char *)t1 + 0x35), v1);
            }
            *(unsigned char *)((char *)t1 + 0x7f) = 0;
            if (*(unsigned char *)((char *)t1 + 0x81) & 64) {
                *(unsigned char *)((char *)t1 + 0x81) &= -81;
                btsnd_hcic_disconnect(*(unsigned short *)((char *)t1 + 0x18), 19);
                return;
            }
            if (v1) {
                if (*(int *)((char *)t1 + 0x4)) {
                    if (*(unsigned char *)((char *)t1 + 0x80) && *(void **)t1 && (unsigned int)*(int *)*(void **)t1 == 3) {
                        *(int *)((char *)*(void **)t1 + 0x4) = 0;
                    }
                    (*(void (**)(void *, int, int))((char *)t1 + 0x4))((void *)((char *)t1 + 0x1c), *(int *)((char *)t1 + 0x8), 10);
                    *(int *)((char *)t1 + 0x4) = 0;
                }
                btsnd_hcic_disconnect(*(unsigned short *)((char *)t1 + 0x18), 5);
                return;
            }
            *(unsigned char *)((char *)t1 + 0x76) |= 2;
            unsigned char t5 = btm_sec_execute_procedure(t1);
            if (t5 != 1 && *(int *)((char *)t1 + 0x4)) {
                if (*(unsigned char *)((char *)t1 + 0x80) && *(void **)t1 && (unsigned int)*(int *)*(void **)t1 == 3) {
                    *(int *)((char *)*(void **)t1 + 0x4) = 0;
                }
                (*(void (**)(void *, int, int))((char *)t1 + 0x4))((void *)((char *)t1 + 0x1c), *(int *)((char *)t1 + 0x8), t5);
                *(int *)((char *)t1 + 0x4) = 0;
            }
        }
    }
}
#endif

// 0x802DE608, size 0xFC, TODO: btm_sec_mkey_comp_event
#ifdef NON_MATCHING
// 0x802DE704, size 0x13C. Compiles, but does not match the original code.
void btm_sec_encrypt_change(int a0, int a1, int a2) {
    void *t1 = btm_find_dev_by_handle(a0);
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        unsigned char v1;
        if (t1) {
            v1 = *(unsigned char *)((char *)t1 + 0x7f);
        } else {
            v1 = 0;
        }
        LogMsg_2(0xd0003, (int)"Security Manager: encrypt_change status:%d State:%d", a1, v1);
    }
    if (t1) {
        if ((unsigned int)a1 == 35) {
            btm_cb[1614] = (int)t1;
            btm_cb[1627] = (int)btm_sec_collision_timeout;
            btu_start_timer(btm_cb + 1623, 22, 1);
        } else {
            if (a1) {
                if (*(void (**)(void *, int, int))((char *)t1 + 0x4)) {
                    (*(void (**)(void *, int, int))((char *)t1 + 0x4))(((char *)t1 + 0x1c), *(int *)((char *)t1 + 0x8), 10);
                    *(int *)((char *)t1 + 0x4) = 0;
                }
            } else {
                *(unsigned char *)((char *)t1 + 0x76) = *(unsigned char *)((char *)t1 + 0x76) | 6;
                if (*(unsigned char *)((char *)t1 + 0x7f) == 2) {
                    *(unsigned char *)((char *)t1 + 0x7f) = 0;
                    if ((unsigned char)btm_sec_execute_procedure(t1) != 1 && *(void (**)(void *, int))((char *)t1 + 0x4)) {
                        (*(void (**)(void *, int))((char *)t1 + 0x4))(((char *)t1 + 0x1c), *(int *)((char *)t1 + 0x8));
                        *(int *)((char *)t1 + 0x4) = 0;
                    }
                }
            }
        }
    }
}
#endif

// 0x802DE840, size 0x40
int btm_sec_is_bonding(int a0) {
    void *t1 = btm_find_dev_by_handle(a0);
    if (t1 && *(unsigned char *)((char *)t1 + 0x81) & 64) {
        return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x802DE880, size 0x480. Compiles, but does not match the original code.
void btm_sec_connected(int a0, int a1, int a2, int a3) {
    int v1 = a2;
    void *v2 = btm_find_dev(a0);
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_3(0xd0003, (int)"Security Manager: btm_sec_connected handle:%d status:%d enc_mode:%d", a1, v1, a3);
    }
    if (!v2) {
        if (v1) {
            ;
        } else {
            void *t1 = btm_sec_alloc_dev(a0);
            v2 = t1;
            if (!t1) {
                return;
            }
            if (*(unsigned char *)((char *)v2 + 0x81) & 64) {
                if (*(unsigned char *)((char *)btm_cb + 0x197b)) {
                    *(unsigned char *)((char *)btm_cb + 0x197b) = 0;
                    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
                        LogMsg_1(0xd0004, (int)"btm_restore_mode: Authen Enable -> %d", *(unsigned char *)((char *)btm_cb + 0x1978) == 3);
                    }
                    btsnd_hcic_write_auth_enable((__cntlzw(*(unsigned char *)((char *)btm_cb + 0x1978) - 3) >> 5) & 255);
                }
                if (*(unsigned char *)((char *)btm_cb + 0x197c)) {
                    *(unsigned char *)((char *)btm_cb + 0x197c) = 0;
                    btsnd_hcic_write_pin_type(*(unsigned char *)((char *)btm_cb + 0x20));
                }
            }
            switch (v1) {
            default:
                if (!(*(unsigned char *)((char *)v2 + 0x81) & 64)) {
                    if (*(int *)((char *)v2 + 0x4)) {
                        if (*(unsigned char *)((char *)v2 + 0x80) && *(void **)v2 && (unsigned int)*(int *)*(void **)v2 == 3) {
                            *(int *)((char *)*(void **)v2 + 0x4) = 0;
                        }
                        switch (v1) {
                        case 4:
                        case 8:
                        case 31:
                            (*(void (**)(void *, int, int))((char *)v2 + 0x4))((void *)((char *)v2 + 0x1c), *(int *)((char *)v2 + 0x8), 8);
                            return;
                        default:
                            (*(void (**)(void *, int, int))((char *)v2 + 0x4))((void *)((char *)v2 + 0x1c), *(int *)((char *)v2 + 0x8), 10);
                            return;
                        }
                    } else {
                        return;
                    }
                }
            case 5:
            case 6:
            case 14:
            case 23:
            case 24:
            case 34:
            case 37:
            case 38:
            case 41: {
                *(unsigned char *)((char *)v2 + 0x81) &= -81;
                *(unsigned char *)((char *)v2 + 0x76) &= -17;
                if (btm_cb[1619]) {
                    btu_stop_timer((int)(btm_cb + 1615));
                    v1 = 14;
                    btm_cb[1619] = 0;
                }
                if (*(unsigned char *)((char *)btm_cb + 0x27bf) == 14) {
                    v1 = 14;
                }
                if (btm_cb[1607]) {
                    ((void (*)(void *, void *, void *, int))btm_cb[1607])((void *)((char *)v2 + 0x1c), (void *)((char *)v2 + 0x22), (void *)((char *)v2 + 0x35), v1);
                    return;
                }
                return;
            }
            case 0: {
                if (*(unsigned char *)((char *)v2 + 0x81) & 64 && *(unsigned char *)((char *)v2 + 0x82)) {
                    *(unsigned char *)((char *)v2 + 0x82) = 0;
                    if (btm_cb[1605]) {
                        ((void (*)(void *, void *, void *, void *, int))btm_cb[1605])((void *)((char *)v2 + 0x1c), (void *)((char *)v2 + 0x22), (void *)((char *)v2 + 0x35), (void *)((char *)v2 + 0x25), *(unsigned char *)((char *)v2 + 0x83));
                    }
                    for (int v3 = 0; v3 < 2; v3++) {
                        if ((&btm_cb[v3])[1609]) {
                            ((void (*)(void *, void *, void *, void *, int))(&btm_cb[v3])[1609])((void *)((char *)v2 + 0x1c), (void *)((char *)v2 + 0x22), (void *)((char *)v2 + 0x35), (void *)((char *)v2 + 0x25), *(unsigned char *)((char *)v2 + 0x83));
                        }
                    }
                    if (btm_cb[1607]) {
                        ((void (*)(void *, void *, void *, int))btm_cb[1607])((void *)((char *)v2 + 0x1c), (void *)((char *)v2 + 0x22), (void *)((char *)v2 + 0x35), 0);
                    }
                    *(unsigned char *)((char *)v2 + 0x81) &= -81;
                    btsnd_hcic_disconnect(a1, 19);
                    return;
                }
                *(unsigned short *)((char *)v2 + 0x18) = a1;
                *(unsigned char *)((char *)v2 + 0x76) &= 248;
                if (a3) {
                    *(unsigned char *)((char *)v2 + 0x76) |= 6;
                }
                if (*(unsigned char *)((char *)btm_cb + 0x1978) == 3) {
                    *(unsigned char *)((char *)v2 + 0x76) |= 2;
                }
                *(unsigned char *)((char *)v2 + 0x84) = 0;
                if (!(*(unsigned char *)((char *)v2 + 0x76) & 8) || *(unsigned char *)((char *)v2 + 0x80)) {
                    unsigned char t2 = btm_sec_execute_procedure(v2);
                    if (t2 != 1 && *(int *)((char *)v2 + 0x4)) {
                        if (*(unsigned char *)((char *)v2 + 0x80) && *(void **)v2 && (unsigned int)*(int *)*(void **)v2 == 3) {
                            *(int *)((char *)*(void **)v2 + 0x4) = 0;
                        }
                        (*(void (**)(void *, int, int))((char *)v2 + 0x4))((void *)((char *)v2 + 0x1c), *(int *)((char *)v2 + 0x8), t2);
                        *(int *)((char *)v2 + 0x4) = 0;
                    }
                }
                break;
            }
            }
        }
    } else {
        *(int *)((char *)v2 + 0xc) = btm_cb[1629];
        btm_cb[1629]++;
        *(unsigned char *)((char *)v2 + 0x85) = 1;
        unsigned char t3 = *(unsigned char *)((char *)v2 + 0x81);
        if (t3 & 64) {
            unsigned char t4 = *(unsigned char *)((char *)btm_cb + 0x197b);
            if (t4) {
                *(unsigned char *)((char *)btm_cb + 0x197b) = 0;
                if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
                    LogMsg_1(0xd0004, (int)"btm_restore_mode: Authen Enable -> %d", *(unsigned char *)((char *)btm_cb + 0x1978) == 3);
                }
                btsnd_hcic_write_auth_enable((__cntlzw(*(unsigned char *)((char *)btm_cb + 0x1978) - 3) >> 5) & 255);
            }
            unsigned char t5 = *(unsigned char *)((char *)btm_cb + 0x197c);
            if (t5) {
                *(unsigned char *)((char *)btm_cb + 0x197c) = 0;
                btsnd_hcic_write_pin_type(*(unsigned char *)((char *)btm_cb + 0x20));
            }
        }
        switch (v1) {
        default: {
            unsigned char t6 = *(unsigned char *)((char *)v2 + 0x81);
            if (!(t6 & 64)) {
                int t7 = *(int *)((char *)v2 + 0x4);
                if (t7) {
                    if (*(unsigned char *)((char *)v2 + 0x80) && *(void **)v2 && (unsigned int)*(int *)*(void **)v2 == 3) {
                        *(int *)((char *)*(void **)v2 + 0x4) = 0;
                    }
                    switch (v1) {
                    case 4:
                    case 8:
                    case 31:
                        (*(void (**)(void *, int, int))((char *)v2 + 0x4))((void *)((char *)v2 + 0x1c), *(int *)((char *)v2 + 0x8), 8);
                        return;
                    default:
                        (*(void (**)(void *, int, int))((char *)v2 + 0x4))((void *)((char *)v2 + 0x1c), *(int *)((char *)v2 + 0x8), 10);
                        return;
                    }
                } else {
                    return;
                }
            }
        }
        case 5:
        case 6:
        case 14:
        case 23:
        case 24:
        case 34:
        case 37:
        case 38:
        case 41: {
            unsigned char t8 = *(unsigned char *)((char *)v2 + 0x81);
            *(unsigned char *)((char *)v2 + 0x81) &= -81;
            unsigned char t9 = *(unsigned char *)((char *)v2 + 0x76);
            *(unsigned char *)((char *)v2 + 0x76) &= -17;
            int t10 = btm_cb[1619];
            if (t10) {
                btu_stop_timer((int)(btm_cb + 1615));
                v1 = 14;
                btm_cb[1619] = 0;
            }
            if (*(unsigned char *)((char *)btm_cb + 0x27bf) == 14) {
                v1 = 14;
            }
            if (btm_cb[1607]) {
                ((void (*)(void *, void *, void *, int))btm_cb[1607])((void *)((char *)v2 + 0x1c), (void *)((char *)v2 + 0x22), (void *)((char *)v2 + 0x35), v1);
                return;
            }
            return;
        }
        case 0: {
            unsigned char t11 = *(unsigned char *)((char *)v2 + 0x81);
            if (t11 & 64 && *(unsigned char *)((char *)v2 + 0x82)) {
                *(unsigned char *)((char *)v2 + 0x82) = 0;
                if (btm_cb[1605]) {
                    ((void (*)(void *, void *, void *, void *, int))btm_cb[1605])((void *)((char *)v2 + 0x1c), (void *)((char *)v2 + 0x22), (void *)((char *)v2 + 0x35), (void *)((char *)v2 + 0x25), *(unsigned char *)((char *)v2 + 0x83));
                }
                for (int v4 = 0; v4 < 2; v4++) {
                    if ((&btm_cb[v4])[1609]) {
                        ((void (*)(void *, void *, void *, void *, int))(&btm_cb[v4])[1609])((void *)((char *)v2 + 0x1c), (void *)((char *)v2 + 0x22), (void *)((char *)v2 + 0x35), (void *)((char *)v2 + 0x25), *(unsigned char *)((char *)v2 + 0x83));
                    }
                }
                if (btm_cb[1607]) {
                    ((void (*)(void *, void *, void *, int))btm_cb[1607])((void *)((char *)v2 + 0x1c), (void *)((char *)v2 + 0x22), (void *)((char *)v2 + 0x35), 0);
                }
                unsigned char t12 = *(unsigned char *)((char *)v2 + 0x81);
                *(unsigned char *)((char *)v2 + 0x81) &= -81;
                btsnd_hcic_disconnect(a1, 19);
                return;
            }
            *(unsigned short *)((char *)v2 + 0x18) = a1;
            unsigned char t13 = *(unsigned char *)((char *)v2 + 0x76);
            *(unsigned char *)((char *)v2 + 0x76) &= 248;
            if (a3) {
                unsigned char t14 = *(unsigned char *)((char *)v2 + 0x76);
                *(unsigned char *)((char *)v2 + 0x76) |= 6;
            }
            if (*(unsigned char *)((char *)btm_cb + 0x1978) == 3) {
                unsigned char t15 = *(unsigned char *)((char *)v2 + 0x76);
                *(unsigned char *)((char *)v2 + 0x76) |= 2;
            }
            *(unsigned char *)((char *)v2 + 0x84) = 0;
            if (!(*(unsigned char *)((char *)v2 + 0x76) & 8) || *(unsigned char *)((char *)v2 + 0x80)) {
                unsigned char t16 = btm_sec_execute_procedure(v2);
                if (t16 != 1 && *(int *)((char *)v2 + 0x4)) {
                    if (*(unsigned char *)((char *)v2 + 0x80) && *(void **)v2 && (unsigned int)*(int *)*(void **)v2 == 3) {
                        *(int *)((char *)*(void **)v2 + 0x4) = 0;
                    }
                    (*(void (**)(void *, int, int))((char *)v2 + 0x4))((void *)((char *)v2 + 0x1c), *(int *)((char *)v2 + 0x8), t16);
                    *(int *)((char *)v2 + 0x4) = 0;
                }
            }
            break;
        }
        }
    }
}
#endif

// 0x802DED00, size 0xBC
int btm_sec_disconnect(int a0, int a1) {
    void *t1 = btm_find_dev_by_handle(a0);
    if (!t1) {
        return 5;
    }
    if (*(unsigned char *)((char *)t1 + 0x81) & 64) {
        *(unsigned char *)((char *)btm_cb + 0x197e) = a1;
        return 0;
    }
    unsigned char t2 = *(unsigned char *)((char *)t1 + 0x7f);
    if (t2 == 5) {
        return 1;
    }
    *(unsigned char *)((char *)t1 + 0x7f) = 5;
    if (!!(unsigned char)btsnd_hcic_disconnect(a0, a1)) {
        return 1;
    }
    *(unsigned char *)((char *)t1 + 0x7f) = t2;
    return 3;
}

// 0x802DEDBC, size 0x13C
void btm_sec_disconnected(int a0, int a1) {
    void *t1 = btm_find_dev_by_handle(a0);
    if (t1) {
        unsigned char *t2 = (unsigned char *)((char *)t1 + 0x81);
        if (*t2 & 64 && btm_cb[1607]) {
            if ((unsigned int)a1 == 23) {
                ((int (*)(void *, void *, void *, int))btm_cb[1607])((char *)t1 + 0x1c, (char *)t1 + 0x22, (char *)t1 + 0x35, 23);
            } else {
                ((void (*)(void *, void *, void *, int))btm_cb[1607])((char *)t1 + 0x1c, (char *)t1 + 0x22, (char *)t1 + 0x35, 5);
            }
        }
        if (btm_cb[1619]) {
            if (!memcmp(btm_cb + 1621, (char *)t1 + 0x1c, 6)) {
                btu_stop_timer((int)(btm_cb - -1615));
                btm_cb[1619] = 0;
                memset(btm_cb + 1621, 255, 6);
                if (btm_cb[1607]) {
                    char *t3 = (char *)t1;
                    ((void (*)(void *, void *, void *, int))btm_cb[1607])(t3 + 0x1c, t3 + 0x22, t3 + 0x35, 14);
                }
            }
        }
        *(unsigned short *)((char *)t1 + 0x18) = 65535;
        *(unsigned char *)((char *)t1 + 0x7f) = 0;
        *(unsigned char *)((char *)t1 + 0x76) &= 248;
        *t2 &= 128;
        *(int *)((char *)t1 + 0x4) = 0;
    }
}

#ifdef NON_MATCHING
// 0x802DEEF8, size 0x1AC. Compiles, but does not match the original code.
void btm_sec_link_key_notification(void *a0, int a1, int a2) {
    void *t1 = btm_find_dev((int)a0);
    if (!t1) {
        void *t2 = btm_sec_alloc_dev((int)a0);
        if (t2) {
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                LogMsg_6(0xd0003, (int)"btm_sec_link_key_notification()  BDA: %02x:%02x:%02x:%02x:%02x:%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
            }
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                LogMsg_1(0xd0003, (int)"                                TYPE: %d", a2);
            }
            if (*(unsigned char *)((char *)btm_cb + 0x636) < 1) {
                *(unsigned char *)((char *)t2 + 0x83) = 255;
            } else {
                *(unsigned char *)((char *)t2 + 0x83) = a2;
            }
            *(unsigned char *)((char *)t2 + 0x76) = *(unsigned char *)((char *)t2 + 0x76) | 16;
            memcpy(((char *)t2 + 0x25), (const void *)a1, 16);
            if (*(unsigned char *)((char *)t2 + 0x76) & 8) {
                if (*(unsigned char *)((char *)t2 + 0x81) & 64 && !*(unsigned char *)((char *)t2 + 0x85)) {
                    *(unsigned char *)((char *)t2 + 0x82) = 1;
                } else {
                    if (btm_cb[1605]) {
                        ((void (*)(void *, void *, void *, int, int))btm_cb[1605])(a0, ((char *)t2 + 0x22), ((char *)t2 + 0x35), a1, *(unsigned char *)((char *)t2 + 0x83));
                    }
                    int v1 = 0;
                    int *v2 = btm_cb;
                    do {
                        if (v2[1609]) {
                            ((void (*)(void *, void *, void *, int, int))v2[1609])(a0, ((char *)t2 + 0x22), ((char *)t2 + 0x35), a1, *(unsigned char *)((char *)t2 + 0x83));
                        }
                        v1 = v1 + 1;
                        v2++;
                    } while (v1 < 2);
                }
            } else {
                *(unsigned char *)((char *)t2 + 0x82) = 1;
            }
        }
    } else {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
            LogMsg_6(0xd0003, (int)"btm_sec_link_key_notification()  BDA: %02x:%02x:%02x:%02x:%02x:%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
        }
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
            LogMsg_1(0xd0003, (int)"                                TYPE: %d", a2);
        }
        if (*(unsigned char *)((char *)btm_cb + 0x636) < 1) {
            *(unsigned char *)((char *)t1 + 0x83) = 255;
        } else {
            *(unsigned char *)((char *)t1 + 0x83) = a2;
        }
        *(unsigned char *)((char *)t1 + 0x76) = *(unsigned char *)((char *)t1 + 0x76) | 16;
        memcpy(((char *)t1 + 0x25), (const void *)a1, 16);
        if (*(unsigned char *)((char *)t1 + 0x76) & 8) {
            if (*(unsigned char *)((char *)t1 + 0x81) & 64 && !*(unsigned char *)((char *)t1 + 0x85)) {
                *(unsigned char *)((char *)t1 + 0x82) = 1;
            } else {
                if (btm_cb[1605]) {
                    ((void (*)(void *, void *, void *, int, int))btm_cb[1605])(a0, ((char *)t1 + 0x22), ((char *)t1 + 0x35), a1, *(unsigned char *)((char *)t1 + 0x83));
                }
                int v3 = 0;
                int *v4 = btm_cb;
                do {
                    if (v4[1609]) {
                        ((void (*)(void *, void *, void *, int, int))v4[1609])(a0, ((char *)t1 + 0x22), ((char *)t1 + 0x35), a1, *(unsigned char *)((char *)t1 + 0x83));
                    }
                    v3 = v3 + 1;
                    v4++;
                } while (v3 < 2);
            }
        } else {
            *(unsigned char *)((char *)t1 + 0x82) = 1;
        }
    }
}
#endif

// 0x802DF0A4, size 0x130
void btm_sec_link_key_request(void *a0) {
    int tmp1[4];
    void *v2 = btm_find_dev((int)a0);
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_6(0xd0003, (int)"btm_sec_link_key_request()  BDA: %02x:%02x:%02x:%02x:%02x:%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    if (v2 && *(unsigned char *)((char *)v2 + 0x76) & 16) {
        btsnd_hcic_link_key_req_reply(a0, (int)((char *)v2 + 0x25));
        return;
    }
    if (!v2) {
        v2 = btm_sec_alloc_dev((int)a0);
    }
    if (!(*(unsigned char *)((char *)v2 + 0x81) & 64) && btm_cb[1606]) {
        if (v2) {
            if (!(unsigned char)((int (*)(void *, void *))btm_cb[1606])(a0, (void *)((char *)v2 + 0x25))) {
                btsnd_hcic_link_key_req_reply(a0, (int)((char *)v2 + 37U));
                return;
            }
        } else if (!(unsigned char)((int (*)(void *, int *))btm_cb[1606])(a0, tmp1)) {
            btsnd_hcic_link_key_req_reply(a0, (int)tmp1);
            return;
        }
    }
    btsnd_hcic_link_key_neg_reply(a0);
}

// 0x802DF1D4, size 0x74
void btm_sec_pin_code_request_timeout(void) {
    void *t1 = (void *)btm_cb;
    if (*(unsigned char *)((char *)t1 + 0x27c0) >= 4) {
        LogMsg_0(0xd0003, (int)"btm_sec_pin_code_request_timeout()");
    }
    *(int *)((char *)t1 + 0x194c) = 0;
    memset(btm_cb + 1621, 255, 6);
    btsnd_hcic_pin_code_neg_reply((void *)((char *)t1 + 0x27b4));
}

#ifdef NON_MATCHING
// 0x802DF248, size 0x35C. Compiles, but does not match the original code.
void btm_sec_pin_code_request(void *a0) {
    int v1 = 0;
    int v2 = 0;
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_6(0xd0003, (int)"btm_sec_pin_code_request()  BDA: %02x:%02x:%02x:%02x:%02x:%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    if (!*(unsigned char *)((char *)btm_cb + 0x1979) && *(unsigned char *)((char *)btm_cb + 0x20) == 1) {
        if (!btm_find_dev((int)a0)) {
            int *v3 = btm_cb + 1996;
            int i;
            for (i = 0; i < 2; i++) {
                if (*(unsigned char *)((char *)v3 + 0x76) & 128) {
                    v2++;
                    if (!(*(unsigned char *)((char *)v3 + 0xfe) & 128)) {
                        break;
                    }
                    v2++;
                    if (!(*(unsigned char *)((char *)v3 + 0x186) & 128)) {
                        break;
                    }
                    v2++;
                    if (!(*(unsigned char *)((char *)v3 + 0x20e) & 128)) {
                        break;
                    }
                    v2++;
                    if (!(*(unsigned char *)((char *)v3 + 0x296) & 128)) {
                        break;
                    }
                    v2++;
                    if (!(*(unsigned char *)((char *)v3 + 0x31e) & 128)) {
                        break;
                    }
                    v2++;
                    if (!(*(unsigned char *)((char *)v3 + 0x3a6) & 128)) {
                        break;
                    }
                    v2++;
                    if (!(*(unsigned char *)((char *)v3 + 0x42e) & 128)) {
                        break;
                    }
                } else {
                    break;
                }
                v2++;
                v3 += 272;
            }
        }
        if (v2 < 16) {
            btsnd_hcic_pin_code_req_reply(a0, *(unsigned char *)((char *)btm_cb + 0x21), (void *)((char *)btm_cb + 0x22));
            return;
        }
        btsnd_hcic_pin_code_neg_reply(a0);
        return;
    }
    void *t1 = btm_find_dev((int)a0);
    void *v4 = t1;
    if (!t1) {
        v4 = btm_sec_alloc_dev((int)a0);
    }
    memcpy(btm_cb + 1621, a0, 6);
    if (v4) {
        if (!memcmp(a0, btm_cb + 2541, 6)) {
            memcpy((void *)((char *)v4 + 0x22), (const void *)((char *)btm_cb + 0x27ba), 3);
        }
        if (*(unsigned char *)((char *)v4 + 0x81) & 64) {
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                LogMsg_0(0xd0003, (int)"btm_sec_pin_code_request bonding sending reply");
            }
            btsnd_hcic_pin_code_req_reply(a0, *(unsigned char *)((char *)btm_cb + 0x197f), btm_cb + 1632);
            if (*(unsigned char *)((char *)btm_cb + 0x197b)) {
                *(unsigned char *)((char *)btm_cb + 0x197b) = 0;
                if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
                    LogMsg_1(0xd0004, (int)"btm_sec_pin_code_request: Authen Enable -> %d", *(unsigned char *)((char *)btm_cb + 0x1978) == 3);
                }
                btsnd_hcic_write_auth_enable((__cntlzw(*(unsigned char *)((char *)btm_cb + 0x1978) - 3) >> 5) & 255);
            }
        } else if (!*(unsigned char *)((char *)btm_cb + 0x1979) && btm_cb[1604]) {
            if (!*(unsigned char *)((char *)v4 + 0x80) && (*(unsigned char *)((char *)v4 + 0x23) & 31) == 5 && *(unsigned char *)((char *)v4 + 0x24) & 64) {
                v1 = 1;
            } else {
                memcpy(btm_cb + 2541, a0, 6);
                memcpy((void *)((char *)btm_cb + 0x27ba), (const void *)((char *)v4 + 0x22), 3);
                btm_cb[1619] = (int)btm_sec_pin_code_request_timeout;
                btu_start_timer(btm_cb + 1615, 22, 60);
                ((void (*)(void *, void *, void *))btm_cb[1604])(a0, (void *)((char *)v4 + 0x22), (void *)((char *)v4 + 0x35));
            }
        } else {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    if (v1) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 2) {
            LogMsg_3(0xd0001, (int)"btm_sec_pin_code_request(): Pairing disabled:%d; PIN callback:%x, Dev Rec:%x!", *(unsigned char *)((char *)btm_cb + 0x1979), btm_cb[1604], (int)v4);
        }
        btsnd_hcic_pin_code_neg_reply(a0);
    }
}
#endif

// 0x802DF5A4, size 0x50
void btm_sec_update_clock_offset(int a0, int a1) {
    void *t1 = btm_find_dev_by_handle(a0);
    if (t1) {
        int t2 = a1 | 32768;
        *(unsigned short *)((char *)t1 + 0x1a) = t2;
        void *t3 = BTM_InqDbRead(((char *)t1 + 0x1c));
        if (t3) {
            *(unsigned short *)t3 = t2;
        }
    }
}

// 0x802DF5F4, size 0x3E0, TODO: btm_sec_execute_procedure
#ifdef NON_MATCHING
// 0x802DF9D4, size 0x11C. Compiles, but does not match the original code.
int btm_sec_start_authorization(void *a0) {
    if (!(*(unsigned char *)((char *)a0 + 0x76) & 8) && *(unsigned short *)((char *)a0 + 0x18) != 65535) {
        unsigned char t1 = *(unsigned char *)((char *)a0 + 0x7f);
        *(unsigned char *)((char *)a0 + 0x7f) = 3;
        if ((unsigned char)btm_initiate_rem_name((int)((char *)a0 + 0x1c), 0, 2, 30, 0) != 1) {
            *(unsigned char *)((char *)a0 + 0x7f) = t1;
        }
        return 1;
    }
    if (!btm_cb[1603]) {
        return 4;
    }
    if (*(void **)a0) {
        if (*(unsigned char *)((char *)a0 + 0x80)) {
        }
    }
    *(unsigned char *)((char *)a0 + 0x7f) = 4;
    int t2 = ((int (*)(void *, void *, void *))btm_cb[1603])((void *)((char *)a0 + 0x1c), (void *)((char *)a0 + 0x22), (void *)((char *)a0 + 0x35));
    if (!(unsigned char)t2) {
        *(unsigned char *)((char *)a0 + 0x7f) = 0;
        *(unsigned char *)((char *)a0 + 0x76) |= 1;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x802DFAF0, size 0xE0. Compiles, but does not match the original code.
void btm_sec_collision_timeout(void) {
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_0(0xd0003, (int)"btm_sec_collision_timeout()");
    }
    btm_cb[1627] = 0;
    int t1 = btm_cb[1614];
    unsigned char t2 = btm_sec_execute_procedure((void *)t1);
    if (t2 != 1 && *(int *)((char *)btm_cb[1614] + 0x4)) {
        if (*(unsigned char *)((char *)btm_cb[1614] + 0x80) && *(void **)btm_cb[1614] && (unsigned int)*(int *)*(void **)btm_cb[1614] == 3) {
            *(int *)((char *)*(void **)btm_cb[1614] + 0x4) = 0;
        }
        (*(void (**)(int, int, int))((char *)btm_cb[1614] + 0x4))(btm_cb[1614] + 28, *(int *)((char *)btm_cb[1614] + 0x8), t2);
        *(int *)((char *)btm_cb[1614] + 0x4) = 0;
    }
}
#endif

// 0x802DFBD0, size 0x34
int btm_read_trusted_mask(int a0) {
    void *t1 = btm_find_dev(a0);
    if (!t1) {
        return 0;
    }
    return (int)((char *)t1 + 0x10);
}
