// btm_devctl.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void btm_db_reset(void);
void *GKI_getbuf(int);
void *GKI_getpoolbuf(int);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void btm_acl_device_down(void);
extern int btm_cb[];
void btm_discovery_db_reset(void);
void btm_inq_db_reset(void);
void btsnd_hcic_change_name(void *, int);
int btsnd_hcic_reset(void);
void btsnd_hcic_vendor_spec_cmd(void *, int, int, int);
void btsnd_hcic_write_dev_class(void *, void *);
void btsnd_hcic_write_page_tout(void *, int);
void btsnd_hcic_write_stored_key(void *, int, void *, int);
void btu_start_timer(void *, int, int);
void btu_stop_timer(int);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
char *strncpy(char *, const char *, unsigned long);
#ifdef NON_MATCHING
typedef struct xS22_0b5e { unsigned char x0; unsigned char x1; unsigned char x2; unsigned char x3; unsigned char x4; unsigned char x5; unsigned char x6; unsigned char x7; unsigned char x8; unsigned char x9; unsigned char xa; unsigned char xb; unsigned char xc; unsigned char xd; unsigned char xe; unsigned char xf; unsigned char x10; unsigned char x11; unsigned char x12; unsigned char x13; unsigned char x14; unsigned char x15; } xS22_0b5e;
int BTM_SetInquiryMode(int);
int BTM_SetInquiryScanType(int);
int BTM_SetPageScanType(int);
void LogMsg_4(int, int, int, int, int, int);
void btm_pm_reset(void);
void btm_sec_dev_reset(void);
int btsnd_hcic_delete_stored_key(void *, int);
int btsnd_hcic_read_bd_addr(void);
int btsnd_hcic_read_local_features(void);
int btsnd_hcic_read_local_ver(void);
void btsnd_hcic_read_stored_key(void *, void *, int);
int btsnd_hcic_set_afh_channels(int, int);
int btsnd_hcic_set_host_buf_size(int, int, int, int);
extern int btu_cb[];
void l2c_link_processs_num_bufs(int);
#endif

// 0x802D7BC4, size 0xA0
int btm_dev_init(void) {
    memcpy(btm_cb + 402, "\000\037\000", 3);
    *(unsigned short *)((char *)btm_cb + 0x64c) = 5120;
    btm_cb[353] = 1;
    btm_cb[360] = 2;
    btm_cb[367] = 4;
    *(unsigned short *)((char *)btm_cb + 0x654) = 52248;
    *(unsigned short *)((char *)btm_cb + 0x656) = 63;
    *(unsigned char *)((char *)btm_cb + 0x27bd) = 255;
    *(unsigned char *)((char *)btm_cb + 0x27be) = 255;
    *(unsigned char *)((char *)btm_cb + 0x64e) = 0;
    *(unsigned char *)((char *)btm_cb + 0x64f) = 5;
    btu_start_timer(btm_cb + 349, 1, 4);
    return btsnd_hcic_reset();
}

// 0x802D7C64, size 0xB0
void btm_db_reset(void) {
    int tmp1;
    *((unsigned char *)&tmp1) = 12;
    btm_inq_db_reset();
    btm_discovery_db_reset();
    int t1 = btm_cb[362];
    if (t1) {
        btm_cb[362] = 0;
        if (t1) {
            ((void (*)(int))t1)(0);
        }
    }
    int t2 = btm_cb[369];
    if (t2) {
        btm_cb[369] = 0;
        if (t2) {
            ((void (*)(int *))t2)(&tmp1);
        }
    }
    int t3 = btm_cb[376];
    if (t3) {
        btm_cb[376] = 0;
        if (t3) {
            ((void (*)(int *))t3)(&tmp1);
        }
    }
}

// 0x802D7D14, size 0x9C
void BTM_DeviceReset(int a0) {
    if (!btm_cb[355] || (unsigned int)btm_cb[355] == a0) {
        btm_acl_device_down();
        btm_db_reset();
        btm_cb[355] = a0;
        *(unsigned char *)((char *)btm_cb + 0x64e) = 0;
        *(unsigned char *)((char *)btm_cb + 0x64f) = 5;
        btu_start_timer(btm_cb + 349, 1, 4);
        btsnd_hcic_reset();
        if (btm_cb[346]) {
            ((void (*)(int))btm_cb[346])(1);
        }
    }
}

// 0x802D7DB0, size 0xA8
void BTM_SendHciReset(int a0) {
    if ((!btm_cb[355] || (unsigned int)btm_cb[355] == a0) || (unsigned int)btm_cb[392] == a0) {
        btm_acl_device_down();
        btm_db_reset();
        btm_cb[392] = a0;
        *(unsigned char *)((char *)btm_cb + 0x64e) = 0;
        *(unsigned char *)((char *)btm_cb + 0x64f) = 5;
        btu_start_timer(btm_cb + 349, 1, 4);
        btsnd_hcic_reset();
        if (btm_cb[346]) {
            ((void (*)(int))btm_cb[346])(1);
        }
    }
}

// 0x802D7E58, size 0x1C
int BTM_IsDeviceUp(void) {
    return (__cntlzw(*(unsigned char *)((char *)btm_cb + 0x64e) - 5) >> 5) & 255;
}

#ifdef NON_MATCHING
// 0x802D7E74, size 0xF0. Compiles, but does not match the original code.
int BTM_SetAfhChannels(int a0, int a1) {
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_4(0xd0002, (int)"BTM_SetAfhChannels first: %d (%d) last: %d (%d)", a0, *(unsigned char *)((char *)btm_cb + 0x27bd), a1, *(unsigned char *)((char *)btm_cb + 0x27be));
    }
    if (!(*(unsigned char *)((char *)btm_cb + 0x645) & 8) && !(*(unsigned char *)((char *)btm_cb + 0x644) & 16) && !(*(unsigned char *)((char *)btm_cb + 0x645) & 16)) {
        return 4;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x27bd) != (unsigned int)a0 || *(unsigned char *)((char *)btm_cb + 0x27be) != (unsigned int)a1) {
        unsigned char t1 = btsnd_hcic_set_afh_channels(a0, a1);
        if (!t1) {
            return 3;
        }
        *(unsigned char *)((char *)btm_cb + 0x27bd) = a0;
        *(unsigned char *)((char *)btm_cb + 0x27be) = a1;
    }
    return 0;
}
#endif

// 0x802D7F64, size 0x298, TODO: btm_dev_timeout
// 0x802D81FC, size 0x1C4, TODO: btm_reset_complete
#ifdef NON_MATCHING
// 0x802D83C0, size 0xC8. Compiles, but does not match the original code.
void btm_read_hci_buf_size_complete(void *a0) {
    if (!*(unsigned char *)a0) {
        int t1 = *(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8);
        *(unsigned short *)((char *)btu_cb + 0x7c) = t1;
        unsigned short t2 = *(unsigned char *)((char *)a0 + 0x4) + (*(unsigned char *)((char *)a0 + 0x5) << 8);
        *(unsigned short *)((char *)btu_cb + 0x7e) = (unsigned short)t1 + 4;
        l2c_link_processs_num_bufs(t2);
        btsnd_hcic_set_host_buf_size(1691, 30, 20, 10);
    }
    *(unsigned char *)((char *)btm_cb + 0x64e) = 3;
    *(unsigned char *)((char *)btm_cb + 0x64f) = 4;
    btu_start_timer(btm_cb + 349, 1, 1);
    btsnd_hcic_read_local_ver();
    btsnd_hcic_read_bd_addr();
    btm_pm_reset();
}
#endif

#ifdef NON_MATCHING
// 0x802D8488, size 0xBC. Compiles, but does not match the original code.
void btm_read_local_version_complete(void *a0) {
    if (!*(unsigned char *)a0) {
        *(unsigned char *)((char *)btm_cb + 0x636) = *(unsigned char *)((char *)a0 + 0x1);
        *(unsigned short *)((char *)btm_cb + 0x638) = *(unsigned char *)((char *)a0 + 0x2) + (*(unsigned char *)((char *)a0 + 0x3) << 8);
        *(unsigned char *)((char *)btm_cb + 0x63a) = *(unsigned char *)((char *)a0 + 0x4);
        *(unsigned short *)((char *)btm_cb + 0x63c) = *(unsigned char *)((char *)a0 + 0x5) + (*(unsigned char *)((char *)a0 + 0x6) << 8);
        *(unsigned short *)((char *)btm_cb + 0x63e) = *(unsigned char *)((char *)a0 + 0x7) + (*(unsigned char *)((char *)a0 + 0x8) << 8);
    }
    *(unsigned char *)((char *)btm_cb + 0x64e) = 4;
    *(unsigned char *)((char *)btm_cb + 0x64f) = 4;
    btu_start_timer(btm_cb + 349, 1, 1);
    btsnd_hcic_read_local_features();
}
#endif

#ifdef NON_MATCHING
// 0x802D8544, size 0x4FC. Compiles, but does not match the original code.
void btm_read_local_features_complete(void *a0) {
    int t1 = btm_cb[355];
    btm_cb[355] = 0;
    if (!*(unsigned char *)a0) {
        *(unsigned char *)((char *)btm_cb + 0x64e) = 5;
        unsigned char t2 = *(unsigned char *)((char *)a0 + 0x1);
        *(unsigned char *)((char *)btm_cb + 0x640) = t2;
        *(unsigned char *)((char *)btm_cb + 0x641) = *(unsigned char *)((char *)a0 + 0x2);
        *(unsigned char *)((char *)btm_cb + 0x642) = *(unsigned char *)((char *)a0 + 0x3);
        *(unsigned char *)((char *)btm_cb + 0x643) = *(unsigned char *)((char *)a0 + 0x4);
        *(unsigned char *)((char *)btm_cb + 0x644) = *(unsigned char *)((char *)a0 + 0x5);
        *(unsigned char *)((char *)btm_cb + 0x645) = *(unsigned char *)((char *)a0 + 0x6);
        *(unsigned char *)((char *)btm_cb + 0x646) = *(unsigned char *)((char *)a0 + 0x7);
        *(unsigned char *)((char *)btm_cb + 0x647) = *(unsigned char *)((char *)a0 + 0x8);
        *(unsigned short *)((char *)btm_cb + 0x654) = 24;
        if (t2 & 1) {
            *(unsigned short *)((char *)btm_cb + 0x654) = 24;
            *(unsigned short *)((char *)btm_cb + 0x654) |= 3072;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x640) & 2) {
            *(unsigned short *)((char *)btm_cb + 0x654) |= 49152;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x636) >= 3) {
            if (!(*(unsigned char *)((char *)btm_cb + 0x643) & 2)) {
                *(unsigned short *)((char *)btm_cb + 0x654) |= 4354;
            }
            if (!(*(unsigned char *)((char *)btm_cb + 0x643) & 4)) {
                *(unsigned short *)((char *)btm_cb + 0x654) |= 8708;
            }
            if (*(unsigned char *)((char *)btm_cb + 0x643) & 2 || *(unsigned char *)((char *)btm_cb + 0x643) & 4) {
                if (!(*(unsigned char *)((char *)btm_cb + 0x644) & 128)) {
                    *(unsigned short *)((char *)btm_cb + 0x654) |= 768;
                }
                if (!(*(unsigned char *)((char *)btm_cb + 0x645) & 1)) {
                    *(unsigned short *)((char *)btm_cb + 0x654) |= 12288;
                }
            }
        }
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
            LogMsg_1(0xd0004, (int)"Local supported ACL packet types: 0x%04x", *(unsigned short *)((char *)btm_cb + 0x654));
        }
        *(unsigned short *)((char *)btm_cb + 0x656) = 0;
        *(unsigned char *)((char *)btm_cb + 0x1908) = 0;
        if (*(unsigned char *)((char *)btm_cb + 0x641) & 8) {
            *(unsigned short *)((char *)btm_cb + 0x656) = 1;
            if (*(unsigned char *)((char *)btm_cb + 0x641) & 16) {
                *(unsigned short *)((char *)btm_cb + 0x656) = 1;
                *(unsigned short *)((char *)btm_cb + 0x656) |= 2;
            }
            if (*(unsigned char *)((char *)btm_cb + 0x641) & 32) {
                *(unsigned short *)((char *)btm_cb + 0x656) |= 4;
            }
        }
        if (*(unsigned char *)((char *)btm_cb + 0x643) & 128) {
            *(unsigned short *)((char *)btm_cb + 0x656) |= 8;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x644) & 1) {
            *(unsigned short *)((char *)btm_cb + 0x656) |= 16;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x644) & 2) {
            *(unsigned short *)((char *)btm_cb + 0x656) |= 32;
        }
        unsigned short t3 = *(unsigned short *)((char *)btm_cb + 0x656);
        if (t3 & 56) {
            *(unsigned char *)((char *)btm_cb + 0x1908) = 1;
            if (*(unsigned char *)((char *)btm_cb + 0x645) & 32) {
                if (!(*(unsigned char *)((char *)btm_cb + 0x645) & 128)) {
                    *(unsigned short *)((char *)btm_cb + 0x656) |= 256;
                }
            } else {
                *(unsigned short *)((char *)btm_cb + 0x656) |= 320;
            }
            if (*(unsigned char *)((char *)btm_cb + 0x645) & 64) {
                if (!(*(unsigned char *)((char *)btm_cb + 0x645) & 128)) {
                    *(unsigned short *)((char *)btm_cb + 0x656) |= 512;
                }
            } else {
                *(unsigned short *)((char *)btm_cb + 0x656) |= 640;
            }
        }
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
            LogMsg_1(0xd0004, (int)"Local supported SCO packet types: 0x%04x", *(unsigned short *)((char *)btm_cb + 0x656));
        }
        if (*(unsigned char *)((char *)btm_cb + 0x640) & 32) {
            *(unsigned short *)((char *)btm_cb + 0x4c4) |= 1;
        } else {
            *(unsigned short *)((char *)btm_cb + 0x4c4) &= 65534;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x640) & 64) {
            *(unsigned short *)((char *)btm_cb + 0x4c4) |= 2;
        } else {
            *(unsigned short *)((char *)btm_cb + 0x4c4) &= -3;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x640) & 128) {
            *(unsigned short *)((char *)btm_cb + 0x4c4) |= 4;
        } else {
            *(unsigned short *)((char *)btm_cb + 0x4c4) &= -5;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x641) & 1) {
            *(unsigned short *)((char *)btm_cb + 0x4c4) |= 8;
        } else {
            *(unsigned short *)((char *)btm_cb + 0x4c4) &= -9;
        }
        btm_sec_dev_reset();
        unsigned char t4 = *(unsigned char *)((char *)btm_cb + 0x27be);
        if (t4 != 255) {
            unsigned char t5 = *(unsigned char *)((char *)btm_cb + 0x27bd);
            *(unsigned char *)((char *)btm_cb + 0x27bd) = 255;
            *(unsigned char *)((char *)btm_cb + 0x27be) = 255;
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
                LogMsg_4(0xd0002, (int)"BTM_SetAfhChannels first: %d (%d) last: %d (%d)", t5, 255, t4, 255);
            }
            if ((*(unsigned char *)((char *)btm_cb + 0x645) & 8 || *(unsigned char *)((char *)btm_cb + 0x644) & 16) || *(unsigned char *)((char *)btm_cb + 0x645) & 16) {
                if (*(unsigned char *)((char *)btm_cb + 0x27bd) != (unsigned int)t5 || *(unsigned char *)((char *)btm_cb + 0x27be) != (unsigned int)t4) {
                    if ((unsigned char)btsnd_hcic_set_afh_channels(t5, t4)) {
                        *(unsigned char *)((char *)btm_cb + 0x27bd) = t5;
                        *(unsigned char *)((char *)btm_cb + 0x27be) = t4;
                    }
                }
            }
        }
        if (*(unsigned char *)((char *)btm_cb + 0x643) & 64) {
            BTM_SetInquiryMode(1);
        }
        BTM_SetPageScanType(1);
        BTM_SetInquiryScanType(1);
        if (btm_cb[346]) {
            ((void (*)(int))btm_cb[346])(0);
        }
        if (t1) {
            ((void (*)(int))t1)(0);
        }
    }
}
#endif

// 0x802D8A40, size 0xB8
int BTM_SetLocalDeviceName(int a0) {
    void *t2;
    void *t1;
    int v3;
    int v2;
    int v1;
    if (!a0) {
        v3 = 5;
    } else {
        t1 = (void *)btm_cb;
        if (*(unsigned char *)((char *)t1 + 0x64e) <= 1) {
            v2 = 12;
        } else {
            t2 = GKI_getpoolbuf(2);
            if (t2) {
                if ((unsigned int)t1 != (unsigned int)a0) {
                    memset(t1, 0, 32);
                    strncpy((char *)t1, (const char *)a0, 31);
                }
                btsnd_hcic_change_name(t2, (int)t1);
                v1 = 1;
            } else {
                v1 = 3;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    return v3;
}

// 0x802D8AF8, size 0x8C
void btm_read_local_name_complete(int a0) {
    int t1 = btm_cb[362];
    btu_stop_timer((int)(btm_cb + 356));
    btm_cb[362] = 0;
    if (t1) {
        if (!*(unsigned char *)a0) {
            ((void (*)(int))t1)(a0 + 1);
        } else {
            ((void (*)(int))t1)(0);
        }
    }
}

// 0x802D8B84, size 0x40
int BTM_ReadLocalDeviceAddr(int a0) {
    if (a0) {
        ((void (*)(int *))a0)(btm_cb + 396);
    }
    return 0;
}

// 0x802D8BC4, size 0x48
void btm_read_local_addr_complete(int a0) {
    if (*(unsigned char *)a0) {
        return;
    }
    *(unsigned char *)((char *)btm_cb + 0x635) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)btm_cb + 0x634) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)btm_cb + 0x633) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)btm_cb + 0x632) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)btm_cb + 0x631) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)btm_cb + 0x630) = *(unsigned char *)((char *)a0 + 0x6);
}

#ifdef NON_MATCHING
// 0x802D8C0C, size 0x4C. Compiles, but does not match the original code.
int BTM_ReadLocalVersion(void *a0) {
    if (*(unsigned char *)((char *)btm_cb + 0x64e) < 4) {
        return 12;
    }
    unsigned short t1 = *(unsigned short *)((char *)btm_cb + 0x638);
    *(unsigned short *)a0 = *(unsigned short *)((char *)btm_cb + 0x636);
    *(unsigned short *)((char *)a0 + 0x2) = t1;
    unsigned short t2 = *(unsigned short *)((char *)btm_cb + 0x63c);
    *(unsigned short *)((char *)a0 + 0x4) = *(unsigned short *)((char *)btm_cb + 0x63a);
    *(unsigned short *)((char *)a0 + 0x6) = t2;
    *(unsigned short *)((char *)a0 + 0x8) = *(unsigned short *)((char *)btm_cb + 0x63e);
    return 0;
}
#endif

// 0x802D8C58, size 0x80
int BTM_SetDeviceClass(int a0) {
    memcpy(btm_cb + 402, (const void *)a0, 3);
    int v2;
    if (*(unsigned char *)((char *)btm_cb + 0x64e) <= 1) {
        v2 = 12;
    } else {
        void *t1 = GKI_getpoolbuf(2);
        int v1;
        if (t1) {
            btsnd_hcic_write_dev_class(t1, (void *)a0);
            v1 = 0;
        } else {
            v1 = 3;
        }
        v2 = v1;
    }
    return v2;
}

// 0x802D8CD8, size 0x10
int BTM_ReadDeviceClass(void) {
    return (int)(btm_cb + 402);
}

// 0x802D8CE8, size 0x10
int BTM_ReadLocalFeatures(void) {
    return (int)(btm_cb + 400);
}

// 0x802D8CF8, size 0x18
int BTM_RegisterForDeviceStatusNotif(int a0) {
    int t1 = btm_cb[346];
    btm_cb[346] = a0;
    return t1;
}

// 0x802D8D10, size 0xFC
int BTM_VendorSpecificCommand(int a0, int a1, int a2, bool a3) {
    char *t2;
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_2(0xd0003, (int)"BTM: BTM_VendorSpecificCommand: Opcode: 0x%04X, ParamLen: %i.", a0, a1);
    }
    unsigned char *t3 = (unsigned char *)((char *)btm_cb + 0x650);
    if (*t3) {
        t2 = (char *)btm_cb;
        if (*(unsigned char *)(t2 + 0x27c0) >= 4) {
            LogMsg_0(0xd0003, (int)"BTM: Unable to send vendor specific command (controller is busy).");
        }
        return 2;
    }
    void *t1 = GKI_getbuf((unsigned short)(a1 + 11));
    if (t1) {
        btm_cb[391] = a3;
        if (a3) {
            *t3 = 1;
        }
        btsnd_hcic_vendor_spec_cmd(t1, a0, a1, a2);
        if (a3) {
            return 1;
        } else {
            return 0;
        }
    } else {
        return 3;
    }
}

#ifdef NON_MATCHING
// 0x802D8E0C, size 0x6C. Compiles, but does not match the original code.
void btm_vsc_complete(int a0, int a1, int a2) {
    int tmp1;
    int tmp2[68];
    int t1 = btm_cb[391];
    *(unsigned char *)((char *)btm_cb + 0x650) = 0;
    btm_cb[391] = 0;
    if (t1) {
        *((unsigned short *)&tmp1) = a1;
        *(unsigned short *)((char *)&tmp1 + 0x2) = a2;
        memcpy(tmp2, (const void *)a0, a2);
        ((void (*)(int *))t1)(&tmp1);
    }
}
#endif

// 0x802D8E78, size 0x38
int BTM_RegisterForVSEvents(int a0) {
    if (btm_cb[347] && a0) {
        return 2;
    } else {
        btm_cb[347] = a0;
        return 0;
    }
}

// 0x802D8EB0, size 0x98
void btm_vendor_specific_evt(int a0, int a1) {
    void *t1 = (void *)btm_cb;
    if (*(unsigned short *)((char *)t1 + 0x63c) != 18 && *(unsigned char *)((char *)t1 + 0x27c0) >= 4) {
        LogMsg_0(0xd0003, (int)"BTM Event: Received a vendor specific event from controller");
    }
    *(int *)((char *)t1 + 0x61c) = 0;
    *(unsigned char *)((char *)t1 + 0x650) = 0;
    if (*(void (**)(int, int))((char *)t1 + 0x56c)) {
        (*(void (**)(int, int))((char *)t1 + 0x56c))(a1, a0);
    }
}

// 0x802D8F48, size 0xA0
int BTM_WritePageTimeout(int a0) {
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_1(0xd0003, (int)"BTM: BTM_WritePageTimeout: Timeout: %d.", a0);
    }
    *(unsigned short *)((char *)btm_cb + 0x64c) = a0 * 625 / 1000;
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        btsnd_hcic_write_page_tout(t1, a0);
        return 0;
    }
    return 3;
}

#ifdef NON_MATCHING
// 0x802D8FE8, size 0xD8. Compiles, but does not match the original code.
int BTM_ReadStoredLinkKey(int a0, int a1) {
    int v2 = 0;
    void *v3 = (void *)(a0);
    if (btm_cb[348]) {
        return 2;
    }
    if (!a0) {
        v2 = 1;
        int tmp1[3];
        v3 = (void *)tmp1;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        char *v4 = (char *)"FALSE";
        if (v2) {
            v4 = (char *)"TRUE";
        }
        LogMsg_1(0xd0003, (int)"BTM: BTM_ReadStoredLinkKey: Read_All: %s", (int)v4);
    }
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        btm_cb[348] = a1;
        btsnd_hcic_read_stored_key(t1, (void *)v3, v2);
        return 0;
    }
    return 3;
}
#endif

// 0x802D90C0, size 0xD0
int BTM_WriteStoredLinkKey(int a0, int a1, int a2, int a3) {
    if (!btm_cb[348] == 0) {
        return 2;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_1(0xd0003, (int)"BTM: BTM_WriteStoredLinkKey: num_keys: %d", a0);
    }
    if ((unsigned int)a0 > 11) {
        a0 = 11;
    }
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        btm_cb[348] = a3;
        btsnd_hcic_write_stored_key(t1, a0, (void *)a1, a2);
        return 0;
    } else {
        return 3;
    }
}

#ifdef NON_MATCHING
// 0x802D9190, size 0xD0. Compiles, but does not match the original code.
int BTM_DeleteStoredLinkKey(int a0, int a1) {
    int v2 = 0;
    void *v3 = (void *)(a0);
    if (btm_cb[348]) {
        return 2;
    }
    if (!a0) {
        v2 = 1;
        int tmp1[3];
        v3 = (void *)tmp1;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        char *v4 = (char *)"FALSE";
        if (v2) {
            v4 = (char *)"TRUE";
        }
        LogMsg_1(0xd0003, (int)"BTM: BTM_DeleteStoredLinkKey: delete_all_flag: %s", (int)v4);
    }
    btm_cb[348] = a1;
    if (!(unsigned char)btsnd_hcic_delete_stored_key((void *)v3, v2)) {
        return 3;
    }
    return 0;
}
#endif

// 0x802D9260, size 0x7C
void btm_read_stored_link_key_complete(void *a0) {
    int t1 = btm_cb[348];
    btm_cb[348] = 0;
    if (t1) {
        int tmp1[2];
        *(unsigned char *)tmp1 = 2;
        *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)a0;
        *(unsigned short *)((char *)tmp1 + 0x2) = *(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8);
        *(unsigned short *)((char *)tmp1 + 0x4) = *(unsigned char *)((char *)a0 + 0x3) + (*(unsigned char *)((char *)a0 + 0x4) << 8);
        ((void (*)(int *))t1)(tmp1);
    }
}

// 0x802D92DC, size 0x5C
void btm_write_stored_link_key_complete(void *a0) {
    int t1 = btm_cb[348];
    btm_cb[348] = 0;
    if (t1) {
        int tmp1;
        *((unsigned char *)&tmp1) = 3;
        *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned char *)a0;
        *(unsigned char *)((char *)&tmp1 + 0x2) = *(unsigned char *)((char *)a0 + 0x1);
        ((void (*)(int *))t1)(&tmp1);
    }
}

// 0x802D9338, size 0x68
void btm_delete_stored_link_key_complete(void *a0) {
    int t1 = btm_cb[348];
    btm_cb[348] = 0;
    if (t1) {
        int tmp1;
        *((unsigned char *)&tmp1) = 4;
        *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned char *)a0;
        *(unsigned short *)((char *)&tmp1 + 0x2) = *(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8);
        ((void (*)(int *))t1)(&tmp1);
    }
}

#ifdef NON_MATCHING
// 0x802D93A0, size 0x18C. Compiles, but does not match the original code.
void btm_return_link_keys_evt(void *a0) {
    int t1 = btm_cb[348];
    if (t1) {
        for (int v1 = 0; (unsigned char)v1 < (unsigned int)*(unsigned char *)((char *)a0 + 0x1); v1++) {
            unsigned char t2 = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x0;
            unsigned char t3 = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x1;
            unsigned char t4 = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x2;
            unsigned char t5 = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x3;
            unsigned char t6 = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x4;
            unsigned char t7 = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x5;
            char loc_17[9];
            loc_17[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x6;
            char loc_16[1];
            loc_16[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x7;
            char loc_15[1];
            loc_15[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x8;
            char loc_14[1];
            loc_14[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x9;
            char loc_13[1];
            loc_13[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xa;
            char loc_12[1];
            loc_12[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xb;
            char loc_11[1];
            loc_11[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xc;
            char loc_10[1];
            loc_10[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xd;
            char loc_f[1];
            loc_f[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xe;
            char loc_e[1];
            loc_e[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xf;
            char loc_d[1];
            loc_d[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x10;
            char loc_c[1];
            loc_c[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x11;
            char loc_b[1];
            loc_b[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x12;
            char loc_a[1];
            loc_a[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x13;
            char loc_9[1];
            loc_9[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x14;
            char loc_8[1];
            loc_8[0] = ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x15;
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x0 = t7;
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x1 = t6;
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x2 = t5;
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x3 = t4;
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x4 = t3;
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x5 = t2;
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x6 = loc_8[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x7 = loc_9[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x8 = loc_a[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x9 = loc_b[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xa = loc_c[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xb = loc_d[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xc = loc_e[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xd = loc_f[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xe = loc_10[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].xf = loc_11[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x10 = loc_12[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x11 = loc_13[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x12 = loc_14[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x13 = loc_15[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x14 = loc_16[0];
            ((xS22_0b5e *)((char *)a0 + 0x2))[v1].x15 = loc_17[0];
        }
        ((void (*)())t1)();
    }
}
#endif

// 0x802D952C, size 0x20
void btm_report_device_status(int a0) {
    if (!btm_cb[346]) {
        return;
    }
    ((void (*)(int, int *))btm_cb[346])(a0, btm_cb);
}
