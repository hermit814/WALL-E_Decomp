// WUDHidHost.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void WUD_DEBUGPrint(const char *, ...);
#ifdef NON_MATCHING
void OSReport(const char *, ...);
void WUDSetSniffMode(int, int);
void *WUDiGetDevInfo(int);
void WUDiMoveBottomSmpDevInfoPtr(int);
void WUDiMoveBottomStdDevInfoPtr(int);
void WUDiMoveTopOfDisconnectedSmpDevice(int);
void WUDiMoveTopOfDisconnectedStdDevice(int);
void WUDiMoveTopSmpDevInfoPtr(int);
void WUDiMoveTopStdDevInfoPtr(int);
void WUDiRemoveDevice(int);
extern int _dev_handle_notack_num[];
extern int _dev_handle_queue_size[];
extern int _dev_handle_to_bda[];
extern int _wcb[];
extern int _work[];
int memcmp(const void *, const void *, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x803459D0, size 0x598. Compiles, but does not match the original code.
void WUDHidHostCallback(int a0, int a1, int a2, int a3, int a4) {
    switch (a0) {
    case 0:
        WUD_DEBUGPrint("BTA_HH_ENABLE_EVT\n");
        _wcb[464] |= 1;
        break;
    case 1:
        WUD_DEBUGPrint("BTA_HH_DISABLE_EVT\n");
        break;
    case 2: {
        WUD_DEBUGPrint("BTA_HH_OPEN_EVT\n");
        WUD_DEBUGPrint("handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)a1 + 0x7), *(unsigned char *)a1, *(unsigned char *)((char *)a1 + 0x1), *(unsigned char *)((char *)a1 + 0x2), *(unsigned char *)((char *)a1 + 0x3), *(unsigned char *)((char *)a1 + 0x4), *(unsigned char *)((char *)a1 + 0x5));
        if (!*(unsigned char *)((char *)a1 + 0x6)) {
            void *v1;
            if (memcmp(_work + 16, (const void *)a1, 6)) {
                v1 = WUDiGetDevInfo(a1);
            } else {
                v1 = _work;
            }
            switch ((int)*(unsigned char *)((char *)v1 + 0x59)) {
            case 12:
                *(unsigned char *)((char *)_wcb + 0xc) = 18;
                break;
            case 2:
                *(unsigned char *)((char *)_wcb + 0xc) = 23;
                break;
            }
            *(unsigned char *)((char *)v1 + 0x59) = 8;
            *(unsigned char *)((char *)v1 + 0x56) = *(unsigned char *)((char *)a1 + 0x7);
            (*(unsigned char *)((char *)_wcb + 0x6e4))++;
            void *t2 = WUDiGetDevInfo(a1);
            int *v2;
            if (!t2) {
                v2 = _work;
            } else {
                v2 = (int *)t2;
            }
            _dev_handle_to_bda[*(unsigned char *)((char *)a1 + 0x7)] = (int)(v2 + 16);
            ((unsigned short *)_dev_handle_queue_size)[*(unsigned char *)((char *)a1 + 0x7)] = 0;
            ((unsigned short *)_dev_handle_notack_num)[*(unsigned char *)((char *)a1 + 0x7)] = 0;
            switch (*(unsigned char *)((char *)v2 + 0x5b)) {
            case 1:
            case 3:
                WUDiMoveTopSmpDevInfoPtr((int)v2);
                break;
            default:
                WUDiMoveTopStdDevInfoPtr((int)v2);
                break;
            }
            WUDSetSniffMode((int)(v2 + 16), 8);
            if (_wcb[444]) {
                ((void (*)(int *, int))_wcb[444])(v2, 1);
            }
        } else {
            WUD_DEBUGPrint("error code: %d\n");
            if (*(unsigned char *)((char *)_wcb + 0xc)) {
                if (!memcmp((const void *)a1, _work + 16, 6) && *(unsigned char *)((char *)_work + 0x59) == 2) {
                    if (WUDiGetDevInfo(a1) && *(unsigned char *)((char *)a1 + 0x6) == 12) {
                        WUDiRemoveDevice(a1);
                        (*(unsigned char *)((char *)_wcb + 0x6e5))--;
                    }
                    *(unsigned char *)((char *)_wcb + 0xc) = 255;
                }
            } else if (WUDiGetDevInfo(a1) && *(unsigned char *)((char *)a1 + 0x6) == 12) {
                void *t3 = WUDiGetDevInfo(a1);
                if (t3) {
                    switch (*(unsigned char *)((char *)t3 + 0x5b)) {
                    case 1:
                    case 3:
                        WUDiMoveBottomSmpDevInfoPtr((int)t3);
                        break;
                    default:
                        WUDiMoveBottomStdDevInfoPtr((int)t3);
                        break;
                    }
                }
                WUDiRemoveDevice(a1);
                (*(unsigned char *)((char *)_wcb + 0x6e5))--;
            }
        }
        break;
    }
    case 3: {
        WUD_DEBUGPrint("BTA_HH_CLOSE_EVT\n");
        (*(unsigned char *)((char *)_wcb + 0x6e4))--;
        WUD_DEBUGPrint("device handle : %d   status = %d\n", *(unsigned char *)((char *)a1 + 0x1), *(unsigned char *)a1);
        int t4 = _dev_handle_to_bda[*(unsigned char *)((char *)a1 + 0x1)];
        void *t5 = WUDiGetDevInfo(t4);
        if (t5) {
            switch (*(unsigned char *)((char *)t5 + 0x5b)) {
            case 1:
            case 3:
                WUDiMoveTopOfDisconnectedSmpDevice((int)t5);
                break;
            default:
                WUDiMoveTopOfDisconnectedStdDevice((int)t5);
                break;
            }
        }
        _dev_handle_to_bda[*(unsigned char *)((char *)a1 + 0x1)] = 0;
        ((unsigned short *)_dev_handle_queue_size)[*(unsigned char *)((char *)a1 + 0x1)] = 0;
        ((unsigned short *)_dev_handle_notack_num)[*(unsigned char *)((char *)a1 + 0x1)] = 0;
        if (_wcb[444]) {
            ((void (*)(void *, int))_wcb[444])(t5, 0);
        }
        break;
    }
    case 5:
        WUD_DEBUGPrint("BTA_HH_SET_RPT_EVT\n");
        break;
    case 4:
        WUD_DEBUGPrint("BTA_HH_GET_RPT_EVT\n");
        break;
    case 7:
        WUD_DEBUGPrint("BTA_HH_SET_PROTO_EVT\n");
        break;
    case 6:
        WUD_DEBUGPrint("BTA_HH_GET_PROTO_EVT\n");
        break;
    case 9:
        WUD_DEBUGPrint("BTA_HH_SET_IDLE_EVT\n");
        break;
    case 8:
        WUD_DEBUGPrint("BTA_HH_GET_IDLE_EVT\n");
        break;
    case 10:
        WUD_DEBUGPrint("BTA_HH_GET_DCSP_EVT\n");
        break;
    case 11: {
        WUD_DEBUGPrint("BTA_HH_ADD_DEV_EVT\n");
        WUD_DEBUGPrint("result: %d, handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)a1 + 0x6), *(unsigned char *)((char *)a1 + 0x7), *(unsigned char *)a1, *(unsigned char *)((char *)a1 + 0x1), *(unsigned char *)((char *)a1 + 0x2), *(unsigned char *)((char *)a1 + 0x3), *(unsigned char *)((char *)a1 + 0x4));
        void *t6 = WUDiGetDevInfo(a1);
        *(unsigned char *)((char *)t6 + 0x56) = *(unsigned char *)((char *)a1 + 0x7);
        _dev_handle_to_bda[*(unsigned char *)((char *)a1 + 0x7)] = (int)((char *)t6 + 0x40);
        ((unsigned short *)_dev_handle_queue_size)[*(unsigned char *)((char *)a1 + 0x7)] = 0;
        ((unsigned short *)_dev_handle_notack_num)[*(unsigned char *)((char *)a1 + 0x7)] = 0;
        break;
    }
    case 12:
        WUD_DEBUGPrint("BTA_HH_RMV_DEV_EVT\n");
        WUD_DEBUGPrint("result: %d, handle: %d, addr: %02x:%02x:%02x:%02x:%02x:%02x\n", *(unsigned char *)((char *)a1 + 0x6), *(unsigned char *)((char *)a1 + 0x7), *(unsigned char *)a1, *(unsigned char *)((char *)a1 + 0x1), *(unsigned char *)((char *)a1 + 0x2), *(unsigned char *)((char *)a1 + 0x3), *(unsigned char *)((char *)a1 + 0x4));
        break;
    case 13:
        WUD_DEBUGPrint("BTA_HH_VS_UNPLUG_EVT\n");
        break;
    case 15: {
        *(unsigned short *)((char *)_wcb + 0x744) = *(unsigned short *)a1;
        *(unsigned short *)((char *)_wcb + 0x746) = *(unsigned short *)((char *)a1 + 0x2);
        if (*(unsigned char *)((char *)_wcb + 0x6e5) < *(unsigned short *)((char *)a1 + 0x4)) {
            OSReport("WARNING: link num count is modified.\n");
            *(unsigned char *)((char *)_wcb + 0x6e5) = *(unsigned short *)((char *)a1 + 0x4);
        }
        int v3 = a1;
        for (int v4 = 0; v4 < *(unsigned short *)((char *)a1 + 0x4); v4++) {
            if (*(unsigned char *)((char *)v3 + 0x6) < 16) {
                ((unsigned short *)_dev_handle_queue_size)[*(unsigned char *)((char *)v3 + 0x6) & 255] = *(unsigned short *)((char *)v3 + 0x8);
                ((unsigned short *)_dev_handle_notack_num)[*(unsigned char *)((char *)v3 + 0x6)] = *(unsigned short *)((char *)v3 + 0xa);
            }
            v3 += 6;
        }
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80345F68, size 0x3C. Compiles, but does not match the original code.
void bta_hh_co_data(int a0, int a1, int a2, int a3, int a4, int a5) {
    if ((unsigned int)a5 == 3) {
        if (!!_wcb[443]) {
            ((void (*)(int, int, int, int *, int, int))_wcb[443])(a0, a1, a2, _wcb, a4, a5);
            return;
        }
        return;
    }
    WUD_DEBUGPrint("Invalid app_id [%d]\n", a5);
}
#endif

// 0x80345FA4, size 0x10
void bta_hh_co_open(void) {
    WUD_DEBUGPrint("bta_hh_co_open()\n");
}

// 0x80345FB4, size 0x10
void bta_hh_co_close(void) {
    WUD_DEBUGPrint("bta_hh_co_close()\n");
}

// 0x80345FC4, size 0x8
int bta_dm_co_get_compress_memory(void) {
    return 0;
}
