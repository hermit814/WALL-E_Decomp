// rfc_ts_frames.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void rfc_send_buf_uih(void *a0, int a1, void *a2);
void *GKI_getpoolbuf(int);
#ifdef NON_MATCHING
void rfc_send_test(int a0, int a1, void *a2);
void GKI_freebuf(void *);
int L2CA_DataWrite(int, void *);
void LogMsg_0(int, int);
void LogMsg_2(int, int, int, int);
int rfc_calc_fcs(int, void *);
extern int rfc_cb[];
void rfc_check_send_cmd(void *, int);
void rfc_process_fcoff(void *, int);
void rfc_process_fcon(void *, int);
void rfc_process_msc(int, int, void *);
void rfc_process_nsc(int, int);
void rfc_process_pn(void *, int, void *);
void rfc_process_rls(int, int, void *);
void rfc_process_rpn(int, int, int, void *);
void rfc_process_test_rsp(int, int);
#endif

#ifdef NON_MATCHING
// 0x802F2348, size 0xB0. Compiles, but does not match the original code.
void rfc_send_sabme(void *a0, int a1) {
    int v1 = 1;
    if (!*(unsigned char *)((char *)a0 + 0x6d)) {
        v1 = 0;
    }
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x4) = 9;
        *(unsigned char *)((char *)t1 + 0x11) = (((v1 & 127) << 1) | 1) | ((a1 & 255) << 2);
        *(unsigned char *)((char *)t1 + 0x12) = 63;
        *(unsigned char *)((char *)t1 + 0x13) = 1;
        int t2 = rfc_calc_fcs(3, (void *)((char *)t1 + 0x11));
        *(unsigned short *)((char *)t1 + 0x2) = 4;
        *(unsigned char *)((char *)t1 + 0x14) = t2;
        rfc_check_send_cmd(a0, (int)t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F23F8, size 0xB0. Compiles, but does not match the original code.
void rfc_send_ua(void *a0, int a1) {
    int v1 = 1;
    if (*(unsigned char *)((char *)a0 + 0x6d)) {
        v1 = 0;
    }
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x4) = 9;
        *(unsigned char *)((char *)t1 + 0x11) = (((v1 & 127) << 1) | 1) | ((a1 & 255) << 2);
        *(unsigned char *)((char *)t1 + 0x12) = 115;
        *(unsigned char *)((char *)t1 + 0x13) = 1;
        int t2 = rfc_calc_fcs(3, (void *)((char *)t1 + 0x11));
        *(unsigned short *)((char *)t1 + 0x2) = 4;
        *(unsigned char *)((char *)t1 + 0x14) = t2;
        rfc_check_send_cmd(a0, (int)t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F24A8, size 0xC4. Compiles, but does not match the original code.
void rfc_send_dm(void *a0, int a1, int a2) {
    int v1 = 1;
    if (*(unsigned char *)((char *)a0 + 0x6d)) {
        v1 = 0;
    }
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x2) = 4;
        *(unsigned short *)((char *)t1 + 0x4) = 9;
        *(unsigned char *)((char *)t1 + 0x11) = (((v1 & 127) << 1) | 1) | ((a1 & 255) << 2);
        *(unsigned char *)((char *)t1 + 0x12) = (((-a2 | a2) >> 31) & 16) | 15;
        *(unsigned char *)((char *)t1 + 0x13) = 1;
        *(unsigned char *)((char *)t1 + 0x14) = rfc_calc_fcs(3, (void *)((char *)t1 + 0x11));
        rfc_check_send_cmd(a0, (int)t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F256C, size 0xB0. Compiles, but does not match the original code.
void rfc_send_disc(void *a0, int a1) {
    int v1 = 1;
    if (!*(unsigned char *)((char *)a0 + 0x6d)) {
        v1 = 0;
    }
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x4) = 9;
        *(unsigned char *)((char *)t1 + 0x11) = (((v1 & 127) << 1) | 1) | ((a1 & 255) << 2);
        *(unsigned char *)((char *)t1 + 0x12) = 83;
        *(unsigned char *)((char *)t1 + 0x13) = 1;
        int t2 = rfc_calc_fcs(3, (void *)((char *)t1 + 0x11));
        *(unsigned short *)((char *)t1 + 0x2) = 4;
        *(unsigned char *)((char *)t1 + 0x14) = t2;
        rfc_check_send_cmd(a0, (int)t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F261C, size 0x198. Compiles, but does not match the original code.
void rfc_send_buf_uih(void *a0, int a1, void *a2) {
    int v1 = 1;
    if (!*(unsigned char *)((char *)a0 + 0x6d)) {
        v1 = 0;
    }
    unsigned short t1 = *(unsigned short *)((char *)a2 + 0x4);
    int t2 = (v1 & 127) << 1;
    *(unsigned short *)((char *)a2 + 0x4) -= 3;
    if (*(unsigned short *)((char *)a2 + 0x2) > 127) {
        *(unsigned short *)((char *)a2 + 0x4) = (unsigned short)*(unsigned short *)((char *)a2 + 0x4) - 1;
    }
    unsigned char v2;
    if (a1) {
        v2 = (unsigned char)*(unsigned short *)((char *)a2 + 0x6);
    } else {
        v2 = 0;
    }
    if (v2) {
        (*(unsigned short *)((char *)a2 + 0x4))--;
    }
    unsigned short t3 = *(unsigned short *)((char *)a2 + 0x4);
    *(unsigned char *)((char *)a2 + t3 + 0x8) = (t2 | 1) | ((a1 & 255) << 2);
    *(unsigned char *)((char *)a2 + t3 + 0x9) = (((-v2 | v2) >> 31) & 16) | 239;
    unsigned short t4 = *(unsigned short *)((char *)a2 + 0x2);
    void *v3;
    if (t4 <= 127) {
        *(unsigned char *)((char *)a2 + t3 + 0xa) = ((t4 & 65535) << 1) | 1;
        *(unsigned short *)((char *)a2 + 0x2) += 3;
        v3 = (void *)(((char *)a2 + t3) + 10 + 1);
    } else {
        *(unsigned char *)((char *)a2 + t3 + 0xa) = (t4 & 127) << 1;
        *(unsigned char *)((char *)a2 + t3 + 0xb) = *(unsigned short *)((char *)a2 + 0x2) >> 7;
        *(unsigned short *)((char *)a2 + 0x2) += 4;
        v3 = (void *)(((char *)a2 + t3) + 10 + 2);
    }
    if (v2) {
        *(unsigned char *)v3 = v2;
        (*(unsigned short *)((char *)a2 + 0x2))++;
    }
    int t6 = (int)((char *)a2 + *(unsigned short *)((char *)a2 + 0x4)) + (*(unsigned short *)((char *)a2 + 0x2))++;
    *(unsigned char *)((char *)t6 + 0x8) = rfc_calc_fcs(2, (void *)(((char *)a2 + *(unsigned short *)((char *)a2 + 0x4)) + 8));
    if (!a1) {
        rfc_check_send_cmd(a0, (int)a2);
        return;
    }
    L2CA_DataWrite(*(unsigned short *)((char *)a0 + 0x68), a2);
}
#endif

#ifdef NON_MATCHING
// 0x802F27B4, size 0xE8. Compiles, but does not match the original code.
void rfc_send_pn(int a0, int a1, int a2, int a3, int a4, int a5) {
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x4) = 12;
        *(unsigned char *)((char *)t1 + 0x14) = (((-a2 | a2) >> 31) & 2) | 129;
        *(unsigned char *)((char *)t1 + 0x15) = 17;
        *(unsigned char *)((char *)t1 + 0x16) = a1;
        *(unsigned char *)((char *)t1 + 0x17) = a4;
        void *v1;
        if (a2) {
            *(unsigned char *)((char *)t1 + 0x18) = 0;
            v1 = ((char *)t1 + 0x19);
        } else {
            *(unsigned char *)((char *)t1 + 0x18) = *(unsigned char *)((char *)rfc_cb + 0xb);
            v1 = ((char *)t1 + 0x19);
        }
        *(unsigned char *)v1 = 0;
        *(unsigned char *)((char *)v1 + 0x1) = a3;
        *(unsigned char *)((char *)v1 + 0x2) = (a3 >> 8) & 255;
        *(unsigned char *)((char *)v1 + 0x3) = 0;
        *(unsigned char *)((char *)v1 + 0x4) = a5;
        *(unsigned short *)((char *)t1 + 0x2) = 10;
        rfc_send_buf_uih((void *)a0, 0, t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F289C, size 0x84. Compiles, but does not match the original code.
void rfc_send_fcon(int a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x2) = 2;
        *(unsigned short *)((char *)t1 + 0x4) = 12;
        *(unsigned char *)((char *)t1 + 0x14) = (((-a1 | a1) >> 31) & 2) | 161;
        *(unsigned char *)((char *)t1 + 0x15) = 1;
        rfc_send_buf_uih((void *)a0, 0, t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F2920, size 0x84. Compiles, but does not match the original code.
void rfc_send_fcoff(int a0, int a1) {
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x2) = 2;
        *(unsigned short *)((char *)t1 + 0x4) = 12;
        *(unsigned char *)((char *)t1 + 0x14) = (((-a1 | a1) >> 31) & 2) | 97;
        *(unsigned char *)((char *)t1 + 0x15) = 1;
        rfc_send_buf_uih((void *)a0, 0, t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F29A4, size 0x120. Compiles, but does not match the original code.
void rfc_send_msc(int a0, int a1, int a2, void *a3) {
    unsigned char t1 = *(unsigned char *)a3;
    unsigned char t2 = *(unsigned char *)((char *)a3 + 0x1);
    void *t3 = GKI_getpoolbuf(2);
    if (t3) {
        *(unsigned short *)((char *)t3 + 0x4) = 12;
        unsigned char t4 = (t2 != 0) + 2;
        *(unsigned char *)((char *)t3 + 0x14) = (((-a2 | a2) >> 31) & 2) | 225;
        int t5 = t1 & 1;
        *(unsigned char *)((char *)t3 + 0x15) = (t4 << 1) | 1;
        int t6 = (t1 >> 1) & 1;
        int t7 = -t5;
        *(unsigned char *)((char *)t3 + 0x16) = ((a1 & 255) << 2) | 3;
        *(unsigned char *)((char *)t3 + 0x17) = ((-((t1 >> 3) & 1) & 128) | (((-((t1 >> 2) & 1) & 64) | (((t7 & 4) | ((((-(*(unsigned char *)((char *)a3 + 0x4)) | *(unsigned char *)((char *)a3 + 0x4)) >> 31) & 2) & 0xfffffffb)) & 0xffffffbf)) & 0xffffff7f)) | ((-t6 & 8) | 1);
        if (t2) {
            *(unsigned char *)((char *)t3 + 0x18) = ((t2 & 255) << 4) | 3;
        }
        *(unsigned short *)((char *)t3 + 0x2) = t4 + 2;
        rfc_send_buf_uih((void *)a0, 0, t3);
    }
}
#endif

// 0x802F2AC4, size 0xB0
void rfc_send_rls(int a0, int a1, int a2, int a3) {
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x4) = 12;
        *(unsigned char *)((char *)t1 + 0x14) = (((-a2 | a2) >> 31) & 2) | 81;
        *(unsigned char *)((char *)t1 + 0x15) = 5;
        *(unsigned char *)((char *)t1 + 0x16) = ((a1 & 255) << 2) | 3;
        *(unsigned char *)((char *)t1 + 0x17) = a3 | 1;
        *(unsigned short *)((char *)t1 + 0x2) = 4;
        rfc_send_buf_uih((void *)a0, 0, t1);
    }
}

#ifdef NON_MATCHING
// 0x802F2B74, size 0x11C. Compiles, but does not match the original code.
void rfc_send_rpn(int a0, int a1, int a2, void *a3, int a4) {
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        *(unsigned short *)((char *)t1 + 0x4) = 12;
        *(unsigned char *)((char *)t1 + 0x14) = (((-a2 | a2) >> 31) & 2) | 145;
        if (!a3) {
            *(unsigned short *)((char *)t1 + 0x2) = 3;
            *(unsigned char *)((char *)t1 + 0x15) = 3;
            *(unsigned char *)((char *)t1 + 0x16) = ((a1 & 255) << 2) | 3;
        } else {
            *(unsigned char *)((char *)t1 + 0x15) = 17;
            *(unsigned char *)((char *)t1 + 0x16) = ((a1 & 255) << 2) | 3;
            *(unsigned char *)((char *)t1 + 0x17) = *(unsigned char *)a3;
            *(unsigned char *)((char *)t1 + 0x18) = (*(unsigned char *)((char *)a3 + 0x4) << 4) | ((*(unsigned char *)((char *)a3 + 0x3) << 3) | (*(unsigned char *)((char *)a3 + 0x1) | (*(unsigned char *)((char *)a3 + 0x2) << 2)));
            *(unsigned char *)((char *)t1 + 0x19) = *(unsigned char *)((char *)a3 + 0x5);
            *(unsigned char *)((char *)t1 + 0x1a) = *(unsigned char *)((char *)a3 + 0x7);
            *(unsigned char *)((char *)t1 + 0x1b) = *(unsigned char *)((char *)a3 + 0x8);
            *(unsigned short *)((char *)t1 + 0x2) = 10;
            *(unsigned char *)((char *)t1 + 0x1c) = a4;
            *(unsigned char *)((char *)t1 + 0x1d) = (a4 >> 8) & 255;
        }
        rfc_send_buf_uih((void *)a0, 0, t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F2C90, size 0xA8. Compiles, but does not match the original code.
void rfc_send_test(int a0, int a1, void *a2) {
    if (*(unsigned short *)((char *)a2 + 0x4) < 16) {
        int v1 = (int)((char *)a2 + *(unsigned short *)((char *)a2 + 0x4)) + *(unsigned short *)((char *)a2 + 0x2) + 7;
        int v3 = (int)(((char *)a2 + *(unsigned short *)((char *)a2 + 0x2)) + 23);
        for (int v2 = 0; (unsigned short)v2 < (unsigned int)*(unsigned short *)((char *)a2 + 0x2); v2++) {
            unsigned char v4 = *(unsigned char *)v1;
            v1--;
            *(unsigned char *)v3 = v4;
            v3--;
        }
        *(unsigned short *)((char *)a2 + 0x4) = 16;
    }
    unsigned short t1 = *(unsigned short *)((char *)a2 + 0x4);
    *(unsigned short *)((char *)a2 + 0x4) -= 2;
    *(unsigned char *)((char *)a2 + (unsigned short)*(unsigned short *)((char *)a2 + 0x4) + 0x8) = (((-a1 | a1) >> 31) & 2) | 33;
    *(unsigned char *)((char *)a2 + (unsigned short)*(unsigned short *)((char *)a2 + 0x4) + 0x9) = (*(unsigned short *)((char *)a2 + 0x2) << 1) | 1;
    *(unsigned short *)((char *)a2 + 0x2) += 2;
    rfc_send_buf_uih((void *)a0, 0, a2);
}
#endif

#ifdef NON_MATCHING
// 0x802F2D38, size 0xC0. Compiles, but does not match the original code.
void rfc_send_credit(void *a0, int a1, int a2) {
    int v1 = 1;
    if (!*(unsigned char *)((char *)a0 + 0x6d)) {
        v1 = 0;
    }
    int t1 = (v1 & 127) << 1;
    void *t2 = GKI_getpoolbuf(2);
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x4) = 9;
        *(unsigned char *)((char *)t2 + 0x11) = (t1 | 1) | ((a1 & 255) << 2);
        *(unsigned char *)((char *)t2 + 0x12) = 255;
        *(unsigned char *)((char *)t2 + 0x13) = 1;
        *(unsigned char *)((char *)t2 + 0x14) = a2;
        *(unsigned char *)((char *)t2 + 0x15) = rfc_calc_fcs(2, (void *)(((char *)t2 + *(unsigned short *)((char *)t2 + 0x4)) + 8));
        *(unsigned short *)((char *)t2 + 0x2) = 5;
        rfc_check_send_cmd(a0, (int)t2);
    }
}
#endif

// 0x802F2DF8, size 0x574, TODO: rfc_parse_data
#ifdef NON_MATCHING
// 0x802F336C, size 0x624. Compiles, but does not match the original code.
void rfc_process_mx_message(int a0, void *a1) {
    unsigned short t1 = *(unsigned short *)((char *)a1 + 0x4);
    unsigned short t2 = *(unsigned short *)((char *)a1 + 0x2);
    int t3 = *(unsigned char *)((char *)a1 + t1 + 0x8) & 1;
    *(unsigned char *)((char *)rfc_cb + 0x3) = t3;
    int t4 = (*(unsigned char *)((char *)a1 + t1 + 0x8) >> 1) & 1;
    *(unsigned char *)((char *)rfc_cb + 0x2) = t4;
    *(unsigned char *)((char *)rfc_cb + 0x1) = *(unsigned char *)((char *)a1 + t1 + 0x8) & 252;
    if (!t3 || !t2) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Illegal MX Frame ea:%d len:%d", *(unsigned char *)((char *)rfc_cb + 0x3), t2);
        }
        GKI_freebuf(a1);
        return;
    }
    int v1 = (int)(((char *)a1 + t1) + 10);
    int v2 = *(unsigned char *)((char *)a1 + t1 + 0x9) >> 1;
    int v3 = t2 + 0x10000 - 2;
    if (!(*(unsigned char *)((char *)a1 + t1 + 0x9) & 1)) {
        v3--;
        unsigned char v4 = *(unsigned char *)v1;
        v1++;
        v2 = (unsigned char)(v2 + (v4 << 7));
    }
    if ((unsigned char)v2 != (unsigned short)v3) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_0(0x90000, (int)"Bad MX frame");
        }
        GKI_freebuf(a1);
        return;
    }
    switch ((int)*(unsigned char *)((char *)rfc_cb + 0x1)) {
    case 128: {
        if ((unsigned short)v3 == 8) {
            int t5 = *(unsigned char *)v1 & 63;
            *(unsigned char *)rfc_cb = t5;
            *(unsigned char *)((char *)rfc_cb + 0x9) = *(unsigned char *)((char *)v1 + 0x1) & 15;
            *(unsigned char *)((char *)rfc_cb + 0xa) = *(unsigned char *)((char *)v1 + 0x1) & 240;
            *(unsigned char *)((char *)rfc_cb + 0xb) = *(unsigned char *)((char *)v1 + 0x2) & 63;
            *(unsigned char *)((char *)rfc_cb + 0xc) = *(unsigned char *)((char *)v1 + 0x3);
            *(unsigned short *)((char *)rfc_cb + 0xe) = *(unsigned char *)((char *)v1 + 0x4) + (*(unsigned char *)((char *)v1 + 0x5) << 8);
            *(unsigned char *)((char *)rfc_cb + 0x10) = *(unsigned char *)((char *)v1 + 0x6);
            *(unsigned char *)((char *)rfc_cb + 0x11) = *(unsigned char *)((char *)v1 + 0x7) & 7;
            if (t5 && (unsigned int)t5 >= 2 && (unsigned int)t5 <= 61 && *(unsigned short *)((char *)rfc_cb + 0xe) >= 23 && *(unsigned short *)((char *)rfc_cb + 0xe) <= 32767) {
                GKI_freebuf(a1);
                rfc_process_pn((void *)a0, t4, rfc_cb);
                return;
            }
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
                LogMsg_0(0x90000, (int)"Bad PN frame");
            }
        }
        break;
    }
    case 32:
        if ((unsigned short)v3) {
            rfc_cb[2] = v1;
            *(unsigned short *)((char *)rfc_cb + 0xc) = v3;
            *(unsigned short *)((char *)a1 + 0x4) += 2;
            *(unsigned short *)((char *)a1 + 0x2) -= 2;
            if (t4) {
                rfc_send_test(a0, 0, a1);
                return;
            }
            rfc_process_test_rsp(a0, (int)a1);
            return;
        }
        break;
    case 160:
        if (!(unsigned short)v3) {
            GKI_freebuf(a1);
            rfc_process_fcon((void *)a0, t4);
            return;
        }
        break;
    case 96:
        if (!(unsigned short)v3) {
            GKI_freebuf(a1);
            rfc_process_fcoff((void *)a0, t4);
            return;
        }
        break;
    case 224: {
        int t6 = *(unsigned char *)v1 & 1;
        unsigned char t7 = (*(unsigned char *)v1 & 2) >> 1;
        int t8 = *(unsigned char *)v1 >> 2;
        *(unsigned char *)rfc_cb = t8;
        if (t6 && t7 && (unsigned char)t8 && (unsigned char)t8 >= 2 && (unsigned char)t8 <= 61) {
            *(unsigned char *)((char *)rfc_cb + 0x9) = *(unsigned char *)((char *)v1 + 0x1);
            if ((unsigned char)v2 == 3) {
                *(unsigned char *)((char *)rfc_cb + 0xa) = *(unsigned char *)((char *)v1 + 0x2) & 2;
                *(unsigned char *)((char *)rfc_cb + 0xb) = (*(unsigned char *)((char *)v1 + 0x2) >> 4) & 15;
                GKI_freebuf(a1);
                rfc_process_msc(a0, t4, rfc_cb);
                return;
            }
            *(unsigned char *)((char *)rfc_cb + 0xa) = 0;
            *(unsigned char *)((char *)rfc_cb + 0xb) = 0;
            GKI_freebuf(a1);
            rfc_process_msc(a0, t4, rfc_cb);
            return;
        }
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_0(0x90000, (int)"Bad MSC frame");
        }
        break;
    }
    case 16:
        if ((unsigned short)v3 == 1 && t4) {
            *(unsigned char *)((char *)rfc_cb + 0x8) = *(unsigned char *)v1 & 1;
            *(unsigned char *)((char *)rfc_cb + 0x9) = (*(unsigned char *)v1 & 2) >> 1;
            *(unsigned char *)((char *)rfc_cb + 0xa) = *(unsigned char *)v1 >> 2;
            GKI_freebuf(a1);
            rfc_process_nsc(a0, (int)rfc_cb);
            return;
        }
        break;
    case 144: {
        switch ((unsigned short)v3) {
        case 1:
        case 8: {
            int t9 = *(unsigned char *)v1 & 1;
            unsigned char t10 = (*(unsigned char *)v1 & 2) >> 1;
            int t11 = *(unsigned char *)v1 >> 2;
            *(unsigned char *)rfc_cb = t11;
            if (t9 && t10 && (unsigned char)t11 && (unsigned char)t11 >= 2 && (unsigned char)t11 <= 61) {
                *(unsigned char *)((char *)rfc_cb + 0x9) = (__cntlzw((unsigned short)v3 - 1) >> 5) & 255;
                if (!((__cntlzw((unsigned short)v3 - 1) >> 5) & 255)) {
                    *(unsigned char *)((char *)rfc_cb + 0xa) = *(unsigned char *)((char *)v1 + 0x1);
                    *(unsigned char *)((char *)rfc_cb + 0xb) = *(unsigned char *)((char *)v1 + 0x2) & 3;
                    *(unsigned char *)((char *)rfc_cb + 0xc) = (*(unsigned char *)((char *)v1 + 0x2) >> 2) & 1;
                    *(unsigned char *)((char *)rfc_cb + 0xd) = (*(unsigned char *)((char *)v1 + 0x2) >> 3) & 1;
                    *(unsigned char *)((char *)rfc_cb + 0xe) = (*(unsigned char *)((char *)v1 + 0x2) >> 4) & 3;
                    *(unsigned char *)((char *)rfc_cb + 0xf) = *(unsigned char *)((char *)v1 + 0x3) & 63;
                    *(unsigned char *)((char *)rfc_cb + 0x10) = *(unsigned char *)((char *)v1 + 0x4);
                    *(unsigned char *)((char *)rfc_cb + 0x11) = *(unsigned char *)((char *)v1 + 0x5);
                    *(unsigned short *)((char *)rfc_cb + 0x12) = (*(unsigned char *)((char *)v1 + 0x6) + (*(unsigned char *)((char *)v1 + 0x7) << 8)) & 16255;
                    GKI_freebuf(a1);
                    rfc_process_rpn(a0, t4, *(unsigned char *)((char *)rfc_cb + 0x9), rfc_cb);
                    return;
                }
                GKI_freebuf(a1);
                rfc_process_rpn(a0, t4, *(unsigned char *)((char *)rfc_cb + 0x9), rfc_cb);
                return;
            }
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
                LogMsg_0(0x90000, (int)"Bad RPN frame");
            }
            break;
        }
        }
        break;
    }
    case 80: {
        if ((unsigned short)v3 == 2) {
            int t12 = *(unsigned char *)v1 & 1;
            unsigned char t13 = (*(unsigned char *)v1 & 2) >> 1;
            int t14 = *(unsigned char *)v1 >> 2;
            *(unsigned char *)rfc_cb = t14;
            *(unsigned char *)((char *)rfc_cb + 0x9) = *(unsigned char *)((char *)v1 + 0x1) & 254;
            if (t12 && t13 && (unsigned char)t14 && (unsigned char)t14 >= 2 && (unsigned char)t14 <= 61) {
                GKI_freebuf(a1);
                rfc_process_rls(a0, t4, rfc_cb);
                return;
            }
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
                LogMsg_0(0x90000, (int)"Bad RPN frame");
            }
        }
        break;
    }
    }
    GKI_freebuf(a1);
    if (t4) {
        void *t15 = GKI_getpoolbuf(2);
        if (t15) {
            *(unsigned short *)((char *)t15 + 0x4) = 12;
            *(unsigned char *)((char *)t15 + 0x14) = 17;
            *(unsigned char *)((char *)t15 + 0x15) = 3;
            *(unsigned char *)((char *)t15 + 0x16) = *(unsigned char *)((char *)rfc_cb + 0x1) | (*(unsigned char *)((char *)rfc_cb + 0x3) | (*(unsigned char *)((char *)rfc_cb + 0x2) << 1));
            *(unsigned short *)((char *)t15 + 0x2) = 3;
            rfc_send_buf_uih((void *)a0, 0, t15);
        }
    }
}
#endif
